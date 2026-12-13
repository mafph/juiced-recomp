# Juiced Recompilation – Einstieg & Leitfaden

Dieses Paket enthält alle wichtigen Skripte, Notizen und Runtime-Dateien, um selbstständig am Projekt weiterzuarbeiten.

## 1. Worum geht es?
- **Ziel:** `Juiced.exe` (x86 Windows-Spiel) mit `pcrecomp` statisch rekompilieren, sodass es als natives Programm läuft.
- **Zwei Wege im Repo:**
  1. **Windows (`native32`):** Nutzt echte Windows-DLLs (`CMakeLists.txt`, `src/runtime/host.c`). Scheitert auf diesem PC aktuell daran, dass Windows `juiced.exe` beim Start in den Bereich `0x00400000..0x00C40000` verschiebt.
  2. **WSL / Linux (`win32hle`):** Emuliert die Win32-APIs in C + SDL2 (`build_wsl.sh`, `src/runtime/host_win32hle.c`). **Dieser Weg baut und startet bereits!**

## 2. Schnellstart in WSL (Ubuntu)
Im Projektordner `/mnt/c/Users/Marco/Projects/juiced`:
```bash
# 1. Bauen (inkrementell ~10 Sekunden)
bash build_wsl.sh

# 2. Im Spieleverzeichnis testen
cd /mnt/c/MeineProgramme/manuell/spiele/Juiced
/mnt/c/Users/Marco/Projects/juiced/build_wsl/juiced_hle /mnt/c/Users/Marco/Projects/juiced/src/Juiced.exe

# 3. Bei Absturz mit gdb prüfen:
gdb -batch -ex 'run /mnt/c/Users/Marco/Projects/juiced/src/Juiced.exe' -ex 'bt 5' /mnt/c/Users/Marco/Projects/juiced/build_wsl/juiced_hle
```

## 3. Wo du genau weitermachst
1. **Aktueller Stopp:** `ICALL: unresolved VA 0x00000000 from 0x005CAF56` (`recomp_0037.c:30521`, `RECOMP_ICALL(edi)`).
2. **Wie man solche Fehler löst:**
   - Adresse in `src/recomp/gen/recomp_*.c` suchen (z. B. mit `grep -n "005CB0D2" src/recomp/gen/recomp_*.c`).
   - Schauen, was die Funktion vor dem Aufruf erwartet (z. B. ob ein `securom_stub` in `src/runtime/host_win32hle.c` einen Pointer oder Rückgabewert setzen muss).
   - Neue Stubs in `src/runtime/host_win32hle.c` in `recomp_lookup_manual()` eintragen, `bash build_wsl.sh` ausführen und erneut testen.

Weitere technische Details stehen in `HANDOFF.md` und `PROJECT_STATUS.md`.
