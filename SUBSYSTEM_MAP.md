# Juiced (2005) – Modding-Relevant Lifted C Chunks

These 12 `recomp_*.c` files (out of 64) contain the core gameplay, car physics, tuning, AI, and D3D9 material/renderer subsystems, identified by string cross-references in `src/Juiced.exe`.

| File | VA Range | Size (Uncompressed) | Primary Subsystems |
|---|---|---:|---|
| `recomp_0010.c` | `0x00434955–0x00444F4C` | 16.2 MB | Car Handling, Suspension, Turbo, Wheels |
| `recomp_0011.c` | `0x00444F7E–0x00452B30` | 31.2 MB | Turbo, Gears, AI, Replay |
| `recomp_0012.c` | `0x00452C50–0x00461CE1` | 7.3 MB | Replay, Garage, Wheels, AI |
| `recomp_0013.c` | `0x00461D21–0x00470D49` | 5.4 MB | Race/Track Loader (`sub_0046B43D`), AI, Career |
| `recomp_0014.c` | `0x00470D82–0x00485E03` | 6.3 MB | AI, Wheels, Career |
| `recomp_0015.c` | `0x00485E3D–0x00496C11` | 6.7 MB | Nitro, Gears, Turbo, Wheels |
| `recomp_0017.c` | `0x004A7F20–0x004B7E80` | 5.5 MB | AI Core, Nitro, Turbo, Suspension |
| `recomp_0018.c` | `0x004B7FA0–0x004C78A5` | 5.5 MB | AI Core, Garage, Career |
| `recomp_0024.c` | `0x00512FB8–0x005233B0` | 2.8 MB | Materials, Shaders & D3D9 Renderer / Job Queue |
| `recomp_0025.c` | `0x00523498–0x0052D620` | 1.6 MB | Materials & Renderer |
| `recomp_0026.c` | `0x0052D690–0x0053E629` | 2.6 MB | Materials & Renderer |
| `recomp_0060.c` | `0x006BCDD0–0x006C3F20` | 0.7 MB | Static initializers / Wheel / Camera / Material refs |

*Note:* `recomp_0035.c`–`recomp_0063.c` (except `recomp_0060.c`) are mostly MSVC CRT, STL, and D3DX library code and can be skipped for modding.
