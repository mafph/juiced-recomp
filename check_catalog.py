import json

cat = json.load(open('work/functions.json'))
addrs = {f['address'] for f in cat['functions']}
targets = [0x006BD770, 0x006BE2C0, 0x006BE410, 0x006BE540, 0x006BEBC0, 0x006BEBE0, 0x006C04F0]

print('In catalog:', [hex(a) for a in targets if a in addrs])
print('Missing:', [hex(a) for a in targets if a not in addrs])