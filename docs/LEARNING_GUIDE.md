# Juiced (2005) – Lern-Guide: Statische Rekompilation von Null auf

Dieser Guide erklärt verständlich und ohne Vorwissen, **was wir hier gebaut haben**, **wie statische Rekompilation funktioniert** und **welche 9 realen Probleme wir Schritt für Schritt gelöst haben**, bis *Juiced* unter Windows wieder fuhr.

---

## 1. Was ist statische Rekompilation?

Es gibt drei Wege, ein altes Spiel ohne Original-Quellcode auf modernen Systemen laufen zu lassen:
1. **Emulator / VM:** Simuliert die alte CPU Instruktion für Instruktion zur Laufzeit. Flexibel, aber langsam.
2. **Dekompilation (z. B. Ghidra + Handarbeit):** Ein Mensch übersetzt den Maschinencode zurück in sauberen, lesbaren C/C++-Code. Sehr sauber, dauert aber Monate bis Jahre.
3. **Statische Rekompilation (`pcrecomp`):** Ein Tool („Lifter“) übersetzt **jeden einzelnen x86-Maschinenbefehl** der `.exe` automatisch 1:1 in C-Code (`eax = ...; MEM32(esp) = ...;`). Diesen C-Code kompiliert ein moderner Compiler (MSVC) zusammen mit einer kleinen Laufzeitumgebung (`native32`) zu einer neuen `.exe`.

**Die Pipeline in diesem Projekt:**
```
src/Juiced.exe (Original 2005)
   │
   ├─► run_juiced_lift.py --discover  ──► work/functions.json (25.271 Funktionen)
   │
   ├─► run_juiced_lift.py --all       ──► src/recomp/gen/recomp_0000..0063.c (6,57 Mio. Zeilen C)
   │
   └─► CMake + MSVC (build_build.bat) ──► build/juiced.exe (Host + gelifteter Code + native32)
```

---

## 2. Projektstruktur verstehen

| Datei / Ordner | Rolle |
|---|---|
| `src/Juiced.exe` | Die originale 32-Bit-Windows-EXE (lokal, nicht im Git). `.text` = Spielcode (`0x401000..0x6C8400`), `.securom` = Kopierschutz-Code (`0x7A8000..0x107F000`). |
| `src/recomp/gen/` | **Unberührter** Toolchain-Output: 64 automatisch generierte `recomp_*.c`-Dateien + `recomp_dispatch.c` (Adress-Tabelle aller 25.315 Funktionen). |
| `src/runtime/host.c` | Unser „Host“-Programm: reserviert `0x00400000`, lädt die Original-EXE als Speicherabbild, bindet Windows-DLLs und fängt moderne Windows-Bugs per Shims ab. |
| `gen_securom_fix.py` & `src/runtime/securom_pushret_fix.h` | Behebt SecuROM-Tricks (obfuskierte Sprünge + ausgelagerte Funktionen) ohne `src/recomp/gen/` anzufassen. |
| `tools/pcrecomp-main/runtime/native32/native32.c` | Das Herzstück der Laufzeit: `native_bridge` (lifted → Windows-DLLs), `gen_bridge` (lifted → nativer SecuROM-Code) und `cb_tramp`/`cb_run` (Windows/SecuROM → zurück in lifted Code). |
| `src/game/` & `src/game/game.cmake` | **Modding-Zusatzprojekt:** Hier können einzelne Funktionen in lesbarem C neu geschrieben werden; `game.cmake` benennt das Original automatisch in `sub_X__orig` um. |
| `work/functions.json` | Katalog aller 25.271 erkannten Funktionen (spart ~5 Min. `--discover`). |

---

## 3. Die Debugging-Reise: Alle 9 gelösten Hürden

