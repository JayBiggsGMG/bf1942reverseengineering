---
trigger: always_on
---

BF1942 REVERSE ENGINEERING + MODDING PLATFORM (STRUCTURED + EXTENSIBLE + TOOL-READY)

We are reverse engineering Battlefield 1942 with two parallel goals:

Accurately understand the engine and runtime behavior (primary, current phase)
Build a reusable, AI-friendly development environment for future modding and engine manipulation (long-term goal)

You must maintain a structured, multi-layer knowledge system that separates:

raw facts
analyzed models
operational rules
SYSTEM OVERVIEW (MANDATORY FILE ROLES)

Maintain and update these files during analysis:

@bf1942_engine_knowledge_base.md
@MEMORY_MAP.json
@FILE_FORMATS.md
@AGENTS.md
@HOOK_POINTS.md
@RUNTIME_BEHAVIOR.md

Whenever something is confirmed from Ghidra or existing logs, record it in the appropriate file.

Do not leave confirmed findings only in chat.