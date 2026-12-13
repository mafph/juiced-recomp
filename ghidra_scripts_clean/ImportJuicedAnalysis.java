// Import Juiced (new NoCD EXE) static-analysis findings into Ghidra.
//
//@category Analysis
//@menupath Analysis.Juiced.Import analysis
//@toolbar
//
// Usage (headless or GUI):
//   1. Open Juiced.exe in Ghidra (image base 0x400000).
//   2. Run this script.
//   3. When prompted, select analysis/new_exe/ghidra_import.json
//      (or pass its path as the first script argument).
//
// What it does:
//   - Labels every IAT slot with DLL::API name and creates EXTERNAL-style
//     primary labels (IMP_ style reserved by Ghidra is left alone).
//   - Creates functions at table_roots and missing_imm targets if none exist.
//   - Names those functions sub_XXXXXXXX when still default-named.
//   - Creates bookmarks for SecuROM start, entry, and fnptr tables.
//   - Sets a comment on the SecuROM region.
//   - Does NOT clear existing analysis; safe to re-run.

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.program.model.mem.*;
import ghidra.util.exception.InvalidInputException;
import ghidra.util.exception.DuplicateNameException;

import java.io.*;
import java.nio.charset.StandardCharsets;
import java.nio.file.*;
import java.util.*;
import java.util.regex.*;

public class ImportJuicedAnalysis extends GhidraScript {

    private AddressSpace space;
    private SymbolTable symTable;
    private FunctionManager funcMgr;
    private BookmarkManager bookmarks;
    private Listing listing;

    private int iatLabeled = 0;
    private int funcsCreated = 0;
    private int funcsNamed = 0;
    private int bookmarksAdded = 0;

