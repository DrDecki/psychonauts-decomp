// First pass, RenderPatch.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S36 { int m[9]; };
struct S52 { int m[13]; };

struct NV2_32 {
    NV2_32() {}
    void *operator new[](size_t size) { return _aligned_malloc(size, 16); }
    void *operator new[](size_t size, Heap *heap) { return (void *)heap->Func_00408ca0(size, 0); }
    Vec0 v0;
    Vec0 v1;
    char m[8];
};

// globals, named after their address
extern S12 g_7952b8_v3;
extern S8 g_7952b0_v2;
extern char g_786b44_c;
extern char g_791508_c;
extern char g_7933e0_c;
extern int g_78bc20;

struct D_00476040 {
    ~D_00476040();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00478a20 {
    ~D_00478a20();
    void operator delete(void *p) { _aligned_free(p); }
};

// member functions of any class
struct Unk {
    int Func_004021c0();
    unsigned char Func_00475f70(int);
    int Func_00475fb0();
    int Func_00476040();
    int Func_00478950(const char *, int, int, int);
    int Func_00478950(int, int, int, int);
    void Func_00478a20();
    int Func_00478ad0();
    void Func_00478cb0();
    int Func_00478d60(int);
    bool Func_00478d90(int);
    bool Func_00478d90(unsigned char);
    int Func_00478dc0(int);
    bool Func_00478e10(int, int);
    bool Func_00478e10(int, unsigned char);
};

int Func_006ed156(int, int, int);

class Class_00475f70 : public Unk {
public:
    unsigned char Func_00475f70(int a0);
};

class Class_00475fb0 : public Unk {
public:
    int Func_00475fb0();

