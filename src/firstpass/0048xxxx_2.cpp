// First pass, functions 0x00480000 to 0x0048ffff.

#include "firstpass.h"

struct S64 { int m[16]; };

// globals, named after their address
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V4_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int Call(int, int);
};

// member functions of any class
struct Unk {
    int Func_0040aeb0(int, int);
    int Func_004833f0(int, int);
    int Func_00483550(int, int, int);
    int Func_00485700(int);
    int Func_00486550();
    int Func_00486620(int);
    int Func_00486830(int, int);
    void Func_00489a30();
    bool Func_0069d5a0(int, int, int, int);
};

int Func_00489ca0();
int Func_00489d00();

class Class_00483320 : public Unk {
public:
    int Func_004833f0(int a0, int a1);
};

class Class_00485550 : public Unk {
public:
    int Func_00486830(int a0, int a1);

    char pad0[0x34];
    int m_34;
    int m_38;
    char pad3c[0x44];
    int m_80;
};

class Class_00489a30 : public Unk {
public:
    void Func_00489a30();

    int m_0;
};

int Class_00483320::Func_004833f0(int a0, int a1)
{
    int v45;
    unsigned short v39;
    unsigned short v28;
    int v26;
    int v21;
    unsigned short v11;
    unsigned short v5;

    ((Unk *)a0)->Func_0040aeb0((int)&v11, 2);  // EFileReader::ReadBytes
    v5 = 0;
    if (v11 == 0xfdfd) {
        ((Unk *)a0)->Func_0040aeb0((int)&v5, 2);  // EFileReader::ReadBytes
        ((Unk *)a0)->Func_0040aeb0((int)&v11, 2);  // EFileReader::ReadBytes
    }
    while (v11 == 0xffff) {
        ((Unk *)a0)->Func_0040aeb0((int)&v28, 2);  // EFileReader::ReadBytes
        v26 = v28;
        ((Unk *)a0)->Func_0040aeb0((int)&v21, 4);  // EFileReader::ReadBytes
        v45 = *(int *)(g_78bc20 + 0x9570);
        if (v26 == v45) {
            ((Unk *)a0)->Func_0040aeb0((int)&v39, 2);  // EFileReader::ReadBytes
            Func_00483550(a0, v39, v5);
        } else {
            ((V4_iii *)(int)Enum(*(int *)(a0 + 16)))->Call(v21, 1);
        }
        ((Unk *)a0)->Func_0040aeb0((int)&v11, 2);  // EFileReader::ReadBytes
    }
    return Func_00483550(a0, v11, v5);
}

int Class_00485550::Func_00486830(int a0, int a1)
{
    int v11;
    int v5;

    m_34 = a0;
    v11 = (int)this + 64;
    *(S64 *)v11 = *(S64 *)(a1 + 64);
    if (((SBits<1, 1> *)&*(int *)(a1 + 128))->v) {
        m_80 = m_80 | 2;
        v5 = (int)_aligned_malloc(48, 16);
        m_38 = v5 != 0 ? ((Unk *)v5)->Func_00486550() : 0;
        ((Unk *)m_38)->Func_00486620(*(int *)(a1 + 56));
    } else {
        m_38 = *(int *)(a1 + 56);
    }
    ((Bits32<0, 1> *)&m_80)->v = ((SBits<0, 1> *)&*(int *)(a1 + 128))->v;
    return Func_00485700(a1);
}

void Class_00489a30::Func_00489a30()
{
    ((Unk *)m_0)->Func_0069d5a0((int)&Func_00489ca0, (int)&Func_00489d00, 0, 0);
}
