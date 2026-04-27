# BF1942 Reverse Engineering Rules & Operating Procedures

## Core Philosophy
- Maintain a structured, multi-layer knowledge system.
- Strictly separate truth layers:
  - `@MEMORY_MAP.json` = what is observed
  - `@bf1942_engine_knowledge_base.md` = what is inferred
  - `@AGENTS.md` = how to operate (this file)
  - You may create new knowledge base files as needed and necessary to rationally keep information organized and readable by AI and human alike

## Analysis Conduct
- Use Ghidra outputs as static analysis reference.
- Correlate static and dynamic findings.
- Avoid introducing high-level abstractions unless supported by:
  - repeated memory patterns
  - clear lifecycle behavior
  - cross-function consistency
- No silent discoveries: Any meaningful finding MUST be recorded before continuing.

## Updating Files
- On every meaningful discovery:
  - Update `@MEMORY_MAP.json` if memory-related.
  - Update `@bf1942_engine_knowledge_base.md` for interpretation.
- If the discovery changes a function identity, cross-build match, or symbol confidence/evidence state:
  - Update `symbols/seeds/library_seed.json` with the new semantic symbol, function instance, link, evidence, or knowledge item.
  - Rebuild `symbols/symbols.db` with `tools/symbol_registry/build_symbol_library.py` so the lookup artifact stays current.
- Treat the symbol library as a structured lookup layer:
  - `symbols/schema.sql` = normalized schema for the generated symbol library.
  - `symbols/seeds/library_seed.json` = human-maintained source of truth for seeded symbol links and symbol-oriented knowledge.
  - `symbols/symbols.db` = generated artifact; do not hand-edit it.
  - `tools/symbol_registry/query_symbol.py` = human-facing lookup entry point.
- Do NOT:
  - dump raw notes into structured files
  - duplicate entries across files
  - put inferred names into the symbol library without evidence and confidence metadata
  - hand-edit `symbols/symbols.db`
  - leave findings undocumented
- Periodically consolidate overlapping sections in the knowledge base.

## Symbol Library Workflow
- The symbol library exists to answer: "what is this address or FUN_ name currently believed to be?"
- Prefer recording function identities in three layers:
  - function instance: one concrete build/address pair
  - semantic symbol: the canonical human-facing identity or behavioral label
  - evidence: why the instance is linked to that identity
- When exact names are not yet justified, use a behavioral or wrapper label rather than overstating certainty.
- Keep raw observations in `@MEMORY_MAP.json`, interpretation in `@bf1942_engine_knowledge_base.md`, and reusable lookup mappings in `symbols/seeds/library_seed.json`.
- Whenever a new symbol link is added or revised, include:
  - build and address
  - current decompiled/raw name
  - canonical symbol or behavioral label
  - confidence/status
  - short rationale
  - at least one evidence entry with a source reference

## Advanced Actions
- DO NOT perform advanced actions (full C++ class reconstruction, headers, proxy DLL, runtime injection, full modding pipelines) unless explicitly requested or sufficient supporting evidence exists in `@bf1942_engine_knowledge_base.md`.
