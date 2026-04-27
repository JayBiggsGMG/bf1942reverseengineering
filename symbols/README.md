# BF1942 Symbol Library

This directory contains a generated symbol lookup library for cross-build reverse engineering.

Files:
- `schema.sql`: SQLite schema for the lookup database.
- `seeds/library_seed.json`: human-maintained seed data for symbols, links, evidence, and related knowledge items.
- `symbols.db`: generated SQLite artifact built from the schema and seed data.

Builder:
- `tools/symbol_registry/build_symbol_library.py`

Query tool:
- `tools/symbol_registry/query_symbol.py`

Usage:

```powershell
"f:/Battlefield 1942/.venv/Scripts/python.exe" tools/symbol_registry/build_symbol_library.py
"f:/Battlefield 1942/.venv/Scripts/python.exe" tools/symbol_registry/query_symbol.py FUN_00407600
"f:/Battlefield 1942/.venv/Scripts/python.exe" tools/symbol_registry/query_symbol.py 0x0805c720
```

Rules:
- Edit `seeds/library_seed.json`, not `symbols.db`.
- Keep exact names separate from behavioral labels.
- Every accepted symbol link should carry confidence, rationale, and evidence.