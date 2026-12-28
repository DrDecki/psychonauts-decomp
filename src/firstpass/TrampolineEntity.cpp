// First pass, TrampolineEntity.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S52 { int m[13]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_71422c_c;
extern char g_795870_c;
extern double g_703698_d;
extern float g_780e64_f;
extern float g_780e6c_f;
extern float g_780e70_f;
extern int g_77e8cc;
extern int g_77e930;
extern int g_77ecfc;
extern int g_78bc20;
extern int g_795868;

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408ca0(int, int);
    int Func_00408d40(int);
    int Func_00408db0();
    int Func_00413410(int);
    int Func_004136d0(int, int);
    int Func_004137f0(int, int);
    int Func_00413970();
    int Func_00413b50(int);
    int Func_00418770(int, int);
    int Func_004187e0();
    int Func_005926f0(int);
    int Func_00611b30(int, int);
    int Func_00612250(int);
    int Func_00612450(int);
    void Func_00613600(int);
    int Func_00613680(int);
    int Func_006136d0();
    int Func_00614250(int);
    int Func_00614320(int, int);
    int Func_006927c0(int);
};

int Func_004135c0(int, float, int);
int Func_006122a0(int, int, float);
int Func_00612b60(int, int, int, int, int);
int Func_006130b0(int, int, int, int);
int Func_006135b0(int, int);
int Func_006142c0(int, const char *, int);
int Func_006142c0(int, int, int);
float Func_006142f0(int, const char *, float);
float Func_006142f0(int, int, float);
int Func_006a6e50(int, int);
float _calcEcur(float, float, float, float);
float _calcEfromXmin(float, float, float);
float _calcXminFromE(float, float, float);

class Class_00611b30 : public Unk {
public:
    int Func_00611b30(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
};

class Class_00612250 : public Unk {
public:
    int Func_00612250(int a0);
};

class Class_00613600 : public Unk {
public:
    void Func_00613600(int a0);
};

class Class_00614250 : public Unk {
public:
    int Func_00614250(int a0);

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_00614320 : public Unk {
public:
    int Func_00614320(int a0, int a1);

    char pad0[0xc];
    float m_c;
};

class ECamera : public Unk {
public:
    bool BoxVisible(S24, int, int);
};

class EEntity : public Unk {
public:
    unsigned char GetValue_004217f0(const char *, float &);
    unsigned char GetValue_00421840(const char *, const char **);
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
};

class EMeshEntity : public Unk {
public:
    int Construct(EDomain *, const char *);
    int Destruct();
    static bool InActions(int, int, int, int);
    int ProcessFrame(float);
    int RequestRender();
    bool SetNewActionEx_00440b30(int, int, int, int);
};

class EPhysics : public Unk {
public:
    float GetMinY();
};

class EScriptVM : public Unk {
public:
    unsigned char GetScriptTableValueFromId(const EScriptObject *, const char *, int &);
};

class ETrampolineEntity : public Unk {
public:
    int Construct(EDomain *domain, const char *str);
    int Func_00612450(int a0);
    int Destruct();
    void ProcessFrame(float a0);
    int RequestRender();
    void onBeginLevel();
    int Func_00613680(int a0);
    void CalculateCenter();
    void SetBouncer(EMeshEntity *meshEntity);
    int DoBounce();
    int SetBouncer(int);
    void Cst_00612510(int h, int &z, int l);
    void Part_00612510_2(float &a100, S12 &a101, float &a102, float &a103, float &a104, S12 &a105, S12 &a106);
    void Part_00612510_3(S12 &a100, S12 &a101, S12 &a102, float &a103, float &a104);
    void Part_00612510_12(S24 &a101, int &a, int &b);

