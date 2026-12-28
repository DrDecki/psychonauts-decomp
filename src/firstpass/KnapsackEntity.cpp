// First pass, KnapsackEntity.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S40 { int m[10]; };
struct S48 { int m[12]; };
struct S60 { int m[15]; };

// globals, named after their address
extern char g_713184_c;
extern double g_703698_d;
extern float g_703d0c_f;
extern float g_780c08_f_a[];
extern int g_78bc20;

struct D_005eab60 {
    ~D_005eab60();
    void operator delete(void *p) { _aligned_free(p); }
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_004130b0(int);
    int Func_00413100(int);
    int Func_00413150(float);
    float Func_00413310();
    int Func_00494c10();
    int Func_005eaad0();
    void Func_005eab60();
    int Func_005eabc0(float);
    bool Func_005eaf50(int);
    bool Func_005eaf60();
    int Func_005eaf70(int);
    int Func_005eb6f0(float, float);
};

int Func_004135c0(int, float, int);
float GetKnapsackConstant(KNAPSACK_CONSTANT);
void SetKnapsackConstant(KNAPSACK_CONSTANT, float);

class CSpringMassSystem : public Unk {
public:
    void Update(float a0);
    int Construct(int, int);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_005eaad0 : public Unk {
public:
    int Func_005eaad0();

    float m_0;
    float m_4;
    float m_8;
};

class Class_005eab60 : public Unk {
public:
    void Func_005eab60();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class EEntity : public Unk {
public:
    int Construct(EDomain *, const char *);
    int Destruct();
    int InitEntity(EDomain *);
    int ProcessFrame(float);
};

class EKnapsackEntity : public Unk {
public:
    int Construct(EDomain *domain, const char *str);
    void RunAffectors();
    bool Func_005eaf50(int a0);
    bool Func_005eaf60();
    int Func_005eaf70(int a0);
    void InitEntity(EDomain *domain);
    int Destruct();
    void InitAnims();
    void UpdatePosition(const EVec3 &vec3, float a1);
    void deflect(float a0, float a1);
    void ProcessFrame(float a0);
    void RequestRender();

