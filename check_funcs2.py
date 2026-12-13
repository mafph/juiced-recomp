import json
d = json.load(open('work/functions.json'))
funcs = d['functions']
addrs = [f['address'] for f in funcs]
print(0x006CAA88 in addrs)
print(0x006C75B0 in addrs)
print(0x006C73C0 in addrs)