### Hürde 1: MSVC stürzt beim Kompilieren ab (`C1902` & 32-Bit-Heap)
- **Symptom:** `recomp_0010.c` (16 MB) brach mit `fatal error C1902` (`mspdbsrv.exe`) ab.
- **Ursache:** 32-Bit-`cl.exe` lief in Speicherlimits, und `/Zi` (gemeinsame PDB-Datenbank) überlastete den PDB-Server.
- **Lösung:** In `CMakeLists.txt` auf `/Z7` (`CMAKE_MSVC_DEBUG_INFORMATION_FORMAT Embedded`) und `/O1` (Prototyping) umgestellt; in `build_configure.bat` / `build_build.bat` auf `vcvarsall.bat amd64_x86` (64-Bit-Compiler für 32-Bit-Ziel).

### Hürde 2: `0x00400000` ist unter Windows schon belegt
- **Symptom:** `cannot map Juiced.exe at 0x00400000 (error 487)`.
- **Ursache:** `native32` braucht eine **1:1-Speicherabbildung** (`RECOMP_MEM_BASE=0`), weil Windows-APIs echte Zeiger zurückgeben. Windows hatte aber `juiced.exe` selbst auf `0x00400000` geladen.
- **Lösung:** `CMakeLists.txt` linkt mit `/BASE:0x60000000 /FIXED:NO /DYNAMICBASE:NO /STACK:0x40000`; `host.c` ruft `native32_hold_image()` auf, und in Windows Exploit Protection wurde `ForceRelocateImages` für `build\juiced.exe` deaktiviert.

### Hürde 3: Moderne Windows-Bugs beim Spielstart
- **Symptom 1:** Das Spiel hing beim Start in einer Endlosschleife mit `JuicedConfig.exe`.
  - **Ursache:** Die gespeicherte Direct3D9-Adapter-GUID in der Registry passte nicht mehr zur heutigen GPU.
  - **Lösung:** `shim_RegQueryValueExA` in `host.c` fragt live die aktuelle D3D9-Adapter-0-GUID ab und erzwingt bei `--windowed` den Fenstermodus.
- **Symptom 2:** Dialog *„Juiced benötigt die Aktivierung des virtuellen Arbeitsspeichers“*.
  - **Ursache:** `GlobalMemoryStatus()` liefert auf PCs mit >4 GB RAM `0xFFFFFFFF` für RAM und Auslagerungsdatei, wodurch `dwTotalPageFile > dwTotalPhys` fehlschlägt.
  - **Lösung:** `shim_GlobalMemoryStatus` meldet 512 MB RAM und 1536 MB Pagefile.

### Hürde 4: Crash in `sub_005A8920` (SecuROM-Obfuskation)
- **Symptom:** `0xC0000005` (Lesen von `0x0000009C`, `edi = 0`).
- **Ursache:** SecuROM ersetzt normale Sprünge durch `push reg; ...; xchg [esp], reg; ret`. Der Lifter übersetzte `ret` als Funktionsende statt als Sprung (`RECOMP_ITAIL`) – und die 13 Zieladressen sowie 84 nur aus `.securom` aufgerufene `.text`-Funktionen fehlten im Dispatch.
- **Lösung:** `gen_securom_fix.py` erkennt alle 17 Thunks und disassembliert `.securom` automatisch per BFS, generiert `src/runtime/securom_pushret_fix.h` und registriert alles per `native32_replace()`.

### Hürde 5: Kaputte Bink-Video-Shims
- **Symptom:** Die ursprünglichen `shim_Bink*`-Funktionen in `host.c` übergaben falsche Stack-Argumente an `__stdcall`-Funktionen in `binkw32.dll`.
- **Lösung:** Alle Bink-Shims entfernt; `host.c` lädt `binkw32.dll` direkt aus dem `--game`-Ordner vor, sodass `native32_bind()` sie sauber nativ bindet.

