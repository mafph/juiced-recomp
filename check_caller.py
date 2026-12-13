import json
d = json.load(open('work/functions.json'))
funcs = d['functions']
for f in funcs:
    if f['address'] <= 0x005CCADF < f.get('end', f['address'] + f['size']):
        print('Function containing 0x005CCADF:', f)
        break
else:
    print('No function contains 0x005CCADF')
    # Find closest
    closest = min(funcs, key=lambda f: abs(f['address'] - 0x005CCADF))
    print('Closest:', closest)