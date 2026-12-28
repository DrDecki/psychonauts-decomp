// First pass, RigidBody.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern char g_713434_c;
extern char g_7138c0_c;
extern char g_7138c8_c;
extern char g_7138d0_c;
extern float g_704fa4_f;
extern float g_7138a8_f;
extern float g_78cf30_f;
extern float g_78cf34_f;
extern float g_795318_f;
extern float g_79531c_f;
extern float g_795320_f;
extern float g_795324_f;
extern int g_77ecfc;
extern int g_78bc1c;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_iiii {
    virtual int Call(int, int, int);
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_00413050(int, int);
    int Func_004130b0(int);
    int Func_004136d0(int, int);
    int Func_004137f0(int, int);
    int Func_00418ca0(int, int, int, int);
    int Func_00445b80();
    int Func_00445b80(int);
    int Func_0045aaa0(int, float);
    int Func_004942e0(int, int);
    int Func_005d9700(int);
    int Func_005f56d0();
    int Func_005f5960();
    int Func_005f5fc0(int);
    int Func_005f6360();
    int Func_005f6750(float);
    int Func_005f6790(float);
    int Func_005f6920(int);
    int Func_005f6f10(int);
    int Func_005f6fd0(int, int);
    int Func_005f6fd0(int, unsigned char);
    int Func_005f7040();
    int Func_0069bd70(int);
    int Func_0069f320(int, int);
    int Func_0069f3b0(int);
    int Func_0069f3b0(int, int);
    int Func_0069f590(int);
};

int Func_004135c0(int, float, int);
float NormalizeAngle(float);

class Class_00407c90 : public Unk {
public:
    int Func_005f7040();

    int m_0;
};

class Class_004130b0 : public Unk {
public:
    int Func_005f6920(int a0);
};

class Class_005f56d0 : public Unk {
public:
    int Func_005f56d0();

    float m_0;
    float m_4;
    float m_8;
};

class Class_005f5fc0 : public Unk {
public:
    int Func_005f5fc0(int a0);

    S12 m_0;
};

class Class_005f6360 : public Unk {
public:
    int Func_005f6360();

    float m_0;
    float m_4;
    float m_8;
};

class Class_005f6f10 : public Unk {
public:
    int Func_005f6f10(int a0);
};

class Class_005f6fd0 : public Unk {
public:
    int Func_005f6fd0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class ERBSpring : public Unk {
public:
    int Construct(float a0, float a1, const EVec3 *vec3, const EVec3 *vec3_2);
    int Apply(const ERigidBody &rigidBody, const ERBState &rbState, Forces &forces);

    int m_0;
    float m_4;
    float m_8;
};

class ERBTorqueSpring : public Unk {
public:
    int Construct(float a0, float a1, float a2, float a3, float a4, float a5);
    void SetK(float a0);
    void SetB(float a0);
    int Apply(const ERigidBody &rigidBody, const ERBState &rbState, Forces &forces);

    int m_0;
    float m_4;
    float m_8;
};

class ERBWaterSpring : public Unk {
public:
    int Construct(float a0, float a1, float a2, float a3, const EVec3 &vec3);
    int Apply(const ERigidBody &rigidBody, const ERBState &rbState, Forces &forces);

    int m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
    float m_18;
};

class ERigidBody : public Unk {
public:
    int Construct(EEntity *entity);
    int Destruct();
    int AddAffector(ERBAffector *rbAffector);
    int ClearAffectors();
    void SetMass(float a0);
    void SetMassDistribution(const EVec3 &vec3);
    void RecalculateTensor();
    void ApplyImpulse(const EVec3 &vec3, const EVec3 &vec3_2);
    int CalculateForces(const ERBState &rbState, int a1, float a2);
    void ApplyForces(const Forces &forces, float a1, const ERBState &rbState, ERBState &rbState2);
    int GetState(float a0);
    int ApplyForces(int, float, int, int);
    int CalculateForces(const ERBState &, Forces &, float);
    int Part_005f5aa0_1(S8 &a100, int a101, int a102);

