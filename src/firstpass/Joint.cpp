// First pass, Joint.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S64 { int m[16]; };
struct S256 { int m[64]; };

__declspec(align(16)) struct A64 { int m[16]; };
__declspec(align(16)) struct A352 { int m[88]; };

// globals, named after their address
extern char g_7933e0_c;
extern float g_795318_f;
extern float g_79531c_f;
extern float g_795320_f;
extern float g_795324_f;
extern int g_78bc20;
extern unsigned char g_793520_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V2_iii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int, int);
};

// member functions of any class
struct Unk {
    int Func_00413050(int, int);
    int Func_00433e50(int, int);
    int Func_0043c020(float, float, float);
    int Func_0046ddb0(int);
    int Func_0047e110(float, float, float);
    int Func_00491cb0();
    int Func_00492720();
    int Func_00492b70(int);
    int Func_00492bc0(int);
    int Func_00492ce0(int);
    void Func_00492d30();
    int Func_00492e20(int);
    int Func_00692700(int);
    int Func_00692760(int);
    int Func_0069f400(int);
};

int Func_006932c0(int, int, int);
int Func_006a6e10(int, int);
int Func_006a6e30(int, int, int);

class Class_00433e50 : public Unk {
public:
    int Func_00492720();

    char pad0[0xac];
    unsigned char m_ac;
    unsigned char m_ad;
};

class Class_00492b70 : public Unk {
public:
    int Func_00492b70(int a0);

    char pad0[0xa8];
    int m_a8;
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
    void InitFrom(const EJoint &joint, ESkeleton *skeleton);
    int Read(EStream &stream, unsigned int a1, ESkeleton *skeleton);
    void InitTransforms(const EMat4 *mat4);
    int UpdatePose(const EQuat &quat);
    void Pose(const EVec3 *vec3, const EVec3 *vec3_2, const EMat4 &mat4);
    int Construct();
    int GetSibling();
    int InitTransforms(int);
    int Pose(int, int, int);

    char pad0[0xa8];
    int m_a8;
    unsigned char m_ac;
    unsigned char m_ad;
    unsigned char m_ae;
    unsigned char m_af;
};

class EMesh : public Unk {
public:
    int GetInvInclusiveTrans();
};

class EModelJoint : public Unk {
public:
    void Destruct();
    void SetName(const char *str);
    int SetName(int);

    char pad0[0x5c];
    int m_5c;
};

class EStream : public Unk {
public:
    int StreamString_4b(char *, int);
};

class GameApp : public Unk {
public:
    int GetRenderCamera();
};

// EModelJoint::~EModelJoint()
void EModelJoint::Destruct()
{
    SetName(0);
}

// EModelJoint::SetName(char const*)
void EModelJoint::SetName(const char *str)
{
    if (m_5c != 0) {
        Func_006a6e30(m_5c, 8, 1);  // FreeFileName
        m_5c = 0;
    }
    if (str != 0) {
        m_5c = Func_006a6e10((int)str, 8);  // CopyFileName
    }
}

// EJoint::~EJoint()
void EJoint::Destruct()
{
}

// EJoint::InitFrom(EJoint const&, ESkeleton*)
void EJoint::InitFrom(const EJoint &joint, ESkeleton *skeleton)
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
    m_a8 = (int)skeleton;
    memcpy(this, (void *)&joint, 64);
    v26 = (int)this + 64;
    *(S64 *)v26 = *(S64 *)((int)&joint + 64);
    m_ac = *(unsigned char *)((int)&joint + 172);
    m_ad = *(unsigned char *)((int)&joint + 173);
    m_ae = *(unsigned char *)((int)&joint + 174);
    ((Bits8<0, 1> *)&m_af)->v = 1;
    ((Bits8<1, 1> *)&m_af)->v = ((Bits8<1, 1> *)&*(unsigned char *)((int)&joint + 175))->v;
    ((Bits8<2, 1> *)&m_af)->v = ((Bits8<2, 1> *)&*(unsigned char *)((int)&joint + 175))->v;
    ((Bits8<3, 1> *)&m_af)->v = ((Bits8<3, 1> *)&*(unsigned char *)((int)&joint + 175))->v;
    ((Bits8<4, 1> *)&m_af)->v = ((Bits8<4, 1> *)&*(unsigned char *)((int)&joint + 175))->v;
    ((Bits8<5, 1> *)&m_af)->v = ((Bits8<5, 1> *)&*(unsigned char *)((int)&joint + 175))->v;
    ((Bits8<6, 1> *)&m_af)->v = ((Bits8<6, 1> *)&*(unsigned char *)((int)&joint + 175))->v;
    ((Bits8<7, 1> *)&m_af)->v = ((Bits8<7, 1> *)&*(unsigned char *)((int)&joint + 175))->v;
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

