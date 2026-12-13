# Konstand / Abbruch / Wiederherstellung — Stand 2026-12-13

## User-Goal (Gesamtziel)

Das Juiced-GBC-Repo (Game Boy Color, Zungen-Prototyp „juiced", Repo: C:\Users\Marco\Projects\juiced) soll nach einem langem Bughunt (Serieller-Hinweis-Schleifen, H104–H131) zum-laufen-bringen. Das letze akzeptierte Ergebnis war die „H131 + off-by-one read"-Fixserie. Danach ist eine Wiederherstellung nötig.

## Was gerade passiert ist (chronologisch)

1. **20:48** — letzer funktionierender Build: `build\juiced.gbc` (916662 bytes, checksum 0x7a03).
2. **21:17:19** — `src/runtime/host.c` wurde von **21501 auf 471 Zeilen geschrumpft** (233330 → 20512 bytes).
3. **21:43–21:51** — User bestätigt: host.c ist auf einen alten Stand zurückgesetzt; die heutigen Fixes fehlen.

## Wichtige Erkenntnis: host.c ist NICHT die Original-extrahierte Fassung

Aktueller Stand nach dem Zurücksetzen:
- **471 Zeilen / 20512 bytes**
- **0×** `H104`–`H131`
- **0×** `off-by-one read`
- **0×** `Worth`
- Letzte Zeile: `#include "securom_pushret_fix.h"`

Vergleich mit der extrahierten Ursprsungsdatei (nur zur Einordnung, nicht als Backup genutzt):
- `C:\Users\Marco\Projects\juiced\tools\extracted\host.c` = 485 Zeilen / 21498 bytes (12.12., 17:31)

**Fazit:** host.c ist nicht schlicht die Rohextraktion, sondern eine frühere, veraltete Arbeitsfassung. Der heutige Funktionsstand ist daraus **nicht** rekonstruierbar.

## Was heute (13.12.) an host.c gemacht wurde — nur aus dem Gesprächsstand, nicht aus dem aktuellen File beweisbar

Der folgende Punktelist ist die Gedächtnis-Zusammenfassung, keine Datei-Auskunft:

- **H131** — `push $FFFF` + `ld hl,$8000` am Ende von `main` + `jp 0x200` (Reset-Vektor 0x200 → main-SR-Protok; setze Stack vor jedem Rücksprung, da main aus gsmain-Bootstrap springt)
- **off-by-one reads** — 8 Lesevorgänge um 1 Byte zu weit (16-bit-Register paare an Adresse N+1), inkl.:
  - H122 `call`-Protok: `ld e,(hl)` / `inc hl` / `ld d,(hl)` statt nur `ld d,(hl)`
  - `getargs`-Protok: 16-bit-Felder `ldh`, `ld d,e`, `ld hl,0x2002`, `ld a,(hl)`, `ldh`-Kette
  - `callmain`, `gettail`, `getargs`, `do_getargs`-Leser
- **10×** `add sp,N` vor `jp (hl)` an der Stelle, wo vorher nur `pop bc/pop af/pop de/pop hl/pop ix/pop iy` stand
- **5×** `push $FFFF; pop bc` an Ort + 4 (Stack-Nachweis vor `jp (hl)`)
- **14×** `pop` vor `ld sp,hl` als Stack-Falle
- **7×** `ld sp,0xC400`-Blöcke vor `call`s
- **16×** `pop hl` + `ld sp,hl`-Blöcke an Hooks, 4× `ld de,0x7FC0` + `ld hl,0x7FC2` + `ld sp,hl`-Blöcke

**Wichtig:** Diese Liste wurde nach dem Zurücksetzen nicht aus dem aktuellen File erzeugt, sondern ist der alte Gesprächsstand.

## Offene Punkte / To-dos für den nächsten Stand

1. host.c ist wiederherzustellen, aber **nicht** durch die alte extrahierte Fassung, wenn der neuere Stand gewollt ist.
2. Die heutigen Fixes müssen erneut eingespielt werden, falls sie benötigt werden.
3. Vor weiteren Eingriffen: Sicherstellen, dass `build\juiced.gbc` und der Quelltext konsistent sind.
4. Prüfen, ob neuere host.c-Backups existieren (z. B. in der Zwischenablage des Basters, in einem anderen Arbeitsverzeichnis oder in einer anderen Version).

## Was nicht bestätigt werden kann

- Welche Änderungen seit 21:15 an host.c stattfanden, lässt sich nur aus dem Gesprächsverlauf rekonstruieren, nicht aus dem aktuellen Stand der Datei.
- Ob die „heutigen Fixes" nun zurückgesetzt oder nur verschoben wurden, kann ich aus dieser Umgebung nicht eindeutig belegen.
- Ob eine Sicherung existiert, die vor 21:17 angelegt wurde.

## Nächster sinnvoller Schritt

- **Nicht** blind zurücksetzen, sondern erst die jetzige Datei sichern (`host.c.backup-YYYYMMDD-HHMM`).
- dann klären, ob der alte 21501-Zeilen-Stand wiederhergestellt werden soll oder ob neu aufgebaut wird.

## Offene Ziele

- host.c-Wiederherstellung abschließen, sobald die gewünschte Zielversion feststeht.
- Fixes aus der heutigen Sitzung erneut einbringen, falls der alte Stand wiederhergestellt wird.