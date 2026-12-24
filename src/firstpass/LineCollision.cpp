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
struct S60 { int m[15]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern S16 g_791508_v4;
extern S16 g_791518_v4;
extern char g_7832a4_c;
extern char g_7832b0_c;
extern char g_7933e0_c;
extern char g_795870_c;
extern float g_703df0_f;
extern int g_7832ac;
extern int g_7832b8;
extern int g_795868;
extern unsigned char g_793520_b;

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_00408ca0(int, int);
    int Func_00413410(int);
    int Func_004136d0(int, int);
    int Func_004137f0(int, int);
    int Func_00413970();
    int Func_00418770(int, int);
    int Func_004304e0();
    int Func_00431a00(int);
    int Func_00431dc0(int, float, int);
    int Func_00431ea0(int, int, unsigned char);
    int Func_00432380(int, float, int);
    int Func_00432a00(int, float);
    int Func_00432ca0(int, float);
    int Func_00433730(int, int);
    int Func_00433730(int, unsigned char);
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
    int Func_006927c0(int);
    int Func_0069b070(int);
};

bool FindIntersection_004333b0(const ELine3 &, const ELineCollision &, int, int, int, bool);
bool FindIntersection_004334f0(const ESphere &, const ELineCollision &, int, int, bool);
float Func_00401850(int, int);
int Func_0041f450(int, int);
float Func_00433620(int, int, int, int, int);
float Func_00433620(int, int, int, int, unsigned char);
int Func_00434400(int);
int Func_00434b70(int);
int Func_00434ef0(int);
int Func_00435070(int);
int Func_006932d0(int, int, int);
int Func_006aef20(int);
int Func_006af600(int, float);
int Func_006ed06e(int, int, int);
bool TestIntersection(const ESphere &, const ELineCollision &, bool);
bool FindIntersection_004333b0(int, int, int, int, int, int);
bool FindIntersection_004334f0(int, int, int, int, int);
int Lua_LSOToEntity(int, int, int, int);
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

class Class_00431a00 : public Unk {
public:
    int Func_00431a00(int a0);

    int m_0;
};

class Class_00431dc0 : public Unk {
public:
    int Func_00431dc0(int a0, float a1, int a2);

    int m_0;
    char pad4[0xc0];
    int m_c4;
};

class Class_00431ea0 : public Unk {
public:
    int Func_00431ea0(int a0, int a1, unsigned char a2);

    char pad0[0xd4];
    int m_d4;
    char padd8[0x4];
    int m_dc;
};

class Class_00432380 : public Unk {
public:
    int Func_00432380(int a0, float a1, int a2);
};

class Class_00432a00 : public Unk {
public:
    int Func_00432a00(int a0, float a1);

    int m_0;
    char pad4[0xb8];
    int m_bc;
    char padc0[0x4];
    int m_c4;
};

class Class_00432ca0 : public Unk {
public:
    int Func_00432ca0(int a0, float a1);

