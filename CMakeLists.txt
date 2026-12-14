# =============================================================================
# Juiced - static recompilation host (32-bit, MSVC x86) – new NoCD EXE
#
#   py -3 run_juiced_lift.py --discover   # work/functions.json (~5 min)
#   py -3 run_juiced_lift.py              # -> src/recomp/gen/ (OEP closure)
#   build.cmd                             # vcvarsall x86 + CMake + Ninja -> build/juiced.exe
#   build\juiced.exe                      # dry run: map + bind, execute nothing
#   build\juiced.exe --run --watchdog 60
#
# Layout: this folder and a pcrecomp checkout side by side (or -DPCRECOMP=...).
# Guest: src/Juiced.exe (IAT @ 0x6C9000, SecuROM from 0x7A8000).
# =============================================================================
cmake_minimum_required(VERSION 3.20)
if(POLICY CMP0141)
  cmake_policy(SET CMP0141 NEW)
  set(CMAKE_MSVC_DEBUG_INFORMATION_FORMAT Embedded)
endif()
project(juiced C)

if(NOT CMAKE_SIZEOF_VOID_P EQUAL 4)
  message(FATAL_ERROR "the host must be 32-bit: use build.cmd (vcvarsall x86)")
endif()
if(NOT MSVC)
  message(FATAL_ERROR "runtime/native32 is MSVC x86 inline assembly")
endif()
if(NOT CMAKE_BUILD_TYPE)
  set(CMAKE_BUILD_TYPE RelWithDebInfo)
endif()

set(PCRECOMP "${CMAKE_SOURCE_DIR}/tools/pcrecomp-main" CACHE PATH "pcrecomp checkout")
file(GLOB GEN_SOURCES "${CMAKE_SOURCE_DIR}/src/recomp/gen/*.c")
if(NOT GEN_SOURCES)
  message(FATAL_ERROR "src/recomp/gen is empty -- run `py -3 run_juiced_lift.py` first")
endif()

add_executable(juiced
  src/runtime/host.c
  ${PCRECOMP}/runtime/native32/native32.c
  ${PCRECOMP}/runtime/recomp32/image_loader.c
  ${PCRECOMP}/runtime/recomp32/recomp_trace.c
  ${GEN_SOURCES}
)
target_include_directories(juiced PRIVATE
  src/runtime src/recomp/gen ${PCRECOMP}/runtime/native32 ${PCRECOMP}/runtime/recomp32 ${PCRECOMP}/runtime/win32hle)
target_compile_definitions(juiced PRIVATE RECOMP_RETADDR=0u _CRT_SECURE_NO_WARNINGS
                                          RECOMP_MEM_BASE=0 RECOMP_LOCAL_REGS)
# Linked high and not relocatable, so the guest's 0x00400000.. (the ~12.5 MB
# image, SecuROM sections included) is free when main() maps it.
# /STACK is large: native32_hold_image's note wants a small one only when the
# image base collides with the process stack; at /BASE 0x60000000 it does not.
target_link_options(juiced PRIVATE /BASE:0x60000000 /FIXED:NO /DYNAMICBASE:NO
                                   /NXCOMPAT /LARGEADDRESSAWARE /STACK:0x40000
                                   /MANIFESTUAC:NO /MANIFEST:NO)
set(GEN_OPT "/O1" CACHE STRING "optimisation for the generated C")
set_source_files_properties(${GEN_SOURCES} PROPERTIES COMPILE_OPTIONS "/w;${GEN_OPT}")
set_source_files_properties(src/runtime/host.c PROPERTIES COMPILE_OPTIONS "/W3")
include(src/game/game.cmake)
target_link_libraries(juiced PRIVATE user32 gdi32 kernel32 advapi32 dxguid winmm)

option(JUICED_TRACE "record a ring buffer of lifted function entries" OFF)
if(JUICED_TRACE)
  target_compile_definitions(juiced PRIVATE RECOMP_TRACE=1)
endif()
