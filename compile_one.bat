@echo off
call "C:\Program Files\Microsoft Visual Studio\18\Community\VC\Auxiliary\Build\vcvarsall.bat" x86
cl /c /FoNUL C:\Users\Marco\Projects\juiced\src\recomp\gen\recomp_0010.c 2>&1