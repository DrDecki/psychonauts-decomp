// First pass, LineCollision.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern S16 g_791508_v4;
extern S16 g_791518_v4;
extern char g_782f80_c;
extern char g_7832a4_c;
extern char g_7832b0_c;
extern char g_791528_c;
extern char g_791538_c;
extern char g_7933e0_c;
extern char g_795870_c;
extern double g_703698_d;
extern float g_703dcc_f;
extern float g_703df0_f;
extern int g_7832ac;
extern int g_7832b8;
extern int g_78bc1c;
extern int g_78bc20;
extern int g_795868;
extern unsigned char g_7832a0_b;
extern unsigned char g_7832a1_b;
extern unsigned char g_793520_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V6_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int Call();
};

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_00408ca0(int, int);
    int Func_00408d40(int);
    int Func_00408db0();
    int Func_004130b0(int);
    int Func_00413410(int);
    float Func_004134e0();
    int Func_00413610(int, int, int, int);
    int Func_004136d0(int, int);
    int Func_004137f0(int, int);
    int Func_00413970();
    int Func_004139f0(int, float);
    int Func_00413b50(int);
    int Func_00413e20(int, float);
    int Func_00418770(int, int);
    int Func_00418840(int, int);
    int Func_00418c80(int, int, int, int);
    int Func_00418c90(int, int, int, int);
    int Func_00418ca0(int, int, int, int);
    int Func_00418cb0(int, int);
    int Func_00420ce0();
    int Func_00422920();
    int Func_004304e0();
    int Func_00431a00(int);
    int Func_00431dc0(int, float, int);
    int Func_00431ea0(int, int, int);
    int Func_00431ea0(int, int, unsigned char);
    int Func_00431f00();
    int Func_00432000(int, int, int, float, float, float);
    int Func_00432000(int, int, unsigned char, float, float, float);
    int Func_00432380(int, float, int);
    int Func_00433730(int, int);
    int Func_00433730(int, unsigned char);
    int Func_004337a0(int, int);
    void Func_004337a0(int, unsigned char);
    int Func_00433940(int, int);
    int Func_00433940(int, unsigned char);
    int Func_004339b0(int, int);
    void Func_004339b0(int, unsigned char);
    int Func_00433b50(int, int);
    int Func_00433c40(int, float);
    int Func_00433d10(int, int);
    void Func_00433e00(int);
    int Func_00433e50(int, int);
    int Func_00692760(int);
    int Func_006927c0(int);
    int Func_00693100();
    int Func_0069b070(int);
    int Func_0069bc40(int, int);
};

bool FindIntersection_004333b0(const ELine3 &, const ELineCollision &, int, int, int, bool);
bool FindIntersection_004334f0(const ESphere &, const ELineCollision &, int, int, bool);
float Func_00401850(int, int);
int Func_004135c0(int, float, int);
int Func_0041f450(int, int);
float Func_00433620(int, int, int, int, int);
float Func_00433620(int, int, int, int, unsigned char);
int Func_00434400(int);
int Func_00434710(int);
int Func_00434ef0(int);
int Func_00435070(int);
int Func_00435260(int);
int Func_006932d0(int, int, int);
int Func_0069c750(int, int, int);
int Func_006aef20(int);
int Func_006af600(int, float);
int Func_006ed06e(int, int, int);
bool TestIntersection(const ESphere &, const ELineCollision &, bool);
int ToTransform(int, float, int, int);
bool FindIntersection_004333b0(int, int, int, int, int, int);
bool FindIntersection_004334f0(int, int, int, int, int);
int Lua_GetFrameInfo(lua_State *);
int Lua_LSOToEntity(int, int, int, int);
bool Lua_PushLSO(lua_State *, EScriptObject *);
int Lua_PushVector(lua_State *, const EVec3 &);
float Lua_ToNumberStrict(int, int, int);
bool _lh_checkArgs(lua_State *, int, int);

class Class_00407c90 : public Unk {
public:
    void Func_004337a0(int a0, unsigned char a1);
    void Func_004339b0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_004304e0 : public Unk {
public:
    int Func_004304e0();
};

class Class_00431500 : public Unk {
public:
    int Func_00431dc0(int a0, float a1, int a2);
    int Func_00431ea0(int a0, int a1, unsigned char a2);
    int Func_00432000(int a0, int a1, unsigned char a2, float a3, float a4, float a5);
    int Func_00432380(int a0, float a1, int a2);

    int m_0;
    char pad4[0xb8];
    int m_bc;
    char padc0[0x4];
    int m_c4;
    char padc8[0xc];
    int m_d4;
    char padd8[0x4];
    int m_dc;
    int m_e0;
    char pade4[0x4];
    int m_e8;
    int m_ec;
    unsigned char m_f0;
};

class Class_00431a00 : public Unk {
public:
    int Func_00431a00(int a0);

