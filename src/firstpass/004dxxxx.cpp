// First pass, functions 0x004d0000 to 0x004dffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern char g_708434_c;
extern char g_708504_c;
extern char g_788cc0_c;
extern char g_788db0_c;
extern char g_788ea8_c;
extern char g_7890a8_c;
extern char g_7933e0_c;
extern double g_703698_d;
extern double g_78ba30_d;
extern double g_78ba98_d;
extern float g_7021cc_f;
extern float g_708374_f;
extern float g_708378_f;
extern float g_708398_f;
extern float g_70839c_f;
extern float g_7083ac_f;
extern float g_7083b0_f;
extern float g_7083c4_f;
extern float g_7084dc_f;
extern float g_788cc0_f_a[];
extern float g_788cdc_f;
extern float g_788ce0_f;
extern float g_788db0_f_a[];
extern float g_788dcc_f;
extern float g_788dd0_f;
extern float g_78ba28_f;
extern float g_78ba8c_f;
extern float g_78baa0_f;
extern float g_795318_f;
extern float g_79531c_f;
extern float g_795320_f;
extern float g_795324_f;
extern int g_77e918;
extern int g_77e9ec;
extern int g_77ecfc;
extern int g_77f2fc_a[];
extern int g_783018;
extern int g_788cb0;
extern int g_788cb8;
extern int g_788cbc;
extern int g_78bc20;
extern unsigned char g_788ea0_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct X0_isd {
    virtual int __cdecl Call(const char *, double);
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    float Func_00413310();
    int Func_004137f0(int, int);
    int Func_00418c80(int, int, int, int);
    int Func_00418c90(int, int, int, int);
    int Func_00418cb0(int, int);
    unsigned char Func_004217f0(const char *, int);
    int Func_00421eb0(int, int);
    int Func_0042e140(int);
    int Func_00433e50(int, int);
    int Func_00438b70(int);
    int Func_00438d80(int, int);
    int Func_0043ced0(int, float);
    bool Func_00440b30(int, int, int, int);
    int Func_00445a00(int);
    int Func_00445e40(int);
    int Func_0045aaa0(int, float);
    int Func_00466d50();
    int Func_004702c0(int);
    int Func_004942e0(int, int);
    int Func_00494c10();
    int Func_0049a6e0(int);
    int Func_004cf510(int, int);
    int Func_004cf990(int, int);
    float Func_004d0340(int, float);
    float Func_004d03b0(int);
    int Func_004d0450(int, int);
    unsigned char Func_004d06e0(int, int, float, int, int, int, int);
    bool Func_004d0af0(int, float);
    int Func_004d1200(int, int);
    int Func_004d12d0(int, int);
    int Func_004d13a0(int, int);
    int Func_004d1400(int, int);
    int Func_004d1460(int, int);
    int Func_004d14f0(int, int);
    int Func_004d1580(int, int);
    int Func_004d15e0(int, int);
    int Func_004d1650(int, int);
    int Func_004d16b0(int, int);
    int Func_004d1710(int, int);
    void Func_004d1800(int);
    void Func_004d18f0();
    int Func_004d19d0(int, int, int, float, int);
    int Func_004d1a70(int, int, int, float, int);
    int Func_004d1bc0(int, int, int, int);
    int Func_004d21f0(int, int, unsigned char);
    int Func_004d2340(int, int);
    int Func_004d24b0(int, int);
    bool Func_004d27e0(int, float);
    int Func_004d3740();
    void Func_004d37a0();
    void Func_004d37d0(int, int, float, float, float);
    int Func_004d43e0();
    void Func_004d45d0(int);
    int Func_004d4ab0(int);
    int Func_004d4c90(int);
    int Func_004d4cd0(int);
    float Func_004d4d20();
    int Func_004d4d90(int);
    int Func_004d4e80(int);
    int Func_004d4f10(int, float);
    int Func_004d4f50(int, int);
    int Func_004d4fe0(int);
    int Func_004d5020(int, float);
    int Func_004d5090(int);
    int Func_004d50e0(int);
    int Func_004d5130(int);
    int Func_004d5170(int);
    int Func_004d51e0();
    int Func_004d51f0();
    int Func_004d5200(int);
    void Func_004d5230();
    bool Func_004d5250(int);
    bool Func_004d5330();
    void Func_004d53a0(int, int, int);
    int Func_004d5db0(int);
    int Func_004d5ed0();
    int Func_004d5ee0();
    int Func_004d5ef0();
    int Func_004d5f10(int);
    bool Func_004d7100();
    void Func_004d72b0();
    int Func_004d78a0();
    bool Func_004d78c0(int);
    void Func_004d9e40(float);
    void Func_004d9f20(float);
    void Func_004da060(int);
    bool Func_004da2e0(int);
    void Func_004da990(int);
    int Func_004db310(int);
    int Func_004db460();
    int Func_004e5c70(int);
    int Func_004e5d70();
    int Func_004e5d90();
    bool Func_004e5ec0(int);
    bool Func_004e5f90();
    int Func_004ea320(int);
    int Func_004ea580(float);
    int Func_004ea5b0(int, float);
    unsigned char Func_00502170(int, int);
    int Func_005cff20(const char *, int, int, int);
    int Func_006107e0(float);
    int Func_00692890(int);
    int Func_00693280(int, int);
    int Func_0069ac00(int, int);
    int Func_0069ba90(int);
    int Func_0069bb70(int);
    int Func_0069f380(int);
    int Func_0069f3b0(int);
    int Func_0069f400(int);
    int Func_0069f650(int);
    int Func_0069f6e0(int);
    int Func_0069fbf0(int, int);
    int Func_006a12d0(float, float);
};

