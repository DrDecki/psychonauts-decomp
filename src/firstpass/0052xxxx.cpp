// First pass, functions 0x00520000 to 0x0052ffff.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S32 { int m[8]; };
struct S48 { int m[12]; };
struct S64 { int m[16]; };
struct S104 { int m[26]; };

// globals, named after their address
extern char g_70d27c_c;
extern char g_791508_c;
extern int g_77e974;
extern int g_78bc20;
extern int g_78c7f0;

extern "C" __declspec(dllimport) int __stdcall CreateThread(int, int, int, int, int, int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00402100();
    int Func_0041f6b0(const char *, int);
    bool Func_00441bf0(int);
    int Func_00445e40(int);
    int Func_0047c5c0();
    int Func_004b4c50(int, int);
    int Func_004b4cc0();
    int Func_004e5c70(int);
    int Func_004e5d70();
    int Func_004e5d90();
    int Func_004e5db0();
    int Func_004e5e80();
    float Func_004e7fe0(int, int, float, int);
    unsigned char Func_00502170(int, int);
    int Func_00504bf0(const char *);
    int Func_0051d050(int);
    int Func_0051d080();
    int Func_00522620();
    int Func_005228d0(int);
    int Func_00524ad0(float, float, float, float, float, float, float, float, float);
    int Func_00524dd0(float, float, int);
    int Func_00525df0(int, int, int, int, int);
    int Func_00525e70(int, int);
    int Func_00528630();
    int Func_005286f0();
    int Func_005287b0(int);
    float Func_00528ff0(int);
    int Func_00529040(int, float);
    void Func_005291a0();
    int Func_005291f0(int);
    int Func_00529320();
    int Func_00529330();
    int Func_00529340();
    int Func_00529360(int);
    void Func_00529390();
    void Func_00529680();
    void Func_0052a520();
    int Func_0052a5e0();
    void Func_0052a650(float);
    int Func_0052a700();
    int Func_0052d060();
    int Func_0052d130();
    int Func_0052d440();
    int Func_005331c0(int, int);
    int Func_00533230();
    int Func_00670bc0(int, int, int, int);
    int Func_0067ec20(int);
    int Func_0067ed00(int);
    int Func_0067ee30(int, int, int);
    int Func_00685430(int, int);
};

bool Func_0052d150();
void Func_0052d240();
void Func_0052d310();
int Func_0052d370();
int Func_005cfee0(int, int, int, int, int);

class Class_004b7600 : public Unk {
public:
    int Func_005291f0(int a0);

    int m_0;
    char pad4[0x22c];
    int m_230;
};

class Class_004e7fe0 : public Unk {
public:
    void Func_0052a520();

    char pad0[0x240];
    float m_240;
    unsigned char m_244;
};

class Class_0051d050 : public Unk {
public:
    int Func_00522620();
    int Func_005228d0(int a0);
    int Func_00525df0(int a0, int a1, int a2, int a3, int a4);
    int Func_00525e70(int a0, int a1);
    int Func_00528630();
    int Func_005286f0();

    char pad0[0x194];
    int m_194;
    char pad198[0xa0];
    int m_238;
    char pad23c[0x100];
    int m_33c;
    char pad340[0x1c];
    int m_35c;
    char pad360[0x7c50];
    int m_7fb0;
    char pad7fb4[0x4];
    int m_7fb8;
    char pad7fbc[0x88];
    int m_8044;
};

class Class_00524ad0 : public Unk {
public:
    int Func_00524ad0(float a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8);

    char pad0[0x194];
    int m_194;
};

class Class_005287b0 : public Unk {
public:
    int Func_005287b0(int a0);
};

