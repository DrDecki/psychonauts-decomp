// First pass, functions 0x00450000 to 0x0045ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S64 { int m[16]; };
struct S96 { int m[24]; };
struct S264 { int m[66]; };
struct S304 { int m[76]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern S16 g_791508_v4;
extern char g_7933e0_c;
extern int g_781d90;
extern int g_783934;
extern int g_783938;
extern int g_783984;
extern int g_783988;
extern int g_783a24;
extern int g_783a30;
extern int g_783a34;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
};
struct V1_i {
    virtual void v0();
    virtual int Call();
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_004021c0();
    int Func_00408960(int, int);
    int Func_0040bb00();
    int Func_00413970();
    int Func_00418be0();
    int Func_00418c90(int, int, int, int);
    int Func_00418cb0(int, int);
    int Func_0041f1b0(int, int);
    int Func_00433730(int, int);
    int Func_00438f30(int);
    int Func_0043b710(int, int);
    int Func_0043b780();
    float Func_00444ec0();
    float Func_00444f70();
    int Func_0044db10();
    int Func_0044e090();
    int Func_0044e1a0();
    int Func_0044e340();
    int Func_0044e480();
    void Func_004524d0();
    int Func_004524e0(int, int, int, int, int);
    void Func_00452730();
    void Func_00452a80();
    int Func_004531b0();
    bool Func_00453c80();
    int Func_00453e00(int);
    int Func_00453e40(int);
    int Func_00453e80(int);
    int Func_00453ec0();
    int Func_00453f60();
    void Func_00453f80(int, int);
    int Func_004540c0(int, int, int, int);
    void Func_00454190();
    int Func_00454490(int);
    void Func_004544c0(int, int, int);
    bool Func_00454600(int, int);
    void Func_00454780(int, int, float);
    bool Func_00454800(unsigned char);
    int Func_00454830(int);
    int Func_00454860(int);
    int Func_004548b0(int);
    int Func_004548f0();
    float Func_00454900(float, float);
    int Func_00454990();
    int Func_00454aa0();
    int Func_00454ad0();
    int Func_00454bc0(int, int);
    bool Func_00454e10(int, int);
    int Func_00454f70(int);
    int Func_00455090(int);
    void Func_004553f0();
    void Func_00455460(int, int);
    void Func_004554f0(int, int, int);
    int Func_00455500();
    int Func_004555b0();
    int Func_00455610();
    int Func_004556c0(int);
    void Func_00455890();
    int Func_00455980();
    int Func_004559a0();
    int Func_004559d0(int);
    void Func_004559f0();
    void Func_00455db0(int);
    int Func_00456ef0();
    int Func_0045a000();
    void Func_0045a090();
    int Func_0045a0a0();
    void Func_0045a100();
    int Func_0045a1d0();
    void Func_0045a370();
    int Func_0045a3c0(int, int);
    int Func_0045a3c0(int, unsigned char);
    int Func_0045a480(int, int);
    int Func_0045a480(int, unsigned char);
    int Func_0045a540(int, int);
    int Func_0045a540(int, unsigned char);
    int Func_0045a5b0();
    int Func_0045a610(int, int, int, int);
    int Func_0045a6e0();
    int Func_0045a790();
    int Func_0045a970(int);
    int Func_0045aa20(int);
    int Func_0045aa50(int);
    int Func_0045aaa0(int, float);
    int Func_0045ab00(int);
    int Func_0045ab50();
    void Func_0045ab60(int, int, int, int, int, int, int, int, float, int, int, int, int, int, int, int);
    bool Func_0045c310(int, int, int);
    int Func_0045c370(int, int);
    bool Func_0045c3e0(int, int);
    bool Func_0045c6d0(int, int);
    int Func_0045c8a0(int, int);
    int Func_0045c8d0(int);
    void Func_0045e390(int, int, int, int);
    bool Func_0045e7e0(int, int, int, int, float, int, int, int, int, int, int, int);
    bool Func_0045e850(int);
    bool Func_0045f6e0(int, int, int, int, int, int, int, int, int);
    int Func_00464210(int, int, int);
    int Func_00464300(int, int, int);
    int Func_004914a0();
    int Func_005d40b0(int, int);
    int Func_00683330(int, int, int, int, int, int);
    int Func_006a6100(int);
    int Func_006a6140();
    int Func_006a63a0(int, int);
    int Func_006a6510(int, int);
    int Func_006a6630(int, int);
    int Func_006a8ca0(int, int, int, int);
};

