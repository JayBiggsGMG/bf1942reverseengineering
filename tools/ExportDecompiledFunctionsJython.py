import os
import re
import sys

from ghidra.base.project import GhidraProject
from ghidra.app.decompiler import DecompInterface, DecompileOptions
from ghidra.util.task import ConsoleTaskMonitor

MAX_BASENAME_LEN = 150


def is_meaningful_symbol(name):
    if not name:
        return False
    return re.match(r'(?i)^(thunk_)?(fun|sub|lab|loc|dat|ptr|unk|ext|ordinal)_[0-9a-f]+$', name) is None


def strip_template_args(text):
    out = []
    depth = 0
    for ch in text:
        if ch == '<':
            depth += 1
            continue
        if ch == '>':
            if depth > 0:
                depth -= 1
            continue
        if depth == 0:
            out.append(ch)
    return ''.join(out)


def sanitize_reserved_name(name):
    if not name:
        return 'unnamed_function'
    upper = name.upper()
    if upper in ('CON', 'PRN', 'AUX', 'NUL') or re.match(r'COM[1-9]|LPT[1-9]', upper):
        return 'fn_' + name
    return name


def sanitize_filename(name):
    s = name if name else 'unnamed_function'
    s = re.sub(r'[^A-Za-z0-9_]+', '_', s)
    s = re.sub(r'_+', '_', s).strip('_')
    if not s:
        s = 'unnamed_function'
    if len(s) > MAX_BASENAME_LEN:
        s = s[:MAX_BASENAME_LEN].rstrip('_')
    return sanitize_reserved_name(s)


def clean_semantic_token(raw):
    if raw is None:
        return ''
    s = strip_template_args(raw)
    s = re.sub(r'\b(class|struct|enum|union|const|volatile|__ptr64|__thiscall|__cdecl|__stdcall|__fastcall)\b', '', s)
    for old, new in {
        'operator<<': 'operator_shift_left',
        'operator>>': 'operator_shift_right',
        'operator=': 'operator_assign',
        'operator[]': 'operator_index',
        'operator()': 'operator_call',
        '~': 'dtor_'
    }.items():
        s = s.replace(old, new)
    s = re.sub(r'\b(std|__gnu_cxx|__cxx11|allocator|char_traits|basic_string|basic_ostream|basic_istream)\b', ' ', s)
    s = re.sub(r'[^A-Za-z0-9_]+', '_', s)
    s = re.sub(r'_+', '_', s).strip('_')
    return sanitize_reserved_name(s)


def build_basename(function, meaningful):
    if not meaningful:
        return sanitize_filename(function.getName())
    full_name = function.getName(True)
    cleaned = []
    for part in full_name.split('::'):
        token = clean_semantic_token(part)
        if token and (not cleaned or cleaned[-1].lower() != token.lower()):
            cleaned.append(token)
    base = '_'.join(cleaned) if cleaned else sanitize_filename(function.getName())
    if len(base) > MAX_BASENAME_LEN:
        base = base[:MAX_BASENAME_LEN].rstrip('_')
    return sanitize_reserved_name(base)


def ensure_unique(base, entry_point, used_names):
    candidate = base
    if candidate.lower() not in used_names:
        used_names.add(candidate.lower())
        return candidate
    suffix = '_' + str(entry_point)
    keep = max(1, MAX_BASENAME_LEN - len(suffix))
    candidate = base[:keep].rstrip('_') + suffix
    used_names.add(candidate.lower())
    return candidate


def build_failure_stub(function, reason):
    stub_name = sanitize_filename(function.getName()) + '_stub'
    return ('/*\n'
            ' * Decompilation stub generated because full decompilation was unavailable.\n'
            ' * Reason: %s\n'
            ' */\n'
            'void %s(void)\n'
            '{\n'
            '    /* Entry: %s */\n'
            '}\n') % (reason or 'Unknown error', stub_name, function.getEntryPoint())


def write_text(path, text):
    f = open(path, 'w')
    try:
        f.write(text)
    finally:
        f.close()


def open_project(project_dir, project_name):
    last = None
    for args in [(project_dir, project_name, True), (project_dir, project_name, False), (project_dir, project_name)]:
        try:
            return GhidraProject.openProject(*args)
        except Exception as e:
            last = e
    raise last


def open_program(project, program_name):
    last = None
    for folder_path in ['/', '']:
        for read_only in [True, False]:
            try:
                return project.openProgram(folder_path, program_name, read_only)
            except Exception as e:
                last = e
    raise last


def main():
    if len(sys.argv) < 5:
        raise Exception('Usage: ExportDecompiledFunctionsJython.py <project_dir> <project_name> <program_name> <output_dir>')

    project_dir = sys.argv[1]
    project_name = sys.argv[2]
    program_name = sys.argv[3]
    out_dir = sys.argv[4]

    if not os.path.exists(out_dir):
        os.makedirs(out_dir)

    project = open_project(project_dir, project_name)
    program = open_program(project, program_name)
    monitor = ConsoleTaskMonitor()

    fm = program.getFunctionManager()
    functions = list(fm.getFunctions(True))
    used_names = set()

    decomp = DecompInterface()
    options = DecompileOptions()
    decomp.setOptions(options)
    decomp.toggleCCode(True)
    decomp.toggleSyntaxTree(True)
    decomp.setSimplificationStyle('decompile')
    if not decomp.openProgram(program):
        raise Exception('Failed to open current program in decompiler')

    total = 0
    exported = 0
    failed = 0
    named = 0
    unnamed = 0

    for function in functions:
        total += 1
        meaningful = is_meaningful_symbol(function.getName())
        if meaningful:
            named += 1
        else:
            unnamed += 1

        base_name = ensure_unique(build_basename(function, meaningful), function.getEntryPoint(), used_names)
        out_path = os.path.join(out_dir, base_name + '.c')

        header = ('/*\n'
                  ' * Program: %s\n'
                  ' * Function: %s\n'
                  ' * Entry: %s\n'
                  ' * Naming: %s\n'
                  ' */\n\n') % (program.getName(), function.getName(True), function.getEntryPoint(), 'semantic' if meaningful else 'address-based')
        try:
            if function.isExternal():
                body = build_failure_stub(function, 'External function; no local body available for decompilation.')
            else:
                result = decomp.decompileFunction(function, 60, monitor)
                if result and result.decompileCompleted() and result.getDecompiledFunction():
                    body = result.getDecompiledFunction().getC() + '\n'
                else:
                    failed += 1
                    msg = result.getErrorMessage() if result else 'Decompiler returned null results.'
                    body = build_failure_stub(function, msg)
            write_text(out_path, header + body)
            exported += 1
        except Exception as e:
            failed += 1
            try:
                write_text(out_path, header + build_failure_stub(function, str(e)))
                exported += 1
            except Exception as inner:
                sys.stderr.write('WRITE FAILURE for %s -> %s\n' % (function.getName(True), str(inner)))

    summary = ('EXPORT SUMMARY\n'
               'Program: %s\n'
               'OutputDir: %s\n'
               'Total functions detected: %d\n'
               'Total exported: %d\n'
               'Total failed: %d\n'
               'Named functions: %d\n'
               'Unnamed functions: %d\n') % (program.getName(), out_dir, total, exported, failed, named, unnamed)

    sys.stdout.write(summary)
    write_text(os.path.join(out_dir, 'export_summary.txt'), summary)

    decomp.dispose()
    project.close()


if __name__ == '__main__':
    main()
