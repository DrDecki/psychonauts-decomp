// First pass, functions 0x00420000 to 0x0042ffff.

#include "firstpass.h"

struct S56 { int m[14]; };
struct S60 { int m[15]; };

// globals, named after their address
extern char g_7831f8_c;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V3_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Call();
};

// member functions of any class
struct Unk {
    int Func_004187e0();
    int Func_00420400(int);
    int Func_00420ce0();
    int Func_00420d40();
    int Func_00421070(int);
    int Func_004212e0(int, int, int);
    void Func_004214c0(int, unsigned char);
    int Func_00422650();
    int Func_004228c0();
    int Func_005cfb20(int, int);
};

class Class_00420ce0 : public Unk {
public:
    int Func_00420ce0();
};

class Class_004214c0 : public Unk {
public:
    void Func_004214c0(int a0, unsigned char a1);

    char pad0[0x2c];
    int m_2c;
    char pad30[0x34];
    int m_64;
};

class EEntity : public Unk {
public:
    int Func_00420d40();

    char pad0[0xc];
    int m_c;
    int m_10;
    char pad14[0x50];
    int m_64;
};

int Class_00420ce0::Func_00420ce0()
{
    S56 v11;
    S60 v5;

    ((Unk *)((int)this + 224))->Func_00422650();
    ((Unk *)((int)this + 212))->Func_004187e0();
    ((Unk *)((int)this + 200))->Func_004187e0();
    ((Unk *)((int)this + 188))->Func_004187e0();
    return ((Unk *)((int)this + 176))->Func_004228c0();
}

int EEntity::Func_00420d40()
{
    if (m_c != 0) {
        ((Unk *)(g_78bc20 + 0x9a34))->Func_005cfb20(m_c, 0);
    }
    ((V3_i *)(int)Enum(m_10))->Call();
    ((Unk *)&g_7831f8_c)->Func_00420400((int)this);
    ((Bits32<0, 2> *)&m_64)->v = 1;
    return Func_00421070(0);
}

void Class_004214c0::Func_004214c0(int a0, unsigned char a1)
{
    m_64 = m_64 | 8;
    ((Bits32<4, 1> *)&m_64)->v = a1;
    m_2c = a0;
    Func_004212e0(a0, a1, 1);
}
