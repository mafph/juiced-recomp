import struct

with open('src/Juiced.exe', 'rb') as f:
    f.seek(0x6CAA88 - 0x400000)
    data = f.read(32)
    print('0x6CAA88:', ' '.join('{:02x}'.format(b) for b in data))
    
    # Also check around it
    f.seek(0x6CAA80 - 0x400000)
    data = f.read(48)
    print('0x6CAA80:', ' '.join('{:02x}'.format(b) for b in data))