// EJoint::Read(EStream&, unsigned int, ESkeleton*)
int EJoint::Read(EStream &stream, unsigned int a1, ESkeleton *skeleton)
{
    int v157;
    int v153;
    int v117;
    float v113;
    float v94;
    float v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    S256 v45;
    int v39;
    int v28;
    int v26;
    float v21;
    float v11;
    float v5;

    m_a8 = (int)skeleton;
    v26 = Elem<4, 96>(m_a8, m_ac);
    ((Bits8<0, 1> *)&m_af)->v = 0;
    ((EStream *)&stream)->StreamString_4b((char *)&v45, 255);
    ((EModelJoint *)v26)->SetName((int)&v45);
    m_a8 = (int)skeleton;
    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    ((V2_iii *)&stream)->Call(v26 + 64, 12);
    ((V2_iii *)&stream)->Call((int)&v21, 12);
    v113 = -1.0f;
    v94 = -1.0f;
    v93 = -1.0f;
    if ((unsigned char)(v21 == v113 && v11 == v94 && v5 == v93 ? 1 : 0)) {
        v117 = v26 + 76;
        *(float *)v117 = g_795318_f;
        *(float *)(v117 + 4) = g_79531c_f;
        *(float *)(v117 + 8) = g_795320_f;
        *(float *)(v117 + 12) = g_795324_f;
        ((Bits8<3, 1> *)&m_af)->v = 1;
    } else {
        ((Unk *)(v26 + 76))->Func_0069f400((int)&v21);
    }
    *(S12 *)((int)this + 156) = *(S12 *)(v26 + 64);
    v157 = v26 + 76;
    v153 = (int)this + 128;
    *(float *)v153 = *(float *)v157;
    *(float *)(v153 + 4) = *(float *)(v157 + 4);
    *(float *)(v153 + 8) = *(float *)(v157 + 8);
    *(float *)(v153 + 12) = *(float *)(v157 + 12);
    if ((unsigned int)a1 > 0x126) {
        ((V2_iii *)&stream)->Call((int)&v59, 2);
    }
    ((V2_iii *)&stream)->Call((int)&v28, 4);
    ((Bits8<2, 1> *)&m_af)->v = v28 != 0;
    if (((Bits8<2, 1> *)&m_af)->v) {
        v83 = 0;
        v91 = ((Bits8<2, 1> *)&m_af)->v ? (int)this + 176 : 0;
        v70 = 0;
        while ((unsigned int)v70 < v28) {
            *(unsigned char *)(v91 + 173) = m_ac;
            if (v83 != 0) {
                *(unsigned char *)(v83 + 174) = *(unsigned char *)(v91 + 172);
            }
            ((V2_iii *)&stream)->Call((int)&v92, 2);
            v83 = v91;
            v91 = ((EJoint *)v91)->Read(stream, a1, skeleton);
            v70 = v70 + 1;
        }
        return v91;
    } else {
        return (int)this + 176;
    }
}

// EJoint::InitTransforms(EMat4 const*)
void EJoint::InitTransforms(const EMat4 *mat4)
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
    *(S64 *)&v11 = *(S64 *)mat4;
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
    for (; v94 != 0; v94 = ((EJoint *)v94)->GetSibling()) {
        ((EJoint *)v94)->InitTransforms((int)&v11);
    }
}