    int m_0;
    char pad4[0x8];
    int m_c;
    int m_10;
    char pad14[0x94];
    int m_a8;
    char padac[0x64];
    int m_110;
    int m_114;
    int m_118;
    int m_11c;
    char pad120[0x10];
    float m_130;
    char pad134[0x10];
    float m_144;
    char pad148[0x4];
    float m_14c;
    int m_150;
    char pad154[0x4];
    int m_158;
    float m_15c;
    float m_160;
    float m_164;
    float m_168;
};

class ETriggerBase : public Unk {
public:
    static int Get(unsigned int);
};

class EVec3 : public Unk {
public:
    float Dot(const EVec3 &);
};

class GameApp : public Unk {
public:
    int GetControlHandlerType();
    int GetRenderCamera();
};

class TrampolineDampedSpring : public Unk {
public:
    int Integrate(float, int);
};

// _calcEcur(float, float, float, float)
float _calcEcur(float a0, float a1, float a2, float a3)
{
    float v11;
    float v5;

    if (a2 < K(0.0f)) {
        v5 = a2;
    } else {
        v5 = 0.0f;
    }
    a2 = v5;
    v11 = a3 * 0.5f * a3 + a1 * 0.5f * a2 * a2 + a0 * a2;
    return v11;
}

// _calcXminFromE(float, float, float)
float _calcXminFromE(float a0, float a1, float a2)
{
    float v21;
    float v11;
    float v5;

    v5 = (double)a2 * (a1 * g_703698_d) + a0 * a0;
    __asm { fld v5
    fsqrt
    fstp v5 }
    v11 = v5;
    v21 = (-a0 - v11) / a1;
    return v21;
}

// _calcEfromXmin(float, float, float)
float _calcEfromXmin(float a0, float a1, float a2)
{
    float v5;

    v5 = a1 * 0.5f * a2 * a2 + a0 * a2;
    return v5;
}

int Class_00611b30::Func_00611b30(int a0, int a1)
{
    float v21;
    float v11;
    float v5;

    v5 = 1.0f / m_0;
    v21 = 0.0f;
    v11 = 0.0f;
    v21 = *(float *)(a1 + 4);
    v11 = -*(float *)(a1 + 4) * m_4 * v5 + -*(float *)a1 * m_8 * v5 + *(float *)g_77ecfc;
    *(S8 *)a0 = *(S8 *)&v21;
    return a0;
}

int Class_00612250::Func_00612250(int a0)
{
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < 2; v5 = v5 + 1) {
        ((float *)(int)this)[v5] = ((float *)(int)this)[v5] + ((float *)a0)[v5];
    }
    return (int)this;
}

int Func_006122a0(int a0, int a1, float a2)
{
    float v11;
    float v5;

    v11 = *(float *)a1 * a2;
    v5 = *(float *)(a1 + 4) * a2;
    *(float *)a0 = v11;
    *(float *)(a0 + 4) = v5;
    return a0;
}

// ETrampolineEntity::ETrampolineEntity(EDomain*, char const*)
int ETrampolineEntity::Construct(EDomain *domain, const char *str)
{
    float v70;
    float v59;
    int v45;
    float v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((EMeshEntity *)this)->Construct(domain, str);
    m_0 = (int)&g_71422c_c;
    m_110 = 0;
    m_114 = 0;
    v5 = (int)this + 0x120;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 1.0f;
    *(float *)(v5 + 8) = 0.0f;
    v11 = (int)this + 0x12c;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 0x138;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v26 = (int)this + 0x144;
    *(float *)v26 = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)(v26 + 8) = 0.0f;
    ((Unk *)((int)this + 0x150))->Func_00418770(0, 0);
    v45 = (int)this + 0x15c;
    v39 = g_780e6c_f;
    *(float *)v45 = v39;
    *(float *)(v45 + 4) = 0.0f;
    *(float *)(v45 + 8) = 1.5e+02f;
    v28 = v45 + 12;
    *(float *)v28 = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    v59 = m_15c * m_164;
    __asm { fld v59
    fsqrt
    fstp v59 }
    v70 = v59;
    m_160 = g_780e64_f * 2.0f * v70;
    return (int)this;
}

