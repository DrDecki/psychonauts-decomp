// First pass, Random.cpp.

#include "firstpass.h"

// globals, named after their address
extern int g_781d38_a[];

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V1_i {
    virtual void v0();
    virtual int Call();
};
struct V2_iii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int, int);
};
struct V3_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Call(int, int);
};

// member functions of any class
struct Unk {
    void Func_006a3ee0();
};

class Class_006a3ee0 : public Unk {
public:
    void Func_006a3ee0();

    char pad0[0x9d0];
    int m_9d0;
};

class ERand : public Unk {
public:
    int rand();
    int Seed(unsigned int);

    char pad0[0x4];
    int m_4;
    char pad8[0x62c];
    int m_634;
    char pad638[0x388];
    int m_9c0;
    int m_9c4;
    int m_9c8;
    int m_9cc;
    int m_9d0;
};

// ERand::rand()
int ERand::rand()
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    if (m_9c4 >= 0x270) {
        v21 = 0;
        if (m_9c4 == 0x271) {
            Seed(0x4d2);
        }
        v21 = 0;
        for (; v21 < 227; v21 = v21 + 1) {
            v5 = ((int *)((int)this + 4))[v21] & -0x80000000 | ((int *)((int)this + 8))[v21] & 0x7fffffff;
            ((int *)((int)this + 4))[v21] = v5 >> 1 ^ ((int *)((int)this + 0x638))[v21] ^ g_781d38_a[v5 & 1];
        }
        for (; v21 < 0x26f; v21 = v21 + 1) {
            v5 = ((int *)((int)this + 4))[v21] & -0x80000000 | ((int *)((int)this + 8))[v21] & 0x7fffffff;
            ((int *)((int)this + 4))[v21] = v5 >> 1 ^ ((int *)((int)this + -0x388))[v21] ^ g_781d38_a[v5 & 1];
        }
        v5 = m_9c0 & -0x80000000 | m_4 & 0x7fffffff;
        m_9c0 = v5 >> 1 ^ m_634 ^ g_781d38_a[v5 & 1];
        m_9c4 = 0;
    }
    v5 = ((int *)((int)this + 4))[m_9c4];
    m_9c4 = m_9c4 + 1;
    v5 = v5 >> 11 ^ v5;
    v5 = v5 << 7 & -0x62d3a980 ^ v5;
    v5 = v5 << 15 & -0x103a0000 ^ v5;
    v5 = v5 >> 18 ^ v5;
    m_9c8 = m_9c8 + 1;
    v11 = v5 % 0x7fff;
    if (m_9d0 != 0) {
        v26 = 0;
        v39 = m_9d0;
        v28 = (unsigned int)((V2_iii *)v39)->Call((int)&v26, K(4) * K(1)) >> 2;
    } else {
        if (m_9cc != 0) {
            v45 = m_9cc;
            ((V3_iii *)v45)->Call((int)&v11, K(4) * K(1));
        }
    }
    return v11;
}

void Class_006a3ee0::Func_006a3ee0()
{
    if (m_9d0 != 0) {
        ((V1_i *)m_9d0)->Call();
        m_9d0 = 0;
    }
}
