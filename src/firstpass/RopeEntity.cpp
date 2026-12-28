// First pass, RopeEntity.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S36 { int m[9]; };
struct S44 { int m[11]; };
struct S60 { int m[15]; };

// globals, named after their address
extern char g_7138f4_c;
extern char g_7952b8_c;
extern double g_703698_d;
extern double g_78cf98_d;
extern float g_7037a4_f;
extern float g_7138e4_f;
extern int g_78bc20;

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_004130b0(int);
    float Func_00413310();
    int Func_005f71c0(int);
    void Func_005f8230(int, int, int);
};

int Func_004135c0(int, float, int);

class Class_005f8230 : public Unk {
public:
    void Func_005f8230(int a0, int a1, int a2);

    S12 m_0;
};

class DFMath : public Unk {
public:
    static float Distance_00693710(const EVec3 &, const ELine3 &, float *);
};

class EMeshEntity : public Unk {
public:
    int Construct(EDomain *, const char *);
    int Destruct();
    int ProcessFrame(float);
    int RequestRender();
};

class ERopeEntity : public Unk {
public:
    int Construct(EDomain *domain, const char *str);
    int Func_005f71c0(int a0);
    void SetEndpoints(const EVec3 &vec3, const EVec3 &vec3_2);
    int FindPushee(int a0, int a1);
    void ProcessFrame(float a0);
    int RequestRender();
    int DrawSegment(const EVec3 &, const EVec3 &);
    int FindPushee(float &, float &);
    int SetEndpoints(int, int);

    int m_0;
    char pad4[0x10c];
    int m_110;
    char pad114[0x1c];
    float m_130;
    float m_134;
    float m_138;
    char pad13c[0x18];
    float m_154;
    float m_158;
    float m_15c;
};

class EVec3 : public Unk {
public:
    int Cross(int, int);
    float Dot(const EVec3 &);
};

// ERopeEntity::ERopeEntity(EDomain*, char const*)
int ERopeEntity::Construct(EDomain *domain, const char *str)
{
    int v26;
    int v21;
    int v11;
    int v5;

    ((EMeshEntity *)this)->Construct(domain, str);
    m_0 = (int)&g_7138f4_c;
    m_110 = 0;
    v5 = (int)this + 0x114;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 0x120;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    m_134 = 0.0f;
    m_138 = 4e+01f;
    v21 = (int)this + 0x13c;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v26 = (int)this + 0x148;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    m_154 = 5e+01f;
    m_158 = 0.3f;
    m_15c = 2.0f;
    SetEndpoints((int)&g_7952b8_c, (int)&g_7952b8_c);
    return (int)this;
}

