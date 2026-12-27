// First pass, Sprite.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };

// globals, named after their address
extern int g_78bc20;

struct D_0047dab0 {
    ~D_0047dab0();
    void operator delete(void *p) { _aligned_free(p); }
};

// member functions of any class
struct Unk {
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

int Func_0047d990(int, int);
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

class Class_0047d980 : public Unk {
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

class ERenderer : public Unk {
public:
    int CreateVertexBuffer(int, int, int, const char *);
    int DeleteVertexBuffer(unsigned int);
};

class ESpriteManager : public Unk {
public:
    int Construct();
    void Destruct();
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

void Class_0047d980::Func_0047d980(int a0)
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
