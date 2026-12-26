// First pass, HistoryManager.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };

// globals, named after their address
extern char g_78d388_c;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct W16_iiiiiii {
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
    virtual void v15();
    virtual int __stdcall Call(int, int, int, int, int, int);
};
struct W23_iiiiiiiii {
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
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual int __stdcall Call(int, int, int, int, int, int, int, int);
};

extern "C" __declspec(dllimport) int __stdcall GetDesktopWindow();

// member functions of any class
struct Unk {
    bool Func_0067bc90(int, int);
    int Func_0067c1f0(int);
    bool Func_0067c8d0();
    int Func_0067cc00(int);
    int Func_0067cd70(S12, int);
    int Func_0067d370(int, int, int);
    int Func_0067d6e0(int);
};

int Func_00465670(int);
int Func_004657e0(int);
int Func_00688e70(int);

class Class_0067a9e0 : public Unk {
public:
    bool Func_0067bc90(int a0, int a1);

    char pad0[0x24];
    int m_24;
    char pad28[0x2ac];
    float m_2d4;
    char pad2d8[0x1364];
    int m_163c;
    int m_1640;
    int m_1644;
    unsigned char m_1648;
};

bool Class_0067a9e0::Func_0067bc90(int a0, int a1)
{
    float v83;
    float v70;
    float v59;
    int v45;
    float v39;
    float v28;
    float v26;
    int v21;
    int v11;
    int v5;

    if (a0 == 0) {
        a0 = GetDesktopWindow();
    }
    m_1644 = a0;
    v11 = 1;
    v45 = 0;
    ((Unk *)((int)this + 0x2d8))->Func_0067d370(*(int *)m_24, v45, v11);
    if (!Func_0067c8d0()) {
        return false;
    }
    Func_0067c1f0(a1);
    v5 = 66;
    v5 = v5 | 4;
    v21 = ((W16_iiiiiii *)*(int *)m_24)->Call(v45, v11, a0, v5, m_24 + 0x148, m_24 + 4);
    if (v21 < 0) {
        Func_00688e70(v21);
        v5 = v5 & -65;
        v5 = v5 | 32;
        v21 = ((W16_iiiiiii *)*(int *)m_24)->Call(v45, v11, a0, v5, m_24 + 0x148, m_24 + 4);
        if (v21 < 0) {
            Func_00688e70(v21);
            Func_004657e0(103);
            return false;
        }
    }
    Func_00465670(*(int *)(m_24 + 4));
    ((Unk *)((int)this + 0x2d8))->Func_0067d6e0(*(int *)(m_24 + 4));
    m_1648 = 0;
    m_163c = 0;
    m_1640 = 0;
    Func_0067cc00(0);
    ((W23_iiiiiiiii *)*(int *)(m_24 + 4))->Call(0x280, 0x1e0, 1, 1, 21, 0, (int)&g_78d388_c, 0);
    v83 = m_2d4;
    v70 = m_2d4;
    v59 = m_2d4;
    v39 = v83;
    v28 = v70;
    v26 = v59;
    Func_0067cd70(*(S12 *)&v39, 1);
    return true;
}