int ETrampolineEntity::Func_00612450(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ETrampolineEntity::~ETrampolineEntity()
int ETrampolineEntity::Destruct()
{
    S52 v11;
    int v5;

    m_0 = (int)&g_71422c_c;
    v5 = m_114;
    _aligned_free((void *)v5);
    ((Unk *)((int)this + 0x150))->Func_004187e0();
    return ((EMeshEntity *)this)->Destruct();
}

// ETrampolineEntity::ProcessFrame(float)
void ETrampolineEntity::ProcessFrame(float a0)
{
    float v5;

    v5 = a0 * 0.001f;
    ((EMeshEntity *)this)->ProcessFrame(a0);
    DoBounce();
    Func_006136d0();  // ETrampolineEntity::CalculateCenter()
}

inline void ETrampolineEntity::Cst_00612510(int h, int &z, int l)
{
    z = 0;
    ((Unk *)l)->Func_00408d40(h);
}

inline void ETrampolineEntity::Part_00612510_2(float &a100, S12 &a101, float &a102, float &a103, float &a104, S12 &a105, S12 &a106)
{
    float v5;
    v5 = ((EVec3 *)&a100)->Dot(*(const EVec3 *)&a101);
    a102 = 0.0f;
    a103 = 1.0f;
    a104 = 0.0f;
    ((Unk *)&a102)->Func_00401e20((int)&a105, Func_004135c0((int)&a106, (float)(K((float)(v5))), (int)&a101));
}

inline void ETrampolineEntity::Part_00612510_3(S12 &a100, S12 &a101, S12 &a102, float &a103, float &a104)
{
    float v11;
    float v5;
    v5 = ((EVec3 *)&a100)->Dot(*(const EVec3 *)&a101);
    v11 = ((EVec3 *)&a100)->Dot(*(const EVec3 *)&a102);
    a103 = v11;
    a104 = v5;
}

inline void ETrampolineEntity::Part_00612510_12(S24 &a101, int &a, int &b)
{
    int v11;
    int v5;
    v5 = a * 12 + b;
    v11 = a * 12 + b;
    *(S12 *)&a101 = *(S12 *)v11;
    ((Memb<12, S12> *)&a101)->Set(*(S12 *)v5);
}

// ETrampolineEntity::RequestRender()
int ETrampolineEntity::RequestRender()
{
    int v58;
    float v56;
    float v54;
    float v48;
    float v46;
    float v209;
    float v205;
    S12 v201;
    float v176;
    float v172;
    float v167;
    S12 v163;
    S12 v127;
    S12 v123;
    float v88;
    float v52;
    float v216;
    float v212;
    float v189;
    float v185;
    S12 v181;
    S12 v137;
    S12 v133;
    float v31;
    float v25;
    S12 v12;
    int v7;
    S12 v232;
    S12 v227;
    int v223;
    int v198;
    int v194;
    int v190;
    S12 v148;
    int v144;
    int v140;
    S12 v106;
    S24 v102;
    int v96;
    int v85;
    S12 v80;
    int v43;
    int v38;
    S12 v34;
    S12 v24;
    float v19;
    float v8;

    ((EMeshEntity *)this)->RequestRender();
    v19 = 1.0f / m_144;
    v8 = 1.0f / m_14c;
    if (((unsigned int)m_150 >> 5 & 0x7ffffff) > 1) {
        v58 = m_10;
        v190 = v58 + 16;
        { Cst_00612510(CurHeap(), *(int *)&v140, (int)&v106); }
        v144 = ((Unk *)(*(int *)&v106))->Func_00408ca0(0, 4);
        v194 = 0;
        for (; (unsigned int)v194 < ((unsigned int)m_150 >> 5 & 0x7ffffff); v194 = v194 + 1) {
            ((Unk *)v190)->Func_004136d0((int)&v133, Slot(v194 * 12 + m_158));  // EMat4::TransformPoint
            ((Unk *)&v144)->Func_005926f0((int)&v133);
            Space<40>();
        }
        ((Unk *)v190)->Func_004136d0((int)&v137, (int)this + 0x12c);  // EMat4::TransformPoint
        ((Unk *)&v144)->Func_005926f0((int)&v137);
        ((Unk *)&v102)->Func_00413970();
        v198 = 0;
        for (; (unsigned int)v198 < Slot(v140); v198 = v198 + 1) {
            if (v198 == 0) {
                Part_00612510_12(v102, v198, v144);
            } else {
                ((Unk *)&v102)->Func_00413b50(v198 * 12 + v144);
            }
        }
        if (!((ECamera *)((GameApp *)g_78bc20)->GetRenderCamera())->BoxVisible(*(S24 *)&v102, Slot(m_a8) + 0x1f4, 0)) {
            return ((Unk *)&v106)->Func_00408db0();
        }
        { Cst_00612510(CurHeap(), *(int *)&v38, (int)&v34); }
        v43 = ((Unk *)(*(int *)&v34))->Func_00408ca0(0, 4);
        v223 = 0;
        for (; (unsigned int)v223 < ((unsigned int)m_150 >> 5 & 0x7ffffff); v223 = v223 + 1) {
            ((Unk *)((Unk *)Slot(v223 * 12 + m_158))->Func_00401e20((int)&v181, (int)this + 0x12c))->Func_00413410((int)&v232);
            Space<36>();
            v88 = 0.0f;
            v52 = 1.0f;
            v216 = 0.0f;
            Part_00612510_2(v88, v232, v212, v189, v185, v227, v123);
            Space<48>();
            ((Unk *)v190)->Func_004137f0((int)&v163, K(((Unk *)&v227)->Func_00413410((int)&v127)));
            ((Unk *)&v43)->Func_005926f0((int)&v163);
            Space<32>();
        }
        v176 = 0.0f;
        v172 = 1.0f;
        v167 = 0.0f;
        ((Unk *)v190)->Func_004137f0((int)&v201, (int)&v176);
        ((Unk *)&v43)->Func_005926f0((int)&v201);
        v46 = v19;
        v209 = 0.0f;
        v205 = 0.0f;
        ((Unk *)v190)->Func_004137f0((int)&v148, (int)&v46);
        v56 = 0.0f;
        v54 = 0.0f;
        v48 = v8;
        ((Unk *)v190)->Func_004137f0((int)&v24, (int)&v56);
        { Cst_00612510(CurHeap(), *(int *)&v85, (int)&v80); }
        v96 = ((Unk *)(*(int *)&v80))->Func_00408ca0(0, 4);
        v7 = 0;
        for (; (unsigned int)v7 < Slot(v140); v7 = v7 + 1) {
            ((Unk *)(v7 * 12 + v144))->Func_00401e20((int)&v12, Slot(K(0) * 12 + v144));
            Part_00612510_3(v12, v24, v148, v31, v25);
            ((Unk *)&v96)->Func_00614250((int)&v31);
        }
        Func_00612b60(m_118, v144, v43, v96, Slot(v140));
        ((Unk *)&v80)->Func_00408db0();
        ((Unk *)&v34)->Func_00408db0();
        ((Unk *)&v106)->Func_00408db0();
    }
}

// ETrampolineEntity::onBeginLevel()
void ETrampolineEntity::onBeginLevel()
{
    float v91;
    float v83;
    int v70;
    int v59;
    float v45;
    float v39;
    float v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_114 != 0) {
        v26 = m_114;
        _aligned_free((void *)v26);
    }
    m_114 = Func_006142c0((int)this, "TriggerTexture", 0);
    if (m_114 != 0) {
        m_114 = Func_006a6e50(m_114, 26);  // StrDup
    }
    if (m_114 != 0) {
        m_118 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture((const char *)(m_114), 8, 0);
    }
    v5 = -1;
    v59 = m_c;
    ((EScriptVM *)(g_78bc20 + 0x9a34))->GetScriptTableValueFromId((const EScriptObject *)v59, "hTrig", *(int *)&v5);
    m_11c = v5;
    v21 = ETriggerBase::Get(m_11c);
    v11 = v21;
    v70 = *(int *)(v11 + 52);
    Func_006130b0(v70, (int)this + 0x150, (int)this + 0x138, (int)this + 0x144);
    v45 = 0.0f;
    v39 = 1.0f;
    v28 = 0.0f;
    *(S12 *)((int)this + 0x120) = *(S12 *)&v45;
    *(S12 *)((int)this + 0x12c) = *(S12 *)((int)this + 0x138);
    m_164 = Func_006142f0((int)this, "stiffness", 4e+02f);
    v83 = m_15c * m_164;
    __asm { fld v83
    fsqrt
    fstp v83 }
    v91 = v83;
    m_160 = g_780e64_f * 2.0f * v91;
}

