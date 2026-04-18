#@category BF1942
try:
    prog = currentProgram
    fm = prog.getFunctionManager()
    mem = prog.getMemory()
    
    global_refs = {}
    
    funcs = list(fm.getFunctions(True))
    for f in funcs:
        body = f.getBody()
        instrs = prog.getListing().getInstructions(body, True)
        for instr in instrs:
            refs = instr.getReferencesFrom()
            for ref in refs:
                if ref.isMemoryReference():
                    to_addr = ref.getToAddress()
                    mem_block = mem.getBlock(to_addr)
                    if mem_block and not mem_block.isExecute():
                        to_addr_str = to_addr.toString()
                        if to_addr_str not in global_refs:
                            global_refs[to_addr_str] = set()
                        global_refs[to_addr_str].add(f.getEntryPoint().toString())
    
    sorted_globals = sorted(global_refs.items(), key=lambda x: len(x[1]), reverse=True)
    
    lines = []
    lines.append("TOP 20 PERSISTENT GLOBALS (by unique function access):")
    for addr, func_set in sorted_globals[:20]:
        lines.append(addr + " : " + str(len(func_set)) + " callers")
    
    text = "\n".join(lines) + "\n"
    print(text)
    
    f = open("f:\\Battlefield 1942\\tools\\global_report2.txt", 'w')
    f.write(text)
    f.close()
except Exception as e:
    f = open("f:\\Battlefield 1942\\tools\\error.txt", 'w')
    f.write(str(e))
    f.close()
