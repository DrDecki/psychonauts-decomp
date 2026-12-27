// First pass, Text3D.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };

__declspec(align(16)) struct A64 { int m[16]; };

struct N4 {
    char m[4];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

// globals, named after their address
extern char g_7933e0_c;
extern int g_78bc20;

struct D_0047f470 {
    ~D_0047f470();
    void operator delete(void *p) { _aligned_free(p); }
};

// member functions of any class
struct Unk {
    int Func_004136d0(int, int);
    int Func_00433e50(int, int);
    int Func_0047e110(float, float, float);
    bool Func_0047f350();
    int Func_0047f3a0(const char *, int, int, int);
    int Func_0047f3a0(int, int, int, int);
    void Func_0047f470();
    int Func_0047f510();
    void Func_0047f6e0();
    int Func_0047f780(int);
    void Func_0047f7b0(int, int, int);
    bool Func_0047f8f0(int);
    bool Func_0047f8f0(unsigned char);
    int Func_0047f920(int);
    bool Func_0047f960(int, int);
    bool Func_0047f960(int, unsigned char);
    int Func_0047fad0();
    int Func_0069bde0(int);
};

int Func_0041c510(int);
int Func_0047f370();
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);

class Class_0047f350 : public Unk {
public:
    bool Func_0047f350();

    int m_0;
};