int Func_006135b0(int a0, int a1)
{
    int v11;
    int v5;

    v5 = a0;
    v11 = a1;
    if ((unsigned int)*(int *)(v5 + 4) > *(int *)(v11 + 4)) {
        return 1;
    } else {
        if ((unsigned int)*(int *)(v5 + 4) < *(int *)(v11 + 4)) {
            return -1;
        } else {
            return 0;
        }
    }
}

void Class_00613600::Func_00613600(int a0)
{
    if (!EMeshEntity::InActions(a0, g_77e930, g_77e8cc, 0)) {
        if (((GameApp *)g_78bc20)->GetControlHandlerType() == 3) {
            ((EMeshEntity *)a0)->SetNewActionEx_00440b30(g_77e8cc, 0, 1, 0);
        } else {
            ((EMeshEntity *)a0)->SetNewActionEx_00440b30(g_77e930, 0, 1, 0);
        }
    }
    ((ETrampolineEntity *)this)->SetBouncer(a0);
}

int ETrampolineEntity::Func_00613680(int a0)
{
    S28 v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v5 = *(int *)(m_110 + 16);
    v28 = ((EPhysics *)v5)->GetMinY();
    v26 = 0.0f;
    v21 = v28;
    v11 = 0.0f;
    ((Unk *)(v5 + 16))->Func_004136d0(a0, (int)&v26);  // EMat4::TransformPoint
    return a0;
}

