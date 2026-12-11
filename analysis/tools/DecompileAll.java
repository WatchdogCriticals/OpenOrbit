// DecompileAll.java -- export every function as C pseudocode plus a function/string index.
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.program.model.mem.*;
import ghidra.program.model.data.*;
import java.io.*;
import java.util.*;

public class DecompileAll extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        String outDir = args.length > 0 ? args[0] : "/tmp/orbit_decomp";
        new File(outDir).mkdirs();
        new File(outDir + "/decomp").mkdirs();

        DecompInterface ifc = new DecompInterface();
        DecompileOptions opts = new DecompileOptions();
        ifc.setOptions(opts);
        ifc.toggleCCode(true);
        ifc.toggleSyntaxTree(true);
        if (!ifc.openProgram(currentProgram)) { println("open failed"); return; }

        PrintWriter idx = new PrintWriter(new FileWriter(outDir + "/functions.tsv"));
        idx.println("offset\tname\tsize\trefs");
        FunctionManager fm = currentProgram.getFunctionManager();
        Memory mem = currentProgram.getMemory();
        int n = 0, ok = 0;
        for (Function f : fm.getFunctions(true)) {
            if (monitor.isCancelled()) break;
            DecompileResults res = ifc.decompileFunction(f, 120, monitor);
            String c = "// decompile failed";
            if (res != null && res.decompileCompleted() && res.getDecompiledFunction() != null) {
                c = res.getDecompiledFunction().getC();
                ok++;
            }
            long off = f.getEntryPoint().getOffset();
            String addr = String.format("%08x", off);
            String name = f.getName();
            String safe = name.replaceAll("[^A-Za-z0-9_.-]", "_");
            if (safe.length() > 70) safe = safe.substring(0, 70);
            File out = new File(outDir + "/decomp/" + addr + "_" + safe + ".c");
            try (PrintWriter pw = new PrintWriter(new FileWriter(out))) {
                pw.println("// " + name + " @ " + addr + " size=" + f.getBody().getNumAddresses());
                pw.println(c);
            }
            // collect string literals referenced inside the function body
            LinkedHashSet<String> strs = new LinkedHashSet<>();
            InstructionIterator it = currentProgram.getListing().getInstructions(f.getBody(), true);
            while (it.hasNext()) {
                Instruction ins = it.next();
                for (int i = 0; i < ins.getNumOperands(); i++) {
                    Reference[] rs = ins.getOperandReferences(i);
                    for (Reference r : rs) {
                        Address to = r.getToAddress();
                        if (to == null) continue;
                        Data d = getDataAt(to);
                        if (d != null && d.hasStringValue()) {
                            Object v = d.getValue();
                            if (v != null) strs.add(v.toString());
                        }
                    }
                }
            }
            String joined = String.join(" | ", strs).replace("\t", " ").replace("\n", " ");
            if (joined.length() > 700) joined = joined.substring(0, 700);
            idx.println(String.format("%s\t%s\t%d\t%s", addr, name, f.getBody().getNumAddresses(), joined));
            n++;
            if (n % 100 == 0) println("progress " + n);
        }
        idx.close();
        println("decompiled " + ok + "/" + n);
    }
}
