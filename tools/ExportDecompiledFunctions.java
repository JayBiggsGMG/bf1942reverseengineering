import java.io.BufferedWriter;
import java.io.File;
import java.io.FileWriter;
import java.io.IOException;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.List;
import java.util.Set;

import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionManager;
import ghidra.program.model.listing.Program;

public class ExportDecompiledFunctions extends GhidraScript {

    private static final int MAX_BASENAME_LEN = 150;

    @Override
    protected void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 1) {
            throw new IllegalArgumentException("Usage: ExportDecompiledFunctions <outputDir>");
        }

        File outDir = new File(args[0]);
        if (!outDir.exists() && !outDir.mkdirs()) {
            throw new IOException("Could not create output directory: " + outDir.getAbsolutePath());
        }

        Program program = currentProgram;
        FunctionManager fm = program.getFunctionManager();

        DecompInterface decomp = new DecompInterface();
        DecompileOptions options = new DecompileOptions();
        decomp.setOptions(options);
        decomp.toggleCCode(true);
        decomp.toggleSyntaxTree(true);
        decomp.setSimplificationStyle("decompile");
        if (!decomp.openProgram(program)) {
            throw new IOException("Failed to open program in decompiler interface");
        }

        int total = 0;
        int exported = 0;
        int failed = 0;
        int named = 0;
        int unnamed = 0;
        Set<String> usedNames = new HashSet<>();

        for (Function function : fm.getFunctions(true)) {
            total++;

            boolean meaningful = isMeaningfulSymbol(function);
            if (meaningful) {
                named++;
            }
            else {
                unnamed++;
            }

            String baseName = buildBaseName(function, meaningful);
            baseName = ensureUniqueBaseName(baseName, function.getEntryPoint(), usedNames);
            File outFile = new File(outDir, baseName + ".c");

            String originalName = function.getName(true);
            StringBuilder text = new StringBuilder();
            text.append("/*\n");
            text.append(" * Program: ").append(program.getName()).append("\n");
            text.append(" * Function: ").append(originalName).append("\n");
            text.append(" * Entry: ").append(function.getEntryPoint()).append("\n");
            text.append(" * Naming: ").append(meaningful ? "semantic" : "address-based").append("\n");
            text.append(" */\n\n");

            try {
                if (function.isExternal()) {
                    failed++;
                    text.append(buildFailureStub(function, "External function; no local body available for decompilation."));
                }
                else {
                    DecompileResults results = decomp.decompileFunction(function, 60, monitor);
                    if (results != null && results.decompileCompleted() && results.getDecompiledFunction() != null) {
                        text.append(results.getDecompiledFunction().getC());
                        text.append("\n");
                    }
                    else {
                        failed++;
                        String error = results == null ? "Decompiler returned null results." : results.getErrorMessage();
                        text.append(buildFailureStub(function, error));
                    }
                }

                writeText(outFile, text.toString());
                exported++;
            }
            catch (Throwable t) {
                failed++;
                try {
                    text.append(buildFailureStub(function, t.toString()));
                    writeText(outFile, text.toString());
                    exported++;
                }
                catch (IOException io) {
                    println("WRITE FAILURE for " + originalName + " -> " + io.getMessage());
                }
            }
        }

        decomp.dispose();

        String summary =
            "EXPORT SUMMARY\n" +
            "Program: " + program.getName() + "\n" +
            "OutputDir: " + outDir.getAbsolutePath() + "\n" +
            "Total functions detected: " + total + "\n" +
            "Total exported: " + exported + "\n" +
            "Total failed: " + failed + "\n" +
            "Named functions: " + named + "\n" +
            "Unnamed functions: " + unnamed + "\n";

        println(summary);
        writeText(new File(outDir, "export_summary.txt"), summary);
    }

    private boolean isMeaningfulSymbol(Function function) {
        String name = function.getName();
        if (name == null || name.isEmpty()) {
            return false;
        }

        return !name.matches("(?i)^(thunk_)?(fun|sub|lab|loc|dat|ptr|unk|ext|ordinal)_[0-9a-f]+$");
    }

    private String buildBaseName(Function function, boolean meaningful) {
        if (!meaningful) {
            return sanitizeFileName(function.getName());
        }

        String fullName = function.getName(true);
        String[] rawParts = fullName.split("::");
        List<String> cleaned = new ArrayList<>();

        for (String raw : rawParts) {
            String token = cleanSemanticToken(raw);
            if (!token.isEmpty()) {
                if (cleaned.isEmpty() || !cleaned.get(cleaned.size() - 1).equalsIgnoreCase(token)) {
                    cleaned.add(token);
                }
            }
        }

        String base = String.join("_", cleaned);
        if (base.isEmpty()) {
            base = sanitizeFileName(function.getName());
        }

        if (base.length() > MAX_BASENAME_LEN) {
            base = base.substring(0, MAX_BASENAME_LEN).replaceAll("_+$", "");
        }

        return sanitizeReservedName(base);
    }

    private String cleanSemanticToken(String raw) {
        if (raw == null) {
            return "";
        }

        String s = stripTemplateArgs(raw);
        s = s.replaceAll("\\b(class|struct|enum|union|const|volatile|__ptr64|__thiscall|__cdecl|__stdcall|__fastcall)\\b", "");
        s = s.replace("operator<<", "operator_shift_left");
        s = s.replace("operator>>", "operator_shift_right");
        s = s.replace("operator=", "operator_assign");
        s = s.replace("operator[]", "operator_index");
        s = s.replace("operator()", "operator_call");
        s = s.replace("~", "dtor_");
        s = s.replaceAll("\\b(std|__gnu_cxx|__cxx11|allocator|char_traits|basic_string|basic_ostream|basic_istream)\\b", " ");
        s = s.replaceAll("[^A-Za-z0-9_]+", "_");
        s = s.replaceAll("_+", "_");
        s = s.replaceAll("^_+|_+$", "");
        return sanitizeReservedName(s);
    }

    private String stripTemplateArgs(String input) {
        StringBuilder sb = new StringBuilder();
        int depth = 0;
        for (int i = 0; i < input.length(); i++) {
            char c = input.charAt(i);
            if (c == '<') {
                depth++;
                continue;
            }
            if (c == '>') {
                if (depth > 0) {
                    depth--;
                }
                continue;
            }
            if (depth == 0) {
                sb.append(c);
            }
        }
        return sb.toString();
    }

    private String sanitizeFileName(String name) {
        String s = name == null ? "unnamed_function" : name;
        s = s.replaceAll("[^A-Za-z0-9_]+", "_");
        s = s.replaceAll("_+", "_");
        s = s.replaceAll("^_+|_+$", "");
        if (s.isEmpty()) {
            s = "unnamed_function";
        }
        if (s.length() > MAX_BASENAME_LEN) {
            s = s.substring(0, MAX_BASENAME_LEN).replaceAll("_+$", "");
        }
        return sanitizeReservedName(s);
    }

    private String sanitizeReservedName(String name) {
        if (name == null || name.isEmpty()) {
            return "unnamed_function";
        }

        String upper = name.toUpperCase();
        if (upper.equals("CON") || upper.equals("PRN") || upper.equals("AUX") || upper.equals("NUL") ||
            upper.matches("COM[1-9]") || upper.matches("LPT[1-9]")) {
            return "fn_" + name;
        }
        return name;
    }

    private String ensureUniqueBaseName(String base, Address entryPoint, Set<String> usedNames) {
        String candidate = base;
        String suffix = "_" + entryPoint.toString();
        if (candidate.length() > MAX_BASENAME_LEN) {
            candidate = candidate.substring(0, MAX_BASENAME_LEN).replaceAll("_+$", "");
        }

        if (!usedNames.contains(candidate.toLowerCase())) {
            usedNames.add(candidate.toLowerCase());
            return candidate;
        }

        candidate = base;
        int keep = Math.max(1, MAX_BASENAME_LEN - suffix.length());
        if (candidate.length() > keep) {
            candidate = candidate.substring(0, keep).replaceAll("_+$", "");
        }
        candidate = candidate + suffix;
        usedNames.add(candidate.toLowerCase());
        return candidate;
    }

    private String buildFailureStub(Function function, String reason) {
        StringBuilder sb = new StringBuilder();
        sb.append("/*\n");
        sb.append(" * Decompilation stub generated because full decompilation was unavailable.\n");
        sb.append(" * Reason: ").append(reason == null ? "Unknown error" : reason).append("\n");
        sb.append(" */\n");
        sb.append("void ").append(sanitizeFileName(function.getName())).append("_stub(void)\n");
        sb.append("{\n");
        sb.append("    /* Entry: ").append(function.getEntryPoint()).append(" */\n");
        sb.append("}\n");
        return sb.toString();
    }

    private void writeText(File file, String text) throws IOException {
        try (BufferedWriter writer = new BufferedWriter(new FileWriter(file))) {
            writer.write(text);
        }
    }
}
