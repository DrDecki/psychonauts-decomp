// First pass, Joint.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S64 { int m[16]; };

__declspec(align(16)) struct A64 { int m[16]; };
__declspec(align(16)) struct A352 { int m[88]; };

// globals, named after their address
extern unsigned char g_793520_b;

// member functions of any class
struct Unk {
    int Func_00433e50(int, int);
    int Func_004378b0();
    int Func_0047e110(float, float, float);
    int Func_00491ab0(int);
    int Func_00491cb0();
    int Func_004923d0(int);
    int Func_00492720();
    int Func_00492bc0(int);
    int Func_00492ce0(int);
    void Func_00492d30();
    int Func_00492e20(int);
    int Func_00692700(int);
    int Func_00692760(int);
};

int Func_006932c0(int, int, int);
int Func_006a6e10(int, int);
int Func_006a6e30(int, int, int);

class Class_00492720 : public Unk {
public:
    int Func_00492720();

    char pad0[0xac];
    unsigned char m_ac;
    unsigned char m_ad;
};

class Class_00492bc0 : public Unk {
public:
    int Func_00492bc0(int a0);

    S64 m_0;
    char pad40[0x68];
    int m_a8;
};

class Class_00492ce0 : public Unk {
public:
    int Func_00492ce0(int a0);
    int Func_00492e20(int a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_00492d30 : public Unk {
public:
    void Func_00492d30();

    char pad0[0xc];
    float m_c;
    char pad10[0xc];
    float m_1c;
    char pad20[0xc];
    float m_2c;
};

class EJoint : public Unk {
public:
    void Destruct();
    void InitFrom(int a0, int a1);
    void InitTransforms(int a0);
    int Construct();

    char pad0[0xa8];
    int m_a8;
    unsigned char m_ac;
    unsigned char m_ad;
    unsigned char m_ae;
    unsigned char m_af;
};

class EModelJoint : public Unk {
public:
    void Destruct();
    void SetName(int a0);

    char pad0[0x5c];
    int m_5c;
};

// EModelJoint::~EModelJoint()
void EModelJoint::Destruct()
{
    Func_00491ab0(0);  // EModelJoint::SetName(char const*)
}

// EModelJoint::SetName(char const*)
void EModelJoint::SetName(int a0)
{
    if (m_5c != 0) {
        Func_006a6e30(m_5c, 8, 1);  // FreeFileName
        m_5c = 0;
    }
    if (a0 != 0) {
        m_5c = Func_006a6e10(a0, 8);  // CopyFileName
    }
}

// EJoint::~EJoint()
void EJoint::Destruct()
{
}

// EJoint::InitFrom(EJoint const&, ESkeleton*)
void EJoint::InitFrom(int a0, int a1)
{
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    A352 v11;
    int v5;

    v5 = 2;
    v21 = (int)&v11;
    while ((v5 = v5 - 1) >= 0) {
        ((EJoint *)v21)->Construct();
        v21 = v21 + 176;
    }
    m_a8 = a1;
    memcpy(this, (void *)a0, 64);
    v26 = (int)this + 64;
    *(S64 *)v26 = *(S64 *)(a0 + 64);
    m_ac = *(unsigned char *)(a0 + 172);
    m_ad = *(unsigned char *)(a0 + 173);
    m_ae = *(unsigned char *)(a0 + 174);
    ((Bits8<0, 1> *)&m_af)->v = 1;
    ((Bits8<1, 1> *)&m_af)->v = ((Bits8<1, 1> *)&*(unsigned char *)(a0 + 175))->v;
    ((Bits8<2, 1> *)&m_af)->v = ((Bits8<2, 1> *)&*(unsigned char *)(a0 + 175))->v;
    ((Bits8<3, 1> *)&m_af)->v = ((Bits8<3, 1> *)&*(unsigned char *)(a0 + 175))->v;
    ((Bits8<4, 1> *)&m_af)->v = ((Bits8<4, 1> *)&*(unsigned char *)(a0 + 175))->v;
    ((Bits8<5, 1> *)&m_af)->v = ((Bits8<5, 1> *)&*(unsigned char *)(a0 + 175))->v;
    ((Bits8<6, 1> *)&m_af)->v = ((Bits8<6, 1> *)&*(unsigned char *)(a0 + 175))->v;
    ((Bits8<7, 1> *)&m_af)->v = ((Bits8<7, 1> *)&*(unsigned char *)(a0 + 175))->v;
    v28 = Elem<4, 96>(m_a8, m_ac);
    *(S12 *)((int)this + 156) = *(S12 *)(v28 + 64);
    v39 = v28 + 76;
    v45 = (int)this + 128;
    *(float *)v45 = *(float *)v39;
    *(float *)(v45 + 4) = *(float *)(v39 + 4);
    *(float *)(v45 + 8) = *(float *)(v39 + 8);
    *(float *)(v45 + 12) = *(float *)(v39 + 12);
    v59 = 2;
    v70 = (int)&v11;
    v70 = K(176) * v59 + v70;
    while ((v59 = v59 - 1) >= 0) {
        v70 = v70 - 176;
        ((Unk *)v70)->Func_00491cb0();  // EJoint::~EJoint()
    }
}

// EJoint::InitTransforms(EMat4 const*)
void EJoint::InitTransforms(int a0)
{
    int v94;
    int v93;
    int v92;
    A64 v91;
    int v83;
    int v70;
    A64 v59;
    int v45;
    A64 v39;
    int v28;
    A64 v26;
    int v21;
    A64 v11;
    int v5;

    v5 = Elem<4, 96>(m_a8, m_ac);
    *(S64 *)&v11 = *(S64 *)a0;
    v21 = (int)this + 156;
    ((Unk *)&v11)->Func_0047e110(*(float *)v21, *(float *)(v21 + 4), *(float *)(v21 + 8));
    if (!((Bits8<3, 1> *)&m_af)->v) {
        v28 = ((Unk *)&v26)->Func_00692700((int)this + 128);
        if (g_793520_b) {
            Func_006932c0((int)&v11, (int)&v11, v28);
        } else {
            v45 = ((Unk *)&v11)->Func_00433e50((int)&v39, v28);
            memcpy((void *)&v11, (void *)v45, 64);
        }
    } else {
        ((Unk *)&v11)->Func_00492d30();
    }
    v70 = ((Unk *)&v11)->Func_00692760((int)&v59);
    memcpy((void *)v5, (void *)v70, 64);
    v83 = Elem<4, 96>(m_a8, m_ac);
    ((Unk *)&v11)->Func_00433e50((int)&v91, v83);
    v92 = (int)this + 64;
    memcpy((void *)v92, (void *)&v91, 64);
    if (((Bits8<2, 1> *)&m_af)->v) {
        v93 = (int)this + 176;
    } else {
        v93 = 0;
    }
    v94 = v93;
    for (; v94 != 0; v94 = ((Unk *)v94)->Func_004378b0()) {  // EBone::GetNext
        ((Unk *)v94)->Func_004923d0((int)&v11);  // EJoint::InitTransforms(EMat4 const*)
    }
}

int Class_00492720::Func_00492720()
{
    return m_ad != 255 ? (int)this - m_ac * 176 + m_ad * 176 : 0;
}

int Class_00492bc0::Func_00492bc0(int a0)
{
    A64 v5;

    *(S64 *)&v5 = m_0;
    ((Unk *)&v5)->Func_00492e20(m_a8 + 20);
    memcpy((void *)a0, (void *)&v5, 64);
    return a0;
}

int Class_00492ce0::Func_00492ce0(int a0)
{
    m_0 = m_0 * *(float *)a0;
    m_4 = m_4 * *(float *)(a0 + 4);
    m_8 = m_8 * *(float *)(a0 + 8);
    return (int)this;
}

void Class_00492d30::Func_00492d30()
{
    float v21;
    float v11;
    float v5;

    v5 = m_c;
    *(float *)((int)this + (K(0) << 4)) = 1.0f;
    *(float *)((int)this + (K(0) << 4) + 4) = 0.0f;
    *(float *)((int)this + (K(0) << 4) + 8) = 0.0f;
    *(float *)((int)this + (K(0) << 4) + 12) = v5;
    v11 = m_1c;
    *(float *)((int)this + (K(1) << 4)) = 0.0f;
    *(float *)((int)this + (K(1) << 4) + 4) = 1.0f;
    *(float *)((int)this + (K(1) << 4) + 8) = 0.0f;
    *(float *)((int)this + (K(1) << 4) + 12) = v11;
    v21 = m_2c;
    *(float *)((int)this + (K(2) << 4)) = 0.0f;
    *(float *)((int)this + (K(2) << 4) + 4) = 0.0f;
    *(float *)((int)this + (K(2) << 4) + 8) = 1.0f;
    *(float *)((int)this + (K(2) << 4) + 12) = v21;
}

int Class_00492ce0::Func_00492e20(int a0)
{
    Func_00492ce0(a0);
    ((Unk *)((int)this + 16))->Func_00492ce0(a0);
    ((Unk *)((int)this + 32))->Func_00492ce0(a0);
    return ((Unk *)((int)this + 48))->Func_00492ce0(a0);
}