float Func_00401640(float, float);
float Func_00401850(int, int);
int Func_004135c0(int, float, int);
unsigned char Func_0043bf20(int, int, float);
int Func_004d0d90(int);
void Func_004d0da0(int);
int Func_004d0db0();
void Func_004d3590();
void Func_004d3670();
void Func_004d3700(int, float);
void Func_004d3720(int, float);
float Func_004d4ae0(int, int, float, float, float);
int Func_004d4c10(int, int, int, float, float);
int Func_004d9aa0(int, int);
int Func_005cfee0(int, const char *, int, int, int);
int Func_00692300(int, int);
int Func_0069fd70(int, int, int);
int Func_006ed06e(int, int, int);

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

class Class_004cada0 : public Unk {
public:
    bool Func_004d0af0(int a0, float a1);
    int Func_004d13a0(int a0, int a1);
    int Func_004d1400(int a0, int a1);
    int Func_004d1460(int a0, int a1);
    int Func_004d14f0(int a0, int a1);
    int Func_004d1580(int a0, int a1);
    int Func_004d15e0(int a0, int a1);
    int Func_004d16b0(int a0, int a1);
    int Func_004d1710(int a0, int a1);
    void Func_004d1800(int a0);
    int Func_004d19d0(int a0, int a1, int a2, float a3, int a4);
    int Func_004d1a70(int a0, int a1, int a2, float a3, int a4);
    int Func_004d1bc0(int a0, int a1, int a2, int a3);
    int Func_004d21f0(int a0, int a1, unsigned char a2);
    bool Func_004d27e0(int a0, float a1);
    int Func_004db460();

    int m_0;
    int m_4;
    char pad8[0x308];
    unsigned char m_310;
    char pad311[0x13];
    float m_324;
    char pad328[0xc];
    float m_334;
    char pad338[0xc];
    float m_344;
    char pad348[0x58];
    float m_3a0;
    char pad3a4[0xb4];
    float m_458;
    float m_45c;
    char pad460[0x48];
    unsigned char m_4a8;
    char pad4a9[0x507];
    float m_9b0;
    char pad9b4[0x58];
    float m_a0c;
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

class Class_004d03b0 : public Unk {
public:
    float Func_004d03b0(int a0);

    char pad0[0x40];
    int m_40;
    int m_44;
};

class Class_004d0450 : public Unk {
public:
    int Func_004d0450(int a0, int a1);

    char pad0[0x40];
    int m_40;
    int m_44;
};

class Class_004d1200 : public Unk {
public:
    int Func_004d1200(int a0, int a1);

    char pad0[0x310];
    unsigned char m_310;
};

class Class_004d12d0 : public Unk {
public:
    int Func_004d12d0(int a0, int a1);

    char pad0[0x310];
    unsigned char m_310;
};

class Class_004d1650 : public Unk {
public:
    int Func_004d1650(int a0, int a1);

    char pad0[0x310];
    unsigned char m_310;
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

class Class_004d4d20 : public Unk {
public:
    float Func_004d4d20();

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

class Class_004d5020 : public Unk {
public:
    int Func_004d5020(int a0, float a1);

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

class Class_004d9e40 : public Unk {
public:
    void Func_004d9e40(float a0);

    char pad0[0x368];
    float m_368;
};

class Class_004d9f20 : public Unk {
public:
    void Func_004d9f20(float a0);

    char pad0[0x364];
    float m_364;
    float m_368;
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
    void Func_004d5230();
    bool Func_004d5250(int a0);
    bool Func_004d5330();

    int m_0;
    char pad4[0x22c];
    int m_230;
};

class ECantileverControlHandler : public Unk {
public:
    int Func_004d5ed0();
    int Func_004d5ee0();
    int Func_004d5ef0();
    int Func_004d5f10(int a0);
    bool Func_004d7100();
    void Func_004d72b0();
    void Func_004da060(int a0);
    int Func_004db310(int a0);

    char pad0[0x280];
    int m_280;
    char pad284[0x4c];
    unsigned char m_2d0;
    char pad2d1[0x83];
    int m_354;
    unsigned char m_358;
    char pad359[0xb];
    float m_364;
    float m_368;
};

float Class_004d0340::Func_004d0340(int a0, float a1)
{
    float v5;

    v5 = m_15c * *(float *)a0 + m_16c * *(float *)(a0 + 4) + m_17c * *(float *)(a0 + 8) + m_18c;
    return Func_00401640(a1, v5);
}

float Class_004d03b0::Func_004d03b0(int a0)
{
    float v92;
    float v91;
    float v83;
    float v70;
    int v59;
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v11 = (float)(unsigned int)m_40 * 0.5f;
    v26 = (float)(unsigned int)m_44 * 0.5f;
    ((Unk *)a0)->Func_0069ac00((int)&v83, (int)this + 0x150);
    v21 = (v45 - v83) * v11;
    v5 = (v39 - v70) * v26;
    v91 = v5 * v5 + v21 * v21;
    __asm { fld v91
    fsqrt
    fstp v91 }
    v92 = v91;
    return v92;
}

int Class_004d0450::Func_004d0450(int a0, int a1)
{
    int v140;
    float v106;
    int v102;
    int v96;
    float v85;
    int v80;
    int v43;
    float v38;
    int v34;
    int v24;
    float v19;
    int v8;
    float v157;
    float v153;
    float v117;
    float v113;
    int v94;
    int v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    int v28;
    int v26;
    int v21;
    int v11;
    float v5;

    v5 = (float)(unsigned int)m_40 * 0.5f;
    v39 = (float)(unsigned int)m_44 * 0.5f;
    ((Unk *)a1)->Func_0069ac00((int)&v92, (int)this + 0x150);
    if (v83 < 0.0f || v83 > 1.0f || v45 < 0.0f || v45 > 1.0f) {
        v94 = m_44;
        v93 = m_40;
        *(int *)a0 = 0;
        *(int *)(a0 + 4) = 0;
        *(int *)(a0 + 8) = v93;
        *(int *)(a0 + 12) = v94;
        return a0;
    }
    if (v92 > K(1.0f)) {
        v113 = 1.0f;
        goto L_4d0574;
    }
    if (v92 < g_7021cc_f) {
        v113 = -1.0f;
        goto L_4d0574;
    }
    v113 = v92;
    L_4d0574:;
    v92 = v113;
    if (v91 > K(1.0f)) {
        v117 = 1.0f;
        goto L_4d05b6;
    }
    if (v91 < g_7021cc_f) {
        v117 = -1.0f;
        goto L_4d05b6;
    }
    v117 = v91;
    L_4d05b6:;
    v91 = v117;
    if (v70 > K(1.0f)) {
        v153 = 1.0f;
        goto L_4d05f8;
    }
    if (v70 < g_7021cc_f) {
        v153 = -1.0f;
        goto L_4d05f8;
    }
    v153 = v70;
    L_4d05f8:;
    v70 = v153;
    if (v59 > K(1.0f)) {
        v157 = 1.0f;
        goto L_4d063a;
    }
    if (v59 < g_7021cc_f) {
        v157 = -1.0f;
        goto L_4d063a;
    }
    v157 = v59;
    L_4d063a:;
    v59 = v157;
    v19 = v39 * v59 + v39;
    __asm { fld v19
    fistp v8 }
    v24 = v8;
    v38 = v5 * v70 + v5;
    __asm { fld v38
    fistp v34 }
    v43 = v34;
    v85 = v39 * v91 + v39;
    __asm { fld v85
    fistp v80 }
    v96 = v80;
    v106 = v5 * v92 + v5;
    __asm { fld v106
    fistp v102 }
    v140 = v102;
    v28 = v140;
    v26 = v96;
    v21 = v43;
    v11 = v24;
    *(S16 *)a0 = *(S16 *)&v28;
    return a0;
}

bool Class_004cada0::Func_004d0af0(int a0, float a1)
{
    S12 v117;
    float v113;
    S12 v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    int v45;
    float v39;
    int v28;
    float v26;
    int v21;
    unsigned char v11;
    unsigned char v5;

    if (g_783018 == 0) {
        return true;
    }
    v21 = 0;
    for (; v21 < 32; v21 = v21 + 1) {
        v26 = Func_00401850(a0, v21 * 12 + (int)&g_7890a8_c);
        if ((float)(g_708374_f * g_708374_f) > v26) {
            return false;
        }
    }
    v11 = 0;
    v5 = 0;
    v28 = 0;
    for (; v28 < 32; v28 = v28 + 1) {
        v45 = (v28 << 4) + (int)&g_788ea8_c;
        v39 = Func_00401850(a0, v45);
        if (*(float *)(v45 + 12) * *(float *)(v45 + 12) > v39) {
            v11 = 1;
        }
        if (a1 <= *(float *)(v45 + 12) && (*(float *)(v45 + 12) - a1) * (*(float *)(v45 + 12) - a1) >= v39) {
            v5 = 1;
        }
        if (v11 && (a1 == 0.0f || v5)) {
            break;
        }
    }
    if (!v11) {
        v59 = 0.0f;
        v70 = 0.0f;
        v83 = 0.0f;
        v113 = -g_70839c_f;
        v93 = 0.0f;
        v92 = v113;
        v91 = 0.0f;
        if (!Func_004d06e0(a0, ((Unk *)a0)->Func_00401dc0((int)&v94, (int)&v93), 0.0f, 1, 0, (int)&v83, 0) || v70 < 0.0f) {
            *(S12 *)(g_788cb8 * 12 + (int)&g_7890a8_c) = *(S12 *)a0;
            g_788cb8 = g_788cb8 + 1;
            if (g_788cb8 >= 32) {
                g_788cb8 = 0;
            }
            return false;
        }
    }
    if (a1 != 0.0f && !v5) {
        if (Func_004d06e0(a0, a0, a1, 1, 0, 0, 0)) {
            return false;
        }
        *(S12 *)((g_788cbc << 4) + (int)&g_788ea8_c) = *(S12 *)a0;
        *(float *)((g_788cbc << 4) + 0x788eb4) = a1;
        g_788cbc = g_788cbc + 1;
        if (g_788cbc >= 32) {
            g_788cbc = 0;
        }
    }
    return true;
}

int Func_004d0d90(int a0)
{
    return g_77f2fc_a[a0];
}

void Func_004d0da0(int a0)
{
    g_788cb0 = a0;
}

int Func_004d0db0()
{
    return g_788cb0;
}

int Class_004d1200::Func_004d1200(int a0, int a1)
{
    int v45;
    S12 v39;
    A64 v28;
    int v26;
    int v21;
    A64 v11;
    A64 v5;

    ((Unk *)a1)->Func_0069f3b0((int)&v5);
    if (((Bits8<0, 1> *)&m_310)->v) {
        v21 = ((Unk *)((int)this + 0x320))->Func_00433e50((int)&v11, (int)&v5);
    } else {
        v21 = (int)&v5;
    }
    v26 = v21;
    *(S64 *)&v28 = *(S64 *)v26;
    v45 = ((Unk *)&v28)->Func_00692890((int)&v39);
    *(float *)a0 = *(float *)v45;
    *(float *)(a0 + 4) = *(float *)(v45 + 4);
    *(float *)(a0 + 8) = *(float *)(v45 + 8);
    return a0;
}

int Class_004d12d0::Func_004d12d0(int a0, int a1)
{
    A64 v39;
    int v28;
    int v26;
    A64 v21;
    A64 v11;
    S12 v5;

    (*(float *)&v5) = *(float *)a1;
    *(float *)((int)&v5 + 4) = *(float *)(a1 + 4);
    *(float *)((int)&v5 + 8) = *(float *)(a1 + 8);
    Func_00692300((int)&v11, (int)&v5);
    if (((Bits8<0, 1> *)&m_310)->v) {
        v26 = ((Unk *)((int)this + 0x360))->Func_00433e50((int)&v21, (int)&v11);
    } else {
        v26 = (int)&v11;
    }
    v28 = v26;
    *(S64 *)&v39 = *(S64 *)v28;
    ((Unk *)a0)->Func_0069f380((int)&v39);
    return a0;
}

int Class_004cada0::Func_004d13a0(int a0, int a1)
{
    S12 v11;
    S12 v5;

    if (((Bits8<0, 1> *)&m_310)->v) {
        ((Unk *)((Unk *)((int)this + 0x320))->Func_004137f0((int)&v5, a1))->Func_0069ba90(a0);
        return a0;
    } else {
        ((Unk *)a1)->Func_0069ba90(a0);
        return a0;
    }
}

int Class_004cada0::Func_004d1400(int a0, int a1)
{
    S12 v11;
    S12 v5;

    if (((Bits8<0, 1> *)&m_310)->v) {
        ((Unk *)((int)this + 0x360))->Func_004137f0(a0, ((Unk *)a1)->Func_0069bb70((int)&v5));
        return a0;
    } else {
        ((Unk *)a1)->Func_0069bb70(a0);
        return a0;
    }
}

int Class_004cada0::Func_004d1460(int a0, int a1)
{
    S32 v28;
    S12 v26;
    S12 v21;
    float v11;
    S12 v5;

    if (((Bits8<0, 1> *)&m_310)->v) {
        *(S12 *)&v5 = *(S12 *)a1;
        v11 = ((Unk *)&v5)->Func_00413310();  // Vector3::Normalize
        ((Unk *)((Unk *)Func_004d13a0((int)&v21, (int)&v5))->Func_0069bb70((int)&v26))->Func_00401e80(a0, v11);
        return a0;
    } else {
        *(S12 *)a0 = *(S12 *)a1;
        return a0;
    }
}

int Class_004cada0::Func_004d14f0(int a0, int a1)
{
    S32 v28;
    S12 v26;
    S12 v21;
    float v11;
    S12 v5;

    if (((Bits8<0, 1> *)&m_310)->v) {
        *(S12 *)&v5 = *(S12 *)a1;
        v11 = ((Unk *)&v5)->Func_00413310();  // Vector3::Normalize
        ((Unk *)Func_004d1400((int)&v26, ((Unk *)&v5)->Func_0069ba90((int)&v21)))->Func_00401e80(a0, v11);
        return a0;
    } else {
        *(S12 *)a0 = *(S12 *)a1;
        return a0;
    }
}

int Class_004cada0::Func_004d1580(int a0, int a1)
{
    S40 v21;
    S60 v11;
    S12 v5;

    if (((Bits8<0, 1> *)&m_310)->v) {
        ((Unk *)((Unk *)((int)this + 0x320))->Func_004137f0((int)&v5, a1))->Func_0042e140(a0);
        return a0;
    } else {
        ((Unk *)a1)->Func_0042e140(a0);
        return a0;
    }
}

int Class_004cada0::Func_004d15e0(int a0, int a1)
{
    S56 v21;
    S60 v11;
    S12 v5;

    if (((Bits8<0, 1> *)&m_310)->v) {
        ((Unk *)((int)this + 0x360))->Func_004137f0(a0, ((Unk *)a1)->Func_004d4d90((int)&v5));
        return a0;
    } else {
        ((Unk *)a1)->Func_004d4d90(a0);
        return a0;
    }
}

int Class_004d1650::Func_004d1650(int a0, int a1)
{
    S8 v21;
    S60 v11;
    S12 v5;

    if (((Bits8<0, 1> *)&m_310)->v) {
        ((Unk *)((Unk *)((int)this + 0x320))->Func_004137f0((int)&v5, a1))->Func_00445a00(a0);
        return a0;
    } else {
        ((Unk *)a1)->Func_00445a00(a0);
        return a0;
    }
}

int Class_004cada0::Func_004d16b0(int a0, int a1)
{
    S8 v21;
    S60 v11;
    S12 v5;

    if (((Bits8<0, 1> *)&m_310)->v) {
        ((Unk *)((int)this + 0x360))->Func_004137f0(a0, ((Unk *)a1)->Func_004d4e80((int)&v5));
        return a0;
    } else {
        ((Unk *)a1)->Func_004d4e80(a0);
        return a0;
    }
}

int Class_004cada0::Func_004d1710(int a0, int a1)
{
    A64 v45;
    int v39;
    int v28;
    A64 v26;
    A64 v21;
    S12 v11;
    S12 v5;

    Func_004d13a0((int)&v5, a1);
    (*(float *)&v11) = (*(float *)&v5);
    *(float *)((int)&v11 + 4) = *(float *)((int)&v5 + 4);
    *(float *)((int)&v11 + 8) = *(float *)((int)&v5 + 8);
    Func_00692300((int)&v21, (int)&v11);
    if (((Bits8<0, 1> *)&m_310)->v) {
        v28 = ((Unk *)((int)this + 0x360))->Func_00433e50((int)&v26, (int)&v21);
    } else {
        v28 = (int)&v21;
    }
    v39 = v28;
    *(S64 *)&v45 = *(S64 *)v39;
    ((Unk *)a0)->Func_0069f380((int)&v45);
    return a0;
}

void Class_004cada0::Func_004d1800(int a0)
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

int Class_004cada0::Func_004d19d0(int a0, int a1, int a2, float a3, int a4)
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

int Class_004cada0::Func_004d1a70(int a0, int a1, int a2, float a3, int a4)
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

int Class_004cada0::Func_004d1bc0(int a0, int a1, int a2, int a3)
{
    float v38;
    float v34;
    float v24;
    S12 v19;
    float v8;
    S12 v157;
    S12 v153;
    float v117;
    float v113;
    float v94;
    S12 v93;
    float v92;
    float v91;
    float v83;
    S12 v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    S12 v11;
    S12 v5;

    v92 = 0.0f;
    v91 = 5e+03f;
    v83 = 0.0f;
    Func_004d14f0((int)&v11, (int)&v92);
    Func_004d1a70((int)&v5, a1, ((Unk *)a1)->Func_00401dc0((int)&v93, (int)&v11), 0.0f, 0);
    if ((*(float *)&v5) != g_708378_f) {
        v8 = -g_70839c_f;
        v117 = 0.0f;
        v113 = v8;
        v94 = 0.0f;
        Func_004d14f0((int)&v70, (int)&v117);
        v39 = 0.0f;
        v45 = 0.0f;
        v59 = 0.0f;
        v21 = 0.0f;
        v26 = 0.0f;
        v28 = 0.0f;
        if (Func_004d06e0((int)&v5, ((Unk *)&v5)->Func_00401dc0((int)&v153, (int)&v70), 0.0f, a2, (int)&v59, (int)&v28, 0)) {
            if (a3 != 0) {
                *(S12 *)a3 = *(S12 *)&v28;
            }
            *(S12 *)a0 = *(S12 *)&v59;
            return a0;
        }
    }
    v38 = 1e+09f;
    v34 = 1e+09f;
    v24 = 1e+09f;
    *(float *)a0 = v38;
    *(float *)(a0 + 4) = v34;
    *(float *)(a0 + 8) = v24;
    return a0;
}

int Class_004cada0::Func_004d21f0(int a0, int a1, unsigned char a2)
{
    int v94;
    int v93;
    int v92;
    int v91;
    S12 v83;
    S12 v70;
    int v59;
    float v45;
    int v39;
    int v28;
    float v26;
    int v21;
    int v11;
    S12 v5;

    if (a1 == 0) {
        *(S12 *)a0 = g_7952b8_v3;
        return a0;
    }
    v91 = *(int *)(a1 + 16);
    *(S12 *)&v5 = *(S12 *)(v91 + 64);
    if (((Bits8<0, 1> *)&m_4a8)->v) {
        v92 = *(int *)(a1 + 168);
        v11 = v92 != 0 ? (v93 = *(int *)(a1 + 168), ((Unk *)v93)->Func_00438b70((int)this + 0x488)) : 0;  // ETriggerA8::FindBone
        if (v11 != 0) {
            v94 = *(int *)(a1 + 168);
            *(S12 *)&v5 = *(S12 *)((Unk *)v94)->Func_00438d80((int)&v70, v11);
        }
    }
    if (a2) {
        Func_004d1460((int)&v59, (int)&v5);
        Func_004d1460((int)&v28, (int)this + 0x4b8);
        v45 = v26;
        *(S12 *)&v5 = *(S12 *)Func_004d14f0((int)&v83, (int)&v59);
    }
    *(S12 *)a0 = *(S12 *)&v5;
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

bool Class_004cada0::Func_004d27e0(int a0, float a1)
{
    S48 v194;
    int v190;
    S48 v148;
    float v144;
    float v140;
    float v106;
    S36 v102;
    float v96;
    float v85;
    float v80;
    float v43;
    float v38;
    S12 v34;
    S12 v24;
    S12 v19;
    S12 v8;
    float v157;
    float v153;
    float v117;
    S12 v113;
    float v94;
    int v93;
    float v92;
    int v91;
    float v83;
    S16 v70;
    float v59;
    S12 v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v28 = 0.1f;
    v5 = 0.0005f;
    v59 = a1 * g_78ba28_f;
    v80 = m_324;
    v43 = m_334;
    v38 = m_344;
    v26 = v80;
    v21 = v43;
    v11 = v38;
    Func_0069fd70((int)&v70, (int)&v26, a0);
    ((Unk *)&v70)->Func_0069f6e0((int)&v45);
    v85 = v39;
    *(int *)&v85 = *(int *)&v85 & 0x7fffffff;
    if (v85 > v28) {
        v96 = v39;
        *(int *)&v96 = *(int *)&v96 & 0x7fffffff;
        v94 = -v96;
        v83 = Func_004d4ae0((int)&v94, (int)this + 0x3a0, v59, 0.04f, 1.0f);
        m_3a0 = m_3a0 + v83;
        v39 = m_3a0 * (v39 == 0.0f ? 0.0f : v39 > 0.0f ? 1.0f : -1.0f) * v59;
        ((Unk *)&v70)->Func_0069f650((int)&v45);
        ((Unk *)&v70)->Func_004942e0((int)&v113, (int)&v26);
        *(S12 *)&v26 = *(S12 *)&v113;
    } else {
        *(S12 *)&v26 = *(S12 *)a0;
        m_3a0 = 0.0f;
    }
    v144 = m_324;
    v140 = m_334;
    v106 = m_344;
    v157 = v144;
    v153 = v140;
    v117 = v106;
    if (!Func_0043bf20((int)&v26, (int)&v157, v5)) {
        Func_004d5130((int)&v93);  // ECamera::GetChaseAngles
        Func_004d24b0((int)&v26, a0);
        v190 = m_0;
        if (v190 == 2) {
            v92 = *(float *)(Func_004d5130((int)&v8) + 4);  // ECamera::GetChaseAngles
            *(S12 *)((int)this + 8) = *(S12 *)((Unk *)Func_004cf990((int)&v19, 1))->Func_00401dc0((int)&v34, Func_004d15e0((int)&v24, (int)&v93));
            m_9b0 = v92;
            m_a0c = 1.2e+02f;
        }
        return true;
    }
    return false;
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

void Func_004d3670()
{
    g_788ea0_b = 1;
    Func_006ed06e((int)&g_788db0_c, 0, 240);  // msvcr90.dll!memset
    Func_006ed06e((int)&g_788cc0_c, 0, 240);  // msvcr90.dll!memset
    g_788dcc_f = g_7083ac_f + 1.2e+02f;
    g_788dd0_f = g_7083ac_f + 1.2e+02f;
    g_788cdc_f = g_7083b0_f + 8.0f;
    g_788ce0_f = g_7083b0_f + 8.0f;
    Func_004d3590();
    g_788cb0 = 0;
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

float Class_004d4d20::Func_004d4d20()
{
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = m_0;
    *(int *)&v5 = *(int *)&v5 & 0x7fffffff;
    v11 = v5;
    v21 = m_4;
    *(int *)&v21 = *(int *)&v21 & 0x7fffffff;
    v26 = v21;
    v28 = m_8;
    *(int *)&v28 = *(int *)&v28 & 0x7fffffff;
    return v11 + v26 + v28;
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

int Class_004d5020::Func_004d5020(int a0, float a1)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = KD(m_0) / a1;
    v21 = KD(m_4) / a1;
    v11 = KD(m_8) / a1;
    v5 = KD(m_c) / a1;
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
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
    Func_004d5230();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void ECanoeControlHandler::Func_004d5230()
{
    m_0 = (int)&g_708434_c;
    Func_004e5d70();
}

bool ECanoeControlHandler::Func_004d5250(int a0)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (a0 == 0) {
        return false;
    }
    Func_004e5ec0(a0);
    m_230 = a0;
    ((Unk *)m_230)->Func_004217f0("fWaterLine", (int)this + 0x234);
    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    v28 = v11 + 148;
    v26 = K(50) >> 5;
    v21 = 1 << (K(50) & 31);
    ((int *)v28)[v26] = ((int *)v28)[v26] | v21;
    ((Unk *)v11)->Func_004702c0(1);
    ((Unk *)v5)->Func_00440b30(g_77e9ec, 0, 1, 0);
    ((Unk *)v5)->Func_00440b30(g_77e918, 0, 1, 0);
    return true;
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
    memcpy((void *)v5, (void *)&g_7933e0_c, 64);
    v11 = (int)this + 0x2e0;
    memcpy((void *)v11, (void *)&g_7933e0_c, 64);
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

bool ECantileverControlHandler::Func_004d7100()
{
    int v59;
    S60 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Func_004e5f90();
    if (m_2d0) {
        v26 = Func_004d78a0();
        ((Unk *)v26)->Func_006107e0(-1.0f);
    }
    v5 = Func_004e5d90();
    ((Unk *)v5)->Func_0043ced0(2, 0.0f);
    v11 = 0;
    for (; v11 < 5; v11 = v11 + 1) {
        v21 = *(int *)((int)this + v11 * 12 + 0x230);
        if (v21 == 0) {
            continue;
        }
        ((Unk *)v21)->Func_00494c10();
        SetAt<Bits8<4, 1>, 72>(v21, 0);
        ((Unk *)v21)->Func_00494c10();
        *(float *)v21 = 0.0f;
        *(float *)(v21 + 84) = 0.01f;
        ((Unk *)v21)->Func_00494c10();
        SetAt<Bits8<5, 1>, 72>(v21, 0);
        ((Bits8<1, 1> *)&*(unsigned char *)(v21 + 72))->v = 0;
        if (v11 == 2) {
            ((Unk *)v21)->Func_00494c10();
            *(float *)v21 = 1.0f;
        } else {
            v28 = *(int *)(v21 + 48);
            ((Unk *)v28)->Func_0049a6e0(v21);
        }
    }
    if (!m_358) {
        Func_004da990(0);
    }
    v39 = *(int *)(v5 + 16);
    ((Unk *)v39)->Func_00466d50();
    ((Unk *)v5)->Func_00445e40(18);
    ((Unk *)v5)->Func_00445e40(17);
    ((Unk *)v5)->Func_00445e40(4);
    ((Unk *)v5)->Func_00445e40(58);
    ((Unk *)v5)->Func_00421eb0(32, 1);
    m_280 = 0;
    m_354 = 0;
    Func_004ea320(0);
    return true;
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

int Func_004d9aa0(int a0, int a1)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = *(float *)a1;
    v11 = sin(v5 * g_78ba98_d);
    v26 = *(float *)(a1 + 4);
    v21 = (double)v11 * (KD(g_78ba8c_f * *(float *)g_77ecfc) / g_7084dc_f);
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    return a0;
}

void Class_004d9e40::Func_004d9e40(float a0)
{
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v21 = -*(float *)g_77ecfc * g_703698_d * g_7084dc_f;
    a0 = a0 * v21;
    v39 = g_7084dc_f * g_7084dc_f;
    v26 = g_78baa0_f * m_368;
    v45 = v26;
    *(int *)&v45 = *(int *)&v45 & 0x7fffffff;
    v11 = v39 * 0.5f * v45 * v26;
    v11 = v11 + a0;
    v5 = v11 * g_703698_d / v39;
    v28 = v5 > 0.0f ? 1.0f : -1.0f;
    v59 = v5 * v28;
    __asm { fld v59
    fsqrt
    fstp v59 }
    v70 = v59;
    m_368 = v28 * v70 * g_78ba8c_f;
}

void Class_004d9f20::Func_004d9f20(float a0)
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

    v11 = -*(float *)g_77ecfc * g_703698_d * g_7084dc_f * a0;
    v45 = m_364;
    v59 = cos(v45 * g_78ba98_d);
    v26 = (1.0f - v59) * -*(float *)g_77ecfc * g_7084dc_f;
    v28 = g_7084dc_f * g_7084dc_f;
    v70 = m_368 * g_78baa0_f;
    v5 = v28 * 0.5f * RetF(v70 * v70);
    v21 = v26 + v5 - v11;
    if (v21 < 0.0f) {
        return;
    } else {
        if (v21 > v5) {
            return;
        } else {
            v5 = v5 - v21;
            v39 = m_368 > 0.0f ? 1.0f : -1.0f;
            v83 = KD(g_703698_d * v5) / v28;
            __asm { fld v83
            fsqrt
            fstp v83 }
            v91 = v83;
            m_368 = v39 * v91 * g_78ba8c_f;
        }
    }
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
        v26 = (int)&((S12 *)((int)this + 0x230))[v21];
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

int ECantileverControlHandler::Func_004db310(int a0)
{
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((X0_isd *)a0)->Call("t: %.0f", m_364);
    ((X0_isd *)a0)->Call("w: %.0f", m_368);
    v11 = -*(float *)g_77ecfc * g_703698_d * g_7084dc_f;
    v28 = m_364;
    v39 = cos(v28 * g_78ba98_d);
    v21 = (1.0f - v39) * -*(float *)g_77ecfc * g_7084dc_f;
    v26 = g_7084dc_f * g_7084dc_f;
    v45 = m_368 * g_78baa0_f;
    v5 = v26 * 0.5f * RetF(v45 * v45);
    ((X0_isd *)a0)->Call("K: %.2f", v5 / v11);
    ((X0_isd *)a0)->Call("U: %.2f", v21 / v11);
    return ((X0_isd *)a0)->Call("E: %.2f", (v5 + v21) / v11);
}

int Class_004cada0::Func_004db460()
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
