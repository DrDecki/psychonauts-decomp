// First pass, Mover.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S28 { int m[7]; };
struct S36 { int m[9]; };
struct S44 { int m[11]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_713364_c;
extern char g_7133ec_c;
extern char g_78ce94_c;
extern char g_7933e0_c;
extern float g_704d9c_f;
extern float g_704fa4_f;
extern float g_7952b8_f;
extern float g_7952bc_f;
extern float g_7952c0_f;
extern int g_77ecfc;
extern int g_78bc20;

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_004130b0(int);
    int Func_00413150(float);
    float Func_00413570();
    int Func_00413610(int, int, int, int);
    int Func_004136d0(int, int);
    int Func_00414770(int, int);
    int Func_00433c40(int, float);
    int Func_00433d10(int, int);
    int Func_00433e00(int);
    int Func_00433e50(int, int);
    int Func_005ec6c0(int);
    int Func_005ec890(int);
    int Func_005ecc00();
    int Func_005ecc90(int, float);
    int Func_005ecd10(int, int);
    int Func_005ed180(int);
    void Func_005ed4f0(int);
    void Func_005ed550(int);
    float Func_005ed5f0();
    int Func_006927c0(int);
    int Func_00693100();
    int Func_00697130(int, int);
    int Func_0069f380(int);
    int Func_0069f3b0(int);
};

void ForceLink_Mover();
int Func_005ed9d0(int);
int Func_005ee6d0(int);
int Func_005ee8e0();
int Func_0069c750(int, int, int);
int Func_006aef20(int);
int Func_006af650(int, int);
int Lua_LSOToEntity(int, int, int, int);
float Lua_ToNumberStrict(int, int, int);
bool _lh_checkArgs(lua_State *, int, int);

class Class_005ecc00 : public Unk {
public:
    int Func_005ecc00();

    float m_0;
};

class Class_005ecc90 : public Unk {
public:
    int Func_005ecc90(int a0, float a1);

    float m_0;
};

class Class_005ecd10 : public Unk {
public:
    int Func_005ecd10(int a0, int a1);

    float m_0;
};

class Class_005ed4f0 : public Unk {
public:
    void Func_005ed4f0(int a0);

    S12 m_0;
};

class Class_005ed550 : public Unk {
public:
    void Func_005ed550(int a0);
};

class Class_005ed5f0 : public Unk {
public:
    float Func_005ed5f0();
};

class EEntity : public Unk {
public:
    bool SetPhysics(EPhysics *);
    int onSupporting(EEntity *);
};

class EMat3 : public Unk {
public:
    int GetEigenStuff(float *, EVec3 *);
};

class EMeshEntity : public Unk {
public:
    int Construct(EDomain *, const char *);
    int Destruct();
};

class EMoverEntity : public Unk {
public:
    int Construct(EDomain *domain, const char *str);
    int Func_005ec6c0(int a0);
    void ResetPhysics();
    int onSupporting(EEntity *entity);
    void ApplyImpulse(const EVec3 &vec3, const EVec3 &vec3_2);

    int m_0;
    char pad4[0xc];
    int m_10;
    char pad14[0xfc];
    unsigned char m_110;
};

class EMoverPhysics : public Unk {
public:
    int Construct(EMoverEntity *moverEntity);
    int Func_005ec890(int a0);
    int SetMass(float a0);
    int CalculateMassDistribution(int a0);
    void ResetBody();
    void SetAnchorSpring(int a0);
    int Move(EMat4 &mat4, float a1);

    int m_0;
    char pad4[0x4c];
    int m_50;
    int m_54;
    char pad58[0xac];
    float m_104;
    char pad108[0x11c];
    int m_224;
    char pad228[0x4];
    int m_22c;
    unsigned char m_230;
};

class EPhysics : public Unk {
public:
    int Construct(EEntity *);
    int Destruct();
    unsigned char SetAbsPosition(int, int);
    int SetFlag(int, int);
};

class ERBConstantForce : public Unk {
public:
    int Apply(const ERigidBody &rigidBody, const ERBState &rbState, Forces &forces);
};

class ERBSpring : public Unk {
public:
    int Construct(float, float, const EVec3 *, const EVec3 *);
};

class ERBWaterSpring : public Unk {
public:
    int Construct(float, float, float, float, const EVec3 &);
};

class ERigidBody : public Unk {
public:
    int AddAffector(ERBAffector *);
    int ApplyImpulse(const EVec3 &, const EVec3 &);
    int ClearAffectors();
    int Construct(EEntity *);
    int Destruct();
    int GetState(float);
    int SetMass(float);
    int SetMassDistribution(const EVec3 &);
};

