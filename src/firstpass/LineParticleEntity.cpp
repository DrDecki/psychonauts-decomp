// First pass, LineParticleEntity.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S36 { int m[9]; };
struct S48 { int m[12]; };
struct S60 { int m[15]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_706c9c_c;
extern char g_706dcc_c;
extern char g_7933e0_c;
extern char g_793f00_c;
extern double g_703698_d;
extern float g_7061ac_f;
extern float g_706c84_f;
extern float g_706c88_f;
extern float g_706c8c_f;
extern float g_77efa0_f;
extern float g_77efa4_f;
extern float g_77efa8_f;
extern float g_77efac_f;
extern float g_77efb0_f;
extern float g_77efb4_f;
extern float g_786c5c_f;
extern float g_7872c0_f_a[];
extern int g_77efc0;
extern int g_78bc20;
extern unsigned char g_77efbc_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V28_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual int Call();
};
struct V34_iiiffi {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual int Call(int, int, float, float, int);
};
struct V35_iiifi {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual int Call(int, int, float, int);
};
struct V37_iiiiifi {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual int Call(int, int, int, int, float, int);
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_004136d0(int, int);
    float Func_00422a10();
    int Func_00430130();
    int Func_00433e50(int, int);
    int Func_0049aa40(int, float, float);
    bool Func_0049ae40();
    bool Func_0049ae50();
    void Func_0049ae60();
    bool Func_0049ae70();
    void Func_0049ae80(unsigned char);
    void Func_0049aea0(unsigned char);
    int Func_0049aec0(int);
    void Func_0049b2f0(int, float, int);
    bool Func_0049b4b0(int, int);
    int Func_0049c0e0(int);
    unsigned char Func_004a13e0();
    int Func_004a1400();
    int Func_004a1430(int);
    void Func_004a3160(int, int);
    void Func_004a3170(float);
    int Func_006a0bc0(int, float);
};

int Func_004135c0(int, float, int);
int Func_0041c5c0(int, int);
void Func_004a1c00(int, int, float, float);
int Func_00692060(int, float);

class Class_00433e50 : public Unk {
public:
    void Func_004a3170(float a0);
};

class Class_0049b2f0 : public Unk {
public:
    void Func_0049b2f0(int a0, float a1, int a2);
    bool Func_0049b4b0(int a0, int a1);

    char pad0[0x6c];
    int m_6c;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    int m_80;
    char pad84[0x20];
    int m_a4;
    int m_a8;
    char padac[0x4];
    int m_b0;
    char padb4[0x38];
    int m_ec;
    char padf0[0x10];
    float m_100;
    float m_104;
    char pad108[0x18];
    int m_120;
};

class Class_004a3160 : public Unk {
public:
    void Func_004a3160(int a0, int a1);
};

class ELineParticleEntity : public Unk {
public:
    float fakeRandFloat_0049ac30(float a0, float a1, float a2);
    float fakeRandFloat_0049acf0(float a0, float a1);
    int Construct(EDomain *domain, const char *str);
    bool Func_0049ae40();
    bool Func_0049ae50();
    void Func_0049ae60();
    bool Func_0049ae70();
    void Func_0049ae80(unsigned char a0);
    void Func_0049aea0(unsigned char a0);
    int Func_0049aec0(int a0);
    int Destruct();
    void ResetParticleEmitter();
    int RequestRender();
    void Render();
    void ProcessFrame(float a0);
    int Update(float a0);
    void AttractModeReset();
    void DrawLine(EVec3 *vec3, int a1, const EVec4 &vec4);
    void DrawCurve(EVec3 *vec3, int a1, int a2, const EVec4 &vec4, const int *a4, const float *a5);
    void DrawCurveSeg(EPositionCurveSegment &positionCurveSegment, int a1, const EVec4 &vec4, float a3, float a4);
    void BufferSizeSanityCheck();
    int DebugDumpInfo();
    void DrawWaveyLineShape(const EMat4 &mat4, const EVec3 &vec3, const EVec3 &vec3_2, int a3, int a4, const EVec4 *vec4);
    int DrawWaveyLine(const EMat4 &mat4, const EVec3 &vec3, const EVec3 &vec3_2, int a3, float a4, const EVec4 *vec4);
    int DrawCurve(int, int, int, int, int, int);
    int DrawCurveSeg(int, int, int, float, float);
    int DrawLine(int, int, int);

