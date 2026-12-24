// First pass, functions 0x00650000 to 0x0065ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S36 { int m[9]; };

// globals, named after their address
extern int g_781d90;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V15_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual int Call();
};

extern "C" __declspec(dllimport) int __stdcall GetSystemTime(int);

// member functions of any class
struct Unk {
    int Func_00485280();
    bool Func_006531e0();
    int Func_00654030(const char *);
    int Func_00655f80();
    int Func_00659730();
    void Func_00659bb0();
    int Func_0065a080();
    int Func_006736c0();
    int Func_00674e70();
    int Func_006a9310(int, const char *, int, int);
};

int Func_00659d00();

class Class_006531e0 : public Unk {
public:
    bool Func_006531e0();

    int m_0;
    char pad4[0x1cc];
    int m_1d0;
};

class ELevelPage : public Unk {
public:
    void Func_00659bb0();

    int m_0;
    char pad4[0xe0];
    int m_e4;
    char pade8[0x50];
    int m_138;
    char pad13c[0x4];
    int m_140;
    char pad144[0x18];
    int m_15c;
    char pad160[0xfe];
    unsigned char m_25e;
    char pad25f[0x21];
    int m_280;
};

bool Class_006531e0::Func_006531e0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (Bool(m_0 != 0)) {
        v21 = *(int *)(m_1d0 + 0x100);
        if (!_stricmp((const char *)((Unk *)v21)->Func_00655f80(), "SaveGameMenu")) {
            v5 = Func_00654030("SaveGameMenu");
            if (v5 != 0) {
                ((Unk *)v5)->Func_00674e70();
            }
            return true;
        } else {
            v26 = *(int *)(m_1d0 + 0x100);
            if (!_stricmp((const char *)((Unk *)v26)->Func_00655f80(), "LoadGameMenu")) {
                v11 = Func_00654030("LoadGameMenu");
                if (v11 != 0) {
                    ((Unk *)v11)->Func_006736c0();
                }
                return true;
            }
        }
    }
    return false;
}

void ELevelPage::Func_00659bb0()
{
    S36 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S8 v11;
    int v5;

    GetSystemTime((int)this + 0x260);
    ((Unk *)((int)this + 0x138))->Func_00485280();
    ((V15_i *)this)->Call();
    v21 = *(int *)(g_78bc20 + 0x83a0);
    ((Unk *)g_781d90)->Func_006a9310((int)this + 0x138, "Levels", v21, 1);
    v26 = (unsigned int)m_138 >> 5 & 0x7ffffff;
    qsort((void *)(K(0) * 12 + m_140), v26, 12, (int (__cdecl *)(const void *, const void *))(int)&Func_00659d00);
    v28 = (unsigned int)m_138 >> 5 & 0x7ffffff;
    m_e4 = v28 - 1;
    Func_0065a080();
    v39 = m_280;
    v5 = v39;
    if (v5 != 0) {
        v45 = v5;
        v5 = *(int *)v5;
        m_15c = *(int *)(v45 + 8);
        (int)strncpy((char *)((int)this + 0x160), (const char *)(m_15c + 1), 255);
        m_25e = 0;
    }
    ((Unk *)((int)this + 0x138))->Func_00485280();
    Func_00659730();
}
