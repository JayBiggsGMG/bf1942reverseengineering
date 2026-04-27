from __future__ import annotations

import argparse
import json
import sqlite3
from pathlib import Path


REPO_ROOT = Path(__file__).resolve().parents[2]
DB_PATH = REPO_ROOT / "symbols" / "symbols.db"


def normalize_query(raw: str) -> tuple[str, str]:
    stripped = raw.strip()
    lowered = stripped.lower()
    if lowered.startswith("fun_"):
        return stripped, stripped[4:]
    if lowered.startswith("0x"):
        return stripped, stripped[2:]
    return stripped, stripped


def find_function_rows(connection: sqlite3.Connection, raw_query: str) -> list[sqlite3.Row]:
    raw, bare = normalize_query(raw_query)
    search_terms = {
        raw.lower(),
        bare.lower(),
        f"0x{bare.lower()}",
        f"fun_{bare.lower()}",
    }

    placeholders = ", ".join("?" for _ in search_terms)
    query = f"""
        SELECT DISTINCT
            function_key,
            build,
            binary_name,
            address,
            decompiled_name,
            display_name,
            file_path,
            source_origin,
            notes
        FROM function_instance
        WHERE lower(address) IN ({placeholders})
           OR lower(decompiled_name) IN ({placeholders})
           OR lower(display_name) IN ({placeholders})
        ORDER BY build, address
    """
    values = list(search_terms)
    return connection.execute(query, values + values + values).fetchall()


def best_symbol_for_function(connection: sqlite3.Connection, function_key: str) -> sqlite3.Row | None:
    return connection.execute(
        """
        SELECT *
        FROM best_symbol_lookup
        WHERE function_key = ?
        ORDER BY confidence_score DESC
        LIMIT 1
        """,
        (function_key,),
    ).fetchone()


def evidence_for_link(connection: sqlite3.Connection, function_key: str, symbol_key: str | None) -> list[sqlite3.Row]:
    if not symbol_key:
        return []
    return connection.execute(
        """
        SELECT evidence_type, weight, source_ref, payload_json
        FROM evidence
        WHERE function_key = ? AND symbol_key = ?
        ORDER BY weight DESC, evidence_id ASC
        LIMIT 5
        """,
        (function_key, symbol_key),
    ).fetchall()


def sibling_instances(connection: sqlite3.Connection, symbol_key: str | None, current_function_key: str) -> list[sqlite3.Row]:
    if not symbol_key:
        return []
    return connection.execute(
        """
        SELECT fi.build, fi.address, fi.decompiled_name, fi.display_name
        FROM symbol_link sl
        JOIN function_instance fi
          ON fi.function_key = sl.function_key
        WHERE sl.symbol_key = ?
          AND sl.function_key <> ?
        ORDER BY fi.build, fi.address
        """,
        (symbol_key, current_function_key),
    ).fetchall()


def print_function_report(connection: sqlite3.Connection, row: sqlite3.Row) -> None:
    best = best_symbol_for_function(connection, row["function_key"])

    print(f"Function: {row['build']} {row['address']} {row['decompiled_name']}")
    if row["display_name"]:
        print(f"Display: {row['display_name']}")
    print(f"Source: {row['source_origin']}")
    if row["file_path"]:
        print(f"File: {row['file_path']}")
    if row["notes"]:
        print(f"Notes: {row['notes']}")

    if not best or not best["symbol_key"]:
        print("Best symbol: unresolved")
        print()
        return

    print(f"Best symbol: {best['canonical_name']}")
    print(f"Kind: {best['symbol_kind']}")
    print(f"Status: {best['link_status']} / {best['symbol_status']}")
    print(f"Confidence: {best['confidence_score']:.2f} ({best['symbol_confidence']})")
    print(f"Rationale: {best['rationale']}")

    evidence_rows = evidence_for_link(connection, row["function_key"], best["symbol_key"])
    if evidence_rows:
        print("Evidence:")
        for item in evidence_rows:
            payload = json.loads(item["payload_json"])
            summary = payload.get("summary") or json.dumps(payload, sort_keys=True)
            print(f"  - {item['evidence_type']} [{item['weight']:.2f}] {summary} ({item['source_ref']})")

    sibling_rows = sibling_instances(connection, best["symbol_key"], row["function_key"])
    if sibling_rows:
        print("Sibling instances:")
        for sibling in sibling_rows:
            label = sibling["display_name"] or sibling["decompiled_name"]
            print(f"  - {sibling['build']} {sibling['address']} {label}")

    print()


def main() -> None:
    parser = argparse.ArgumentParser(description="Query the BF1942 symbol library by address or decompiled name.")
    parser.add_argument("query", help="Examples: FUN_00407600, 0x0805c720, ProjectileSpawn_Core")
    args = parser.parse_args()

    if not DB_PATH.exists():
        raise SystemExit(f"Missing database: {DB_PATH}. Run build_symbol_library.py first.")

    connection = sqlite3.connect(DB_PATH)
    connection.row_factory = sqlite3.Row
    try:
        rows = find_function_rows(connection, args.query)
        if not rows:
            print(f"No function instance found for query: {args.query}")
            return
        for row in rows:
            print_function_report(connection, row)
    finally:
        connection.close()


if __name__ == "__main__":
    main()