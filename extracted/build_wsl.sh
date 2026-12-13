#!/usr/bin/env bash
set -euo pipefail

PCRECOMP="${PCRECOMP:-tools/pcrecomp-main}"
HLE="$PCRECOMP/runtime/win32hle"
OUT="build_wsl"
OBJ="$OUT/obj"
mkdir -p "$OBJ"

CFLAGS=(
  -O0 -w
  -DRECOMP_RETADDR=0u
  -DRECOMP_MEM_BASE=0x100000000000ULL
  -DRECOMP_LOCAL_REGS
  -Isrc/runtime
  -Isrc/recomp/gen
  -I"$HLE"
  -I"$PCRECOMP/runtime/recomp32"
)

if pkg-config --exists sdl2 2>/dev/null; then
  CFLAGS+=($(pkg-config --cflags sdl2))
  LDFLAGS=($(pkg-config --libs sdl2) -lSDL2_ttf -lpthread -lm -ldl)
elif [ -d /usr/include/SDL2 ]; then
  CFLAGS+=(-I/usr/include/SDL2 -D_REENTRANT)
  LDFLAGS=(-lSDL2 -lSDL2_ttf -lpthread -lm -ldl)
else
  echo "ERROR: libsdl2-dev not found in WSL. Install with:"
  echo "  sudo apt-get update && sudo apt-get install -y libsdl2-dev libsdl2-ttf-dev"
  exit 1
fi

SRCS=(
  src/runtime/host_win32hle.c
  "$HLE/guest_mem.c"
  "$HLE/host_lite.c"
  "$HLE/host.c"
  "$HLE/pe_loader.c"
  "$HLE/hle_path.c"
  "$HLE/module.c"
  "$HLE/kernel32.c"
  "$HLE/kernel32_crt.c"
  "$HLE/kernel32_ext.c"
  "$HLE/user32.c"
  "$HLE/gdi32.c"
  "$HLE/gdidc.c"
  "$HLE/ddraw.c"
  "$HLE/d3d.c"
  "$HLE/d3d_raster.c"
  "$HLE/dinput.c"
  "$HLE/dsound.c"
  "$HLE/bink.c"
  "$HLE/mss.c"
  "$HLE/screen.c"
  "$HLE/winmm.c"
  "$HLE/lz32.c"
  "$HLE/wsock32.c"
  "$HLE/ole32.c"
  "$HLE/storage.c"
  "$HLE/advapi32.c"
  "$HLE/present.c"
  src/recomp/gen/*.c
)

NPROC=$(nproc)
echo "[*] Compiling ${#SRCS[@]} files with $NPROC parallel jobs (-O0)..."

compile_one() {
  local src="$1"
  local obj="$OBJ/$(basename "$src" .c).o"
  if [ ! -f "$obj" ] || [ "$src" -nt "$obj" ]; then
    echo "  CC $src"
    gcc "${CFLAGS[@]}" -c "$src" -o "$obj"
  fi
}
export -f compile_one
export OBJ
export CFLAGS_STR="${CFLAGS[*]}"

printf '%s\n' "${SRCS[@]}" | xargs -P "$NPROC" -I {} bash -c '
  src="{}"
  obj="$OBJ/$(basename "$src" .c).o"
  if [ ! -f "$obj" ] || [ "$src" -nt "$obj" ]; then
    echo "  CC $src"
    gcc $CFLAGS_STR -c "$src" -o "$obj"
  fi
'

echo "[*] Linking $OUT/juiced_hle..."
OBJS=()
for src in "${SRCS[@]}"; do
  OBJS+=("$OBJ/$(basename "$src" .c).o")
done
gcc "${OBJS[@]}" -o "$OUT/juiced_hle" "${LDFLAGS[@]}"
echo "[*] Done: $OUT/juiced_hle"