class EVec3 : public Unk {
public:
    int Cross(int, int);
};

// ForceLink_Mover()
void ForceLink_Mover()
{
}

// EMoverEntity::EMoverEntity(EDomain*, char const*)
int EMoverEntity::Construct(EDomain *domain, const char *str)
{
    ((EMeshEntity *)this)->Construct(domain, str);
    m_0 = (int)&g_713364_c;
    m_110 = 0;
    return (int)this;
}

int EMoverEntity::Func_005ec6c0(int a0)
{
    ((EMeshEntity *)this)->Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EMoverEntity::ResetPhysics()
void EMoverEntity::ResetPhysics()
{
    int v5;

    if (!m_110) {
        v5 = (int)_aligned_malloc(0x2c0, 16);
        ((EEntity *)this)->SetPhysics((EPhysics *)(v5 != 0 ? ((EMoverPhysics *)v5)->Construct((EMoverEntity *)this) : 0));
    }
    m_110 = 1;
}

// EMoverEntity::onSupporting(EEntity*)
int EMoverEntity::onSupporting(EEntity *entity)
{
    int v11;
    int v5;

    v5 = *(int *)((int)entity + 16);
    v11 = m_10;
    ((Unk *)v11)->Func_005ed550(v5);
    return ((EEntity *)this)->onSupporting(entity);
}

// EMoverEntity::ApplyImpulse(EVec3 const&, EVec3 const&)
void EMoverEntity::ApplyImpulse(const EVec3 &vec3, const EVec3 &vec3_2)
{
    int v5;

    v5 = m_10;
    ((ERigidBody *)(v5 + 0x18c))->ApplyImpulse(vec3, vec3_2);
}

// EMoverPhysics::EMoverPhysics(EMoverEntity*)
int EMoverPhysics::Construct(EMoverEntity *moverEntity)
{
    int v26;
    int v21;
    int v11;
    int v5;

    ((EPhysics *)this)->Construct((EEntity *)moverEntity);
    m_0 = (int)&g_7133ec_c;
    v5 = (int)this + 0x180;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = m_50;
    ((ERigidBody *)((int)this + 0x18c))->Construct((EEntity *)v11);
    m_22c = -1;
    m_230 = 0;
    v21 = (int)this + 0x240;
    memcpy((void *)v21, (void *)&g_7933e0_c, 64);
    v26 = (int)this + 0x280;
    memcpy((void *)v26, (void *)&g_7933e0_c, 64);
    return (int)this;
}

int EMoverPhysics::Func_005ec890(int a0)
{
    ((ERigidBody *)((int)this + 0x18c))->Destruct();
    ((EPhysics *)this)->Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EMoverPhysics::SetMass(float)
int EMoverPhysics::SetMass(float a0)
{
    m_104 = g_704d9c_f < a0 ? 0.001f : a0;
    return ((ERigidBody *)((int)this + 0x18c))->SetMass(a0);
}

// EMoverPhysics::CalculateMassDistribution(int)
int EMoverPhysics::CalculateMassDistribution(int a0)
{
    S12 v8;
    S12 v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    A64 v92;
    S12 v91;
    float v83;
    S36 v70;
    int v59;
    S16 v45;
    int v39;
    int v28;
    S52 v26;
    int v21;
    int v11;
    S12 v5;

    *(float *)((int)&v5 + 8) = 0.0f;
    *(float *)((int)&v5 + 4) = 0.0f;
    (*(float *)&v5) = 0.0f;
    m_230 = 0;
    v11 = (int)this + 0x240;
    memcpy((void *)v11, (void *)&g_7933e0_c, 64);
    v21 = (int)this + 0x280;
    memcpy((void *)v21, (void *)&g_7933e0_c, 64);
    if (a0 == 0) {
        ((Unk *)&v26)->Func_005ecc00();
        v28 = m_50;
        v39 = *(int *)(v28 + 168);
        *(int *)((int)&v45 + 12) = *(int *)(*(int *)(v39 + 24) + 128);
        *(int *)((int)&v45 + 8) = (unsigned int)*(int *)(*(int *)((int)&v45 + 12) + 4) >> 5 & 0x7ffffff;
        (*(float *)&v45) = 0.33333334f;
        *(float *)((int)&v45 + 4) = 0.33333334f;
        v59 = 0;
        for (; (unsigned int)v59 < *(int *)((int)&v45 + 8); v59 = v59 + 1) {
            ((Unk *)*(int *)((int)&v45 + 12))->Func_00414770((int)&v70, v59);
            v83 = ((Unk *)&v70)->Func_005ed5f0();
            ((Unk *)&v70)->Func_00697130((int)&v91, (int)&v45);
            ((Unk *)&v26)->Func_005ecc90((int)&v91, v83);
        }
        m_230 = 1;
        ((Unk *)&v26)->Func_005ecd10((int)this + 0x240, (int)&v5);
        v93 = ((Unk *)((int)this + 0x240))->Func_006927c0((int)&v92);
        v94 = (int)this + 0x280;
        memcpy((void *)v94, (void *)v93, 64);
    } else {
        if (a0 == 1) {
            v113 = m_50;
            v117 = *(int *)(v113 + 168);
            v153 = *(int *)(*(int *)(v117 + 24) + 128) + 32;
            ((Unk *)((Unk *)(v153 + 12))->Func_00401e20((int)&v8, v153))->Func_00401e80((int)&v157, 0.5f);
            *(S12 *)&v5 = *(S12 *)&v157;
        }
    }
    return ((ERigidBody *)((int)this + 0x18c))->SetMassDistribution(*(const EVec3 *)&v5);
}

int Class_005ecc00::Func_005ecc00()
{
    int v11;
    int v5;

    m_0 = 0.0f;
    v5 = (int)this + 4;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    v11 = (int)this + 16;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 12) = 0.0f;
    *(float *)(v11 + 16) = 0.0f;
    *(float *)(v11 + 20) = 0.0f;
    *(float *)(v11 + 24) = 0.0f;
    *(float *)(v11 + 28) = 0.0f;
    *(float *)(v11 + 32) = 0.0f;
    return (int)this;
}

int Class_005ecc90::Func_005ecc90(int a0, float a1)
{
    S60 v26;
    S36 v21;
    S36 v11;
    S12 v5;

    m_0 = m_0 + a1;
    ((Unk *)((int)this + 4))->Func_004130b0(((Unk *)a0)->Func_00401e80((int)&v5, a1));
    return ((Unk *)((int)this + 16))->Func_00433e00(((Unk *)Func_0069c750((int)&v11, a0, a0))->Func_00433c40((int)&v21, a1));
}

struct Arr5ecd10_1 {
    float x, y, z;
    Arr5ecd10_1()
    {
        z = 0.0f;
        y = 0.0f;
        x = 0.0f;
    }
};

int Class_005ecd10::Func_005ecd10(int a0, int a1)
{
    float v227;
    int v223;
    S12 v198;
    int v194;
    float v190;
    int v148;
    int v144;
    S12 v140;
    int v106;
    int v102;
    float v96;
    float v85;
    float v80;
    float v43;
    int v38;
    S12 v34;
    int v24;
    float v19;
    float v8;
    float v157;
    int v153;
    A64 v117;
    float v113;
    float v94;
    int v93;
    S36 v45;
    S36 v39;
    S36 v28;
    S36 v26;
    S12 v21;
    float v11;
    int v5;

    v11 = 1.0f / m_0;
    ((Unk *)((int)this + 4))->Func_00401e80((int)&v21, v11);
    ((Unk *)((Unk *)((int)this + 16))->Func_00433c40((int)&v45, v11))->Func_00433d10((int)&v39, ((Unk *)Func_0069c750((int)&v28, (int)&v21, (int)&v21))->Func_00433c40((int)&v26, 1.0f));
    Arr5ecd10_1 v91[3];
    ((EMat3 *)&v39)->GetEigenStuff((float *)a1, (EVec3 *)&v91);
    v93 = 0;
    for (; v93 < 3; v93 = v93 + 1) {
        v94 = ((float *)a1)[v93];
        __asm { fld v94
        fsqrt
        fstp v94 }
        v113 = v94;
        ((float *)a1)[v93] = v113;
    }
    v153 = ((Unk *)&v117)->Func_00413610((int)&v91, (int)&(*(S12 *)&v91[1].x), (int)&(*(S12 *)&v91[2].x), (int)&v21);
    memcpy((void *)a0, (void *)v153, 64);
    v157 = *(float *)(a0 + 4);
    *(int *)&v157 = *(int *)&v157 & 0x7fffffff;
    v8 = v157;
    v19 = *(float *)(a0 + 20);
    *(int *)&v19 = *(int *)&v19 & 0x7fffffff;
    if (v8 > v19) {
        v24 = a0 + 16;
        *(S12 *)&v34 = *(S12 *)a0;
        *(S12 *)a0 = *(S12 *)v24;
        *(S12 *)v24 = *(S12 *)&v34;
        v38 = a1 + 4;
        v43 = *(float *)a1;
        *(float *)a1 = *(float *)v38;
        *(float *)v38 = v43;
    }
    v80 = *(float *)(a0 + 36);
    *(int *)&v80 = *(int *)&v80 & 0x7fffffff;
    v85 = v80;
    v96 = *(float *)(a0 + 20);
    *(int *)&v96 = *(int *)&v96 & 0x7fffffff;
    if (v85 > v96) {
        v102 = a0 + 16;
        v106 = a0 + 32;
        *(S12 *)&v140 = *(S12 *)v106;
        *(S12 *)v106 = *(S12 *)v102;
        *(S12 *)v102 = *(S12 *)&v140;
        v144 = a1 + 4;
        v148 = a1 + 8;
        v190 = *(float *)v148;
        *(float *)v148 = *(float *)v144;
        *(float *)v144 = v190;
    }
    if (*(float *)(a0 + 20) < 0.0f) {
        ((Unk *)(a0 + 16))->Func_00413150(-1.0f);
    }
    if (*(float *)a0 > *(float *)(a0 + 32)) {
        v194 = a0 + 32;
        *(S12 *)&v198 = *(S12 *)a0;
        *(S12 *)a0 = *(S12 *)v194;
        *(S12 *)v194 = *(S12 *)&v198;
        v223 = a1 + 8;
        v227 = *(float *)a1;
        *(float *)a1 = *(float *)v223;
        *(float *)v223 = v227;
    }
    return ((Unk *)a0)->Func_00693100();
}

// EMoverPhysics::ResetBody()
void EMoverPhysics::ResetBody()
{
    ((ERigidBody *)((int)this + 0x18c))->ClearAffectors();
    m_22c = -1;
}

// EMoverPhysics::SetAnchorSpring(int)
void EMoverPhysics::SetAnchorSpring(int a0)
{
    if (m_22c >= 0) {
        return;
    }
    m_22c = a0;
}

// EMoverPhysics::Move(EMat4&, float)
int EMoverPhysics::Move(EMat4 &mat4, float a1)
{
    A64 v83;
    A64 v70;
    A64 v59;
    A64 v45;
    A64 v39;
    int v28;
    A64 v26;
    int v21;
    float v11;
    float v5;

    if (a1 <= 0.0f) {
        return 0;
    }
    if (a1 < g_704fa4_f) {
        v5 = a1;
    } else {
        v5 = 0.05f;
    }
    v11 = v5;
    if (Bool((int)((K(0x20000) & m_54) != 0)) && m_22c != 0) {
        v21 = ((int *)m_224)[m_22c];
        *(S12 *)(v21 + 24) = *(S12 *)((int)this + 0x134);
        if (Bool((int)((K(0x40000) & m_54) != 0))) {
            ((EPhysics *)this)->SetAbsPosition((int)this + 0x134, 1);
            ((EPhysics *)this)->SetFlag(0x40000, 0);
        }
        ((EPhysics *)this)->SetFlag(0x20000, 0);
    }
    if (m_230) {
        ((Unk *)((int)this + 16))->Func_00433e50((int)&v26, (int)this + 0x240);
        ((Unk *)((int)this + 0x190))->Func_005ed4f0((int)&v26);
    } else {
        ((Unk *)((int)this + 0x190))->Func_005ed4f0((int)this + 16);
    }
    *(S12 *)((int)this + 0x19c) = *(S12 *)((int)this + 104);
    v28 = ((ERigidBody *)((int)this + 0x18c))->GetState(v11);
    if (m_230) {
        ((Unk *)(v28 + 24))->Func_0069f3b0((int)&v39);
        *(float *)((char *)&v39 + 48) = *(float *)v28;
        *(float *)((char *)&v39 + 52) = *(float *)(v28 + 4);
        *(float *)((char *)&v39 + 56) = *(float *)(v28 + 8);
        memcpy((void *)&v45, (void *)&v39, 64);
        ((Unk *)&v45)->Func_00433e50((int)&v59, (int)this + 0x280);
        memcpy((void *)&mat4, (void *)&v59, 64);
    } else {
        ((Unk *)(v28 + 24))->Func_0069f3b0((int)&v70);
        *(float *)((char *)&v70 + 48) = *(float *)v28;
        *(float *)((char *)&v70 + 52) = *(float *)(v28 + 4);
        *(float *)((char *)&v70 + 56) = *(float *)(v28 + 8);
        memcpy((void *)&v83, (void *)&v70, 64);
        memcpy((void *)&mat4, (void *)&v83, 64);
    }
    *(S12 *)((int)this + 104) = *(S12 *)(v28 + 12);
    return 7;
}

void Class_005ed4f0::Func_005ed4f0(int a0)
{
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)&v26)->Func_0069f380(a0);
    v28 = (int)this + 24;
    *(float *)v28 = v26;
    *(float *)(v28 + 4) = v21;
    *(float *)(v28 + 8) = v11;
    *(float *)(v28 + 12) = v5;
    m_0 = *(S12 *)(a0 + 48);
}

