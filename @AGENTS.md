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
- Use Antigravity for runtime observation.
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
- Do NOT:
  - dump raw notes into structured files
  - duplicate entries across files
  - leave findings undocumented
- Periodically consolidate overlapping sections in the knowledge base.

## Advanced Actions
- DO NOT perform advanced actions (full C++ class reconstruction, headers, proxy DLL, runtime injection, full modding pipelines) unless explicitly requested or sufficient supporting evidence exists in `@bf1942_engine_knowledge_base.md`.