// ETrampolineEntity::CalculateCenter()
void ETrampolineEntity::CalculateCenter()
{
    S12 v92;
    float v91;
    S12 v83;
    S12 v70;
    float v59;
    float v45;
    float v39;
    float v28;
    S12 v26;
    A64 v21;
    int v11;
    S12 v5;

    if (m_110 != 0) {
        Func_00613680((int)&v5);
        v11 = m_10;
        ((Unk *)(v11 + 16))->Func_006927c0((int)&v21);
        ((Unk *)&v21)->Func_004136d0((int)&v26, (int)&v5);  // EMat4::TransformPoint
        *(S12 *)((int)this + 0x12c) = *(S12 *)&v26;
        return;
    }
    v28 = *(float *)(g_78bc20 + 0x148);
    v39 = v28 * g_780e70_f;
    if (K(1.0f) < v39) {
        v45 = 1.0f;
    } else {
        v45 = v39;
    }
    v59 = v45;
    ((Unk *)((Unk *)((int)this + 0x12c))->Func_00401e80((int)&v92, K(1.0f - v59)))->Func_00401dc0((int)&v83, ((Unk *)((int)this + 0x138))->Func_00401e80((int)&v70, v59));
    *(S12 *)((int)this + 0x12c) = *(S12 *)&v83;
    ((TrampolineDampedSpring *)((int)this + 0x15c))->Integrate(v28, 2);
    m_130 = m_168 + *(float *)(m_158 + K(0) * 12 + 4);
}

// ETrampolineEntity::SetBouncer(EMeshEntity*)
void ETrampolineEntity::SetBouncer(EMeshEntity *meshEntity)
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_110 != 0) {
        v5 = *(int *)(m_110 + 16);
        v26 = v5 + 148;
        v21 = K(32) >> 5;
        v11 = 1 << (K(32) & 31);
        ((int *)v26)[v21] = ~v11 & ((int *)v26)[v21];
    }
    m_110 = (int)meshEntity;
    if (m_110 != 0) {
        v28 = *(int *)(m_110 + 16);
        v59 = v28 + 148;
        v45 = K(32) >> 5;
        v39 = 1 << (K(32) & 31);
        ((int *)v59)[v45] = ((int *)v59)[v45] | v39;
    }
}

int Class_00614250::Func_00614250(int a0)
{
    int v28;
    S8 v26;
    int v21;
    int v11;
    int v5;

    v11 = m_4;
    v28 = m_8;
    v21 = ((Unk *)v28)->Func_00408ca0(8, 1);
    v5 = v21 != 0 ? (*(S8 *)v21 = *(S8 *)a0, v21) : 0;
    m_4 = m_4 + 1;
    return v11;
}

int Func_006142c0(int a0, int a1, int a2)
{
    int v5;

    v5 = a2;
    ((EEntity *)a0)->GetValue_00421840((const char *)a1, (const char **)&v5);
    return v5;
}

float Func_006142f0(int a0, int a1, float a2)
{
    float v5;

    v5 = a2;
    ((EEntity *)a0)->GetValue_004217f0((const char *)a1, *(float *)&v5);
    return v5;
}

int Class_00614320::Func_00614320(int a0, int a1)
{
    S24 v21;
    float v11;
    S12 v5;

    v11 = ((EVec3 *)a1)->Dot(*(const EVec3 *)this) + m_c;
    ((Unk *)a1)->Func_00401e20(a0, Func_004135c0((int)&v5, v11, (int)this));
    return a0;
}
