#@category Export

import os
import re

from ghidra.app.decompiler import DecompInterface, DecompileOptions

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
    replacements = {
        'operator<<': 'operator_shift_left',
        'operator>>': 'operator_shift_right',
        'operator=': 'operator_assign',
        'operator[]': 'operator_index',
        'operator()': 'operator_call',
        '~': 'dtor_'
    }
    for old, new in replacements.items():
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
    key = candidate.lower()
    if key not in used_names:
        used_names.add(key)
        return candidate

    suffix = '_' + str(entry_point)
    keep = max(1, MAX_BASENAME_LEN - len(suffix))
    candidate = base[:keep].rstrip('_') + suffix
    used_names.add(candidate.lower())
    return candidate


def build_failure_stub(function, reason):
    stub_name = sanitize_filename(function.getName()) + '_stub'
    return '''/*
 * Decompilation stub generated because full decompilation was unavailable.
 * Reason: %s
 */
void %s(void)
{
    /* Entry: %s */
}
''' % ((reason or 'Unknown error'), stub_name, function.getEntryPoint())


def write_text(path, text):
    with open(path, 'w') as f:
        f.write(text)


args = getScriptArgs()
if len(args) < 1:
    raise Exception('Usage: ExportDecompiledFunctions.py <outputDir>')

out_dir = args[0]
if not os.path.exists(out_dir):
    os.makedirs(out_dir)

program = currentProgram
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

    base_name = build_basename(function, meaningful)
    base_name = ensure_unique(base_name, function.getEntryPoint(), used_names)
    out_path = os.path.join(out_dir, base_name + '.c')

    header = '''/*
 * Program: %s
 * Function: %s
 * Entry: %s
 * Naming: %s
 */

''' % (program.getName(), function.getName(True), function.getEntryPoint(), 'semantic' if meaningful else 'address-based')

    body = ''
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
            printerr('WRITE FAILURE for %s -> %s' % (function.getName(True), str(inner)))

summary = '''EXPORT SUMMARY
Program: %s
OutputDir: %s
Total functions detected: %d
Total exported: %d
Total failed: %d
Named functions: %d
Unnamed functions: %d
''' % (program.getName(), out_dir, total, exported, failed, named, unnamed)

println(summary)
write_text(os.path.join(out_dir, 'export_summary.txt'), summary)
decomp.dispose()