    int m_0;
    char pad4[0x40];
    float m_44;
    float m_48;
    float m_4c;
    float m_50;
    float m_54;
    float m_58;
    float m_5c;
    float m_60;
    float m_64;
    float m_68;
    char pad6c[0x2c];
    int m_98;
    unsigned char m_9c;
};

class EVec3 : public Unk {
public:
    int Cross(int, int);
    float Dot(const EVec3 &);
};

// ERigidBody::ERigidBody(EEntity*)
int ERigidBody::Construct(EEntity *entity)
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S16 v5;

    m_0 = (int)entity;
    ((Unk *)((int)this + 4))->Func_005f56d0();
    m_44 = 1.0f;
    v11 = (int)this + 72;
    *(float *)v11 = 1.0f;
    *(float *)(v11 + 4) = 1.0f;
    *(float *)(v11 + 8) = 1.0f;
    v21 = (int)this + 84;
    *(float *)v21 = 1.0f;
    *(float *)(v21 + 4) = 1.0f;
    *(float *)(v21 + 8) = 1.0f;
    v26 = (int)this + 96;
    *(float *)v26 = 1.0f;
    *(float *)(v26 + 4) = 1.0f;
    *(float *)(v26 + 8) = 1.0f;
    v28 = (int)this + 108;
    *(float *)v28 = 1.0f;
    *(float *)(v28 + 4) = 1.0f;
    *(float *)(v28 + 8) = 1.0f;
    v39 = (int)this + 120;
    *(float *)v39 = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)(v39 + 8) = 0.0f;
    v45 = (int)this + 132;
    *(float *)v45 = 0.0f;
    *(float *)(v45 + 4) = 0.0f;
    *(float *)(v45 + 8) = 0.0f;
    ((Unk *)((int)this + 144))->Func_005f6fd0(0, 0);
    m_9c = 0;
    *(S12 *)((int)this + 4) = g_7952b8_v3;
    *(S12 *)((int)this + 16) = g_7952b8_v3;
    v59 = (int)this + 28;
    *(float *)v59 = g_795318_f;
    *(float *)(v59 + 4) = g_79531c_f;
    *(float *)(v59 + 8) = g_795320_f;
    *(float *)(v59 + 12) = g_795324_f;
    *(S12 *)((int)this + 44) = g_7952b8_v3;
    *(S12 *)((int)this + 56) = g_7952b8_v3;
    return (int)this;
}

int Class_005f56d0::Func_005f56d0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    m_8 = 0.0f;
    m_4 = 0.0f;
    m_0 = 0.0f;
    v5 = (int)this + 12;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 24;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 12) = 1.0f;
    v21 = (int)this + 40;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v26 = (int)this + 52;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    return (int)this;
}

// ERigidBody::~ERigidBody()
int ERigidBody::Destruct()
{
    S52 v5;

    ClearAffectors();
    return ((Unk *)((int)this + 144))->Func_005f7040();
}

// ERigidBody::AddAffector(ERBAffector*)
int ERigidBody::AddAffector(ERBAffector *rbAffector)
{
    int v39;
    S8 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v39 = (int)this + 144;
    v11 = ((Unk *)v39)->Func_00408bc0(4, 1, 0);
    if (K(1)) {
        v21 = v11;
        for (; v21 < v11 + 1; v21 = v21 + 1) {
            v26 = *(int *)(v39 + 8) + v21 * 4;
        }
    }
    v5 = v11;
    ((int *)m_98)[v5] = (int)rbAffector;
    return v5;
}

