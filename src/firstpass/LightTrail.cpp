// First pass, LightTrail.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };

// globals, named after their address
extern char g_783290_c;

struct D_0042e890 {
    ~D_0042e890();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0042fbf0 {
    ~D_0042fbf0();
    void operator delete(void *p) { _aligned_free(p); }
};

// member functions of any class
struct Unk {
    int Func_00413970();
    int Func_0042e890();
    void Func_0042efd0();
    int Func_0042fa50(int);
    int Func_0042fae0(int);
    int Func_0042fb20(const char *, int, int, int);
    int Func_0042fb20(int, int, int, int);
    void Func_0042fbf0();
    void Func_0042fe60();
    int Func_0042ff10(int);
    void Func_0042ff40(int, int, int);
    int Func_00430080(int);
    int Func_004300c0(int, int);
    int Func_00430130();
};

bool Func_0042f980(int, int);

class Class_0042efd0 : public Unk {
public:
    void Func_0042efd0();

    int m_0;
};

class Class_0042fae0 : public Unk {
public:
    int Func_0042fae0(int a0);

    int m_0;
    int m_4;
};

class Class_0042fb20 : public Unk {
public:
    int Func_0042fb20(int a0, int a1, int a2, int a3);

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

class Class_0042fbf0 : public Unk {
public:
    void Func_0042fbf0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_0042fe60 : public Unk {
public:
    void Func_0042fe60();

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
};

class Class_0042ff10 : public Unk {
public:
    int Func_0042ff10(int a0);
    void Func_0042ff40(int a0, int a1, int a2);
    int Func_00430080(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_004300c0 : public Unk {
public:
    int Func_004300c0(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00430130 : public Unk {
public:
    int Func_00430130();
};

class ELightTrail : public Unk {
public:
    int Construct();
    void Destruct();

    char pad0[0x4];
    int m_4;
    int m_8;
    int m_c;
    char pad10[0x8];
    int m_18;
    char pad1c[0x4];
    float m_20;
    float m_24;
    int m_28;
    char pad2c[0x4];
    int m_30;
};

class ELightTrailManager : public Unk {
public:
    int Construct();
    void Destruct();
    int DrawAll();
    void DrawTrail(int a0);
    int GetMemUsage();

    int m_0;
    int m_4;
};

class ERenderProfileZone : public Unk {
public:
    int Construct(const char *, int);
    int Destruct();
};

// ELightTrail::ELightTrail()
int ELightTrail::Construct()
{
    S8 v5;

    m_4 = 0;
    m_8 = 0;
    m_c = 0;
    m_18 = 0;
    m_20 = 1.0f;
    m_24 = 1.0f;
    m_28 = -1;
    m_30 = 0;
    ((Unk *)((int)this + 56))->Func_00413970();
    return (int)this;
}

// ELightTrail::~ELightTrail()
void ELightTrail::Destruct()
{
    int v21;
    int v11;
    int v5;

    if (m_4 != 0) {
        v5 = 0;
        for (; v5 < m_8; v5 = v5 + 1) {
            v11 = ((int *)m_4)[v5];
            _aligned_free((void *)v11);
            ((int *)m_4)[v5] = 0;
        }
    }
    v21 = m_4;
    _aligned_free((void *)v21);
    m_4 = 0;
}

// ELightTrailManager::ELightTrailManager()
int ELightTrailManager::Construct()
{
    int v11;
    int v5;

    v5 = (int)_aligned_malloc(48, 16);
    m_0 = v5 != 0 ? ((Unk *)v5)->Func_0042fb20("Light Trails", 64, 0, 23) : 0;
    v11 = (int)_aligned_malloc(0x100, 16);
    m_4 = v11;
    return (int)this;
}

// ELightTrailManager::~ELightTrailManager()
void ELightTrailManager::Destruct()
{
    delete (D_0042fbf0 *)m_0;
    m_0 = 0;
    _aligned_free((void *)Slot(m_4));
    m_4 = 0;
}

void Class_0042efd0::Func_0042efd0()
{
    ((Unk *)m_0)->Func_0042fe60();
}

bool Func_0042f980(int a0, int a1)
{
    int v11;
    int v5;

    v11 = a0;
    v5 = a1;
    if (*(float *)(v11 + 80) > *(float *)(v5 + 80)) {
        return true;
    } else {
        return false;
    }
}

// ELightTrailManager::DrawAll()
int ELightTrailManager::DrawAll()
{
    unsigned char v21;
    int v11;
    int v5;

    ((ERenderProfileZone *)&v21)->Construct("Draw Trails", (int)&g_783290_c);
    v11 = 0;
    v5 = Elem<24, 84>(m_0, v11);
    for (; v11 <= *(int *)(m_0 + 20); v11 = v11 + 1, v5 = v5 + 84) {
        if (!Bool((int)(*(int *)v5 != 0))) {
            continue;
        }
        Func_0042fa50(v5);  // ELightTrailManager::DrawTrail(ELightTrail*)
    }
    return ((ERenderProfileZone *)&v21)->Destruct();
}

// ELightTrailManager::DrawTrail(ELightTrail*)
void ELightTrailManager::DrawTrail(int a0)
{
}

// ELightTrailManager::GetMemUsage()
int ELightTrailManager::GetMemUsage()
{
    int v21;
    int v11;
    int v5;

    v11 = 0x1500;
    v21 = 0;
    v5 = Elem<24, 84>(m_0, v21);
    for (; v21 <= *(int *)(m_0 + 20); v21 = v21 + 1, v5 = v5 + 84) {
        if (!Bool((int)(*(int *)v5 != 0))) {
            continue;
        }
        v11 = *(int *)(v5 + 12) * 12 + v11;
    }
    return v11;
}

int Class_0042fae0::Func_0042fae0(int a0)
{
    int v5;

    if (a0 < *(int *)(m_0 + 16)) {
        v5 = ((Unk *)m_0)->Func_0042ff10(((int *)m_4)[a0]);
        return v5;
    } else {
        return 0;
    }
}

int Class_0042fb20::Func_0042fb20(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 84, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 84 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_0042fbf0::Func_0042fbf0()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 84 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 84) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((D_0042e890 *)v11)->~D_0042e890();
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

void Class_0042fe60::Func_0042fe60()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = v5 * 84 + m_18;
    for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 84) {
        if (Bool((int)(*(int *)v11 != 0))) {
            *(int *)v11 = 0;
            ((D_0042e890 *)v11)->~D_0042e890();
        }
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
}

int Class_0042ff10::Func_0042ff10(int a0)
{
    int v5;

    v5 = Func_00430080(a0);
    return v5;
}

void Class_0042ff10::Func_0042ff40(int a0, int a1, int a2)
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
            v21 = Func_0042ff10(v26);
            v28 = 0;
            v28 = v11 - v5;
            for (; v28 >= 0; v28 = v28 - v5) {
                v39 = Func_0042ff10(((int *)a0)[v28]);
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

int Class_0042ff10::Func_00430080(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 84 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_004300c0::Func_004300c0(int a0, int a1)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = *(float *)a1 * m_0;
    v21 = *(float *)(a1 + 4) * m_4;
    v11 = *(float *)(a1 + 8) * m_8;
    v5 = *(float *)(a1 + 12) * m_c;
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

int Class_00430130::Func_00430130()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = 2;
    v5 = (int)this;
    while ((v11 = v11 - 1) >= 0) {
        *(float *)(v5 + 8) = 0.0f;
        *(float *)(v5 + 4) = 0.0f;
        *(float *)v5 = 0.0f;
        v5 = v5 + 12;
    }
    v26 = 2;
    v21 = (int)this + 24;
    while ((v26 = v26 - 1) >= 0) {
        *(float *)(v21 + 8) = 0.0f;
        *(float *)(v21 + 4) = 0.0f;
        *(float *)v21 = 0.0f;
        v21 = v21 + 12;
    }
    return (int)this;
}
