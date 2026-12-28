// First pass, MathGeneral.cpp.

#include "firstpass.h"

struct S6 { char m[6]; };
struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S28 { int m[7]; };
struct S60 { int m[15]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_7933e0_c;
extern char g_7952e0_c;
extern char g_7952ec_c;
extern double g_703698_d;
extern double g_795328_d;
extern float g_7021cc_f;
extern float g_71d6a0_f;

// member functions of any class
struct Unk {
    int Func_00401e80(int, float);
    float Func_00413310();
    float Func_004134e0();
    int Func_00465200(int, int, int);
    int Func_0046dd20(int, int, int);
    int Func_00494270(int, float);
    int Func_004942e0(int, int);
    float Func_004944c0(int);
    float Func_00494510();
    int Func_004d4f50(int, int);
    int Func_004d5020(int, float);
    int Func_004e5470(int, int);
    int Func_00699cd0(int, int);
    int Func_0069bc40(int, int);
    int Func_0069f380(int);
    int Func_0069f3b0(int);
    void Func_0069f400(int);
    void Func_0069f590(int);
    void Func_0069f650(int);
    int Func_0069f6e0(int);
    int Func_0069f9b0(int);
    int Func_0069fae0(int);
    int Func_0069fbf0(int, int);
    void Func_0069fe90(int);
    int Func_006a00a0(int);
    int Func_006a0290(int, int);
    int Func_006a0300(int, int, float);
    void Func_006a04f0(int);
};

float Func_0042e1e0(float);
int Func_0069fc90(int, int, int, int, float, float);
int Func_0069fd00(int, int, int, int, int, float);
int Func_0069fd70(int, int, int);

class Class_004942e0 : public Unk {
public:
    int Func_0069fbf0(int a0, int a1);
};

class Class_004944c0 : public Unk {
public:
    int Func_006a0290(int a0, int a1);
    int Func_006a0300(int a0, int a1, float a2);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_0069f400 : public Unk {
public:
    void Func_0069f400(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_0069f590 : public Unk {
public:
    void Func_0069f590(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_0069f650 : public Unk {
public:
    void Func_0069f650(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_0069f6e0 : public Unk {
public:
    int Func_0069f6e0(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_0069f9b0 : public Unk {
public:
    int Func_0069f9b0(int a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_0069fae0 : public Unk {
public:
    int Func_0069fae0(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_0069fe90 : public Unk {
public:
    void Func_0069fe90(int a0);

    int m_0;
    unsigned short m_4;
};

class Class_006a00a0 : public Unk {
public:
    int Func_006a00a0(int a0);

    int m_0;
    short m_4;
};

class Class_006a0380 : public Unk {
public:
    void Func_006a04f0(int a0);

    unsigned char m_0;
};

class EMat4 : public Unk {
public:
    int ToEuler(int);
};

class EQuat : public Unk {
public:
    int ToEuler(int a0);
    int Slerp(int a0, int a1, float a2, unsigned char a3);
    int Slerp(int, int, float, int);
};

class EVec3 : public Unk {
public:
    int Cross(int, int);
    float Dot(const EVec3 &);
};

void Class_0069f400::Func_0069f400(int a0)
{
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    S12 v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)a0)->Func_00401e80((int)&v70, 0.5f);
    v91 = v70;
    v39 = sin(v91 * g_795328_d);
    v92 = v70;
    v21 = cos(v92 * g_795328_d);
    v93 = v59;
    v28 = sin(v93 * g_795328_d);
    v94 = v59;
    v26 = cos(v94 * g_795328_d);
    v113 = v45;
    v5 = sin(v113 * g_795328_d);
    v117 = v45;
    v11 = cos(v117 * g_795328_d);
    m_0 = KD(v39 * v26 * (double)v11) - (double)v5 * (v28 * v21);
    m_4 = (double)v5 * (v26 * v39) + (double)v11 * (v28 * v21);
    m_8 = KD(v21 * v26 * (double)v5) - (double)v11 * (v28 * v39);
    m_c = (double)v5 * (v28 * v39) + (double)v11 * (v26 * v21);
}

// EQuat::ToEuler() const
int EQuat::ToEuler(int a0)
{
    int v21;
    A64 v11;
    S12 v5;

    v21 = ((EMat4 *)Func_0069f3b0((int)&v11))->ToEuler((int)&v5);
    *(float *)a0 = *(float *)v21;
    *(float *)(a0 + 4) = *(float *)(v21 + 4);
    *(float *)(a0 + 8) = *(float *)(v21 + 8);
    return a0;
}

void Class_0069f590::Func_0069f590(int a0)
{
    float v45;
    S8 v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = ((Unk *)a0)->Func_004134e0();  // EVec3::Length
    v28 = v26 * 0.5f;
    v21 = KD((float)(double)sin(v28));
    v11 = (float)(double)RetF(cos(v28));
    v45 = v21;
    *(int *)&v45 = *(int *)&v45 & 0x7fffffff;
    v5 = v45 >= g_71d6a0_f ? v21 / v26 : 0.5f;
    m_0 = *(float *)a0 * v5;
    m_4 = *(float *)(a0 + 4) * v5;
    m_8 = *(float *)(a0 + 8) * v5;
    m_c = v11;
}

void Class_0069f650::Func_0069f650(int a0)
{
    float v11;
    float v5;

    v5 = *(float *)(a0 + 12) * 0.5f;
    if (v5 < 0.0f) {
        v5 = v5 + 1.8e+02f;
    }
    v11 = sin(v5 * g_795328_d);
    m_0 = *(float *)a0 * v11;
    m_4 = *(float *)(a0 + 4) * v11;
    m_8 = *(float *)(a0 + 8) * v11;
    m_c = cos(v5 * g_795328_d);
}

int Class_0069f6e0::Func_0069f6e0(int a0)
{
    float v59;
    float v45;
    float v39;
    float v28;
    S12 v26;
    float v21;
    float v11;
    float v5;

    v21 = m_8 * m_8 + (m_4 * m_4 + m_0 * m_0);
    __asm { fld v21
    fsqrt
    fstp v21 }
    v5 = v21;
    if (v5 > 0.0f) {
        v11 = 1.0f / v5;
        v59 = v11 * m_0;
        v45 = v11 * m_4;
        v39 = v11 * m_8;
        v28 = Func_0042e1e0(m_c) * g_703698_d;
        *(float *)a0 = v59;
        *(float *)(a0 + 4) = v45;
        *(float *)(a0 + 8) = v39;
        *(float *)(a0 + 12) = v28;
        return a0;
    } else {
        *(float *)a0 = 1.0f;
        *(float *)(a0 + 4) = 0.0f;
        *(float *)(a0 + 8) = 0.0f;
        *(float *)(a0 + 12) = 0.0f;
        return a0;
    }
}

// EQuat::Slerp(EQuat const&, float, bool) const
int EQuat::Slerp(int a0, int a1, float a2, unsigned char a3)
{
    S28 v34;
    S60 v24;
    S60 v19;
    int v8;
    S16 v157;
    S16 v153;
    S16 v117;
    S16 v113;
    S16 v94;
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

    v5 = Func_004944c0(a1);
    v28 = 0.0f;
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 1.0f;
    if (a3 && v5 < 0.0f) {
        v5 = -v5;
        v8 = ((Unk *)a1)->Func_00494270((int)&v94, -1.0f);
        v28 = *(float *)v8;
        v26 = *(float *)(v8 + 4);
        v21 = *(float *)(v8 + 8);
        v11 = *(float *)(v8 + 12);
    } else {
        v28 = *(float *)a1;
        v26 = *(float *)(a1 + 4);
        v21 = *(float *)(a1 + 8);
        v11 = *(float *)(a1 + 12);
    }
    if (v5 < 0.999f) {
        v45 = Func_0042e1e0(v5);
        v59 = sin(v45 * g_795328_d);
        v39 = sin((float)((1.0f - a2) * v45) * g_795328_d);
        v70 = sin((float)(a2 * v45) * g_795328_d);
        ((Unk *)((Unk *)Func_00494270((int)&v113, v39))->Func_006a0290((int)&v153, ((Unk *)&v28)->Func_00494270((int)&v117, v70)))->Func_004d5020((int)&v93, v59);
        ((Unk *)&v93)->Func_00494510();
        *(float *)a0 = v93;
        *(float *)(a0 + 4) = v92;
        *(float *)(a0 + 8) = v91;
        *(float *)(a0 + 12) = v83;
        return a0;
    } else {
        Func_006a0300(a0, (int)&v28, a2);
        return a0;
    }
}

int Class_0069f9b0::Func_0069f9b0(int a0)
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

    v28 = m_8 * m_8 + (m_4 * m_4 + m_0 * m_0);
    __asm { fld v28
    fsqrt
    fstp v28 }
    v21 = v28;
    v5 = RetF((float)(sin(v21)));
    v11 = KD((float)(cos(v21)));
    v39 = v5;
    *(int *)&v39 = *(int *)&v39 & 0x7fffffff;
    if (v39 >= g_71d6a0_f) {
        v26 = v5 / v21;
        v70 = m_0 * v26;
        v59 = m_4 * v26;
        v45 = m_8 * v26;
        *(float *)a0 = v70;
        *(float *)(a0 + 4) = v59;
        *(float *)(a0 + 8) = v45;
        *(float *)(a0 + 12) = v11;
        return a0;
    } else {
        v92 = m_0;
        v91 = m_4;
        v83 = m_8;
        *(float *)a0 = v92;
        *(float *)(a0 + 4) = v91;
        *(float *)(a0 + 8) = v83;
        *(float *)(a0 + 12) = v11;
        return a0;
    }
}

int Class_0069fae0::Func_0069fae0(int a0)
{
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

    v26 = m_c;
    *(int *)&v26 = *(int *)&v26 & 0x7fffffff;
    if (v26 < 1.0f) {
        v28 = m_c;
        v5 = RetF((float)(acos(v28)));
        if (v5 >= g_71d6a0_f) {
            v21 = (float)(RetF(sin(v5)));
            v11 = v5 / v21;
            v59 = m_0 * v11;
            v45 = m_4 * v11;
            v39 = m_8 * v11;
            *(float *)a0 = v59;
            *(float *)(a0 + 4) = v45;
            *(float *)(a0 + 8) = v39;
            *(float *)(a0 + 12) = 0.0f;
            return a0;
        }
    }
    v91 = m_0;
    v83 = m_4;
    v70 = m_8;
    *(float *)a0 = v91;
    *(float *)(a0 + 4) = v83;
    *(float *)(a0 + 8) = v70;
    *(float *)(a0 + 12) = 0.0f;
    return a0;
}

int Class_004942e0::Func_0069fbf0(int a0, int a1)
{
    A64 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    Func_004942e0((int)&v5, (int)&g_7952ec_c);
    ((Unk *)&v5)->Func_00413310();  // EVec3::Normalize
    ((Unk *)a1)->Func_0069bc40((int)&v11, (int)&v5);
    ((EVec3 *)&v5)->Cross((int)&v21, (int)&v11);
    memcpy((void *)&v26, (void *)&g_7933e0_c, 64);
    ((Unk *)&v26)->Func_0046dd20((int)&v11, (int)&v21, (int)&v5);
    ((Unk *)a0)->Func_0069f380((int)&v26);
    return a0;
}

int Func_0069fc90(int a0, int a1, int a2, int a3, float a4, float a5)
{
    S16 v21;
    S16 v11;
    float v5;

    v5 = a4 + a5;
    ((EQuat *)a1)->Slerp((int)&v11, a2, v5, 1);
    ((EQuat *)a1)->Slerp((int)&v21, a3, v5, 1);
    ((EQuat *)&v11)->Slerp(a0, (int)&v21, (float)(a5 / v5), 1);
    return a0;
}

int Func_0069fd00(int a0, int a1, int a2, int a3, int a4, float a5)
{
    S16 v11;
    S16 v5;

    ((EQuat *)a1)->Slerp((int)&v5, a4, a5, 0);
    ((EQuat *)a2)->Slerp((int)&v11, a3, a5, 0);
    ((EQuat *)&v5)->Slerp(a0, (int)&v11, (float)(a5 * g_703698_d * (1.0f - a5)), 0);
    return a0;
}

int Func_0069fd70(int a0, int a1, int a2)
{
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    S12 v93;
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

    ((EVec3 *)a1)->Cross((int)&v28, a2);
    v94 = ((EVec3 *)a1)->Dot(*(const EVec3 *)a2);
    if (v94 > K(1.0f)) {
        v11 = 1.0f;
        goto L_69fdd1;
    }
    if (v94 < g_7021cc_f) {
        v11 = -1.0f;
        goto L_69fdd1;
    }
    v11 = v94;
    L_69fdd1:;
    v113 = (1.0f + v11) * 2.0f;
    __asm { fld v113
    fsqrt
    fstp v113 }
    v5 = v113;
    if (v5 == 0.0f) {
        ((Unk *)a1)->Func_0069bc40((int)&v59, (int)&g_7952e0_c);
        v92 = v59;
        v91 = v45;
        v83 = v39;
        v70 = 1.8e+02f;
        ((Unk *)a0)->Func_0069f650((int)&v92);
        return a0;
    }
    v157 = KD(v28) / v5;
    v153 = KD(v26) / v5;
    v117 = KD(v21) / v5;
    *(float *)a0 = v157;
    *(float *)(a0 + 4) = v153;
    *(float *)(a0 + 8) = v117;
    *(float *)(a0 + 12) = v5 / 2.0f;
    return a0;
}

void Class_0069fe90::Func_0069fe90(int a0)
{
    float v106;
    float v102;
    float v96;
    float v85;
    S28 v80;
    float v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    float v153;
    float v117;
    float v113;
    float v94;
    int v93;
    int v92;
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

    v153 = *(float *)a0;
    v117 = *(float *)(a0 + 4);
    v113 = *(float *)(a0 + 8);
    v94 = *(float *)(a0 + 12);
    ((Unk *)&v153)->Func_00494510();
    v5 = (int)&v153;
    v8 = 0;
    v34 = 0;
    for (; v34 < 4; v34 = v34 + 1) {
        if (v34 == v8) {
            continue;
        }
        v85 = ((float *)v5)[v34];
        v96 = RetF((float)fabs(v85));
        v102 = ((float *)v5)[v8];
        if (v96 > K((float)(float)fabs(v102))) {
            v8 = v34;
        }
    }
    v45 = 0;
    if (((float *)v5)[v8] < 0.0f) {
        v45 = 1;
    }
    v93 = 0;
    v38 = 0;
    for (; v38 < 4; v38 = v38 + 1) {
        v106 = ((float *)v5)[v38];
        v43 = RetF((float)fabs(v106));
        v43 = v43 * 8192.0f;
        if (v8 == v38) {
            continue;
        }
        ((int *)&v83)[v93] = (int)v43;
        ((int *)&v39)[v93] = (int)(((float *)v5)[v38] < 0.0f);
        v93 = v93 + 1;
    }
    v157 = v8 << 29;
    v24 = v39 << 28;
    v92 = v83 << 14;
    v21 = v28 << 13;
    v11 = v70;
    m_0 = v157 | v24 | v92 | v21 | v11;
    v91 = v26 << 14;
    v19 = v59 << 1;
    m_4 = v91 | v19 | v45;
}

int Class_006a00a0::Func_006a00a0(int a0)
{
    float v106;
    float v102;
    short v96;
    int v85;
    S6 v80;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    int v93;
    float v92;
    float v91;
    int v83;
    float v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v85 = m_0;
    v93 = m_4;
    v28 = v85 >> 29;
    v85 = v28 << 29 ^ v85;
    v21 = v85 >> 28;
    v85 = v21 << 28 ^ v85;
    v59 = v85 >> 14;
    v85 = v59 << 14 ^ v85;
    v11 = v85 >> 13;
    v85 = v11 << 13 ^ v85;
    v45 = v85;
    v85 = v45 ^ v85;
    v5 = v93 >> 14;
    v93 = v5 << 14 ^ v93;
    v39 = v93 >> 1;
    v93 = v39 << 1 ^ v93;
    v26 = v93;
    v83 = 0;
    v96 = 0;
    for (; v96 < 4; v96++) {
        if (v96 == v28) {
            continue;
        }
        ((float *)&v24)[v96] = (float)((int *)&v59)[v83] / 8192.0f;
        if (((int *)&v21)[v83] == 1) {
            ((float *)&v24)[v96] = -((float *)&v24)[v96];
        }
        ((unsigned short *)&v80)[v83] = v96;
        v83 = v83 + 1;
    }
    v34 = ((float *)&v24)[(*(short *)&v80)];
    v92 = ((float *)&v24)[(*(short *)((int)&v80 + 2))];
    v91 = ((float *)&v24)[(*(short *)((int)&v80 + 4))];
    v70 = 1.0f - (v34 * v34 + v92 * v92 + v91 * v91);
    v102 = v70;
    __asm { fld v102
    fsqrt
    fstp v102 }
    v106 = v102;
    ((float *)&v24)[v28] = v106;
    if (v26 == 1) {
        ((float *)&v24)[v28] = -((float *)&v24)[v28];
    }
    v153 = 0.0f;
    v117 = 0.0f;
    v113 = 0.0f;
    v94 = 1.0f;
    v153 = v24;
    v117 = v19;
    v113 = v8;
    v94 = v157;
    *(float *)a0 = v153;
    *(float *)(a0 + 4) = v117;
    *(float *)(a0 + 8) = v113;
    *(float *)(a0 + 12) = v94;
    return a0;
}

int Class_004944c0::Func_006a0290(int a0, int a1)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = *(float *)a1 + m_0;
    v21 = *(float *)(a1 + 4) + m_4;
    v11 = *(float *)(a1 + 8) + m_8;
    v5 = *(float *)(a1 + 12) + m_c;
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

int Class_004944c0::Func_006a0300(int a0, int a1, float a2)
{
    S16 v59;
    S60 v45;
    S16 v39;
    S16 v28;
    float v26;
    float v21;
    float v11;
    float v5;

    Func_006a0290((int)&v26, ((Unk *)((Unk *)a1)->Func_004e5470((int)&v28, (int)this))->Func_00494270((int)&v39, a2));
    ((Unk *)&v26)->Func_00494510();
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

void Class_006a0380::Func_006a04f0(int a0)
{
    S12 v144;
    S60 v140;
    S60 v106;
    S60 v102;
    S60 v96;
    S60 v85;
    S60 v80;
    S60 v43;
    S60 v38;
    S16 v34;
    S16 v24;
    S16 v19;
    S16 v8;
    S16 v157;
    S16 v153;
    S12 v117;
    S12 v113;
    S12 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    (*(float *)&v70) = -1.0f;
    *(float *)((char *)&v70 + 4) = 1.0f;
    *(float *)((char *)&v70 + 8) = 1.0f;
    ((Unk *)a0)->Func_004d4f50((int)&v5, (int)&v70);
    (*(float *)&v83) = 1.0f;
    *(float *)((char *)&v83 + 4) = 1.0f;
    *(float *)((char *)&v83 + 8) = 1.0f;
    ((Unk *)a0)->Func_004d4f50((int)&v39, (int)&v83);
    (*(float *)&v91) = -1.0f;
    *(float *)((char *)&v91 + 4) = -1.0f;
    *(float *)((char *)&v91 + 8) = 1.0f;
    ((Unk *)a0)->Func_004d4f50((int)&v26, (int)&v91);
    (*(float *)&v92) = 1.0f;
    *(float *)((char *)&v92 + 4) = -1.0f;
    *(float *)((char *)&v92 + 8) = 1.0f;
    ((Unk *)a0)->Func_004d4f50((int)&v45, (int)&v92);
    (*(float *)&v93) = -1.0f;
    *(float *)((char *)&v93 + 4) = 1.0f;
    *(float *)((char *)&v93 + 8) = 0.0f;
    ((Unk *)a0)->Func_004d4f50((int)&v59, (int)&v93);
    (*(float *)&v94) = 1.0f;
    *(float *)((char *)&v94 + 4) = 1.0f;
    *(float *)((char *)&v94 + 8) = 0.0f;
    ((Unk *)a0)->Func_004d4f50((int)&v11, (int)&v94);
    (*(float *)&v113) = -1.0f;
    *(float *)((char *)&v113 + 4) = -1.0f;
    *(float *)((char *)&v113 + 8) = 0.0f;
    ((Unk *)a0)->Func_004d4f50((int)&v21, (int)&v113);
    (*(float *)&v117) = 1.0f;
    *(float *)((char *)&v117 + 4) = -1.0f;
    *(float *)((char *)&v117 + 8) = 0.0f;
    ((Unk *)a0)->Func_004d4f50((int)&v28, (int)&v117);
    *(S16 *)((int)this + 4) = *(S16 *)((Unk *)&v153)->Func_00465200((int)&v59, (int)&v28, (int)&v21);
    *(S16 *)((int)this + 20) = *(S16 *)((Unk *)&v157)->Func_00465200((int)&v5, (int)&v26, (int)&v45);
    *(S16 *)((int)this + 36) = *(S16 *)((Unk *)&v8)->Func_00465200((int)&v59, (int)&v5, (int)&v39);
    *(S16 *)((int)this + 52) = *(S16 *)((Unk *)&v19)->Func_00465200((int)&v21, (int)&v45, (int)&v26);
    *(S16 *)((int)this + 68) = *(S16 *)((Unk *)&v24)->Func_00465200((int)&v59, (int)&v26, (int)&v5);
    *(S16 *)((int)this + 84) = *(S16 *)((Unk *)&v34)->Func_00465200((int)&v11, (int)&v39, (int)&v45);
    *(S12 *)((int)this + 100) = *(S12 *)&v5;
    *(S12 *)((int)this + 112) = *(S12 *)&v39;
    *(S12 *)((int)this + 124) = *(S12 *)&v26;
    *(S12 *)((int)this + 136) = *(S12 *)&v45;
    *(S12 *)((int)this + 148) = *(S12 *)&v59;
    *(S12 *)((int)this + 160) = *(S12 *)&v11;
    *(S12 *)((int)this + 172) = *(S12 *)&v21;
    *(S12 *)((int)this + 184) = *(S12 *)&v28;
    ((Unk *)((int)this + 196))->Func_00699cd0((int)this + 100, 8);
    m_0 = 1;
}