// ERigidBody::ClearAffectors()
int ERigidBody::ClearAffectors()
{
    int v28;
    S24 v26;
    int v21;
    int v11;
    S8 v5;

    v5.m[0] = (int)this + 144;
    v5.m[1] = 0;
    for (; Bool((int)((unsigned int)v5.m[1] < ((unsigned int)*(int *)v5.m[0] >> 5 & 0x7ffffff))); v5.m[1] = v5.m[1] + 1) {
        v11 = *(int *)((Iter<0, 8, 4> *)&v5)->At();
        _aligned_free((void *)v11);
    }
    v28 = (int)this + 144;
    if (K(1)) {
        v21 = 0;
        for (; (unsigned int)v21 < ((unsigned int)*(int *)v28 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        }
    }
    return ((Unk *)v28)->Func_00408960(4, 0);
}

// ERigidBody::SetMass(float)
void ERigidBody::SetMass(float a0)
{
    m_44 = a0 * g_7138a8_f;
    if (m_44 <= 0.0f) {
        m_44 = 1e+01f;
    }
    Func_005f5960();  // ERigidBody::RecalculateTensor()
}

// ERigidBody::SetMassDistribution(EVec3 const&)
void ERigidBody::SetMassDistribution(const EVec3 &vec3)
{
    *(S12 *)((int)this + 108) = *(S12 *)&vec3;
    Func_005f5960();  // ERigidBody::RecalculateTensor()
}

// ERigidBody::RecalculateTensor()
void ERigidBody::RecalculateTensor()
{
    float v59;
    float v45;
    float v39;
    S12 v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = m_44 / 3.0f;
    ((Unk *)((int)this + 108))->Func_00413050((int)&v26, (int)this + 108);
    m_48 = (v21 + v11) * v5;
    m_4c = (v26 + v11) * v5;
    m_50 = (v26 + v21) * v5;
    m_54 = 1.0f / m_48;
    m_58 = 1.0f / m_4c;
    m_5c = 1.0f / m_50;
    v39 = m_48;
    m_60 = RetF((float)sqrt(v39));
    v45 = m_4c;
    m_64 = RetF((float)sqrt(v45));
    v59 = m_50;
    m_68 = KD((float)sqrt(v59));
}

// ERigidBody::ApplyImpulse(EVec3 const&, EVec3 const&)
void ERigidBody::ApplyImpulse(const EVec3 &vec3, const EVec3 &vec3_2)
{
    *(S12 *)((int)this + 120) = *(S12 *)&vec3;
    *(S12 *)((int)this + 132) = *(S12 *)&vec3_2;
}

inline int ERigidBody::Part_005f5aa0_1(S8 &a100, int a101, int a102)
{
    return ((V0_iiii *)*(int *)Elem<8, 4>(a100.m[0], a100.m[1]))->Call((int)this, a101, a102);
}

// ERigidBody::CalculateForces(ERBState const&, Forces&, float)
int ERigidBody::CalculateForces(const ERBState &rbState, int a1, float a2)
{
    S28 v198;
    S60 v194;
    int v190;
    int v148;
    S12 v144;
    S24 v140;
    int v106;
    int v102;
    S12 v96;
    S28 v85;
    int v80;
    float v43;
    float v38;
    float v34;
    S12 v24;
    S12 v19;
    S16 v8;
    S12 v157;
    S12 v153;
    S12 v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    int v28;
    int v26;
    S8 v21;
    S12 v11;
    S12 v5;

    v70 = 0.0f;
    v59 = 0.0f;
    v45 = 0.0f;
    *(S12 *)a1 = *(S12 *)&v70;
    v92 = 0.0f;
    v91 = 0.0f;
    v83 = 0.0f;
    *(S12 *)(a1 + 12) = *(S12 *)&v92;
    v113 = 0.0f;
    v94 = 0.0f;
    v93 = 0.0f;
    v80 = (int)this + 120;
    if ((unsigned char)(*(float *)v80 == v113 && *(float *)(v80 + 4) == v94 && *(float *)(v80 + 8) == v93 ? 0 : 1)) {
        v106 = ((Unk *)((int)this + 120))->Func_0045aaa0((int)&v117, a2);
        ((Unk *)(a1 + 12))->Func_004130b0(v106);
        v102 = ((Unk *)((int)this + 132))->Func_00401e20((int)&v85, (int)&rbState);
        ((EVec3 *)v102)->Cross((int)&v96, v106);
        ((Unk *)a1)->Func_004130b0((int)&v96);
        *(S12 *)((int)this + 120) = g_7952b8_v3;
        *(S12 *)((int)this + 132) = g_7952b8_v3;
    }
    v21.m[0] = (int)this + 144;
    v21.m[1] = 0;
    for (; Bool((int)((unsigned int)v21.m[1] < ((unsigned int)*(int *)v21.m[0] >> 5 & 0x7ffffff))); v21.m[1] = v21.m[1] + 1) {
        Part_005f5aa0_1(v21, (int)&rbState, a1);
    }
    if (m_0 != 0) {
        v26 = *(int *)(m_0 + 16);
        v28 = *(int *)(v26 + 100);
        for (; v28 != 0; v28 = *(int *)(v28 + 96)) {
            v39 = 1.0f;
            *(S12 *)&v153 = *(S12 *)(v28 + 64);
            v190 = ((Unk *)(v28 + 224))->Func_00401e80((int)&v157, (float)(*(float *)g_77ecfc * v39));
            ((Unk *)(a1 + 12))->Func_004130b0(v190);
            v148 = ((Unk *)&v153)->Func_00401e20((int)&v140, (int)&rbState);
            ((EVec3 *)v148)->Cross((int)&v144, v190);
            ((Unk *)a1)->Func_004130b0((int)&v144);
        }
    }
    ((Unk *)((int)&rbState + 24))->Func_004942e0((int)&v11, ((Unk *)((int)this + 84))->Func_00413050((int)&v24, ((Unk *)((Unk *)((int)&rbState + 24))->Func_00445b80((int)&v8))->Func_004942e0((int)&v19, (int)&rbState + 40)));
    v43 = 0.0f;
    v38 = 1.5e+02f;
    v34 = 0.0f;
    return ((Unk *)&rbState)->Func_00401dc0((int)&v5, (int)&v43);
}

// ERigidBody::ApplyForces(Forces const&, float, ERBState const&, ERBState&)
void ERigidBody::ApplyForces(const Forces &forces, float a1, const ERBState &rbState, ERBState &rbState2)
{
    S28 v157;
    S60 v153;
    int v117;
    int v113;
    S44 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    S16 v83;
    S12 v70;
    S16 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)&rbState2)->Func_005f5fc0((int)&rbState);
    ((Unk *)((int)&rbState2 + 12))->Func_004130b0(((Unk *)((int)&forces + 12))->Func_00401e80((int)&v28, (float)(a1 / m_44)));
    ((Unk *)&rbState2)->Func_004130b0(((Unk *)((int)&rbState + 12))->Func_00401e80((int)&v39, a1));
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 1.0f;
    ((Unk *)&v26)->Func_0069f590(((Unk *)((int)&rbState + 52))->Func_00401e80((int)&v45, a1));
    v117 = ((Unk *)&v26)->Func_0069f320((int)&v59, (int)&rbState + 24);
    v113 = (int)&rbState2 + 24;
    *(float *)v113 = *(float *)v117;
    *(float *)(v113 + 4) = *(float *)(v117 + 4);
    *(float *)(v113 + 8) = *(float *)(v117 + 8);
    *(float *)(v113 + 12) = *(float *)(v117 + 12);
    ((Unk *)((int)&rbState2 + 40))->Func_004130b0(((Unk *)&forces)->Func_00401e80((int)&v70, a1));
    *(S12 *)((int)&rbState2 + 52) = *(S12 *)((Unk *)((int)&rbState2 + 24))->Func_004942e0((int)&v93, ((Unk *)((int)this + 84))->Func_00413050((int)&v92, ((Unk *)((Unk *)((int)&rbState2 + 24))->Func_00445b80((int)&v83))->Func_004942e0((int)&v91, (int)&rbState2 + 40)));
}