    int m_0;
    int m_4;
    char pad8[0x18];
    int m_20;
    char pad24[0x80];
    int m_a4;
    int m_a8;
    char padac[0x2c];
    float m_d8;
    char paddc[0x48];
    unsigned char m_124;
    char pad125[0x7b];
    float m_1a0;
    float m_1a4;
    float m_1a8;
    float m_1ac;
    float m_1b0;
    float m_1b4;
    float m_1b8;
    int m_1bc;
    char pad1c0[0x8];
    float m_1c8;
    int m_1cc;
    unsigned char m_1d0;
    unsigned char m_1d1;
    char pad1d2[0x2];
    int m_1d4;
    int m_1d8;
    int m_1dc;
};

class EParticleEmitterEntity : public Unk {
public:
    void RunAffectors();
    int Construct(EDomain *, const char *);
    int Destruct();
    int ProcessFrame(float);
    int RequestRender();
    int Update(float);
    int killAllParticles();
};

class EPositionCurveSegment : public Unk {
public:
    int InitCatmullRom(const EVec3 *);
    int InitKochanekBartels(const EVec3 *, float, float, float);
};

class ERand : public Unk {
public:
    int rand();
};

class ESoftLineParticleEntity : public Unk {
public:
    int Construct(EDomain *domain, const char *str);
    unsigned char Func_004a13e0();
    int Func_004a1400();
    int Func_004a1430(int a0);
    int Destruct();
    void AttractModeReset();
    int UpdateShape(EWaveyShape *waveyShape, int a1);
    void ProcessFrame(float a0);
    void DrawWaveyEllipse(const EMat4 &mat4, int a1, int a2, const EVec4 &vec4);
    void DrawWaveyHelix(const EMat4 &mat4, EMat4 &mat4_2, int a2, int a3, int a4, const EVec4 &vec4);
    void SetActiveWaveyShape(unsigned int a0);
    int AddWaveyLineShape(int a0);
    int SetWaveyCircleShape(EMat4 &mat4, int a1, EVec4 &vec4);

    int m_0;
    int m_4;
    char pad8[0xa0];
    int m_a8;
    char padac[0x40];
    int m_ec;
    char padf0[0xb0];
    float m_1a0;
    float m_1a4;
    float m_1a8;
    float m_1ac;
    float m_1b0;
    char pad1b4[0xc];
    int m_1c0;
    int m_1c4;
    char pad1c8[0x4];
    int m_1cc;
    char pad1d0[0x1];
    unsigned char m_1d1;
    char pad1d2[0x4e];
    int m_220;
    int m_224;
    int m_228;
    int m_22c;
    char pad230[0x10];
    int m_240;
    unsigned char m_244;
    unsigned char m_245;
};

class SingletonDFConsole : public Unk {
public:
    static int AddStringf(const char *, int, int, int, int);
};

// ELineParticleEntity::fakeRandFloat(float, float, float)
float ELineParticleEntity::fakeRandFloat_0049ac30(float a0, float a1, float a2)
{
    float v5;

    v5 = (g_7872c0_f_a[((int)(a0 * g_77efa0_f) + m_1bc) % 0x168] * g_77efac_f + g_7872c0_f_a[((int)(a0 * g_77efa4_f) + m_1bc) % 0x168] * g_77efb0_f + g_7872c0_f_a[((int)(a0 * g_77efa8_f) + m_1bc) % 0x168] * g_77efb4_f) * g_786c5c_f;
    return (v5 + 1.0f) * 0.5f * (a2 - a1) + a1;
}

