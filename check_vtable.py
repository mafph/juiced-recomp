import struct

with open('src/Juiced.exe', 'rb') as f:
    # Check the addresses that look like function pointers
    targets = [0x006CC570, 0x006CC578, 0x006CC588, 0x006CC4E0, 0x006CC560, 0x006CC568]
    for t in targets:
        f.seek(t - 0x400000)
        data = f.read(16)
        print('0x{:08X}: {}'.format(t, ' '.join('{:02x}'.format(b) for b in data)))
        # Try to disassemble first few bytes
        if data[0] == 0xE9:  # jmp rel32
            offset = struct.unpack('<i', data[1:5])[0]
            target = t + 5 + offset
            print('  -> JMP to 0x{:08X}'.format(target))
        elif data[0] == 0xEB:  # jmp rel8
            offset = struct.unpack('<b', data[1:2])[0]
            target = t + 2 + offset
            print('  -> JMP SHORT to 0x{:08X}'.format(target))
        elif data[0] == 0xFF and data[1] == 0x25:  # jmp [mem]
            addr = struct.unpack('<I', data[2:6])[0]
            print('  -> JMP DWORD PTR [0x{:08X}]'.format(addr))
        else:
            print('  -> First bytes: {:02x} {:02x} {:02x} {:02x}'.format(data[0], data[1], data[2], data[3]))