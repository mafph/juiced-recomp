import struct

with open('src/Juiced.exe', 'rb') as f:
    f.seek(0x6C9198 - 0x400000)
    data = f.read(64)
    print('0x6C9198:', ' '.join('{:02x}'.format(b) for b in data))
    vals = struct.unpack('<IIIIIIIIIIIIIIII', data)
    print('Values:', ['0x{:08X}'.format(v) for v in vals])
    
    f.seek(0x6C9224 - 0x400000)
    data = f.read(64)
    print('0x6C9224:', ' '.join('{:02x}'.format(b) for b in data))
    vals = struct.unpack('<IIIIIIIIIIIIIIII', data)
    print('Values:', ['0x{:08X}'.format(v) for v in vals])