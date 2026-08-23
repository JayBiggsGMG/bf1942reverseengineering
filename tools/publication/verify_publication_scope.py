from __future__ import annotations

import re
import subprocess
from pathlib import PurePosixPath


BLOCKED_PREFIXES = (
    "BFVR/",
    "BFVR Stuff/",
    ".codex/",
    ".tmp/",
    ".vscode/",
    "build/",
)
BLOCKED_ROOT_FILES = {
    "AGENTS.md",
    "plan.md",
}
BLOCKED_ROOT_SUFFIXES = {
    ".bat",
    ".bmp",
    ".dat",
    ".dll",
    ".exe",
    ".ico",
    ".ini",
    ".lng",
    ".lnk",
    ".log",
}
CONTENT_SCAN_EXCEPTIONS = {
    ".gitignore",
    "tools/publication/verify_publication_scope.py",
}
PROJECT_CONTENT_PATTERN = re.compile(
    rb"(?i)\bbfvr\b|\bopenxr\b|\boculus\b|\bheadset\b|\bhmd\b|"
    rb"\bbfvrclient\b|\bbfvrloader\b|\bbfvrpresenter\b|build[/\\]bfvr"
)


def git_bytes(*args: str) -> bytes:
    return subprocess.check_output(["git", *args])


def staged_paths() -> list[str]:
    raw = git_bytes("diff", "--cached", "--name-only", "--diff-filter=ACMR", "-z")
    return [item.decode("utf-8") for item in raw.split(b"\0") if item]


def blocked_path_reason(path: str) -> str | None:
    normalized = path.replace("\\", "/")
    if "bfvr" in normalized.lower():
        return "private project path"
    if normalized.startswith(BLOCKED_PREFIXES):
        return "private workspace or build-output path"

    parsed = PurePosixPath(normalized)
    if len(parsed.parts) == 1:
        if normalized in BLOCKED_ROOT_FILES:
            return "local root document"
        if parsed.suffix.lower() in BLOCKED_ROOT_SUFFIXES:
            return "root game/runtime/helper file"
    return None


def staged_blob(path: str) -> bytes:
    return git_bytes("show", f":{path}")


def main() -> None:
    failures: list[str] = []
    paths = staged_paths()
    for path in paths:
        reason = blocked_path_reason(path)
        if reason:
            failures.append(f"{path}: {reason}")
            continue

        if path in CONTENT_SCAN_EXCEPTIONS:
            continue
        content = staged_blob(path)
        if b"\0" in content[:8192]:
            continue
        match = PROJECT_CONTENT_PATTERN.search(content)
        if match:
            term = match.group(0).decode("utf-8", errors="replace")
            failures.append(f"{path}: project-specific content marker {term!r}")

    if failures:
        print("Publication-scope verification failed:")
        for failure in failures:
            print(f"  - {failure}")
        raise SystemExit(1)

    print(f"Publication-scope verification passed for {len(paths)} staged paths.")


if __name__ == "__main__":
    main()
