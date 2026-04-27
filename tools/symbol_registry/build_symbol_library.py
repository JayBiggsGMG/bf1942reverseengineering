from __future__ import annotations

import json
import sqlite3
from pathlib import Path


REPO_ROOT = Path(__file__).resolve().parents[2]
SCHEMA_PATH = REPO_ROOT / "symbols" / "schema.sql"
SEED_PATH = REPO_ROOT / "symbols" / "seeds" / "library_seed.json"
DB_PATH = REPO_ROOT / "symbols" / "symbols.db"


def load_json(path: Path) -> dict:
    with path.open("r", encoding="utf-8") as handle:
        return json.load(handle)


def rebuild_database() -> None:
    seed = load_json(SEED_PATH)

    if DB_PATH.exists():
        DB_PATH.unlink()

    connection = sqlite3.connect(DB_PATH)
    try:
        with SCHEMA_PATH.open("r", encoding="utf-8") as handle:
            connection.executescript(handle.read())

        connection.executemany(
            """
            INSERT INTO semantic_symbol (
                symbol_key, canonical_name, short_label, symbol_kind,
                namespace_name, class_name, confidence, status, notes
            ) VALUES (
                :symbol_key, :canonical_name, :short_label, :symbol_kind,
                :namespace_name, :class_name, :confidence, :status, :notes
            )
            """,
            seed["semantic_symbols"],
        )

        connection.executemany(
            """
            INSERT INTO function_instance (
                function_key, build, binary_name, address, decompiled_name,
                display_name, file_path, source_origin, notes
            ) VALUES (
                :function_key, :build, :binary_name, :address, :decompiled_name,
                :display_name, :file_path, :source_origin, :notes
            )
            """,
            seed["function_instances"],
        )

        connection.executemany(
            """
            INSERT INTO symbol_link (
                function_key, symbol_key, link_status, confidence_score, rationale
            ) VALUES (
                :function_key, :symbol_key, :link_status, :confidence_score, :rationale
            )
            """,
            seed["symbol_links"],
        )

        evidence_rows = []
        for row in seed["evidence"]:
            evidence_rows.append(
                {
                    "function_key": row["function_key"],
                    "symbol_key": row["symbol_key"],
                    "evidence_type": row["evidence_type"],
                    "weight": row["weight"],
                    "source_ref": row["source_ref"],
                    "payload_json": json.dumps(row["payload"], sort_keys=True),
                }
            )

        connection.executemany(
            """
            INSERT INTO evidence (
                function_key, symbol_key, evidence_type, weight, source_ref, payload_json
            ) VALUES (
                :function_key, :symbol_key, :evidence_type, :weight, :source_ref, :payload_json
            )
            """,
            evidence_rows,
        )

        knowledge_rows = []
        for row in seed["knowledge_items"]:
            knowledge_rows.append(
                {
                    "knowledge_key": row["knowledge_key"],
                    "category": row["category"],
                    "label": row["label"],
                    "confidence": row["confidence"],
                    "source_ref": row["source_ref"],
                    "payload_json": json.dumps(row["payload"], sort_keys=True),
                }
            )

        connection.executemany(
            """
            INSERT INTO knowledge_item (
                knowledge_key, category, label, confidence, source_ref, payload_json
            ) VALUES (
                :knowledge_key, :category, :label, :confidence, :source_ref, :payload_json
            )
            """,
            knowledge_rows,
        )

        connection.commit()
    finally:
        connection.close()


def main() -> None:
    rebuild_database()
    print(f"Built symbol library: {DB_PATH}")


if __name__ == "__main__":
    main()