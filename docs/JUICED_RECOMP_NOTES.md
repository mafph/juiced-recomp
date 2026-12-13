# Juiced Recompilation – Analyse, Fehlerursachen, Plan

**Aktueller Fokus (2026-12-01): nur die neue NoCD-EXE** (`src/Juiced.exe`, CRC32 `0x5cbc6ed8`,
Code `0x401000–0x6C9000`, IAT ab `0x6C9000`, SecuROM ab `0x7A8000`).  
Die alte 30-MB-EXE und `analysis/old_exe/` sind entfernt. Abschnitt 12 enthält die Vergleichstabelle.

Stand der ursprünglichen Notizen: 2026-11-09. Alles hier stammt aus statischer Analyse (objdump, nm, pefile, eigene Skripte);
nichts davon wurde auf Windows ausgeführt. Unsicheres ist als **[unsicher]** markiert.

## 1. Ausgangslage

- Ziel: Juiced (2005, Windows, D3D9) per `pcrecomp` statisch rekompilieren.
- Ergebnis des ersten Versuchs: `juiced_recomp_readable.exe` (176 MB, 32-Bit PE, 64 Objektdateien) baut,
  stürzt aber sofort ab: Exit-Code -1073741819 (0xC0000005), keine Logs, kein stderr.
- Verloren gegangen: `pcrecomp`-Arbeitskopie, `dos32.c`, Lifter-Ausgabe (`build/juiced_c/readable/*.c`), Build-Skripte.
- Noch vorhanden: `dos32.h`, `iat_init_inline.h`, die fertige Recomp-EXE (daraus per Disassembly lesbar),
  `Juiced.original_patched.exe` (30 MB, läuft laut Besitzer ohne CD; Original-CD und Lizenz sind vorhanden).
- Upstream-Repo: https://github.com/sp00nznet/pcrecomp (neu geklont, enthält Runtime, Tools, Docs).

## 2. Ursache des Absturzes (belegt)

Die Recomp-EXE enthält in `___CTOR_LIST__` (0x092A0C98) drei Constructors:

    _before_main (0x091E43A0), _iat_init_early (0x091E4400), _register_frame_ctor (0x091E4780)

`___main()` ruft sie vor `main`/`WinMain` auf. `_iat_init_early` schreibt direkt auf **Host-Adressen**
(`mov ecx,0x6CC154 … mov [esi],eax`). Der Host ist eine 32-Bit-EXE mit Image Base 0x400000; 0x6CC154 liegt
mitten im eigenen, schreibgeschützten `.text` (0x401000–0x91E47E3). Folge: Access Violation beim Schreiben,
vor `dos32_run`, daher keine Logs. Exception-Adresse im Debugger: `_patch_iat.constprop.0` (0x91E43ED,
`mov [esi],eax`), ESI = 0x6CC154.

Warum der Constructor trotz „verworfen“ noch drin war: Die EXE enthält zwei Code-Stände gemischt
(neuer `dos32.c`-Code mit `dos32_start.log`, `init_iat_before_entry` **und** das alte Startup-Objekt mit den
Constructors). Wahrscheinlich hat `build_wsl_readable_resume.sh` ein veraltetes `.o` wiederverwendet.
Gegenprobe nach dem Neubau: `nm exe | grep -E "iat_init_early|before_main"` muss leer sein.

## 3. Weitere Fehler im Binary (alle belegt)

1. **Falsche IAT-Zuordnung.** In `iat_init_inline.h` stand z. B. 0x6CC154 = GetVersionExA. In
   `Juiced.original_patched.exe` ist 0x6CC154 = `EnterCriticalSection`, 0x6CC150 = `LeaveCriticalSection`,
   0x6CC168 = `GetModuleHandleA`, 0x6CC138 = `Sleep`. Die vollständige Tabelle (211 Slots) steht in
   `juiced_iat_map.h`. Gilt nur, wenn die gelifteten Dateien aus genau dieser EXE stammen **[unsicher]**.
2. **`dos32_run` reserviert 0 Byte.** Erster Block: `VirtualAlloc(NULL, 0, MEM_RESERVE, PAGE_NOACCESS)`.
   4 GB laufen im 32-Bit-`size_t` zu 0 über, der Aufruf schlägt immer fehl („cannot reserve guest memory“).