### Hürde 6: Der Infinite-Loading-Deadlock (Multithreading-Highlight)
- **Symptom:** Nach dem Laden von `audio\music\music` hing das Spiel endlos im Ladebildschirm.
- **Messung:** Mit Watchdog-Dumps sahen wir: Thread 1 (`sub_0046B43D`) schlief in `Sleep(10)`, Thread 2 (`sub_0051CBA0`) wartete auf eine `CreateTexture`-Job-Queue von Thread 1, die sich **nie** bewegte.
- **Ursache:** Thread 2 war über `gen_bridge()` in nativen SecuROM-Code gesprungen (hält globalen Lock `g_mach`, Tiefe = 1) und über einen Callback (`cb_run`) zurück in gelifteten Code (Tiefe = **2**). Beim `Sleep(10)` rief `native_bridge()` nur einmal `mach_leave()` auf (Tiefe 2 → 1) – Thread 2 **behielt den Lock während des Schlafens** und hungerte den Hauptthread aus!
- **Lösung:** In `native32.c` nutzt `native_bridge()` jetzt `int mach_depth = mach_release();` und `mach_reacquire(mach_depth);` (gibt alle Lock-Ebenen frei).

### Hürde 7: Stack Overflow (`0xC00000FD`) nach dem Streckenladen
- **Symptom:** Nach `TRACK LOAD TIME : 5.26 secs` stürzte `juiced.exe` mit `0xC00000FD` (`STATUS_STACK_OVERFLOW`) in `sub_0050DB50` ab.
- **Ursache:** `CMakeLists.txt` linkt den Hauptthread mit nur 256 KB Stack (`/STACK:0x40000`). Eine 3.000-Iterationen-Schleife über `RECOMP_ITAIL` verbrauchte ~260 Bytes pro Iteration und sprengte 256 KB bei Iteration 969.
- **Lösung:** `main()` in `host.c` startet `juiced_entry_va` auf einem eigenen Thread mit **16 MB Stack** (`16u << 20`, `STACK_SIZE_PARAM_IS_A_RESERVATION`).

### Hürde 8: Niedrige FPS & „Keine Rückmeldung“ beim Laden
- **Symptom:** Im Rennen wenig FPS und viele `ICALL: unresolved VA 0x0049AFD0`-Meldungen; beim Laden „Keine Rückmeldung“.
- **Lösung:**
  - `0x0049AFD0` (Float-`<`-Comparator) nachgeliftet.
  - `g_replace[]` in `native32.c` von linearer Suche auf **binäre Suche** umgestellt.
  - `DisableProcessWindowsGhosting()` in `host.c` aktiviert.

### Hürde 9: Exit-Crash (`0x2020205C`)
- **Symptom:** Beim sauberen Beenden im Spiel crashte `sub_005B7F00` in `FreeLibrary(0x2020205D)`.
- **Lösung:** `shim_FreeLibrary` in `host.c` prüft das Handle vorher mit `GetModuleHandleExA` und überspringt ungültige Handles.

---

## 4. Selbst ausprobieren & Weiterlernen

- **Inkrementell bauen (~4 Sekunden bei Änderungen an `host.c` oder `src/game/*.c`):**
  ```bat
  cmd /c build_build.bat
  ```
- **Spiel starten (Fenstermodus):**
  ```powershell
  .\build\juiced.exe --run --windowed --game "C:\MeineProgramme\manuell\spiele\Juiced"
  ```
- **Nützliche Debug-Flags:**
  - `--watchdog 40` (beendet nach 40s und zeigt aktive Fenster + letzte ICALLs)
  - `--probe 0x00XXXXXX` (loggt die ersten 5 indirekten Aufrufe einer Funktion)
  - `--native-trace` / `--callbacks` (loggt alle Windows-API- bzw. Callback-Aufrufe)
- **Ausblick:** Für ein fertiges Cross-Platform-/Modding-Projekt existiert bereits [sidecr3w/openjuice](https://gitlab.com/sidecr3w/openjuice) bzw. [martin2844/juiced](https://github.com/martin2844/juiced) (inkl. Linux/macOS/Android & Lua-Scripting). Dieses Repo hier ist eine komplette, lauffähige 1:1-Referenz der Original-EXE zum Lernen und Vergleichen.
