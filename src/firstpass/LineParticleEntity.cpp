// First pass, LineParticleEntity.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S36 { int m[9]; };
struct S48 { int m[12]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S352 { int m[88]; };
struct S1056 { int m[264]; };

__declspec(align(16)) struct A64 { int m[16]; };
__declspec(align(16)) struct A112 { int m[28]; };

struct NV1_12 {
    NV1_12() {}
    void *operator new[](size_t size) { return _aligned_malloc(size, 16); }
    void *operator new[](size_t size, Heap *heap) { return (void *)heap->Func_00408ca0(size, 0); }
    Vec0 v0;
};

// globals, named after their address
extern char g_706c9c_c;
extern char g_706dcc_c;
extern char g_7914d0_c;
extern char g_7914e4_c;
extern char g_7933e0_c;
extern char g_793f00_c;
extern double g_703698_d;
extern float g_7021e8_f;
extern float g_704e2c_f;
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
extern float g_786c74_f;
extern float g_786c8c_f;
extern float g_7872c0_f_a[];
extern int g_77efc0;
extern int g_786c54;
extern int g_786c58;
extern int g_78bc20;
extern unsigned char g_77efbc_b;
extern unsigned char g_786c50_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V26_ii {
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
    virtual int Call(int);
};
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
    int Func_00413050(int, int);
    int Func_004130b0(int);
    float Func_004134e0();
    int Func_004136d0(int, int);
    int Func_00418cb0(int, int);
    float Func_00422a10();
    int Func_00430130();
    int Func_00433e50(int, int);
    int Func_00492720();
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
    int Func_0049c0e0(unsigned char);
    int Func_0049d8f0(int, float, float, int, float, float, float, float, float, float);
    unsigned char Func_004a13e0();
    int Func_004a1400();
    int Func_004a1430(int);
    void Func_004a1d50(int, float, float, int, float, float, float, float, float, float);
    void Func_004a3160(int, int);
    void Func_004a3170(float);
    int Func_006a0bc0(int, float);
};

int Func_004135c0(int, float, int);
int Func_0041c5c0(int, int);
void Func_004a1c00(int, int, float, float);
int Func_004a2120(int, int, float, float, float, float, float, float, float, float);
int Func_004a2e60(int, int, int, int, float);
int Func_00692060(int, float);

class Class_00433e50 : public Unk {
public:
    void Func_004a3170(float a0);
};

class Class_0049c0e0 : public Unk {
public:
    int Func_0049c0e0(unsigned char a0);

    int m_0;
    char pad4[0x120];
    unsigned char m_124;
    char pad125[0x77];
    int m_19c;
};

class Class_0049d8f0 : public Unk {
public:
    int Func_0049d8f0(int a0, float a1, float a2, int a3, float a4, float a5, float a6, float a7, float a8, float a9);
    double Part_0049d8f0_1(float a100, float a101);

    char pad0[0x1b4];
    float m_1b4;
};

class Class_004a1d50 : public Unk {
public:
    void Func_004a1d50(int a0, float a1, float a2, int a3, float a4, float a5, float a6, float a7, float a8, float a9);

    char pad0[0x1a0];
    float m_1a0;
    float m_1a4;
    char pad1a8[0x4];
    float m_1ac;
    float m_1b0;
    char pad1b4[0xc];
    int m_1c0;
    char pad1c4[0x5c];
    int m_220;
    int m_224;
    int m_228;
    int m_22c;
    char pad230[0x14];
    unsigned char m_244;
    unsigned char m_245;
};

class Class_004a3160 : public Unk {
public:
    void Func_004a3160(int a0, int a1);
};

class EEntity : public Unk {
public:
    int SetEntityFlag(int, int);
};

