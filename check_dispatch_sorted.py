import re

with open('src/recomp/gen/recomp_dispatch.c', 'r') as f:
    content = f.read()

# Extract all addresses from the dispatch table
matches = re.findall(r'\{ 0x([0-9A-Fa-f]+)u,', content)
addrs = [int(m, 16) for m in matches]

# Check if sorted
is_sorted = all(addrs[i] <= addrs[i+1] for i in range(len(addrs)-1))
print('Dispatch table sorted:', is_sorted)
print('Total entries:', len(addrs))

# Find the indices of our target addresses
for target in [0x006C73C0, 0x006C75B0]:
    if target in addrs:
        idx = addrs.index(target)
        print('0x{:08X} at index {}'.format(target, idx))
        print('  prev: 0x{:08X}'.format(addrs[idx-1]) if idx>0 else '  prev: none')
        print('  next: 0x{:08X}'.format(addrs[idx+1]) if idx+1<len(addrs) else '  next: none')
    else:
        print('0x{:08X} NOT FOUND in dispatch table'.format(target))

# Check for any out-of-order entries
for i in range(len(addrs)-1):
    if addrs[i] > addrs[i+1]:
        print('OUT OF ORDER at index {}: 0x{:08X} > 0x{:08X}'.format(i, addrs[i], addrs[i+1]))