3. **Hartkodierter Log-Pfad:** `C:\Users\Marcos\Downloads\juicedDecomp\build\juiced_c\readable\dos32_start.log`.
   Existiert der Ordner nicht, wird still nichts geschrieben.
4. **`patch_iat_inline` mit `unsigned long`** schneidet in einem 64-Bit-Host Funktionspointer auf 32 Bit ab.
5. **Image-Konflikt:** Die Host-EXE liegt bei 0x400000 und ist 180 MB groß; der Guest erwartet sein Image
   ebenfalls dort.

## 4. Grundsatzfehler: falscher Host

`dos32` ist laut `docs/DOS32.md` ausschließlich für DOS/4GW-LE-Programme (Theme Park). Juiced ist eine
Win32/D3D9-PE. Passende Hosts in `pcrecomp`:

| Host | Eignung für Juiced |
|---|---|
| `runtime/native32` | **Erste Wahl.** 32-Bit-Host unter Windows, mappt das Image 1:1 an 0x400000, Imports gehen an die echten DLLs (d3d9, dsound, dinput8, binkw32). Benutzt von Gunman Chronicles und The Movies. **Nur MSVC x86** (Inline-Assembler in der Bridge). |
| `runtime/win32hle` | Eigenes Win32 auf SDL2 (Linux ohne Wine). Deutlich mehr Aufwand (D3D9, Bink, DirectSound). |
| `runtime/dos32` | Nicht geeignet. |

Konsequenzen für `native32`:
- Host ist 32-Bit (wie das Spiel). Mein früherer Rat „64 Bit“ galt nur für `dos32` und ist für `native32` falsch.
- Kein eigener IAT-Patch nötig: `native32_bind()` füllt die IAT wie der Windows-Loader.
- Build mit MSVC (Windows), nicht gcc/WSL.
- Prozess-Stack und Heap liegen sonst bei 0x400000: kleine `/STACK` (256 KB), `native32_hold_image(path, base)`
  nutzen und den Lifted Code auf einem Thread mit großem Stack laufen lassen.
- Host-Ablauf laut `native32.h`: `native32_init()` → `native32_map()` → `native32_bind()` →
  `native32_call_guest(entry)`. Der Host liefert `main()`, `recomp_lookup_manual()` und die generierte Dispatch-Tabelle.
- `runtime/recomp32/image_loader.h`: Host-EXE muss auf hoher Base gelinkt werden (z. B. 0x70000000).
  **[unsicher]**, wie das mit `native32_hold_image` zusammenspielt; in `docs/PROJECTS.md` (The Movies, Gunman) nachlesen.

## 5. Die Zielbinary: `Juiced.original_patched.exe`

- PE32, GUI, i386, Image Base 0x400000, Linker 7.10 (MSVC 2003), Timestamp 2005-07-08, Entry RVA 0x1CD316 (VA 0x5CD316).
- Entry-Bytes `6A 60 68 …` = MSVC-CRT-Startup (`push 60h; push …; call __SEH_prolog`): OEP ist korrekt, EXE ist entpackt.
- Sektionen (RVA / Größe):

| Name | RVA | Größe | Anmerkung |
|---|---|---|---|
| .text | 0x001000 | 0x2CB000 (2,9 MB) | **Spielcode** (VA 0x401000–0x6CC000) |
| .rdata | 0x2CC000 | 0x38000 | IAT beginnt bei VA 0x6CC000 |
| .data | 0x304000 | 0xA3000 | |
| .tls | 0x3A7000 | 0x1000 | |
| .rsrc | 0x3A8000 | 0x3000 | |
| .text (2) | 0x3AB000 | 0x523000 (5,4 MB) | SecuROM, obfuskiert (VA 0x7AB000–0xCCE000) |
| .init | 0x8CE000 | 0xD000 | SecuROM |
| .data (2) | 0x8DB000 | 0x2B8000 | fast nur Nullen, ausführbar |
| .securom | 0xB93000 | 0x9D000 | |
| (unbenannt) | 0xC30000 | 0x1112000 (17 MB) | |
| .SCY | 0x1D42000 | 0x2000 | Scylla-Importrekonstruktion |