// ELineParticleEntity::fakeRandFloat(float, float)
float ELineParticleEntity::fakeRandFloat_0049acf0(float a0, float a1)
{
    return fakeRandFloat_0049ac30(a0, 0.0f, a1);
}

// ELineParticleEntity::ELineParticleEntity(EDomain*, char const*)
int ELineParticleEntity::Construct(EDomain *domain, const char *str)
{
    ((EParticleEmitterEntity *)this)->Construct(domain, str);
    m_0 = (int)&g_706c9c_c;
    m_1a8 = 0.016666668f;
    m_1a0 = 0.016666668f;
    m_1a4 = 0.016666668f;
    m_1ac = 1.0f / g_7061ac_f;
    m_1b0 = g_7061ac_f * 2.0f;
    m_1b4 = 1.0f;
    m_1b8 = 1.0f;
    m_1bc = ((ERand *)&g_793f00_c)->rand() % 0x168;
    m_1c8 = 15.0f;
    m_1cc = 0;
    m_1d1 = 0;
    m_1d4 = 0;
    m_1d8 = 0;
    m_1dc = 0;
    m_1d0 = 0;
    return (int)this;
}

// EParticleEmitterEntity::RunAffectors()
void EParticleEmitterEntity::RunAffectors()
{
}

bool ELineParticleEntity::Func_0049ae40()
{
    return false;
}

bool ELineParticleEntity::Func_0049ae50()
{
    return true;
}

void ELineParticleEntity::Func_0049ae60()
{
}

bool ELineParticleEntity::Func_0049ae70()
{
    return false;
}

void ELineParticleEntity::Func_0049ae80(unsigned char a0)
{
    m_1d1 = a0;
}

void ELineParticleEntity::Func_0049aea0(unsigned char a0)
{
    m_1d0 = a0;
}