class Class_0047f3a0 : public Unk {
public:
    int Func_0047f3a0(int a0, int a1, int a2, int a3);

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

class Class_0047f470 : public Unk {
public:
    void Func_0047f470();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_0047f510 : public Unk {
public:
    int Func_0047f510();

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

class Class_0047f6e0 : public Unk {
public:
    void Func_0047f6e0();

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
};

class Class_0047f780 : public Unk {
public:
    int Func_0047f780(int a0);
    void Func_0047f7b0(int a0, int a1, int a2);
    int Func_0047f920(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_0047f8f0 : public Unk {
public:
    bool Func_0047f8f0(unsigned char a0);
    bool Func_0047f960(int a0, unsigned char a1);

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

class Class_0047fad0 : public Unk {
public:
    int Func_0047fad0();
};

class ERenderer : public Unk {
public:
    int GetTextureDimensions(unsigned int, unsigned int &, unsigned int &);
    int GetTextureFlags(unsigned int);
};

class EText3DManager : public Unk {
public:
    int Construct();
    void Destruct();
    void AddChar(unsigned int a0, float a1, float a2, float a3, const EBox2 *box2, const EVec4 *vec4, const EVec3 *vec3, const EVec3 *vec3_2, const EEuler *euler, const EMat4 *mat4);
    void PreprocessAll();
    void ResetFrame();
    static int RestoreSize(int a0, int a1);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

// EText3DManager::EText3DManager()
int EText3DManager::Construct()
{
    int v5;

    m_4 = 0;
    m_8 = 0;
    m_c = 0;
    v5 = (int)_aligned_malloc(48, 16);
    m_0 = v5 != 0 ? ((Unk *)v5)->Func_0047f3a0("Text3D", 128, 1, 19) : 0;
    return (int)this;
}

// EText3DManager::~EText3DManager()
void EText3DManager::Destruct()
{
    delete (D_0047f470 *)m_0;
    m_0 = 0;
    _aligned_free((void *)Slot(m_4));
    m_4 = 0;
}

// EText3DManager::AddChar(unsigned int, float, float, float, EBox2 const*, EVec4 const*, EVec3 const*, EVec3 const*, EEuler const*, EMat4 const*)
void EText3DManager::AddChar(unsigned int a0, float a1, float a2, float a3, const EBox2 *box2, const EVec4 *vec4, const EVec3 *vec3, const EVec3 *vec3_2, const EEuler *euler, const EMat4 *mat4)
{
    S12 v140;
    S16 v106;
    float v102;
    float v96;
    A64 v85;
    A64 v80;
    A64 v43;
    A64 v38;
    int v34;
    S12 v24;
    S12 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    S16 v117;
    float v113;
    float v94;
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

    if (a0 == 0) {
        return;
    }
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(a0, *(unsigned int *)&v11, *(unsigned int *)&v5);
    v26 = (float)(unsigned int)(v11);
    v39 = (float)(unsigned int)(v5);
    v45 = ((Unk *)m_0)->Func_0047f510();
    if (v45 == 0) {
        return;
    }
    v59 = ((Unk *)m_0)->Func_0047f780(v45);
    *(int *)(v59 + 4) = a0;
    *(S16 *)(v59 + 12) = *(S16 *)box2;
    if (vec4 != 0) {
        v70 = Func_0041c510((int)vec4);
    } else {
        v70 = -1;
    }
    *(int *)(v59 + 8) = v70;
    v83 = v59 + 12;
    v91 = KD(*(float *)(v83 + 8)) - *(float *)v83;
    *(int *)&v91 = *(int *)&v91 & 0x7fffffff;
    v92 = v26 * v91;
    v93 = v59 + 12;
    v94 = KD(*(float *)(v93 + 12)) - *(float *)(v93 + 4);
    *(int *)&v94 = *(int *)&v94 & 0x7fffffff;
    v113 = v39 * v94;
    if (vec3_2 != 0) {
        *(int *)((int)&v117 + 12) = (int)vec3_2;
    } else {
        (*(float *)&v117) = 1.0f;
        *(float *)((int)&v117 + 4) = 1.0f;
        *(float *)((int)&v117 + 8) = 1.0f;
        *(int *)((int)&v117 + 12) = (int)&v117;
    }
    *(S12 *)&v153 = *(S12 *)Slot(*(int *)((int)&v117 + 12));
    (*(float *)&v157) = a1;
    *(float *)((int)&v157 + 4) = a2;
    *(float *)((int)&v157 + 8) = a3;
    *(S12 *)(v59 + 28) = *(S12 *)&v157;
    (*(float *)&v8) = (*(float *)&v153) * v92 + a1;
    *(float *)((int)&v8 + 4) = a2;
    *(float *)((int)&v8 + 8) = a3;
    *(S12 *)(v59 + 40) = *(S12 *)&v8;
    (*(float *)&v19) = a1;
    *(float *)((int)&v19 + 4) = *(float *)((int)&v153 + 4) * v113 + a2;
    *(float *)((int)&v19 + 8) = a3;
    *(S12 *)(v59 + 52) = *(S12 *)&v19;
    (*(float *)&v24) = (*(float *)&v153) * v92 + a1;
    *(float *)((int)&v24 + 4) = *(float *)((int)&v153 + 4) * v113 + a2;
    *(float *)((int)&v24 + 8) = a3;
    *(S12 *)(v59 + 64) = *(S12 *)&v24;
    if ((((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureFlags(a0) & 4)) {
        *(float *)(v59 + 12) = *(float *)(v59 + 12) * v26;
        *(float *)(v59 + 20) = *(float *)(v59 + 20) * v26;
        *(float *)(v59 + 16) = *(float *)(v59 + 16) * v39;
        *(float *)(v59 + 24) = *(float *)(v59 + 24) * v39;
    }
    if (vec3 != 0) {
        v34 = 0;
        memcpy((void *)&v38, (void *)&g_7933e0_c, 64);
        ((Unk *)&v38)->Func_0047e110(*(float *)vec3, *(float *)((int)vec3 + 4), *(float *)((int)vec3 + 8));
        ((Unk *)euler)->Func_0069bde0((int)&v43);
        memcpy((void *)&v38, (void *)K(((Unk *)&v38)->Func_00433e50((int)&v80, (int)&v43)), 64);
        ((Unk *)&v38)->Func_0047e110(-*(float *)vec3, -*(float *)((int)vec3 + 4), -*(float *)((int)vec3 + 8));
        if (mat4 != 0) {
            memcpy((void *)&v38, (void *)K(((Unk *)mat4)->Func_00433e50((int)&v85, (int)&v38)), 64);
        }
        v34 = 0;
        for (; v34 < 4; v34 = v34 + 1) {
            v96 = *(float *)(v59 + v34 * 12 + 28);
            v102 = *(float *)(v59 + v34 * 12 + 32);
            *(float *)((int)&v106 + 12) = *(float *)(v59 + v34 * 12 + 36);
            (*(float *)&v106) = v96;
            *(float *)((int)&v106 + 4) = v102;
            *(float *)((int)&v106 + 8) = *(float *)((int)&v106 + 12);
            ((Unk *)&v38)->Func_004136d0((int)&v140, (int)&v106);  // EMat4::TransformPoint
            *(float *)(v59 + v34 * 12 + 28) = (*(float *)&v140);
            *(float *)(v59 + v34 * 12 + 32) = *(float *)((int)&v140 + 4);
            *(float *)(v59 + v34 * 12 + 36) = *(float *)((int)&v140 + 8);
        }
    }
}

// EText3DManager::PreprocessAll()
void EText3DManager::PreprocessAll()
{
    int v21;
    int v11;
    int v5;

    if (*(int *)(m_0 + 16) == 0) {
        return;
    }
    if (m_4 == 0 || (unsigned int)*(int *)(m_0 + 12) > 1) {
        v21 = m_4;
        _aligned_free((void *)v21);
        m_4 = 0;
        m_4 = K((int)new N4[*(int *)(m_0 + 12)]);
    }
    m_8 = 0;
    v5 = 0;
    v11 = Elem<24, 76>(m_0, v5);
    for (; v5 <= *(int *)(m_0 + 20); v5 = v5 + 1, v11 = v11 + 76) {
        if (Bool((int)(*(int *)v11 != 0))) {
            ((int *)m_4)[m_8] = *(int *)v11;
            m_8 = m_8 + 1;
        }
    }
    ((Unk *)m_0)->Func_0047f7b0(m_4, m_8, (int)&Func_0047f370);  // EText3DManager::RestoreSize()
}

// EText3DManager::ResetFrame()
void EText3DManager::ResetFrame()
{
    ((Unk *)m_0)->Func_0047f6e0();
    m_8 = 0;
    m_c = 0;
}

bool Class_0047f350::Func_0047f350()
{
    return ((Unk *)m_0)->Func_0047f8f0(0);
}

// EText3DManager::RestoreSize()
int EText3DManager::RestoreSize(int a0, int a1)
{
    int v11;
    int v5;

    v5 = a0;
    v11 = a1;
    return (int)((unsigned int)*(int *)(v5 + 4) > (unsigned int)*(int *)(v11 + 4));
}

int Class_0047f3a0::Func_0047f3a0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 76, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 76 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_0047f470::Func_0047f470()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 76 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 76) {
            if (Bool((int)(*(int *)v11 != 0)) && (K(0) & 1)) {
                _aligned_free((void *)v11);
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_0047f510::Func_0047f510()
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
        v39 = (int)_aligned_malloc(v26 * 76, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 76);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 76 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 76 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 76) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? ((Unk *)v59)->Func_0047fad0() : 0;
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

void Class_0047f6e0::Func_0047f6e0()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = v5 * 76 + m_18;
    for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 76) {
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

int Class_0047f780::Func_0047f780(int a0)
{
    int v5;

    v5 = Func_0047f920(a0);
    return v5;
}

void Class_0047f780::Func_0047f7b0(int a0, int a1, int a2)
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
            v21 = Func_0047f780(v26);
            v28 = 0;
            v28 = v11 - v5;
            for (; v28 >= 0; v28 = v28 - v5) {
                v39 = Func_0047f780(((int *)a0)[v28]);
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

bool Class_0047f8f0::Func_0047f8f0(unsigned char a0)
{
    return Func_0047f960(m_1c, a0);
}

int Class_0047f780::Func_0047f920(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 76 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

bool Class_0047f8f0::Func_0047f960(int a0, unsigned char a1)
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
    v21 = v5 * 76 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v21 = v21 + 76) {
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
    v28 = (int)_aligned_malloc(a0 * 76, 16);
    v11 = v28;
    if (v11 != 0) {
        Func_006ed156(v11, m_18, (m_14 + 1) * 76);  // msvcr90.dll!memcpy
        v39 = m_18;
        _aligned_free((void *)v39);
        m_18 = v11;
        v26 = m_14 + 1;
        for (; v26 < a0; v26 = v26 + 1) {
            *(int *)(v26 * 76 + m_18) = 0;
        }
        m_c = a0;
    }
    return true;
}

int Class_0047fad0::Func_0047fad0()
{
    int v11;
    int v5;

    v11 = 4;
    v5 = (int)this + 28;
    while ((v11 = v11 - 1) >= 0) {
        *(float *)(v5 + 8) = 0.0f;
        *(float *)(v5 + 4) = 0.0f;
        *(float *)v5 = 0.0f;
        v5 = v5 + 12;
    }
    Func_006ed06e((int)this, 0, 76);  // msvcr90.dll!memset
    return (int)this;
}
