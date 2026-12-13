@echo off
call "C:\Program Files\Microsoft Visual Studio\18\Community\VC\Auxiliary\Build\vcvarsall.bat" amd64_x86
"C:\Program Files\Microsoft Visual Studio\18\Community\Common7\IDE\CommonExtensions\Microsoft\CMake\CMake\bin\cmake.exe" -S C:\Users\Marco\Projects\juiced -B C:\Users\Marco\Projects\juiced\build -G Ninja -DCMAKE_BUILD_TYPE=RelWithDebInfo