int Class_005f5fc0::Func_005f5fc0(int a0)
{
    int v11;
    int v5;

    m_0 = *(S12 *)a0;
    *(S12 *)((int)this + 12) = *(S12 *)(a0 + 12);
    v11 = a0 + 24;
    v5 = (int)this + 24;
    *(float *)v5 = *(float *)v11;
    *(float *)(v5 + 4) = *(float *)(v11 + 4);
    *(float *)(v5 + 8) = *(float *)(v11 + 8);
    *(float *)(v5 + 12) = *(float *)(v11 + 12);
    *(S12 *)((int)this + 40) = *(S12 *)(a0 + 40);
    *(S12 *)((int)this + 52) = *(S12 *)(a0 + 52);
    return (int)this;
}

// ERigidBody::GetState(float)
int ERigidBody::GetState(float a0)
{
    int v153;
    S24 v117;
    S16 v113;
    float v94;
    float v93;
    int v92;
    A64 v91;
    A64 v83;
    int v70;
    float v45;
    S64 v28;
    S24 v26;
    A64 v21;
    int v11;
    float v5;

    if (a0 < g_704fa4_f) {
        v5 = a0;
    } else {
        v5 = 0.05f;
    }
    a0 = v5;
    v11 = (int)this + 4;
    ((Unk *)&v21)->Func_005f56d0();
    ((Unk *)&v26)->Func_005f6360();
    ((Unk *)&v28)->Func_005f56d0();
    CalculateForces(*(const ERBState *)v11, *(Forces *)&v26, (a0 * 0.5f));
    ApplyForces((int)&v26, (a0 * 0.5f), v11, (int)&v21);
    CalculateForces(*(const ERBState *)&v21, *(Forces *)&v26, (a0 * 0.5f));
    ApplyForces((int)&v26, a0, v11, (int)&v28);
    ((Unk *)((int)this + 4))->Func_005f5fc0((int)&v28);
    if (m_9c) {
        v70 = (int)this + 4;
        ((Unk *)(v70 + 24))->Func_0069f3b0((int)&v83);
        (*(float *)((int)&v83 + 48)) = *(float *)v70;
        *(float *)((int)((int)&v83 + 48) + 4) = *(float *)(v70 + 4);
        *(float *)((int)((int)&v83 + 48) + 8) = *(float *)(v70 + 8);
        memcpy((void *)&v91, (void *)&v83, 64);
        v92 = (int)this + 108;
        v93 = -*(float *)v92;
        v94 = -*(float *)(v92 + 4);
        *(float *)((int)&v113 + 12) = -*(float *)(v92 + 8);
        (*(float *)&v113) = v93;
        *(float *)((int)&v113 + 4) = v94;
        *(float *)((int)&v113 + 8) = *(float *)((int)&v113 + 12);
        *(float *)((int)&v117 + 8) = 0.0f;
        *(float *)((int)&v117 + 4) = 0.0f;
        (*(float *)&v117) = 0.0f;
        v153 = (int)((int)&v117 + 12);
        *(float *)(v153 + 8) = 0.0f;
        *(float *)(v153 + 4) = 0.0f;
        *(float *)v153 = 0.0f;
        *(S12 *)&v117 = *(S12 *)&v113;
        ((Memb<12, S12> *)&v117)->Set(*(S12 *)((int)this + 108));
        ((Unk *)g_78bc1c)->Func_00418ca0((int)&v117, (int)&v91, 0, 0);
    }
    return (int)this + 4;
}

