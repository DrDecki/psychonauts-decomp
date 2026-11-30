# The Linux build — findings for the upstream decompilation

*DRAFT for `engine/linux-build.md` in DrDecki/psychonauts-decomp. Everything in
here is derived from the shipped Linux executable of Psychonauts, which is not
stripped: it carries a full `.symtab` with real mangled compiler names for the
game code. Nothing below is guessed — every name is verbatim from the binary's
own symbol table.*

## The Linux executable

Psychonauts shipped a native Linux port (2005, maintained by icculus). Unlike
the Steam Windows executable (MSVC 2008, rebuilt January 2016, stripped), the
Linux build is an ELF with its symbol table intact:

| Field | Value |
| --- | --- |
| Format | ELF 32-bit LSB executable, Intel 80386, dynamically linked |
| Image base | `0x8048000` |
| `.text` | `0x8110940` – `0x852b634` (4,304,116 bytes) |
| Symbols | **Full `.symtab`** (923,808 bytes) + `.strtab` (779,877 bytes) |
| Internal procedures | 17,048 named, 11,599 of them C++-scoped |

The game code itself was compiled with **GCC 4.4.6** (per `.comment`:
`GCC: (crosstool-NG-1.11.3) 4.4.6`) at **`-O0`**, non-PIC, no stack canaries,
x87 float math. (The small remaining RAD/Bink block is older GCC 3.2.2 `-Os`
code and does not carry useful symbols.)

Because it is `-O0`, source structure maps nearly one-to-one onto the
instruction stream, and because names are real, decompilation is readable
without any symbol reconstruction.

## Why this matters for the Windows decompilation

Both builds compile the *same engine source*. The Linux symbol table is
therefore ground truth for names that the Windows project currently has to
infer from RTTI, initializer ordering, and `EClassInfo` registrations.

### 1. Real class names (574 scoped classes)

A sample of the scoped classes in the Linux symtab:

```
GameApp  ECamera  ERenderer  EOpenGLRenderer  EPhysics  EMeshEntity
EEntity  EScriptVM  EISACTSoundManager  ISACTWinInterface  ISACTContentBank
ISACTVoiceController  CAudioDrv  EMesh  EMeshFrag  EMeshManager  EModel
CPlayer  EPlayerEntity  EPlayerControlHandler  EControlHandler
EBubbleControlHandler  ETelekinesisEntity  EParticleEmitterEntity
ELineParticleEntity  EThoughtBubbleEntity  ELoadSaveGame  EUIMenu
EInGamePage  EUserInterfaceManager  ENavMesh  ECollisionManager  EPathManager
ESplineController  ESkelAnim  EGameTextureManager  ELanguageInfo  EVec3  EMat4
DFMath  CEntity  CPath  ...
```

Every class name the project has guessed so far and that appears here is
confirmed as the real Double Fine spelling (e.g. `EFileStream`,
`EReadBufferedFile`, `EWin32File`, `EPathManager`, `ESplineController`).

### 2. Real names for the script functions

The engine gives Lua ~1134 script functions, and the Windows project registers
them by their registration-name string — but the *implementation* function
names (and the naming convention around them) had to be invented. The Linux
symtab has them, all **2,300** of the `Lua_*` family, with the full internal
structure per function:

```
Lua_MoverReset(lua_State*)                       <- the real function
Lua_MoverReset_StackSwap(lua_State*)             <- the stack-switch wrapper
Lua_MMGravityEntity_Register / _Unregister / _DoWork (+ _StackSwap each)
```

So the wrapper/registration pattern that `src/game/luafunc.h` reconstructs is
confirmed by the original authors' own naming: one `<name>_StackSwap` wrapper
per binding, plus `Register`/`Unregister`/`DoWork` triplets for entity-style
bindings.

### 3. Direct cross-references (same function, both binaries)

Functions already matched on the Windows side whose exact names also appear in
the Linux symtab (Windows address from `engine/functions.csv`, Linux address
from the symtab):

