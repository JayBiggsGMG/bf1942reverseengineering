# Confirmed Function Exports

These generated files provide the public, engine-focused view of confirmed Battlefield 1942 function identities:

- `confirmed_functions.json` retains normalized identity, confidence, rationale, and evidence records.
- `confirmed_functions.csv` is suitable for spreadsheets and bulk address matching.
- `confirmed_functions.md` is a compact human-readable index.

An entry is exported only when its semantic symbol has `status: confirmed` and its symbol link has `link_status: accepted`. Candidate and unresolved mappings remain outside this public confirmed set.

Regenerate and verify the exports with:

```powershell
python tools/symbol_registry/export_confirmed_functions.py
python tools/symbol_registry/export_confirmed_functions.py --check
```