int Class_005f6360::Func_005f6360()
{
    int v5;

    m_0 = 0.0f;
    m_4 = 0.0f;
    m_8 = 0.0f;
    v5 = (int)this + 12;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    return (int)this;
}

// ERBSpring::ERBSpring(float, float, EVec3 const*, EVec3 const*)
int ERBSpring::Construct(float a0, float a1, const EVec3 *vec3, const EVec3 *vec3_2)
{
    int v83;
    int v70;
    float v59;
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    m_0 = (int)&g_713434_c;
    m_0 = (int)&g_7138c0_c;
    v70 = (int)this + 12;
    *(float *)(v70 + 8) = 0.0f;
    *(float *)(v70 + 4) = 0.0f;
    *(float *)v70 = 0.0f;
    v83 = (int)this + 24;
    *(float *)(v83 + 8) = 0.0f;
    *(float *)(v83 + 4) = 0.0f;
    *(float *)v83 = 0.0f;
    m_4 = a0;
    m_8 = a1;
    v5 = vec3 != 0 ? (int)vec3 : (v26 = 0.0f, v21 = 0.0f, v11 = 0.0f, (int)&v26);
    *(S12 *)((int)this + 12) = *(S12 *)v5;
    v28 = vec3_2 != 0 ? (int)vec3_2 : (v59 = -1.0f, v45 = -1.0f, v39 = -1.0f, (int)&v59);
    *(S12 *)((int)this + 24) = *(S12 *)v28;
    return (int)this;
}