class EJoint : public Unk {
public:
    int GetSibling();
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
    void AddLine_0049b0e0(const EVec3 &vec3, const EVec3 &vec3_2, float a2, const EVec4 *vec4);
    void Func_0049b2f0(int a0, float a1, int a2);
    bool Func_0049b4b0(int a0, int a1);
    void AddLine_0049b5d0(const EVec3 &vec3, const EVec3 &vec3_2, float a2, float a3, const EVec4 *vec4);
    void DrawLine(EVec3 *vec3, int a1, const EVec4 &vec4);
    void DrawCurve(EVec3 *vec3, int a1, int a2, const EVec4 &vec4, const int *a4, const float *a5);
    void DrawCurveSeg(EPositionCurveSegment &positionCurveSegment, int a1, const EVec4 &vec4, float a3, float a4);
    void DrawWaveyCircle(const EMat4 &mat4, float a1, const EVec4 &vec4);
    void DrawJoint(const EMat4 &mat4, EJoint *joint, EJoint *joint2, const EVec4 &vec4, EVec3 &vec3, EVec3 &vec3_2, EVec3 &vec3_3, EVec3 &vec3_4, float a8);
    int DrawSkeleton(const EMat4 &mat4, ESkeleton *skeleton, const EVec4 &vec4, float a3, int a4);
    void BufferSizeSanityCheck();
    int DebugDumpInfo();
    void DrawWaveyLineShape(const EMat4 &mat4, const EVec3 &vec3, const EVec3 &vec3_2, int a3, int a4, const EVec4 *vec4);
    int DrawWaveyLine(const EMat4 &mat4, const EVec3 &vec3, const EVec3 &vec3_2, int a3, float a4, const EVec4 *vec4);
    int DrawCurve(int, int, int, int, int, int);
    int DrawCurveSeg(int, int, int, float, float);
    int DrawHanddrawnCloud(const EMat4 &, float, float, const EVec4 &, float, float, float, float, float, float);
    int DrawJoint(int, int, int, int, int, int, int, int, float);
    int DrawLine(int, int, int);
    int DrawWaveyAmoebaCloud(const EMat4 &, float, float, const EVec4 &, float, float, float, float, float, float);
    void Part_004a0790_1(S12 &a100);
    void Part_004a0790_2(int a100, int &a101, int a102, S12 &a103, S12 &a104, int a105, S12 &a106, S12 &a107, EVec2 &a108);
    void Part_004a0790_3(int a100, int &a101, int a102, S12 &a103, S12 &a104, int a105, S12 &a106, EVec2 &a107);

