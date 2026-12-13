import json

cat = json.load(open('work/functions.json'))
addrs = {f['address'] for f in cat['functions']}
targets = [0x006C75B0, 0x006C73C0]

print('In catalog:', [hex(a) for a in targets if a in addrs])
print('Missing:', [hex(a) for a in targets if a not in addrs])