    int m_0;
    char pad4[0xc];
    int m_10;
    char pad14[0x58];
    unsigned char m_6c;
    unsigned char m_6d;
    char pad6e[0x2];
    int m_70;
    char pad74[0x18];
    int m_8c;
    float m_90;
    int m_94;
    float m_98;
};

class EMesh : public Unk {
public:
    int FindSkeleton(const char *);
};

class EMeshEntity : public Unk {
public:
    int LoadAnim(const char *, float, int, int);
};

class EPhysics : public Unk {
public:
    int SetFlag(int, int);
};

class EVec3 : public Unk {
public:
    float Dot(const EVec3 &);
};

// GetKnapsackConstant(KNAPSACK_CONSTANT)
float GetKnapsackConstant(KNAPSACK_CONSTANT a0)
{
    return g_780c08_f_a[(int)a0];
}

// SetKnapsackConstant(KNAPSACK_CONSTANT, float)
void SetKnapsackConstant(KNAPSACK_CONSTANT a0, float a1)
{
    g_780c08_f_a[(int)a0] = a1;
}

int Class_005eaad0::Func_005eaad0()
{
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
    v11 = (int)this + 28;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 40;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    return (int)this;
}

void Class_005eab60::Func_005eab60()
{
    int v11;
    int v5;

    v5 = m_8;
    _aligned_free((void *)v5);
    m_8 = 0;
    m_c = 0;
    v11 = m_0;
    _aligned_free((void *)v11);
    m_0 = 0;
    m_4 = 0;
}

// CSpringMassSystem::Update(float)
void CSpringMassSystem::Update(float a0)
{
    S40 v153;
    S60 v117;
    int v113;
    S12 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    int v83;
    float v70;
    float v59;
    S12 v45;
    int v39;
    int v28;
    float v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < m_4; v5 = v5 + 1) {
        v11 = v5 * 60 + m_0;
        v113 = v11 + 40;
        *(float *)v113 = 0.0f;
        *(float *)(v113 + 4) = 0.0f;
        *(float *)(v113 + 8) = 0.0f;
    }
    v5 = 0;
    for (; v5 < m_c; v5 = v5 + 1) {
        v39 = v5 * 20 + m_8;
        v21 = *(int *)v39;
        v28 = *(int *)(v39 + 4);
        ((Unk *)v28)->Func_00401e20((int)&v45, v21);
        *(float *)(v39 + 8) = ((Unk *)&v45)->Func_00413310();  // EVec3::Normalize
        v26 = *(float *)(v39 + 8) - *(float *)(v39 + 12);
        ((Unk *)(v21 + 40))->Func_004130b0(Func_004135c0((int)&v91, (float)(v26 * *(float *)(v39 + 16)), (int)&v45));
        ((Unk *)(v28 + 40))->Func_00413100(v21 + 40);
    }
    v5 = 0;
    for (; v5 < m_4; v5 = v5 + 1) {
        v83 = v5 * 60 + m_0;
        if ((*(int *)(v83 + 52) & 1)) {
            continue;
        }
        ((Unk *)(v83 + 12))->Func_004130b0(Func_004135c0((int)&v93, (float)(a0 / *(float *)(v83 + 24)), ((Unk *)(v83 + 40))->Func_00401dc0((int)&v92, v83 + 28)));
        v59 = ((Unk *)(v83 + 12))->Func_00413310();  // EVec3::Normalize
        v59 = v59 - v59 * *(float *)(v83 + 56) * a0 > 0.0f ? v59 - v59 * *(float *)(v83 + 56) * a0 : 0.0f;
        ((Unk *)(v83 + 12))->Func_00413150(v59);
        ((Unk *)v83)->Func_004130b0(Func_004135c0((int)&v94, a0, v83 + 12));
        v70 = GetKnapsackConstant((KNAPSACK_CONSTANT)5);
        if (*(float *)v83 > v70) {
            *(float *)v83 = v70;
            *(float *)(v83 + 12) = 0.0f;
        }
        if (-v70 > *(float *)v83) {
            *(float *)v83 = -v70;
            *(float *)(v83 + 12) = 0.0f;
        }
        if (*(float *)(v83 + 4) > v70) {
            *(float *)(v83 + 4) = v70;
            *(float *)(v83 + 16) = 0.0f;
        }
        if (-v70 > *(float *)(v83 + 4)) {
            *(float *)(v83 + 4) = -v70;
            *(float *)(v83 + 16) = 0.0f;
        }
    }
}

// EKnapsackEntity::EKnapsackEntity(EDomain*, char const*)
int EKnapsackEntity::Construct(EDomain *domain, const char *str)
{
    int v11;
    int v5;

    ((EEntity *)this)->Construct(domain, str);
    m_0 = (int)&g_713184_c;
    m_6c = 0;
    m_6d = 0;
    m_70 = 0;
    v5 = (int)this + 116;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    v11 = (int)this + 128;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    m_8c = 0;
    m_94 = 0;
    return (int)this;
}

// EKnapsackEntity::RunAffectors()
void EKnapsackEntity::RunAffectors()
{
}

bool EKnapsackEntity::Func_005eaf50(int a0)
{
    return false;
}

bool EKnapsackEntity::Func_005eaf60()
{
    return false;
}

int EKnapsackEntity::Func_005eaf70(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EKnapsackEntity::InitEntity(EDomain*)
void EKnapsackEntity::InitEntity(EDomain *domain)
{
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    float v28;
    int v26;
    float v21;
    float v11;
    float v5;

    ((EEntity *)this)->InitEntity(domain);
    ((EPhysics *)m_10)->SetFlag(2, 0);
    ((EPhysics *)m_10)->SetFlag(1, 0);
    v39 = 4;
    v26 = 5;
    v5 = GetKnapsackConstant((KNAPSACK_CONSTANT)5);
    v21 = GetKnapsackConstant((KNAPSACK_CONSTANT)0);
    v28 = GetKnapsackConstant((KNAPSACK_CONSTANT)1);
    v11 = GetKnapsackConstant((KNAPSACK_CONSTANT)2);
    v91 = (int)_aligned_malloc(16, 16);
    m_70 = v91 != 0 ? ((CSpringMassSystem *)v91)->Construct(v39, v26) : 0;
    v45 = 0;
    for (; v45 < v26; v45 = v45 + 1) {
        v92 = m_70;
        v59 = v45 * 60 + *(int *)v92;
        *(float *)(v59 + 24) = v21;
        *(float *)(v59 + 56) = v11;
        if (v45 < 4) {
            *(int *)(v59 + 52) = *(int *)(v59 + 52) | 1;
        }
    }
    v93 = m_70;
    v94 = K(0) * 60 + *(int *)v93;
    *(float *)v94 = v5;
    *(float *)(v94 + 4) = 0.0f;
    *(float *)(v94 + 8) = 0.0f;
    v113 = m_70;
    v117 = K(1) * 60 + *(int *)v113;
    *(float *)v117 = 0.0f;
    *(float *)(v117 + 4) = v5;
    *(float *)(v117 + 8) = 0.0f;
    v153 = m_70;
    v157 = K(2) * 60 + *(int *)v153;
    *(float *)v157 = -v5;
    *(float *)(v157 + 4) = 0.0f;
    *(float *)(v157 + 8) = 0.0f;
    v8 = m_70;
    v19 = K(3) * 60 + *(int *)v8;
    *(float *)v19 = 0.0f;
    *(float *)(v19 + 4) = -v5;
    *(float *)(v19 + 8) = 0.0f;
    v24 = m_70;
    v34 = K(4) * 60 + *(int *)v24;
    *(float *)v34 = 0.0f;
    *(float *)(v34 + 4) = 0.0f;
    *(float *)(v34 + 8) = 0.0f;
    v70 = 0;
    for (; v70 < v39; v70 = v70 + 1) {
        v83 = Elem<8, 20>(m_70, v70);
        *(float *)(v83 + 16) = v28;
        *(float *)(v83 + 12) = v5;
    }
    v38 = m_70;
    *(int *)(K(0) * 20 + *(int *)(v38 + 8)) = K(0) * 60 + *(int *)v38;
    *(int *)(*(int *)(v38 + 8) + K(0) * 20 + 4) = K(4) * 60 + *(int *)v38;
    v43 = m_70;
    *(int *)(K(1) * 20 + *(int *)(v43 + 8)) = K(1) * 60 + *(int *)v43;
    *(int *)(*(int *)(v43 + 8) + K(1) * 20 + 4) = K(4) * 60 + *(int *)v43;
    v80 = m_70;
    *(int *)(K(2) * 20 + *(int *)(v80 + 8)) = K(2) * 60 + *(int *)v80;
    *(int *)(*(int *)(v80 + 8) + K(2) * 20 + 4) = K(4) * 60 + *(int *)v80;
    v85 = m_70;
    *(int *)(K(3) * 20 + *(int *)(v85 + 8)) = K(3) * 60 + *(int *)v85;
    *(int *)(*(int *)(v85 + 8) + K(3) * 20 + 4) = K(4) * 60 + *(int *)v85;
}

// EKnapsackEntity::~EKnapsackEntity()
int EKnapsackEntity::Destruct()
{
    m_0 = (int)&g_713184_c;
    delete (D_005eab60 *)m_70;
    m_70 = 0;
    return ((EEntity *)this)->Destruct();
}

// EKnapsackEntity::InitAnims()
void EKnapsackEntity::InitAnims()
{
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    float v8;
    int v157;
    int v153;
    unsigned char v117;
    unsigned char v113;
    unsigned char v94;
    unsigned char v93;
    int v92;
    float v91;
    int v83;
    int v70;
    unsigned char v59;
    unsigned char v45;
    unsigned char v39;
    unsigned char v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_6c = 1;
    v5 = *(int *)(g_78bc20 + 0x818c);
    v21 = *(int *)(v5 + 168);
    v11 = ((EMesh *)v21)->FindSkeleton("PackRootJ_1");
    if (v11 != 0) {
        v91 = 0.0f;
        v83 = 0;
        v70 = -1;
        v59 = 0;
        v45 = 0;
        v26 = 0;
        m_8c = ((EMeshEntity *)v5)->LoadAnim("workresource\\Anims\\DartNew\\Pack\\packBounce_Up_Dn.jan", 0.1f, 0, (int)&v91);
        v8 = 0.0f;
        v157 = 0;
        v153 = -1;
        v117 = 0;
        v113 = 0;
        v92 = 0;
        m_94 = ((EMeshEntity *)v5)->LoadAnim("workresource\\Anims\\DartNew\\Pack\\packBounce_Lf_Rt.jan", 0.1f, 0, (int)&v8);
    } else {
        m_8c = 0;
        m_94 = 0;
    }
    if (m_8c != 0) {
        v19 = m_8c;
        ((Unk *)v19)->Func_00494c10();
        SetAt<Bits8<5, 1>, 72>(v19, 1);
        v24 = m_8c;
        ((Unk *)v24)->Func_00494c10();
        SetAt<Bits8<4, 1>, 72>(v24, 1);
        v34 = m_8c;
        ((Unk *)v34)->Func_00494c10();
        *(float *)v34 = 0.5f;
        v38 = m_8c;
        ((Bits8<1, 1> *)&*(unsigned char *)(v38 + 72))->v = 1;
    }
    if (m_94 != 0) {
        v43 = m_94;
        ((Unk *)v43)->Func_00494c10();
        SetAt<Bits8<5, 1>, 72>(v43, 1);
        v80 = m_94;
        ((Unk *)v80)->Func_00494c10();
        SetAt<Bits8<4, 1>, 72>(v80, 1);
        v85 = m_94;
        ((Unk *)v85)->Func_00494c10();
        *(float *)v85 = 0.5f;
        v96 = m_94;
        ((Bits8<1, 1> *)&*(unsigned char *)(v96 + 72))->v = 1;
    }
}

// EKnapsackEntity::UpdatePosition(EVec3 const&, float)
void EKnapsackEntity::UpdatePosition(const EVec3 &vec3, float a1)
{
    int v59;
    S48 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    int v21;
    float v11;
    S12 v5;

    if (a1 == 0.0f) {
        return;
    }
    v11 = 1.0f / a1;
    Func_004135c0((int)&v26, v11, ((Unk *)&vec3)->Func_00401e20((int)&v28, (int)this + 116));
    Func_004135c0((int)&v5, v11, ((Unk *)&v26)->Func_00401e20((int)&v39, (int)this + 128));
    *(S12 *)((int)this + 116) = *(S12 *)&vec3;
    *(S12 *)((int)this + 128) = *(S12 *)&v26;
    v59 = *(int *)(g_78bc20 + 0x818c);
    v21 = *(int *)(v59 + 16);
    Func_005eb6f0((float)((double)-GetKnapsackConstant((KNAPSACK_CONSTANT)3) * ((EVec3 *)&v5)->Dot(*(const EVec3 *)(v21 + 212))), (float)((double)-GetKnapsackConstant((KNAPSACK_CONSTANT)4) * ((EVec3 *)&v5)->Dot(*(const EVec3 *)(v21 + 224))));  // EKnapsackEntity::deflect(float, float)
}

// EKnapsackEntity::deflect(float, float)
void EKnapsackEntity::deflect(float a0, float a1)
{
    int v11;
    int v5;

    v5 = m_70;
    v11 = *(int *)v5 + K(4) * 60 + 28;
    *(float *)v11 = a0;
    *(float *)(v11 + 4) = a1;
    *(float *)(v11 + 8) = 0.0f;
}

// EKnapsackEntity::ProcessFrame(float)
void EKnapsackEntity::ProcessFrame(float a0)
{
    float v157;
    int v153;
    float v117;
    float v113;
    int v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    int v26;
    float v21;
    float v11;
    int v5;

    ((EEntity *)this)->ProcessFrame(a0);
    v21 = a0 * 0.001f;
    ((Unk *)m_70)->Func_005eabc0(v21);  // CSpringMassSystem::Update(float)
    v26 = m_70;
    v5 = K(4) * 60 + *(int *)v26;
    v11 = GetKnapsackConstant((KNAPSACK_CONSTANT)5);
    m_98 = *(float *)v5 / v11;
    v45 = m_98;
    v28 = -K(1.0f);
    if (v45 > v28) {
        v39 = v45;
    } else {
        v39 = v28;
    }
    m_98 = 1.0f + (v39 < K(1.0f) ? v39 : 1.0f);
    m_90 = -*(float *)(v5 + 4) / v11;
    v83 = m_90;
    v59 = -K(1.0f);
    if (v83 > v59) {
        v70 = v83;
    } else {
        v70 = v59;
    }
    v91 = 1.0f + (v70 < K(1.0f) ? v70 : 1.0f) * g_703698_d;
    if (v91 > g_703d0c_f) {
        v92 = 2.0f;
        goto L_5eb8b3;
    }
    if (v91 < K(0.0f)) {
        v92 = 0.0f;
        goto L_5eb8b3;
    }
    v92 = v91;
    L_5eb8b3:;
    m_90 = v92;
    if (m_6d) {
        m_98 = 2.0f;
        m_90 = 2.0f;
    }
    if (m_94 != 0) {
        v93 = m_98 - 1.0f;
        *(int *)&v93 = *(int *)&v93 & 0x7fffffff;
        if (v93 > 0.01f) {
            v113 = m_98;
            v94 = m_94;
            ((Unk *)v94)->Func_00494c10();
            *(float *)(v94 + 8) = v113;
            *(float *)(v94 + 16) = v113;
        }
    }
    if (m_8c != 0) {
        v117 = m_98 - 1.0f;
        *(int *)&v117 = *(int *)&v117 & 0x7fffffff;
        if (v117 > 0.01f) {
            v157 = m_90;
            v153 = m_8c;
            ((Unk *)v153)->Func_00494c10();
            *(float *)(v153 + 8) = v157;
            *(float *)(v153 + 16) = v157;
        }
    }
}

// EKnapsackEntity::RequestRender()
void EKnapsackEntity::RequestRender()
{
}
