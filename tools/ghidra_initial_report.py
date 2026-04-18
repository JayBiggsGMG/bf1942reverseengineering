#@category BF1942
from ghidra.program.model.symbol import SymbolType

args = getScriptArgs()
out_path = args[0] if len(args) > 0 else None

prog = currentProgram
lang = prog.getLanguage()
cs = prog.getCompilerSpec()
fm = prog.getFunctionManager()
st = prog.getSymbolTable()

funcs = list(fm.getFunctions(True))
total = len(funcs)
external = sum(1 for f in funcs if f.isExternal())
thunks = sum(1 for f in funcs if f.isThunk())
internal = total - external

# Heuristic buckets by default auto-analysis naming
fun_named = sum(1 for f in funcs if f.getName().startswith("FUN_"))
sub_named = sum(1 for f in funcs if f.getName().startswith("sub_"))

namespaces = 0
classes = 0
try:
    it = st.getAllSymbols(True)
    while it.hasNext():
        s = it.next()
        t = s.getSymbolType()
        if t == SymbolType.NAMESPACE:
            namespaces += 1
        elif t == SymbolType.CLASS:
            classes += 1
except:
    pass

lines = []
lines.append("PROGRAM=" + prog.getName())
lines.append("FORMAT=" + prog.getExecutableFormat())
lines.append("LANGUAGE_ID=" + lang.getLanguageID().getIdAsString())
lines.append("PROCESSOR=" + str(lang.getProcessor()))
lines.append("ENDIAN=" + ("little" if not lang.isBigEndian() else "big"))
lines.append("ADDRESS_SIZE_BITS=" + str(lang.getLanguageDescription().getSize()))
lines.append("COMPILER_SPEC_ID=" + str(cs.getCompilerSpecID()))
lines.append("COMPILER_SPEC_NAME=" + cs.getCompilerSpecDescription().getCompilerSpecName())
lines.append("FUNCTION_TOTAL=" + str(total))
lines.append("FUNCTION_INTERNAL=" + str(internal))
lines.append("FUNCTION_EXTERNAL=" + str(external))
lines.append("FUNCTION_THUNKS=" + str(thunks))
lines.append("FUNCTION_AUTO_FUN_PREFIX=" + str(fun_named))
lines.append("FUNCTION_AUTO_SUB_PREFIX=" + str(sub_named))
lines.append("SYMBOL_NAMESPACES=" + str(namespaces))
lines.append("SYMBOL_CLASSES=" + str(classes))

text = "\n".join(lines) + "\n"
print(text)

if out_path:
    f = open(out_path, 'w')
    f.write(text)
    f.close()
