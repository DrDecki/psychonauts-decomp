// First pass, RenderPatch.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S36 { int m[9]; };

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

    int m_0;
    int m_4;
    int m_8;
};

class ERenderer : public Unk {
public:
    int CreateVertexBuffer(int, int, int, const char *);
    int DeleteVertexBuffer(unsigned int);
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
