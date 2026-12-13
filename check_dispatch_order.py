import json
d = json.load(open('work/functions.json'))
funcs = d['functions']
addrs = [f['address'] for f in funcs]
addrs.sort()
idx = addrs.index(0x006C73C0)
print('0x006C73C0 at index', idx)
print('prev:', hex(addrs[idx-1]) if idx>0 else 'none')
print('next:', hex(addrs[idx+1]) if idx+1<len(addrs) else 'none')
idx = addrs.index(0x006C75B0)
print('0x006C75B0 at index', idx)
print('prev:', hex(addrs[idx-1]) if idx>0 else 'none')
print('next:', hex(addrs[idx+1]) if idx+1<len(addrs) else 'none')