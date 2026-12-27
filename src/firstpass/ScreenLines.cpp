// First pass, ScreenLines.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S60 { int m[15]; };

// globals, named after their address
extern char g_7915ec_c;
extern char g_7915fc_c;
extern char g_7952b0_c;
extern float g_70ed7c_f;
extern int g_78bc20;

struct D_00557550 {
    ~D_00557550();
    void operator delete(void *p) { _aligned_free(p); }
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    float Func_00413570();
    float Func_00422a10();
    int Func_00430130();
    int Func_00555380();
    int Func_00557480(const char *, int, int, int);
    int Func_00557480(int, int, int, int);
    void Func_00557550();
    int Func_005575c0();
    int Func_00557790();
    void Func_00557800(int);
    int Func_00557830(int);
    int Func_00557870(int);
    void Func_005578a0(int);
    int Func_006a0bc0(int, float);
};

int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);

class Class_00557480 : public Unk {
public:
    int Func_00557480(int a0, int a1, int a2, int a3);

    char pad0[0xb];
    unsigned char m_b;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

class Class_00557550 : public Unk {
public:
    void Func_00557550();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_005575c0 : public Unk {
public:
    int Func_005575c0();

    char pad0[0xc];
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

class Class_00557790 : public Unk {
public:
    int Func_00557790();

    char pad0[0x14];
    float m_14;
    char pad18[0x10];
    float m_28;
    float m_2c;
    unsigned char m_30;
    char pad31[0x3];
    int m_34;
};

class Class_00557800 : public Unk {
public:
    void Func_00557800(int a0);
    int Func_00557830(int a0);
    int Func_00557870(int a0);
    void Func_005578a0(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
};

class E2DLinesManager : public Unk {
public:
    int Construct();
    void Destruct();
    void StartUp();
    void Purge();
    void Shutdown();
    void RemoveLine(int a0);
    int AddLine(E2DLine *e2DLine);
    void DrawCurve(EVec3 *vec3, int a1, int a2, float a3, const EVec4 &vec4, unsigned int a5, const int *a6, const float *a7);
    void DrawCurveSeg_005559d0(EPositionCurveSegment &positionCurveSegment, int a1, float a2, const EVec4 &vec4, unsigned int a4);
    void DrawCurveSeg_00555cf0(EPositionCurveSegment &positionCurveSegment, int a1, const EVec4 &vec4, float a3, float a4, unsigned int a5);
    void drawWeightedLine(EVec3 &vec3, EVec3 &vec3_2, float a2, float a3, const EVec4 *vec4, unsigned int a5);
    void DrawLine(float a0, float a1, float a2, float a3, float a4, int a5, int a6);
    void RequestRender();
    int DrawCurveSeg_005559d0(int, int, float, int, int);
    int DrawCurveSeg_00555cf0(int, int, int, float, float, int);
    int drawWeightedLine(int, int, float, float, int, int);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    float m_18;
    float m_1c;
    float m_20;
    int m_24;
    int m_28;
    int m_2c;
    unsigned char m_30;
    unsigned char m_31;
};

class ECamera : public Unk {
public:
    float InitScriptCamera();
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class EPositionCurveSegment : public Unk {
public:
    int InitCatmullRom(const EVec3 *);
    int InitKochanekBartels(const EVec3 *, float, float, float);
};

class ERenderer : public Unk {
public:
    int GetTextureDimensions(unsigned int, unsigned int &, unsigned int &);
};

class ESpriteManager : public Unk {
public:
    int AddSprite(unsigned int, float, float, unsigned int, const EBox2 *, const EVec4 *, const EVec2 *, const EVec2 *, float, EVec2 *, unsigned int, unsigned int, EBox2 *);
};

// E2DLinesManager::E2DLinesManager()
int E2DLinesManager::Construct()
{
    m_18 = 0.8f;
    m_1c = 0.8f;
    m_20 = 1.0f;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
    m_30 = 0;
    m_31 = 0;
    return (int)this;
}

// E2DLinesManager::~E2DLinesManager()
void E2DLinesManager::Destruct()
{
}

// E2DLinesManager::StartUp()
void E2DLinesManager::StartUp()
{
    int v21;
    int v11;
    int v5;

    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("workresource\\Textures\\phatline_white.tga", 1, 0);
    if (v5 == 0) {
        v5 = *(int *)(g_78bc20 + 0x80b8);
    }
    m_8 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(m_8, *(unsigned int *)((int)this + 12), *(unsigned int *)((int)this + 16));
    v11 = (int)_aligned_malloc(48, 16);
    m_4 = v11 != 0 ? ((Unk *)v11)->Func_00557480("2D Lines", 100, 0, 15) : 0;
    v21 = (int)_aligned_malloc(0x190, 16);
    m_14 = v21;
    Func_006ed06e(m_14, 0, 0x190);  // msvcr90.dll!memset
    m_0 = 0;
}

// E2DLinesManager::Purge()
void E2DLinesManager::Purge()
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 100; v5 = v5 + 1) {
        v11 = ((Unk *)m_4)->Func_00557830(((int *)m_14)[v5]);
        if (v11 == 0) {
            continue;
        }
        ((Unk *)m_4)->Func_00557800(*(int *)v11);
    }
}

// E2DLinesManager::Shutdown()
void E2DLinesManager::Shutdown()
{
    int v5;

    Func_00555380();  // E2DLinesManager::Purge()
    if (m_14 != 0) {
        v5 = m_14;
        _aligned_free((void *)v5);
        m_14 = 0;
    }
    if (m_4 != 0) {
        delete (D_00557550 *)m_4;
        m_4 = 0;
    }
}

// E2DLinesManager::RemoveLine(int)
void E2DLinesManager::RemoveLine(int a0)
{
    int v5;

    v5 = ((Unk *)m_4)->Func_00557830(((int *)m_14)[a0]);
    if (v5 == 0) {
        return;
    }
    *(float *)(v5 + 44) = 0.0f;
    *(unsigned char *)(v5 + 48) = 1;
}

// E2DLinesManager::AddLine(E2DLine*)
int E2DLinesManager::AddLine(E2DLine *e2DLine)
{
    int v11;
    int v5;

    if (*(int *)(m_4 + 16) + 1 > 100) {
        return -1;
    }
    v11 = ((Unk *)m_4)->Func_005575c0();
    if (v11 == 0) {
        return -1;
    }
    v5 = ((Unk *)m_4)->Func_00557870(v11);
    *(float *)(v5 + 20) = *(float *)((int)e2DLine + 20);
    *(S16 *)(v5 + 24) = *(S16 *)((int)e2DLine + 24);
    *(S8 *)(v5 + 12) = *(S8 *)((int)e2DLine + 12);
    *(S8 *)(v5 + 4) = *(S8 *)((int)e2DLine + 4);
    *(float *)(v5 + 40) = *(float *)((int)e2DLine + 40);
    *(int *)(v5 + 52) = *(int *)((int)e2DLine + 52);
    ((int *)m_14)[m_0] = v11;
    m_0 = m_0 + 1;
    if (m_0 >= 100) {
        m_0 = 0;
    }
    return m_0 - 1;
}

// E2DLinesManager::DrawCurve(EVec3*, int, int, float, EVec4 const&, unsigned int, int const*, float const*)
void E2DLinesManager::DrawCurve(EVec3 *vec3, int a1, int a2, float a3, const EVec4 &vec4, unsigned int a5, const int *a6, const float *a7)
{
    S44 v8;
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
    if (a6 != 0) {
        v5 = 1;
        for (; v5 < a1 - 2; v5 = v5 + 1) {
            if (((int *)a6)[v45] == 0) {
                v91 = ((int *)a6)[v5] == 1 ? v5 * 12 + (int)vec3 : v83 * 12 + (int)vec3;
                *(S12 *)&v39 = *(S12 *)v91;
                *(S12 *)&v28 = *(S12 *)(v5 * 12 + (int)vec3);
                *(S12 *)&v26 = *(S12 *)(v45 * 12 + (int)vec3);
                v92 = ((int *)a6)[v59] == 1 ? v45 * 12 + (int)vec3 : v59 * 12 + (int)vec3;
                *(S12 *)&v21 = *(S12 *)v92;
                if (((Unk *)((Unk *)&v26)->Func_00401e20((int)&v93, (int)&v28))->Func_00422a10() > (float)(g_70ed7c_f * g_70ed7c_f)) {
                    ((EPositionCurveSegment *)&v70)->InitKochanekBartels((const EVec3 *)&v39, ((int *)a6)[v5] != 0 ? -1.0f : 0.0f, 0.0f, 0.0f);
                    if (a7 != 0) {
                        DrawCurveSeg_00555cf0((int)&v70, a2, (int)&vec4, (float)(((float *)a7)[v5] * a3), (float)(((float *)a7)[v45] * a3), a5);
                    } else {
                        DrawCurveSeg_00555cf0((int)&v70, a2, (int)&vec4, (float)(m_18 * a3), (float)(m_18 * a3), a5);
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
            DrawCurveSeg_005559d0((int)&v70, a2, a3, (int)&vec4, a5);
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

// E2DLinesManager::DrawCurveSeg(EPositionCurveSegment&, int, float, EVec4 const&, unsigned int)
void E2DLinesManager::DrawCurveSeg_005559d0(EPositionCurveSegment &positionCurveSegment, int a1, float a2, const EVec4 &vec4, unsigned int a4)
{
    S24 v148;
    float v144;
    float v140;
    S44 v106;
    float v102;
    float v96;
    S12 v85;
    float v80;
    float v43;
    S12 v38;
    S12 v34;
    float v24;
    float v19;
    int v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    int v93;
    float v92;
    float v91;
    S12 v83;
    float v70;
    float v59;
    int v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    S12 v5;

    ((Unk *)&positionCurveSegment)->Func_006a0bc0((int)&v5, 0.0f);
    v26 = 0.0f;
    v28 = 0.0f;
    v39 = 0.0f;
    v21 = 1.0f / (float)a1;
    v11 = v21;
    v45 = 0;
    for (; v45 < a1; v45 = v45 + 1) {
        *(S12 *)&v39 = *(S12 *)((Unk *)&positionCurveSegment)->Func_006a0bc0((int)&v34, v11);
        ((Unk *)&v39)->Func_00401e20((int)&v83, (int)&v5);
        v91 = 0.5f;
        v70 = ((Unk *)&v83)->Func_00413570() * v91;
        v59 = 1.0f / v70;
        if (m_31) {
            v92 = 0.0f;
            for (; v92 < 1.0f; v92 = v92 + v59) {
                ((Unk *)&v5)->Func_00401dc0((int)&v113, ((Unk *)&v83)->Func_00401e80((int)&v38, v92));
                v80 = a2;
                v43 = a2;
                ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_8, (float)(v113 - (float)(unsigned int)m_c * 0.5f * a2), (float)(v94 - (float)(unsigned int)m_10 * 0.5f * a2), a4, (const EBox2 *)&g_7915ec_c, (const EVec4 *)&vec4, (const EVec2 *)&g_7952b0_c, (const EVec2 *)&v80, 0.0f, 0, 0, 0, 0);
            }
        } else {
            v144 = (float)(unsigned int)m_c / 2.0f;
            v140 = (float)(unsigned int)m_c / 2.0f;
            v153 = v144;
            v117 = v140;
            v157 = 0.0f;
            for (; v157 < 1.0f; v157 = v157 + v59) {
                ((Unk *)&v5)->Func_00401dc0((int)&v24, ((Unk *)&v83)->Func_00401e80((int)&v85, v157));
                v102 = a2;
                v96 = a2;
                ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_8, v24, v19, a4, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&vec4, (const EVec2 *)&v153, (const EVec2 *)&v102, 0.0f, 0, 0, 0, 0);
            }
        }
        v11 = v11 + v21;
        *(S12 *)&v5 = *(S12 *)&v39;
    }
}

// E2DLinesManager::DrawCurveSeg(EPositionCurveSegment&, int, EVec4 const&, float, float, unsigned int)
void E2DLinesManager::DrawCurveSeg_00555cf0(EPositionCurveSegment &positionCurveSegment, int a1, const EVec4 &vec4, float a3, float a4, unsigned int a5)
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
        drawWeightedLine((int)&v11, (int)&v83, v5, (float)(v5 + v91), (int)&v45, a5);
        v21 = v21 + v28;
        v5 = v5 + v91;
        *(S12 *)&v11 = *(S12 *)&v83;
    }
    v39 = v26;
}

// E2DLinesManager::drawWeightedLine(EVec3&, EVec3&, float, float, EVec4 const*, unsigned int)
void E2DLinesManager::drawWeightedLine(EVec3 &vec3, EVec3 &vec3_2, float a2, float a3, const EVec4 *vec4, unsigned int a5)
{
    S44 v34;
    float v24;
    float v19;
    float v8;
    float v157;
    S12 v153;
    float v117;
    float v113;
    int v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    int v59;
    S12 v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v24 = (float)(unsigned int)m_c / 2.0f;
    v19 = (float)(unsigned int)m_c / 2.0f;
    v26 = v24;
    v21 = v19;
    ((Unk *)&vec3_2)->Func_00401e20((int)&v45, (int)&vec3);
    v92 = 0.4f;
    v91 = ((Unk *)&v45)->Func_00413570() * v92;
    v70 = (a2 + a3) * 0.5f;
    v28 = v91;
    v59 = (int)(v28 / (v70 / 15.0f));
    if (v59 == 0) {
        v59 = 1;
    }
    v83 = (float)v59;
    v5 = (a2 - a3) / (float)v59;
    v39 = a2;
    v11 = 1.0f / v91;
    v93 = 0.0f;
    for (; v93 < 1.0f; v93 = v93 + v11) {
        ((Unk *)&vec3)->Func_00401dc0((int)&v117, ((Unk *)&v45)->Func_00401e80((int)&v153, v93));
        v8 = v39;
        v157 = v39;
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_8, v117, v113, a5, (const EBox2 *)&g_7915fc_c, vec4, (const EVec2 *)&v26, (const EVec2 *)&v8, 0.0f, 0, 0, 0, 0);
        v39 = v39 + v5;
    }
}

// E2DLinesManager::DrawLine(EVec2, EVec2, float, EVec4 const&, unsigned int)
void E2DLinesManager::DrawLine(float a0, float a1, float a2, float a3, float a4, int a5, int a6)
{
    float v148;
    float v144;
    float v140;
    float v106;
    float v102;
    float v96;
    float v85;
    float v80;
    S8 v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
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
    float v5;

    v38 = KD(a2) - a0;
    v34 = KD(a3) - a1;
    v26 = v38;
    v21 = v34;
    v28 = 0.6f;
    v11 = ((ECamera *)&v26)->InitScriptCamera() * v28;
    v5 = 1.0f / v11;
    if (m_31) {
        v39 = 0.0f;
        for (; v39 < 1.0f; v39 = v39 + v5) {
            v85 = v39 * v26;
            v80 = v39 * v21;
            v113 = v85;
            v94 = v80;
            v102 = v113 + a0;
            v96 = v94 + a1;
            v59 = v102;
            v45 = v96;
            v153 = a4;
            v117 = a4;
            ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_8, (float)(v59 - (float)(unsigned int)m_c * 0.5f * a4), (float)(v45 - (float)(unsigned int)m_10 * 0.5f * a4), a6, (const EBox2 *)&g_7915ec_c, (const EVec4 *)a5, (const EVec2 *)&g_7952b0_c, (const EVec2 *)&v153, 0.0f, 0, 0, 0, 0);
        }
    } else {
        v83 = 0.0f;
        v70 = 0.0f;
        v91 = 0.0f;
        for (; v91 < 1.0f; v91 = v91 + v5) {
            v140 = v91 * v26;
            v106 = v91 * v21;
            v8 = v140;
            v157 = v106;
            v148 = v8 + a0;
            v144 = v157 + a1;
            v93 = v148;
            v92 = v144;
            v24 = a4;
            v19 = a4;
            ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_8, v93, v92, a6, (const EBox2 *)&g_7915fc_c, (const EVec4 *)a5, (const EVec2 *)&v83, (const EVec2 *)&v24, 0.0f, 0, 0, 0, 0);
        }
    }
}

// E2DLinesManager::RequestRender()
void E2DLinesManager::RequestRender()
{
    float v190;
    float v148;
    int v144;
    float v140;
    float v106;
    float v102;
    float v96;
    S8 v85;
    float v80;
    int v43;
    int v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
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
    int v39;
    float v28;
    float v26;
    float v21;
    int v11;
    float v5;

    if (m_8 == 0) {
        return;
    }
    v5 = *(float *)(g_78bc20 + 0x148) * 1e+03f;
    v11 = 0;
    for (; v11 < 100; v11 = v11 + 1) {
        v39 = ((Unk *)m_4)->Func_00557830(((int *)m_14)[v11]);
        if (v39 == 0) {
            continue;
        }
        *(float *)(v39 + 44) = *(float *)(v39 + 44) + v5;
        v83 = *(float *)(v39 + 44) / *(float *)(v39 + 40);
        if (v83 > 1.0f) {
            v83 = 1.0f;
        }
        *(float *)(v39 + 36) = *(unsigned char *)(v39 + 48) ? 1.0f - v83 : v83;
        v19 = (float)(unsigned int)m_c / 2.0f;
        v8 = (float)(unsigned int)m_c / 2.0f;
        v28 = v19;
        v26 = v8;
        v43 = v39 + 4;
        v38 = v39 + 12;
        v34 = KD(*(float *)v38) - *(float *)v43;
        v24 = KD(*(float *)(v38 + 4)) - *(float *)(v43 + 4);
        v70 = v34;
        v59 = v24;
        v80 = (1.0f - *(float *)(v39 + 20)) * 0.5f;
        v91 = (float)(float)fabs(v80) + 0.2f;
        v45 = ((ECamera *)&v70)->InitScriptCamera() * v91;
        v21 = 1.0f / v45;
        v92 = 0.0f;
        for (; v92 < 1.0f; v92 = v92 + v21) {
            v102 = v92 * v70;
            v96 = v92 * v59;
            v117 = v102;
            v113 = v96;
            v144 = v39 + 4;
            v140 = v117 + *(float *)v144;
            v106 = v113 + *(float *)(v144 + 4);
            v94 = v140;
            v93 = v106;
            v190 = *(float *)(v39 + 20);
            v148 = *(float *)(v39 + 20);
            v157 = v190;
            v153 = v148;
            ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_8, v94, v93, *(int *)(v39 + 52), (const EBox2 *)&g_7915fc_c, (const EVec4 *)(v39 + 24), (const EVec2 *)&v28, (const EVec2 *)&v157, 0.0f, 0, 0, 0, 0);
        }
        if (*(float *)(v39 + 40) <= 0.0f && *(unsigned char *)(v39 + 48)) {
            ((Unk *)m_4)->Func_00557800(*(int *)v39);
        }
    }
}

int Class_00557480::Func_00557480(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 56, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 56 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_00557550::Func_00557550()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 56 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 56) {
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_005575c0::Func_005575c0()
{
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_10 == m_c && (m_2c & 1)) {
        v26 = m_c << 1;
        v70 = m_28;
        v39 = (int)_aligned_malloc(v26 * 56, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 56);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 56 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 56 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 56) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? ((Unk *)v59)->Func_00557790() : 0;
        v91 = m_24;
        m_24 = m_24 + 1;
        *(int *)v11 = K(v91 << 16) | v5 & 0xffff;
        if (m_24 == 0) {
            m_24 = -0x8000;
        }
        m_10 = m_10 + 1;
        m_20 = v5 + 1;
        if (m_14 < v5) {
            m_14 = v5;
        }
        return *(int *)v11;
    }
    return 0;
}

int Class_00557790::Func_00557790()
{
    int v5;

    m_14 = 1.0f;
    v5 = (int)this + 24;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 12) = 1.0f;
    m_28 = 0.0f;
    m_2c = 0.0f;
    m_30 = 0;
    m_34 = 20;
    return (int)this;
}

void Class_00557800::Func_00557800(int a0)
{
    int v5;

    v5 = Func_00557830(a0);
    if (v5 != 0) {
        Func_005578a0(v5);
    }
}

int Class_00557800::Func_00557830(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 56 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00557800::Func_00557870(int a0)
{
    int v5;

    v5 = Func_00557830(a0);
    return v5;
}

void Class_00557800::Func_005578a0(int a0)
{
    int v5;

    *(int *)a0 = 0;
    v5 = *(int *)a0 & 0xffff;
    if (v5 < m_20) {
        m_20 = v5;
    }
    if (v5 == m_14) {
        do {
            a0 = a0 - 56;
            m_14 = m_14 - 1;
        } while (m_14 >= 0 && !Bool((int)(*(int *)a0 != 0)));
    }
    m_10 = m_10 - 1;
}