class Class_00528ff0 : public Unk {
public:
    float Func_00528ff0(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00529040 : public Unk {
public:
    int Func_00529040(int a0, float a1);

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

class Class_005291a0 : public Unk {
public:
    void Func_005291a0();
};

class Class_0052a5e0 : public Unk {
public:
    int Func_0052a5e0();
    void Func_0052a650(float a0);

    char pad0[0x18];
    int m_18;
    char pad1c[0x214];
    int m_230;
};

class Class_0052a700 : public Unk {
public:
    int Func_0052a700();
};

class Class_0052d060 : public Unk {
public:
    int Func_0052d060();

    char pad0[0x20];
    int m_20;
    char pad24[0x4];
    int m_28;
    char pad2c[0x28];
    int m_54;
    int m_58;
    char pad5c[0x31];
    unsigned char m_8d;
    char pad8e[0x1];
    unsigned char m_8f;
    int m_90;
    char pad94[0x40];
    float m_d4;
    int m_d8;
};

class Class_0052d130 : public Unk {
public:
    int Func_0052d130();
};

class ELadderControlHandler : public Unk {
public:
    int Func_00529320();
    int Func_00529330();
    int Func_00529340();
    int Func_00529360(int a0);
    void Func_00529390();
    void Func_00529680();

    char pad0[0x230];
    int m_230;
};

int Class_0051d050::Func_00522620()
{
    int v5;

    v5 = m_238;
    ((Unk *)m_194)->Func_0067ec20(*(int *)((int)this + v5 * 0x14b8 + 0x49c));
    Func_0051d050((int)&g_791508_c);
    Func_0051d080();
    ((Unk *)m_194)->Func_0067ed00(m_7fb0);
    return ((Unk *)m_194)->Func_00685430(0, 0);
}

int Class_0051d050::Func_005228d0(int a0)
{
    ((Unk *)m_194)->Func_0067ec20(m_33c);
    Func_0051d050(a0);
    Func_0051d080();
    ((Unk *)m_194)->Func_0067ed00(m_7fb0);
    return ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685430(0, 0);
}

int Class_00524ad0::Func_00524ad0(float a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8)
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

    v59 = a0;
    v45 = a1;
    v39 = a2;
    v28 = a3;
    v92 = a4;
    v91 = a5;
    v83 = a6;
    v70 = a7;
    v26 = a8;
    v21 = a8;
    v11 = a8;
    v5 = a8;
    ((Unk *)m_194)->Func_0067ee30(24, (int)&v59, 1);
    ((Unk *)m_194)->Func_0067ee30(25, (int)&v92, 1);
    return ((Unk *)m_194)->Func_0067ee30(26, (int)&v26, 1);
}

int Class_0051d050::Func_00525df0(int a0, int a1, int a2, int a3, int a4)
{
    int v21;
    int v11;
    S64 v5;

    ((Unk *)m_194)->Func_0067ec20(m_35c);
    Func_0051d050((int)&a0);
    Func_0051d080();
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067ed00(m_7fb8);
    ((Unk *)&v21)->Func_00402100();
    v11 = a4;
    return ((Unk *)m_194)->Func_00685430((int)&v21, 1);
}

int Class_0051d050::Func_00525e70(int a0, int a1)
{
    int v26;
    int v21;
    int v11;
    S64 v5;

    v26 = m_238;
    ((Unk *)m_194)->Func_0067ec20(*(int *)((int)this + v26 * 0x14b8 + 0x364));
    Func_0051d050(a0);
    Func_0051d080();
    ((Unk *)m_194)->Func_0067ed00(m_8044);
    ((Unk *)&v21)->Func_00402100();
    v11 = a1;
    return ((Unk *)m_194)->Func_00685430((int)&v21, 1);
}

int Class_0051d050::Func_00528630()
{
    float v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)m_194)->Func_0067ec20(*(int *)((int)this + m_238 * 0x14b8 + 0x15a8));
    Func_0051d050((int)&g_791508_c);
    Func_0051d080();
    v26 = 0.5f;
    v21 = 0.5f;
    v11 = 0.5f;
    v5 = 0.5f;
    ((Unk *)m_194)->Func_0067ee30(10, (int)&v26, 1);
    ((Unk *)m_194)->Func_0067ed00(m_7fb0);
    return ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685430(0, 0);
}