    int m_0;
    int m_4;
    char pad8[0x18];
    int m_20;
    char pad24[0x48];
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
    char padb4[0x24];
    float m_d8;
    char paddc[0x10];
    int m_ec;
    char padf0[0x10];
    float m_100;
    float m_104;
    char pad108[0x18];
    int m_120;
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
    void DrawWaveyCircle(const EMat4 &mat4, float a1, const EVec4 &vec4);
    void DrawWaveyEllipse(const EMat4 &mat4, int a1, int a2, const EVec4 &vec4);
    void DrawWaveyHelix(const EMat4 &mat4, EMat4 &mat4_2, int a2, int a3, int a4, const EVec4 &vec4);
    void DrawWaveyLine(const EMat4 &mat4, EVec3 &vec3, EVec3 &vec3_2, int a3, float a4, const EVec4 *vec4);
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

// ELineParticleEntity::AddLine(EVec3 const&, EVec3 const&, float, EVec4 const*)
void ELineParticleEntity::AddLine_0049b0e0(const EVec3 &vec3, const EVec3 &vec3_2, float a2, const EVec4 *vec4)
{
    S36 v34;
    S60 v24;
    S12 v19;
    float v8;
    float v157;
    int v153;
    float v117;
    int v113;
    float v94;
    int v93;
    S8 v92;
    float v91;
    float v83;
    float v70;
    float v59;
    S12 v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    UNUSED(K(1)); UNUSED(K(1)); ((Unk *)&vec3_2)->Func_00401e20((int)&v39, (int)&vec3);
    *(S12 *)&v45 = *(S12 *)&vec3;
    *(S12 *)&v93 = *(S12 *)&vec3_2;
    v70 = 0.0f;
    v83 = 0.0f;
    v91 = 0.0f;
    v59 = ((Unk *)&v39)->Func_004134e0();  // EVec3::Length
    v113 = (int)(v59 / (a2 / m_1c8));
    if (v113 == 0) {
        if (v59 < g_706c88_f) {
            return;
        }
        v113 = 1;
    }
    v117 = (float)v113;
    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    if (v117 != 0.0f) {
        v21 = v39 / v117;
        v11 = v28 / v117;
        v5 = v26 / v117;
        *(S12 *)&v91 = *(S12 *)((Unk *)&v45)->Func_00401dc0((int)&v19, (int)&v21);
    } else {
        *(S12 *)&v91 = *(S12 *)&v45;
    }
    v94 = ((Rnd *)&g_793f00_c)->R1(-0.5f, 0.5f);
    v94 = 0.0f;
    Func_0049b2f0((int)&v45, a2, (int)vec4);
    v153 = 1;
    for (; v153 < v113; v153 = v153 + 1) {
        v8 = ((float)v153 - 1.0f) / (float)(v113 - 1);
        v157 = ((v94 - g_786c8c_f) * v8 + g_786c8c_f) * a2;
        Func_0049b2f0((int)&v91, (float)(a2 + v157), (int)vec4);
        ((Unk *)&v91)->Func_004130b0((int)&v21);
    }
    g_786c8c_f = v94;
}

void ELineParticleEntity::Func_0049b2f0(int a0, float a1, int a2)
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

bool ELineParticleEntity::Func_0049b4b0(int a0, int a1)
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

// ELineParticleEntity::AddLine(EVec3 const&, EVec3 const&, float, float, EVec4 const*)
void ELineParticleEntity::AddLine_0049b5d0(const EVec3 &vec3, const EVec3 &vec3_2, float a2, float a3, const EVec4 *vec4)
{
    S12 v240;
    int v156;
    float v152;
    float v118;
    int v114;
    float v110;
    int v67;
    S8 v58;
    float v56;
    float v54;
    float v48;
    float v46;
    float v201;
    S12 v176;
    float v172;
    float v167;
    float v163;
    float v127;
    float v123;
    float v88;
    float v52;

    UNUSED(K(1));
    UNUSED(K(1));
    ((Unk *)&vec3_2)->Func_00401e20((int)&v172, (int)&vec3);
    *(S12 *)&v176 = *(S12 *)&vec3;
    *(S12 *)&v67 = *(S12 *)&vec3_2;
    v48 = 0.0f;
    v54 = 0.0f;
    v56 = 0.0f;
    v118 = (a2 + a3) * 0.5f;
    v201 = ((Unk *)&v172)->Func_004134e0();  // EVec3::Length
    v114 = (int)(v201 / (v118 / m_1c8));
    if (v114 == 0) {
        v114 = 1;
    }
    v152 = (float)v114;
    v88 = 0.0f;
    v123 = 0.0f;
    v127 = 0.0f;
    v52 = (a2 - a3) / (float)v114;
    v46 = a2;
    if (v152 != 0.0f) {
        v127 = v172 / v152;
        v123 = v167 / v152;
        v88 = v163 / v152;
        *(S12 *)&v56 = *(S12 *)((Unk *)&v176)->Func_00401dc0((int)&v240, (int)&v127);
    } else {
        *(S12 *)&v56 = *(S12 *)&v176;
    }
    v110 = ((Rnd *)&g_793f00_c)->R1(-0.5f, 0.5f);
    v110 = 0.0f;
    Space<96>();
    Func_0049b2f0((int)&v176, v46, (int)vec4);
    v156 = 1;
    for (; v156 < v114; v156 = v156 + 1) {
        v46 = v46 + v52;
        Func_0049b2f0((int)&v56, v46, (int)vec4);
        ((Unk *)&v56)->Func_004130b0((int)&v127);
    }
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

struct Arr49bd10_1 {
    float x, y, z;
    Arr49bd10_1()
    {
        z = 0.0f;
        y = 0.0f;
        x = 0.0f;
    }
};

// ELineParticleEntity::DrawWaveyCircle(EMat4 const&, float, EVec4 const&)
void ELineParticleEntity::DrawWaveyCircle(const EMat4 &mat4, float a1, const EVec4 &vec4)
{
    S12 v34;
    float v8;
    float v153;
    float v117;
    float v113;
    float v94;
    int v93;
    float v92;
    unsigned char v91;
    float v83;
    float v70;
    A64 v5;

    Func_0049c0e0(1);
    if (m_1b0 > 0.0f) {
        return;
    }
    *(S64 *)&v5 = *(S64 *)&mat4;
    Arr49bd10_1 v45[12];
    v70 = g_706c8c_f * -4.0f / 9.0f;
    v83 = *(double *)(g_78bc20 + 0x150) * 1e+03f;
    v91 = 0;
    if (a1 < 0.0f) {
        a1 = -a1;
        v91 = 1;
    }
    v92 = a1 * 0.1f;
    v93 = 1;
    for (; v93 < 11; v93 = v93 + 1) {
        if (v91) {
            v94 = ((float)v93 * 15.0f + v83) * m_1b4;
            v70 = fakeRandFloat_0049ac30(v94, -g_786c74_f, g_786c74_f) * m_1b8 + g_786c74_f + v70;
            v113 = fakeRandFloat_0049ac30(v94, -v92, v92) * m_1b8 + a1;
        } else {
            v117 = g_706c8c_f / 6.0f;
            v153 = g_706c8c_f / 1.6f;
            v70 = v70 + ((Rnd *)&g_793f00_c)->R1(v117, v153);
            v8 = -v92;
            v113 = a1 + ((Rnd *)&g_793f00_c)->R1(v8, v92);
        }
        *(float *)((int)&v45 + v93 * 12) = SlotF(sin(v70)) * v113;
        *(float *)((int)((int)&v45 + 4) + v93 * 12) = SlotF(cos(v70)) * v113;
        *(float *)((int)((int)&v45 + 8) + v93 * 12) = 0.0f;
        *(S12 *)((int)&v45 + v93 * 12) = *(S12 *)((Unk *)&v5)->Func_004136d0((int)&v34, (int)&v45 + v93 * 12);  // EMat4::TransformPoint
    }
    *(S12 *)&v45 = *(S12 *)&(*(int *)&v45[10].x);
    *(S12 *)&(*(int *)&v45[11].x) = *(S12 *)((int)&v45 + 12);
    DrawCurve((int)&v45, 12, 10, (int)&vec4, 0, 0);
}

int Class_0049c0e0::Func_0049c0e0(unsigned char a0)
{
    UNUSED(ParW(1));
    ((Bits8<0, 1> *)&m_124)->v = a0;
    if (((Bits8<1, 1> *)&m_124)->v) {
        ((Bits8<1, 1> *)&m_124)->v = 0;
        ((V26_ii *)this)->Call(m_19c);
    }
    return ((EEntity *)this)->SetEntityFlag(0x80000, 0);
}

inline double Class_0049d8f0::Part_0049d8f0_1(float a100, float a101)
{
    return RetF(sin(a100)) * a101;
}

int Class_0049d8f0::Func_0049d8f0(int a0, float a1, float a2, int a3, float a4, float a5, float a6, float a7, float a8, float a9)
{
    S16 v190;
    int v148;
    S16 v144;
    int v140;
    S352 v106;
    S12 v102;
    S12 v96;
    S16 v85;
    float v80;
    float v43;
    int v38;
    float v34;
    S16 v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    int v92;
    int v91;
    float v83;
    float v70;
    float v59;
    float v45;
    unsigned char v39;
    int v28;
    S1056 v26;
    int v21;
    int v11;
    A64 v5;

    if (g_786c50_b) {
        return ((ELineParticleEntity *)this)->DrawWaveyAmoebaCloud(*(const EMat4 *)a0, a1, a2, *(const EVec4 *)a3, a4, a5, a6, a7, a8, a9);
    } else {
        return ((ELineParticleEntity *)this)->DrawHanddrawnCloud(*(const EMat4 *)a0, a1, a2, *(const EVec4 *)a3, a4, a5, a6, a7, a8, a9);
    }
    Func_0049c0e0(1);
    *(S64 *)&v5 = *(S64 *)a0;
    a5 = 0.9f;
    v11 = 88;
    v28 = (int)&v26;
    while ((v11 = v11 - 1) >= 0) {
        *(float *)(v28 + 8) = 0.0f;
        *(float *)(v28 + 4) = 0.0f;
        *(float *)v28 = 0.0f;
        v28 = v28 + 12;
    }
    v39 = 1;
    if (a1 < 0.0f) {
        v39 = 1;
        a1 = -a1;
    }
    if (a2 < 0.0f) {
        v39 = 1;
        a2 = -a2;
    }
    v45 = *(double *)(g_78bc20 + 0x150) * 1e+03f;
    v59 = m_1b4 * v45;
    v70 = g_706c8c_f * -2.0f / 8.0f;
    v83 = v70;
    v91 = 0;
    v92 = 0;
    for (; v92 < 8; v92 = v92 + 1) {
        v93 = ((float)v92 * 15.0f + v45) * m_1b4;
        if (K(1)) {
            v83 = g_706c8c_f * g_703698_d / 8.0f + v83;
        }
        v94 = 0.0f;
        if (a9 != 0.0f) {
            v113 = g_706c8c_f / 2.0f + v83;
            v117 = sin(v113);
            v153 = v117;
            v157 = (float)fabs(v153);
            v94 = v157 * a9;
        }
        v8 = cos(v83);
        v19 = v8;
        *(float *)((int)&v24 + 12) = (float)(Part_0049d8f0_1(v83, a1));
        (*(float *)&v24) = *(float *)((int)&v24 + 12);
        *(float *)((int)&v24 + 4) = a2 * v19;
        *(float *)((int)&v24 + 8) = 0.0f;
        v34 = a4 * g_703698_d * a1;
        v38 = 0;
        for (; v38 < 11; v38 = v38 + 1) {
            v43 = (float)Slot(v38 << 1) * g_706c8c_f / 8.0f;
            v80 = SlotF(cos(v43));
            *(float *)((int)&v85 + 12) = SlotF(sin(v43));
            (*(float *)&v85) = v34 * *(float *)((int)&v85 + 12);
            *(float *)((int)&v85 + 4) = v34 * v80;
            *(float *)((int)&v85 + 8) = 0.0f;
            ((Unk *)&v24)->Func_00401dc0((int)&v96, (int)&v85);
            *(S12 *)((int)&v26 + v91 * 12) = *(S12 *)((Unk *)&v5)->Func_004136d0((int)&v102, (int)&v96);  // EMat4::TransformPoint
            if (v38 == 0 || v38 == 1 || v38 == 10) {
                ((int *)&v106)[v91] = 1;
                v140 = *(int *)(g_78bc20 + 0x1c4);
                *(S12 *)&v144 = *(S12 *)((int)&v26 + v91 * 12);
                (*(float *)((int)&v144 + 12)) = 3.0f;
                ((Unk *)v140)->Func_00418cb0((int)&v144, (int)&g_7914e4_c);
            } else {
                ((int *)&v106)[v91] = 0;
                v148 = *(int *)(g_78bc20 + 0x1c4);
                *(S12 *)&v190 = *(S12 *)((int)&v26 + v91 * 12);
                (*(float *)((int)&v190 + 12)) = 7.0f;
                ((Unk *)v148)->Func_00418cb0((int)&v190, (int)&g_7914d0_c);
            }
            v91 = v91 + 1;
        }
    }
    return ((ELineParticleEntity *)this)->DrawCurve((int)&v26, v91, g_77efc0, a3, (int)&v106, 0);
}

inline void ELineParticleEntity::Part_004a0790_1(S12 &a100)
{
    int v11;
    int v5;
    v11 = 4;
    v5 = (int)&a100;
    while ((v11 = v11 - 1) >= 0) {
        *(float *)(v5 + 8) = 0.0f;
        *(float *)(v5 + 4) = 0.0f;
        *(float *)v5 = 0.0f;
        v5 = v5 + 12;
    }
}

inline void ELineParticleEntity::Part_004a0790_2(int a100, int &a101, int a102, S12 &a103, S12 &a104, int a105, S12 &a106, S12 &a107, EVec2 &a108)
{
    int v5;
    if (((Bits8<2, 1> *)&*(unsigned char *)(a100 + 175))->v) {
        v5 = a100 + 176;
    } else {
        v5 = 0;
    }
    *(S12 *)&a101 = *(S12 *)((Unk *)((Unk *)a102)->Func_004136d0((int)&a103, ((Unk *)(v5 + 48))->Func_00413050((int)&a104, a105)))->Func_00401dc0((int)&a106, Func_004135c0((int)&a107, 16.0f, (int)&a108));
}

inline void ELineParticleEntity::Part_004a0790_3(int a100, int &a101, int a102, S12 &a103, S12 &a104, int a105, S12 &a106, EVec2 &a107)
{
    int v5;
    if (((Bits8<2, 1> *)&*(unsigned char *)(a100 + 175))->v) {
        v5 = a100 + 176;
    } else {
        v5 = 0;
    }
    *(S12 *)&a101 = *(S12 *)((Unk *)((Unk *)a102)->Func_004136d0((int)&a103, ((Unk *)(v5 + 48))->Func_00413050((int)&a104, a105)))->Func_00401dc0((int)&a106, (int)&a107);
}

// ELineParticleEntity::DrawJoint(EMat4 const&, EJoint*, EJoint*, EVec4 const&, EVec3&, EVec3&, EVec3&, EVec3&, float)
void ELineParticleEntity::DrawJoint(const EMat4 &mat4, EJoint *joint, EJoint *joint2, const EVec4 &vec4, EVec3 &vec3, EVec3 &vec3_2, EVec3 &vec3_3, EVec3 &vec3_4, float a8)
{
    float v209;
    float v205;
    S12 v201;
    S12 v176;
    S12 v172;
    S12 v167;
    S12 v163;
    S12 v127;
    S12 v123;
    S12 v88;
    S12 v52;
    S12 v216;
    S12 v212;
    S12 v189;
    S12 v185;
    S12 v181;
    S12 v137;
    S12 v133;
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
    S12 v106;
    S12 v102;
    S12 v96;
    S12 v85;
    S12 v80;
    S12 v43;
    S12 v38;
    float v34;
    float v24;
    float v19;
    float v8;
    int v157;
    int v153;
    int v117;
    int v113;
    float v94;
    S12 v93;
    int v92;
    S8 v91;
    S12 v83;
    int v70;
    S8 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    EVec2 v11;
    float v5;

    v205 = (float)((ERand *)&g_793f00_c)->rand() * g_706c84_f;
    v209 = (float)((ERand *)&g_793f00_c)->rand() * g_706c84_f;
    v11.Set((((Rnd *)&g_793f00_c)->Get(3.051851e-05f) - 0.5f) * (double)a8, (v209 - 0.5f) * (double)a8);
    v5 = (double)a8 * (v205 - 0.5f);
    if ((((Bits8<2, 1> *)&*(unsigned char *)((int)joint + 175))->v ? (int)joint + 176 : 0) == 0) {
        g_786c58 = g_786c58 + 1;
        return;
    }
    v21 = ((Bits8<2, 1> *)&*(unsigned char *)((int)joint + 175))->v ? (int)joint + 176 : 0;
    for (; v21 != 0; v21 = ((EJoint *)v21)->GetSibling()) {
        v39 = v21;
        if (((Bits8<5, 1> *)&*(unsigned char *)(v39 + 175))->v) {
            v45 = (int)joint;
            while (v39 != 0 && ((Bits8<5, 1> *)&*(unsigned char *)(v39 + 175))->v && !((Bits8<6, 1> *)&*(unsigned char *)(v39 + 175))->v) {
                v45 = v39;
                v39 = ((Bits8<2, 1> *)&*(unsigned char *)(v39 + 175))->v ? v39 + 176 : 0;
            }
            if (v39 != 0 && ((Bits8<5, 1> *)&*(unsigned char *)(v39 + 175))->v) {
                v39 = 0;
            }
        }
        v26 = (int)joint;
        while (v26 != 0 && ((Bits8<5, 1> *)&*(unsigned char *)(v26 + 175))->v) {
            v26 = ((Unk *)v26)->Func_00492720();
        }
        v28 = v26 != 0 ? ((Unk *)v26)->Func_00492720() : 0;
        while (v28 != 0 && ((Bits8<5, 1> *)&*(unsigned char *)(v28 + 175))->v) {
            v28 = ((Unk *)v28)->Func_00492720();
        }
        if (v28 != 0 && v39 != 0 && !((Bits8<4, 1> *)&*(unsigned char *)(v39 + 175))->v) {
            g_786c54 = g_786c54 + 1;
            Part_004a0790_1(v93);
            v94 = 1.0f;
            if (v94 < 0.3333f && joint2 != 0 && ((Unk *)joint2)->Func_00492720() && ((Unk *)((Unk *)joint2)->Func_00492720())->Func_00492720()) {
                *(S12 *)&v93 = *(S12 *)((Unk *)((Unk *)&mat4)->Func_004136d0((int)&v43, ((Unk *)(K(((Unk *)((Unk *)joint2)->Func_00492720())->Func_00492720()) + 48))->Func_00413050((int)&v38, (int)&vec3_4)))->Func_00401dc0((int)&v80, (int)&vec3);  // EMat4::TransformPoint
                Space<52>();
                *(S12 *)&v92 = *(S12 *)((Unk *)((Unk *)&mat4)->Func_004136d0((int)&v96, ((Unk *)(K(((Unk *)joint2)->Func_00492720()) + 48))->Func_00413050((int)&v85, (int)&vec3_4)))->Func_00401dc0((int)&v102, (int)&vec3_2);  // EMat4::TransformPoint
                *(S12 *)&v83 = *(S12 *)((Unk *)((Unk *)&mat4)->Func_004136d0((int)&v140, ((Unk *)(v39 + 48))->Func_00413050((int)&v106, (int)&vec3_4)))->Func_00401dc0((int)&v144, (int)&vec3_3);  // EMat4::TransformPoint
            } else {
                if (v94 < 0.6666f && joint2 != 0 && ((Unk *)joint2)->Func_00492720()) {
                    Space<104>();
                    *(S12 *)&v93 = *(S12 *)((Unk *)((Unk *)&mat4)->Func_004136d0((int)&v190, ((Unk *)(K(((Unk *)joint2)->Func_00492720()) + 48))->Func_00413050((int)&v148, (int)&vec3_4)))->Func_00401dc0((int)&v194, (int)&vec3);  // EMat4::TransformPoint
                    *(S12 *)&v92 = *(S12 *)((Unk *)((Unk *)&mat4)->Func_004136d0((int)&v223, ((Unk *)((int)joint2 + 48))->Func_00413050((int)&v198, (int)&vec3_4)))->Func_00401dc0((int)&v227, (int)&vec3_2);  // EMat4::TransformPoint
                    *(S12 *)&v83 = *(S12 *)((Unk *)((Unk *)&mat4)->Func_004136d0((int)&v236, ((Unk *)(v39 + 48))->Func_00413050((int)&v232, (int)&vec3_4)))->Func_00401dc0((int)&v7, (int)&vec3_3);  // EMat4::TransformPoint
                } else {
                    *(S12 *)&v93 = *(S12 *)((Unk *)((Unk *)&mat4)->Func_004136d0((int)&v25, ((Unk *)(v28 + 48))->Func_00413050((int)&v12, (int)&vec3_4)))->Func_00401dc0((int)&v31, (int)&vec3);  // EMat4::TransformPoint
                    *(S12 *)&v92 = *(S12 *)((Unk *)((Unk *)&mat4)->Func_004136d0((int)&v137, ((Unk *)(v26 + 48))->Func_00413050((int)&v133, (int)&vec3_4)))->Func_00401dc0((int)&v181, (int)&vec3_2);  // EMat4::TransformPoint
                    *(S12 *)&v83 = *(S12 *)((Unk *)((Unk *)&mat4)->Func_004136d0((int)&v189, ((Unk *)(v39 + 48))->Func_00413050((int)&v185, (int)&vec3_4)))->Func_00401dc0((int)&v212, (int)&vec3_3);  // EMat4::TransformPoint
                }
            }
            if ((((Bits8<2, 1> *)&*(unsigned char *)(v39 + 175))->v ? v39 + 176 : 0) == 0) {
                if (((Bits8<7, 1> *)&*(unsigned char *)(v39 + 175))->v) {
                    *(S12 *)&v70 = *(S12 *)((Unk *)&v83)->Func_00401dc0((int)&v52, ((Unk *)&v11.x)->Func_00401e80((int)&v216, 2.0f));
                } else {
                    *(S12 *)&v70 = *(S12 *)((Unk *)&v83)->Func_00401dc0((int)&v88, (int)&v11);
                }
            } else {
                if (((Bits8<7, 1> *)&*(unsigned char *)(v39 + 175))->v) {
                    Space<144>();
                    Part_004a0790_2(v39, v70, (int)&mat4, v127, v123, (int)&vec3_4, v167, v163, v11);
                } else {
                    Part_004a0790_3(v39, v70, (int)&mat4, v176, v172, (int)&vec3_4, v201, v11);
                }
            }
            v157 = 0;
            v153 = 0;
            v117 = 0;
            v113 = 0;
            v34 = m_d8;
            v24 = m_d8;
            v19 = m_d8;
            v8 = m_d8;
            if (((Bits8<7, 1> *)&*(unsigned char *)(v39 + 175))->v) {
                v8 = m_d8 * 4.0f;
                v19 = v8;
            }
            DrawCurve((int)&v93, 4, 20, (int)&vec4, (int)&v157, (int)&v34);
        }
        if (!((Bits8<6, 1> *)&*(unsigned char *)(v21 + 175))->v) {
            DrawJoint((int)&mat4, v21, (int)joint, (int)&vec4, (int)&vec3_2, (int)&vec3_3, (int)&v11, (int)&vec3_4, a8);
        }
    }
}

// ELineParticleEntity::DrawSkeleton(EMat4 const&, ESkeleton*, EVec4 const&, float, EJoint*)
int ELineParticleEntity::DrawSkeleton(const EMat4 &mat4, ESkeleton *skeleton, const EVec4 &vec4, float a3, int a4)
{
    float v127;
    float v123;
    float v88;

    Func_0049c0e0(1);
    g_786c54 = 0;
    g_786c58 = 0;
    V3 v46((((Rnd *)&g_793f00_c)->Get(3.051851e-05f) - 0.5f) * a3, (((Rnd *)&g_793f00_c)->Get(3.051851e-05f) - 0.5f) * a3, (((Rnd *)&g_793f00_c)->Get(3.051851e-05f) - 0.5f) * a3);
    v127 = 0.0f;
    v123 = 0.0f;
    v88 = 0.0f;
    V3 v52((((Rnd *)&g_793f00_c)->Get(3.051851e-05f) - 0.5f) * a3, (((Rnd *)&g_793f00_c)->Get(3.051851e-05f) - 0.5f) * a3, (((Rnd *)&g_793f00_c)->Get(3.051851e-05f) - 0.5f) * a3);
    if (a4 == 0) {
        a4 = *(int *)((int)skeleton + 8);
    }
    return DrawJoint((int)&mat4, a4, a4, (int)&vec4, (int)&v46, (int)&v127, (int)&v52, (int)skeleton + 20, a3);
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

// ESoftLineParticleEntity::DrawWaveyCircle(EMat4 const&, float, EVec4 const&)
void ESoftLineParticleEntity::DrawWaveyCircle(const EMat4 &mat4, float a1, const EVec4 &vec4)
{
    int v21;
    unsigned char v11;
    float v5;

    Func_0049c0e0(1);
    v5 = m_1b0 * m_1ac;
    memcpy((void *)Slot((int)this + 0x1e0), (void *)&mat4, 64);
    if (!m_244 || m_245 || v5 > 1.0f) {
        m_1c0 = 2;
        v11 = 0;
        if (!m_244) {
            v11 = 1;
            m_244 = 1;
        }
        m_244 && v5 > 1.0f;
        if (m_22c < 10) {
            v11 = 1;
            m_22c = 10;
            m_220 = (int)new NV1_12[m_22c];
            m_224 = (int)new NV1_12[m_22c];
            m_228 = (int)new NV1_12[m_22c];
        }
        Func_004a1c00(m_220, 8, (float)(a1 * 0.8f), (float)(a1 * 1.2f));
        if (!v11) {
            v21 = m_220;
            m_220 = m_224;
            m_224 = v21;
        } else {
            Func_004a1c00(m_224, 8, (float)(a1 - 5.0f), (float)(a1 + 5.0f));
        }
        m_245 = 0;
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

void Class_004a1d50::Func_004a1d50(int a0, float a1, float a2, int a3, float a4, float a5, float a6, float a7, float a8, float a9)
{
    int v26;
    unsigned char v21;
    int v11;
    float v5;

    Func_0049c0e0(1);
    v5 = m_1b0 * m_1ac;
    memcpy((void *)Slot((int)this + 0x1e0), (void *)a0, 64);
    if (!m_244 || m_245 || v5 > 1.0f) {
        m_1c0 = 2;
        v21 = 0;
        if (!m_244) {
            v21 = 1;
            m_244 = 1;
        }
        m_244 && v5 > 1.0f;
        v11 = 40;
        if (m_22c < v11 + 2) {
            v21 = 1;
            m_22c = v11 + 2;
            m_220 = (int)new NV1_12[m_22c];
            m_224 = (int)new NV1_12[m_22c];
            m_228 = (int)new NV1_12[m_22c];
        }
        Func_004a2120(m_220, 24, a1, a2, a4, a5, a6, a7, a8, a9);
        if (!v21) {
            v26 = m_220;
            m_220 = m_224;
            m_224 = v26;
        } else {
            Func_004a2120(m_224, 24, a1, a2, a4, a5, a6, a7, a8, a9);
        }
        m_1ac = 1.0f / (float)((Rnd *)&g_793f00_c)->R1(m_1a0, m_1a4);
        m_1b0 = 0.0f;
        m_245 = 0;
    }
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

// ESoftLineParticleEntity::DrawWaveyLine(EMat4 const&, EVec3&, EVec3&, int, float, EVec4 const*)
void ESoftLineParticleEntity::DrawWaveyLine(const EMat4 &mat4, EVec3 &vec3, EVec3 &vec3_2, int a3, float a4, const EVec4 *vec4)
{
    int v45;
    int v39;
    int v28;
    int v26;
    unsigned char v21;
    int v11;
    float v5;

    Func_0049c0e0(1);
    v5 = m_1b0 * m_1ac;
    ((EEntity *)this)->SetEntityFlag(0x80000, 0);
    memcpy((void *)Slot((int)this + 0x1e0), (void *)&mat4, 64);
    if (!m_244 || m_245 || v5 > 1.0f) {
        m_1c0 = 1;
        v21 = 0;
        if (!m_244) {
            v21 = 1;
            m_244 = 1;
        }
        m_244 && v5 > 1.0f;
        v11 = a3 + 1;
        if (m_22c != v11) {
            v21 = 1;
            m_22c = v11;
            if (m_220 != 0) {
                v28 = m_220;
                _aligned_free((void *)v28);
            }
            if (m_224 != 0) {
                v39 = m_224;
                _aligned_free((void *)v39);
            }
            if (m_228 != 0) {
                v45 = m_228;
                _aligned_free((void *)v45);
            }
            m_220 = (int)new NV1_12[m_22c];
            m_224 = (int)new NV1_12[m_22c];
            m_228 = (int)new NV1_12[m_22c];
        }
        Func_004a2e60(m_220, (int)&vec3, (int)&vec3_2, a3, a4);
        if (!v21) {
            v26 = m_220;
            m_220 = m_224;
            m_224 = v26;
        } else {
            Func_004a2e60(m_224, (int)&vec3, (int)&vec3_2, a3, a4);
        }
        m_1ac = 1.0f / (float)((Rnd *)&g_793f00_c)->R1(m_1a0, m_1a4);
        m_1b0 = 0.0f;
        m_245 = 0;
    }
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
