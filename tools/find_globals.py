#@category BF1942
import collections

out_path = getScriptArgs()[0] if len(getScriptArgs()) > 0 else None

fm = currentProgram.getFunctionManager()
rm = currentProgram.getReferenceManager()
mem = currentProgram.getMemory()

# We want to find references to memory addresses (Data) from Instructions
global_refs = collections.defaultdict(list)

# We also want to track which functions the references come from
funcs = list(fm.getFunctions(True))
for f in funcs:
    for instr in currentProgram.getListing().getInstructions(f.getBody(), True):
        refs = instr.getReferencesFrom()
        for ref in refs:
            if ref.isMemoryReference():
                to_addr = ref.getToAddress()
                # Check if to_addr is in a data segment
                mem_block = mem.getBlock(to_addr)
                if mem_block and not mem_block.isExecute():
                    # Reference to data
                    global_refs[to_addr].append(f.getEntryPoint())

# Sort by number of unique functions that access the global
sorted_globals = sorted(global_refs.items(), key=lambda x: len(set(x[1])), reverse=True)

lines = []
lines.append("TOP 50 PERSISTENT GLOBALS (by unique function access):")
for addr, func_list in sorted_globals[:50]:
    unique_callers = set(func_list)
    # Give a breakdown of caller addresses
    callers_sample = list(unique_callers)[:5]
    callers_str = ", ".join([str(c) for c in callers_sample])
    lines.append("{} : total_refs={} unique_callers={} sample_callers=[{}]".format(addr, len(func_list), len(unique_callers), callers_str))

text = "\n".join(lines) + "\n"
print(text)

if out_path:
    with open(out_path, 'w') as f:
        f.write(text)