int Class_0051d050::Func_005286f0()
{
    float v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)m_194)->Func_0067ec20(*(int *)((int)this + m_238 * 0x14b8 + 0x16e0));
    Func_0051d050((int)&g_791508_c);
    Func_0051d080();
    v26 = 0.5f;
    v21 = 0.5f;
    v11 = 0.5f;
    v5 = 0.5f;
    ((Unk *)m_194)->Func_0067ee30(10, (int)&v26, 1);
    ((Unk *)m_194)->Func_0067ed00(m_7fb0);
    return ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685430(0, 0);
}

int Class_005287b0::Func_005287b0(int a0)
{
    return Func_00524dd0(1.0f, 1.0f, a0);
}

float Class_00528ff0::Func_00528ff0(int a0)
{
    return m_0 * *(float *)a0 + m_4 * *(float *)(a0 + 4) + m_8 * *(float *)(a0 + 8) + m_c * *(float *)(a0 + 12);
}

int Class_00529040::Func_00529040(int a0, float a1)
{
    float v117;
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
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v117 = a1 * m_0;
    v113 = a1 * m_4;
    v94 = a1 * m_8;
    v93 = a1 * m_c;
    v92 = a1 * m_10;
    v91 = a1 * m_14;
    v83 = a1 * m_18;
    v70 = a1 * m_1c;
    v59 = a1 * m_20;
    v45 = a1 * m_24;
    v39 = a1 * m_28;
    v28 = a1 * m_2c;
    v26 = a1 * m_30;
    v21 = a1 * m_34;
    v11 = a1 * m_38;
    v5 = a1 * m_3c;
    *(float *)a0 = v117;
    *(float *)(a0 + 4) = v113;
    *(float *)(a0 + 8) = v94;
    *(float *)(a0 + 12) = v93;
    *(float *)(a0 + 16) = v92;
    *(float *)(a0 + 20) = v91;
    *(float *)(a0 + 24) = v83;
    *(float *)(a0 + 28) = v70;
    *(float *)(a0 + 32) = v59;
    *(float *)(a0 + 36) = v45;
    *(float *)(a0 + 40) = v39;
    *(float *)(a0 + 44) = v28;
    *(float *)(a0 + 48) = v26;
    *(float *)(a0 + 52) = v21;
    *(float *)(a0 + 56) = v11;
    *(float *)(a0 + 60) = v5;
    return a0;
}

void Class_005291a0::Func_005291a0()
{
}

int Class_004b7600::Func_005291f0(int a0)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Func_004e5c70(a0);
    m_0 = (int)&g_70d27c_c;
    m_230 = 0;
    v5 = (int)this + 0x234;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 0x248;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 0x254;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v28 = (int)this + 0x260;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    v26 = v28 + 12;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    v39 = (int)this + 0x278;
    *(float *)(v39 + 8) = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)v39 = 0.0f;
    v45 = (int)this + 0x284;
    *(float *)(v45 + 8) = 0.0f;
    *(float *)(v45 + 4) = 0.0f;
    *(float *)v45 = 0.0f;
    return (int)this;
}

int ELadderControlHandler::Func_00529320()
{
    return 15;
}

int ELadderControlHandler::Func_00529330()
{
    return (int)"Ladder";
}

int ELadderControlHandler::Func_00529340()
{
    return m_230;
}