float Func_00401640(float, float);
int Func_00406bb0(int);
int Func_00406bd0(int);
int Func_0040a7c0(int, int, const char *, int, int);
bool Func_00454b00();
bool Func_00454b10();
int Func_00454dc0(int, int, int);
int Func_006a6e10(int, int);
int Func_006a6e30(int, int, int);

class Class_00447840 : public Unk {
public:
    void Func_00452a80();

    char pad0[0x10];
    int m_10;
    int m_14;
    char pad18[0x4c];
    int m_64;
};

class Class_0044d550 : public Unk {
public:
    int Func_004524e0(int a0, int a1, int a2, int a3, int a4);

    char pad0[0x10];
    int m_10;
};

class Class_004524d0 : public Unk {
public:
    void Func_004524d0();
};

class Class_00452730 : public Unk {
public:
    void Func_00452730();
};

class Class_004531b0 : public Unk {
public:
    int Func_004531b0();

    char pad0[0x18];
    int m_18;
};

class Class_00453c80 : public Unk {
public:
    bool Func_00453c80();

    char pad0[0x18];
    int m_18;
    char pad1c[0x54];
    int m_70;
};

class Class_00453e00 : public Unk {
public:
    int Func_00453e00(int a0);
};

class Class_00453e40 : public Unk {
public:
    int Func_00453e40(int a0);
};

class Class_00453e80 : public Unk {
public:
    int Func_00453e80(int a0);
};

class Class_00453ec0 : public Unk {
public:
    int Func_00453ec0();

    S12 m_0;
    char padc[0xc];
    int m_18;
    unsigned short m_1c;
};

class Class_00453f60 : public Unk {
public:
    int Func_00453f60();

    char pad0[0x18];
    int m_18;
};

class Class_00453f80 : public Unk {
public:
    void Func_00453f80(int a0, int a1);

    char pad0[0x18];
    int m_18;
    unsigned short m_1c;
};

