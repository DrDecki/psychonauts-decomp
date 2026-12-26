// First pass, GameInit.cpp.

#include "firstpass.h"

struct N4 {
    char m[4];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

struct N8 {
    char m[8];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

// member functions of any class
struct Unk {
    int Func_00508b20(int, int);
    int Func_00509cd0();
    int Func_00509d50();
    int Func_0050ac00(int, int);
    int Func_0050acc0();
};

class Class_004ed170 : public Unk {
public:
    int Func_00509cd0();
    int Func_00509d50();
};

class Class_0050ac00 : public Unk {
public:
    int Func_0050ac00(int a0, int a1);

    char pad0[0x4];
    int m_4;
    int m_8;
    char padc[0x8];
    int m_14;
};

class EScriptVM : public Unk {
public:
    static unsigned char CallFunctionf(int, const char *, const char *, const char *);
    int DoFile(const char *, int);
    int Initialise();
    bool ReadPackFile_005cd2c0(const char *, int);
    int Shutdown();
};

int Class_004ed170::Func_00509cd0()
{
    ((EScriptVM *)((int)this + 0x9a34))->Initialise();
    ((EScriptVM *)((int)this + 0x9a34))->ReadPackFile_005cd2c0("common", 1);
    ((EScriptVM *)((int)this + 0x9a34))->DoFile("scripts/boot.lua", 0);
    return Func_00508b20(2, 1);
}

int Class_004ed170::Func_00509d50()
{
    unsigned char v5;

    v5 = EScriptVM::CallFunctionf((int)this + 0x9a34, "run_hook", "s", "shutdown");
    ((EScriptVM *)((int)this + 0x9a34))->Shutdown();
    return Func_00508b20(2, 0);
}

int Class_0050ac00::Func_0050ac00(int a0, int a1)
{
    int v5;

    if (m_4 != 0) {
        v5 = m_4;
        _aligned_free((void *)v5);
    }
    m_4 = K((int)new N8[a1]);
    if (m_8 != 0) {
        delete (FR *)m_8;
    }
    m_8 = ((int)new N4[a1]);
    Space<4>();
    m_14 = a1;
    return Func_0050acc0();
}
