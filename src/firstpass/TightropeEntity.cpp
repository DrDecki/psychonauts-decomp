// First pass, TightropeEntity.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S40 { int m[10]; };
struct S48 { int m[12]; };
struct S72 { int m[18]; };

// globals, named after their address
extern char g_714124_c;
extern char g_7141c4_c;
extern double g_78d050_d;
extern float g_7036c4_f;
extern float g_7037e0_f;
extern float g_704fa4_f;
extern float g_780e40_f;
extern int g_77ecfc;
extern int g_78bc20;

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_004130b0(int);
    float Func_00413310();
    int Func_00413410(int);
    int Func_004136d0(int, int);
    int Func_00431dc0(int, float, int);
    int Func_00433b50(int, int);
    int Func_0060fa20(int, int);
    int Func_0060fae0(float, int);
    int Func_006101a0(int);
    int Func_006101d0(int);
    int Func_00610220(int);
    int Func_00610420(int, float);
    int Func_00611460(int);
    int Func_0069bc40(int, int);
};

int Func_004135c0(int, float, int);
int Func_0060ff90(int, float, int);
int Func_0060fff0(int, int, float);
int Func_00610050(int, int, int);

class Class_0060fa20 : public Unk {
public:
    int Func_0060fa20(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
};

class Class_006101d0 : public Unk {
public:
    int Func_006101d0(int a0);
};

class Class_00610220 : public Unk {
public:
    int Func_00610220(int a0);

    char pad0[0x124];
    float m_124;
    char pad128[0x4];
    float m_12c;
};

class Class_00610420 : public Unk {
public:
    int Func_00610420(int a0, float a1);

    char pad0[0x10];
    int m_10;
    char pad14[0x54];
    int m_68;
    char pad6c[0xb4];
    float m_120;
    char pad124[0x4];
    float m_128;
    char pad12c[0x8];
    float m_134;
};

class DampedSpring : public Unk {
public:
    void Integrate(float a0, int a1);
};

class EEntity : public Unk {
public:
    unsigned char GetValue_004218e0(const char *, int &);
    int ReadInitData(const EEntityInitData &);
    bool SetPhysics(EPhysics *);
};

class EMeshEntity : public Unk {
public:
    int Construct(EDomain *, const char *);
    int Destruct();
    int ProcessFrame(float);
    int RequestRender();
};

class EPhysics : public Unk {
public:
    int Construct(EEntity *);
    int Destruct();
    int UpdateCollision();
};

class ERenderSplineManager : public Unk {
public:
    int AddSpline(int, int, float, int, float, int, bool, int, int);
};

class ETightropeEntity : public Unk {
public:
    int Construct(EDomain *domain, const char *str);
    int Func_006101a0(int a0);
    bool ResetPhysics();
    void ProcessFrame(float a0);
    void SetParametricPos(float a0, const EVec3 &vec3);
    void SetRazPosition(float a0);
    void ReadInitData(const EEntityInitData &entityInitData);
    void RequestRender();
    int DrawSinusoid(const EVec3 &vec3, const EVec3 &vec3_2, const EVec3 &vec3_3);
    int DrawSegments(const EVec3 *vec3, unsigned int a1, bool a2);
    bool IsCantilever();
    bool IsTightrope();
    void AddVelocity(const EVec3 &vec3);
    int DrawSegment(const EVec3 &, const EVec3 &, const EVec3 &);
    int DrawSegments(int, int, int);

    int m_0;
    int m_4;
    char pad8[0x8];
    int m_10;
    char pad14[0x54];
    int m_68;
    char pad6c[0xa4];
    unsigned char m_110;
    char pad111[0x3];
    float m_114;
    char pad118[0x8];
    float m_120;
    float m_124;
    float m_128;
    float m_12c;
    unsigned char m_130;
    char pad131[0x3];
    float m_134;
};

class ETightropePhysics : public Unk {
public:
    int Construct(ETightropeEntity *tightropeEntity);
    int Func_00611460(int a0);
    int Destruct();

