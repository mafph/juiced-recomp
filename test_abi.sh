#!/bin/bash
# Test RECOMP_LOCAL_REGS vs ohne für ICALL-Fehler
set -euo pipefail

CD=$(dirname "$0")
cd "$CD"

echo "=== Build 1: with RECOMP_LOCAL_REGS ==="
bash build_wsl.sh

echo ""
echo "=== Build 2: without RECOMP_LOCAL_REGS ==="
# Create a temp file with modified CFLAGS
tmpfile=$(mktemp)
grep -E '^CFLAGS=' build_wsl.sh > "$tmpfile"
sed -i 's/-DRECOMP_LOCAL_REGS//' "$tmpfile"

echo "Modified CFLAGS:"
cat "$tmpfile" | grep RECOMP | sort -u | sort

# Actually, let me just test and compare outputs directly: