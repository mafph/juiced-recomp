import json

# Check if these addresses are in the dispatch table
d = json.load(open('work/functions.json'))
funcs = d['functions']
addrs = [f['address'] for f in funcs]

# Check the addresses from the jump table
targets = [0x006CAA88, 0x006CAA80, 0x006CAA64, 0x006CAB64, 0x006C75B0, 0x006C73C0]
for t in targets:
    print('0x{:08X}: {}'.format(t, t in addrs))

# Also check the dispatch table directly
import os
dispatch_path = 'src/recomp/gen/recomp_dispatch.c'
with open(dispatch_path, 'r') as f:
    content = f.read()
    for t in targets:
        hex_str = '0x{:08X}u'.format(t)
        if hex_str in content:
            print('0x{:08X} FOUND in dispatch table'.format(t))
        else:
            print('0x{:08X} NOT in dispatch table'.format(t))