    int m_0;
};

class EVec3 : public Unk {
public:
    float Dot(const EVec3 &);
};

int Class_0060fa20::Func_0060fa20(int a0, int a1)
{
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = 1.0f / m_0;
    v28 = 0.0f;
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v28 = *(float *)(a1 + 4);
    v21 = *(float *)(a1 + 12);
    v26 = -*(float *)(a1 + 4) * m_4 * v5 + -*(float *)a1 * m_8 * v5;
    v11 = -*(float *)(a1 + 12) * m_4 * v5 + -*(float *)(a1 + 8) * m_8 * v5 + *(float *)g_77ecfc;
    *(S16 *)a0 = *(S16 *)&v28;
    return a0;
}

// DampedSpring::Integrate(float, DampedSpring::Integrator)
void DampedSpring::Integrate(float a0, int a1)
{
    int v52;
    int v216;
    int v212;
    int v189;
    int v185;
    int v181;
    int v137;
    int v133;
    int v31;
    S16 v25;
    S16 v12;
    S16 v7;
    S16 v236;
    S16 v232;
    S16 v227;
    S16 v223;
    S16 v198;
    S16 v194;
    S16 v190;
    S16 v148;
    S16 v144;
    S16 v140;
    S16 v106;
    S16 v102;
    S16 v96;
    S16 v85;
    S16 v80;
    S16 v43;
    S16 v38;
    S16 v34;
    S16 v24;
    S16 v19;
    S16 v8;
    S16 v157;
    float v153;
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
    S16 v5;

    switch (a1) {
    case 0:
        v137 = Func_0060fff0((int)&v8, Func_0060fa20((int)&v157, (int)this + 12), a0);
        v133 = (int)this + 12;
        v31 = 0;
        for (; (unsigned int)v31 < 4; v31 = v31 + 1) {
            ((float *)v133)[v31] = ((float *)v133)[v31] + ((float *)v137)[v31];
        }
        return;
    case 1:
        Func_00610050((int)&v5, (int)this + 12, Func_0060fff0((int)&v24, Func_0060fa20((int)&v19, (int)this + 12), (float)(a0 * 0.5f)));
        v189 = Func_0060fff0((int)&v38, Func_0060fa20((int)&v34, (int)&v5), a0);
        v185 = (int)this + 12;
        v181 = 0;
        for (; (unsigned int)v181 < 4; v181 = v181 + 1) {
            ((float *)v185)[v181] = ((float *)v185)[v181] + ((float *)v189)[v181];
        }
        return;
    case 2:
        v153 = 0.0f;
        v117 = 0.0f;
        v113 = 0.0f;
        v94 = 0.0f;
        v93 = 0.0f;
        v92 = 0.0f;
        v91 = 0.0f;
        v83 = 0.0f;
        v70 = 0.0f;
        v59 = 0.0f;
        v45 = 0.0f;
        v39 = 0.0f;
        v28 = 0.0f;
        v26 = 0.0f;
        v21 = 0.0f;
        v11 = 0.0f;
        *(S16 *)&v153 = *(S16 *)Func_0060ff90((int)&v80, a0, Func_0060fa20((int)&v43, (int)this + 12));
        *(S16 *)&v93 = *(S16 *)Func_0060ff90((int)&v106, a0, Func_0060fa20((int)&v102, Func_00610050((int)&v96, (int)this + 12, Func_0060fff0((int)&v85, (int)&v153, 0.5f))));
        *(S16 *)&v70 = *(S16 *)Func_0060ff90((int)&v190, a0, Func_0060fa20((int)&v148, Func_00610050((int)&v144, (int)this + 12, Func_0060fff0((int)&v140, (int)&v93, 0.5f))));
        *(S16 *)&v28 = *(S16 *)Func_0060ff90((int)&v223, a0, Func_0060fa20((int)&v198, Func_00610050((int)&v194, (int)this + 12, (int)&v70)));
        v52 = Func_0060fff0((int)&v25, Func_00610050((int)&v12, Func_00610050((int)&v7, Func_00610050((int)&v236, (int)&v153, Func_0060ff90((int)&v232, 2.0f, (int)&v93)), Func_0060ff90((int)&v227, 2.0f, (int)&v70)), (int)&v28), 0.16666667f);
        v216 = (int)this + 12;
        v212 = 0;
        for (; (unsigned int)v212 < 4; v212 = v212 + 1) {
            ((float *)v216)[v212] = ((float *)v216)[v212] + ((float *)v52)[v212];
        }
    }
}

int Func_0060ff90(int a0, float a1, int a2)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = *(float *)a2 * a1;
    v21 = *(float *)(a2 + 4) * a1;
    v11 = *(float *)(a2 + 8) * a1;
    v5 = *(float *)(a2 + 12) * a1;
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

int Func_0060fff0(int a0, int a1, float a2)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = *(float *)a1 * a2;
    v21 = *(float *)(a1 + 4) * a2;
    v11 = *(float *)(a1 + 8) * a2;
    v5 = *(float *)(a1 + 12) * a2;
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

int Func_00610050(int a0, int a1, int a2)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = *(float *)a2 + *(float *)a1;
    v21 = *(float *)(a2 + 4) + *(float *)(a1 + 4);
    v11 = *(float *)(a2 + 8) + *(float *)(a1 + 8);
    v5 = *(float *)(a2 + 12) + *(float *)(a1 + 12);
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

// ETightropeEntity::ETightropeEntity(EDomain*, char const*)
int ETightropeEntity::Construct(EDomain *domain, const char *str)
{
    int v39;
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    ((EMeshEntity *)this)->Construct(domain, str);
    m_0 = (int)&g_714124_c;
    m_110 = 1;
    v28 = (int)this + 0x114;
    v26 = 0.3f;
    v21 = 2.6f;
    v11 = 8e+01f;
    *(float *)v28 = v26;
    *(float *)(v28 + 4) = v21;
    *(float *)(v28 + 8) = v11;
    v5 = v28 + 12;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 12) = 0.0f;
    m_130 = 0;
    m_134 = -1.0f;
    v39 = (int)this + 0x138;
    *(float *)v39 = 1.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)(v39 + 8) = 0.0f;
    return (int)this;
}