    char pad0[0x4];
    int m_4;
    int m_8;
    int m_c;
    char pad10[0x7c];
    int m_8c;
};

class Class_00478950 : public Unk {
public:
    int Func_00478950(int a0, int a1, int a2, int a3);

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

class Class_00478a20 : public Unk {
public:
    void Func_00478a20();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_00478ad0 : public Unk {
public:
    int Func_00478ad0();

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

class Class_00478cb0 : public Unk {
public:
    void Func_00478cb0();

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
};

class Class_00478d60 : public Unk {
public:
    int Func_00478d60(int a0);
    int Func_00478dc0(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_00478d90 : public Unk {
public:
    bool Func_00478d90(unsigned char a0);
    bool Func_00478e10(int a0, unsigned char a1);

    char pad0[0xc];
    int m_c;
    char pad10[0x4];
    int m_14;
    int m_18;
    int m_1c;
    char pad20[0x8];
    int m_28;
    int m_2c;
};

class EGameTextureManager : public Unk {
public:
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class ERenderPatch : public Unk {
public:
    int Construct();
    void Destruct();

    float m_0;
    float m_4;
    float m_8;
};

class ERenderPatchManager : public Unk {
public:
    int Construct();
    void Destruct();
    void AddPatch(const VERTEX_1TEX_NORM *vERTEX_1TEX_NORM, int a1, unsigned int a2);
    void ResetFrame();
    bool RestoreSize();
    void EvaluateBezierPoint(int a0, int a1, float a2, float a3, float a4, int a5, int a6);
    int DrawAll();

    int m_0;
    int m_4;
    int m_8;
};

class ERenderProfileZone : public Unk {
public:
    int Construct(const char *, const EVec4 &);
    int Destruct();
};

class ERenderer : public Unk {
public:
    bool ContainsBinaryAlpha(unsigned int);
    int CreateVertexBuffer(int, int, int, const char *);
    int DeleteVertexBuffer(unsigned int);
    int DrawUnindexedVertexBuffers(VBDRAWMODE, int, unsigned int *, unsigned int, unsigned int);
    int LockVertexBuffer(unsigned int, unsigned int, unsigned int, unsigned int);
    int SetRenderState(ERenderState *);
    int UnlockVertexBuffer(unsigned int);
};

class GameApp : public Unk {
public:
    int SetShaderColor1Tex(int, int, int, int, int, int);
    int SetShaderColor1TexVL(int, int, int, int, int);
    int SetShaderProjectedShadow(EMeshEntity *, unsigned int);
};

// ERenderPatch::ERenderPatch()
int ERenderPatch::Construct()
{
    int v11;
    int v5;

    m_8 = 0.0f;
    m_4 = 0.0f;
    m_0 = 0.0f;
    v5 = (int)this + 12;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 24;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    return (int)this;
}

unsigned char Class_00475f70::Func_00475f70(int a0)
{
    unsigned char v21;
    int v11;
    int v5;

    v11 = a0 >> 5;
    v5 = 1 << (a0 & 31);
    v21 = (int)((((int *)(int)this)[v11] & v5) != 0);
    return v21;
}

int Class_00475fb0::Func_00475fb0()
{
    int v5;

    m_4 = 0;
    m_8 = 0;
    m_c = 0;
    v5 = (int)this + 16;
    *(int *)(v5 + 96) = 0;
    *(S12 *)(v5 + 100) = g_7952b8_v3;
    *(S12 *)(v5 + 112) = g_7952b8_v3;
    m_8c = 0;
    return (int)this;
}

// ERenderPatch::~ERenderPatch()
void ERenderPatch::Destruct()
{
    int v5;

    v5 = (*(int *)&m_4);
    _aligned_free((void *)v5);
    (*(int *)&m_4) = 0;
}

// ERenderPatchManager::ERenderPatchManager()
int ERenderPatchManager::Construct()
{
    int v21;
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(48, 16);
    m_0 = v11 != 0 ? ((Unk *)v11)->Func_00478950("Render Patches", 4, 1, 23) : 0;
    m_8 = 0;
    v21 = (int)_aligned_malloc(8, 16);
    m_4 = v21;
    v5 = 0;
    for (; v5 < 1; v5 = v5 + 1) {
        ((int *)m_4)[v5] = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->CreateVertexBuffer(3, 0x1000, 2, "renderPatch Geom");
        ((int *)(m_4 + 4))[v5] = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->CreateVertexBuffer(9, 0x1000, 2, "renderPatch UVs");
    }
    return (int)this;
}

// ERenderPatchManager::~ERenderPatchManager()
void ERenderPatchManager::Destruct()
{
    int v5;

    delete (D_00478a20 *)m_0;
    m_0 = 0;
    v5 = 0;
    for (; v5 < 2; v5 = v5 + 1) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteVertexBuffer(((int *)m_4)[v5]);
    }
    _aligned_free((void *)Slot(m_4));
}

// ERenderPatchManager::AddPatch(VERTEX_1TEX_NORM const*, int, unsigned int)
void ERenderPatchManager::AddPatch(const VERTEX_1TEX_NORM *vERTEX_1TEX_NORM, int a1, unsigned int a2)
{
    int v11;
    int v5;

    if (!*(unsigned char *)(g_78bc20 + 112)) {
        return;
    }
    v11 = ((Unk *)m_0)->Func_00478ad0();
    if (v11 == 0) {
        return;
    }
    v5 = ((Unk *)m_0)->Func_00478d60(v11);
    *(int *)(v5 + 4) = (int)new NV2_32[a1];
    Func_006ed156(*(int *)(v5 + 4), (int)vERTEX_1TEX_NORM, a1 << 5);  // msvcr90.dll!memcpy
    *(int *)(v5 + 8) = a1;
    *(int *)(v5 + 12) = a2;
}

// ERenderPatchManager::ResetFrame()
void ERenderPatchManager::ResetFrame()
{
    ((Unk *)m_0)->Func_00478cb0();
}

// ERenderPatchManager::RestoreSize()
bool ERenderPatchManager::RestoreSize()
{
    return ((Unk *)m_0)->Func_00478d90(0);
}

// ERenderPatchManager::EvaluateBezierPoint(float (*) [3], float (*) [3], float, float, float, EVec3*, EVec3*)
void ERenderPatchManager::EvaluateBezierPoint(int a0, int a1, float a2, float a3, float a4, int a5, int a6)
{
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
    S36 v28;
    int v26;
    int v21;
    int v11;
    float v5;

    v21 = 0;
    v11 = 1;
    v26 = 0;
    for (; v26 < 6; v26 = v26 + 1) {
        *(float *)((int)&v94 + v26 * 12) = *(float *)(a0 + v21 * 12) * a3 + *(float *)(a0 + v11 * 12) * a2 + *(float *)(a0 + (v11 + 1) * 12) * a4;
        *(float *)((int)&v93 + v26 * 12) = *(float *)(a0 + v21 * 12 + 4) * a3 + *(float *)(a0 + v11 * 12 + 4) * a2 + *(float *)(a0 + (v11 + 1) * 12 + 4) * a4;
        *(float *)((int)&v92 + v26 * 12) = *(float *)(a0 + v21 * 12 + 8) * a3 + *(float *)(a0 + v11 * 12 + 8) * a2 + *(float *)(a0 + (v11 + 1) * 12 + 8) * a4;
        v21 = v21 + 1;
        if (v26 == 0 || v26 == 2) {
            v11 = v11 + 2;
        } else {
            v11 = v11 + 1;
        }
    }
    v21 = 0;
    v11 = 1;
    v26 = 0;
    for (; v26 < 3; v26 = v26 + 1) {
        *(float *)((int)&v94 + v26 * 12) = *(float *)((int)&v94 + v21 * 12) * a3 + *(float *)((int)&v94 + v11 * 12) * a2 + *(float *)((int)&v94 + (v11 + 1) * 12) * a4;
        *(float *)((int)&v93 + v26 * 12) = *(float *)((int)&v93 + v21 * 12) * a3 + *(float *)((int)&v93 + v11 * 12) * a2 + *(float *)((int)&v93 + (v11 + 1) * 12) * a4;
        *(float *)((int)&v92 + v26 * 12) = *(float *)((int)&v92 + v21 * 12) * a3 + *(float *)((int)&v92 + v11 * 12) * a2 + *(float *)((int)&v92 + (v11 + 1) * 12) * a4;
        v21 = v21 + 1;
        if (v26 == 0) {
            v11 = v11 + 2;
        } else {
            v11 = v11 + 1;
        }
    }
    *(float *)a5 = v94 * a3 + v91 * a2 + v59 * a4;
    *(float *)(a5 + 4) = v93 * a3 + v83 * a2 + v45 * a4;
    *(float *)(a5 + 8) = v92 * a3 + v70 * a2 + v39 * a4;
    v21 = 0;
    v11 = 1;
    v26 = 0;
    for (; v26 < 3; v26 = v26 + 1) {
        *(float *)((int)&v94 + v26 * 12) = *(float *)(a1 + v21 * 12) * a3 + *(float *)(a1 + v11 * 12) * a2 + *(float *)(a1 + (v11 + 1) * 12) * a4;
        *(float *)((int)&v93 + v26 * 12) = *(float *)(a1 + v21 * 12 + 4) * a3 + *(float *)(a1 + v11 * 12 + 4) * a2 + *(float *)(a1 + (v11 + 1) * 12 + 4) * a4;
        *(float *)((int)&v92 + v26 * 12) = *(float *)(a1 + v21 * 12 + 8) * a3 + *(float *)(a1 + v11 * 12 + 8) * a2 + *(float *)(a1 + (v11 + 1) * 12 + 8) * a4;
        v21 = v21 + 1;
        if (v26 == 0) {
            v11 = v11 + 2;
        } else {
            v11 = v11 + 1;
        }
    }
    *(float *)a6 = v94 * a3 + v91 * a2 + v59 * a4;
    *(float *)(a6 + 4) = v93 * a3 + v83 * a2 + v45 * a4;
    *(float *)(a6 + 8) = v92 * a3 + v70 * a2 + v39 * a4;
    v113 = *(float *)(a6 + 8) * *(float *)(a6 + 8) + (*(float *)(a6 + 4) * *(float *)(a6 + 4) + *(float *)a6 * *(float *)a6);
    v5 = 1.0f / (float)sqrt(v113);
    *(float *)a6 = *(float *)a6 * v5;
    *(float *)(a6 + 4) = *(float *)(a6 + 4) * v5;
    *(float *)(a6 + 8) = *(float *)(a6 + 8) * v5;
}

// ERenderPatchManager::DrawAll()
int ERenderPatchManager::DrawAll()
{
    int v123;
    int v88;
    int v52;
    int v216;
    int v212;
    int v189;
    int v185;
    int v181;
    int v137;
    int v133;
    int v31;
    int v25;
    int v12;
    int v7;
    int v236;
    int v232;
    int v227;
    int v223;
    int v198;
    int v194;
    int v190;
    int v148;
    int v144;
    int v140;
    int v106;
    S20 v102;
    int v96;
    int v85;
    S8 v80;
    unsigned char v43;
    unsigned char v38;
    unsigned char v34;
    int v24;
    unsigned char v19;
    unsigned char v8;
    unsigned char v157;
    unsigned char v153;
    S28 v117;
    float v113;
    S52 v94;
    int v93;
    int v92;
    unsigned char v91;
    int v83;
    int v70;
    unsigned char v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((ERenderProfileZone *)&v91)->Construct("Draw Patches", *(const EVec4 *)&g_786b44_c);
    m_8 = (m_8 + 1) % 1;
    v45 = m_4 + m_8 * 4;
    v83 = 0;
    v59 = 0;
    v39 = 3;
    v70 = 8;
    v5 = 255;
    v21 = 0x7f8;
    v133 = g_78bc20;
    v31 = v133 + 0x240;
    memcpy((void *)v31, (void *)&g_7933e0_c, 64);
    v181 = g_78bc20;
    v137 = v181 + 0x280;
    memcpy((void *)v137, (void *)&g_7933e0_c, 64);
    v189 = g_78bc20;
    v185 = v189 + 0x2c0;
    memcpy((void *)v185, (void *)&g_7933e0_c, 64);
    v212 = g_78bc20;
    *(int *)(v212 + 0x238) = 0;
    v216 = g_78bc20;
    ((Memb<0x310, S8> *)v216)->Set(*(S8 *)&g_7952b0_v2);
    v52 = g_78bc20;
    *(float *)(v52 + 0x330) = 1.0f;
    v88 = g_78bc20;
    *(float *)(v88 + 0x32c) = 1.0f;
    v123 = *(int *)(g_78bc20 + 0x1cc);
    v92 = *(int *)v123;
    *(S12 *)(v92 + 16) = g_7952b8_v3;
    v26 = (int)(*(unsigned char *)(g_78bc20 + 65) != 0) + 1;
    v93 = 0;
    for (; v93 < v26; v93 = v93 + 1) {
        ((Unk *)&v102)->Func_004021c0();
        if (v93 == 0) {
            v85 = 1;
        } else {
            v85 = 1;
            v96 = 2;
            v43 = 0;
            v113 = -6.0f;
        }
        v28 = 0;
        v11 = Elem<24, 144>(m_0, v28);
        for (; v28 <= *(int *)(m_0 + 20); v28 = v28 + 1, v11 = v11 + 144) {
            if (!Bool((int)(*(int *)v11 != 0))) {
                continue;
            }
            v140 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(*(int *)(v11 + 12), 0);
            if (*(unsigned char *)(g_78bc20 + 115) || v93 == 1) {
                v140 = *(int *)(g_78bc20 + 0x80a4);
            }
            v59 = 0;
            v83 = 0;
            v106 = *(int *)(v11 + 140) != 0 && v93 == 0 ? 2 : 1;
            v144 = 0;
            for (; v144 < v106; v144 = v144 + 1) {
                if (v93 == 0) {
                    if (v144 == 0) {
                        ((GameApp *)g_78bc20)->SetShaderColor1TexVL((int)&g_791508_c, v140, 0, v11 + 16, 0);
                    } else {
                        ((GameApp *)g_78bc20)->SetShaderProjectedShadow((EMeshEntity *)(*(int *)(v11 + 140)), *(int *)(g_78bc20 + 0x80a4));
                    }
                } else {
                    ((GameApp *)g_78bc20)->SetShaderColor1Tex((int)&g_791508_c, *(int *)(g_78bc20 + 0x80a4), 0, 0, 0, 0);
                }
                if (((ERenderer *)*(int *)(g_78bc20 + 0x194))->ContainsBinaryAlpha(v140) && v144 == 0) {
                    v24 = 7;
                    v19 = *(unsigned char *)(v92 + 0x15e);
                } else {
                    v24 = 6;
                    v19 = 0;
                }
                ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((ERenderState *)&v102);
                v198 = *(int *)(v11 + 8);
                v190 = v198 << 3;
                v148 = v190 / 0x7f8 + 1;
                v194 = 0;
                if (!v59) {
                    v227 = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->LockVertexBuffer(*(int *)v45, 0x1000, 0, 0);
                    v223 = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->LockVertexBuffer(*(int *)(v45 + 4), 0x1000, 0, 0);
                    while (v148--) {
                        v232 = v148 != 0 ? 255 : v198;
                        v236 = v232 / 3;
                        v7 = v194;
                        for (; v7 < v194 + v236; v7 = v7 + 1) {
                            v12 = 0;
                            for (; v12 < 3; v12 = v12 + 1) {
                                v25 = (v7 * 3 + v12 << 5) + *(int *)(v11 + 4);
                                if ((unsigned int)(v83 + 1) > 0x1000) {
                                    break;
                                }
                                *(S12 *)(v83 * 24 + v227) = *(S12 *)v25;
                                *(S12 *)(int)&((S24 *)(v227 + 12))[v83] = *(S12 *)(v25 + 12);
                                ((Memb<0, S8> *)&((S8 *)v223)[v83])->Set(*(S8 *)(v25 + 24));
                                v83 = v83 + 1;
                            }
                        }
                        v194 = v194 + v236;
                        v198 = v198 - v232;
                    }
                    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->UnlockVertexBuffer(*(int *)v45);
                    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->UnlockVertexBuffer(*(int *)(v45 + 4));
                    v59 = 1;
                }
                if (v83 != 0) {
                    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DrawUnindexedVertexBuffers((VBDRAWMODE)3, 2, (unsigned int *)v45, v83, 0);
                }
            }
        }
    }
    return ((ERenderProfileZone *)&v91)->Destruct();
}

int Class_00478950::Func_00478950(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 144, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 144 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_00478a20::Func_00478a20()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 144 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 144) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((D_00476040 *)v11)->~D_00476040();
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_00478ad0::Func_00478ad0()
{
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
        v39 = (int)_aligned_malloc(v26 * 144, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 144);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 144 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 144 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 144) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? ((Unk *)v59)->Func_00475fb0() : 0;
        v83 = m_24;
        m_24 = m_24 + 1;
        *(int *)v11 = K(v83 << 16) | v5 & 0xffff;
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

void Class_00478cb0::Func_00478cb0()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = v5 * 144 + m_18;
    for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 144) {
        if (Bool((int)(*(int *)v11 != 0))) {
            *(int *)v11 = 0;
            ((D_00476040 *)v11)->~D_00476040();
        }
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
}

int Class_00478d60::Func_00478d60(int a0)
{
    int v5;

    v5 = Func_00478dc0(a0);
    return v5;
}

bool Class_00478d90::Func_00478d90(unsigned char a0)
{
    return Func_00478e10(m_1c, a0);
}

int Class_00478d60::Func_00478dc0(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 144 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

bool Class_00478d90::Func_00478e10(int a0, unsigned char a1)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_c == a0 || (!a1 && !(m_2c & 1))) {
        return true;
    }
    m_14 = -1;
    v5 = 0;
    v21 = v5 * 144 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v21 = v21 + 144) {
        if (Bool((int)(*(int *)v21 != 0))) {
            m_14 = v5;
        }
    }
    if (a0 <= 0) {
        if (m_14 == -1) {
            a0 = 1;
        } else {
            a0 = m_14 + 1;
        }
    }
    if (m_14 >= a0) {
        return false;
    }
    v45 = m_28;
    v28 = (int)_aligned_malloc(a0 * 144, 16);
    v11 = v28;
    if (v11 != 0) {
        Func_006ed156(v11, m_18, (m_14 + 1) * 144);  // msvcr90.dll!memcpy
        v39 = m_18;
        _aligned_free((void *)v39);
        m_18 = v11;
        v26 = m_14 + 1;
        for (; v26 < a0; v26 = v26 + 1) {
            *(int *)(v26 * 144 + m_18) = 0;
        }
        m_c = a0;
    }
    return true;
}