- Imports: 211 Funktionen aus 12 Einträgen (advapi32, binkw32 (11), d3d9 (`Direct3DCreate9`), dinput8, dsound (5),
  gdi32, kernel32 (121), ole32, shell32, user32 (31), ws2_32, wsock32). IAT-VA-Bereich 0x6CC000–0x6CC374.
  Das Data-Directory „IAT“ ist leer (Scylla-Reparatur); Parser müssen die Import-Descriptoren lesen.
- `analyze_sections.py`: keine eindeutige Protection erkannt; nur schwache Treffer („SecuROM“ @0x983801, „AddD“ @0x568136).

## 6. Warum die erste Recomp 148 MB groß war

`pe_analyze` meldet als Code Range 0x401000–0x2144000 (30 MB). Wurde das ganze Image als Code gelistet, wurden
Daten und SecuROM-Bereiche mitgelifted: 148 MB `.text`, 820 MB C. Der eigentliche Spielcode ist 2,9 MB.
Lifting auf VA 0x401000–0x6CC000 begrenzen (Faktor ≈ 10 kleiner) **[unsicher]**: siehe Punkt 7.

## 7. SecuROM-Reste im Spielcode (offen)

- Im ersten `.text` gibt es `call`/`jmp rel32` ins zweite `.text`: ~54 verschiedene Ziele, ~78 Treffer
  (Scan nach E8/E9, enthält Rauschen aus Datenbytes).
- Meistgenutztes Ziel: VA 0x7B08B0 (22 Treffer, z. B. von 0x49A153, 0x4A3EBF, 0x4B9A63, 0x4BCC4B). Disassembly des Ziels:
  `pusha; push [esp+28h]; push [esp+28h]; call [0xE048A0]; add esp,8; push ss; pop ss; pushf; mov edx,[esp]; shl edx,17h; shr edx,1Fh; imul edx,edx,28h; add eax,edx; popf`
  Das ist ein Anti-Debug-Stub (`push ss/pop ss` + Trap-Flag-Test). Er wird zur Laufzeit aufgerufen, sofern
  diese Aufrufstellen erreicht werden.
- Konsequenz: Entweder diese Stubs lifted mitnehmen (SecuROM läuft dann in der Recomp), oder sie per Hand-Shim
  in `recomp_lookup_manual()` / `native32_shim_t` ersetzen. Welche der 54 Ziele echt sind, ist ungeklärt.
- Prüfen mit: `tools/disasm/seed_from_log.py` (Laufzeit-Log der Originalbinary) oder Disassembly der Aufrufstellen.
- Rechtlicher Rahmen laut Besitzer: Original-CD und Lizenz vorhanden, EXE läuft ohne CD (No-CD-Patch).

## 8. Pipeline für `native32` (nach `docs/PIPELINE.md`, noch nicht ausgeführt)

1. Analyse: `tools/pe/pe_analyze.py`, `extract_imports.py`, `analyze_sections.py`, `stdcall_argc.py`.
2. Funktionen finden: `tools/disasm/disasm32.py`, `tools/cpp/rtti.py`, `vtable_scan.py`, `tools/lift/recover.py`,
   optional `seed_from_log.py`. Auf 0x401000–0x6CC000 begrenzen, SecuROM-Ziele separat behandeln.
3. Lifting: `tools/lift/lift32` (globale Register, wie bei Gunman/The Movies); `python -m tools` / `lift/generate`
   erzeugt den Build-Baum.
4. Host: `main.c` mit `native32_init/map/bind/call_guest`, Template `templates/CMakeLists.txt.template`.
5. Test: `tools/lift/difftest` (Unicorn).
6. Referenz: `docs/PROJECTS.md` (The Movies = D3D9, MSVC, nutzt `native32`; Gunman = Erstnutzer).

Tooling-Voraussetzung: **Windows + MSVC x86** (VS 2022 mit x86-Toolchain) für den Host-Build. Das Lifting selbst ist
Python und kann überall laufen; die Ausgabe ist groß und sollte lokal liegen und gesichert werden.

## 9. Offene Fragen