    int m_0;
    char pad4[0xc4];
    int m_c8;
    char padcc[0x4];
    int m_d0;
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

class ELineCollision : public Unk {
public:
    int Construct(EEntity *entity);
    int Init(EArray<EVec3> &a0, EArray<EVec3> &a1, ETimeStyle a2, EArray<float> *a3, bool a4);
    void AddSkip(unsigned int a0);
    unsigned char IsSkipped(unsigned int a0);
    float GetT_00430620(const EHitResult &hitResult);
    float GetT_00430690(unsigned int a0, float a1);
    int SetRadius(float a0);
    int CheckForIntersection_00430dd0(const ESphere &sphere, int a1);
    int CheckForIntersection_00430fa0(const ELine3 &line3, int a1);
    float DistanceToParametric(float a0);
    float GetUnsmoothedNormal(int a0);
    int GetSmoothedNormal(int a0, float a1, int a2);
    int AddSkip(int);
    int CalculateTCBTangents();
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
    char padd4[0xc];
    int m_e0;
    char pade4[0x4];
    int m_e8;
    int m_ec;
    unsigned char m_f0;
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

// ELineCollision::SetRadius(float)
int ELineCollision::SetRadius(float a0)
{
    m_4 = a0;
    return RecalculateBounds(1);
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

int Class_00431dc0::Func_00431dc0(int a0, float a1, int a2)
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

int Class_00431ea0::Func_00431ea0(int a0, int a1, unsigned char a2)
{
    if (!((unsigned int)m_d4 >> 5 & 0x7ffffff)) {
        ((ELineCollision *)this)->CalculateTCBTangents();
    }
    *(S12 *)a0 = *(S12 *)(m_dc + ((int)!a2 + a1 * 2) * 12);
    return a0;
}

int Class_00432380::Func_00432380(int a0, float a1, int a2)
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

int Class_00432a00::Func_00432a00(int a0, float a1)
{
    int v140;
    S12 v106;
    int v102;
    int v96;
    S16 v85;
    S60 v80;
    int v43;
    S12 v38;
    int v34;
    S12 v24;
    int v19;
    int v8;
    int v157;
    int v153;
    S12 v117;
    int v113;
    int v94;
    S12 v93;
    S12 v92;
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

    v28 = ((ELineCollision *)this)->ParametricToSegment(a1, *(float *)&v5, 0);
    if (v5 > 0.5f) {
        v28 = v28 + 1;
        v5 = v5 - 1.0f;
    }
    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    if (v28 == 0) {
        v94 = K(0) * 12 + m_c4;
        v113 = K(1) * 12 + m_c4;
        *(S12 *)&v26 = *(S12 *)((Unk *)v113)->Func_00401e20((int)&v59, v94);
    } else {
        if (v28 == ((unsigned int)m_bc >> 5 & 0x7ffffff) - 1) {
            v153 = (unsigned int)m_bc >> 5 & 0x7ffffff;
            v157 = (v153 - 2) * 12 + m_c4;
            v8 = (unsigned int)m_bc >> 5 & 0x7ffffff;
            v19 = (v8 - 1) * 12 + m_c4;
            *(S12 *)&v26 = *(S12 *)((Unk *)v19)->Func_00401e20((int)&v70, v157);
        } else {
            v5 = v5 + 0.5f;
            v34 = (v28 - 1) * 12 + m_c4;
            ((Unk *)(v28 * 12 + m_c4))->Func_00401e20((int)&v39, v34);
            v43 = v28 * 12 + m_c4;
            ((Unk *)((v28 + 1) * 12 + m_c4))->Func_00401e20((int)&v45, v43);
            *(S12 *)&v26 = *(S12 *)((Unk *)((Unk *)&v39)->Func_00401e80((int)&v83, (float)(1.0f - v5)))->Func_00401dc0((int)&v92, ((Unk *)&v45)->Func_00401e80((int)&v91, v5));
        }
    }
    v96 = m_0;
    v102 = *(int *)(v96 + 16);
    v140 = ((Unk *)&v26)->Func_00433b50((int)&v93, 0);
    ((Unk *)(v102 + 16))->Func_004137f0(a0, v140);
    return a0;
}

int Class_00432ca0::Func_00432ca0(int a0, float a1)
{
    S12 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (!((unsigned int)m_c8 >> 5 & 0x7ffffff)) {
        *(float *)a0 = 0.0f;
        *(float *)(a0 + 4) = 1.0f;
        *(float *)(a0 + 8) = 0.0f;
        return a0;
    }
    v11 = ((ELineCollision *)this)->ParametricToSegment(a1, *(float *)&v5, 0);
    v21 = v11 * 12 + m_d0;
    v26 = m_0;
    v28 = *(int *)(v26 + 16);
    ((Unk *)(v28 + 16))->Func_004137f0(a0, v21);
    return a0;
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

// Spline_AddSkip_impl
int Func_00434b70(int a0)
{
    float v92;
    float v91;
    float v83;
    int v70;
    float v59;
    int v45;
    int v39;
    int v28;
    float v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 3)) {
        return 0;
    }
    v11 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v11 == 0) {
        return 0;
    }
    v59 = Lua_ToNumberStrict(a0, 2, 0);
    if (v5 >= 3) {
        v83 = Lua_ToNumberStrict(a0, 3, 1);
    } else {
        v83 = v59;
    }
    v26 = v83;
    v21 = *(int *)(v11 + 104);
    if (v21 == 0) {
        return 0;
    }
    if (v59 < v26) {
        v91 = v59;
    } else {
        v91 = v26;
    }
    v45 = ((ELineCollision *)v21)->ParametricToSegment(v91, *(float *)&v28, 0);
    if (v59 > v26) {
        v92 = v59;
    } else {
        v92 = v26;
    }
    v39 = ((ELineCollision *)v21)->ParametricToSegment(v92, *(float *)&v28, 0);
    v70 = v45;
    for (; (unsigned int)v70 <= v39; v70 = v70 + 1) {
        ((ELineCollision *)v21)->AddSkip(v70);
    }
    return 0;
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
