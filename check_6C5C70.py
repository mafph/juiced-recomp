import struct

with open('src/Juiced.exe', 'rb') as f:
    f.seek(0x6C5C70 - 0x400000)
    data = f.read(32)
    print('0x6C5C70:', ' '.join('{:02x}'.format(b) for b in data))
    
    f.seek(0x6C5C68 - 0x400000)
    data = f.read(32)
    print('0x6C5C68:', ' '.join('{:02x}'.format(b) for b in data))
    
    f.seek(0x6C5C60 - 0x400000)
    data = f.read(32)
    print('0x6C5C60:', ' '.join('{:02x}'.format(b) for b in data))