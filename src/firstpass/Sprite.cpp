// First pass, Sprite.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S60 { int m[15]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_786b68_c;
extern char g_7933e0_c;
extern int g_78bc20;
extern int g_7952b0;
extern int g_7952b4;

struct D_0047dab0 {
    ~D_0047dab0();
    void operator delete(void *p) { _aligned_free(p); }
};

// member functions of any class
struct Unk {
    int Func_00402100();
    int Func_004021c0();
    int Func_004136d0(int, int);
    int Func_00433e50(int, int);
    int Func_0043c020(float, float, float);
    void Func_0047d980(int);
    int Func_0047d9e0(const char *, int, int, int);
    int Func_0047d9e0(int, int, int, int);
    void Func_0047dab0();
    int Func_0047db50();
    void Func_0047dd20();
    int Func_0047ddc0(int);
    void Func_0047ddf0(int, int, int);
    bool Func_0047df30(int);
    bool Func_0047df30(unsigned char);
    int Func_0047df60(int);
    bool Func_0047dfa0(int, int);
    bool Func_0047dfa0(int, unsigned char);
    void Func_0047e110(float, float, float);
    int Func_0047e1d0();
};

int Func_0041c510(int);
int Func_0047d990(int, int);
int Func_00692220(int, float);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);

class Class_00433e50 : public Unk {
public:
    void Func_0047e110(float a0, float a1, float a2);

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

class Class_0047d510 : public Unk {
public:
    void Func_0047d980(int a0);
};

class Class_0047d9e0 : public Unk {
public:
    int Func_0047d9e0(int a0, int a1, int a2, int a3);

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

class Class_0047dab0 : public Unk {
public:
    void Func_0047dab0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_0047db50 : public Unk {
public:
    int Func_0047db50();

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

class Class_0047dd20 : public Unk {
public:
    void Func_0047dd20();

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
};

class Class_0047ddc0 : public Unk {
public:
    int Func_0047ddc0(int a0);
    void Func_0047ddf0(int a0, int a1, int a2);
    int Func_0047df60(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_0047df30 : public Unk {
public:
    bool Func_0047df30(unsigned char a0);
    bool Func_0047dfa0(int a0, unsigned char a1);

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

class Class_0047e1d0 : public Unk {
public:
    int Func_0047e1d0();
};

class ERenderProfileZone : public Unk {
public:
    int Construct(const char *, const EVec4 &);
    int Destruct();
};

class ERenderer : public Unk {
public:
    int CreateVertexBuffer(int, int, int, const char *);
    int DeleteVertexBuffer(unsigned int);
    int DrawUnindexedVertexBuffers(VBDRAWMODE, int, unsigned int *, unsigned int, unsigned int);
    int GetTextureDimensions(unsigned int, unsigned int &, unsigned int &);
    int GetTextureFlags(unsigned int);
    int SetRenderState(ERenderState *);
    int SetTextureStages(ETextureStageState *, unsigned int);
    int SetVertexShader(unsigned int);
};

class ESpriteManager : public Unk {
public:
    int Construct();
    void Destruct();
    void AddSprite(unsigned int a0, float a1, float a2, unsigned int a3, const EBox2 *box2, const EVec4 *vec4, const EVec2 *vec2, const EVec2 *vec2_2, float a8, EVec2 *vec2_3, unsigned int a10, unsigned int a11, int a12);
    int DrawAll(const EVec2 *vec2, const EVec2 *vec2_2);
    void ResetFrame();
    bool RestoreSize();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    char pad14[0xc];
    int m_20;
};

class GameApp : public Unk {
public:
    int SetShaderSpriteBlit(const EVec2 &, const EVec2 &, const EVec2 &);
};

// ESpriteManager::ESpriteManager()
int ESpriteManager::Construct()
{
    int v11;
    int v5;

    m_4 = 0;
    m_8 = 0;
    m_c = 0;
    m_10 = 0;
    m_20 = 0;
    v11 = (int)_aligned_malloc(48, 16);
    m_0 = v11 != 0 ? ((Unk *)v11)->Func_0047d9e0("Sprites", 128, 1, 19) : 0;
    v5 = 0;
    for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
        ((int *)((int)this + 20))[v5] = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->CreateVertexBuffer(5, 0x4000, 2, "renderSprite");
    }
    return (int)this;
}

// ESpriteManager::~ESpriteManager()
void ESpriteManager::Destruct()
{
    int v5;

    delete (D_0047dab0 *)m_0;
    m_0 = 0;
    _aligned_free((void *)Slot(m_4));
    m_4 = 0;
    v5 = 0;
    for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteVertexBuffer(((int *)((int)this + 20))[v5]);
    }
}

// ESpriteManager::AddSprite(unsigned int, float, float, unsigned int, EBox2 const*, EVec4 const*, EVec2 const*, EVec2 const*, float, EVec2*, unsigned int, unsigned int, EBox2*)
void ESpriteManager::AddSprite(unsigned int a0, float a1, float a2, unsigned int a3, const EBox2 *box2, const EVec4 *vec4, const EVec2 *vec2, const EVec2 *vec2_2, float a8, EVec2 *vec2_3, unsigned int a10, unsigned int a11, int a12)
{
    int v223;
    float v198;
    float v194;
    int v190;
    float v148;
    float v144;
    float v140;
    float v106;
    int v102;
    S12 v96;
    S16 v85;
    float v80;
    int v43;
    A64 v38;
    A64 v34;
    S12 v24;
    S16 v19;
    int v8;
    A64 v157;
    S8 v153;
    S8 v117;
    S8 v113;
    S16 v94;
    int v93;
    float v92;
    float v91;
    int v83;
    int v70;
    int v59;
    int v45;
    float v39;
    int v28;
    float v26;
    int v21;
    int v11;
    int v5;

    if (a0 == 0 || (vec4 != 0 && *(float *)((int)vec4 + 12) == 0.0f)) {
        return;
    }
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(a0, *(unsigned int *)&v11, *(unsigned int *)&v5);
    v26 = (float)(unsigned int)(v11);
    v39 = (float)(unsigned int)(v5);
    if (a1 >= 6.4e+02f || a1 + v26 <= 0.0f || a2 >= 4.8e+02f || a2 + v39 <= 0.0f) {
        return;
    }
    v45 = ((Unk *)m_0)->Func_0047db50();
    if (v45 == 0) {
        return;
    }
    v59 = ((Unk *)m_0)->Func_0047ddc0(v45);
    *(int *)(v59 + 4) = a0;
    *(int *)(v59 + 12) = a3;
    *(S16 *)(v59 + 20) = *(S16 *)box2;
    if (vec4 != 0) {
        v70 = Func_0041c510((int)vec4);
    } else {
        v70 = -1;
    }
    *(int *)(v59 + 16) = v70;
    *(int *)(v59 + 68) = a10;
    *(int *)(v59 + 8) = a11;
    v83 = v59 + 20;
    v91 = KD(*(float *)(v83 + 8)) - *(float *)v83;
    *(int *)&v91 = *(int *)&v91 & 0x7fffffff;
    v92 = v26 * v91;
    v93 = v59 + 20;
    *(float *)((int)&v94 + 12) = KD(*(float *)(v93 + 12)) - *(float *)(v93 + 4);
    *(int *)((int)&v94 + 12) = *(int *)((int)&v94 + 12) & 0x7fffffff;
    *(float *)((int)&v94 + 8) = v39 * *(float *)((int)&v94 + 12);
    (*(float *)&v94) = a1;
    *(float *)((int)&v94 + 4) = *(float *)((int)&v94 + 8) + a2;
    ((Memb<36, S8> *)v59)->Set(*(S8 *)&v94);
    (*(float *)&v113) = v92 + a1;
    *(float *)((int)&v113 + 4) = *(float *)((int)&v94 + 8) + a2;
    ((Memb<44, S8> *)v59)->Set(*(S8 *)&v113);
    (*(float *)&v117) = a1;
    *(float *)((int)&v117 + 4) = a2;
    ((Memb<52, S8> *)v59)->Set(*(S8 *)&v117);
    (*(float *)&v153) = v92 + a1;
    *(float *)((int)&v153 + 4) = a2;
    ((Memb<60, S8> *)v59)->Set(*(S8 *)&v153);
    if ((((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureFlags(a0) & 4)) {
        *(float *)(v59 + 20) = *(float *)(v59 + 20) * v26;
        *(float *)(v59 + 28) = *(float *)(v59 + 28) * v26;
        *(float *)(v59 + 24) = *(float *)(v59 + 24) * v39;
        *(float *)(v59 + 32) = *(float *)(v59 + 32) * v39;
    }
    if (vec2_3 != 0) {
        *(float *)(v59 + 56) = (1.0f - *(float *)((int)vec2_3 + 4)) * v39 + *(float *)(v59 + 56);
        *(float *)(v59 + 64) = (1.0f - *(float *)((int)vec2_3 + 4)) * v39 + *(float *)(v59 + 64);
        *(float *)(v59 + 60) = *(float *)(v59 + 60) - (1.0f - *(float *)vec2_3) * v26;
        *(float *)(v59 + 44) = *(float *)(v59 + 44) - (1.0f - *(float *)vec2_3) * v26;
        *(float *)(v59 + 32) = 1.0f - *(float *)((int)vec2_3 + 4) + *(float *)(v59 + 32);
        *(float *)(v59 + 28) = *(float *)(v59 + 28) - (1.0f - *(float *)vec2_3);
    }
    memcpy((void *)&v157, (void *)&g_7933e0_c, 64);
    if (vec2 != 0) {
        if ((a10 & 2)) {
            v8 = (int)vec2;
        } else {
            *(float *)((int)&v19 + 12) = *(float *)vec2 + a1;
            *(float *)((int)&v19 + 8) = *(float *)((int)vec2 + 4) + a2;
            (*(float *)&v19) = *(float *)((int)&v19 + 12);
            *(float *)((int)&v19 + 4) = *(float *)((int)&v19 + 8);
            v8 = (int)&v19;
        }
        *(int *)((int)&v24 + 8) = v8;
        *(S8 *)&v24 = *(S8 *)*(int *)((int)&v24 + 8);
        ((Unk *)&v157)->Func_0047e110((*(float *)&v24), *(float *)((int)&v24 + 4), 0.0f);
        if (vec2_2 != 0) {
            ((Unk *)&v157)->Func_0043c020(*(float *)vec2_2, *(float *)((int)vec2_2 + 4), 1.0f);
        }
        if (a8 != 0.0f && a8 != 0.0f) {
            memcpy((void *)&v157, (void *)K(((Unk *)&v157)->Func_00433e50((int)&v38, Func_00692220((int)&v34, a8))), 64);
        }
        ((Unk *)&v157)->Func_0047e110(-(*(float *)&v24), -*(float *)((int)&v24 + 4), 0.0f);
        v43 = 0;
        for (; v43 < 4; v43 = v43 + 1) {
            v80 = *(float *)(v59 + v43 * 8 + 36);
            *(float *)((int)&v85 + 12) = *(float *)(v59 + v43 * 8 + 40);
            (*(float *)&v85) = v80;
            *(float *)((int)&v85 + 4) = *(float *)((int)&v85 + 12);
            *(float *)((int)&v85 + 8) = 0.0f;
            ((Unk *)&v157)->Func_004136d0((int)&v96, (int)&v85);  // EMat4::TransformPoint
            v102 = v59 + v43 * 8 + 36;
            v106 = (*(float *)&v96);
            v140 = *(float *)((int)&v96 + 4);
            *(float *)v102 = v106;
            *(float *)(v102 + 4) = v140;
        }
    }
    if (a12 != 0) {
        v144 = *(float *)(v59 + 36);
        v148 = *(float *)(v59 + 40);
        v190 = 1;
        for (; (unsigned int)v190 < 4; v190 = v190 + 1) {
            if (*(float *)(v59 + v190 * 8 + 36) < v144) {
                v144 = *(float *)(v59 + v190 * 8 + 36);
            }
            if (*(float *)(v59 + v190 * 8 + 40) < v148) {
                v148 = *(float *)(v59 + v190 * 8 + 40);
            }
        }
        *(float *)a12 = v144;
        *(float *)(a12 + 4) = v148;
        v194 = *(float *)(v59 + 36);
        v198 = *(float *)(v59 + 40);
        v223 = 1;
        for (; (unsigned int)v223 < 4; v223 = v223 + 1) {
            if (*(float *)(v59 + v223 * 8 + 36) > v194) {
                v194 = *(float *)(v59 + v223 * 8 + 36);
            }
            if (*(float *)(v59 + v223 * 8 + 40) > v198) {
                v198 = *(float *)(v59 + v223 * 8 + 40);
            }
        }
        *(float *)(a12 + 8) = v194;
        *(float *)(a12 + 12) = v198;
    }
}

// ESpriteManager::DrawAll(EVec2 const*, EVec2 const*)
int ESpriteManager::DrawAll(const EVec2 *vec2, const EVec2 *vec2_2)
{
    S8 v194;
    int v148;
    int v144;
    int v140;
    int v106;
    int v102;
    int v96;
    int v85;
    int v80;
    S24 v43;
    int v38;
    S36 v34;
    unsigned char v24;
    float v19;
    float v8;
    int v157;
    S24 v153;
    int v117;
    unsigned char v113;
    unsigned char v94;
    unsigned char v93;
    unsigned char v92;
    S40 v91;
    S60 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    float v28;
    float v26;
    int v21;
    int v11;
    unsigned short v5;

    ((ERenderProfileZone *)&v24)->Construct("Draw Sprites", *(const EVec4 *)&g_786b68_c);
    if (m_c == 0) {
        return ((ERenderProfileZone *)&v24)->Destruct();
    }
    v157 = 6;
    v11 = 0x154;
    v21 = 0x7f8;
    v5 = 0;
    ((Unk *)&v153)->Func_004021c0();
    v117 = 1;
    v113 = 0;
    v94 = 0;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((ERenderState *)&v153);
    v19 = 1.0f;
    v8 = 1.0f;
    v59 = g_7952b0;
    v45 = g_7952b4;
    v28 = 6.4e+02f;
    v26 = 4.8e+02f;
    if (vec2 != 0) {
        *(S8 *)&v59 = *(S8 *)vec2;
    }
    if (vec2_2 != 0) {
        *(__int64 *)&v194 = *(__int64 *)vec2_2;
        v19 = v19 * *(float *)&v194;
        v8 = v8 * *(float *)((int)&v194 + 4);
    }
    ((GameApp *)g_78bc20)->SetShaderSpriteBlit(*(const EVec2 *)&v19, *(const EVec2 *)&v59, *(const EVec2 *)&v28);
    ((Unk *)&v85)->Func_00402100();
    v38 = 3;
    v70 = 0;
    v39 = 0;
    v96 = 0;
    for (; v96 < m_c; v96 = v96 + 1) {
        v102 = ((Unk *)m_0)->Func_0047ddc0(((int *)m_4)[v96]);
        v39 = v39 + 1;
        if (*(int *)(v102 + 8) != 0) {
            Func_0047d980(v102);
            v70 = v96 + 1;
            v39 = 0;
            continue;
        }
        if (*(float *)(v102 + 28) > 1.0f || *(float *)(v102 + 32) > 1.0f || *(float *)(v102 + 20) < -1.0f || *(float *)(v102 + 24) < -1.0f) {
            v38 = 1;
        } else {
            v38 = 3;
        }
        v106 = v96 < m_c - 1 ? ((Unk *)m_0)->Func_0047ddc0(((int *)(m_4 + 4))[v96]) : 0;
        if (v106 == 0 || *(int *)(v106 + 4) != *(int *)(v102 + 4) || *(int *)(v106 + 8) != 0 || (*(int *)(v102 + 68) & 1) != (*(int *)(v106 + 68) & 1) || v38 == 1) {
            v148 = v39 << 2;
            v144 = v148 * 6;
            v140 = v144 / 0x7f8 + 1;
            v80 = *(int *)(v102 + 4);
            ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetTextureStages((ETextureStageState *)&v85, 1);
            if ((*(int *)(v102 + 68) & 1)) {
                ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetVertexShader(*(int *)(g_78bc20 + 0x802c));
            }
            ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DrawUnindexedVertexBuffers((VBDRAWMODE)3, 1, (unsigned int *)((int)this + m_20 * 4 + 20), v39 * 6, v70 * 6);
            if ((*(int *)(v102 + 68) & 1)) {
                ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetVertexShader(*(int *)(g_78bc20 + 0x7fb8));
            }
            v70 = v96 + 1;
            v39 = 0;
        }
    }
    return ((ERenderProfileZone *)&v24)->Destruct();
}

// ESpriteManager::ResetFrame()
void ESpriteManager::ResetFrame()
{
    ((Unk *)m_0)->Func_0047dd20();
    m_10 = m_c;
    m_c = 0;
}

// ESpriteManager::RestoreSize()
bool ESpriteManager::RestoreSize()
{
    return ((Unk *)m_0)->Func_0047df30(0);
}

void Class_0047d510::Func_0047d980(int a0)
{
}

int Func_0047d990(int a0, int a1)
{
    int v11;
    int v5;

    v5 = a0;
    v11 = a1;
    if (*(int *)(v5 + 12) != *(int *)(v11 + 12)) {
        return (int)((unsigned int)*(int *)(v5 + 12) > (unsigned int)*(int *)(v11 + 12));
    } else {
        return (int)((unsigned int)*(int *)(v5 + 4) > (unsigned int)*(int *)(v11 + 4));
    }
}

int Class_0047d9e0::Func_0047d9e0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 72, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 72 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_0047dab0::Func_0047dab0()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 72 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 72) {
            if (Bool((int)(*(int *)v11 != 0)) && (K(0) & 1)) {
                _aligned_free((void *)v11);
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_0047db50::Func_0047db50()
{
    int v91;
    S8 v83;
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
        v39 = (int)_aligned_malloc(v26 * 72, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 72);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 72 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 72 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 72) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? ((Unk *)v59)->Func_0047e1d0() : 0;
        v91 = m_24;
        m_24 = m_24 + 1;
        *(int *)v11 = K(v91 << 16 | v5 & 0xffff);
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

void Class_0047dd20::Func_0047dd20()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = v5 * 72 + m_18;
    for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 72) {
        if (Bool((int)(*(int *)v11 != 0))) {
            *(int *)v11 = 0;
            if ((K(0) & 1)) {
                _aligned_free((void *)v11);
            }
        }
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
}

int Class_0047ddc0::Func_0047ddc0(int a0)
{
    int v5;

    v5 = Func_0047df60(a0);
    return v5;
}

void Class_0047ddc0::Func_0047ddf0(int a0, int a1, int a2)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (a1 < 14) {
        v5 = 1;
    } else {
        if (a1 > 0x7354) {
            v5 = 0xcd0;
        } else {
            v5 = 1;
            while (v5 < a1) {
                v5 = v5 * 3 + 1;
            }
            v5 = v5 / 3;
            v5 = v5 / 3;
        }
    }
    while (v5 > 0) {
        v11 = v5;
        for (; v11 < a1; v11 = v11 + 1) {
            v26 = ((int *)a0)[v11];
            v21 = Func_0047ddc0(v26);
            v28 = 0;
            v28 = v11 - v5;
            for (; v28 >= 0; v28 = v28 - v5) {
                v39 = Func_0047ddc0(((int *)a0)[v28]);
                if (!(unsigned char)((int (*)(int, int))a2)(v39, v21)) {
                    break;
                }
                ((int *)a0)[v28 + v5] = ((int *)a0)[v28];
            }
            ((int *)a0)[v28 + v5] = v26;
        }
        v5 = v5 / 3;
    }
}

bool Class_0047df30::Func_0047df30(unsigned char a0)
{
    return Func_0047dfa0(m_1c, a0);
}

int Class_0047ddc0::Func_0047df60(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 72 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

bool Class_0047df30::Func_0047dfa0(int a0, unsigned char a1)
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
    v21 = v5 * 72 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v21 = v21 + 72) {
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
    v28 = (int)_aligned_malloc(a0 * 72, 16);
    v11 = v28;
    if (v11 != 0) {
        Func_006ed156(v11, m_18, (m_14 + 1) * 72);  // msvcr90.dll!memcpy
        v39 = m_18;
        _aligned_free((void *)v39);
        m_18 = v11;
        v26 = m_14 + 1;
        for (; v26 < a0; v26 = v26 + 1) {
            *(int *)(v26 * 72 + m_18) = 0;
        }
        m_c = a0;
    }
    return true;
}

void Class_00433e50::Func_0047e110(float a0, float a1, float a2)
{
    m_30 = m_0 * a0 + m_10 * a1 + m_20 * a2 + m_30;
    m_34 = m_4 * a0 + m_14 * a1 + m_24 * a2 + m_34;
    m_38 = m_8 * a0 + m_18 * a1 + m_28 * a2 + m_38;
    m_3c = m_c * a0 + m_1c * a1 + m_2c * a2 + m_3c;
}

int Class_0047e1d0::Func_0047e1d0()
{
    int v11;
    int v5;

    v11 = 4;
    v5 = (int)this + 36;
    while ((v11 = v11 - 1) >= 0) {
        v5 = v5 + 8;
    }
    Func_006ed06e((int)this, 0, 72);  // msvcr90.dll!memset
    return (int)this;
}
