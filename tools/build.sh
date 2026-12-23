#!/bin/sh
# Compiles everything in src/ (C and C++) with Visual C++ 2008, the compiler Psychonauts.exe
# was built with. The objects end up in build/<folder>/.
#
# usage: sh tools/build.sh <VC folder>
#
# <VC folder> is the one with bin/cl.exe and include/ in it. On WSL cl.exe runs
# directly, everywhere else through Wine.
set -e
VC=$(cd "${1:?usage: sh tools/build.sh <VC folder of Visual C++ 2008>}" && pwd)
ROOT=$(cd "$(dirname "$0")/.." && pwd)

if command -v wslpath >/dev/null 2>&1; then
    RUN=
    INCLUDE=$(wslpath -w "$VC/include")
else
    RUN=wine
    export WINEDEBUG=-all
    INCLUDE=$(winepath -w "$VC/include" 2>/dev/null)
fi

# no optimization but frame pointer omission (only shows in functions with aligned locals), intrinsics on, dynamic CRT (msvcr90.dll), no stack cookies
CFLAGS="/nologo /c /Od /Oy /Ob1 /Oi /MD /GS-"

for dir in "$ROOT"/src/*/; do
    name=$(basename "$dir")
    rm -rf "$ROOT/build/$name"
    mkdir -p "$ROOT/build/$name"
    cd "$ROOT/build/$name"
    $RUN "$VC/bin/cl.exe" $CFLAGS /I"$INCLUDE" $(ls ../../src/"$name"/*.c ../../src/"$name"/*.cpp 2>/dev/null) | grep -vE '^(Compiling|Generating Code)|\.(c|cpp)\s*$|C4005|definition of .errno.' || true
done

# the parts of the C runtime that the linker puts into every program, straight from msvcrt.lib
if [ -f "$VC/lib/msvcrt.lib" ]; then
    rm -rf "$ROOT/build/msvcrt.lib"
    python3 "$ROOT/tools/libextract.py" "$VC/lib/msvcrt.lib" "$ROOT/build/msvcrt.lib" \
        atonexit.obj chandler4gs.obj chkstk.obj cpu_disp.obj crtexew.obj ehvecdtr.obj fp8.obj \
        ftol2.obj gs_report.obj gs_support.obj lldiv.obj llmul.obj llshr.obj pesect.obj \
        secchk.obj sehprolg4.obj ti_inst.obj unhandld.obj
fi