int ETightropeEntity::Func_006101a0(int a0)
{
    ((EMeshEntity *)this)->Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_006101d0::Func_006101d0(int a0)
{
    float v39;
    float v28;
    int v26;
    float v21;
    int v11;
    float v5;

    ((Unk *)((int)this + 0x114))->Func_0060fa20((int)&v26, (int)this + 0x120);
    v39 = v21;
    v28 = v5;
    *(float *)a0 = v39;
    *(float *)(a0 + 4) = v28;
    return a0;
}

int Class_00610220::Func_00610220(int a0)
{
    float v11;
    float v5;

    v11 = m_124;
    v5 = m_12c;
    *(float *)a0 = v11;
    *(float *)(a0 + 4) = v5;
    return a0;
}

// ETightropeEntity::ResetPhysics()
bool ETightropeEntity::ResetPhysics()
{
    int v5;

    v5 = (int)_aligned_malloc(0x180, 16);
    return ((EEntity *)this)->SetPhysics((EPhysics *)(v5 != 0 ? ((ETightropePhysics *)v5)->Construct((ETightropeEntity *)this) : 0));
}

// ETightropeEntity::ProcessFrame(float)
void ETightropeEntity::ProcessFrame(float a0)
{
    int v93;
    S32 v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    float v5;

    v5 = a0 * 0.001f;
    ((EMeshEntity *)this)->ProcessFrame(a0);
    if (!m_130 && m_68 != 0) {
        m_130 = 1;
        v59 = m_68;
        v39 = K(0) * 12 + *(int *)(v59 + 196);
        v45 = *(int *)(*(int *)v59 + 16);
        ((Unk *)(v45 + 16))->Func_004136d0((int)&v26, v39);  // EMat4::TransformPoint
        v91 = m_68;
        v70 = (K(0) + 1) * 12 + *(int *)(v91 + 196);
        v83 = *(int *)(*(int *)v91 + 16);
        ((Unk *)(v83 + 16))->Func_004136d0((int)&v21, v70);  // EMat4::TransformPoint
        ((Unk *)&v21)->Func_00401e20((int)&v11, (int)&v26);
        ((Unk *)&v11)->Func_00413310();  // EVec3::Normalize
        v93 = m_10;
        *(S12 *)((int)this + 0x138) = *(S12 *)((Unk *)&v11)->Func_0069bc40((int)&v28, v93 + 224);
    }
    if (!m_110) {
        return;
    }
    ((Unk *)((int)this + 0x114))->Func_0060fae0(g_704fa4_f < v5 ? 0.05f : v5, 1);  // DampedSpring::Integrate(float, DampedSpring::Integrator)
}

int Class_00610420::Func_00610420(int a0, float a1)
{
    S24 v92;
    int v91;
    int v83;
    int v70;
    S12 v59;
    S12 v45;
    float v39;
    S12 v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)m_68)->Func_00431dc0((int)&v28, a1, 0);
    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    if (m_134 >= 0.0f) {
        v70 = *(int *)(g_78bc20 + 0x818c);
        v83 = *(int *)(v70 + 16);
        *(S12 *)&v26 = *(S12 *)(v83 + 236);
    } else {
        v91 = m_10;
        *(S12 *)&v26 = *(S12 *)(v91 + 236);
    }
    v39 = a1 > 1.0f ? a1 - (float)(int)a1 : a1;
    v5 = sin((float)(v39 * 1.8e+02f) * g_78d050_d);
    ((Unk *)&v28)->Func_004130b0(Func_004135c0((int)&v45, (float)(v5 * m_120), (int)this + 0x138));
    ((Unk *)&v28)->Func_004130b0(Func_004135c0((int)&v59, (float)(v5 * m_128), (int)&v26));
    *(S12 *)a0 = *(S12 *)&v28;
    return a0;
}