// ERBSpring::Apply(ERigidBody const&, ERBState const&, Forces&)
int ERBSpring::Apply(const ERigidBody &rigidBody, const ERBState &rbState, Forces &forces)
{
    int v38;
    S12 v34;
    S12 v24;
    S36 v19;
    float v8;
    float v157;
    S12 v153;
    int v117;
    S36 v113;
    int v94;
    S60 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    float v45;
    float v39;
    float v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    ((Unk *)((Unk *)((int)&rbState + 24))->Func_004942e0((int)&v26, (int)this + 12))->Func_00401dc0((int)&v21, (int)&rbState);
    v45 = -1.0f;
    v39 = -1.0f;
    v28 = -1.0f;
    v94 = (int)this + 24;
    if ((unsigned char)(*(float *)v94 == v45 && *(float *)(v94 + 4) == v39 && *(float *)(v94 + 8) == v28 ? 1 : 0)) {
        *(S12 *)((int)this + 24) = *(S12 *)&v21;
    }
    ((Unk *)((Unk *)((int)this + 24))->Func_00401e20((int)&v59, (int)&v21))->Func_00401e80((int)&v5, m_4);
    v117 = ((Unk *)&v21)->Func_00401e20((int)&v70, (int)&rbState);
    ((EVec3 *)((int)&rbState + 52))->Cross((int)&v83, v117);
    ((Unk *)&v83)->Func_00401dc0((int)&v11, (int)&rbState + 12);
    v157 = m_4 * *(float *)((int)&rigidBody + 68);
    __asm { fld v157
    fsqrt
    fstp v157 }
    v8 = v157;
    ((Unk *)&v5)->Func_004130b0(((Unk *)((Unk *)&v11)->Func_00401e80((int)&v91, m_8))->Func_00401e80((int)&v92, (float)(v8 * -2.0f)));
    ((Unk *)((int)&forces + 12))->Func_004130b0((int)&v5);
    v38 = ((Unk *)&v21)->Func_00401e20((int)&v19, (int)&rbState);
    ((EVec3 *)v38)->Cross((int)&v24, (int)&v5);
    return ((Unk *)&forces)->Func_004130b0((int)&v24);
}

// ERBTorqueSpring::ERBTorqueSpring(EQuat, float, float)
int ERBTorqueSpring::Construct(float a0, float a1, float a2, float a3, float a4, float a5)
{
    int v5;

    m_0 = (int)&g_713434_c;
    m_0 = (int)&g_7138c8_c;
    v5 = (int)this + 12;
    *(float *)v5 = a0;
    *(float *)(v5 + 4) = a1;
    *(float *)(v5 + 8) = a2;
    *(float *)(v5 + 12) = a3;
    Func_005f6750(a4);  // ERBTorqueSpring::SetK(float)
    Func_005f6790(a5);  // ERBTorqueSpring::SetB(float)
    return (int)this;
}

// ERBTorqueSpring::SetK(float)
void ERBTorqueSpring::SetK(float a0)
{
    float v5;

    v5 = *(float *)g_77ecfc;
    *(int *)&v5 = *(int *)&v5 & 0x7fffffff;
    m_4 = a0 * v5 * g_78cf34_f;
}

// ERBTorqueSpring::SetB(float)
void ERBTorqueSpring::SetB(float a0)
{
    m_8 = a0;
}

