import java.io.FileWriter;
import java.io.PrintWriter;

import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionManager;
import ghidra.program.model.listing.Program;
import ghidra.program.model.lang.Language;
import ghidra.program.model.lang.CompilerSpec;

public class InitialStats extends GhidraScript {
    @Override
    protected void run() throws Exception {
        Program p = currentProgram;
        Language lang = p.getLanguage();
        CompilerSpec cs = p.getCompilerSpec();
        FunctionManager fm = p.getFunctionManager();

        int total = fm.getFunctionCount();
        int external = 0;
        int thunks = 0;
        int autoFun = 0;
        int autoSub = 0;

        for (Function f : fm.getFunctions(true)) {
            if (f.isExternal()) external++;
            if (f.isThunk()) thunks++;
            String n = f.getName();
            if (n.startsWith("FUN_")) autoFun++;
            if (n.startsWith("sub_")) autoSub++;
        }

        int internal = total - external;

        StringBuilder sb = new StringBuilder();
        sb.append("PROGRAM=").append(p.getName()).append("\n");
        sb.append("FORMAT=").append(p.getExecutableFormat()).append("\n");
        sb.append("LANGUAGE_ID=").append(lang.getLanguageID().getIdAsString()).append("\n");
        sb.append("PROCESSOR=").append(lang.getProcessor().toString()).append("\n");
        sb.append("ENDIAN=").append(lang.isBigEndian() ? "big" : "little").append("\n");
        sb.append("ADDRESS_SIZE_BITS=").append(lang.getLanguageDescription().getSize()).append("\n");
        sb.append("COMPILER_SPEC_ID=").append(cs.getCompilerSpecID().toString()).append("\n");
        sb.append("COMPILER_SPEC_NAME=").append(cs.getCompilerSpecDescription().getCompilerSpecName()).append("\n");
        sb.append("FUNCTION_TOTAL=").append(total).append("\n");
        sb.append("FUNCTION_INTERNAL=").append(internal).append("\n");
        sb.append("FUNCTION_EXTERNAL=").append(external).append("\n");
        sb.append("FUNCTION_THUNKS=").append(thunks).append("\n");
        sb.append("FUNCTION_AUTO_FUN_PREFIX=").append(autoFun).append("\n");
        sb.append("FUNCTION_AUTO_SUB_PREFIX=").append(autoSub).append("\n");

        println(sb.toString());

        String[] args = getScriptArgs();
        if (args.length > 0) {
            try (PrintWriter out = new PrintWriter(new FileWriter(args[0]))) {
                out.print(sb.toString());
            }
        }
    }
}
