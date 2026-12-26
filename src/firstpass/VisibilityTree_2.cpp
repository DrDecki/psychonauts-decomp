// First pass, VisibilityTree.cpp.

#include "firstpass.h"

struct S24 { int m[6]; };

// member functions of any class
struct Unk {
    void Func_00489a30();
};

int Func_00489c70();
int Func_00489ca0();
int Func_00489d00();

class Class_00489a30 : public Unk {
public:
    void Func_00489a30();

    int m_0;
};

class DFMath : public Unk {
public:
    static bool TestIntersection_00696240(const EBox3 &, const ESSECube &);
};

class EOctree : public Unk {
public:
    bool Walk(int, int, int, int);
};

class EVisibilityTree : public Unk {
public:
    unsigned char BoxVisible(const EBox3 &box3, unsigned int a1, const ESSECube &sseCube);

    int m_0;
    char pad4[0x8];
    int m_c;
    char pad10[0x18];
    unsigned char m_28;
};

void Class_00489a30::Func_00489a30()
{
    ((EOctree *)m_0)->Walk((int)&Func_00489ca0, (int)&Func_00489d00, 0, 0);
}

// EVisibilityTree::BoxVisible(EBox3 const&, unsigned int, ESSECube const&)
unsigned char EVisibilityTree::BoxVisible(const EBox3 &box3, unsigned int a1, const ESSECube &sseCube)
{
    if (DFMath::TestIntersection_00696240(box3, sseCube)) {
        return 1;
    }
    m_c = a1 & -0x400001;
    *(S24 *)((int)this + 16) = *(S24 *)&box3;
    m_28 = 0;
    ((EOctree *)m_0)->Walk(0, (int)&Func_00489c70, (int)this, (int)&box3);
    return m_28;
}
