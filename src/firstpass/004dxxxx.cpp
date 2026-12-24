// First pass, functions 0x004d0000 to 0x004dffff.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S52 { int m[13]; };
struct S64 { int m[16]; };

// globals, named after their address
extern char g_708504_c;
extern char g_788ea8_c;
extern char g_7890a8_c;
extern char g_7933e0_c;
extern double g_78ba30_d;
extern float g_708398_f;
extern float g_7083c4_f;
extern float g_788cc0_f_a[];
extern float g_788db0_f_a[];
extern float g_795318_f;
extern float g_79531c_f;
extern float g_795320_f;
extern float g_795324_f;
extern int g_77f2fc_a[];
extern int g_788cb0;
extern int g_788cb8;
extern int g_788cbc;
extern int g_78bc20;

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00418c80(int, int, int, int);
    int Func_00418c90(int, int, int, int);
    int Func_00418cb0(int, int);
    int Func_00445e40(int);
    int Func_0045aaa0(int, float);
    int Func_004702c0(int);
    int Func_004cf510(int, int);
    float Func_004d0340(int, float);
    bool Func_004d06e0(int, int, float, int, int, int, int);
    bool Func_004d0af0(int, float);
    int Func_004d1710(int, int);
    void Func_004d1800(int);
    void Func_004d18f0();
    int Func_004d19d0(int, int, int, float, int);
    int Func_004d1a70(int, int, int, float, int);
    int Func_004d2340(int, int);
    int Func_004d3740();
    void Func_004d37a0();
    void Func_004d37d0(int, int, float, float, float);
    int Func_004d43e0();
    void Func_004d45d0(int);
    int Func_004d4ab0(int);
    int Func_004d4c90(int);
    int Func_004d4cd0(int);
    int Func_004d4d90(int);
    int Func_004d4f10(int, float);
    int Func_004d4f50(int, int);
    int Func_004d4fe0(int);
    int Func_004d5090(int);
    int Func_004d50e0(int);
    int Func_004d5170(int);
    int Func_004d51e0();
    int Func_004d51f0();
    int Func_004d5200(int);
    int Func_004d5230();
    bool Func_004d5330();
    void Func_004d53a0(int, int, int);
    int Func_004d5db0(int);
    int Func_004d5ed0();
    int Func_004d5ee0();
    int Func_004d5ef0();
    int Func_004d5f10(int);
    void Func_004d72b0();
    int Func_004d78a0();
    bool Func_004d78c0(int);
    void Func_004da060(int);
    bool Func_004da2e0(int);
    void Func_004da990(int);
    int Func_004db460();
    int Func_004e5c70(int);
    int Func_004e5d70();
    int Func_004e5d90();
    bool Func_004e5f90();
    int Func_004ea580(float);
    int Func_004ea5b0(int, float);
    unsigned char Func_00502170(int, int);
    int Func_005cff20(const char *, int, int, int);
    int Func_00692890(int);
    int Func_00693280(int, int);
    int Func_0069bb70(int);
    int Func_0069f400(int);
    int Func_0069fbf0(int, int);
    int Func_006a12d0(float, float);
};

float Func_00401640(float, float);
int Func_004135c0(int, float, int);
int Func_004d0d90(int);
void Func_004d0da0(int);
int Func_004d0db0();
void Func_004d3590();
void Func_004d3700(int, float);
void Func_004d3720(int, float);
int Func_004d4c10(int, int, int, float, float);
int Func_005cfee0(int, const char *, int, int, int);

class Class_004b7600 : public Unk {
public:
    int Func_004d5170(int a0);
    int Func_004d5db0(int a0);

    int m_0;
    char pad4[0x22c];
    int m_230;
    float m_234;
    float m_238;
    float m_23c;
    float m_240;
    char pad244[0x3c];
    int m_280;
    char pad284[0xc8];
    float m_34c;
    unsigned char m_350;
    char pad351[0x3];
    int m_354;
    char pad358[0x8];
    float m_360;
};

class Class_004cdf80 : public Unk {
public:
    void Func_004d1800(int a0);
    int Func_004db460();

    int m_0;
    int m_4;
    char pad8[0x31c];
    float m_324;
    char pad328[0xc];
    float m_334;
    char pad338[0xc];
    float m_344;
    char pad348[0x110];
    float m_458;
    float m_45c;
};

