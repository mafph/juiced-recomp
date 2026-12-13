#!/usr/bin/env python3
"""Print PE layout of src/Juiced.exe and compare to expected new-NoCD constants.
No third-party deps. Run from the juiced/ folder or pass path to the EXE.
"""
import struct, sys, os, zlib

def main():
    here = os.path.dirname(os.path.abspath(__file__))
    root = os.path.dirname(here)
    path = sys.argv[1] if len(sys.argv) > 1 else os.path.join(root, 'src', 'Juiced.exe')
    d = open(path, 'rb').read()
    crc = zlib.crc32(d) & 0xffffffff
    e = struct.unpack_from('<I', d, 0x3C)[0]
    base = struct.unpack_from('<I', d, e + 24 + 28)[0]
    entry = struct.unpack_from('<I', d, e + 24 + 16)[0]
    soi = struct.unpack_from('<I', d, e + 24 + 56)[0]
    nsec = struct.unpack_from('<H', d, e + 6)[0]
    opt = struct.unpack_from('<H', d, e + 20)[0]
    so = e + 24 + opt
    print(f'file: {path}')
    print(f'size: {len(d)}  CRC32: 0x{crc:08x}')
    print(f'ImageBase: 0x{base:X}  Entry: 0x{base+entry:X}  SizeOfImage: 0x{soi:X}')
    print('sections:')
    execs = []
    for i in range(nsec):
        off = so + i * 40
        name = d[off:off+8].rstrip(b'\x00').decode(errors='replace')
        vs, va, rs, rp = struct.unpack_from('<IIII', d, off + 8)
        chars = struct.unpack_from('<I', d, off + 36)[0]
        exe = bool(chars & 0x20000000)
        print(f'  {name:8s} VA=0x{base+va:08X}-0x{base+va+vs:08X}  raw={rs:#x}  '
              f'{"EXEC" if exe else ""}')
        if exe:
            execs.append(base + va)
    print(f'code (1st EXEC): 0x{execs[0]:X}')
    print(f'SecuROM (2nd EXEC): 0x{execs[1]:X}' if len(execs) > 1 else 'SecuROM: ?')
    # entry bytes
    def rva2off(rva):
        for i in range(nsec):
            off = so + i * 40
            vs, va, rs, rp = struct.unpack_from('<IIII', d, off + 8)
            if va <= rva < va + max(vs, rs):
                return rp + (rva - va)
        return None
    eo = rva2off(entry)
    print('entry bytes:', d[eo:eo+12].hex() if eo is not None else '?')
    expect = {
        'size': 12560384,
        'crc': 0x5cbc6ed8,
        'entry': 0x5CAF56,
        'code': 0x401000,
        'securom': 0x7A8000,
    }
    ok = (len(d) == expect['size'] and crc == expect['crc']
          and base + entry == expect['entry']
          and execs[0] == expect['code']
          and (len(execs) < 2 or execs[1] == expect['securom']))
    print('matches project HANDOFF constants:', 'YES' if ok else 'NO — re-check EXE')
    return 0 if ok else 1

if __name__ == '__main__':
    sys.exit(main())