    @Override
    public void run() throws Exception {
        space = currentProgram.getAddressFactory().getDefaultAddressSpace();
        symTable = currentProgram.getSymbolTable();
        funcMgr = currentProgram.getFunctionManager();
        bookmarks = currentProgram.getBookmarkManager();
        listing = currentProgram.getListing();

        File jsonFile = resolveJson();
        if (jsonFile == null || !jsonFile.isFile()) {
            printerr("ghidra_import.json not found. Pass path as script arg or place next to the binary under analysis/new_exe/");
            return;
        }
        println("[*] Loading " + jsonFile.getAbsolutePath());

        String text = new String(Files.readAllBytes(jsonFile.toPath()), StandardCharsets.UTF_8);
        Map<String, Object> root = parseMinimalJson(text);

        long imageBase = longOf(root.get("image_base"), 0x400000L);
        long entryVa = longOf(root.get("entry_va"), 0);
        long codeStart = longOf(root.get("code_start"), 0x401000L);
        long codeEnd = longOf(root.get("code_end"), 0x6C9000L);
        long securom = longOf(root.get("securom_start"), 0x7A8000L);

        println(String.format("[*] image_base=0x%X entry=0x%X code=0x%X-0x%X securom=0x%X",
            imageBase, entryVa, codeStart, codeEnd, securom));

        // --- Entry ---
        if (entryVa != 0) {
            Address ea = addr(entryVa);
            ensureFunction(ea, "entry");
            addBookmark(ea, "Analysis", "Juiced OEP / CRT startup");
        }

        // --- IAT labels ---
        Object iatObj = root.get("iat");
        if (iatObj instanceof List) {
            for (Object item : (List<?>) iatObj) {
                if (!(item instanceof Map)) continue;
                Map<?, ?> e = (Map<?, ?>) item;
                long va = longOf(e.get("va"), 0);
                String name = strOf(e.get("name"));
                String dll = strOf(e.get("dll"));
                if (va == 0 || name.isEmpty()) continue;
                String shortDll = dll.replaceAll("(?i)\\.dll$", "");
                String label = shortDll + "_" + name;
                Address a = addr(va);
                try {
                    // Primary label at the IAT slot (pointer location)
                    Symbol existing = symTable.getPrimarySymbol(a);
                    if (existing == null || existing.getSource() == SourceType.DEFAULT
                            || existing.getName().startsWith("DAT_")
                            || existing.getName().startsWith("PTR_")) {
                        createLabel(a, label, true);
                        iatLabeled++;
                    }
                    // Plate comment for clarity in listing
                    listing.setComment(a, CodeUnit.PLATE_COMMENT,
                        "IAT: " + dll + "!" + name);
                } catch (Exception ex) {
                    println("[!] IAT 0x" + Long.toHexString(va) + ": " + ex.getMessage());
                }
            }
        }
        println("[+] IAT labels applied: " + iatLabeled);

        // --- known structural functions (entry, __chkstk splice, documented sites) ---
        Object knownObj = root.get("known_functions");
        if (knownObj instanceof List) {
            for (Object item : (List<?>) knownObj) {
                if (!(item instanceof Map)) continue;
                Map<?, ?> m = (Map<?, ?>) item;
                long va = longOf(m.get("va"), 0);
                String name = strOf(m.get("name"));
                String note = strOf(m.get("note"));
                if (va == 0 || name.isEmpty()) continue;
                Address a = addr(va);
                if (ensureFunction(a, name)) funcsCreated++;
                else if (renameIfDefault(a, name)) funcsNamed++;
                if (!note.isEmpty()) addBookmark(a, "Analysis", note);
            }
            println("[+] known_functions processed");
        }

        // --- table_roots as functions ---
        Object rootsObj = root.get("table_roots");
        if (rootsObj instanceof List) {
            for (Object item : (List<?>) rootsObj) {
                long va = longOf(item, 0);
                if (va < codeStart || va >= codeEnd) continue;
                Address a = addr(va);
                String want = "sub_" + String.format("%08X", va);
                if (ensureFunction(a, want)) funcsCreated++;
                else if (renameIfDefault(a, want)) funcsNamed++;
            }
        }

        // --- missing immediate targets ---
        Object missObj = root.get("missing_imm_targets");
        if (missObj instanceof List) {
            for (Object item : (List<?>) missObj) {
                if (!(item instanceof Map)) continue;
                Map<?, ?> m = (Map<?, ?>) item;
                long va = parseVa(m.get("target"));
                if (va < codeStart || va >= codeEnd) continue;
                Address a = addr(va);
                String want = "sub_" + String.format("%08X", va);
                if (ensureFunction(a, want)) funcsCreated++;
                else if (renameIfDefault(a, want)) funcsNamed++;
                addBookmark(a, "Analysis", "missing_imm target (push imm / code ptr)");
            }
        }
        println("[+] Functions created: " + funcsCreated + ", renamed: " + funcsNamed);

        // --- fnptr table bookmarks ---
        Object ftObj = root.get("fnptr_tables");
        if (ftObj instanceof List) {
            int n = 0;
            for (Object item : (List<?>) ftObj) {
                long va = 0;
                int count = 0;
                if (item instanceof Map) {
                    Map<?, ?> m = (Map<?, ?>) item;
                    va = longOf(m.get("va"), 0);
                    count = (int) longOf(m.get("count"), 0);
                } else if (item instanceof List) {
                    List<?> L = (List<?>) item;
                    if (!L.isEmpty()) va = parseVa(L.get(0));
                    if (L.size() > 1) count = (int) longOf(L.get(1), 0);
                }
                if (va == 0) continue;
                addBookmark(addr(va), "Analysis",
                    "fnptr table (" + count + " entries)");
                n++;
            }
            println("[+] fnptr table bookmarks: " + n);
        }

        // --- SecuROM marker ---
        if (securom != 0) {
            Address s = addr(securom);
            addBookmark(s, "Warning", "SecuROM region starts here — keep native / do not lift");
            try {
                listing.setComment(s, CodeUnit.PLATE_COMMENT,
                    "SecuROM boundary (Juiced new NoCD). Game code only calls in from 0x579CD0 and 0x5A24A0.");
            } catch (Exception ignored) {}
        }

        // --- Code range plate on first .text byte ---
        try {
            listing.setComment(addr(codeStart), CodeUnit.PLATE_COMMENT,
                String.format("Juiced game .text 0x%X-0x%X (lift range). SecuROM from 0x%X.",
                    codeStart, codeEnd, securom));
        } catch (Exception ignored) {}

        println("[*] Done. Bookmarks: " + bookmarksAdded);
        println("[*] Re-run Auto-Analyze if you want Ghidra to propagate from the new functions.");
    }

    // ----- helpers -----

    private File resolveJson() throws Exception {
        String[] args = getScriptArgs();
        if (args != null && args.length >= 1 && args[0] != null && !args[0].isEmpty()) {
            return new File(args[0]);
        }
        // Try relative to the binary
        String exe = currentProgram.getExecutablePath();
        if (exe != null) {
            File parent = new File(exe).getParentFile();
            // juiced/src/Juiced.exe -> juiced/analysis/new_exe/ghidra_import.json
            File candidate = new File(parent, "../analysis/new_exe/ghidra_import.json");
            if (candidate.isFile()) return candidate.getCanonicalFile();
            candidate = new File(parent, "analysis/new_exe/ghidra_import.json");
            if (candidate.isFile()) return candidate.getCanonicalFile();
            candidate = new File(parent, "ghidra_import.json");
            if (candidate.isFile()) return candidate;
        }
        // Ask user
        return askFile("Select ghidra_import.json", "Import");
    }

    private Address addr(long va) {
        return space.getAddress(va);
    }

    private boolean ensureFunction(Address a, String name) {
        Function f = funcMgr.getFunctionAt(a);
        if (f != null) {
            renameIfDefault(a, name);
            return false;
        }
        try {
            f = createFunction(a, name);
            if (f != null) return true;
        } catch (Exception ex) {
            // try without name then rename
            try {
                f = createFunction(a, null);
                if (f != null) {
                    renameIfDefault(a, name);
                    return true;
                }
            } catch (Exception ignored) {}
        }
        return false;
    }