class Class_004d0340 : public Unk {
public:
    float Func_004d0340(int a0, float a1);

    char pad0[0x15c];
    float m_15c;
    char pad160[0xc];
    float m_16c;
    char pad170[0xc];
    float m_17c;
    char pad180[0xc];
    float m_18c;
};

class Class_004d18f0 : public Unk {
public:
    void Func_004d18f0();

    char pad0[0x210];
    int m_210;
    char pad214[0x268];
    int m_47c;
    int m_480;
    int m_484;
};

class Class_004d19d0 : public Unk {
public:
    int Func_004d19d0(int a0, int a1, int a2, float a3, int a4);
};

class Class_004d1a70 : public Unk {
public:
    int Func_004d1a70(int a0, int a1, int a2, float a3, int a4);
};

class Class_004d2340 : public Unk {
public:
    int Func_004d2340(int a0, int a1);
};

class Class_004d3740 : public Unk {
public:
    int Func_004d3740();

    char pad0[0x4];
    float m_4;
    char pad8[0x14];
    int m_1c;
    int m_20;
    unsigned char m_24;
};

class Class_004d37a0 : public Unk {
public:
    void Func_004d37a0();

    char pad0[0x1c];
    int m_1c;
};

class Class_004d37d0 : public Unk {
public:
    void Func_004d37d0(int a0, int a1, float a2, float a3, float a4);

    char pad0[0x4];
    float m_4;
    char pad8[0x14];
    int m_1c;
    int m_20;
};