    int m_0;
};

class Class_00433730 : public Unk {
public:
    int Func_00433730(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00433940 : public Unk {
public:
    int Func_00433940(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00433b50 : public Unk {
public:
    int Func_00433b50(int a0, int a1);

    S12 m_0;
};

class Class_00433c40 : public Unk {
public:
    int Func_00433c40(int a0, float a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
    float m_18;
    float m_1c;
    float m_20;
};

class Class_00433d10 : public Unk {
public:
    int Func_00433d10(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
    float m_18;
    float m_1c;
    float m_20;
};

class Class_00433e00 : public Unk {
public:
    void Func_00433e00(int a0);
};

class Class_00433e50 : public Unk {
public:
    int Func_00433e50(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
    float m_18;
    float m_1c;
    float m_20;
    float m_24;
    float m_28;
    float m_2c;
    float m_30;
    float m_34;
    float m_38;
    float m_3c;
};

class DFMath : public Unk {
public:
    static float SqrDistance_00693860(const EVec3 &, const EFastSeg3 &, float *);
    static float SqrDistance_00694200(const ELine3 &, const EFastSeg3 &, float *, float *);
    static bool TestIntersection_00695fe0(const ESphere &, const EBox3 &);
};

class ECollisionManager : public Unk {
public:
    int CheckSplines(const ESphere &, EEntity *);
};

class ELineCollision : public Unk {
public:
    int Construct(EEntity *entity);
    int Init(EArray<EVec3> &a0, EArray<EVec3> &a1, ETimeStyle a2, EArray<float> *a3, bool a4);
    int SetTimes(int a0, EArray<float> *a1);
    void AddSkip(unsigned int a0);
    unsigned char IsSkipped(unsigned int a0);
    float GetT_00430620(const EHitResult &hitResult);
    float GetT_00430690(unsigned int a0, float a1);
    int SetRadius(float a0);
    void RecalculateBounds(bool a0);
    int CheckForIntersection_00430dd0(const ESphere &sphere, int a1);
    int CheckForIntersection_00430fa0(const ELine3 &line3, int a1);
    void RequestRender(const EMat4 &mat4);
    void RequestRenderSpline(const EVec3 &vec3, float a1, float a2, float a3);
    int ParametricToSegment(float a0, int a1, int a2);
    void CalculateTCBTangents();
    void ParametricToInfoTCB(float a0, int a1, int a2, int a3, unsigned int *a4);
    float DistanceToParametric(float a0);
    float GetUnsmoothedNormal(int a0);
    int GetSmoothedNormal(int a0, float a1, int a2);
    float GetDistanceBetween(float a0, float a1);
    int Init(int, int, int, int, int);
    int ParametricToInfoTCB(float, EVec3 *, EVec3 *, EVec3 *, unsigned int *);
    int ParametricToSegment(float, float &, unsigned int *);
    int RecalculateBounds(int);
    int SetTimes(ETimeStyle, EArray<float> *);

    int m_0;
    float m_4;
    char pad8[0xa4];
    float m_ac;
    int m_b0;
    char padb4[0x4];
    int m_b8;
    int m_bc;
    char padc0[0x4];
    int m_c4;
    int m_c8;
    char padcc[0x4];
    int m_d0;
    char padd4[0x8];
    int m_dc;
    int m_e0;
    char pade4[0x4];
    int m_e8;
    int m_ec;
    unsigned char m_f0;
};

class EMat3 : public Unk {
public:
    int GetEigenStuff(float *, EVec3 *);
};

class EScriptObject : public Unk {
public:
    unsigned char IsA(const char *);
};

class EVec3 : public Unk {
public:
    int Cross(int, int);
};

// ELineCollision::ELineCollision(EEntity*)
int ELineCollision::Construct(EEntity *entity)
{
    int v26;
    int v21;
    int v11;
    S8 v5;

    m_0 = (int)entity;
    m_4 = 0.0f;
    ((Unk *)((int)this + 8))->Func_00413970();
    v11 = (int)this + 32;
    memcpy((void *)v11, (void *)&g_7933e0_c, 64);
    v21 = (int)this + 96;
    memcpy((void *)v21, (void *)&g_7933e0_c, 64);
    v26 = (int)this + 160;
    *(float *)v26 = 1.0f;
    *(float *)(v26 + 4) = 1.0f;
    *(float *)(v26 + 8) = 1.0f;
    *(float *)(v26 + 12) = 0.7f;
    ((Unk *)((int)this + 176))->Func_00433940(0, 0);
    ((Unk *)((int)this + 188))->Func_00418770(0, 0);
    ((Unk *)((int)this + 200))->Func_00418770(0, 0);
    ((Unk *)((int)this + 212))->Func_00418770(0, 0);
    ((Unk *)((int)this + 224))->Func_00433730(0, 0);
    m_ec = 0;
    m_f0 = 0;
    RecalculateBounds(0);
    return (int)this;
}

// ELineCollision::Init(EArray<EVec3>&, EArray<EVec3>&, ETimeStyle, EArray<float>*, bool)
int ELineCollision::Init(EArray<EVec3> &a0, EArray<EVec3> &a1, ETimeStyle a2, EArray<float> *a3, bool a4)
{
    S32 v5;

    Func_0041f450((int)&a0, (int)this + 188);
    Func_0041f450((int)&a1, (int)this + 200);
    SetTimes(a2, a3);
    m_f0 = a4;
    return RecalculateBounds(0);
}

// ELineCollision::SetTimes(ETimeStyle, EArray<float>*)
int ELineCollision::SetTimes(int a0, EArray<float> *a1)
{
    int v70;
    S20 v59;
    int v45;
    int v39;
    int v28;
    S24 v26;
    S12 v21;
    int v11;
    int v5;

    switch (a0) {
    default:
        a0 = 2;
    case 2:
        ((Unk *)((int)this + 224))->Func_004337a0((unsigned int)m_bc >> 5 & 0x7ffffff, 1);
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_e0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            ((float *)m_e8)[v5] = (float)(unsigned int)v5;
        }
        break;
    case 3:
        ((Unk *)((int)this + 224))->Func_004337a0((unsigned int)m_bc >> 5 & 0x7ffffff, 1);
        *(float *)((K(0) << 2) + m_e8) = 0.0f;
        v11 = 1;
        for (; (unsigned int)v11 < ((unsigned int)m_e0 >> 5 & 0x7ffffff); v11 = v11 + 1) {
            v28 = m_e8 + v11 * 4 + -4;
            v39 = (v11 - 1) * 12 + m_c4;
            v45 = v11 * 12 + m_c4;
            v70 = m_e8 + v11 * 4;
            *(float *)v70 = ((Unk *)((Unk *)v45)->Func_00401e20((int)&v21, v39))->Func_004134e0() + *(float *)v28;  // EVec3::Length
        }
        break;
    case 1:
        Func_0041f450((int)a1, (int)this + 224);
    }
    m_ec = a0;
    return ((Unk *)((int)this + 212))->Func_00422920();
}

int Class_004304e0::Func_004304e0()
{
    int v21;
    S24 v11;
    int v5;

    v21 = (int)this + 176;
    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)*(int *)v21 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    return ((Unk *)v21)->Func_00408960(1, 0);
}

// ELineCollision::AddSkip(unsigned int)
void ELineCollision::AddSkip(unsigned int a0)
{
    int v11;
    S12 v5;

    if (!((unsigned int)m_b0 >> 5 & 0x7ffffff)) {
        ((Unk *)((int)this + 176))->Func_004339b0(((unsigned int)m_bc >> 5 & 0x7ffffff) - 1, 1);
        v11 = (unsigned int)m_b0 >> 5 & 0x7ffffff;
        Func_006ed06e(m_b8, 0, v11);  // msvcr90.dll!memset
    }
    if ((unsigned int)a0 < ((unsigned int)m_b0 >> 5 & 0x7ffffff)) {
        *(unsigned char *)(m_b8 + a0) = 1;
    }
}

// ELineCollision::IsSkipped(unsigned int) const
unsigned char ELineCollision::IsSkipped(unsigned int a0)
{
    if ((unsigned int)a0 >= ((unsigned int)m_b0 >> 5 & 0x7ffffff)) {
        return 0;
    }
    return *(unsigned char *)(m_b8 + a0);
}

// ELineCollision::GetT(EHitResult const&)
float ELineCollision::GetT_00430620(const EHitResult &hitResult)
{
    float v21;
    int v11;
    int v5;

    v5 = m_e8 + *(unsigned short *)((int)&hitResult + 18) * 4 + 4;
    v11 = m_e8 + *(unsigned short *)((int)&hitResult + 18) * 4;
    v21 = *(float *)((int)&hitResult + 12);
    return *(float *)v5 * v21 + (double)*(float *)v11 * (1.0f - v21);
}

// ELineCollision::GetT(unsigned int, float)
float ELineCollision::GetT_00430690(unsigned int a0, float a1)
{
    int v11;
    int v5;

    v5 = m_e8 + a0 * 4 + 4;
    v11 = m_e8 + a0 * 4;
    return *(float *)v5 * a1 + (double)*(float *)v11 * (1.0f - a1);
}

// ToTransform(float, EVec3 const&, EMat3 const&)
int ToTransform(int a0, float a1, int a2, int a3)
{
    A64 v70;
    S52 v59;
    int v45;
    S36 v39;
    S36 v28;
    S36 v26;
    S36 v21;
    S12 v11;
    float v5;

    v5 = 1.0f / a1;
    ((Unk *)a2)->Func_00401e80((int)&v11, v5);
    ((Unk *)((Unk *)a3)->Func_00433c40((int)&v39, v5))->Func_00433d10((int)&v28, ((Unk *)Func_0069c750((int)&v26, (int)&v11, (int)&v11))->Func_00433c40((int)&v21, -1.0f));
    v45 = 3;
    (*(int *)((int)&v59 + 12)) = (int)((int)&v59 + 16);
    while ((v45 = v45 - 1) >= 0) {
        *(float *)((*(int *)((int)&v59 + 12)) + 8) = 0.0f;
        *(float *)((*(int *)((int)&v59 + 12)) + 4) = 0.0f;
        *(float *)(*(int *)((int)&v59 + 12)) = 0.0f;
        (*(int *)((int)&v59 + 12)) = (*(int *)((int)&v59 + 12)) + 12;
    }
    ((EMat3 *)&v28)->GetEigenStuff((float *)&v59, (EVec3 *)((int)((int)&v59 + 16)));
    ((Unk *)&v70)->Func_00413610((int)((int)&v59 + 16), (int)((int)&v59 + 28), (int)((int)&v59 + 40), (int)&v11);
    ((Unk *)&v70)->Func_00693100();
    memcpy((void *)a0, (void *)&v70, 64);
    return a0;
}

// ELineCollision::SetRadius(float)
int ELineCollision::SetRadius(float a0)
{
    m_4 = a0;
    return RecalculateBounds(1);
}

// ELineCollision::RecalculateBounds(bool)
void ELineCollision::RecalculateBounds(bool a0)
{
    S24 v24;
    S12 v19;
    int v8;
    S12 v157;
    S24 v153;
    int v117;
    int v113;
    A64 v94;
    int v93;
    int v92;
    A64 v91;
    S36 v83;
    S36 v70;
    S12 v59;
    S12 v45;
    int v39;
    S20 v28;
    S36 v26;
    S16 v21;
    int v11;
    S24 v5;

    if (!((unsigned int)m_bc >> 5 & 0x7ffffff)) {
        *(float *)((int)&v5 + 8) = 0.0f;
        *(float *)((int)&v5 + 4) = 0.0f;
        (*(float *)&v5) = 0.0f;
        v11 = (int)((int)&v5 + 12);
        *(float *)(v11 + 8) = 0.0f;
        *(float *)(v11 + 4) = 0.0f;
        *(float *)v11 = 0.0f;
        *(S12 *)&v5 = g_7952b8_v3;
        *(S12 *)(K((int)&v5) + 12) = g_7952b8_v3;
        UNUSED(1);
        *(S24 *)((int)this + 8) = *(S24 *)&v5;
        return;
    }
    if (!a0) {
        *(float *)((int)&v21 + 12) = 0.0f;
        (*(float *)&v21) = 0.0f;
        *(float *)((int)&v21 + 4) = 0.0f;
        *(float *)((int)&v21 + 8) = 0.0f;
        (*(float *)&v26) = 0.0f;
        *(float *)((int)&v26 + 4) = 0.0f;
        *(float *)((int)&v26 + 8) = 0.0f;
        *(float *)((int)&v26 + 12) = 0.0f;
        (*(float *)((int)&v26 + 16)) = 0.0f;
        *(float *)((int)((int)&v26 + 16) + 4) = 0.0f;
        *(float *)((int)((int)&v26 + 16) + 8) = 0.0f;
        *(float *)((int)((int)&v26 + 16) + 12) = 0.0f;
        (*(float *)((int)&v26 + 32)) = 0.0f;
        *(int *)((int)&v28 + 12) = (int)this + 188;
        (*(int *)((int)&v28 + 16)) = 0;
        for (; Bool((int)((unsigned int)(*(int *)((int)&v28 + 16)) < ((unsigned int)*(int *)*(int *)((int)&v28 + 12) >> 5 & 0x7ffffff))); (*(int *)((int)&v28 + 16)) = (*(int *)((int)&v28 + 16)) + 1) {
            (*(float *)&v28) = 0.0f;
            *(float *)((int)&v28 + 4) = 1.0f;
            *(float *)((int)&v28 + 8) = 0.0f;
            if (((unsigned int)m_c8 >> 5 & 0x7ffffff)) {
                v39 = (*(int *)((int)&v28 + 16));
                *(S12 *)&v28 = *(S12 *)(m_d0 + v39 * 12);
            }
            ((Unk *)((*(int *)((int)&v28 + 16)) * 12 + *(int *)(*(int *)((int)&v28 + 12) + 8)))->Func_00401dc0((int)&v45, (int)&v28);
            ((Unk *)((*(int *)((int)&v28 + 16)) * 12 + *(int *)(*(int *)((int)&v28 + 12) + 8)))->Func_00401e20((int)&v59, (int)&v28);
            *(float *)((int)&v21 + 12) = *(float *)((int)&v21 + 12) + 1.0f;
            ((Unk *)&v21)->Func_004130b0((int)&v45);
            ((Unk *)&v26)->Func_00433e00(Func_0069c750((int)&v70, (int)&v45, (int)&v45));
            *(float *)((int)&v21 + 12) = *(float *)((int)&v21 + 12) + 1.0f;
            ((Unk *)&v21)->Func_004130b0((int)&v59);
            ((Unk *)&v26)->Func_00433e00(Func_0069c750((int)&v83, (int)&v59, (int)&v59));
        }
        v92 = ToTransform((int)&v91, *(float *)((int)&v21 + 12), (int)&v21, (int)&v26);
        v93 = (int)this + 96;
        memcpy((void *)v93, (void *)v92, 64);
        v113 = ((Unk *)((int)this + 96))->Func_00692760((int)&v94);
        v117 = (int)this + 32;
        memcpy((void *)v117, (void *)v113, 64);
    }
    *(float *)((int)&v153 + 8) = 0.0f;
    *(float *)((int)&v153 + 4) = 0.0f;
    (*(float *)&v153) = 0.0f;
    *(int *)((int)&v157 + 8) = (int)((int)&v153 + 12);
    *(float *)(*(int *)((int)&v157 + 8) + 8) = 0.0f;
    *(float *)(*(int *)((int)&v157 + 8) + 4) = 0.0f;
    *(float *)*(int *)((int)&v157 + 8) = 0.0f;
    *(S12 *)&v153 = g_7952b8_v3;
    *(S12 *)((int)&v153 + K(12)) = g_7952b8_v3;
    *(S24 *)((int)this + 8) = *(S24 *)&v153;
    (*(int *)&v157) = (int)this + 188;
    *(int *)((int)&v157 + 4) = 0;
    for (; Bool((int)((unsigned int)*(int *)((int)&v157 + 4) < ((unsigned int)*(int *)(*(int *)&v157) >> 5 & 0x7ffffff))); *(int *)((int)&v157 + 4) = *(int *)((int)&v157 + 4) + 1) {
        v8 = *(int *)((int)&v157 + 4) * 12 + *(int *)((*(int *)&v157) + 8);
        ((Unk *)((int)this + 32))->Func_004136d0((int)&v19, v8);  // EMat4::TransformPoint
        ((Unk *)((int)this + 8))->Func_00413b50((int)&v19);
    }
    *(S24 *)((int)this + 8) = *(S24 *)((Unk *)((int)this + 8))->Func_00413e20((int)&v24, m_4);
}

// ELineCollision::CheckForIntersection(ESphere const&, EHitResult*)
int ELineCollision::CheckForIntersection_00430dd0(const ESphere &sphere, int a1)
{
    int v91;
    S8 v83;
    int v70;
    int v59;
    int v45;
    S28 v39;
    int v28;
    S12 v26;
    S16 v21;
    float v11;
    unsigned short v5;

    *(S16 *)((int)this + 160) = g_791508_v4;
    m_ac = 0.7f;
    *(S16 *)&v21 = *(S16 *)&sphere;
    ((Unk *)((int)this + 32))->Func_004136d0((int)&v26, (int)&sphere);  // EMat4::TransformPoint
    *(S12 *)&v21 = *(S12 *)&v26;
    if (!DFMath::TestIntersection_00695fe0(*(const ESphere *)&v21, *(const EBox3 *)((int)this + 8))) {
        return 0;
    }
    if (!FindIntersection_004334f0((int)&sphere, (int)this, (int)&v5, (int)&v11, 0)) {
        return 0;
    }
    *(S16 *)((int)this + 160) = g_791518_v4;
    if (a1 == 0) {
        v45 = TlsGetValue(g_795868);
        if (v45 != (int)&g_795870_c) {
            v59 = 0;
        }
        if (v45 != 0) {
            v70 = v45;
            goto L_430f06;
        }
        v70 = (int)&g_795870_c;
        L_430f06:;
        v28 = ((Unk *)v70)->Func_00408ca0(40, 0);
        a1 = v28 != 0 ? (v91 = v28 + 24, *(float *)(v91 + 8) = 0.0f, *(float *)(v91 + 4) = 0.0f, *(float *)v91 = 0.0f, v28) : 0;
    }
    *(int *)a1 = 5;
    *(int *)(a1 + 4) = (int)this;
    *(float *)(a1 + 8) = 0.0f;
    *(float *)(a1 + 12) = v11;
    *(unsigned short *)(a1 + 18) = v5;
    *(int *)(a1 + 36) = 0;
    return a1;
}

// ELineCollision::CheckForIntersection(ELine3 const&, EHitResult*)
int ELineCollision::CheckForIntersection_00430fa0(const ELine3 &line3, int a1)
{
    int v70;
    S8 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    unsigned short v21;
    float v11;
    float v5;

    *(S16 *)((int)this + 160) = g_791508_v4;
    m_ac = 0.7f;
    if (!FindIntersection_004333b0((int)&line3, (int)this, (int)&v5, (int)&v21, (int)&v11, 0)) {
        return 0;
    }
    *(S16 *)((int)this + 160) = g_791518_v4;
    if (a1 == 0) {
        v28 = TlsGetValue(g_795868);
        if (v28 != (int)&g_795870_c) {
            v39 = 0;
        }
        if (v28 != 0) {
            v45 = v28;
            goto L_43107a;
        }
        v45 = (int)&g_795870_c;
        L_43107a:;
        v26 = ((Unk *)v45)->Func_00408ca0(40, 0);
        a1 = v26 != 0 ? (v70 = v26 + 24, *(float *)(v70 + 8) = 0.0f, *(float *)(v70 + 4) = 0.0f, *(float *)v70 = 0.0f, v26) : 0;
    }
    *(int *)a1 = 5;
    *(int *)(a1 + 4) = (int)this;
    *(float *)(a1 + 8) = v5;
    *(float *)(a1 + 12) = v11;
    *(unsigned short *)(a1 + 18) = v21;
    *(int *)(a1 + 36) = 0;
    return a1;
}

// ELineCollision::RequestRender(EMat4 const&)
void ELineCollision::RequestRender(const EMat4 &mat4)
{
    S24 v19;
    S12 v8;
    A64 v157;
    S12 v153;
    int v117;
    int v113;
    int v94;
    int v93;
    S12 v92;
    int v91;
    S16 v83;
    int v70;
    float v59;
    S12 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S12 v11;
    A64 v5;

    *(S64 *)&v5 = *(S64 *)&mat4;
    (*(float *)&v11) = 0.0f;
    *(float *)((int)&v11 + 4) = 1.0f;
    *(float *)((int)&v11 + 8) = 0.0f;
    ((Unk *)((int)&v5 + 48))->Func_004130b0((int)&v11);
    if (m_4 > 0.0f && g_7832a0_b) {
        v21 = 0;
        for (; (unsigned int)v21 < ((unsigned int)m_bc >> 5 & 0x7ffffff); v21 = v21 + 1) {
            if ((unsigned int)v21 < ((unsigned int)m_b0 >> 5 & 0x7ffffff) && *(unsigned char *)(m_b8 + v21)) {
                v26 = (int)&g_791528_c;
            } else {
                v26 = (int)this + 160;
            }
            v28 = v26;
            v39 = v21 * 12 + m_c4;
            ((Unk *)&v5)->Func_004136d0((int)&v45, v39);  // EMat4::TransformPoint
            v59 = m_4;
            v70 = g_78bc1c;
            *(S12 *)&v83 = *(S12 *)&v45;
            (*(float *)((int)&v83 + 12)) = v59;
            ((Unk *)v70)->Func_00418cb0((int)&v83, v28);
        }
    }
    v91 = K(0) * 12 + m_c4;
    ((Unk *)&v5)->Func_004136d0((int)&v92, v91);  // EMat4::TransformPoint
    v93 = 1;
    for (; (unsigned int)v93 < ((unsigned int)m_bc >> 5 & 0x7ffffff); v93 = v93 + 1) {
        if ((unsigned int)(v93 - 1) < ((unsigned int)m_b0 >> 5 & 0x7ffffff) && *(unsigned char *)(m_b8 + v93 + -1)) {
            v94 = (int)&g_791528_c;
        } else {
            v94 = (int)this + 160;
        }
        v113 = v94;
        v117 = v93 * 12 + m_c4;
        ((Unk *)&v5)->Func_004136d0((int)&v153, v117);  // EMat4::TransformPoint
        ((Unk *)g_78bc1c)->Func_00418c80((int)&v92, (int)&v153, v113, 0);
        *(S12 *)&v92 = *(S12 *)&v153;
    }
    if (g_7832a1_b) {
        ((Unk *)&v5)->Func_00433e50((int)&v157, (int)this + 96);
        ((Unk *)g_78bc1c)->Func_00418ca0((int)this + 8, (int)&v157, (int)this + 160, 0);
        (*(float *)&v8) = 3.0f;
        *(float *)((int)&v8 + 4) = 3.0f;
        *(float *)((int)&v8 + 8) = 3.0f;
        ((Unk *)g_78bc1c)->Func_00418ca0(((Unk *)&v19)->Func_004139f0((int)&v8, -3.0f), (int)&v157, (int)&g_791538_c, 0);
    }
}

// ELineCollision::RequestRenderSpline(EVec3 const&, float, float, float)
void ELineCollision::RequestRenderSpline(const EVec3 &vec3, float a1, float a2, float a3)
{
    S12 v209;
    int v205;
    S36 v201;
    int v176;
    S12 v172;
    int v167;
    S24 v163;
    int v127;
    int v123;
    int v88;
    S48 v52;
    int v216;
    int v212;
    float v189;
    int v185;
    float v181;
    int v137;
    int v133;
    S12 v31;
    S12 v25;
    S12 v12;
    S12 v7;
    S12 v236;
    S12 v232;
    S12 v227;
    S12 v223;
    S12 v198;
    S12 v194;
    S12 v190;
    S12 v148;
    S12 v144;
    S12 v140;
    float v106;
    S12 v102;
    S12 v96;
    int v85;
    S12 v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    int v8;
    int v157;
    float v153;
    float v117;
    float v113;
    float v94;
    int v93;
    int v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (a1 < 0.0f) {
        a1 = 0.0f;
    }
    if (a2 < 0.0f) {
        v133 = (unsigned int)m_e0 >> 5 & 0x7ffffff;
        a2 = ((float *)(m_e8 + -4))[v133];
    }
    if (a3 <= 0.0f) {
        v137 = (unsigned int)m_e0 >> 5 & 0x7ffffff;
        v181 = ((float *)(m_e8 + -4))[v137];
        a3 = v181 / ((float)(unsigned int)(((unsigned int)m_bc >> 5 & 0x7ffffff) - 1) * 8.0f);
    }
    v189 = KD(KD(a2) - a1) / a3;
    __asm { fld v189
    fistp v185 }
    v212 = v185;
    v93 = v212;
    v92 = 0;
    v59 = 1.0f;
    v45 = 1.0f;
    v39 = 1.0f;
    v28 = 1.0f;
    v26 = 1.0f;
    v21 = 0.5f;
    v11 = 0.5f;
    v5 = 1.0f;
    v94 = 0.0f;
    v113 = 0.0f;
    v117 = 0.0f;
    v70 = 0.0f;
    v83 = 0.0f;
    v91 = 0.0f;
    v216 = (unsigned int)m_e0 >> 5 & 0x7ffffff;
    v153 = ((float *)(m_e8 + -4))[v216];
    v8 = 0;
    for (; (unsigned int)v8 < v93; v8 = v8 + 1) {
        v24 = (float)(unsigned int)v8 * a3 + a1;
        v19 = v24 + a3;
        v34 = 0.0f;
        v38 = 0.0f;
        v43 = 0.0f;
        ParametricToInfoTCB(v24, (EVec3 *)&v43, (EVec3 *)&v117, (EVec3 *)&v91, (unsigned int *)&v92);
        ((Unk *)&v43)->Func_004130b0((int)&vec3);
        ((Unk *)Func_00432380((int)&v140, v19, (int)&v92))->Func_00401dc0((int)&v80, (int)&vec3);
        ((Unk *)g_78bc1c)->Func_00418c80((int)&v43, (int)&v80, (int)&v59 + ((v8 & 1) << 4), 0);
        ((Unk *)g_78bc1c)->Func_00418c80((int)&v43, ((Unk *)&v43)->Func_00401dc0((int)&v190, ((Unk *)((Unk *)&v91)->Func_00401e80((int)&v144, v153))->Func_00401e80((int)&v148, 1e+01f)), (int)&g_791538_c, 0);
    }
    v88 = m_0;
    v123 = *(int *)(v88 + 16);
    v157 = v123 + 16;
    v85 = 0;
    for (; (unsigned int)v85 < ((unsigned int)m_bc >> 5 & 0x7ffffff) - 1; v85 = v85 + 1) {
        v106 = 0.2f;
        v127 = v85 * 12 + m_c4;
        ((Unk *)v157)->Func_004136d0((int)&v194, v127);  // EMat4::TransformPoint
        ((Unk *)&v194)->Func_00401dc0((int)&v96, (int)&vec3);
        v167 = ((Unk *)Func_00431ea0((int)&v198, v85, 0))->Func_00401e80((int)&v223, v106);
        ((Unk *)v157)->Func_004137f0((int)&v102, v167);
        ((Unk *)g_78bc1c)->Func_00418c90((int)&v96, ((Unk *)&v96)->Func_00401dc0((int)&v227, (int)&v102), (int)&g_791528_c, 0);
        v176 = (v85 + 1) * 12 + m_c4;
        ((Unk *)v157)->Func_004136d0((int)&v232, v176);  // EMat4::TransformPoint
        *(S12 *)&v96 = *(S12 *)((Unk *)&v232)->Func_00401dc0((int)&v236, (int)&vec3);
        v205 = ((Unk *)Func_00431ea0((int)&v7, v85 + 1, 1))->Func_00401e80((int)&v12, v106);
        ((Unk *)v157)->Func_004137f0((int)&v25, v205);
        *(S12 *)&v102 = *(S12 *)&v25;
        ((Unk *)g_78bc1c)->Func_00418c90(((Unk *)&v96)->Func_00401e20((int)&v31, (int)&v102), (int)&v96, (int)&g_791528_c, 0);
    }
}

int Class_00431a00::Func_00431a00(int a0)
{
    A64 v21;
    int v11;
    S24 v5;

    *(S24 *)&v5 = *(S24 *)((int)this + 8);
    v11 = *(int *)(m_0 + 16);
    ((Unk *)(v11 + 16))->Func_00433e50((int)&v21, (int)this + 96);
    ((Unk *)&v5)->Func_0069b070((int)&v21);
    *(S24 *)a0 = *(S24 *)&v5;
    return a0;
}

// ELineCollision::ParametricToSegment(float, float&, unsigned int*) const
int ELineCollision::ParametricToSegment(float a0, int a1, int a2)
{
    float v83;
    float v70;
    int v59;
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    if (a0 < 0.0f) {
        *(float *)a1 = 0.0f;
        return 0;
    }
    if (m_ec == 2) {
        if ((float)(unsigned int)(((unsigned int)m_bc >> 5 & 0x7ffffff) - 1) <= a0) {
            *(float *)a1 = 1.0f;
            return ((unsigned int)m_bc >> 5 & 0x7ffffff) - 2;
        } else {
            *(float *)a1 = a0 - (float)(unsigned int)(unsigned int)a0;
            return (unsigned int)a0;
        }
    }
    if (a2 == 0) {
        v5 = 1;
        for (; (unsigned int)v5 < ((unsigned int)m_e0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            if (a0 < *(float *)IxA<232, 4>((int)this, v5)) {
                v21 = ((float *)(m_e8 + -4))[v5];
                v11 = ((float *)m_e8)[v5];
                *(float *)a1 = (a0 - v21) / (v11 - v21);
                return v5 - 1;
            }
        }
        *(float *)a1 = 1.0f;
        return ((unsigned int)m_bc >> 5 & 0x7ffffff) - 2;
    } else {
        v26 = ((float *)m_e8)[*(int *)a2];
        if (a0 < v26) {
            v28 = *(int *)a2;
            for (; v28 > 0; v28 = v28 - 1) {
                if (a0 >= *(float *)K(m_e8 + -4 + v28 * 4)) {
                    v45 = ((float *)(m_e8 + -4))[v28];
                    v39 = ((float *)m_e8)[v28];
                    *(float *)a1 = (a0 - v45) / (v39 - v45);
                    *(int *)a2 = v28 - 1;
                    return *(int *)a2;
                }
            }
            *(float *)a1 = 0.0f;
            return 0;
        } else {
            v59 = *(int *)a2;
            for (; (unsigned int)v59 < ((unsigned int)m_e0 >> 5 & 0x7ffffff); v59 = v59 + 1) {
                if (a0 < *(float *)AtN<4>(m_e8, v59)) {
                    v83 = ((float *)(m_e8 + -4))[v59];
                    v70 = ((float *)m_e8)[v59];
                    *(float *)a1 = (a0 - v83) / (v70 - v83);
                    return v59 - 1;
                }
            }
            *(float *)a1 = 1.0f;
            *(int *)a2 = ((unsigned int)m_bc >> 5 & 0x7ffffff) - 2;
            return *(int *)a2;
        }
    }
}

int Class_00431500::Func_00431dc0(int a0, float a1, int a2)
{
    S28 v92;
    int v91;
    int v83;
    float v70;
    S36 v59;
    S12 v45;
    S12 v39;
    int v28;
    int v26;
    S12 v21;
    int v11;
    float v5;

    v11 = ((ELineCollision *)this)->ParametricToSegment(a1, *(float *)&v5, (unsigned int *)a2);
    v26 = (v11 + 1) * 12 + m_c4;
    v28 = v11 * 12 + m_c4;
    v70 = v5;
    ((Unk *)((Unk *)v28)->Func_00401e80((int)&v39, (float)(1.0f - v70)))->Func_00401dc0((int)&v21, ((Unk *)v26)->Func_00401e80((int)&v45, v70));
    v83 = m_0;
    v91 = *(int *)(v83 + 16);
    ((Unk *)(v91 + 16))->Func_004136d0(a0, (int)&v21);  // EMat4::TransformPoint
    return a0;
}

int Class_00431500::Func_00431ea0(int a0, int a1, unsigned char a2)
{
    if (!((unsigned int)m_d4 >> 5 & 0x7ffffff)) {
        Func_00431f00();  // ELineCollision::CalculateTCBTangents() const
    }
    *(S12 *)a0 = *(S12 *)(m_dc + ((int)!a2 + a1 * 2) * 12);
    return a0;
}

// ELineCollision::CalculateTCBTangents() const
void ELineCollision::CalculateTCBTangents()
{
    int v39;
    int v28;
    S12 v26;
    S12 v21;
    S12 v11;
    int v5;

    ((Unk *)((int)this + 212))->Func_00418840(((unsigned int)m_bc >> 5 & 0x7ffffff) << 1, 0);
    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_bc >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v28 = (v5 << 1) * 12 + m_dc;
        *(S12 *)v28 = *(S12 *)Func_00432000((int)&v11, v5, 1, 0.0f, 0.0f, 0.0f);
        v39 = (v5 * 2 + 1) * 12 + m_dc;
        *(S12 *)v39 = *(S12 *)Func_00432000((int)&v21, v5, 0, 0.0f, 0.0f, 0.0f);
    }
}

int Class_00431500::Func_00432000(int a0, int a1, unsigned char a2, float a3, float a4, float a5)
{
    S12 v19;
    float v8;
    int v157;
    float v153;
    int v117;
    int v113;
    int v94;
    S60 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    S12 v70;
    float v59;
    float v45;
    int v39;
    S12 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v39 = (unsigned int)a1 > 0 ? a1 - 1 : m_f0 ? ((unsigned int)m_bc >> 5 & 0x7ffffff) - 2 : a1;
    v5 = (unsigned int)a1 < ((unsigned int)m_bc >> 5 & 0x7ffffff) - 1 ? a1 + 1 : m_f0 ? 1 : a1;
    v11 = v39 * 12 + m_c4;
    v26 = a1 * 12 + m_c4;
    v21 = v5 * 12 + m_c4;
    if (a2) {
        a5 = -a5;
    }
    ((Unk *)Func_004135c0((int)&v83, (float)((1.0f - a3) * (1.0f + a4) * (1.0f - a5) * 0.5f), ((Unk *)v26)->Func_00401e20((int)&v70, v11)))->Func_00401dc0((int)&v28, Func_004135c0((int)&v92, (float)((1.0f - a3) * (1.0f - a4) * (1.0f + a5) * 0.5f), ((Unk *)v21)->Func_00401e20((int)&v91, v26)));
    if (m_ec == 2) {
        *(S12 *)a0 = *(S12 *)&v28;
        return a0;
    } else {
        v94 = m_e8 + a1 * 4;
        v59 = *(float *)v94 - *(float *)IxB<232, 4>((int)this, v39);
        v113 = m_e8 + v5 * 4;
        v45 = *(float *)v113 - *(float *)Elem<232, 4>((int)this, a1);
        if (m_f0) {
            if (v59 < 0.0f) {
                v117 = (unsigned int)m_e0 >> 5 & 0x7ffffff;
                v153 = ((float *)(m_e8 + -4))[v117];
                v59 = v59 + v153;
            }
            if (v45 < 0.0f) {
                v157 = (unsigned int)m_e0 >> 5 & 0x7ffffff;
                v8 = ((float *)(m_e8 + -4))[v157];
                v45 = v45 + v8;
            }
        }
        Func_004135c0(a0, (float)((a2 ? v59 : v45) * g_703698_d / (v59 + v45)), (int)&v28);
        return a0;
    }
}

int Class_00431500::Func_00432380(int a0, float a1, int a2)
{
    float v21;
    float v11;
    float v5;

    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    ((ELineCollision *)this)->ParametricToInfoTCB(a1, (EVec3 *)&v21, 0, 0, (unsigned int *)a2);
    *(S12 *)a0 = *(S12 *)&v21;
    return a0;
}

// ELineCollision::ParametricToInfoTCB(float, EVec3*, EVec3*, EVec3*, unsigned int*) const
void ELineCollision::ParametricToInfoTCB(float a0, int a1, int a2, int a3, unsigned int *a4)
{
    int v185;
    S48 v181;
    int v137;
    S48 v133;
    S60 v31;
    S60 v25;
    int v12;
    int v7;
    int v236;
    S12 v232;
    S12 v227;
    S12 v223;
    S12 v198;
    S12 v194;
    S12 v190;
    S12 v148;
    S12 v144;
    S12 v140;
    S12 v106;
    S12 v102;
    S12 v96;
    S12 v85;
    S12 v80;
    S12 v43;
    S12 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    S12 v117;
    S12 v113;
    float v94;
    float v93;
    int v92;
    int v91;
    float v83;
    float v70;
    float v59;
    float v45;
    int v39;
    float v28;
    float v26;
    S12 v21;
    int v11;
    S12 v5;

    v59 = 0.0f;
    v70 = 0.0f;
    v83 = 0.0f;
    v91 = ParametricToSegment(a0, *(float *)&v93, a4);
    v26 = v93 * v93;
    v28 = v26 * v93;
    v11 = v91 * 12 + m_c4;
    v39 = (v91 + 1) * 12 + m_c4;
    Func_00431ea0((int)&v5, v91, 0);
    Func_00431ea0((int)&v21, v91 + 1, 1);
    v236 = m_0;
    v92 = (v7 = *(int *)(v236 + 16), v7) + 16;
    v45 = 1.0f / (*(float *)(v12 = m_e8 + v91 * 4 + 4, v12) - *(float *)IxA<232, 4>((int)this, v91));
    if (a1 != 0) {
        v94 = v26 * 3.0f - v28 * g_703698_d;
        ((Unk *)((Unk *)((Unk *)Func_004135c0((int)&v157, (float)(1.0f - v94), v11))->Func_00401dc0((int)&v19, Func_004135c0((int)&v8, v94, v39)))->Func_00401dc0((int)&v34, Func_004135c0((int)&v24, (float)(KD(v28) - v26 * g_703698_d + v93), (int)&v5)))->Func_00401dc0((int)&v113, Func_004135c0((int)&v38, (float)(v28 - v26), (int)&v21));
        ((Unk *)v92)->Func_004136d0((int)&v43, (int)&v113);  // EMat4::TransformPoint
        *(S12 *)a1 = *(S12 *)&v43;
    }
    if (a2 != 0) {
        ((Unk *)((Unk *)Func_004135c0((int)&v85, (float)(v26 * -6.0f + v93 * 6.0f), ((Unk *)v39)->Func_00401e20((int)&v80, v11)))->Func_00401dc0((int)&v102, Func_004135c0((int)&v96, (float)(v26 * 3.0f - v93 * 4.0f + 1.0f), (int)&v5)))->Func_00401dc0((int)&v117, Func_004135c0((int)&v106, (float)(v26 * 3.0f - v93 * g_703698_d), (int)&v21));
        ((Unk *)v92)->Func_004137f0((int)&v144, (v137 = ((Unk *)&v117)->Func_00401e80((int)&v140, v45), v137));
        *(S12 *)a2 = *(S12 *)&v144;
    }
    if (a3 != 0) {
        ((Unk *)((Unk *)Func_004135c0((int)&v190, (float)(v93 * -12.0f + 6.0f), ((Unk *)v39)->Func_00401e20((int)&v148, v11)))->Func_00401dc0((int)&v198, Func_004135c0((int)&v194, (float)(v93 * 6.0f - 4.0f), (int)&v5)))->Func_00401dc0((int)&v153, Func_004135c0((int)&v223, (float)(v93 * 6.0f - 2.0f), (int)&v21));
        ((Unk *)v92)->Func_004137f0((int)&v232, (v185 = ((Unk *)&v153)->Func_00401e80((int)&v227, (float)(v45 * v45)), v185));
        *(S12 *)a3 = *(S12 *)&v232;
    }
}

// ELineCollision::DistanceToParametric(float) const
float ELineCollision::DistanceToParametric(float a0)
{
    S20 v70;
    float v59;
    float v45;
    int v39;
    int v28;
    float v26;
    int v21;
    float v11;
    int v5;

    if (m_ec == 3) {
        v28 = (unsigned int)m_e0 >> 5 & 0x7ffffff;
        v39 = m_e8 + v28 * 4 + -4;
        v45 = *(float *)v39;
        if (a0 > v45) {
            v59 = v45;
            goto L_4328cb;
        }
        if (a0 < K(0.0f)) {
            v59 = 0.0f;
            goto L_4328cb;
        }
        v59 = a0;
        L_4328cb:;
        return v59;
    }
    v5 = ((unsigned int)m_bc >> 5 & 0x7ffffff) - 1;
    v11 = 0.0f;
    if (a0 <= 0.0f) {
        return 0.0f;
    }
    v21 = 0;
    for (; a0 > 0.0f && (unsigned int)v21 < v5; v21 = v21 + 1) {
        v26 = GetUnsmoothedNormal(v21);
        if (v26 < a0) {
            a0 = a0 - v26;
        } else {
            return (float)((float)(unsigned int)v21 + a0 / v26);
        }
    }
    return (float)(unsigned int)v5;
}

// ELineCollision::GetUnsmoothedNormal(float) const
float ELineCollision::GetUnsmoothedNormal(int a0)
{
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = (a0 + 1) * 12 + m_c4;
    v11 = a0 * 12 + m_c4;
    v21 = Func_00401850(v11, v5);
    __asm { fld v21
    fsqrt
    fstp v21 }
    v26 = v21;
    v28 = v26;
    return v28;
}

// ELineCollision::GetSmoothedNormal(float, unsigned int*) const
int ELineCollision::GetSmoothedNormal(int a0, float a1, int a2)
{
    int v157;
    S12 v153;
    int v117;
    int v113;
    int v94;
    S60 v93;
    int v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (!((unsigned int)m_c8 >> 5 & 0x7ffffff)) {
        *(float *)a0 = 0.0f;
        *(float *)(a0 + 4) = 1.0f;
        *(float *)(a0 + 8) = 0.0f;
        return a0;
    }
    v28 = ParametricToSegment(a1, *(float *)&v5, (unsigned int *)a2);
    if (v5 > 0.5f) {
        v28 = v28 + 1;
        v5 = v5 - 1.0f;
    }
    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    if (v28 == 0) {
        *(S12 *)&v26 = *(S12 *)(m_d0 + K(0) * 12);
    } else {
        if ((unsigned int)v28 >= ((unsigned int)m_bc >> 5 & 0x7ffffff) - 1) {
            v92 = ((unsigned int)m_bc >> 5 & 0x7ffffff) - 1;
            *(S12 *)&v26 = *(S12 *)(m_d0 + (v92 - 1) * 12);
        } else {
            v5 = v5 + 0.5f;
            *(S12 *)&v39 = *(S12 *)(m_d0 + (v28 - 1) * 12);
            *(S12 *)&v45 = *(S12 *)(m_d0 + v28 * 12);
            *(S12 *)&v26 = *(S12 *)((Unk *)((Unk *)&v39)->Func_00401e80((int)&v59, (float)(1.0f - v5)))->Func_00401dc0((int)&v83, ((Unk *)&v45)->Func_00401e80((int)&v70, v5));
        }
    }
    v113 = m_0;
    v117 = *(int *)(v113 + 16);
    v157 = ((Unk *)&v26)->Func_00433b50((int)&v91, 0);
    ((Unk *)(v117 + 16))->Func_004137f0(a0, v157);
    return a0;
}

// ELineCollision::GetDistanceBetween(float, float) const
float ELineCollision::GetDistanceBetween(float a0, float a1)
{
    float v93;
    float v92;
    int v91;
    int v83;
    float v70;
    int v59;
    float v45;
    float v39;
    int v28;
    int v26;
    float v21;
    int v11;
    unsigned char v5;

    v5 = 0;
    if (a0 > a1) {
        v5 = 1;
        v45 = a0;
        a0 = a1;
        a1 = v45;
    }
    a0 = K(0.0f) > a0 ? 0.0f : a0;
    v59 = (unsigned int)m_bc >> 5 & 0x7ffffff;
    v70 = (float)(unsigned int)(v59 - 1);
    a1 = v70 < a1 ? v70 : a1;
    v26 = (unsigned int)a0;
    v11 = (unsigned int)a1;
    if ((float)(unsigned int)v11 != a1) {
        v11 = v11 + 1;
    }
    v21 = 0.0f;
    v28 = v26;
    for (; (unsigned int)v28 < v11; v28 = v28 + 1) {
        v83 = (v28 + 1) * 12 + m_c4;
        v91 = v28 * 12 + m_c4;
        v92 = Func_00401850(v91, v83);
        __asm { fld v92
        fsqrt
        fstp v92 }
        v93 = v92;
        v39 = v93;
        v21 = v21 + v39;
        if (v28 == v26) {
            v21 = v21 - (a0 - (float)(unsigned int)v26) * v39;
        }
        if (v28 == v11 - 1) {
            v21 = v21 - ((float)(unsigned int)v11 - a1) * v39;
        }
    }
    return v5 ? -v21 : v21;
}

// TestIntersection(ESphere const&, ELineCollision const&, bool)
bool TestIntersection(const ESphere &sphere, const ELineCollision &lineCollision, bool a2)
{
    int v11;
    int v5;

    return FindIntersection_004334f0((int)&sphere, (int)&lineCollision, (int)&v5, (int)&v11, a2);
}

// FindIntersection(ELine3 const&, ELineCollision const&, float&, unsigned int&, float&, bool)
bool FindIntersection_004333b0(const ELine3 &line3, const ELineCollision &lineCollision, int a2, int a3, int a4, bool a5)
{
    unsigned char v93;
    int v92;
    float v91;
    float v83;
    int v70;
    float v59;
    int v45;
    float v39;
    float v28;
    unsigned char v26;
    float v21;
    float v11;
    float v5;

    v91 = *(float *)((int)&lineCollision + 4);
    v5 = v91 * v91;
    v45 = -1;
    v21 = -1.0f;
    v59 = -1.0f;
    v28 = v5;
    if (!a5 && ((unsigned int)*(int *)((int)&lineCollision + 176) >> 5 & 0x7ffffff)) {
        v93 = 1;
    } else {
        v93 = 0;
    }
    v26 = v93;
    v70 = 0;
    for (; (unsigned int)v70 < ((unsigned int)*(int *)((int)&lineCollision + 188) >> 5 & 0x7ffffff) - 1; v70 = v70 + 1) {
        if (v26 && *(unsigned char *)(*(int *)((int)&lineCollision + 184) + v70)) {
            continue;
        }
        v92 = v70 * 12 + *(int *)((int)&lineCollision + 196);
        v83 = DFMath::SqrDistance_00694200(line3, *(const EFastSeg3 *)v92, (float *)&v11, (float *)&v39);
        if (v83 < v28) {
            v28 = v83;
            v59 = v39;
            v21 = v11;
            v45 = v70;
        }
    }
    if (v59 >= 0.0f) {
        *(float *)a4 = v59;
        *(float *)a2 = v21;
        *(int *)a3 = v45;
        return true;
    } else {
        return false;
    }
}

// FindIntersection(ESphere const&, ELineCollision const&, unsigned int&, float&, bool)
bool FindIntersection_004334f0(const ESphere &sphere, const ELineCollision &lineCollision, int a2, int a3, bool a4)
{
    unsigned char v91;
    int v83;
    float v70;
    float v59;
    int v45;
    int v39;
    float v28;
    float v26;
    unsigned char v21;
    float v11;
    float v5;

    v70 = *(float *)((int)&lineCollision + 4) + *(float *)((int)&sphere + 12);
    v11 = v70 * v70;
    v39 = -1;
    v5 = -1.0f;
    v26 = v11;
    if (!a4 && ((unsigned int)*(int *)((int)&lineCollision + 176) >> 5 & 0x7ffffff)) {
        v91 = 1;
    } else {
        v91 = 0;
    }
    v21 = v91;
    v45 = 0;
    for (; (unsigned int)v45 < ((unsigned int)*(int *)((int)&lineCollision + 188) >> 5 & 0x7ffffff) - 1; v45 = v45 + 1) {
        if (v21 && *(unsigned char *)(*(int *)((int)&lineCollision + 184) + v45)) {
            continue;
        }
        v83 = v45 * 12 + *(int *)((int)&lineCollision + 196);
        v59 = DFMath::SqrDistance_00693860(*(const EVec3 *)&sphere, *(const EFastSeg3 *)v83, (float *)&v28);
        if (v59 < v26) {
            v26 = v59;
            v5 = v28;
            v39 = v45;
        }
    }
    if (v5 >= 0.0f) {
        *(float *)a3 = v5;
        *(int *)a2 = v39;
        return true;
    } else {
        return false;
    }
}

float Func_00433620(int a0, int a1, int a2, int a3, unsigned char a4)
{
    unsigned char v91;
    float v83;
    float v70;
    int v59;
    float v45;
    int v39;
    int v28;
    float v26;
    float v21;
    unsigned char v11;
    float v5;

    v28 = -1;
    v5 = -1.0f;
    v21 = g_703df0_f;
    if (!a4 && ((unsigned int)*(int *)(a1 + 176) >> 5 & 0x7ffffff)) {
        v91 = 1;
    } else {
        v91 = 0;
    }
    v11 = v91;
    v39 = 0;
    for (; (unsigned int)v39 < ((unsigned int)*(int *)(a1 + 188) >> 5 & 0x7ffffff) - 1; v39 = v39 + 1) {
        if (v11 && *(unsigned char *)(*(int *)(a1 + 184) + v39)) {
            continue;
        }
        v59 = v39 * 12 + *(int *)(a1 + 196);
        v45 = DFMath::SqrDistance_00693860(*(const EVec3 *)a0, *(const EFastSeg3 *)v59, (float *)&v26);
        if (v45 < v21) {
            v21 = v45;
            v5 = v26;
            v28 = v39;
        }
    }
    *(float *)a3 = v5;
    *(int *)a2 = v28;
    v70 = v21;
    __asm { fld v70
    fsqrt
    fstp v70 }
    v83 = v70;
    return v83;
}

int Class_00433730::Func_00433730(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

void Class_00407c90::Func_004337a0(int a0, unsigned char a1)
{
    S12 v28;
    S60 v26;
    int v21;
    int v11;
    int v5;

    if (K(0)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(4, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 > ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(4, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        v5 = (unsigned int)m_0 >> 5 & 0x7ffffff;
        for (; (unsigned int)v5 < a0; v5 = v5 + 1) {
            v21 = m_8 + v5 * 4;
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 < ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        v11 = a0;
        for (; (unsigned int)v11 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v11 = v11 + 1) {
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        if (a1) {
            Func_00408960(4, a0);
        }
    }
}

int Class_00433940::Func_00433940(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

void Class_00407c90::Func_004339b0(int a0, unsigned char a1)
{
    S12 v28;
    S60 v26;
    int v21;
    int v11;
    int v5;

    if (K(0)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(1, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 > ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(1, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        v5 = (unsigned int)m_0 >> 5 & 0x7ffffff;
        for (; (unsigned int)v5 < a0; v5 = v5 + 1) {
            v21 = m_8 + v5;
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 < ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        v11 = a0;
        for (; (unsigned int)v11 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v11 = v11 + 1) {
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        if (a1) {
            Func_00408960(1, a0);
        }
    }
}

int Class_00433b50::Func_00433b50(int a0, int a1)
{
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = (*(float *)&m_0) * (*(float *)&m_0) + F(float, 0x4) * F(float, 0x4) + F(float, 0x8) * F(float, 0x8);
    if (g_703dcc_f * g_703dcc_f > v5) {
        if (a1 != 0) {
            *(float *)a1 = 0.0f;
        }
        *(S12 *)a0 = m_0;
        return a0;
    } else {
        v26 = v5;
        __asm { fld v26
        fsqrt
        fstp v26 }
        v21 = v26;
        v11 = 1.0f / v21;
        if (a1 != 0) {
            *(float *)a1 = v21;
        }
        v45 = v11 * (*(float *)&m_0);
        v39 = v11 * K(F(float, 0x4));
        v28 = v11 * KD(F(float, 0x8));
        *(float *)a0 = v45;
        *(float *)(a0 + 4) = v39;
        *(float *)(a0 + 8) = v28;
        return a0;
    }
}

int Class_00433c40::Func_00433c40(int a0, float a1)
{
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v70 = a1 * m_0;
    v59 = a1 * m_4;
    v45 = a1 * m_8;
    v39 = a1 * m_c;
    v28 = a1 * m_10;
    v26 = a1 * m_14;
    v21 = a1 * m_18;
    v11 = a1 * m_1c;
    v5 = a1 * m_20;
    *(float *)a0 = v70;
    *(float *)(a0 + 4) = v59;
    *(float *)(a0 + 8) = v45;
    *(float *)(a0 + 12) = v39;
    *(float *)(a0 + 16) = v28;
    *(float *)(a0 + 20) = v26;
    *(float *)(a0 + 24) = v21;
    *(float *)(a0 + 28) = v11;
    *(float *)(a0 + 32) = v5;
    return a0;
}

int Class_00433d10::Func_00433d10(int a0, int a1)
{
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v70 = *(float *)a1 + m_0;
    v59 = *(float *)(a1 + 4) + m_4;
    v45 = *(float *)(a1 + 8) + m_8;
    v39 = *(float *)(a1 + 12) + m_c;
    v28 = *(float *)(a1 + 16) + m_10;
    v26 = *(float *)(a1 + 20) + m_14;
    v21 = *(float *)(a1 + 24) + m_18;
    v11 = *(float *)(a1 + 28) + m_1c;
    v5 = *(float *)(a1 + 32) + m_20;
    *(float *)a0 = v70;
    *(float *)(a0 + 4) = v59;
    *(float *)(a0 + 8) = v45;
    *(float *)(a0 + 12) = v39;
    *(float *)(a0 + 16) = v28;
    *(float *)(a0 + 20) = v26;
    *(float *)(a0 + 24) = v21;
    *(float *)(a0 + 28) = v11;
    *(float *)(a0 + 32) = v5;
    return a0;
}

void Class_00433e00::Func_00433e00(int a0)
{
    int v21;
    int v11;
    int v5;

    v11 = a0;
    v5 = (int)this;
    v21 = 0;
    for (; v21 < 9; v21 = v21 + 1) {
        ((float *)v5)[v21] = ((float *)v5)[v21] + ((float *)v11)[v21];
    }
}

int Class_00433e50::Func_00433e50(int a0, int a1)
{
    float v117;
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
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (g_793520_b) {
        Func_006932d0(a0, (int)this, a1);
        return a0;
    } else {
        v117 = m_30 * *(float *)(a1 + 12) + (m_20 * *(float *)(a1 + 8) + (m_10 * *(float *)(a1 + 4) + m_0 * *(float *)a1));
        v113 = m_34 * *(float *)(a1 + 12) + (m_24 * *(float *)(a1 + 8) + (m_14 * *(float *)(a1 + 4) + m_4 * *(float *)a1));
        v94 = m_38 * *(float *)(a1 + 12) + (m_28 * *(float *)(a1 + 8) + (m_18 * *(float *)(a1 + 4) + m_8 * *(float *)a1));
        v93 = m_3c * *(float *)(a1 + 12) + (m_2c * *(float *)(a1 + 8) + (m_1c * *(float *)(a1 + 4) + m_c * *(float *)a1));
        v92 = m_30 * *(float *)(a1 + 28) + (m_20 * *(float *)(a1 + 24) + (m_10 * *(float *)(a1 + 20) + m_0 * *(float *)(a1 + 16)));
        v91 = m_34 * *(float *)(a1 + 28) + (m_24 * *(float *)(a1 + 24) + (m_14 * *(float *)(a1 + 20) + m_4 * *(float *)(a1 + 16)));
        v83 = m_38 * *(float *)(a1 + 28) + (m_28 * *(float *)(a1 + 24) + (m_18 * *(float *)(a1 + 20) + m_8 * *(float *)(a1 + 16)));
        v70 = m_3c * *(float *)(a1 + 28) + (m_2c * *(float *)(a1 + 24) + (m_1c * *(float *)(a1 + 20) + m_c * *(float *)(a1 + 16)));
        v59 = m_30 * *(float *)(a1 + 44) + (m_20 * *(float *)(a1 + 40) + (m_10 * *(float *)(a1 + 36) + m_0 * *(float *)(a1 + 32)));
        v45 = m_34 * *(float *)(a1 + 44) + (m_24 * *(float *)(a1 + 40) + (m_14 * *(float *)(a1 + 36) + m_4 * *(float *)(a1 + 32)));
        v39 = m_38 * *(float *)(a1 + 44) + (m_28 * *(float *)(a1 + 40) + (m_18 * *(float *)(a1 + 36) + m_8 * *(float *)(a1 + 32)));
        v28 = m_3c * *(float *)(a1 + 44) + (m_2c * *(float *)(a1 + 40) + (m_1c * *(float *)(a1 + 36) + m_c * *(float *)(a1 + 32)));
        v26 = m_30 * *(float *)(a1 + 60) + (m_20 * *(float *)(a1 + 56) + (m_10 * *(float *)(a1 + 52) + m_0 * *(float *)(a1 + 48)));
        v21 = m_34 * *(float *)(a1 + 60) + (m_24 * *(float *)(a1 + 56) + (m_14 * *(float *)(a1 + 52) + m_4 * *(float *)(a1 + 48)));
        v11 = m_38 * *(float *)(a1 + 60) + (m_28 * *(float *)(a1 + 56) + (m_18 * *(float *)(a1 + 52) + m_8 * *(float *)(a1 + 48)));
        v5 = m_3c * *(float *)(a1 + 60) + (m_2c * *(float *)(a1 + 56) + (m_1c * *(float *)(a1 + 52) + m_c * *(float *)(a1 + 48)));
        *(float *)a0 = v117;
        *(float *)(a0 + 4) = v113;
        *(float *)(a0 + 8) = v94;
        *(float *)(a0 + 12) = v93;
        *(float *)(a0 + 16) = v92;
        *(float *)(a0 + 20) = v91;
        *(float *)(a0 + 24) = v83;
        *(float *)(a0 + 28) = v70;
        *(float *)(a0 + 32) = v59;
        *(float *)(a0 + 36) = v45;
        *(float *)(a0 + 40) = v39;
        *(float *)(a0 + 44) = v28;
        *(float *)(a0 + 48) = v26;
        *(float *)(a0 + 52) = v21;
        *(float *)(a0 + 56) = v11;
        *(float *)(a0 + 60) = v5;
        return a0;
    }
}

// AddLineCollision_impl
int Func_00434400(int a0)
{
    int v24;
    int v19;
    S32 v8;
    int v157;
    int v153;
    S32 v117;
    int v113;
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
    float v5;

    v26 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 6, 6)) {
        return 0;
    }
    v83 = Lua_ToNumberStrict(a0, 1, 0);
    v70 = Lua_ToNumberStrict(a0, 2, 0);
    v59 = Lua_ToNumberStrict(a0, 3, 0);
    v45 = v83;
    v39 = v70;
    v28 = v59;
    v93 = Lua_ToNumberStrict(a0, 4, 0);
    v92 = Lua_ToNumberStrict(a0, 5, 0);
    v91 = Lua_ToNumberStrict(a0, 6, 0);
    v21 = v93;
    v11 = v92;
    v5 = v91;
    v94 = ((Unk *)&g_7832a4_c)->Func_00408bc0(12, 1, 0);
    if ((v113 = v94 * 12 + g_7832ac)) {
        *(S12 *)v113 = *(S12 *)&v45;
        v19 = v113;
    } else {
        v19 = 0;
    }
    v153 = ((Unk *)&g_7832b0_c)->Func_00408bc0(12, 1, 0);
    if ((v157 = v153 * 12 + g_7832b8)) {
        *(S12 *)v157 = *(S12 *)&v21;
        v24 = v157;
    } else {
        v24 = 0;
    }
    return 0;
}

// CreateTightropeCollision_impl
int Func_00434710(int a0)
{
    int v181;
    int v137;
    int v133;
    int v31;
    int v25;
    int v12;
    float v7;
    S16 v236;
    int v232;
    int v227;
    int v223;
    int v198;
    S12 v194;
    int v190;
    int v148;
    int v144;
    int v140;
    float v106;
    float v102;
    float v96;
    float v85;
    float v80;
    float v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    S12 v157;
    float v153;
    float v117;
    float v113;
    S8 v94;
    int v93;
    float v92;
    float v91;
    float v83;
    int v70;
    S8 v59;
    int v45;
    S12 v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v28 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 8, 9)) {
        return 0;
    }
    v70 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v70 == 0) {
        return 0;
    }
    v38 = *(int *)(v70 + 12);
    if (!((EScriptObject *)v38)->IsA("global.props.Tightrope")) {
        Lua_GetFrameInfo((lua_State *)a0);
        return 0;
    }
    v85 = Lua_ToNumberStrict(a0, 2, 0);
    v80 = Lua_ToNumberStrict(a0, 3, 0);
    v43 = Lua_ToNumberStrict(a0, 4, 0);
    v26 = v85;
    v21 = v80;
    v11 = v43;
    v106 = Lua_ToNumberStrict(a0, 5, 0);
    v102 = Lua_ToNumberStrict(a0, 6, 0);
    v96 = Lua_ToNumberStrict(a0, 7, 0);
    v92 = v106;
    v91 = v102;
    v83 = v96;
    if (v28 >= 8) {
        v7 = Lua_ToNumberStrict(a0, 8, 1);
    } else {
        v7 = 9e+01f;
    }
    v5 = v7;
    ((Unk *)&v94)->Func_00418770(0, 0);
    ((Unk *)&v59)->Func_00418770(0, 0);
    v140 = ((Unk *)&v94)->Func_00408bc0(12, 1, 0);
    if ((v144 = v140 * 12 + v93)) {
        *(S12 *)v144 = *(S12 *)&v26;
        v12 = v144;
    } else {
        v12 = 0;
    }
    v148 = ((Unk *)&v94)->Func_00408bc0(12, 1, 0);
    if ((v190 = v148 * 12 + v93)) {
        *(S12 *)v190 = *(S12 *)&v92;
        v25 = v190;
    } else {
        v25 = 0;
    }
    v153 = 0.0f;
    v117 = 1.0f;
    v113 = 0.0f;
    ((Unk *)&v153)->Func_0069bc40((int)&v39, ((Unk *)&v92)->Func_00401e20((int)&v157, (int)&v26));
    v198 = ((Unk *)&v59)->Func_00408bc0(12, 1, 0);
    if ((v223 = v198 * 12 + v45)) {
        *(S12 *)v223 = *(S12 *)&v39;
        v31 = v223;
    } else {
        v31 = 0;
    }
    v227 = ((Unk *)&v59)->Func_00408bc0(12, 1, 0);
    if ((v232 = v227 * 12 + v45)) {
        *(S12 *)v232 = *(S12 *)&v39;
        v133 = v232;
    } else {
        v133 = 0;
    }
    if (*(int *)(v70 + 104) != 0) {
        v19 = *(int *)(v70 + 104);
        v8 = v19;
        if (v8 != 0) {
            ((Unk *)v8)->Func_00420ce0();
            if ((K(1) & 1)) {
                _aligned_free((void *)v8);
            }
            v137 = v8;
        } else {
            v137 = 0;
        }
    }
    v24 = (int)_aligned_malloc(0x100, 16);
    if (v24 != 0) {
        v181 = ((ELineCollision *)v24)->Construct((EEntity *)v70);
    } else {
        v181 = 0;
    }
    *(int *)(v70 + 104) = v181;
    *(float *)(*(int *)(v70 + 104) + 4) = v5;
    ((ELineCollision *)*(int *)(v70 + 104))->Init((int)&v94, (int)&v59, 2, 0, 0);
    ((V6_i *)v70)->Call();
    v34 = 0;
    ((Unk *)&v59)->Func_00422920();
    ((Unk *)&v59)->Func_00408960(0, 0);
    ((Unk *)&v94)->Func_00422920();
    ((Unk *)&v94)->Func_00408960(0, 0);
    return v34;
}

// Spline_GetRight_impl
int Func_00434ef0(int a0)
{
    S36 v153;
    S12 v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    S12 v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    int v11;
    S12 v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 2)) {
        return 0;
    }
    v39 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v39 == 0) {
        return 0;
    }
    v113 = Lua_ToNumberStrict(a0, 2, 0);
    v45 = *(int *)(v39 + 104);
    if (v45 == 0) {
        return 0;
    }
    v92 = 0.0f;
    v93 = 0.0f;
    v94 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    v70 = 0.0f;
    v83 = 0.0f;
    v91 = 0.0f;
    ((ELineCollision *)v45)->ParametricToInfoTCB(v113, (EVec3 *)&v94, (EVec3 *)&v28, (EVec3 *)&v91, 0);
    ((ELineCollision *)v45)->GetSmoothedNormal((int)&v5, v113, 0);
    ((EVec3 *)&v28)->Cross((int)&v117, (int)&v5);
    ((Unk *)&v117)->Func_00413410((int)&v59);
    Lua_PushVector((lua_State *)a0, *(const EVec3 *)&v59);
    return 3;
}

// Spline_FindClosestTo_impl
int Func_00435070(int a0)
{
    float v92;
    int v91;
    float v83;
    S12 v70;
    A64 v59;
    int v45;
    int v39;
    S16 v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 4, 4)) {
        return 0;
    }
    v11 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v11 == 0) {
        return 0;
    }
    v21 = Lua_ToNumberStrict(a0, 2, 0);
    v26 = Lua_ToNumberStrict(a0, 3, 0);
    *(float *)((int)&v28 + 12) = Lua_ToNumberStrict(a0, 4, 0);
    (*(float *)&v28) = v21;
    *(float *)((int)&v28 + 4) = v26;
    *(float *)((int)&v28 + 8) = *(float *)((int)&v28 + 12);
    v39 = *(int *)(v11 + 104);
    if (v39 == 0) {
        return 0;
    }
    v45 = *(int *)(v11 + 16);
    ((Unk *)(v45 + 16))->Func_006927c0((int)&v59);
    ((Unk *)&v59)->Func_004136d0((int)&v70, (int)&v28);  // EMat4::TransformPoint
    *(S12 *)&v28 = *(S12 *)&v70;
    v92 = Func_00433620((int)&v28, v39, (int)&v91, (int)&v83, 1);
    Func_006af600(a0, ((ELineCollision *)v39)->GetT_00430690(v91, v83));  // lua_pushnumber
    return 1;
}

// Spline_FindClosest_impl
int Func_00435260(int a0)
{
    S24 v106;
    int v102;
    S20 v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    float v24;
    float v19;
    float v8;
    int v157;
    int v153;
    S12 v117;
    float v113;
    float v94;
    S12 v93;
    int v92;
    S12 v91;
    float v83;
    float v70;
    S12 v59;
    float v45;
    float v39;
    float v28;
    float v26;
    int v21;
    int v11;
    int v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 3, 3)) {
        return 0;
    }
    v24 = Lua_ToNumberStrict(a0, 1, 0);
    v19 = Lua_ToNumberStrict(a0, 2, 0);
    v8 = Lua_ToNumberStrict(a0, 3, 0);
    v39 = v24;
    v28 = v19;
    v26 = v8;
    v34 = TlsGetValue(g_795868);
    if (v34 != (int)&g_795870_c) {
        v38 = 0;
    }
    if (v34 != 0) {
        v43 = v34;
        goto L_435317;
    }
    v43 = (int)&g_795870_c;
    L_435317:;
    ((Unk *)&v91)->Func_00408d40(v43);
    *(S12 *)&v59 = *(S12 *)&v39;
    v45 = 5.0f;
    v85 = *(int *)(g_78bc20 + 0x818c);
    v5 = ((ECollisionManager *)&g_782f80_c)->CheckSplines(*(const ESphere *)&v59, (EEntity *)v85);
    v21 = 0;
    v83 = -1.0f;
    v70 = 1e+06f;
    while (v5 != 0) {
        v92 = *(int *)(v5 + 4);
        if (v92 != 0) {
            v113 = ((ELineCollision *)v92)->GetT_00430620(*(const EHitResult *)v5);
            ((Unk *)v92)->Func_00431dc0((int)&v93, v113, 0);
            v94 = ((Unk *)((Unk *)&v93)->Func_00401e20((int)&v117, (int)&v59))->Func_004134e0();  // EVec3::Length
            if (v94 < v70) {
                v21 = *(int *)v92;
                v83 = v113;
                v70 = v94;
            }
        }
        v5 = *(int *)(v5 + 36);
    }
    if (v21 != 0) {
        v102 = *(int *)(v21 + 12);
        Lua_PushLSO((lua_State *)a0, (EScriptObject *)v102);
        Func_006af600(a0, v83);  // lua_pushnumber
        v153 = 2;
        ((Unk *)&v91)->Func_00408db0();
        return v153;
    } else {
        v157 = 0;
        ((Unk *)&v91)->Func_00408db0();
        return v157;
    }
    return ((Unk *)&v91)->Func_00408db0();
}
