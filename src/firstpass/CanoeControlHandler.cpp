// First pass, CanoeControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_708434_c;
extern double g_703698_d;
extern double g_78ba80_d;
extern float g_77f314_f;
extern float g_77f318_f;
extern float g_77f31c_f;
extern float g_77f328_f;
extern float g_77f32c_f;
extern float g_77f330_f;
extern float g_78ba40_f;
extern float g_78ba44_f;
extern float g_78ba48_f;
extern float g_78ba4c_f;
extern float g_78ba50_f;
extern float g_78ba54_f;
extern float g_78ba58_f;
extern float g_78ba5c_f;
extern float g_78ba60_f;
extern float g_78ba64_f;
extern float g_78ba68_f;
extern float g_78ba6c_f;
extern int g_77e918;
extern int g_77e91c;
extern int g_77e9ec;
extern int g_78ba70;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V8_is {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int Call(const char *);
};
struct V11_iiii {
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
    virtual int Call(int, int, int);
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e80(int, float);
    int Func_004130b0(int);
    float Func_00413570();
    int Func_00433e50(int, int);
    int Func_00445e40(int);
    int Func_004d51e0();
    int Func_004d51f0();
    int Func_004d5200(int);
    int Func_004d5230();
    int Func_004e5d70();
    int Func_004e5d90();
};

int Func_004135c0(int, float, int);
int Func_00692140(int, float);

class ECanoeControlHandler : public Unk {
public:
    int Construct(GameApp *gameApp);
    int Func_004d51e0();
    int Func_004d51f0();
    int Func_004d5200(int a0);
    void Destruct();
    bool Activate(void *a0);
    bool Deactivate();
    void DrawForce(const EVec3 &vec3, const EVec4 &vec4, int a2);
    void HandleControls_Internal(Input &input);
    int DrawForce(const EVec3 &, const EVec4 &, float);

    int m_0;
    char pad4[0x14];
    int m_18;
    char pad1c[0x214];
    int m_230;
    float m_234;
    float m_238;
    float m_23c;
    float m_240;
};

class EControlHandler : public Unk {
public:
    bool Activate(void *);
    int Construct(GameApp *);
    bool Deactivate();
};

class EEntity : public Unk {
public:
    unsigned char GetValue_004217f0(const char *, float &);
};

class EMeshEntity : public Unk {
public:
    bool SetNewActionEx_00440b30(int, int, int, int);
};

class EPhysics : public Unk {
public:
    unsigned char PointCheck_0046cae0(const EMat4 &, EVec3 *, float *);
    unsigned char SetAbsRotation_0046f400(int, int);
};

class EPlayerPhysics : public Unk {
public:
    int GetTriangleTop(const ETri3 &);
};

class EScriptObject : public Unk {
public:
    int SendMessage(const char *, EScriptObject *, const char *, EMessagePriority);
};

class EVec3 : public Unk {
public:
    float Dot(const EVec3 &);
};

class GameApp : public Unk {
public:
    int GetCurrentCamera();
};

// ECanoeControlHandler::ECanoeControlHandler(GameApp*)
int ECanoeControlHandler::Construct(GameApp *gameApp)
{
    ((EControlHandler *)this)->Construct(gameApp);
    m_0 = (int)&g_708434_c;
    m_230 = 0;
    m_234 = 275.0f;
    m_238 = 1.0f;
    m_23c = 5e+01f;
    m_240 = 0.2f;
    return (int)this;
}

int ECanoeControlHandler::Func_004d51e0()
{
    return 10;
}

int ECanoeControlHandler::Func_004d51f0()
{
    return (int)"canoe";
}

int ECanoeControlHandler::Func_004d5200(int a0)
{
    Func_004d5230();  // ECanoeControlHandler::~ECanoeControlHandler()
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ECanoeControlHandler::~ECanoeControlHandler()
void ECanoeControlHandler::Destruct()
{
    m_0 = (int)&g_708434_c;
    Func_004e5d70();
}

// ECanoeControlHandler::Activate(void*)
bool ECanoeControlHandler::Activate(void *a0)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (a0 == 0) {
        return false;
    }
    ((EControlHandler *)this)->Activate(a0);
    m_230 = (int)a0;
    ((EEntity *)m_230)->GetValue_004217f0("fWaterLine", *(float *)((int)this + 0x234));
    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    v28 = v11 + 148;
    v26 = K(50) >> 5;
    v21 = 1 << (K(50) & 31);
    ((int *)v28)[v26] = ((int *)v28)[v26] | v21;
    ((EPlayerPhysics *)v11)->GetTriangleTop(*(const ETri3 *)1);
    ((EMeshEntity *)v5)->SetNewActionEx_00440b30(g_77e9ec, 0, 1, 0);
    ((EMeshEntity *)v5)->SetNewActionEx_00440b30(g_77e918, 0, 1, 0);
    return true;
}