- Windows-/MSVC-Version des Besitzers (für das CMake)?
- Stammt die alte Lifter-Ausgabe aus genau `Juiced.original_patched.exe`?
- Welche der Aufrufe ins zweite `.text` sind echt, und läuft das Spiel auch ohne diese Stubs?
- Bink (`binkw32.dll`, 11 Imports) und `dsound`: über `native32` real nutzbar; DLL-Version/Architektur beachten.
- Backups: `pcrecomp`-Klon, Lifter-Ausgabe und Build-Skripte künftig in ein Git-Repo legen.

## 10. Dateien

- `juiced_iat_map.h`: alle 211 IAT-Slots (VA, DLL, Funktion).
- `JUICED_RECOMP_NOTES.md`: diese Datei.
- Analyse-Skripte waren Einmalaufrufe (`pefile`, `objdump`); Befehle stehen oben bei den jeweiligen Punkten.

## 11. Stand 2026-11-09 abends: Projektgerüst (`juiced/`)

**Toolchain lokal:** MSVC 2022 19.44 (x86), cmake, ninja, Python 3.15 mit capstone/pefile/lief. `native32_host.lib` und
`native32_test.exe` bauen, Selbsttest „native32 selftest: ok“.

**Timeout bei der Funktionserkennung (behoben).** Ursachen: (1) Calls/Jumps liefen in die als ausführbar markierten
SecuROM-Sektionen, (2) wurden diese nur auf „nicht Code“ gesetzt, scannte `find_data_code_pointers()` sie byteweise als
Daten und probte jeden 4-Byte-Wert im Code-Bereich. Lösung: Sektionen ab VA 0x7AB000 komplett aus der Sektionsliste des
Disassemblers entfernen (`--section-limit 0x7AB000` in `translator_juiced.py`, `load_trimmed()` in `run_juiced_lift.py`).
Ergebnis (hier getestet, 294 s): 24.213 Funktionen in 0x401000–0x6CB16D, Entry 0x5CD316 enthalten, keine `calls_to`
ab 0x7AB000. Datenscan: 3.680 Zeiger geprüft, 3.115 als „mitten in einer Instruktion“ verworfen.

**Dateien:**
- `run_juiced_lift.py`: wie The Movies' `run_lift.py` (Closure-Lift ab OEP, Rest als `RECOMP_NOT_LIFTED`-Stubs,
  `precise_carry`/`precise_sbb`), plus `--discover` (baut `work/functions.json` auf dem getrimmten Image).
  Exportiert `juiced_entry_va` in `recomp_dispatch.c`. Getestet: `--max 400` → 94 Funktionen, 0 Fehler, 129.909 Zeilen C;
  `gcc -fsyntax-only` auf Dispatch- und Chunk-Dateien ohne Fehler (kein MSVC-Test möglich).
- `CMakeLists.txt`, `build.cmd`: 32-Bit, MSVC x86, Ninja; `/BASE:0x60000000 /FIXED:NO /DYNAMICBASE:NO /LARGEADDRESSAWARE
  /STACK:0x1000000`; baut native32.c, eh32.c, x87crt.c, image_loader.c, recomp_trace.c und `src/recomp/gen/*.c`.
  Erwartet `pcrecomp` als Nachbarordner (`..\pcrecomp`) oder `-DPCRECOMP=`.
- `src/runtime/host.c`: Host nach The Movies: `native32_init/map/bind/call_guest`; Shims für `GetModuleHandleA(NULL)`
  (= 0x400000), `GetModuleFileNameA`, `GetCommandLineA`; Crash-Report über Vectored Handler; `--watchdog`, `--probe`,
  `--native-trace`, `--callbacks`, `--game DIR`.

**Ungetestet / offen:**
- Der Host wurde nicht mit MSVC gebaut (nur lokal beim Besitzer möglich). Mögliche Anpassungen: Header-Namen,
  `g_cur_import`, Link-Bibliotheken (`dxguid`, `winmm`).
- Juiced nutzt `d3d9`, `dsound`, `dinput8`, `binkw32.dll` (muss 32-Bit neben der EXE liegen), `ws2_32`.
- Das Closure-Lifting stoppt an indirekten Aufrufen; weitere Funktionen kommen per `--roots`, `--max` oder `--all`
  (Laufzeit meldet `[not-lifted] sub_XXXXXXXX`). SSE/MMX-Verwendung des Spiels (MSVC 7.10, 2005) ist ungeprüft;
  The Movies versteckt SIMD per CPUID-Maske (`hide_simd`), das fehlt hier noch.