// ERBTorqueSpring::Apply(ERigidBody const&, ERBState const&, Forces&)
int ERBTorqueSpring::Apply(const ERigidBody &rigidBody, const ERBState &rbState, Forces &forces)
{
    S32 v34;
    int v24;
    float v19;
    float v8;
    float v157;
    S24 v153;
    float v117;
    float v113;
    S48 v94;
    S60 v93;
    float v92;
    float v91;
    float v83;
    S12 v70;
    S16 v59;
    S16 v45;
    S16 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    float v11;
    S12 v5;

    ((Unk *)&v21)->Func_0069bd70(((Unk *)((int)this + 12))->Func_0069f320((int)&v45, ((Unk *)((int)&rbState + 24))->Func_00445b80((int)&v39)));
    v11 = NormalizeAngle(v11) * m_4;
    ((Unk *)&forces)->Func_005f6920((int)&v21);
    ((Unk *)((Unk *)((int)&rbState + 24))->Func_00445b80((int)&v59))->Func_004942e0((int)&v5, (int)&rbState + 52);
    v113 = m_4;
    __asm { fld v113
    fsqrt
    fstp v113 }
    v117 = v113;
    Func_004135c0((int)&v26, (float)(m_8 * 2.0f * v117), (int)&rigidBody + 96);
    v24 = ((Unk *)&v26)->Func_00413050((int)&v70, (int)&v5);
    v19 = -*(float *)v24;
    v8 = -*(float *)(v24 + 4);
    v157 = -*(float *)(v24 + 8);
    v92 = v19;
    v91 = v8;
    v83 = v157;
    ((Unk *)((int)&rbState + 24))->Func_004942e0((int)&v28, (int)&v92);
    return ((Unk *)&forces)->Func_004130b0((int)&v28);
}

int Class_004130b0::Func_005f6920(int a0)
{
    S12 v11;
    S12 v5;

    return Func_004130b0(((Unk *)a0)->Func_00401e80((int)&v5, (float)(*(float *)(a0 + 12) * g_78cf30_f)));
}

// ERBWaterSpring::ERBWaterSpring(float, float, float, float, EVec3 const&)
int ERBWaterSpring::Construct(float a0, float a1, float a2, float a3, const EVec3 &vec3)
{
    int v28;
    int v26;
    float v21;
    float v11;
    float v5;

    m_0 = (int)&g_713434_c;
    m_0 = (int)&g_7138d0_c;
    v26 = (int)this + 16;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    v28 = (int)this + 28;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    m_4 = a0;
    m_8 = a1;
    m_c = a2;
    *(S12 *)((int)this + 28) = *(S12 *)&vec3;
    v21 = 0.0f;
    v11 = a3;
    v5 = 0.0f;
    *(S12 *)((int)this + 16) = *(S12 *)&v21;
    return (int)this;
}

