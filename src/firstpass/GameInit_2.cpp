// First pass, GameInit.cpp.

#include "firstpass.h"

// member functions of any class
struct Unk {
    int Func_00508b20(int, int);
    int Func_00509cd0();
    int Func_00509d50();
};

class Class_00500070 : public Unk {
public:
    int Func_00509cd0();
    int Func_00509d50();
};

class EScriptVM : public Unk {
public:
    static unsigned char CallFunctionf(int, const char *, const char *, const char *);
    int DoFile(const char *, int);
    int Initialise();
    bool ReadPackFile_005cd2c0(const char *, int);
    int Shutdown();
};

int Class_00500070::Func_00509cd0()
{
    ((EScriptVM *)((int)this + 0x9a34))->Initialise();
    ((EScriptVM *)((int)this + 0x9a34))->ReadPackFile_005cd2c0("common", 1);
    ((EScriptVM *)((int)this + 0x9a34))->DoFile("scripts/boot.lua", 0);
    return Func_00508b20(2, 1);
}

int Class_00500070::Func_00509d50()
{
    unsigned char v5;

    v5 = EScriptVM::CallFunctionf((int)this + 0x9a34, "run_hook", "s", "shutdown");
    ((EScriptVM *)((int)this + 0x9a34))->Shutdown();
    return Func_00508b20(2, 0);
}