class Class_004540c0 : public Unk {
public:
    int Func_004540c0(int a0, int a1, int a2, int a3);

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

class Class_00454190 : public Unk {
public:
    void Func_00454190();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_00454490 : public Unk {
public:
    int Func_00454490(int a0);
    void Func_004544c0(int a0, int a1, int a2);
    int Func_00454860(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_00454780 : public Unk {
public:
    void Func_00454780(int a0, int a1, float a2);
};

class Class_00454800 : public Unk {
public:
    bool Func_00454800(unsigned char a0);

    char pad0[0x1c];
    int m_1c;
};

class Class_00454830 : public Unk {
public:
    int Func_00454830(int a0);
    int Func_004548b0(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_00454900 : public Unk {
public:
    float Func_00454900(float a0, float a1);

    char pad0[0x3c];
    float m_3c;
};

class Class_00454990 : public Unk {
public:
    int Func_00454990();

    S64 m_0;
};

class Class_00454aa0 : public Unk {
public:
    int Func_00454aa0();
};

class Class_00454ad0 : public Unk {
public:
    int Func_00454ad0();
};

class Class_00454bc0 : public Unk {
public:
    int Func_00454bc0(int a0, int a1);
    bool Func_00454e10(int a0, int a1);
};

class Class_004553f0 : public Unk {
public:
    void Func_004553f0();
};

class Class_00455460 : public Unk {
public:
    void Func_00455460(int a0, int a1);
    void Func_004554f0(int a0, int a1, int a2);
};

class Class_004555b0 : public Unk {
public:
    int Func_004555b0();

    int m_0;
    int m_4;
    int m_8;
};

class Class_00455610 : public Unk {
public:
    int Func_00455610();
    int Func_004556c0(int a0);
    void Func_00455890();

    int m_0;
    int m_4;
    char pad8[0x70];
    unsigned char m_78;
    unsigned char m_79;
    char pad7a[0x2];
    int m_7c;
    int m_80;
    char pad84[0x18];
    int m_9c;
    int m_a0;
    int m_a4;
};

class Class_00455950 : public Unk {
public:
    int Func_0045a610(int a0, int a1, int a2, int a3);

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

class Class_00455980 : public Unk {
public:
    int Func_00455980();
};

class Class_004559a0 : public Unk {
public:
    int Func_004559a0();
    int Func_0045aa20(int a0);
    int Func_0045aa50(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_004559d0 : public Unk {
public:
    int Func_004559d0(int a0);
};

class Class_004559f0 : public Unk {
public:
    void Func_004559f0();
};

class Class_00455db0 : public Unk {
public:
    void Func_00455db0(int a0);

    char pad0[0x8c];
    int m_8c;
};

class Class_00456ef0 : public Unk {
public:
    int Func_00456ef0();
};

class Class_0045a000 : public Unk {
public:
    int Func_0045a000();

    int m_0;
    int m_4;
    int m_8;
    char padc[0xc];
    float m_18;
};

class Class_0045a090 : public Unk {
public:
    void Func_0045a090();
};

class Class_0045a0a0 : public Unk {
public:
    int Func_0045a0a0();

    int m_0;
    int m_4;
    int m_8;
    unsigned short m_c;
    char pade[0x2];
    int m_10;
    int m_14;
    int m_18;
};

class Class_0045a100 : public Unk {
public:
    void Func_0045a100();

    int m_0;
    int m_4;
    int m_8;
    char padc[0x4];
    int m_10;
    int m_14;
    int m_18;
};

class Class_0045a1d0 : public Unk {
public:
    int Func_0045a1d0();

    char pad0[0x2c];
    int m_2c;
};

class Class_0045a370 : public Unk {
public:
    void Func_0045a370();

    int m_0;
    int m_4;
};

class Class_0045a3c0 : public Unk {
public:
    int Func_0045a3c0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0045a480 : public Unk {
public:
    int Func_0045a480(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0045a540 : public Unk {
public:
    int Func_0045a540(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0045a5b0 : public Unk {
public:
    int Func_0045a5b0();

    int m_0;
};

class Class_0045aaa0 : public Unk {
public:
    int Func_0045aaa0(int a0, float a1);

    float m_0;
    float m_4;
    float m_8;
};

class Class_0045ab00 : public Unk {
public:
    int Func_0045ab00(int a0);

    short m_0;
    short m_2;
};

class Class_0045ab50 : public Unk {
public:
    int Func_0045ab50();
};

class Class_0045ab60 : public Unk {
public:
    void Func_0045ab60(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, float a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    float m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    char pad3c[0x8];
    int m_44;
};

class Class_0045c310 : public Unk {
public:
    bool Func_0045c310(int a0, int a1, int a2);

    char pad0[0x4c];
    int m_4c;
    char pad50[0x4];
    int m_54;
};

class Class_0045c370 : public Unk {
public:
    int Func_0045c370(int a0, int a1);

    char pad0[0x4c];
    int m_4c;
    char pad50[0x4];
    int m_54;
};

class Class_0045c8a0 : public Unk {
public:
    int Func_0045c8a0(int a0, int a1);

    char pad0[0x54];
    int m_54;
};

class Class_0045e390 : public Unk {
public:
    void Func_0045e390(int a0, int a1, int a2, int a3);
};

class Class_0045e7e0 : public Unk {
public:
    bool Func_0045e7e0(int a0, int a1, int a2, int a3, float a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);
};

class Class_0045f6e0 : public Unk {
public:
    bool Func_0045f6e0(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
};

class EMeshFrag : public Unk {
public:
    int Func_004548f0();
};

void Class_004524d0::Func_004524d0()
{
}

int Class_0044d550::Func_004524e0(int a0, int a1, int a2, int a3, int a4)
{
    int v11;
    unsigned char v5;

    v5 = a3 == 0 ? (int)((*(int *)(m_10 + 168) & 0x1000000) != 0) : 0;
    if (a3 == 0) {
        a3 = *(int *)(m_10 + 28);
    }
    if (a4 == 0) {
        a4 = v5 ? *(unsigned short *)(m_10 + 34) + 2 : *(unsigned short *)(m_10 + 34) * 3;
    }
    v11 = (int)(v5 != 0) + 3;
    return ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00683330(v11, a1, a0, a3, a4, 0);
}

void Class_00452730::Func_00452730()
{
    int v5;

    v5 = g_783934;
    g_783934 = g_783984 == 1 ? 10 : (int)(g_783984 != 2) + 11;
    g_783984 = 0;
    g_783938 = v5;
    g_783988 = 0;
    g_783a24 = g_783a24 + 1;
}

void Class_00447840::Func_00452a80()
{
    ((Unk *)m_64)->Func_00453f80(m_14, *(int *)(m_10 + 156));
}

int Class_004531b0::Func_004531b0()
{
    int v5;

    if (m_18 == 0) {
        return 0;
    }
    if (Bool((int)((*(int *)(m_18 + 4) & 0x200000) != 0))) {
        return m_18;
    }
    v5 = *(int *)(m_18 + 52);
    if (v5 == *(int *)(g_78bc20 + 0x81b0)) {
        return m_18;
    }
    return 0;
}

bool Class_00453c80::Func_00453c80()
{
    if (Bool((int)((m_70 & 16) != 0)) && *(int *)(g_78bc20 + 0x228) == 0 && *(int *)(g_78bc20 + 0x22c) == -1) {
        if (((Unk *)m_18)->Func_00444f70() != 0.0f) {
            Func_0044e090();
        } else {
            Func_0044db10();
        }
        return true;
    }
    if (Bool((int)((*(int *)(m_18 + 4) & 0x10000000) != 0))) {
        Func_0044e1a0();
        return true;
    }
    if (Bool((int)((*(int *)(m_18 + 4) & 0x40000000) != 0)) && *(int *)(g_78bc20 + 0x228) != 6 && !Bool((int)(*(int *)(g_78bc20 + 0x8fec) == 0))) {
        Func_0044e340();
        return true;
    }
    if (Bool((int)((*(int *)(m_18 + 4) & 0x20000000) != 0))) {
        return true;
    }
    if (((Unk *)m_18)->Func_00444ec0() != 0.0f && *(int *)(g_78bc20 + 0x228) == 0 && *(int *)(g_78bc20 + 0x22c) == -1) {
        Func_0044e480();
        return true;
    }
    if (Bool((int)((*(int *)(m_18 + 4) & 0x400) != 0)) && *(int *)(g_78bc20 + 0x228) != 4) {
        return true;
    }
    return false;
}

int Class_00453e00::Func_00453e00(int a0)
{
    *(S16 *)a0 = g_791508_v4;
    return a0;
}

int Class_00453e40::Func_00453e40(int a0)
{
    *(S16 *)a0 = g_791508_v4;
    return a0;
}

int Class_00453e80::Func_00453e80(int a0)
{
    *(S16 *)a0 = g_791508_v4;
    return a0;
}

int Class_00453ec0::Func_00453ec0()
{
    int v5;

    F(float, 0x8) = 0.0f;
    F(float, 0x4) = 0.0f;
    (*(float *)&m_0) = 0.0f;
    v5 = (int)this + 12;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    m_0 = g_7952b8_v3;
    *(S12 *)((int)this + 12) = g_7952b8_v3;
    m_18 = 0;
    m_1c = 0;
    return (int)this;
}

int Class_00453f60::Func_00453f60()
{
    return Func_00406bd0(m_18);
}

void Class_00453f80::Func_00453f80(int a0, int a1)
{
    int v5;

    m_1c = *(unsigned short *)(a1 + 12);
    m_18 = Func_00406bb0(m_1c << 2);
    v5 = 0;
    for (; (unsigned int)v5 < m_1c; v5 = v5 + 1) {
        ((int *)m_18)[v5] = ((Unk *)a0)->Func_00438f30(((unsigned short *)*(int *)a1)[v5]);
    }
}

int Class_004540c0::Func_004540c0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 116, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(m_18 + v5 * 116 + 12) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_00454190::Func_00454190()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 116 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 116) {
            if (Bool((int)(*(int *)(v11 + 12) != 0))) {
                ((V0_ii *)v11)->Call(0);
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_00454490::Func_00454490(int a0)
{
    int v5;

    v5 = Func_00454860(a0);
    return v5;
}

void Class_00454490::Func_004544c0(int a0, int a1, int a2)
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
            v21 = Func_00454490(v26);
            v28 = 0;
            v28 = v11 - v5;
            for (; v28 >= 0; v28 = v28 - v5) {
                v39 = Func_00454490(((int *)a0)[v28]);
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

void Class_00454780::Func_00454780(int a0, int a1, float a2)
{
    int v28;
    int v26;
    int v21;
    float v11;
    int v5;

    v5 = a0;
    v21 = a1;
    v26 = (int)this;
    v11 = 1.0f - a2;
    v28 = 0;
    for (; v28 < 16; v28 = v28 + 1) {
        *(float *)v26 = *(float *)v5 * a2 + *(float *)v21 * v11;
        v5 = v5 + 4;
        v21 = v21 + 4;
        v26 = v26 + 4;
    }
}

bool Class_00454800::Func_00454800(unsigned char a0)
{
    return Func_00454600(m_1c, a0);
}

int Class_00454830::Func_00454830(int a0)
{
    int v5;

    v5 = Func_004548b0(a0);
    return v5;
}

int Class_00454490::Func_00454860(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 116 + m_18;
        if (*(int *)(v11 + 12) == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00454830::Func_004548b0(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 20 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int EMeshFrag::Func_004548f0()
{
    return 0;
}

float Class_00454900::Func_00454900(float a0, float a1)
{
    return m_3c < a1 ? 0.0f : m_3c > a0 ? 1.0f : 1.0f - Func_00401640((float)(a0 - m_3c), (float)(a0 - a1));
}

int Class_00454990::Func_00454990()
{
    int v28;
    int v26;
    int v21;
    S8 v11;
    int v5;

    m_0 = *(S64 *)&g_7933e0_c;
    v5 = (int)this + 64;
    *(S64 *)v5 = *(S64 *)&g_7933e0_c;
    ((Unk *)((int)this + 128))->Func_00413970();
    v21 = (int)this + 188;
    ((Unk *)v21)->Func_004021c0();
    v26 = (int)this + 0x144;
    *(int *)(v26 + 96) = 0;
    *(S12 *)(v26 + 100) = g_7952b8_v3;
    *(S12 *)(v26 + 112) = g_7952b8_v3;
    v28 = (int)this + 0x1c0;
    *(int *)(v28 + 96) = 0;
    *(S12 *)(v28 + 100) = g_7952b8_v3;
    *(S12 *)(v28 + 112) = g_7952b8_v3;
    return (int)this;
}

int Class_00454aa0::Func_00454aa0()
{
    Func_006a6100(0);
    ((Unk *)((int)this + 32))->Func_0043b710(0, 0);
    return (int)this;
}

int Class_00454ad0::Func_00454ad0()
{
    S52 v5;

    Func_00455090(1);
    ((Unk *)((int)this + 32))->Func_0043b780();
    return Func_006a6140();
}

bool Func_00454b00()
{
    return false;
}

bool Func_00454b10()
{
    int v11;
    int v5;

    if (g_783a30 == 0) {
        v5 = (int)_aligned_malloc(44, 16);
        if (v5 != 0) {
            v11 = ((Unk *)v5)->Func_00454aa0();
        } else {
            v11 = 0;
        }
        g_783a30 = v11;
        return true;
    }
    return false;
}

int Class_00454bc0::Func_00454bc0(int a0, int a1)
{
    S28 v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S12 v28;
    S12 v26;
    int v21;
    int v11;
    S304 v5;

    Func_00454dc0((int)&v5, 0x12c, a0);
    v11 = Func_006a6510((int)&v5, 0);  // ResourceCache::Lookup
    if (v11 == 0) {
        if (*(unsigned char *)(g_78bc20 + 0x9584)) {
            v39 = *(int *)(g_78bc20 + 0x9a30);
            if (v39 == 3) {
                v45 = g_78bc20 + 0x98cc;
                v59 = Func_0040a7c0((int)&v26, 0, "Mesh preload error: '%s' <%s>", a0, v45);
                v70 = *(int *)(v59 + 8);
                ((Unk *)(g_78bc20 + 0x9a34))->Func_005d40b0(v70, 0);
                ((Unk *)&v26)->Func_0040bb00();
                return 0;
            }
        }
        if (a1 == 1 && ((Bits8<5, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v) {
            v91 = g_78bc20 + 0x98cc;
            v92 = Func_0040a7c0((int)&v28, 0, "Cannot load common mesh after startup complete: '%s' <%s>", a0, v91);
            v93 = *(int *)(v92 + 8);
            ((Unk *)(g_78bc20 + 0x9a34))->Func_005d40b0(v93, 0);
            ((Unk *)&v28)->Func_0040bb00();
            a1 = 4;
        }
        v11 = ((Unk *)*(int *)(g_78bc20 + 0x81b4))->Func_0041f1b0((int)&v5, a1);  // MeshResourceReader::LoadFile
        if (v11 == 0) {
            return 0;
        }
        Func_006a63a0((int)&v5, v11);
    }
    v21 = ((V1_i *)v11)->Call();
    return v21;
}

int Func_00454dc0(int a0, int a1, int a2)
{
    (int)strncpy((char *)a0, (const char *)((Unk *)g_781d90)->Func_006a8ca0(a2, 9, 0, 0), a1);
    *(unsigned char *)(a0 + a1 - 1) = 0;
    return (int)_strlwr((char *)a0);
}

bool Class_00454bc0::Func_00454e10(int a0, int a1)
{
    int v11;
    S264 v5;

    Func_00454dc0((int)&v5, 0x104, a0);
    v11 = Func_006a6510((int)&v5, 0);  // ResourceCache::Lookup
    if (v11 != 0) {
        return true;
    }
    v11 = Func_00454bc0((int)&v5, a1);
    if (v11 != 0) {
        Func_00454f70(v11);  // EMeshManager::Destroy
    }
    return (int)(v11 != 0);
}

void Class_004553f0::Func_004553f0()
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = (int)this;
    v21 = 0;
    v11 = -1;
    v5 = 0;
    ((Unk *)&v26)->Func_00455500();
    for (; Bool((int)(v5 != 2)); ((Unk *)&v26)->Func_00455500()) {
        v28 = *(int *)(*(int *)(v26 + 8) + (v11 & 0x7fffffff) * 12 + 4);
    }
}

void Class_00455460::Func_00455460(int a0, int a1)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    *(int *)a0 = 0;
    *(int *)a1 = 0;
    v26 = (int)this;
    v21 = 0;
    v11 = -1;
    v5 = 0;
    ((Unk *)&v26)->Func_00455500();
    for (; Bool((int)(v5 != 2)); ((Unk *)&v26)->Func_00455500()) {
        v28 = *(int *)(*(int *)(v26 + 8) + (v11 & 0x7fffffff) * 12 + 4);
        Func_004554f0(v28, a0, a1);
    }
}

void Class_00455460::Func_004554f0(int a0, int a1, int a2)
{
}

int Class_004555b0::Func_004555b0()
{
    int v21;
    int v11;
    int v5;

    v11 = m_4;
    v21 = *(int *)(*(int *)(m_0 + 8) + (m_8 & 0x7fffffff) * 12 + 4);
    v5 = m_8;
    Func_00455500();
    ((Unk *)m_0)->Func_006a6630(v5, v11);  // ResourceCache::Unlink
    return v21;
}

int Class_00455610::Func_00455610()
{
    S8 v26;
    int v21;
    int v11;
    int v5;

    v5 = (int)this + 8;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 32;
    *(S64 *)v11 = *(S64 *)&g_7933e0_c;
    v21 = (int)this + 96;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    ((Unk *)((int)this + 108))->Func_004914a0();
    ((Unk *)((int)this + 132))->Func_00413970();
    m_a4 = 0;
    Func_00455890();
    g_783a34 = g_783a34 + 1;
    return (int)this;
}

int Class_00455610::Func_004556c0(int a0)
{
    S8 v26;
    int v21;
    int v11;
    int v5;

    v5 = (int)this + 8;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 32;
    *(S64 *)v11 = *(S64 *)&g_7933e0_c;
    v21 = (int)this + 96;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    ((Unk *)((int)this + 108))->Func_004914a0();
    ((Unk *)((int)this + 132))->Func_00413970();
    Func_00455890();
    g_783a34 = g_783a34 + 1;
    return (int)this;
}

void Class_00455610::Func_00455890()
{
    m_0 = 0;
    m_78 = 0;
    m_80 = 0;
    m_7c = 0;
    m_79 = 0;
    m_a0 = 0;
    m_9c = 0;
    m_4 = 0;
    m_a4 = 0;
}

int Class_00455980::Func_00455980()
{
    return Func_0045a6e0();
}

int Class_004559a0::Func_004559a0()
{
    int v11;
    int v5;

    v11 = Func_0045a790();
    v5 = Func_0045aa20(v11);
    return v5;
}

int Class_004559d0::Func_004559d0(int a0)
{
    return Func_0045a970(a0);
}

void Class_004559f0::Func_004559f0()
{
}

void Class_00455db0::Func_00455db0(int a0)
{
    if (m_8c != 0) {
        Func_006a6e30(m_8c, 7, 1);  // FreeFileName
        m_8c = 0;
    }
    if (a0 != 0) {
        m_8c = Func_006a6e10(a0, 7);  // CopyFileName
    }
}

int Class_00456ef0::Func_00456ef0()
{
    int v11;
    int v5;

    v5 = (int)this + 4;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 16;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    return (int)this;
}

int Class_0045a000::Func_0045a000()
{
    int v11;
    int v5;

    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    v5 = (int)this + 12;
    *(float *)v5 = 1.0f;
    *(float *)(v5 + 4) = 1.0f;
    *(float *)(v5 + 8) = 1.0f;
    m_18 = 8.0f;
    v11 = (int)this + 28;
    *(float *)v11 = 0.5f;
    *(float *)(v11 + 4) = 0.5f;
    *(float *)(v11 + 8) = 0.5f;
    return (int)this;
}

void Class_0045a090::Func_0045a090()
{
}

int Class_0045a0a0::Func_0045a0a0()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_c = 0;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    return (int)this;
}

void Class_0045a100::Func_0045a100()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = m_0;
    _aligned_free((void *)v5);
    v11 = m_4;
    _aligned_free((void *)v11);
    v21 = m_8;
    _aligned_free((void *)v21);
    m_0 = -0x21524111;
    m_4 = -0x21524111;
    m_8 = -0x21524111;
    v26 = m_10;
    _aligned_free((void *)v26);
    v28 = m_14;
    _aligned_free((void *)v28);
    v39 = m_18;
    _aligned_free((void *)v39);
    m_10 = -0x21524111;
    m_14 = -0x21524111;
    m_18 = -0x21524111;
}

int Class_0045a1d0::Func_0045a1d0()
{
    ((Unk *)((int)this + 8))->Func_0045a3c0(10, 0);
    ((Unk *)((int)this + 20))->Func_00433730(10, 0);
    ((Unk *)((int)this + 32))->Func_0045a480(10, 0);
    m_2c = 0;
    ((Unk *)((int)this + 48))->Func_0045a3c0(0, 0);
    ((Unk *)((int)this + 60))->Func_0045a540(10, 0);
    return (int)this;
}

void Class_0045a370::Func_0045a370()
{
    S24 v5;

    if (((unsigned int)m_0 >> 5 & 0x7ffffff) == ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
        return;
    }
    Func_00408960(4, (unsigned int)m_0 >> 5 & 0x7ffffff);
}

int Class_0045a3c0::Func_0045a3c0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_0045a480::Func_0045a480(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_0045a540::Func_0045a540(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_0045a5b0::Func_0045a5b0()
{
    S48 v11;
    int v5;

    if (1) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(4, 0);
    return Func_00408960(0, 0);
}

int Class_00455950::Func_0045a610(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 172, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 172 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

int Class_004559a0::Func_0045aa20(int a0)
{
    int v5;

    v5 = Func_0045aa50(a0);
    return v5;
}

int Class_004559a0::Func_0045aa50(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 172 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_0045aaa0::Func_0045aaa0(int a0, float a1)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = 1.0f / a1;
    v26 = v5 * m_0;
    v21 = v5 * m_4;
    v11 = v5 * m_8;
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    return a0;
}

int Class_0045ab00::Func_0045ab00(int a0)
{
    float v11;
    float v5;

    v11 = (float)m_0 * 3.051851e-05f;
    v5 = (float)m_2 * 3.051851e-05f;
    *(float *)a0 = v11;
    *(float *)(a0 + 4) = v5;
    return a0;
}

int Class_0045ab50::Func_0045ab50()
{
    return (int)this;
}

void Class_0045ab60::Func_0045ab60(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, float a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15)
{
    m_2c = a0;
    m_30 = a1;
    m_34 = a2;
    m_38 = a3;
    m_0 = a4;
    m_4 = a5;
    m_8 = a6;
    m_c = a7;
    m_20 = a8;
    m_24 = a9;
    m_28 = a10;
    m_44 = a11;
    m_10 = a12;
    m_14 = a13;
    m_18 = a14;
    m_1c = a15;
    a15;
}

bool Class_0045c310::Func_0045c310(int a0, int a1, int a2)
{
    int v5;

    if (a0 >= (int)((unsigned int)m_4c >> 5 & 0x7ffffff)) {
        return false;
    }
    v5 = (a0 << 7) + m_54;
    if (a1 >= (int)((unsigned int)*(int *)(v5 + 28) >> 5 & 0x7ffffff)) {
        return false;
    }
    return ((Unk *)v5)->Func_0045c6d0(a1, a2);
}

int Class_0045c370::Func_0045c370(int a0, int a1)
{
    int v11;
    int v5;

    if (a0 >= (int)((unsigned int)m_4c >> 5 & 0x7ffffff)) {
        return 0;
    }
    v11 = (a0 << 7) + m_54;
    if (a1 >= (int)((unsigned int)*(int *)(v11 + 28) >> 5 & 0x7ffffff)) {
        return 0;
    }
    v5 = (a1 << 5) + *(int *)(v11 + 36);
    return *(int *)v5;
}

int Class_0045c8a0::Func_0045c8a0(int a0, int a1)
{
    int v5;

    v5 = (a0 << 7) + m_54;
    return ((Unk *)v5)->Func_0045c8d0(a1);
}

void Class_0045e390::Func_0045e390(int a0, int a1, int a2, int a3)
{
    int v24;
    S12 v19;
    float v8;
    int v157;
    S12 v153;
    float v117;
    S96 v113;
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
    int v26;
    S12 v21;
    S12 v11;
    int v5;

    if (*(int *)(a0 + 16) != 0) {
        v5 = Func_00464300(a1, (unsigned int)*(int *)(a0 + 12) >> 8 & 0xffffff, a3);
        ((Unk *)&v45)->Func_00418be0();
        ((Unk *)&v83)->Func_00418be0();
        if (v5 == -1 || !Func_0045c3e0(v5, (int)&v45)) {
            return;
        }
        ((Unk *)((Unk *)((Unk *)&v45)->Func_00401dc0((int)&v91, (int)&v39))->Func_00401dc0((int)&v92, (int)&v28))->Func_0045aaa0((int)&v11, 3.0f);
        v26 = Elem<84, 128>(*(int *)(*(int *)(*(int *)(a0 + 16) + 8) + 52), *(int *)(*(int *)(a0 + 16) + 12) & 255);
        v5 = ((Unk *)v26)->Func_00464210((unsigned int)*(int *)(*(int *)(a0 + 16) + 12) >> 8 & 0xffffff, a2, a3);
        if (v5 == -1 || !((Unk *)v26)->Func_0045c3e0(v5, (int)&v83)) {
            return;
        }
        ((Unk *)((Unk *)((Unk *)&v83)->Func_00401dc0((int)&v93, (int)&v70))->Func_00401dc0((int)&v94, (int)&v59))->Func_0045aaa0((int)&v21, 3.0f);
        v157 = *(int *)(g_78bc20 + 0x1c4);
        *(S12 *)&v153 = *(S12 *)&v11;
        v117 = 1e+01f;
        ((Unk *)v157)->Func_00418cb0((int)&v153, 0);
        v24 = *(int *)(g_78bc20 + 0x1c4);
        *(S12 *)&v19 = *(S12 *)&v21;
        v8 = 1e+01f;
        ((Unk *)v24)->Func_00418cb0((int)&v19, 0);
        ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c90((int)&v11, (int)&v21, 0, 0);
    }
}

bool Class_0045e7e0::Func_0045e7e0(int a0, int a1, int a2, int a3, float a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11)
{
    int v83;
    int v70;
    int v59;
    int v45;
    S16 v39;
    float v28;
    int v26;
    int v21;
    S24 v11;
    int v5;

    ((Unk *)&v83)->Func_0045ab50();
    v83 = a0;
    v59 = a2;
    v70 = a1;
    v45 = a3;
    v28 = a4;
    v26 = a5;
    v21 = a6;
    v5 = a7;
    *(S16 *)&v39 = *(S16 *)&a8;
    return Func_0045e850((int)&v83);
}

bool Class_0045f6e0::Func_0045f6e0(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
    return false;
}