int ELadderControlHandler::Func_00529360(int a0)
{
    Func_004e5d70();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void ELadderControlHandler::Func_00529390()
{
    float v21;
    float v11;
    float v5;

    Func_004e5db0();
    m_230 = 0;
    v21 = 0.0f;
    v11 = 1.0f;
    v5 = 0.0f;
    *(S12 *)((int)this + 0x234) = *(S12 *)&v21;
}

void ELadderControlHandler::Func_00529680()
{
    Func_004e5e80();
    if (m_230 != 0 && Bool((int)((*(int *)(m_230 + 100) & 3) != 0))) {
        m_230 = 0;
    }
}

void Class_004e7fe0::Func_0052a520()
{
    S48 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    float v21;
    S12 v11;
    int v5;

    ((Unk *)((int)this + 0x284))->Func_00401e80((int)&v11, -1.0f);
    v5 = (int)this + 0x260;
    ((Unk *)(v5 + 12))->Func_00401e20((int)&v26, v5);
    v21 = Func_004e7fe0(((Unk *)v5)->Func_00401dc0((int)&v39, ((Unk *)&v11)->Func_00401e80((int)&v28, -42.0f)), (int)&v26, 1e+03f, 1);
    if (v21 >= m_240) {
        m_244 = 1;
    }
    m_240 = v21;
}

int Class_0052a5e0::Func_0052a5e0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = Func_004e5d90();
    v5 = (int)"PlayerDetach";
    if (((Unk *)v11)->Func_00441bf0(g_77e974)) {
        v5 = (int)"PlayerDismountTop";
    }
    v21 = *(int *)(v11 + 12);
    v26 = *(int *)(m_230 + 12);
    return Func_005cfee0(v26, v5, v21, 1, 0);
}

void Class_0052a5e0::Func_0052a650(float a0)
{
    S32 v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    *(float *)(v5 + 216) = 1.0f;
    if (a0 != 0.0f) {
        *(float *)(v11 + 0x10c) = a0;
    }
    Func_0052a5e0();
    m_230 = 0;
    ((Unk *)v5)->Func_00445e40(27);
    ((Unk *)v5)->Func_00445e40(28);
    *(int *)(v11 + 160) = 0;
    *(S12 *)(v11 + 236) = *(S12 *)((int)this + 0x234);
    ((Unk *)m_18)->Func_00502170(0, 0);
}

int Class_0052a700::Func_0052a700()
{
    return (int)this;
}

int Class_0052d060::Func_0052d060()
{
    Func_005331c0(0, 0);
    ((Unk *)((int)this + 12))->Func_004b4c50(0, 0);
    m_20 = -1;
    m_28 = -1;
    m_54 = 0;
    m_8f = 0;
    m_58 = ((Unk *)((Unk *)*(int *)(g_78bc20 + 0x1cc))->Func_0047c5c0())->Func_0041f6b0("LoadingScreenDomain", 0);
    (int)strncpy((char *)((int)this + 92), (const char *)((Unk *)g_78bc20)->Func_00504bf0("/GLZJ005TO/"), 50);
    m_8d = 0;
    m_90 = 0;
    m_d4 = 0.0f;
    m_d8 = 0;
    return (int)this;
}

int Class_0052d130::Func_0052d130()
{
    S104 v5;

    ((Unk *)((int)this + 12))->Func_004b4cc0();
    return Func_00533230();
}

bool Func_0052d150()
{
    int v11;
    int v5;

    if (g_78c7f0 == 0) {
        v5 = (int)_aligned_malloc(220, 16);
        if (v5 != 0) {
            v11 = ((Unk *)v5)->Func_0052d060();
        } else {
            v11 = 0;
        }
        g_78c7f0 = v11;
    }
    if (g_78c7f0 != 0) {
        *(float *)(g_78c7f0 + 212) = 0.0f;
        *(int *)(g_78c7f0 + 216) = 0;
    }
    return true;
}

void Func_0052d240()
{
    int v5;

    if (g_78c7f0 == 0) {
        return;
    }
    *(unsigned char *)(g_78c7f0 + 80) = 0;
    ((Unk *)g_78c7f0)->Func_0052d440();
    *(int *)(g_78c7f0 + 76) = CreateThread(0, 0, (int)&Func_0052d370, 0, 0, (int)&v5);
}

void Func_0052d310()
{
    if (g_78c7f0 == 0) {
        return;
    }
    *(float *)(g_78c7f0 + 212) = 4.0f;
    *(int *)(g_78c7f0 + 216) = ((Unk *)*(int *)(g_78bc20 + 0x88d8))->Func_00670bc0(((Unk *)g_78bc20)->Func_00504bf0("/GLZD587TO/"), 8, 0, 1);
}