class Class_004d43e0 : public Unk {
public:
    int Func_004d43e0();

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_004d45d0 : public Unk {
public:
    void Func_004d45d0(int a0);

    char pad0[0x1c];
    int m_1c;
    int m_20;
};

class Class_004d4ab0 : public Unk {
public:
    int Func_004d4ab0(int a0);
    int Func_004d4c90(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_004d4cd0 : public Unk {
public:
    int Func_004d4cd0(int a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_004d4d90 : public Unk {
public:
    int Func_004d4d90(int a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_004d4f10 : public Unk {
public:
    int Func_004d4f10(int a0, float a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_004d4f50 : public Unk {
public:
    int Func_004d4f50(int a0, int a1);
};

class Class_004d4fe0 : public Unk {
public:
    int Func_004d4fe0(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_004d5090 : public Unk {
public:
    int Func_004d5090(int a0);

    char pad0[0x58];
    float m_58;
    char pad5c[0xc];
    float m_68;
    char pad6c[0xc];
    float m_78;
};

class Class_004d50e0 : public Unk {
public:
    int Func_004d50e0(int a0);

    char pad0[0x324];
    float m_324;
    char pad328[0xc];
    float m_334;
    char pad338[0xc];
    float m_344;
};

class Class_004d53a0 : public Unk {
public:
    void Func_004d53a0(int a0, int a1, int a2);
};

class Class_004d78a0 : public Unk {
public:
    int Func_004d78a0();

    char pad0[0x280];
    int m_280;
};

class Class_004da990 : public Unk {
public:
    void Func_004da990(int a0);

    char pad0[0x280];
    int m_280;
    char pad284[0xd4];
    unsigned char m_358;
    char pad359[0xb];
    float m_364;
    float m_368;
};

class ECanoeControlHandler : public Unk {
public:
    int Func_004d51e0();
    int Func_004d51f0();
    int Func_004d5200(int a0);
    int Func_004d5230();
    bool Func_004d5330();

    int m_0;
};

class ECantileverControlHandler : public Unk {
public:
    int Func_004d5ed0();
    int Func_004d5ee0();
    int Func_004d5ef0();
    int Func_004d5f10(int a0);
    void Func_004d72b0();
    void Func_004da060(int a0);

    char pad0[0x280];
    int m_280;
    char pad284[0x4c];
    unsigned char m_2d0;
};

float Class_004d0340::Func_004d0340(int a0, float a1)
{
    float v5;

    v5 = m_15c * *(float *)a0 + m_16c * *(float *)(a0 + 4) + m_17c * *(float *)(a0 + 8) + m_18c;
    return Func_00401640(a1, v5);
}

int Func_004d0d90(int a0)
{
    return g_77f2fc_a[a0];
}

void Func_004d0da0(int a0)
{
    g_788cb0 = a0;
    a0;
}

int Func_004d0db0()
{
    return g_788cb0;
}

void Class_004cdf80::Func_004d1800(int a0)
{
    int v94;
    int v93;
    int v92;
    int v91;
    S12 v83;
    float v70;
    float v59;
    float v45;
    S16 v39;
    float v28;
    float v26;
    float v21;
    S16 v11;
    S12 v5;

    v70 = m_324;
    v59 = m_334;
    v45 = m_344;
    v28 = v70;
    v26 = v59;
    v21 = v45;
    v92 = ((Unk *)Func_004d1710((int)&v11, ((Unk *)a0)->Func_00401e20((int)&v5, (int)this + 8)))->Func_0069fbf0((int)&v39, (int)&v28);
    v91 = (int)this + 32;
    *(float *)v91 = *(float *)v92;
    *(float *)(v91 + 4) = *(float *)(v92 + 4);
    *(float *)(v91 + 8) = *(float *)(v92 + 8);
    *(float *)(v91 + 12) = *(float *)(v92 + 12);
    v94 = (int)this + 32;
    v93 = (int)this + 0x8f8;
    *(float *)v93 = *(float *)v94;
    *(float *)(v93 + 4) = *(float *)(v94 + 4);
    *(float *)(v93 + 8) = *(float *)(v94 + 8);
    *(float *)(v93 + 12) = *(float *)(v94 + 12);
}

void Class_004d18f0::Func_004d18f0()
{
    if (m_210 != 0 && Bool((int)((*(int *)(m_210 + 100) & 3) != 0))) {
        m_210 = 0;
    }
    if (m_47c != 0 && Bool((int)((*(int *)(m_47c + 100) & 3) != 0))) {
        m_47c = 0;
    }
    if (m_480 != 0 && Bool((int)((*(int *)(m_480 + 100) & 3) != 0))) {
        m_480 = 0;
    }
    if (m_484 != 0 && Bool((int)((*(int *)(m_484 + 100) & 3) != 0))) {
        m_484 = 0;
    }
}

int Class_004d19d0::Func_004d19d0(int a0, int a1, int a2, float a3, int a4)
{
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    if (Func_004d06e0(a1, a2, a3, a4, (int)&v21, 0, 0)) {
        *(S12 *)a0 = *(S12 *)&v21;
        return a0;
    }
    v39 = 1e+09f;
    v28 = 1e+09f;
    v26 = 1e+09f;
    *(float *)a0 = v39;
    *(float *)(a0 + 4) = v28;
    *(float *)(a0 + 8) = v26;
    return a0;
}

int Class_004d1a70::Func_004d1a70(int a0, int a1, int a2, float a3, int a4)
{
    float v93;
    float v92;
    float v91;
    S52 v83;
    S12 v70;
    S12 v59;
    float v45;
    float v39;
    float v28;
    S12 v26;
    int v21;
    S12 v11;
    int v5;

    v5 = 6;
    ((Unk *)a2)->Func_00401e20((int)&v11, a1);
    v21 = 0;
    for (; v21 < 6; v21 = v21 + 1) {
        ((Unk *)a1)->Func_00401dc0((int)&v26, ((Unk *)((Unk *)&v11)->Func_00401e80((int)&v59, (float)v21))->Func_0045aaa0((int)&v70, 5.0f));
        if (Func_004d0af0((int)&v26, a3)) {
            v28 = 0.0f;
            v39 = 0.0f;
            v45 = 0.0f;
            if (Func_004d06e0((int)&v26, a1, a3, a4, (int)&v45, 0, 0)) {
                *(S12 *)a0 = *(S12 *)&v45;
                return a0;
            } else {
                *(S12 *)a0 = *(S12 *)&v26;
                return a0;
            }
        }
    }
    v93 = 1e+09f;
    v92 = 1e+09f;
    v91 = 1e+09f;
    *(float *)a0 = v93;
    *(float *)(a0 + 4) = v92;
    *(float *)(a0 + 8) = v91;
    return a0;
}

int Class_004d2340::Func_004d2340(int a0, int a1)
{
    int v39;
    int v28;
    S12 v26;
    float v21;
    float v11;
    float v5;

    if (a1 == 0) {
        *(float *)a0 = g_795318_f;
        *(float *)(a0 + 4) = g_79531c_f;
        *(float *)(a0 + 8) = g_795320_f;
        *(float *)(a0 + 12) = g_795324_f;
        return a0;
    }
    v39 = *(int *)(a1 + 168);
    v28 = ((Unk *)(v39 + 176))->Func_00692890((int)&v26);
    v21 = *(float *)v28;
    v11 = *(float *)(v28 + 4);
    v5 = *(float *)(v28 + 8);
    ((Unk *)a0)->Func_0069f400((int)&v21);
    return a0;
}

void Func_004d3590()
{
    int v70;
    float v59;
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v5 = 0;
    for (; v5 < 32; v5 = v5 + 1) {
        v28 = (v5 << 4) + (int)&g_788ea8_c;
        v26 = 1e+09f;
        v21 = 1e+09f;
        v11 = 1e+09f;
        *(float *)v28 = v26;
        *(float *)(v28 + 4) = v21;
        *(float *)(v28 + 8) = v11;
        *(float *)((v5 << 4) + 0x788eb4) = 0.0f;
        v70 = v5 * 12 + (int)&g_7890a8_c;
        v59 = 1e+09f;
        v45 = 1e+09f;
        v39 = 1e+09f;
        *(float *)v70 = v59;
        *(float *)(v70 + 4) = v45;
        *(float *)(v70 + 8) = v39;
    }
    g_788cbc = 0;
    g_788cb8 = 0;
}

void Func_004d3700(int a0, float a1)
{
    g_788db0_f_a[a0] = a1;
}

void Func_004d3720(int a0, float a1)
{
    g_788cc0_f_a[a0] = a1;
}

int Class_004d3740::Func_004d3740()
{
    int v5;

    m_4 = 0.0f;
    v5 = (int)this + 8;
    *(float *)v5 = -1.0f;
    *(float *)(v5 + 4) = -1.0f;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0;
    return (int)this;
}

void Class_004d37a0::Func_004d37a0()
{
    int v5;

    v5 = m_1c;
    _aligned_free((void *)v5);
    m_1c = 0;
    this;
}

void Class_004d37d0::Func_004d37d0(int a0, int a1, float a2, float a3, float a4)
{
    int v5;

    m_4 = a2 * g_7083c4_f;
    if (a2 != 0.0f) {
        ((Unk *)((int)this + 8))->Func_006a12d0((float)(a3 / a2), (float)(a4 / a2));
    } else {
        ((Unk *)((int)this + 8))->Func_006a12d0(0.0f, 0.0f);
    }
    m_1c = a0;
    m_20 = a1;
    v5 = 0;
    for (; v5 < m_20; v5 = v5 + 1) {
        *(float *)(m_1c + v5 * 36 + 32) = (float)v5 / (float)(a1 - 1);
    }
    *(float *)(m_1c + (m_20 - 1) * 36 + 32) = 1.0f;
}

int Class_004d43e0::Func_004d43e0()
{
    int v21;
    int v11;
    int v5;

    m_0 = 0.0f;
    m_4 = 0.0f;
    m_8 = 0.0f;
    m_c = 1.0f;
    v5 = (int)this + 16;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 12) = 1.0f;
    v11 = (int)this + 32;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 12) = 1.0f;
    v21 = (int)this + 48;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 12) = 1.0f;
    return (int)this;
}

void Class_004d45d0::Func_004d45d0(int a0)
{
    S24 v83;
    int v70;
    S12 v59;
    float v45;
    S12 v39;
    S12 v28;
    S12 v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < m_20; v5 = v5 + 1) {
        v21 = v5 * 36 + m_1c;
        v11 = (v5 + 1) * 36 + m_1c;
        if (v5 < m_20 - 1) {
            ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80(v21, v11, a0, 0);
        }
        if (v5 == 0 || v5 == m_20 - 1 || (*(int *)(v21 + 28) & 2)) {
            v70 = *(int *)(g_78bc20 + 0x1c4);
            *(S12 *)&v59 = *(S12 *)v21;
            v45 = 5e+01f;
            ((Unk *)v70)->Func_00418cb0((int)&v59, a0);
            ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c90(v21, ((Unk *)v21)->Func_00401dc0((int)&v39, ((Unk *)((Unk *)(v21 + 12))->Func_0069bb70((int)&v26))->Func_00401e80((int)&v28, 2e+02f)), a0, 0);
        }
    }
}

int Class_004d4ab0::Func_004d4ab0(int a0)
{
    int v5;

    v5 = Func_004d4c90(a0);
    return v5;
}

int Func_004d4c10(int a0, int a1, int a2, float a3, float a4)
{
    S12 v91;
    int v83;
    float v70;
    float v59;
    float v45;
    S24 v39;
    S12 v28;
    float v26;
    float v21;
    float v11;
    S12 v5;

    v83 = Func_004135c0((int)&v5, a3, a1);
    v70 = -*(float *)v83;
    v59 = -*(float *)(v83 + 4);
    v45 = -*(float *)(v83 + 8);
    v26 = v70;
    v21 = v59;
    v11 = v45;
    ((Unk *)&v26)->Func_00401e20(a0, Func_004135c0((int)&v28, a4, a2));
    return a0;
}

int Class_004d4ab0::Func_004d4c90(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 40 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_004d4cd0::Func_004d4cd0(int a0)
{
    float v21;
    float v11;
    float v5;

    v21 = -m_0;
    v11 = -m_4;
    v5 = -m_8;
    *(float *)a0 = v21;
    *(float *)(a0 + 4) = v11;
    *(float *)(a0 + 8) = v5;
    return a0;
}

int Class_004d4d90::Func_004d4d90(int a0)
{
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

    v26 = m_4;
    v28 = sin(v26 * g_78ba30_d);
    v39 = g_708398_f + m_8;
    v45 = sin(v39 * g_78ba30_d);
    v5 = -m_0 * v28 * v45;
    v59 = g_708398_f + m_8;
    v70 = cos(v59 * g_78ba30_d);
    v11 = -m_0 * v70;
    v83 = m_4;
    v91 = cos(v83 * g_78ba30_d);
    v92 = g_708398_f + m_8;
    v93 = sin(v92 * g_78ba30_d);
    v21 = -m_0 * v91 * v93;
    *(float *)a0 = v5;
    *(float *)(a0 + 4) = v11;
    *(float *)(a0 + 8) = v21;
    return a0;
}

int Class_004d4f10::Func_004d4f10(int a0, float a1)
{
    m_0 = *(float *)a0;
    m_4 = *(float *)(a0 + 4);
    m_8 = *(float *)(a0 + 8);
    m_c = a1;
    return (int)this;
}

int Class_004d4f50::Func_004d4f50(int a0, int a1)
{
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

    v70 = *(float *)a1;
    v59 = *(float *)(a1 + 4);
    v45 = *(float *)(a1 + 8);
    v39 = 1.0f;
    Func_00693280((int)&v28, (int)&v70);
    v5 = Func_00401640(1.0f, v11);
    v92 = v5 * v28;
    v91 = v5 * v26;
    v83 = v5 * v21;
    *(float *)a0 = v92;
    *(float *)(a0 + 4) = v91;
    *(float *)(a0 + 8) = v83;
    return a0;
}

int Class_004d4fe0::Func_004d4fe0(int a0)
{
    m_0 = *(float *)a0;
    m_4 = *(float *)(a0 + 4);
    m_8 = *(float *)(a0 + 8);
    m_c = *(float *)(a0 + 12);
    return (int)this;
}

int Class_004d5090::Func_004d5090(int a0)
{
    float v21;
    float v11;
    float v5;

    v21 = -m_58;
    v11 = -m_68;
    v5 = -m_78;
    *(float *)a0 = v21;
    *(float *)(a0 + 4) = v11;
    *(float *)(a0 + 8) = v5;
    return a0;
}

int Class_004d50e0::Func_004d50e0(int a0)
{
    float v21;
    float v11;
    float v5;

    v21 = m_324;
    v11 = m_334;
    v5 = m_344;
    *(float *)a0 = v21;
    *(float *)(a0 + 4) = v11;
    *(float *)(a0 + 8) = v5;
    return a0;
}

int Class_004b7600::Func_004d5170(int a0)
{
    Func_004e5c70(a0);
    m_0 = (int)"";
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
    Func_004d5230();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ECanoeControlHandler::Func_004d5230()
{
    m_0 = (int)"";
    return Func_004e5d70();
}

bool ECanoeControlHandler::Func_004d5330()
{
    S16 v28;
    int v26;
    S16 v21;
    int v11;
    int v5;

    Func_004e5f90();
    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    ((Unk *)v11)->Func_004702c0(0);
    ((Unk *)v5)->Func_00445e40(50);
    v26 = *(int *)(v5 + 12);
    ((Unk *)v26)->Func_005cff20("ExitCanoeControlHandler", 0, 0, 0);
    ((Unk *)v5)->Func_00445e40(49);
    return true;
}

void Class_004d53a0::Func_004d53a0(int a0, int a1, int a2)
{
}

int Class_004b7600::Func_004d5db0(int a0)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Func_004e5c70(a0);
    m_0 = (int)&g_708504_c;
    m_280 = 0;
    v5 = (int)this + 0x290;
    *(S64 *)v5 = *(S64 *)&g_7933e0_c;
    v11 = (int)this + 0x2e0;
    *(S64 *)v11 = *(S64 *)&g_7933e0_c;
    v21 = (int)this + 0x324;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v26 = (int)this + 0x330;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    v28 = (int)this + 0x33c;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    m_34c = 0.0f;
    m_350 = 0;
    m_354 = 0;
    m_360 = 0.0f;
    v39 = (int)this + 0x364;
    *(float *)v39 = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    return (int)this;
}

int ECantileverControlHandler::Func_004d5ed0()
{
    return 5;
}

int ECantileverControlHandler::Func_004d5ee0()
{
    return (int)"cantilever";
}

int ECantileverControlHandler::Func_004d5ef0()
{
    return m_280;
}

int ECantileverControlHandler::Func_004d5f10(int a0)
{
    Func_004e5d70();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void ECantileverControlHandler::Func_004d72b0()
{
    if (m_280 != 0 && Bool((int)((*(int *)(m_280 + 100) & 3) != 0))) {
        m_280 = 0;
    }
}

int Class_004d78a0::Func_004d78a0()
{
    return m_280;
}

void ECantileverControlHandler::Func_004da060(int a0)
{
    if (m_2d0) {
        Func_004d78c0(0);
        Func_004da2e0(0);
    }
}

void Class_004da990::Func_004da990(int a0)
{
    S32 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_358) {
        return;
    }
    m_358 = 1;
    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    Func_004ea580(0.2f);
    Func_004ea5b0(m_280, 0.1f);
    if (m_280 != 0) {
        v28 = *(int *)(m_280 + 12);
        if (v28 != 0) {
            v39 = *(int *)(v5 + 12);
            v45 = *(int *)(m_280 + 12);
            Func_005cfee0(v45, "PlayerDetach", v39, 0, 0);
        }
    }
    v21 = 0;
    for (; v21 < 5; v21 = v21 + 1) {
        v26 = (int)this + v21 * 12 + 0x230;
    }
    ((Unk *)v5)->Func_00445e40(17);
    ((Unk *)v5)->Func_00445e40(18);
    m_364 = 0.0f;
    m_368 = 0.0f;
    switch (a0) {
    case 2:
        ((Unk *)g_78bc20)->Func_00502170(7, m_280);
        return;
    case 1:
        ((Unk *)g_78bc20)->Func_00502170(0, 0);
    }
}

int Class_004cdf80::Func_004db460()
{
    int v21;
    int v11;
    int v5;

    m_0 = 2;
    if (m_4 == 3) {
        ((Unk *)((int)this + 0x444))->Func_006a12d0(0.25f, 0.25f);
        m_458 = 5e+01f;
        m_45c = 0.0f;
        *(S12 *)((int)this + 0x460) = *(S12 *)((int)this + 8);
        v11 = (int)this + 32;
        v5 = (int)this + 0x46c;
        *(float *)v5 = *(float *)v11;
        *(float *)(v5 + 4) = *(float *)(v11 + 4);
        *(float *)(v5 + 8) = *(float *)(v11 + 8);
        *(float *)(v5 + 12) = *(float *)(v11 + 12);
    }
    v21 = *(int *)(g_78bc20 + 0x818c);
    return Func_004cf510(v21, 0);
}