    private boolean renameIfDefault(Address a, String want) {
        Function f = funcMgr.getFunctionAt(a);
        if (f == null) return false;
        String cur = f.getName();
        if (cur == null) return false;
        if (cur.startsWith("FUN_") || cur.startsWith("SUB_") || cur.startsWith("sub_")
                || cur.startsWith("thunk_") || cur.equals("entry")) {
            try {
                f.setName(want, SourceType.USER_DEFINED);
                return true;
            } catch (DuplicateNameException | InvalidInputException e) {
                return false;
            }
        }
        return false;
    }

    private void addBookmark(Address a, String type, String cat) {
        try {
            bookmarks.setBookmark(a, type, "Juiced", cat);
            bookmarksAdded++;
        } catch (Exception ignored) {}
    }

    private static long longOf(Object o, long def) {
        if (o == null) return def;
        if (o instanceof Number) return ((Number) o).longValue();
        String s = o.toString().trim();
        try {
            if (s.startsWith("0x") || s.startsWith("0X")) return Long.parseLong(s.substring(2), 16);
            return Long.parseLong(s);
        } catch (Exception e) {
            return def;
        }
    }

    private static long parseVa(Object o) {
        return longOf(o, 0);
    }

    private static String strOf(Object o) {
        return o == null ? "" : o.toString();
    }

    /**
     * Tiny JSON subset parser (objects, arrays, strings, numbers, true/false/null).
     * Avoids depending on external JSON libraries inside Ghidra's classpath.
     */
    @SuppressWarnings("unchecked")
    private Map<String, Object> parseMinimalJson(String text) throws Exception {
        return (Map<String, Object>) new JsonParser(text).parseValue();
    }

    private static class JsonParser {
        private final String s;
        private int i;

        JsonParser(String s) { this.s = s; this.i = 0; }

        Object parseValue() throws Exception {
            skipWs();
            if (i >= s.length()) throw new Exception("EOF");
            char c = s.charAt(i);
            if (c == '{') return parseObject();
            if (c == '[') return parseArray();
            if (c == '"') return parseString();
            if (c == 't' || c == 'f') return parseBool();
            if (c == 'n') { i += 4; return null; }
            return parseNumber();
        }

        Map<String, Object> parseObject() throws Exception {
            Map<String, Object> m = new LinkedHashMap<>();
            i++; // {
            while (true) {
                skipWs();
                if (i < s.length() && s.charAt(i) == '}') { i++; break; }
                String key = parseString();
                skipWs();
                if (s.charAt(i) != ':') throw new Exception("expected :");
                i++;
                Object val = parseValue();
                m.put(key, val);
                skipWs();
                if (i < s.length() && s.charAt(i) == ',') { i++; continue; }
                if (i < s.length() && s.charAt(i) == '}') { i++; break; }
            }
            return m;
        }

        List<Object> parseArray() throws Exception {
            List<Object> a = new ArrayList<>();
            i++; // [
            while (true) {
                skipWs();
                if (i < s.length() && s.charAt(i) == ']') { i++; break; }
                a.add(parseValue());
                skipWs();
                if (i < s.length() && s.charAt(i) == ',') { i++; continue; }
                if (i < s.length() && s.charAt(i) == ']') { i++; break; }
            }
            return a;
        }

        String parseString() throws Exception {
            if (s.charAt(i) != '"') throw new Exception("expected string");
            i++;
            StringBuilder sb = new StringBuilder();
            while (i < s.length()) {
                char c = s.charAt(i++);
                if (c == '"') break;
                if (c == '\\' && i < s.length()) {
                    char e = s.charAt(i++);
                    switch (e) {
                        case '"': case '\\': case '/': sb.append(e); break;
                        case 'n': sb.append('\n'); break;
                        case 't': sb.append('\t'); break;
                        case 'r': sb.append('\r'); break;
                        case 'u':
                            if (i + 4 <= s.length()) {
                                sb.append((char) Integer.parseInt(s.substring(i, i + 4), 16));
                                i += 4;
                            }
                            break;
                        default: sb.append(e);
                    }
                } else sb.append(c);
            }
            return sb.toString();
        }

        Object parseNumber() {
            int start = i;
            if (i < s.length() && (s.charAt(i) == '-' || s.charAt(i) == '+')) i++;
            while (i < s.length() && (Character.isDigit(s.charAt(i)) || s.charAt(i) == '.'
                    || s.charAt(i) == 'e' || s.charAt(i) == 'E')) i++;
            String num = s.substring(start, i);
            if (num.contains(".") || num.contains("e") || num.contains("E"))
                return Double.parseDouble(num);
            long v = Long.parseLong(num);
            if (v >= Integer.MIN_VALUE && v <= Integer.MAX_VALUE) return (int) v;
            return v;
        }

        Object parseBool() {
            if (s.startsWith("true", i)) { i += 4; return Boolean.TRUE; }
            i += 5; return Boolean.FALSE;
        }

        void skipWs() {
            while (i < s.length() && Character.isWhitespace(s.charAt(i))) i++;
        }
    }
}
