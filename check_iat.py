import pefile
pe = pefile.PE('src/Juiced.exe')
print(f'ImageBase: 0x{pe.OPTIONAL_HEADER.ImageBase:X}')
print(f'Import Directory RVA: 0x{pe.OPTIONAL_HEADER.DATA_DIRECTORY[pefile.DIRECTORY_ENTRY["IMAGE_DIRECTORY_ENTRY_IMPORT"]].VirtualAddress:X}')
print(f'Import Directory Size: 0x{pe.OPTIONAL_HEADER.DATA_DIRECTORY[pefile.DIRECTORY_ENTRY["IMAGE_DIRECTORY_ENTRY_IMPORT"]].Size:X}')
for entry in pe.DIRECTORY_ENTRY_IMPORT:
    print(f'DLL: {entry.dll.decode()}')
    print(f'  Import Lookup Table RVA: 0x{entry.struct.OriginalFirstThunk:X}')
    print(f'  Import Address Table RVA: 0x{entry.struct.FirstThunk:X}')
    for imp in entry.imports:
        if imp.address:
            print(f'    {imp.name.decode() if imp.name else f"ordinal {imp.ordinal}"}: RVA 0x{imp.address:X}')