void Class_005ed550::Func_005ed550(int a0)
{
    S36 v45;
    float v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    v39 = *(float *)(a0 + 0x104);
    *(S12 *)&v21 = *(S12 *)((int)this + 104);
    ((Unk *)(a0 + 104))->Func_00401dc0((int)&v11, a0 + 116);
    ((Unk *)((Unk *)&v11)->Func_00401e20((int)&v26, (int)&v21))->Func_00401e80((int)&v5, v39);
    *(S12 *)&v28 = *(S12 *)(a0 + 64);
    ((ERigidBody *)((int)this + 0x18c))->ApplyImpulse(*(const EVec3 *)&v5, *(const EVec3 *)&v28);
}

float Class_005ed5f0::Func_005ed5f0()
{
    S44 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    ((Unk *)((int)this + 12))->Func_00401e20((int)&v21, (int)this);
    ((Unk *)((int)this + 24))->Func_00401e20((int)&v11, (int)this);
    ((EVec3 *)&v11)->Cross((int)&v5, (int)&v21);
    return ((Unk *)&v5)->Func_00413570() * 0.5f;
}

// MoverAddSpring_impl
int Func_005ed9d0(int a0)
{
    int v194;
    int v190;
    int v148;
    int v144;
    int v140;
    S28 v106;
    int v102;
    float v96;
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
    int v24;
    int v19;
    S12 v8;
    S12 v157;
    S12 v153;
    int v117;
    S12 v113;
    S12 v94;
    int v93;
    float v92;
    float v91;
    float v83;
    int v70;
    int v59;
    int v45;
    float v39;
    S12 v28;
    float v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 3, 9)) {
        return 0;
    }
    v11 = Lua_LSOToEntity(a0, 1, 0, (int)&g_78ce94_c);
    if (v11 == 0) {
        return 0;
    }
    v24 = *(int *)(v11 + 16);
    v70 = v24 + 0x18c;
    v39 = Lua_ToNumberStrict(a0, 2, 0);
    v26 = Lua_ToNumberStrict(a0, 3, 0);
    if (v5 >= 4) {
        v43 = Lua_ToNumberStrict(a0, 4, 1);
        v38 = Lua_ToNumberStrict(a0, 5, 1);
        v34 = Lua_ToNumberStrict(a0, 6, 1);
        (*(float *)&v94) = v43;
        *(float *)((char *)&v94 + 4) = v38;
        *(float *)((char *)&v94 + 8) = v34;
        v144 = (int)&v94;
    } else {
        (*(float *)&v113) = 0.0f;
        *(float *)((char *)&v113 + 4) = 0.0f;
        *(float *)((char *)&v113 + 8) = 0.0f;
        v144 = (int)&v113;
    }
    v93 = v144;
    *(S12 *)&v92 = *(S12 *)v93;
    if (v5 >= 7) {
        v96 = Lua_ToNumberStrict(a0, 7, 1);
        v85 = Lua_ToNumberStrict(a0, 8, 1);
        v80 = Lua_ToNumberStrict(a0, 9, 1);
        (*(float *)&v153) = v96;
        *(float *)((char *)&v153 + 4) = v85;
        *(float *)((char *)&v153 + 8) = v80;
        v148 = (int)&v153;
    } else {
        (*(float *)&v157) = 0.0f;
        *(float *)((char *)&v157 + 4) = 0.0f;
        *(float *)((char *)&v157 + 8) = 0.0f;
        v148 = (int)&v157;
    }
    v117 = v148;
    *(S12 *)&v28 = *(S12 *)v117;
    v59 = 0;
    if (v5 >= 7) {
        v59 = (int)&v28;
    }
    if (v92 == g_7952b8_f && v91 == g_7952bc_f && v83 == g_7952c0_f) {
        v190 = 0;
    } else {
        v190 = 1;
    }
    if ((unsigned char)v190) {
        v102 = *(int *)(v11 + 16);
        ((Unk *)(v102 + 0x280))->Func_004136d0((int)&v8, (int)&v92);  // EMat4::TransformPoint
        *(S12 *)&v92 = *(S12 *)&v8;
    }
    v19 = (int)_aligned_malloc(36, 16);
    if (v19 != 0) {
        v194 = ((ERBSpring *)v19)->Construct(v39, v26, (const EVec3 *)&v92, (const EVec3 *)v59);
    } else {
        v194 = 0;
    }
    v45 = v194;
    v21 = ((ERigidBody *)v70)->AddAffector((ERBAffector *)v45);
    Func_006af650(a0, v21);  // lua_pushint
    v140 = *(int *)(v11 + 16);
    ((Unk *)v140)->Func_005ed180(v21);  // EMoverPhysics::SetAnchorSpring(int)
    return 1;
}