// EJoint::UpdatePose(EQuat const&)
int EJoint::UpdatePose(const EQuat &quat)
{
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v39 = (int)this + 128;
    *(float *)v39 = *(float *)&quat;
    *(float *)(v39 + 4) = *(float *)((int)&quat + 4);
    *(float *)(v39 + 8) = *(float *)((int)&quat + 8);
    *(float *)(v39 + 12) = *(float *)((int)&quat + 12);
    v5 = 0;
    v28 = 1.0f;
    v26 = 1.0f;
    v21 = 1.0f;
    v45 = m_a8 + 20;
    if ((unsigned char)(*(float *)v45 == v28 && *(float *)(v45 + 4) == v26 && *(float *)(v45 + 8) == v21 ? 0 : 1)) {
        v5 = m_a8 + 20;
    }
    v11 = Func_00492720();
    if (v11 != 0) {
        return Pose(v5, v11 + 144, v11);
    }
    return Pose(v5, 0, (int)&g_7933e0_c);
}

int Class_00433e50::Func_00492720()
{
    return m_ad != 255 ? (int)this - m_ac * 176 + m_ad * 176 : 0;
}

// EJoint::Pose(EVec3 const*, EVec3 const*, EMat4 const&)
void EJoint::Pose(const EVec3 *vec3, const EVec3 *vec3_2, const EMat4 &mat4)
{
    int v24;
    int v19;
    int v8;
    A64 v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    S16 v83;
    A64 v70;
    int v59;
    A64 v45;
    A64 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S12 v5;

    memcpy(this, (void *)&mat4, 64);
    if (vec3_2 != 0) {
        v11 = ((Unk *)vec3_2)->Func_00413050((int)&v5, (int)this + 156);
        Func_0047e110(*(float *)v11, *(float *)(v11 + 4), *(float *)(v11 + 8));
    } else {
        v21 = (int)this + 156;
        Func_0047e110(*(float *)v21, *(float *)(v21 + 4), *(float *)(v21 + 8));
    }
    if (((Bits8<3, 1> *)&m_af)->v) {
        v26 = ((GameApp *)g_78bc20)->GetRenderCamera();
        v28 = ((EMesh *)*(int *)(m_a8 + 12))->GetInvInclusiveTrans();
        ((Unk *)v28)->Func_00433e50((int)&v39, v26 + 0x190);
        Func_0046ddb0((int)&v39);
    } else {
        v59 = ((Unk *)&v45)->Func_00692700((int)this + 128);
        if (g_793520_b) {
            Func_006932c0((int)this, (int)this, v59);
        } else {
            *(int *)((int)&v83 + 12) = Func_00433e50((int)&v70, v59);
            memcpy(this, (void *)*(int *)((int)&v83 + 12), 64);
        }
    }
    (*(float *)&v83) = 1.0f;
    *(float *)((int)&v83 + 4) = 1.0f;
    *(float *)((int)&v83 + 8) = 1.0f;
    v91 = (int)this + 144;
    if (*(float *)v91 == (*(float *)&v83) && *(float *)(v91 + 4) == *(float *)((int)&v83 + 4) && *(float *)(v91 + 8) == *(float *)((int)&v83 + 8)) {
        v92 = 0;
    } else {
        v92 = 1;
    }
    if ((unsigned char)v92) {
        v93 = (int)this + 144;
    } else {
        v93 = 0;
    }
    v94 = v93;
    v113 = Elem<4, 96>(m_a8, m_ac);
    v117 = (int)this + 64;
    memcpy((void *)v117, this, 64);
    if (vec3 != 0) {
        ((Unk *)((int)this + 64))->Func_00492e20((int)vec3);
    }
    if (v94 != 0) {
        ((Unk *)((int)this + 64))->Func_0043c020(*(float *)v94, *(float *)(v94 + 4), *(float *)(v94 + 8));
    }
    v153 = (int)this + 64;
    if (g_793520_b) {
        Func_006932c0(v153, v153, v113);
    } else {
        v8 = ((Unk *)v153)->Func_00433e50((int)&v157, v113);
        memcpy((void *)v153, (void *)v8, 64);
    }
    if (((Bits8<2, 1> *)&m_af)->v) {
        v19 = (int)this + 176;
    } else {
        v19 = 0;
    }
    v24 = v19;
    for (; v24 != 0; v24 = ((EJoint *)v24)->GetSibling()) {
        ((EJoint *)v24)->Pose((int)vec3, v94, (int)this);
    }
}

int Class_00492b70::Func_00492b70(int a0)
{
    A64 v5;

    v5 = *(A64 *)this;
    ((Unk *)((int)&v5 + 0x30))->Func_00492ce0(m_a8 + 0x14);
    *(A64 *)a0 = v5;
    return a0;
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