- SecuROM-Stubs (Abschnitt 7): Aufrufe ins zweite `.text` sind nicht im Katalog; ob das Spiel sie braucht, zeigt der erste Lauf.
- Erster Lauf: `build\juiced.exe` (Dry-Run), dann `build\juiced.exe --run --game <Spielordner> --watchdog 60`.

## 12. Stand 2026-11-10/11: zweite EXE und Folgebefunde

**Wichtigste Lektion: zwei EXEs, nicht mischen.**

| | alte EXE (`Juiced.original_patched.exe`) | neue NoCD-EXE (`Juiced.exe`) |
|---|---|---|
| Größe | 30.097.408 Bytes | 12.533.760 Bytes (CRC32 0x46D25E39) |
| Code (.text) | 0x401000–0x6CB200 | 0x401000–0x6C8147 |
| IAT | ab 0x6CC000 | ab 0x6C9000 (212 Slots) |
| SecuROM ab | 0x7AB000 (+17-MB-Overlay) | 0x7A8000 (.text 0x7A8000, .init 0xDF1000, .data 0xDF7000, .securom 0x104C000; Ende 0x1073000) |
| `jmp [SecuROM-Slot]`-Stubs im Code | 1.807 (1.376 → .text, 431 → SecuROM) | keine (die 52 Treffer eines Rohscans sind Zufallsbytes) |
| `__chkstk` | 0x44F620 | 0x41C387 (Thunk) → 0x5D0195; Eingang 0x5D0190 ist `jmp 0x41C387` |

Der Absturz bei 0x4BBFEC kam daher, dass Bytes der alten EXE gemappt waren, während der Lift aus der neuen stammte: Die alte
EXE hat dort `xor eax,eax; mov dl,[eax+0x24]` (passt exakt zu EAX=0, Lesezugriff 0x24), die neue `push esi`.
Der Besitzer berichtet, dass mit der richtigen EXE der Crash weg ist; das habe ich nicht selbst gesehen.

**Gespleißter `__chkstk` (neue EXE):** 0x5D0190 `jmp 0x41C387`; 0x41C387 `cmp eax,0x1000; jmp 0x5D0195`; 0x5D0195 setzt den Rest fort.
Alle drei müssen in der Dispatch-Tabelle stehen (sonst „ITAIL: unresolved VA 0x5D0195").

**Funktionszeiger-Tabellen (neue EXE):** 379 Tabellen (≥3 aufeinanderfolgende Codezeiger), 6.627 Einträge, 4.033 Ziele, 644 davon
nicht im Katalog (`analysis/new_exe/table_roots.json`). Größte: 0x701004 (1.025), 0x6CF110 (164), 0x6F63AC (155), 0x704040 (148).
80 Immediate-Zeiger im Code zeigen auf Nicht-Funktionsstarts, 4 sehen nach Funktionsstart aus (0x467400, 0x49AFD0, 0x4BC984, 0x4D3FE0);
siehe `missing_imm_targets.json`.

**Katalog-Falle:** Ein Katalog über das ganze Image hatte 50.064 Funktionen, davon 26.650 in den SecuROM-Sektionen. Vor dem Lift auf den
Code-Bereich filtern. `run_juiced_lift.py` bestimmt Bereich und SecuROM-Grenze jetzt per `autodetect()` aus der PE.

**SecuROM im neuen Code:** Nur zwei Spielfunktionen rufen hinein: 0x579CD0 und 0x5A24A0 → 0x1032EC6. Der Plan „nativ ausführen“ braucht
`securom_native()` im Host **und** den Einzeiler in `native32.c` (`project/native32_generated_in_guest.patch`). Ungetestet.

**Nicht belegt / offen:**
- Ob der aktuelle Host-Build läuft und das Spiel weiter als der frühere Crash kommt (nur vom Besitzer berichtet).
- Der Besitzer-Katalog (26.055 / 26.432 Einträge) lag mir nie vor; 26.055 ist zufällig dieselbe Zahl wie mein Lauf auf der alten EXE.
- Unaufgelöste ITAIL/ICALL-Ziele: aus dem Crash-Handler-Log („last indirect calls“) ablesen und als `--roots` ergänzen.