// ETightropeEntity::SetParametricPos(float, EVec3 const&)
void ETightropeEntity::SetParametricPos(float a0, const EVec3 &vec3)
{
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    int v93;
    int v92;
    int v91;
    S12 v83;
    S12 v70;
    float v59;
    float v45;
    float v39;
    float v28;
    S12 v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)&vec3)->Func_00401e20((int)&v26, ((Unk *)m_68)->Func_00431dc0((int)&v70, a0, 0));
    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    if (m_134 >= 0.0f) {
        v91 = *(int *)(g_78bc20 + 0x818c);
        v92 = *(int *)(v91 + 16);
        *(S12 *)&v21 = *(S12 *)(v92 + 236);
    } else {
        v93 = m_10;
        *(S12 *)&v21 = *(S12 *)(v93 + 236);
    }
    if (m_110) {
        v59 = a0 > 1.0f ? a0 - (float)(int)a0 : a0;
        v94 = sin((float)(v59 * 1.8e+02f) * g_78d050_d);
        v28 = g_7036c4_f > v94 ? 0.7f : v94;
        v45 = ((EVec3 *)&v26)->Dot(*(const EVec3 *)((int)this + 0x138));
        v153 = KD(v45) / v28;
        v113 = -g_7037e0_f;
        if (v153 > v113) {
            v117 = v153;
        } else {
            v117 = v113;
        }
        m_120 = v117 < g_7037e0_f ? v117 : 2e+02f;
        v39 = ((EVec3 *)&v26)->Dot(*(const EVec3 *)&v21);
        v19 = KD(v39) / v28;
        v157 = -g_7037e0_f;
        if (v19 > v157) {
            v8 = v19;
        } else {
            v8 = v157;
        }
        m_128 = v8 < g_7037e0_f ? v8 : 2e+02f;
        return;
    }
    m_120 = 0.0f;
    m_128 = 0.0f;
}

// ETightropeEntity::SetRazPosition(float)
void ETightropeEntity::SetRazPosition(float a0)
{
    S12 v11;
    S12 v5;

    if (m_134 >= 0.0f && a0 < 0.0f) {
        ((Unk *)m_68)->Func_00431dc0((int)&v5, m_134, 0);
        Func_00610420((int)&v11, m_134);
        m_114 = m_114 - 1.0f;
    } else {
        if (m_134 < 0.0f && a0 >= 0.0f) {
            m_114 = m_114 + 1.0f;
        }
    }
    m_134 = a0;
}

// ETightropeEntity::ReadInitData(EEntityInitData const&)
void ETightropeEntity::ReadInitData(const EEntityInitData &entityInitData)
{
    int v5;

    ((EEntity *)this)->ReadInitData(entityInitData);
    if (m_68 != 0) {
        *(float *)(m_68 + 4) = 9e+01f;
        v5 = m_10;
        ((EPhysics *)v5)->UpdateCollision();
    }
}