// ERBConstantForce::Apply(ERigidBody const&, ERBState const&, Forces&)
int ERBConstantForce::Apply(const ERigidBody &rigidBody, const ERBState &rbState, Forces &forces)
{
    float v59;
    int v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    v45 = (int)this + 4;
    if ((unsigned char)(*(float *)v45 == v21 && *(float *)(v45 + 4) == v11 && *(float *)(v45 + 8) == v5 ? 1 : 0)) {
        v59 = *(float *)((int)&rigidBody + 68) * *(float *)g_77ecfc;
        v39 = 0.0f;
        v28 = v59;
        v26 = 0.0f;
        return ((Unk *)((int)&forces + 12))->Func_004130b0((int)&v39);
    }
    return ((Unk *)((int)&forces + 12))->Func_004130b0((int)this + 4);
}

// MoverAddWaterSpring_impl
int Func_005ee6d0(int a0)
{
    int v19;
    S28 v8;
    int v157;
    int v153;
    float v117;
    float v113;
    float v94;
    int v93;
    S12 v92;
    float v91;
    float v83;
    float v70;
    int v59;
    float v45;
    float v39;
    float v28;
    float v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 8, 8)) {
        return 0;
    }
    v11 = Lua_LSOToEntity(a0, 1, 0, (int)&g_78ce94_c);
    v45 = Lua_ToNumberStrict(a0, 2, 0);
    v39 = Lua_ToNumberStrict(a0, 3, 0);
    v28 = Lua_ToNumberStrict(a0, 4, 0);
    v26 = Lua_ToNumberStrict(a0, 5, 0);
    v117 = Lua_ToNumberStrict(a0, 6, 0);
    v113 = Lua_ToNumberStrict(a0, 7, 0);
    v94 = Lua_ToNumberStrict(a0, 8, 0);
    v91 = v117;
    v83 = v113;
    v70 = v94;
    if (v11 == 0) {
        return 0;
    }
    v153 = *(int *)(v11 + 16);
    v59 = v153 + 0x18c;
    v157 = *(int *)(v11 + 16);
    ((Unk *)(v157 + 0x280))->Func_004136d0((int)&v92, (int)&v91);  // EMat4::TransformPoint
    *(S12 *)&v91 = *(S12 *)&v92;
    v93 = (int)_aligned_malloc(40, 16);
    if (v93 != 0) {
        v19 = ((ERBWaterSpring *)v93)->Construct(v45, v39, v28, v26, *(const EVec3 *)&v91);
    } else {
        v19 = 0;
    }
    v21 = ((ERigidBody *)v59)->AddAffector((ERBAffector *)v19);
    Func_006af650(a0, v21);  // lua_pushint
    return 1;
}

// RelativeRazPos_impl
int Func_005ee8e0()
{
    int v59;
    S12 v45;
    int v39;
    A64 v28;
    S12 v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x818c);
    v11 = *(int *)(v5 + 16);
    v21 = *(int *)(v11 + 92);
    if (v21 == 0) {
        return 0;
    }
    *(S12 *)&v26 = *(S12 *)(v11 + 64);
    v39 = ((Unk *)(v21 + 16))->Func_006927c0((int)&v28);
    ((Unk *)v39)->Func_004136d0((int)&v45, (int)&v26);  // EMat4::TransformPoint
    v59 = *(int *)(v21 + 80);
    return 0;
}