int ERopeEntity::Func_005f71c0(int a0)
{
    ((EMeshEntity *)this)->Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ERopeEntity::SetEndpoints(EVec3 const&, EVec3 const&)
void ERopeEntity::SetEndpoints(const EVec3 &vec3, const EVec3 &vec3_2)
{
    S16 v92;
    S60 v91;
    float v83;
    float v70;
    float v59;
    float v45;
    S12 v39;
    float v28;
    float v26;
    float v21;
    S12 v11;
    S12 v5;

    ((Unk *)&vec3_2)->Func_00401e20((int)&v11, (int)&vec3);
    *(S12 *)((int)this + 0x13c) = *(S12 *)&vec3;
    *(S12 *)((int)this + 0x148) = *(S12 *)&vec3_2;
    v28 = 0.0f;
    v26 = 1.0f;
    v21 = 0.0f;
    ((EVec3 *)&v11)->Cross((int)&v39, (int)&v28);
    *(S12 *)((int)this + 0x114) = *(S12 *)&v39;
    ((Unk *)((int)this + 0x114))->Func_00413310();  // EVec3::Normalize
    ((EVec3 *)((int)this + 0x114))->Cross((int)&v5, (int)&v11);
    ((Unk *)&v5)->Func_00413310();  // EVec3::Normalize
    v59 = 0.0f;
    v70 = 0.0f;
    v83 = 0.0f;
    *(S12 *)&v83 = *(S12 *)&v5;
    v45 = -((EVec3 *)&v83)->Dot(vec3);
    *(S16 *)((int)this + 0x120) = *(S16 *)&v83;
}

// ERopeEntity::FindPushee(float&, float&)
int ERopeEntity::FindPushee(int a0, int a1)
{
    int v70;
    S12 v59;
    S24 v45;
    float v39;
    float v28;
    int v26;
    int v21;
    S12 v5;

    v26 = *(int *)(g_78bc20 + 0x818c);
    Space<12>();
    v70 = *(int *)(v26 + 0x10);
    v5 = *(S12 *)(v70 + 0x40);
    *(S12 *)&v45 = *(S12 *)((int)this + 0x13c);
    *(S12 *)K((int)&v45 + 12) = *(S12 *)((int)this + 0x148);
    DFMath::Distance_00693710(*(const EVec3 *)&v5, *(const ELine3 *)&v45, (float *)&v28);
    v21 = 0;
    if (v28 > 0.0 && v28 < 1.0) {
        v39 = ((EVec3 *)K(((Unk *)&v5)->Func_00401e20((int)&v59, (int)this + 0x13c)))->Dot(*(const EVec3 *)((int)this + 0x114)) - 40.0;
        if (v39 > 0.0) {
            return 0;
        }
            *(float *)a0 = -v39;
            *(float *)a1 = 40.0f;
            return v26;
    } else {
        return 0;
    }
}

// ERopeEntity::ProcessFrame(float)
void ERopeEntity::ProcessFrame(float a0)
{
    float v113;
    float v94;
    float v93;
    float v92;
    int v91;
    int v83;
    S12 v70;
    S12 v59;
    float v45;
    float v39;
    float v28;
    S12 v26;
    float v21;
    float v11;
    int v5;

    ((EMeshEntity *)this)->ProcessFrame(a0);
    v21 = a0 * 0.001f;
    v5 = FindPushee(*(float *)&v11, *(float *)((int)this + 0x138));
    if (v5 != 0) {
        m_110 = v5;
        Func_004135c0((int)&v26, (float)(m_154 * (v11 > g_7037a4_f ? v11 : 5e+01f) * v21), (int)this + 0x114);
        v83 = *(int *)(m_110 + 16);
        ((Unk *)(v83 + 104))->Func_004130b0((int)&v26);
        return;
    }
    if (m_110 != 0) {
        v91 = *(int *)(m_110 + 16);
        *(S12 *)&v59 = *(S12 *)(v91 + 104);
        v28 = ((EVec3 *)&v59)->Dot(*(const EVec3 *)((int)this + 0x114));
        v92 = KD(m_158) / m_154;
        __asm { fld v92
        fsqrt
        fstp v92 }
        v93 = v92;
        m_134 = v28 * v93;
        m_130 = 0.0f;
        m_110 = 0;
        return;
    }
    if (m_134 > 1.0f) {
        v94 = KD(m_154) / m_158;
        __asm { fld v94
        fsqrt
        fstp v94 }
        v39 = v94;
        v45 = g_7138e4_f * g_703698_d;
        v113 = 1.0f - m_15c * v21;
        m_134 = m_134 * (K(0.0f) > v113 ? 0.0f : v113);
        m_130 = v21 * v39 + m_130;
        if (m_130 > v45) {
            m_130 = m_130 - v45;
        }
        return;
    }
    m_134 = 0.0f;
}

// ERopeEntity::RequestRender()
int ERopeEntity::RequestRender()
{
    S12 v133;
    float v31;
    S24 v25;
    int v12;
    int v7;
    float v236;
    float v232;
    S60 v227;
    int v223;
    int v198;
    S12 v194;
    int v190;
    S44 v148;
    int v144;
    int v140;
    int v106;
    int v102;
    S12 v96;
    S12 v85;
    S12 v80;
    S12 v43;
    S12 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    S12 v8;
    int v157;
    float v153;
    int v117;
    float v113;
    S36 v94;
    int v93;
    S8 v92;
    S12 v91;
    int v83;
    S12 v70;
    S12 v59;
    S12 v45;
    int v39;
    S8 v28;
    int v26;
    S8 v21;
    int v11;
    S8 v5;

    ((EMeshEntity *)this)->RequestRender();
    if (m_110 != 0) {
        v102 = *(int *)(m_110 + 16);
        v144 = v102 + 148;
        v140 = K(21) >> 5;
        v106 = 1 << (K(21) & 31);
        ((int *)v144)[v140] = ~v106 & ((int *)v144)[v140];
        ((Unk *)((int)this + 0x148))->Func_00401e20((int)&v70, (int)this + 0x13c);
        ((Unk *)&v70)->Func_00413310();  // EVec3::Normalize
        v190 = *(int *)(m_110 + 16);
        *(S12 *)&v8 = *(S12 *)(v190 + 64);
        ((Unk *)&v8)->Func_00401e20((int)&v59, Func_004135c0((int)&v19, m_138, (int)this + 0x114));
        v223 = 4;
        v198 = (int)&v45;
        while ((v223 = v223 - 1) >= 0) {
            *(float *)(v198 + 8) = 0.0f;
            *(float *)(v198 + 4) = 0.0f;
            *(float *)v198 = 0.0f;
            v198 = v198 + 12;
        }
        *(S12 *)&v45 = *(S12 *)((int)this + 0x13c);
        *(S12 *)&v39 = *(S12 *)((Unk *)&v59)->Func_00401e20((int)&v34, ((Unk *)&v70)->Func_00401e80((int)&v24, m_138));
        *(S12 *)&v26 = *(S12 *)((Unk *)&v59)->Func_00401dc0((int)&v43, ((Unk *)&v70)->Func_00401e80((int)&v38, m_138));
        *(S12 *)&v11 = *(S12 *)((int)this + 0x148);
        v83 = 0;
        for (; v83 < 3; v83 = v83 + 1) {
            DrawSegment(*(const EVec3 *)((int)&v45 + v83 * 12), *(const EVec3 *)((int)&v45 + (v83 + 1) * 12));
        }
    } else {
        if (m_134 != 0.0f) {
            ((Unk *)((int)this + 0x148))->Func_00401e20((int)&v91, (int)this + 0x13c);
            v232 = m_130;
            v113 = m_134 * (v236 = RetF((float)sin(v232)), v236);
            v12 = 4;
            v7 = (int)&v94;
            while ((v12 = v12 - 1) >= 0) {
                *(float *)(v7 + 8) = 0.0f;
                *(float *)(v7 + 4) = 0.0f;
                *(float *)v7 = 0.0f;
                v7 = v7 + 12;
            }
            *(S12 *)&v94 = *(S12 *)((int)this + 0x13c);
            v117 = 1;
            for (; (unsigned int)v117 < 3; v117 = v117 + 1) {
                v153 = (float)v117 / 3.0f;
                *(S12 *)((int)&v94 + v117 * 12) = *(S12 *)((Unk *)((int)this + 0x13c))->Func_00401dc0((int)&v85, ((Unk *)&v91)->Func_00401e80((int)&v80, v153));
                ((Unk *)((int)&v94 + v117 * 12))->Func_004130b0(((Unk *)((int)this + 0x114))->Func_00401e80((int)&v96, (float)(v113 * (v31 = sin((float)(v153 * 1.8e+02f) * g_78cf98_d), v31))));
            }
            *(S12 *)&v93 = *(S12 *)((int)this + 0x148);
            v157 = 0;
            for (; (unsigned int)v157 < 3; v157 = v157 + 1) {
                DrawSegment(*(const EVec3 *)((int)&v94 + v157 * 12), *(const EVec3 *)((int)&v94 + (v157 + 1) * 12));
            }
        } else {
            return DrawSegment(*(const EVec3 *)((int)this + 0x13c), *(const EVec3 *)((int)this + 0x148));
        }
    }
}

void Class_005f8230::Func_005f8230(int a0, int a1, int a2)
{
    m_0 = *(S12 *)a0;
    *(S12 *)((int)this + 12) = *(S12 *)a1;
    *(S12 *)((int)this + 24) = *(S12 *)a2;
    (int)this + 24;
}