// ETightropeEntity::RequestRender()
void ETightropeEntity::RequestRender()
{
    S12 v163;
    int v127;
    S12 v123;
    int v88;
    int v52;
    int v216;
    int v212;
    int v189;
    int v185;
    int v181;
    int v137;
    S24 v133;
    int v31;
    int v25;
    S48 v12;
    int v7;
    int v236;
    int v232;
    int v227;
    int v223;
    int v198;
    int v194;
    int v190;
    int v148;
    S12 v144;
    S12 v140;
    S12 v106;
    S12 v102;
    S12 v96;
    S12 v85;
    S12 v80;
    float v43;
    float v38;
    float v34;
    int v24;
    S12 v19;
    int v8;
    S8 v157;
    S12 v153;
    S12 v117;
    S12 v113;
    int v94;
    S8 v93;
    int v92;
    S8 v91;
    int v83;
    S8 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    int v28;
    int v26;
    S8 v21;
    int v11;
    int v5;

    if (m_68 == 0) {
        ((EMeshEntity *)this)->RequestRender();
        return;
    }
    v148 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v148;
    if (!(v5 = m_4 & 1)) {
        return;
    }
    m_4 = m_4 & -2;
    ((EMeshEntity *)this)->RequestRender();
    m_4 = m_4 | v5;
    if (m_134 >= 0.0f) {
        v190 = *(int *)(g_78bc20 + 0x818c);
        v194 = *(int *)(v190 + 16);
        *(S12 *)&v26 = *(S12 *)(v194 + 224);
        v28 = 0;
        for (; (unsigned int)v28 < ((unsigned int)*(int *)(m_68 + 188) >> 5 & 0x7ffffff) - 1; v28 = v28 + 1) {
            v227 = m_68;
            v198 = v28 * 12 + *(int *)(v227 + 196);
            v223 = *(int *)(*(int *)v227 + 16);
            ((Unk *)(v223 + 16))->Func_004136d0((int)&v39, v198);  // EMat4::TransformPoint
            v7 = m_68;
            v232 = (v28 + 1) * 12 + *(int *)(v7 + 196);
            v236 = *(int *)(*(int *)v7 + 16);
            ((Unk *)(v236 + 16))->Func_004136d0((int)&v59, v232);  // EMat4::TransformPoint
            ((Unk *)&v59)->Func_00401e20((int)&v45, (int)&v39);
            if ((float)(unsigned int)v28 <= m_134 && (float)(unsigned int)(v28 + 1) > m_134) {
                ((Unk *)((Unk *)&v45)->Func_00413410((int)&v96))->Func_00401e80((int)&v117, g_780e40_f);
                Func_00610420((int)&v153, m_134);
                v31 = 4;
                v25 = (int)&v113;
                while ((v31 = v31 - 1) >= 0) {
                    *(float *)(v25 + 8) = 0.0f;
                    *(float *)(v25 + 4) = 0.0f;
                    *(float *)v25 = 0.0f;
                    v25 = v25 + 12;
                }
                *(S12 *)&v113 = *(S12 *)&v39;
                *(S12 *)&v94 = *(S12 *)((Unk *)&v153)->Func_00401e20((int)&v102, (int)&v117);
                *(S12 *)&v92 = *(S12 *)((Unk *)&v153)->Func_00401dc0((int)&v106, (int)&v117);
                *(S12 *)&v83 = *(S12 *)&v59;
                DrawSegments((int)&v113, 4, 1);
            } else {
                v181 = 2;
                v137 = (int)&v19;
                while ((v181 = v181 - 1) >= 0) {
                    *(float *)(v137 + 8) = 0.0f;
                    *(float *)(v137 + 4) = 0.0f;
                    *(float *)v137 = 0.0f;
                    v137 = v137 + 12;
                }
                *(S12 *)&v19 = *(S12 *)&v39;
                *(S12 *)&v8 = *(S12 *)&v59;
                DrawSegments((int)&v19, 2, 0);
            }
        }
    } else {
        v24 = 0;
        for (; (unsigned int)v24 < ((unsigned int)*(int *)(m_68 + 188) >> 5 & 0x7ffffff) - 1; v24 = v24 + 1) {
            v212 = m_68;
            v185 = v24 * 12 + *(int *)(v212 + 196);
            v189 = *(int *)(*(int *)v212 + 16);
            ((Unk *)(v189 + 16))->Func_004136d0((int)&v80, v185);  // EMat4::TransformPoint
            v88 = m_68;
            v216 = (v24 + 1) * 12 + *(int *)(v88 + 196);
            v52 = *(int *)(*(int *)v88 + 16);
            ((Unk *)(v52 + 16))->Func_004136d0((int)&v85, v216);  // EMat4::TransformPoint
            v43 = 0.0f;
            v38 = 0.0f;
            v34 = 0.0f;
            ((Unk *)&v43)->Func_004130b0(Func_004135c0((int)&v140, m_120, (int)this + 0x138));
            v127 = m_10;
            ((Unk *)&v43)->Func_004130b0(Func_004135c0((int)&v144, m_128, v127 + 224));
            DrawSinusoid(*(const EVec3 *)&v80, *(const EVec3 *)&v85, *(const EVec3 *)&v43);
        }
    }
}