// ECanoeControlHandler::Deactivate()
bool ECanoeControlHandler::Deactivate()
{
    S16 v28;
    int v26;
    S16 v21;
    int v11;
    int v5;

    ((EControlHandler *)this)->Deactivate();
    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    ((EPlayerPhysics *)v11)->GetTriangleTop(*(const ETri3 *)0);
    ((Unk *)v5)->Func_00445e40(50);
    v26 = *(int *)(v5 + 12);
    ((EScriptObject *)v26)->SendMessage("ExitCanoeControlHandler", 0, 0, (EMessagePriority)0);
    ((Unk *)v5)->Func_00445e40(49);
    return true;
}

// ECanoeControlHandler::DrawForce(EVec3 const&, EVec4 const&, float)
void ECanoeControlHandler::DrawForce(const EVec3 &vec3, const EVec4 &vec4, int a2)
{
}

// ECanoeControlHandler::HandleControls_Internal(Input&)
void ECanoeControlHandler::HandleControls_Internal(Input &input)
{
    int v110;
    int v67;
    int v58;
    int v56;
    S12 v54;
    float v46;
    float v209;
    S12 v205;
    float v201;
    S12 v176;
    S16 v172;
    float v167;
    float v163;
    int v127;
    int v123;
    S12 v88;
    S12 v52;
    S12 v216;
    S12 v212;
    S12 v189;
    S12 v185;
    float v181;
    float v137;
    float v133;
    float v31;
    S12 v25;
    float v7;
    float v236;
    float v232;
    S12 v227;
    float v198;
    S16 v194;
    A64 v190;
    int v148;
    A64 v144;
    float v140;
    S12 v106;
    S12 v102;
    S16 v96;
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    int v94;
    int v93;
    int v92;
    float v91;
    S12 v83;
    S12 v70;
    S12 v59;
    int v45;
    float v39;
    int v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = *(int *)(m_18 + 0x818c);
    v11 = *(int *)(v5 + 16);
    v21 = *(float *)(g_78bc20 + 0x148);
    v26 = (float)*(int *)((int)&input + 12) * 0.01f;
    v28 = *(unsigned char *)((int)&input + 16);
    v39 = (float)v28 * 0.003921569f;
    v45 = *(unsigned char *)((int)&input + 17);
    v39 = v39 - (float)v45 * 0.003921569f;
    *(S12 *)&v59 = *(S12 *)(v11 + 104);
    *(S12 *)&v70 = *(S12 *)(v11 + 200);
    *(S12 *)&v83 = *(S12 *)(v11 + 212);
    v91 = ((Unk *)&v59)->Func_00413570();
    v92 = v11 + 148;
    v93 = K(0) >> 5;
    v94 = 1 << (K(0) & 31);
    ((int *)v92)[v93] = ~v94 & ((int *)v92)[v93];
    v113 = 0.0f;
    v117 = ((EVec3 *)&v59)->Dot(*(const EVec3 *)&v70);
    v153 = KD(v117) / g_77f31c_f;
    v157 = -K(1.0f);
    if (v153 > v157) {
        v8 = v153;
    } else {
        v8 = v157;
    }
    if (v8 < K(1.0f)) {
        v19 = v8;
    } else {
        v19 = 1.0f;
    }
    v24 = v19;
    v34 = v24;
    *(int *)&v34 = *(int *)&v34 & 0x7fffffff;
    v24 = v24 * v34;
    v38 = g_77f318_f * v24;
    v43 = g_77f330_f * v26;
    v80 = v43 * -2.0f;
    v85 = sin(v80 * g_78ba80_d);
    v113 = v85 * v38;
    (*(float *)&v96) = 1.0f;
    *(float *)((int)&v96 + 4) = 1.0f;
    *(float *)((int)&v96 + 8) = 0.2f;
    *(float *)((int)&v96 + 12) = 1.0f;
    DrawForce(*(const EVec3 *)(((Unk *)((Unk *)&v83)->Func_00401e80((int)&v106, v113))->Func_00401e80((int)&v102, -5.0f)), *(const EVec4 *)&v96, 3e+01f);
    v148 = Func_00692140((int)&v144, (v21 * v113));
    ((Unk *)(v11 + 16))->Func_00433e50((int)&v190, v148);
    if (!((EPhysics *)v11)->PointCheck_0046cae0(*(const EMat4 *)&v190, 0, 0)) {
        ((EPhysics *)v11)->SetAbsRotation_0046f400((int)&v190, 0);
    }
    *(float *)((int)&v194 + 12) = 0.0f;
    if (!(g_78ba70 & 1)) {
        g_78ba70 = g_78ba70 | 1;
        g_78ba60_f = 0.2f;
        g_78ba64_f = 1.0f;
        g_78ba68_f = 0.2f;
        g_78ba6c_f = 1.0f;
    }
    if (!(g_78ba70 & 2)) {
        g_78ba70 = g_78ba70 | 2;
        g_78ba50_f = 1.0f;
        g_78ba54_f = 0.2f;
        g_78ba58_f = 0.2f;
        g_78ba5c_f = 1.0f;
    }
    if (!(g_78ba70 & 4)) {
        g_78ba70 = g_78ba70 | 4;
        g_78ba40_f = 1.0f;
        g_78ba44_f = 1.0f;
        g_78ba48_f = 0.0f;
        g_78ba4c_f = 1.0f;
    }
    (*(float *)&v194) = 0.0f;
    *(float *)((int)&v194 + 4) = 0.0f;
    *(float *)((int)&v194 + 8) = 0.0f;
    v198 = 1.0f;
    if (v39 < 0.0f) {
        if (((EVec3 *)&v59)->Dot(*(const EVec3 *)&v70) > 0.0f) {
            v198 = 2.0f;
        } else {
            v198 = 0.5f;
        }
    }
    *(float *)((int)&v194 + 12) = v198 * v39;
    *(S12 *)&v194 = *(S12 *)Func_004135c0((int)&v227, (*(float *)((int)&v194 + 12) * g_77f314_f), (int)&v70);
    v232 = ((EVec3 *)&v59)->Dot(*(const EVec3 *)&v70);
    v236 = -g_77f328_f * v232;
    v7 = v236;
    *(int *)&v7 = *(int *)&v7 & 0x7fffffff;
    Func_004135c0((int)&v25, (float)(double)(v7 * v236), (int)&v70);
    v31 = ((EVec3 *)&v59)->Dot(*(const EVec3 *)&v83);
    v133 = -g_77f32c_f * v31;
    v137 = v133;
    *(int *)&v137 = *(int *)&v137 & 0x7fffffff;
    Func_004135c0((int)&v185, (v137 * v133), (int)&v83);
    DrawForce(*(const EVec3 *)&v59, *(const EVec4 *)&g_78ba60_f, -3e+01f);
    DrawForce(*(const EVec3 *)&v194, *(const EVec4 *)&g_78ba40_f, 0.0f);
    DrawForce(*(const EVec3 *)(((Unk *)&v185)->Func_00401e80((int)&v189, 0.3f)), *(const EVec4 *)&g_78ba50_f, 0.0f);
    DrawForce(*(const EVec3 *)(((Unk *)&v25)->Func_00401e80((int)&v212, 0.3f)), *(const EVec4 *)&g_78ba50_f, 0.0f);
    v123 = ((Unk *)((Unk *)((Unk *)&v194)->Func_00401dc0((int)&v88, (int)&v25))->Func_00401dc0((int)&v52, (int)&v185))->Func_00401e80((int)&v216, v21);
    v127 = *(int *)(v5 + 16);
    ((Unk *)(v127 + 104))->Func_004130b0(v123);
    v163 = m_23c * m_238;
    __asm { fld v163
    fsqrt
    fstp v163 }
    v167 = v163;
    *(float *)((int)&v172 + 12) = v167 * g_703698_d;
    (*(float *)&v172) = 0.0f;
    *(float *)((int)&v172 + 4) = 0.0f;
    *(float *)((int)&v172 + 8) = 0.0f;
    *(S12 *)&v176 = *(S12 *)(v11 + 64);
    v201 = *(float *)((int)&v176 + 4) - m_234;
    *(S12 *)&v205 = *(S12 *)(v11 + 104);
    v209 = *(float *)((int)&v205 + 4);
    v46 = -v201 * m_23c + -v209 * m_240 * *(float *)((int)&v172 + 12);
    *(float *)((int)&v172 + 4) = *(float *)((int)&v172 + 4) + v46;
    *(float *)((int)&v172 + 4) = *(float *)((int)&v194 + 12) * m_23c * 7.0f + *(float *)((int)&v172 + 4);
    v56 = ((Unk *)&v172)->Func_00401e80((int)&v54, (KD(v21) / m_238));
    v58 = *(int *)(v5 + 16);
    ((Unk *)(v58 + 104))->Func_004130b0(v56);
    if (v39 != 0.0f) {
        ((EMeshEntity *)v5)->SetNewActionEx_00440b30(g_77e91c, 0, 1, 0);
    } else {
        ((EMeshEntity *)v5)->SetNewActionEx_00440b30(g_77e918, 0, 1, 0);
    }
    if (*(unsigned char *)((int)&input + 22) > 0) {
        v67 = ((GameApp *)g_78bc20)->GetCurrentCamera();
        SetAt<Bits8<0, 1>, 0xa38>(v67, 1);
        if (*(unsigned char *)((int)&input + 34)) {
            v110 = ((V8_is *)*(int *)(g_78bc20 + 0x198))->Call("Recenter");
            ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(v110, 0, 0);
        }
    }
}
