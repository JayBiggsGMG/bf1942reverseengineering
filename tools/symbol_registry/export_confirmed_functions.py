from __future__ import annotations

import argparse
import csv
import io
import json
from pathlib import Path


REPO_ROOT = Path(__file__).resolve().parents[2]
SEED_PATH = REPO_ROOT / "symbols" / "seeds" / "library_seed.json"
EXPORT_DIR = REPO_ROOT / "symbols" / "exports"
JSON_PATH = EXPORT_DIR / "confirmed_functions.json"
CSV_PATH = EXPORT_DIR / "confirmed_functions.csv"
MARKDOWN_PATH = EXPORT_DIR / "confirmed_functions.md"


def load_seed() -> dict:
    with SEED_PATH.open("r", encoding="utf-8") as handle:
        return json.load(handle)


def confirmed_records(seed: dict) -> list[dict]:
    symbols = {row["symbol_key"]: row for row in seed["semantic_symbols"]}
    functions = {row["function_key"]: row for row in seed["function_instances"]}

    evidence_by_pair: dict[tuple[str, str], list[dict]] = {}
    for row in seed["evidence"]:
        pair = row["function_key"], row["symbol_key"]
        evidence_by_pair.setdefault(pair, []).append(row)

    records: list[dict] = []
    seen_pairs: set[tuple[str, str]] = set()
    for link in seed["symbol_links"]:
        symbol = symbols.get(link["symbol_key"])
        function = functions.get(link["function_key"])
        if symbol is None or function is None:
            raise ValueError(
                f"Broken symbol link: {link['function_key']} -> {link['symbol_key']}"
            )
        if link["link_status"] != "accepted" or symbol["status"] != "confirmed":
            continue

        pair = link["function_key"], link["symbol_key"]
        if pair in seen_pairs:
            raise ValueError(f"Duplicate confirmed symbol link: {pair}")
        seen_pairs.add(pair)

        evidence = sorted(
            evidence_by_pair.get(pair, []),
            key=lambda row: (-float(row["weight"]), row["evidence_type"], row["source_ref"]),
        )
        if not evidence:
            raise ValueError(f"Confirmed link has no evidence: {pair}")

        records.append(
            {
                "function_key": function["function_key"],
                "build": function["build"],
                "binary_name": function["binary_name"],
                "address": function["address"],
                "decompiled_name": function["decompiled_name"],
                "display_name": function["display_name"],
                "file_path": function["file_path"],
                "source_origin": function["source_origin"],
                "symbol_key": symbol["symbol_key"],
                "canonical_name": symbol["canonical_name"],
                "short_label": symbol["short_label"],
                "symbol_kind": symbol["symbol_kind"],
                "namespace_name": symbol["namespace_name"],
                "class_name": symbol["class_name"],
                "symbol_confidence": symbol["confidence"],
                "link_confidence_score": link["confidence_score"],
                "rationale": link["rationale"],
                "evidence": [
                    {
                        "evidence_type": row["evidence_type"],
                        "weight": row["weight"],
                        "source_ref": row["source_ref"],
                        "summary": row["payload"].get("summary"),
                    }
                    for row in evidence
                ],
            }
        )

    return sorted(
        records,
        key=lambda row: (
            row["build"].lower(),
            row["binary_name"].lower(),
            int(row["address"], 16),
            row["function_key"],
        ),
    )


def render_json(records: list[dict]) -> str:
    document = {
        "schema_version": 1,
        "selection": {
            "symbol_status": "confirmed",
            "link_status": "accepted",
        },
        "counts": {
            "function_instances": len(records),
            "semantic_symbols": len({row["symbol_key"] for row in records}),
            "evidence_records": sum(len(row["evidence"]) for row in records),
        },
        "functions": records,
    }
    return json.dumps(document, indent=2, ensure_ascii=False) + "\n"


def render_csv(records: list[dict]) -> str:
    fieldnames = [
        "function_key",
        "build",
        "binary_name",
        "address",
        "decompiled_name",
        "display_name",
        "file_path",
        "symbol_key",
        "canonical_name",
        "symbol_kind",
        "symbol_confidence",
        "link_confidence_score",
        "rationale",
        "evidence_count",
        "evidence_sources",
    ]
    output = io.StringIO(newline="")
    writer = csv.DictWriter(output, fieldnames=fieldnames, lineterminator="\n")
    writer.writeheader()
    for record in records:
        writer.writerow(
            {
                key: record[key]
                for key in fieldnames
                if key not in {"evidence_count", "evidence_sources"}
            }
            | {
                "evidence_count": len(record["evidence"]),
                "evidence_sources": "; ".join(
                    item["source_ref"] for item in record["evidence"]
                ),
            }
        )
    return output.getvalue()


def escape_markdown(value: object) -> str:
    if value is None:
        return ""
    return str(value).replace("|", "\\|").replace("\r", " ").replace("\n", " ")


def render_markdown(records: list[dict]) -> str:
    symbol_count = len({row["symbol_key"] for row in records})
    evidence_count = sum(len(row["evidence"]) for row in records)
    lines = [
        "# Confirmed BF1942 Decompiled Function Findings",
        "",
        "This catalog is generated from `symbols/seeds/library_seed.json`. It contains only "
        "function links whose semantic symbol is `confirmed` and whose link is `accepted`.",
        "",
        f"- Function instances: {len(records)}",
        f"- Semantic symbols: {symbol_count}",
        f"- Evidence records: {evidence_count}",
        "",
        "| Build | Address | Decompiled name | Confirmed identity | Confidence | Source |",
        "|---|---:|---|---|---:|---|",
    ]
    for record in records:
        lines.append(
            "| "
            + " | ".join(
                escape_markdown(value)
                for value in (
                    record["build"],
                    record["address"],
                    record["decompiled_name"],
                    record["canonical_name"],
                    f"{float(record['link_confidence_score']):.2f}",
                    record["file_path"] or record["source_origin"],
                )
            )
            + " |"
        )
    lines.append("")
    return "\n".join(lines)


def expected_outputs(records: list[dict]) -> dict[Path, str]:
    return {
        JSON_PATH: render_json(records),
        CSV_PATH: render_csv(records),
        MARKDOWN_PATH: render_markdown(records),
    }


def write_outputs(outputs: dict[Path, str]) -> None:
    EXPORT_DIR.mkdir(parents=True, exist_ok=True)
    for path, content in outputs.items():
        path.write_text(content, encoding="utf-8", newline="")
        print(f"Wrote {path.relative_to(REPO_ROOT)}")


def check_outputs(outputs: dict[Path, str]) -> None:
    mismatches = []
    for path, expected in outputs.items():
        if not path.exists() or path.read_text(encoding="utf-8") != expected:
            mismatches.append(str(path.relative_to(REPO_ROOT)))
    if mismatches:
        raise SystemExit("Generated exports are stale or missing: " + ", ".join(mismatches))
    print(f"Confirmed function exports are current ({len(outputs)} files).")


def main() -> None:
    parser = argparse.ArgumentParser(
        description="Export accepted, confirmed BF1942 function identities."
    )
    parser.add_argument(
        "--check",
        action="store_true",
        help="Fail if checked-in exports differ from the seed.",
    )
    args = parser.parse_args()

    records = confirmed_records(load_seed())
    outputs = expected_outputs(records)
    if args.check:
        check_outputs(outputs)
    else:
        write_outputs(outputs)


if __name__ == "__main__":
    main()