// ETightropeEntity::DrawSinusoid(EVec3 const&, EVec3 const&, EVec3 const&)
int ETightropeEntity::DrawSinusoid(const EVec3 &vec3, const EVec3 &vec3_2, const EVec3 &vec3_3)
{
    S12 v113;
    float v94;
    S24 v93;
    int v92;
    int v91;
    S12 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    float v39;
    int v28;
    S72 v26;
    int v21;
    S16 v11;
    S12 v5;

    ((Unk *)&vec3_2)->Func_00401e20((int)&v5, (int)&vec3);
    v92 = 7;
    v91 = (int)&v26;
    while ((v92 = v92 - 1) >= 0) {
        *(float *)(v91 + 8) = 0.0f;
        *(float *)(v91 + 4) = 0.0f;
        *(float *)v91 = 0.0f;
        v91 = v91 + 12;
    }
    *(S12 *)&v26 = *(S12 *)&vec3;
    v28 = 1;
    for (; (unsigned int)v28 < 6; v28 = v28 + 1) {
        v39 = (float)(unsigned int)v28 / 6.0f;
        *(S12 *)((int)&v26 + v28 * 12) = *(S12 *)((Unk *)&vec3)->Func_00401dc0((int)&v59, ((Unk *)&v5)->Func_00401e80((int)&v45, v39));
        v94 = sin((float)(v39 * 1.8e+02f) * g_78d050_d);
        ((Unk *)((int)&v26 + v28 * 12))->Func_004130b0(((Unk *)&vec3_3)->Func_00401e80((int)&v70, v94));
    }
    *(S12 *)&v21 = *(S12 *)&vec3_2;
    return DrawSegments((int)&v26, 7, 0);
}

// ETightropeEntity::DrawSegments(EVec3 const*, unsigned int, bool)
int ETightropeEntity::DrawSegments(const EVec3 *vec3, unsigned int a1, bool a2)
{
    S40 v83;
    int v70;
    float v59;
    float v45;
    float v39;
    S12 v28;
    S12 v26;
    int v21;
    S12 v11;
    int v5;

    if (K(1)) {
        v70 = *(int *)(g_78bc20 + 0x1cc);
        v5 = *(int *)v70;
        return ((ERenderSplineManager *)*(int *)(g_78bc20 + 0x1d0))->AddSpline((int)vec3, a1, *(float *)(v5 + 0x128), *(int *)(v5 + 0x124), *(float *)(v5 + 0x12c), 4, (int)(a2 != 0), 2, 0);
    }
    v59 = 0.0f;
    v45 = 1.0f;
    v39 = 0.0f;
    ((Unk *)((Unk *)((Unk *)((int)vec3 + 12))->Func_00401e20((int)&v26, (int)vec3))->Func_00433b50((int)&v28, 0))->Func_0069bc40((int)&v11, (int)&v59);
    v21 = 0;
    for (; (unsigned int)v21 < a1 - 1; v21 = v21 + 1) {
        DrawSegment(*(const EVec3 *)(v21 * 12 + (int)vec3), *(const EVec3 *)((v21 + 1) * 12 + (int)vec3), *(const EVec3 *)&v11);
    }
}

// ETightropeEntity::IsCantilever() const
bool ETightropeEntity::IsCantilever()
{
    int v5;

    if (((EEntity *)this)->GetValue_004218e0("bCantilever", *(int *)&v5)) {
        return (int)(v5 != 0);
    }
    return false;
}

// ETightropeEntity::IsTightrope() const
bool ETightropeEntity::IsTightrope()
{
    int v5;

    if (((EEntity *)this)->GetValue_004218e0("bTightrope", *(int *)&v5)) {
        return (int)(v5 != 0);
    }
    return false;
}

// ETightropeEntity::AddVelocity(EVec3 const&)
void ETightropeEntity::AddVelocity(const EVec3 &vec3)
{
    m_124 = m_124 + *(float *)&vec3;
    m_12c = m_12c + *(float *)((int)&vec3 + 4);
}

// ETightropePhysics::ETightropePhysics(ETightropeEntity*)
int ETightropePhysics::Construct(ETightropeEntity *tightropeEntity)
{
    ((EPhysics *)this)->Construct((EEntity *)tightropeEntity);
    m_0 = (int)&g_7141c4_c;
    return (int)this;
}

int ETightropePhysics::Func_00611460(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ETightropePhysics::~ETightropePhysics()
int ETightropePhysics::Destruct()
{
    m_0 = (int)&g_7141c4_c;
    return ((EPhysics *)this)->Destruct();
}
