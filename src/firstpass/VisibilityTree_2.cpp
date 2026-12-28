// First pass, VisibilityTree.cpp.

#include "firstpass.h"

struct S24 { int m[6]; };

struct N4 {
    char m[4];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

// globals, named after their address
extern char g_705540_c;

// classes that are only known from new, the number is the size
struct Q_0069c9c0_64 {
    Q_0069c9c0_64(int);
    void *operator new(size_t size) { return _aligned_malloc(size, 16); }
    char m[64];
};

// classes with a virtual destructor, the number is its slot
struct DV0 {
    virtual ~DV0();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
};
struct V2_iii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int, int);
};

// member functions of any class
struct Unk {
    void Func_00489a30();
    int Func_00489d90(int, bool);
    int Func_00489e20(int, int);
    int Func_00489eb0();
};

int Func_00489c70();
int Func_00489ca0();
int Func_00489d00();
int Func_006ed156(int, int, int);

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
    int Construct(EMemType);
    bool Read(EStream &, unsigned int, unsigned int);
    bool Walk(int, int, int, int);
};

class EVisibilityTree : public Unk {
public:
    bool Read(EStream &stream);
    unsigned char BoxVisible(const EBox3 &box3, unsigned int a1, const ESSECube &sseCube);
    void Part_00489780_1(int a100);
    int Part_00489780_8(int v113);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    char pad10[0x18];
    unsigned char m_28;
};

inline void EVisibilityTree::Part_00489780_1(int a100)
{
    m_8 = (unsigned int)((a100 + 1) * a100) >> 1;
}

struct K489780 {
    int m[5];
    K489780(int a, int b) { m[0] = (int)&g_705540_c; ((Unk *)this)->Func_00489e20(a, b); ((Unk *)this)->Func_00489eb0(); }
    void *operator new(size_t n) { return _aligned_malloc(n, 16); }
};

inline int EVisibilityTree::Part_00489780_8(int v113)
{
    return (unsigned int)((v113 + 1) * v113) >> 1;
}

// EVisibilityTree::Read(EStream&)
bool EVisibilityTree::Read(EStream &stream)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_0 = (int)new Q_0069c9c0_64(17);
    ((EOctree *)m_0)->Read(stream, 3, Slot(*(int *)((int)&stream + 8)));
    v26 = *(int *)(m_0 + 24);
    v11 = (v26 - 1) / 32 + 1;
    Part_00489780_1(*(int *)(m_0 + 24));
    Space<4>();
    m_4 = (int)new K489780(m_8, 17);
    v21 = ((int)new N4[v11]);
    v5 = (int)new K489780(v26, 0);
    v28 = 0;
    for (; v28 < *(int *)(m_0 + 24); v28 = v28 + 1) {
        ((V2_iii *)&stream)->Call(v21, K(4) * v11);
        Func_006ed156(*(int *)(v5 + 4), v21, v11 << 2);  // msvcr90.dll!memcpy
        v39 = v28;
        for (; v39 < *(int *)(m_0 + 24); v39 = v39 + 1) {
            Space<8>();
            v45 = (int)Enum((m_8 - Part_00489780_8(*(int *)(m_0 + 24) - v28))) + (v39 - v28);
            ((Unk *)m_4)->Func_00489d90(v45, (int)((int)Enum((1 << (unsigned int)v39 % 32 & ((int *)*(int *)(v5 + 4))[(unsigned int)v39 >> 5])) != 0));
        }
    }
    delete (FR *)v21;
    v21 = 0;
    delete (DV0 *)v5;
    v5 = 0;
    return true;
}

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