int ELineParticleEntity::Func_0049aec0(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ELineParticleEntity::~ELineParticleEntity()
int ELineParticleEntity::Destruct()
{
    m_0 = (int)&g_706c9c_c;
    return ((EParticleEmitterEntity *)this)->Destruct();
}

// ELineParticleEntity::ResetParticleEmitter()
void ELineParticleEntity::ResetParticleEmitter()
{
    ((EParticleEmitterEntity *)this)->killAllParticles();
    m_1b0 = m_1a8 * 2.0f;
}

// ELineParticleEntity::RequestRender()
int ELineParticleEntity::RequestRender()
{
    return ((EParticleEmitterEntity *)this)->RequestRender();
}

// ELineParticleEntity::Render()
void ELineParticleEntity::Render()
{
}

// ELineParticleEntity::ProcessFrame(float)
void ELineParticleEntity::ProcessFrame(float a0)
{
    float v21;
    float v11;
    float v5;

    if (Bool((int)((m_4 & 0x1000) != 0))) {
        m_1b0 = (float)(*(float *)(g_78bc20 + 0x14c) * 1e+03f) * 0.001f + m_1b0;
    } else {
        v5 = *(float *)(g_78bc20 + 0x148);
        m_1b0 = m_1b0 + v5;
    }
    if (m_1b0 >= m_1a8) {
        v21 = m_1a0;
        v11 = m_1a4;
        m_1a8 = ((Rnd *)&g_793f00_c)->R1(v21, v11);
        m_1ac = 1.0f / m_1a8;
        m_1b0 = 0.0f;
    }
    ((EParticleEmitterEntity *)this)->ProcessFrame(a0);
    if ((unsigned int)m_a8 > m_1cc) {
        m_1cc = m_a8;
    }
}

// ELineParticleEntity::Update(float)
int ELineParticleEntity::Update(float a0)
{
    return ((EParticleEmitterEntity *)this)->Update(a0);
}

// ELineParticleEntity::AttractModeReset()
void ELineParticleEntity::AttractModeReset()
{
}

void Class_0049b2f0::Func_0049b2f0(int a0, float a1, int a2)
{
    float v70;
    float v59;
    float v45;
    int v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    if (Func_0049b4b0((int)&v11, (int)&v5)) {
        v28 = 0.0f;
        v26 = 0.0f;
        v21 = 0.0f;
        *(S12 *)v5 = *(S12 *)&v28;
        *(S12 *)v11 = *(S12 *)a0;
        v59 = m_100;
        v45 = m_104 * 2.0f;
        v70 = (double)(v45 - v59) * (float)((ERand *)&g_793f00_c)->rand() * g_706c84_f + v59;
        *(float *)(v5 + 16) = v70;
        *(float *)(v5 + 24) = 1.0f / *(float *)(v5 + 16);
        *(float *)(v11 + 16) = a1;
        if (a2 != 0) {
            *(int *)(v11 + 12) = (int)(*(float *)(a2 + 8) * 255.0f) | (int)(*(float *)(a2 + 4) * 255.0f) << 8 | (int)(*(float *)a2 * 255.0f) << 16 | (int)(*(float *)(a2 + 12) * 255.0f) << 24;
        } else {
            if ((m_120 & 8) && (m_120 & 16)) {
                *(int *)(v11 + 12) = m_ec;
            } else {
                if ((m_120 & 8)) {
                    *(int *)(v11 + 12) = m_ec;
                } else {
                    if (!(m_120 & 8)) {
                        *(int *)(v11 + 12) = ((ERand *)&g_793f00_c)->rand();
                        *(int *)(v11 + 12) = *(int *)(v11 + 12) | -0x1000000;
                    }
                }
            }
        }
        *(int *)(v5 + 20) = *(int *)(v5 + 20) & -2;
    }
}

bool Class_0049b2f0::Func_0049b4b0(int a0, int a1)
{
    int v5;

    if (m_a8 == m_a4) {
        return false;
    }
    v5 = m_b0 + m_a8;
    if (v5 >= m_a4) {
        v5 = v5 - m_a4;
    }
    if ((m_120 & 32)) {
        *(int *)a0 = (v5 << 6) + m_74;
        *(int *)a1 = v5 * 48 + m_80;
    } else {
        if ((m_120 & 0x800)) {
            *(int *)a0 = (v5 << 5) + m_70;
            *(int *)a1 = v5 * 40 + m_7c;
        } else {
            *(int *)a0 = v5 * 20 + m_6c;
            *(int *)a1 = v5 * 28 + m_78;
        }
    }
    *(int *)(*(int *)a1 + 20) = *(int *)(*(int *)a1 + 20) | 1;
    m_a8 = m_a8 + 1;
    return true;
}

// ELineParticleEntity::DrawLine(EVec3*, int, EVec4 const&)
void ELineParticleEntity::DrawLine(EVec3 *vec3, int a1, const EVec4 &vec4)
{
    int v5;

    v5 = 0;
    for (; v5 < a1 - 1; v5 = v5 + 1) {
        ((V35_iiifi *)this)->Call(v5 * 12 + (int)vec3, (v5 + 1) * 12 + (int)vec3, m_d8, (int)&vec4);
    }
    ((Bits8<0, 1> *)&m_124)->v = 1;
}

// ELineParticleEntity::DrawCurve(EVec3*, int, int, EVec4 const&, int const*, float const*)
void ELineParticleEntity::DrawCurve(EVec3 *vec3, int a1, int a2, const EVec4 &vec4, const int *a4, const float *a5)
{
    S60 v19;
    S60 v8;
    S60 v157;
    S60 v153;
    int v117;
    int v113;
    S16 v94;
    S12 v93;
    int v92;
    int v91;
    int v83;
    S48 v70;
    int v59;
    int v45;
    S12 v39;
    S12 v28;
    S12 v26;
    int v21;
    S8 v11;
    int v5;

    ((Unk *)&v70)->Func_00430130();
    v5 = 0;
    v83 = 0;
    v45 = 2;
    v59 = 3;
    v117 = 4;
    v113 = (int)&v39;
    while ((v117 = v117 - 1) >= 0) {
        *(float *)(v113 + 8) = 0.0f;
        *(float *)(v113 + 4) = 0.0f;
        *(float *)v113 = 0.0f;
        v113 = v113 + 12;
    }
    if (a4 != 0) {
        v5 = 1;
        for (; v5 < a1 - 2; v5 = v5 + 1) {
            if (((int *)a4)[v45] == 0) {
                v91 = ((int *)a4)[v5] == 1 ? v5 * 12 + (int)vec3 : v83 * 12 + (int)vec3;
                *(S12 *)&v39 = *(S12 *)v91;
                *(S12 *)&v28 = *(S12 *)(v5 * 12 + (int)vec3);
                *(S12 *)&v26 = *(S12 *)(v45 * 12 + (int)vec3);
                v92 = ((int *)a4)[v59] == 1 ? v45 * 12 + (int)vec3 : v59 * 12 + (int)vec3;
                *(S12 *)&v21 = *(S12 *)v92;
                if (((Unk *)((Unk *)&v26)->Func_00401e20((int)&v93, (int)&v28))->Func_00422a10() > (float)(g_706c88_f * g_706c88_f)) {
                    ((EPositionCurveSegment *)&v70)->InitKochanekBartels((const EVec3 *)&v39, ((int *)a4)[v5] != 0 ? -1.0f : 0.0f, 0.0f, 0.0f);
                    if (a5 != 0) {
                        DrawCurveSeg((int)&v70, a2, (int)&vec4, ((float *)a5)[v5], ((float *)a5)[v45]);
                    } else {
                        DrawCurveSeg((int)&v70, a2, (int)&vec4, m_d8, m_d8);
                    }
                }
            }
            if (v5 != 0) {
                v83 = v83 + 1;
            }
            if (v45 < a1 - 1) {
                v45 = v45 + 1;
            }
            if (v59 < a1 - 1) {
                v59 = v59 + 1;
            }
        }
    } else {
        v5 = 1;
        for (; v5 < a1 - 2; v5 = v5 + 1) {
            *(S12 *)&v39 = *(S12 *)(v83 * 12 + (int)vec3);
            *(S12 *)&v28 = *(S12 *)(v5 * 12 + (int)vec3);
            *(S12 *)&v26 = *(S12 *)(v45 * 12 + (int)vec3);
            *(S12 *)&v21 = *(S12 *)(v59 * 12 + (int)vec3);
            ((EPositionCurveSegment *)&v70)->InitCatmullRom((const EVec3 *)&v39);
            DrawCurveSeg((int)&v70, a2, (int)&vec4, m_d8, m_d8);
            if (v5 != 0) {
                v83 = v83 + 1;
            }
            if (v45 < a1 - 1) {
                v45 = v45 + 1;
            }
            if (v59 < a1 - 1) {
                v59 = v59 + 1;
            }
        }
    }
}

// ELineParticleEntity::DrawCurveSeg(EPositionCurveSegment&, int, EVec4 const&, float, float)
void ELineParticleEntity::DrawCurveSeg(EPositionCurveSegment &positionCurveSegment, int a1, const EVec4 &vec4, float a3, float a4)
{
    S12 v93;
    int v92;
    float v91;
    float v83;
    float v70;
    float v59;
    S12 v45;
    float v39;
    float v28;
    float v26;
    float v21;
    S12 v11;
    float v5;

    *(S16 *)&v45 = *(S16 *)&vec4;
    v26 = v39;
    ((Unk *)&positionCurveSegment)->Func_006a0bc0((int)&v11, 0.0f);
    v59 = 0.0f;
    v70 = 0.0f;
    v83 = 0.0f;
    v28 = 1.0f / (float)a1;
    v21 = v28;
    v91 = (a4 - a3) / (float)a1;
    v5 = a3;
    v92 = 0;
    for (; v92 < a1; v92 = v92 + 1) {
        *(S12 *)&v83 = *(S12 *)((Unk *)&positionCurveSegment)->Func_006a0bc0((int)&v93, v21);
        ((V34_iiiffi *)this)->Call((int)&v11, (int)&v83, v5, (float)(v5 + v91), (int)&v45);
        v21 = v21 + v28;
        v5 = v5 + v91;
        *(S12 *)&v11 = *(S12 *)&v83;
    }
    v39 = v26;
}

// ELineParticleEntity::BufferSizeSanityCheck()
void ELineParticleEntity::BufferSizeSanityCheck()
{
}

// ELineParticleEntity::DebugDumpInfo()
int ELineParticleEntity::DebugDumpInfo()
{
    int v5;

    v5 = m_20;
    return SingletonDFConsole::AddStringf("%s: line particles %d/%d (max %d)", v5, m_a8, m_a4, m_1cc);
}

// ESoftLineParticleEntity::ESoftLineParticleEntity(EDomain*, char const*)
int ESoftLineParticleEntity::Construct(EDomain *domain, const char *str)
{
    int v5;

    ((ELineParticleEntity *)this)->Construct(domain, str);
    m_0 = (int)&g_706dcc_c;
    v5 = (int)this + 0x1e0;
    memcpy((void *)v5, (void *)&g_7933e0_c, 64);
    m_22c = 0;
    m_244 = 0;
    m_1d1 = 0;
    m_220 = 0;
    m_224 = 0;
    m_228 = 0;
    m_240 = 0;
    m_1a0 = 0.2f;
    m_1a4 = 0.2f;
    m_1ac = 5.0f;
    m_1b0 = 0.3f;
    return (int)this;
}

unsigned char ESoftLineParticleEntity::Func_004a13e0()
{
    return m_244;
}

int ESoftLineParticleEntity::Func_004a1400()
{
    m_244 = 0;
    return ((V28_i *)this)->Call();
}

int ESoftLineParticleEntity::Func_004a1430(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ESoftLineParticleEntity::~ESoftLineParticleEntity()
int ESoftLineParticleEntity::Destruct()
{
    int v21;
    int v11;
    int v5;

    m_0 = (int)&g_706dcc_c;
    v5 = m_220;
    _aligned_free((void *)v5);
    v11 = m_224;
    _aligned_free((void *)v11);
    v21 = m_228;
    _aligned_free((void *)v21);
    return ((ELineParticleEntity *)this)->Destruct();
}

// ESoftLineParticleEntity::AttractModeReset()
void ESoftLineParticleEntity::AttractModeReset()
{
}

// ESoftLineParticleEntity::UpdateShape(EWaveyShape*, float)
int ESoftLineParticleEntity::UpdateShape(EWaveyShape *waveyShape, int a1)
{
    return ((V28_i *)this)->Call();
}

// ESoftLineParticleEntity::ProcessFrame(float)
void ESoftLineParticleEntity::ProcessFrame(float a0)
{
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    S16 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    int v11;
    float v5;

    if (m_244 && !m_245) {
        ((EParticleEmitterEntity *)this)->killAllParticles();
        if (Bool((int)((m_4 & 0x1000) != 0))) {
            m_1b0 = (float)(*(float *)(g_78bc20 + 0x14c) * 1e+03f) * 0.001f + m_1b0;
        } else {
            v92 = *(float *)(g_78bc20 + 0x148);
            m_1b0 = m_1b0 + v92;
        }
        v5 = m_1b0 * m_1ac;
        if (v5 > 1.0f) {
            v5 = 1.0f;
            m_245 = 1;
        }
        if (m_1b0 >= m_1a8) {
            Space<84>();
            v94 = m_1a0;
            v93 = m_1a4;
            m_1a8 = ((Rnd *)&g_793f00_c)->R1(v94, v93);
            m_1ac = 1.0f / m_1a8;
            m_1b0 = 0.0f;
        }
        v11 = 0;
        for (; v11 < m_22c; v11 = v11 + 1) {
            *(S12 *)(m_228 + v11 * 12) = *(S12 *)((Unk *)Func_004135c0((int)&v21, (float)(1.0f - v5), v11 * 12 + m_220))->Func_00401dc0((int)&v28, Func_004135c0((int)&v26, v5, v11 * 12 + m_224));
            *(S12 *)(m_228 + v11 * 12) = *(S12 *)((Unk *)((int)this + 0x1e0))->Func_004136d0((int)&v39, v11 * 12 + m_228);  // EMat4::TransformPoint
        }
        switch (m_1c0) {
        case 2:
            Func_0041c5c0((int)&v45, m_ec);
            ((ELineParticleEntity *)this)->DrawCurve(m_228, m_22c, g_77efc0, (int)&v45, m_240, 0);
            break;
        case 1:
            v91 = 1.0f;
            v83 = 1.0f;
            v70 = 1.0f;
            v59 = 1.0f;
            ((ELineParticleEntity *)this)->DrawLine(m_228, m_22c, (int)&v91);
        }
    }
    ((EParticleEmitterEntity *)this)->ProcessFrame(a0);
    if ((unsigned int)m_a8 > m_1cc) {
        m_1cc = m_a8;
    }
}

void Func_004a1c00(int a0, int a1, float a2, float a3)
{
    int v21;
    float v11;
    float v5;

    v5 = 0.0f;
    v21 = 1;
    for (; v21 <= a1; v21 = v21 + 1) {
        v5 = g_706c8c_f * g_703698_d / (float)(a1 - 1) + v5;
        v11 = ((Rnd *)&g_793f00_c)->R1(a2, a3);
        *(float *)(a0 + v21 * 12) = RetF(sin(v5)) * v11;
        *(float *)(a0 + v21 * 12 + 4) = RetF(cos(v5)) * v11;
        *(float *)(a0 + v21 * 12 + 8) = 0.0f;
    }
    *(S12 *)a0 = *(S12 *)((a1 - 1) * 12 + a0);
    *(S12 *)(a1 * 12 + a0) = *(S12 *)(a0 + 12);
    *(S12 *)((a1 + 1) * 12 + a0) = *(S12 *)(a0 + 24);
    (a1 + 1) * 12 + a0;
}

// ESoftLineParticleEntity::DrawWaveyEllipse(EMat4 const&, float, float, EVec4 const&)
void ESoftLineParticleEntity::DrawWaveyEllipse(const EMat4 &mat4, int a1, int a2, const EVec4 &vec4)
{
}

// ESoftLineParticleEntity::DrawWaveyHelix(EMat4 const&, EMat4&, float, float, int, EVec4 const&)
void ESoftLineParticleEntity::DrawWaveyHelix(const EMat4 &mat4, EMat4 &mat4_2, int a2, int a3, int a4, const EVec4 &vec4)
{
}

// ELineParticleEntity::DrawWaveyLineShape(EMat4 const&, EVec3 const&, EVec3 const&, int, float, EVec4 const*)
void ELineParticleEntity::DrawWaveyLineShape(const EMat4 &mat4, const EVec3 &vec3, const EVec3 &vec3_2, int a3, int a4, const EVec4 *vec4)
{
}

// ELineParticleEntity::DrawWaveyLine(EMat4 const&, EVec3 const&, EVec3 const&, int, float, EVec4 const*)
int ELineParticleEntity::DrawWaveyLine(const EMat4 &mat4, const EVec3 &vec3, const EVec3 &vec3_2, int a3, float a4, const EVec4 *vec4)
{
    S36 v223;
    float v198;
    float v194;
    float v190;
    float v148;
    float v144;
    float v140;
    S48 v106;
    S12 v102;
    float v96;
    float v85;
    float v80;
    S12 v43;
    S12 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    S12 v8;
    float v157;
    float v153;
    int v117;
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
    S12 v26;
    unsigned char v21;
    float v11;
    float v5;

    if (!g_77efbc_b) {
        return ((V37_iiiiifi *)this)->Call((int)&mat4, (int)&vec3, (int)&vec3_2, a3, a4, (int)vec4);
    }
    Func_0049c0e0(1);
    ((Unk *)&vec3_2)->Func_00401e20((int)&v26, (int)&vec3);
    v83 = 0.0f;
    v91 = 0.0f;
    v92 = 0.0f;
    v45 = 0.0f;
    v59 = 0.0f;
    v70 = 0.0f;
    v5 = 0.0f;
    v94 = 1.0f;
    v93 = 1.0f / (float)a3;
    v39 = v93 * 0.25f;
    v113 = v93;
    v28 = 0.0f;
    if (a4 < 0.0f) {
        v21 = 1;
        a4 = -a4;
    } else {
        v21 = 0;
    }
    *(S12 *)&v92 = *(S12 *)&vec3;
    v11 = *(double *)(g_78bc20 + 0x150) * 1e+03f;
    v117 = 1;
    for (; v117 < a3; v117 = v117 + 1) {
        if (v21) {
            v153 = (float)v117 * v93 * 65.0f + v11;
            v28 = v28 + v93;
            if (v28 > 1.0f) {
                v157 = fakeRandFloat_0049ac30(v153, (float)(v93 - v39), (float)(v93 + v39));
            }
            *(S12 *)&v70 = *(S12 *)((Unk *)((Unk *)&vec3)->Func_00401dc0((int)&v19, ((Unk *)&v26)->Func_00401e80((int)&v8, v28)))->Func_00401dc0((int)&v34, Func_0049aa40((int)&v24, v153, a4));
        } else {
            v28 = v28 + v93;
            v140 = -a4;
            v144 = (double)(a4 - v140) * (float)((ERand *)&g_793f00_c)->rand() * g_706c84_f + v140;
            v148 = -a4;
            v190 = (double)(a4 - v148) * (float)((ERand *)&g_793f00_c)->rand() * g_706c84_f + v148;
            v194 = -a4;
            v198 = (double)(a4 - v194) * (float)((ERand *)&g_793f00_c)->rand() * g_706c84_f + v194;
            v96 = v198;
            v85 = v190;
            v80 = v144;
            *(S12 *)&v70 = *(S12 *)((Unk *)((Unk *)&vec3)->Func_00401dc0((int)&v43, ((Unk *)&v26)->Func_00401e80((int)&v38, v28)))->Func_00401dc0((int)&v102, (int)&v96);
        }
        ((V35_iiifi *)this)->Call((int)&v92, (int)&v70, m_d8, (int)vec4);
        *(S12 *)&v92 = *(S12 *)&v70;
    }
    return ((V35_iiifi *)this)->Call((int)&v92, (int)&vec3_2, m_d8, (int)vec4);
}

// ESoftLineParticleEntity::SetActiveWaveyShape(unsigned int)
void ESoftLineParticleEntity::SetActiveWaveyShape(unsigned int a0)
{
    if ((unsigned int)a0 < 0) {
        m_1c4 = -1;
        return;
    }
    if ((unsigned int)a0 >= 10) {
        m_1c4 = 9;
        return;
    }
    m_1c4 = a0;
}

// ESoftLineParticleEntity::AddWaveyLineShape(int)
int ESoftLineParticleEntity::AddWaveyLineShape(int a0)
{
    return 0;
}

// ESoftLineParticleEntity::SetWaveyCircleShape(EMat4&, float, EVec4&)
int ESoftLineParticleEntity::SetWaveyCircleShape(EMat4 &mat4, int a1, EVec4 &vec4)
{
    return 0;
}

void Class_004a3160::Func_004a3160(int a0, int a1)
{
}

void Class_00433e50::Func_004a3170(float a0)
{
    int v21;
    A64 v11;
    A64 v5;

    if (a0 != 0.0f) {
        v21 = Func_00433e50((int)&v11, Func_00692060((int)&v5, a0));
        memcpy(this, (void *)v21, 64);
    }
}