| Name | Windows | Linux | object (upstream) |
| --- | --- | --- | --- |
| `EFileStream::~EFileStream` | 0x0040adf0 | 0x8196c56 | resource_stream.cpp |
| `EFileStream::GetName` | 0x0040ae40 | 0x8196da6 | resource_stream.cpp |
| `EWin32File::*` (ctor, Read, Seek, Write, dtor) | 0x006a8580… | 0x81d0368… | native_file.cpp |
| `EWin32StreamingFile::*` | 0x006a79e0… | 0x81cf4e4… | native_file.cpp |
| `EReadBufferedFile::*` | 0x006a9e50… | 0x81d2306… | buffered_file.cpp |
| `EWriteBufferedFile::*` | 0x006a9b30… | 0x81d1e76… | buffered_file.cpp |
| `EFileManager::Open` | 0x006a9140 | 0x81d1374 | file_manager.cpp |
| `EEntity::StopSounds` | 0x00421520 | 0x83f49fa | sound_lua.cpp |
| `EMeshEntity::LoadMesh` | 0x0043c980 | 0x842003c | mesh.cpp |
| `EMeshManager::Destroy` | 0x00454f70 | 0x843ae56 | mesh.cpp |
| `EModel::SetName` | 0x00455900 | 0x843c4f6 | mesh.cpp |
| `EPathManager::getNewPath` | 0x00507740 | 0x8279bc0 | splinepath_lua.cpp |
| `EPathManager::getPathByReference` | 0x005076d0 | 0x850a052 | splinepath_lua.cpp |
| `EPathManager::deletePathByReference` | 0x00533290 | 0x8314f62 | splinepath_lua.cpp |
| `EPathManager::releasePath` | 0x00422d80 | 0x8279d48 | splinepath_lua.cpp |
| `ESplineController::setPath` | 0x00507660 | 0x8315064 | splinepath_lua.cpp |
| `ESplineController::releasePath` | 0x005077a0 | 0x8279e2e | splinepath_lua.cpp |
| `ESplineController::setSplineAbsSpeed` | 0x0059dc40 | 0x850a324 | splinepath_lua.cpp |
| `EPlayerEntity::Create` | 0x005f2660 | 0x82e8b58 | ladder_lua.cpp |

The full symbol list (address, size, mangled name, demangled name, ~17k rows)
is available and can be contributed as `engine/linux-symbols.csv` if wanted —
it is not derived from anything that isn't in the shipped, publicly
distributable Linux executable itself.

### 4. Vendor library pins (identical static libraries in the Linux build)

The Linux executable statically links the same third-party libraries as the
Windows build, compiled with the same `-O0` flags, and several match upstream
releases byte-for-byte on first compile:

| Library | Pinned version | Evidence |
| --- | --- | --- |
| Lua | **4.0** (not 4.0.1) | `LUA_VERSION` string, `lua_ref`, `lua_settagmethod`, `luaA_*` API — corroborates the project's Lua 4.0 runtime match |
| zlib | **1.1.3** | `zlibVersion` returns `"1.1.3"` |
| libogg | 1.1.4–1.3.x era | symbol set |
| libvorbis | **1.3.2** | `"Xiph.Org libVorbis I 20101101 (Schaufenugget)"` |
| MojoShader | **changeset `hg-1109:51292bd4476b`** = icculus/mojoshader@a36ec74 (2012-05-29) | `MOJOSHADER_version` = 0x455, changeset string; the game built it in-tree under `Source/CommonLibs/NonDF/mojoshader/`, with Double Fine growing `Context` (0x3dc→0x420) and `RegisterList` (0x20→0x24) |

Dynamically linked (so *not* in either executable): SDL 1.2 and **OpenAL Soft
1.1 (ALSOFT 1.10.622)** from icculus's own `openal-sdl` fork, with the SDL
output backend. Steam is the usual `libsteam_api.so` stub.

### 5. Engine facts confirmed by the `-O0` code

Reconstructing source that recompiles byte-exactly against the Linux binary
(currently ~99.8% of the game code matched under GCC 4.4.6) pins down source
shapes that are equally relevant to the MSVC side, since they come from the
shared source, not the compiler:

- `EArrayBase` layout: word 0 = `flags:5 | count:27`, word 1 = `alloc:1 |
  capacity:31`; `EArray<T>` adds `T *m_data` at +8. `Num()` is `word0 >> 5`.
- `EDataArray<T>` keeps its 32-bit "used" word at +0 for every element type
  except `EMeshFrag` (+0xc) and `ESVMBaseClassEntry` (+8) — the two
  multiple-inheritance cases.
- `GetNextSurfaceFlag(int)` / `GetSurfaceFlagName(int)` are file-static and
  instantiated **172 times each** with identical private name tables (32-entry
  `char*` tables + a 33rd "Unknown flag" fallback).
- The engine's Lua is Double Fine's modified 4.0: 16-bit instructions
  (`SIZE_INSTRUCTION 16`), `float` numbers everywhere including the C API,
  three extra opcodes (`EXTARG`/`CALLX`/`CLOSUREX`), a compact 12-byte table
  node (byte tags, 1-based `short next`), and two GC hooks for the engine's
  other Lua states.

## Provenance

Every name and fact in this document comes from analysis of a legally owned
copy of the shipped Linux executable (`Psychonauts`,
sha256 `ec674eed6dac7045b4877dd22f36aa9088e43e58d81268c3a423273f1502d445`).
The symbol names are read directly from the executable's own `.symtab` —
they are present in the shipped product, not reconstructed. No game assets,
binaries, or Double Fine source are included.