// ERBWaterSpring::Apply(ERigidBody const&, ERBState const&, Forces&)
int ERBWaterSpring::Apply(const ERigidBody &rigidBody, const ERBState &rbState, Forces &forces)
{
    S12 v102;
    S12 v96;
    S12 v85;
    S12 v80;
    S12 v43;
    A64 v38;
    A64 v34;
    A64 v24;
    S16 v19;
    float v8;
    S12 v157;
    S12 v153;
    float v117;
    S12 v113;
    S12 v94;
    S12 v93;
    S12 v92;
    int v91;
    float v83;
    double v70;
    int v59;
    S12 v45;
    S16 v39;
    float v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    ((Unk *)((Unk *)((int)&rbState + 24))->Func_004942e0((int)&v11, (int)this + 28))->Func_00401dc0((int)&v5, (int)&rbState);
    if (m_10 == 0.0f) {
        m_10 = (*(float *)&v5);
        if (m_10 == 0.0f) {
            m_10 = m_10 + 1.0f;
        }
        m_18 = *(float *)((int)&v5 + 8);
        if (m_14 == 0.0f) {
            m_14 = *(float *)((int)&v5 + 4);
        }
    }
    ((Unk *)((int)this + 16))->Func_00401e20((int)&v21, (int)&v5);
    (*(float *)&v26) = 0.0f;
    *(float *)((int)&v26 + 4) = 0.0f;
    *(float *)((int)&v26 + 8) = 0.0f;
    v28 = 5.0f;
    *(float *)((int)&v39 + 12) = 0.25f;
    (*(float *)&v39) = 1.0f;
    *(float *)((int)&v39 + 4) = 0.0f;
    *(float *)((int)&v39 + 8) = 0.0f;
    ((Unk *)&v39)->Func_00401e80((int)&v45, 0.001f);
    v70 = *(double *)(g_78bc20 + 0x150);
    v83 = *(float *)((int)&v39 + 12) * v70;
    *(float *)((int)&v21 + 4) = v28 * SlotF(SlotF(sin(SlotF(K(((EVec3 *)&v45)->Dot(*(const EVec3 *)&v5) + v83) * 6.283185f)))) + *(float *)((int)&v21 + 4);
    if (K(1)) {
        *(float *)((int)&v26 + 4) = *(float *)((int)&v21 + 4) * m_4 + *(float *)((int)&v26 + 4);
    }
    *(float *)((int)&v21 + 4) = 0.0f;
    ((Unk *)&v26)->Func_004130b0(((Unk *)&v21)->Func_00401e80((int)&v92, m_8));
    ((EVec3 *)((int)&rbState + 52))->Cross((int)&v94, K(((Unk *)&v5)->Func_00401e20((int)&v93, (int)&rbState)));
    ((Unk *)&v94)->Func_00401dc0((int)&v113, (int)&rbState + 12);
    v117 = m_8 * *(float *)((int)&rigidBody + 68);
    __asm { fld v117
    fsqrt
    fstp v117 }
    ((Unk *)((Unk *)&v113)->Func_00401e80((int)&v157, m_c))->Func_00401e80((int)&v153, (float)(SlotF(v117) * -2.0f));
    v8 = m_4 * *(float *)((int)&rigidBody + 68);
    __asm { fld v8
    fsqrt
    fstp v8 }
    *(float *)((int)&v153 + 4) = *(float *)((int)&v113 + 4) * m_c * (SlotF(v8) * -2.0f);
    ((Unk *)&v26)->Func_004130b0((int)&v153);
    if (*(unsigned char *)((int)&rigidBody + 156)) {
        (*(float *)&v19) = 1.0f;
        *(float *)((int)&v19 + 4) = 1.0f;
        *(float *)((int)&v19 + 8) = 1.0f;
        *(float *)((int)&v19 + 12) = 0.3f;
        ((Unk *)((int)&rbState + 24))->Func_0069f3b0((int)&v24);
        ((Unk *)&v24)->Func_005d9700((int)&rbState);
        memcpy((void *)&v34, (void *)&v24, 64);
        ((Unk *)&rbState)->Func_005f6f10((int)&v38);
        ((Unk *)&v38)->Func_004136d0((int)&v43, (int)&v5);  // EMat4::TransformPoint
        *(S12 *)&v80 = *(S12 *)&v43;
        *(S12 *)&v85 = *(S12 *)&v43;
        *(float *)((int)&v80 + 4) = *(float *)((int)&rigidBody + 112);
        *(float *)((int)&v85 + 4) = -*(float *)((int)&rigidBody + 112);
    }
    ((Unk *)((int)&forces + 12))->Func_004130b0((int)&v26);
    ((EVec3 *)K(((Unk *)&v5)->Func_00401e20((int)&v96, (int)&rbState)))->Cross((int)&v102, (int)&v26);
    return ((Unk *)&forces)->Func_004130b0((int)&v102);
}

int Class_005f6f10::Func_005f6f10(int a0)
{
    A64 v5;
    S16 v21;
    S12 v26;
    float v28;
    float v39;
    float v45;
    S12 v59;

    ((Unk *)((Unk *)((int)this + 0x18))->Func_00445b80())->Func_0069f3b0((int)&v21, (int)&v5);
    ((Unk *)&v5)->Func_004137f0((int)&v26, (int)this);
    v28 = -*(float *)&v26;
    v39 = -*(float *)((int)&v26 + 4);
    v45 = -*(float *)((int)&v26 + 8);
    *(float *)&v59 = v28;
    *(float *)((int)&v59 + 4) = v39;
    *(float *)((int)&v59 + 8) = v45;
    *(float *)((int)&v5 + 0x30) = *(float *)&v59;
    *(float *)((int)&v5 + 0x34) = *(float *)((int)&v59 + 4);
    *(float *)((int)&v5 + 0x38) = *(float *)((int)&v59 + 8);
    *(A64 *)a0 = v5;
    return a0;
}

int Class_005f6fd0::Func_005f6fd0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_005f7040()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(4, 0);
    return Func_00408960(0, 0);
}
