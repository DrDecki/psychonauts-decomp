// First pass, functions 0x00690000 to 0x0069ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S36 { int m[9]; };
struct S48 { int m[12]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern S12 g_7952e0_v3;
extern S12 g_7952ec_v3;
extern char g_71d3ac_c;
extern char g_793308_c;
extern char g_7933e0_c;
extern double g_793448_d;
extern double g_795328_d;
extern float g_71d63c_f;
extern float g_7934a0_f;
extern float g_7934a4_f;
extern float g_7934a8_f;
extern float g_7934ac_f;
extern float g_7934b0_f;
extern float g_7934b4_f;
extern float g_7934b8_f;
extern float g_7934bc_f;
extern float g_7934c0_f;
extern float g_7934c4_f;
extern float g_7934c8_f;
extern float g_7934cc_f;
extern float g_7934d0_f;
extern float g_7934d4_f;
extern float g_7934d8_f;
extern float g_7934dc_f;
extern float g_7934e0_f;
extern float g_7934e4_f;
extern float g_7934e8_f;
extern float g_7934ec_f;
extern float g_7934f0_f;
extern float g_7934f4_f;
extern float g_7934f8_f;
extern float g_7934fc_f;
extern int g_7932fc;
extern int g_79331c;
extern int g_793320;
extern int g_793500;

// member functions of any class
struct Unk {
    float Func_00401900(int);
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_00413100(int);
    float Func_00413530();
    float Func_00413570();
    int Func_004137f0(int, int);
    int Func_00418a10(int, int);
    float Func_00422a10();
    int Func_0042e5c0(int, int);
    int Func_00465000(float);
    float Func_00494510();
    int Func_0068fc50();
    int Func_00690150();
    int Func_00690380(int);
    void Func_00690410();
    int Func_006904a0(int);
    int Func_006904d0(int, int, int, int);
    int Func_00690810(int);
    void Func_006908c0(int);
    int Func_006908f0(int);
    int Func_00690920(int, int, int, int);
    int Func_00690c60(int);
    void Func_00690d10(int);
    int Func_00690d40(int);
    int Func_00690d80(int);
    int Func_00690db0(int, int, int, int);
    int Func_006910f0(int);
    void Func_006911a0(int);
    int Func_006911d0(int);
    int Func_00691210(int);
    int Func_00691240(int, int, int, int);
    int Func_00691630(int);
    int Func_00691670(int);
    int Func_006916a0(int, int, int, int);
    int Func_00691a90(int);
    int Func_00691ad0(int);
    int Func_00691b00(int);
    int Func_00691b40(int);
    int Func_00691b80(int, int, int, int);
    void Func_00691c50();
    int Func_00691cc0(int);
    int Func_00692700(int);
    int Func_00692720(int, int);
    int Func_00692c10(int);
    int Func_00692e80(int, int);
    int Func_00693280(int, int);
    void Func_00695b20(int, int, int);
    int Func_006970c0(int);
    int Func_00697e60(int);
    void Func_00697ee0();
    void Func_00698e60(int);
    bool Func_00698ed0();
    bool Func_00698f20();
    bool Func_00698f70();
    bool Func_00698fc0();
    bool Func_00699020();
    void Func_006990f0();
    void Func_00699160();
    void Func_006991d0();
    void Func_00699240();
    void Func_006992b0();
    void Func_006993a0();
    void Func_00699410();
    void Func_00699480();
    void Func_006994f0();
    void Func_00699560();
    void Func_00699ad0(int);
    void Func_00699be0(int);
    void Func_00699c10(int);
    void Func_00699c40(int);
    void Func_00699c70(int);
    void Func_00699ca0(int);
    unsigned char Func_0069b4c0(int);
    int Func_0069b570(int, int);
    int Func_0069b780(int, int);
    int Func_0069b800(int, int);
    int Func_0069b880();
    int Func_0069b910();
    void Func_0069b940();
    float Func_0069ba10();
    int Func_0069bd30(int);
    int Func_0069bd70(int);
    int Func_0069bdb0(int);
    int Func_0069bde0(int);
    int Func_0069c9c0(int);
    int Func_0069cff0();
    void Func_0069d3a0();
    int Func_0069f2d0(int);
    int Func_0069f320(int, int);
    void Func_0069f380(int);
    int Func_0069f400(int);
    int Func_0069f530(int);
    void Func_0069f650(int);
    int Func_0069f6e0(int);
};

float Func_00401640(float, float);
float Func_00401850(int, int);
bool Func_00401b30(int, int, int);
int Func_004135c0(int, float, int);
float Func_0042e1e0(float);
float Func_0042e260(float, float);
int Func_00690040(int);
void Func_006900b0();
void Func_006900c0();
int Func_00691d70(int, float, float, float);
int Func_00691e00(int, int);
int Func_00691eb0(int, float, float, float);
int Func_00691f40(int, int);
int Func_00692060(int, float);
int Func_00692140(int, float);
int Func_00692220(int, float);
int Func_00692300(int, int);
float Func_00693680(int, int, int);
float Func_00693750(int, int, int);
float Func_00693860(int, int, int);
float Func_00693960(int, int, int, int);
float Func_006944f0(int, int);
int Func_00694b30(int, int, float, int, int, int);
void Func_00694ca0(int, int);
unsigned char Func_00694cc0(int, int, int);
int Func_00695400(int, int, int, int, int);
unsigned char Func_00696300(int, int);
bool Func_006963a0(int, int, int);
bool Func_00696690(int, int);
bool Func_006967b0(int, int);
float Func_00696cc0(int, int);
float Func_00696d00(int);
void Func_00697ef0(int, int, int);
int Func_00697f50(int, int, int);
int Func_00698140(int, int, int);
void Func_00698880();
int Func_00698880(int, int, int, int);
bool Func_00698890(int, int, int, int);
void Func_00698c40(int, int, int);
void Func_00698d50(int, int, int);
int Func_00699b00(int, float, int, int);
void Func_0069b950();
int Func_0069b950(int);
float Func_0069be00(int, int, int);
int Func_0069bf40(int, int, int, int);
float Func_0069bf90(int, int);
float Func_0069c6c0(float, float);
int Func_0069c6e0(int, int, int);
int Func_0069c750(int, int, int);
int Func_0069c830(int, int, int);
int Func_0069e670(int, int);
int Func_0069e6f0(int, int, int);
bool Func_0069efb0(int, int);
int __stdcall Func_006ecd12(int, int);
int __stdcall Func_006ecd1e(int, int, int);
int __stdcall Func_006ecd24(int, int, int);
int __stdcall Func_006ecd2a(int, int);
int Func_006ed06e(int, int, int);

class Class_004137f0 : public Unk {
public:
    int Func_00692e80(int a0, int a1);
};

class Class_004d4f50 : public Unk {
public:
    int Func_00693280(int a0, int a1);
};

class Class_0068a750 : public Unk {
public:
    int Func_00691cc0(int a0);

    int m_0;
    int m_4;
    unsigned char m_8;
    char pad9[0x3];
    int m_c;
    char pad10[0x24];
    unsigned char m_34;
    char pad35[0x3];
    int m_38;
};

class Class_00690150 : public Unk {
public:
    int Func_00690150();

    int m_0;
};

class Class_00690410 : public Unk {
public:
    void Func_00690410();

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
};

class Class_006904a0 : public Unk {
public:
    int Func_006904a0(int a0);
    int Func_00691b00(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_006904d0 : public Unk {
public:
    int Func_006904d0(int a0, int a1, int a2, int a3);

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

class Class_006908c0 : public Unk {
public:
    void Func_006908c0(int a0);
    int Func_006908f0(int a0);
    int Func_00691b40(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_00690920 : public Unk {
public:
    int Func_00690920(int a0, int a1, int a2, int a3);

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

class Class_00690d10 : public Unk {
public:
    void Func_00690d10(int a0);
    int Func_00690d40(int a0);
    int Func_00690d80(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_00690db0 : public Unk {
public:
    int Func_00690db0(int a0, int a1, int a2, int a3);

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

class Class_006911a0 : public Unk {
public:
    void Func_006911a0(int a0);
    int Func_006911d0(int a0);
    int Func_00691210(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_00691240 : public Unk {
public:
    int Func_00691240(int a0, int a1, int a2, int a3);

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

class Class_00691630 : public Unk {
public:
    int Func_00691630(int a0);
    int Func_00691670(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_006916a0 : public Unk {
public:
    int Func_006916a0(int a0, int a1, int a2, int a3);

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

class Class_00691a90 : public Unk {
public:
    int Func_00691a90(int a0);
    int Func_00691ad0(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_00691b80 : public Unk {
public:
    int Func_00691b80(int a0, int a1, int a2, int a3);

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

class Class_00691c50 : public Unk {
public:
    void Func_00691c50();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_00692700 : public Unk {
public:
    int Func_00692700(int a0);
};

class Class_00692720 : public Unk {
public:
    int Func_00692720(int a0, int a1);
};

class Class_00692c10 : public Unk {
public:
    int Func_00692c10(int a0);
};

class Class_00695b20 : public Unk {
public:
    void Func_00695b20(int a0, int a1, int a2);
};

class Class_006970c0 : public Unk {
public:
    int Func_006970c0(int a0);

    float m_0;
    float m_4;
    char pad8[0x8];
    float m_10;
};

class Class_00697e60 : public Unk {
public:
    int Func_00697e60(int a0);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_00697ee0 : public Unk {
public:
    void Func_00697ee0();
};

class Class_00698e60 : public Unk {
public:
    void Func_00698e60(int a0);

    int m_0;
    int m_4;
};

class Class_00698ed0 : public Unk {
public:
    bool Func_00698ed0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_00698f20 : public Unk {
public:
    bool Func_00698f20();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_00698f70 : public Unk {
public:
    bool Func_00698f70();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_00698fc0 : public Unk {
public:
    bool Func_00698fc0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_00699020 : public Unk {
public:
    bool Func_00699020();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_006990f0 : public Unk {
public:
    void Func_006990f0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_00699160 : public Unk {
public:
    void Func_00699160();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_006991d0 : public Unk {
public:
    void Func_006991d0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_00699240 : public Unk {
public:
    void Func_00699240();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_006992b0 : public Unk {
public:
    void Func_006992b0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_006993a0 : public Unk {
public:
    void Func_006993a0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_00699410 : public Unk {
public:
    void Func_00699410();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_00699480 : public Unk {
public:
    void Func_00699480();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_006994f0 : public Unk {
public:
    void Func_006994f0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_00699560 : public Unk {
public:
    void Func_00699560();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_00699ad0 : public Unk {
public:
    void Func_00699ad0(int a0);
};

class Class_00699be0 : public Unk {
public:
    void Func_00699be0(int a0);
};

class Class_00699c10 : public Unk {
public:
    void Func_00699c10(int a0);
};

class Class_00699c40 : public Unk {
public:
    void Func_00699c40(int a0);
};

class Class_00699c70 : public Unk {
public:
    void Func_00699c70(int a0);
};

class Class_00699ca0 : public Unk {
public:
    void Func_00699ca0(int a0);
};

class Class_0069b4c0 : public Unk {
public:
    unsigned char Func_0069b4c0(int a0);

    char pad0[0xc];
    float m_c;
};

class Class_0069b570 : public Unk {
public:
    int Func_0069b570(int a0, int a1);

    char pad0[0xc];
    float m_c;
};

class Class_0069b780 : public Unk {
public:
    int Func_0069b780(int a0, int a1);

    float m_0;
    float m_4;
};

class Class_0069b800 : public Unk {
public:
    int Func_0069b800(int a0, int a1);

    float m_0;
    float m_4;
};

class Class_0069b910 : public Unk {
public:
    int Func_0069b910();
    void Func_0069b940();
};

class Class_0069ba10 : public Unk {
public:
    float Func_0069ba10();

    float m_0;
    char pad4[0x4];
    float m_8;
};

class Class_0069bd30 : public Unk {
public:
    int Func_0069bd30(int a0);
};

class Class_0069bd70 : public Unk {
public:
    int Func_0069bd70(int a0);

    S16 m_0;
};

class Class_0069bdb0 : public Unk {
public:
    int Func_0069bdb0(int a0);
};

class Class_0069bde0 : public Unk {
public:
    int Func_0069bde0(int a0);
};

class Class_0069c9c0 : public Unk {
public:
    int Func_0069c9c0(int a0);

    S12 m_0;
    float m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
};

class Class_0069cff0 : public Unk {
public:
    int Func_0069cff0();

    char pad0[0x20];
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
};

class Class_0069d3a0 : public Unk {
public:
    void Func_0069d3a0();

    char pad0[0x2c];
    int m_2c;
    int m_30;
};

class Class_0069f2d0 : public Unk {
public:
    int Func_0069f2d0(int a0);

    char pad0[0xc];
    float m_c;
};

class Class_0069f320 : public Unk {
public:
    int Func_0069f320(int a0, int a1);
};

class Class_0069f380 : public Unk {
public:
    void Func_0069f380(int a0);
};

class Class_0069f650 : public Unk {
public:
    void Func_0069f650(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

int Func_00690040(int a0)
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 <= g_79331c; v5 = v5 + 1) {
        v11 = v5 * 20 + g_793320;
        if (Bool((int)(*(int *)v11 != 0)) && *(int *)(v11 + 12) == a0) {
            return ((Unk *)&g_793308_c)->Func_00690380(v11);
        }
    }
}

void Func_006900b0()
{
    ((Unk *)&g_793308_c)->Func_00690410();
}

void Func_006900c0()
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 <= g_79331c; v5 = v5 + 1) {
        v11 = v5 * 20 + g_793320;
        if (Bool((int)(*(int *)v11 != 0))) {
            v21 = ((Unk *)*(int *)(g_7932fc + 96))->Func_00691a90(*(int *)(v11 + 12));
            if (v21 != 0 && Bool((int)((*(int *)(v21 + 4) & 16) != 0))) {
                ((Unk *)v21)->Func_0068fc50();
            }
        }
    }
}

int Class_00690150::Func_00690150()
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

void Class_00690410::Func_00690410()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = v5 * 20 + m_18;
    for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 20) {
        if (Bool((int)(*(int *)v11 != 0))) {
            *(int *)v11 = 0;
        }
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
}

int Class_006904a0::Func_006904a0(int a0)
{
    int v5;

    v5 = Func_00691b00(a0);
    return v5;
}

int Class_006904d0::Func_006904d0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 << 4, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)((v5 << 4) + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_006908c0::Func_006908c0(int a0)
{
    int v5;

    v5 = Func_00691b40(a0);
    if (v5 != 0) {
        Func_00690810(v5);
    }
}

int Class_006908c0::Func_006908f0(int a0)
{
    int v5;

    v5 = Func_00691b40(a0);
    return v5;
}

int Class_00690920::Func_00690920(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 << 4, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)((v5 << 4) + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_00690d10::Func_00690d10(int a0)
{
    int v5;

    v5 = Func_00690d40(a0);
    if (v5 != 0) {
        Func_00690c60(v5);
    }
}

int Class_00690d10::Func_00690d40(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = (v5 << 4) + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00690d10::Func_00690d80(int a0)
{
    int v5;

    v5 = Func_00690d40(a0);
    return v5;
}

int Class_00690db0::Func_00690db0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 40, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 40 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_006911a0::Func_006911a0(int a0)
{
    int v5;

    v5 = Func_006911d0(a0);
    if (v5 != 0) {
        Func_006910f0(v5);
    }
}

int Class_006911a0::Func_006911d0(int a0)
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

int Class_006911a0::Func_00691210(int a0)
{
    int v5;

    v5 = Func_006911d0(a0);
    return v5;
}

int Class_00691240::Func_00691240(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 36, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 36 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

int Class_00691630::Func_00691630(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 36 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00691630::Func_00691670(int a0)
{
    int v5;

    v5 = Func_00691630(a0);
    return v5;
}

int Class_006916a0::Func_006916a0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 28, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 28 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

int Class_00691a90::Func_00691a90(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 28 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00691a90::Func_00691ad0(int a0)
{
    int v5;

    v5 = Func_00691a90(a0);
    return v5;
}

int Class_006904a0::Func_00691b00(int a0)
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

int Class_006908c0::Func_00691b40(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = (v5 << 4) + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00691b80::Func_00691b80(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 20, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 20 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_00691c50::Func_00691c50()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 20 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 20) {
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_0068a750::Func_00691cc0(int a0)
{
    m_0 = (int)&g_71d3ac_c;
    m_4 = 0;
    m_8 = 0;
    m_c = 0;
    m_34 = 0;
    m_38 = 0;
    *(S12 *)((int)this + 60) = g_7952b8_v3;
    *(S12 *)((int)this + 72) = g_7952ec_v3;
    *(S12 *)((int)this + 84) = g_7952e0_v3;
    return (int)this;
}

int Func_00691d70(int a0, float a1, float a2, float a3)
{
    *(float *)a0 = 1.0f;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 12) = 0.0f;
    *(float *)(a0 + 16) = 0.0f;
    *(float *)(a0 + 20) = 1.0f;
    *(float *)(a0 + 24) = 0.0f;
    *(float *)(a0 + 28) = 0.0f;
    *(float *)(a0 + 32) = 0.0f;
    *(float *)(a0 + 36) = 0.0f;
    *(float *)(a0 + 40) = 1.0f;
    *(float *)(a0 + 44) = 0.0f;
    *(float *)(a0 + 48) = a1;
    *(float *)(a0 + 52) = a2;
    *(float *)(a0 + 56) = a3;
    *(float *)(a0 + 60) = 1.0f;
    return a0;
}

int Func_00691e00(int a0, int a1)
{
    float v21;
    float v11;
    float v5;

    v21 = *(float *)a1;
    v11 = *(float *)(a1 + 4);
    v5 = *(float *)(a1 + 8);
    *(float *)a0 = 1.0f;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 12) = 0.0f;
    *(float *)(a0 + 16) = 0.0f;
    *(float *)(a0 + 20) = 1.0f;
    *(float *)(a0 + 24) = 0.0f;
    *(float *)(a0 + 28) = 0.0f;
    *(float *)(a0 + 32) = 0.0f;
    *(float *)(a0 + 36) = 0.0f;
    *(float *)(a0 + 40) = 1.0f;
    *(float *)(a0 + 44) = 0.0f;
    *(float *)(a0 + 48) = v21;
    *(float *)(a0 + 52) = v11;
    *(float *)(a0 + 56) = v5;
    *(float *)(a0 + 60) = 1.0f;
    return a0;
}

int Func_00691eb0(int a0, float a1, float a2, float a3)
{
    *(float *)a0 = a1;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 12) = 0.0f;
    *(float *)(a0 + 16) = 0.0f;
    *(float *)(a0 + 20) = a2;
    *(float *)(a0 + 24) = 0.0f;
    *(float *)(a0 + 28) = 0.0f;
    *(float *)(a0 + 32) = 0.0f;
    *(float *)(a0 + 36) = 0.0f;
    *(float *)(a0 + 40) = a3;
    *(float *)(a0 + 44) = 0.0f;
    *(float *)(a0 + 48) = 0.0f;
    *(float *)(a0 + 52) = 0.0f;
    *(float *)(a0 + 56) = 0.0f;
    *(float *)(a0 + 60) = 1.0f;
    return a0;
}

int Func_00691f40(int a0, int a1)
{
    float v21;
    float v11;
    float v5;

    v21 = *(float *)a1;
    v11 = *(float *)(a1 + 4);
    v5 = *(float *)(a1 + 8);
    *(float *)a0 = v21;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 12) = 0.0f;
    *(float *)(a0 + 16) = 0.0f;
    *(float *)(a0 + 20) = v11;
    *(float *)(a0 + 24) = 0.0f;
    *(float *)(a0 + 28) = 0.0f;
    *(float *)(a0 + 32) = 0.0f;
    *(float *)(a0 + 36) = 0.0f;
    *(float *)(a0 + 40) = v5;
    *(float *)(a0 + 44) = 0.0f;
    *(float *)(a0 + 48) = 0.0f;
    *(float *)(a0 + 52) = 0.0f;
    *(float *)(a0 + 56) = 0.0f;
    *(float *)(a0 + 60) = 1.0f;
    return a0;
}

int Func_00692060(int a0, float a1)
{
    float v11;
    float v5;

    if (a1 == 0.0f) {
        *(S64 *)a0 = *(S64 *)&g_7933e0_c;
        return a0;
    }
    v5 = sin(a1 * g_793448_d);
    v11 = cos(a1 * g_793448_d);
    *(float *)a0 = 1.0f;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 12) = 0.0f;
    *(float *)(a0 + 16) = 0.0f;
    *(float *)(a0 + 20) = v11;
    *(float *)(a0 + 24) = v5;
    *(float *)(a0 + 28) = 0.0f;
    *(float *)(a0 + 32) = 0.0f;
    *(float *)(a0 + 36) = -v5;
    *(float *)(a0 + 40) = v11;
    *(float *)(a0 + 44) = 0.0f;
    *(float *)(a0 + 48) = 0.0f;
    *(float *)(a0 + 52) = 0.0f;
    *(float *)(a0 + 56) = 0.0f;
    *(float *)(a0 + 60) = 1.0f;
    return a0;
}

int Func_00692140(int a0, float a1)
{
    float v11;
    float v5;

    if (a1 == 0.0f) {
        *(S64 *)a0 = *(S64 *)&g_7933e0_c;
        return a0;
    }
    v5 = sin(a1 * g_793448_d);
    v11 = cos(a1 * g_793448_d);
    *(float *)a0 = v11;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)(a0 + 8) = -v5;
    *(float *)(a0 + 12) = 0.0f;
    *(float *)(a0 + 16) = 0.0f;
    *(float *)(a0 + 20) = 1.0f;
    *(float *)(a0 + 24) = 0.0f;
    *(float *)(a0 + 28) = 0.0f;
    *(float *)(a0 + 32) = v5;
    *(float *)(a0 + 36) = 0.0f;
    *(float *)(a0 + 40) = v11;
    *(float *)(a0 + 44) = 0.0f;
    *(float *)(a0 + 48) = 0.0f;
    *(float *)(a0 + 52) = 0.0f;
    *(float *)(a0 + 56) = 0.0f;
    *(float *)(a0 + 60) = 1.0f;
    return a0;
}

int Func_00692220(int a0, float a1)
{
    float v11;
    float v5;

    if (a1 == 0.0f) {
        *(S64 *)a0 = *(S64 *)&g_7933e0_c;
        return a0;
    }
    v5 = sin(a1 * g_793448_d);
    v11 = cos(a1 * g_793448_d);
    *(float *)a0 = v11;
    *(float *)(a0 + 4) = v5;
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 12) = 0.0f;
    *(float *)(a0 + 16) = -v5;
    *(float *)(a0 + 20) = v11;
    *(float *)(a0 + 24) = 0.0f;
    *(float *)(a0 + 28) = 0.0f;
    *(float *)(a0 + 32) = 0.0f;
    *(float *)(a0 + 36) = 0.0f;
    *(float *)(a0 + 40) = 1.0f;
    *(float *)(a0 + 44) = 0.0f;
    *(float *)(a0 + 48) = 0.0f;
    *(float *)(a0 + 52) = 0.0f;
    *(float *)(a0 + 56) = 0.0f;
    *(float *)(a0 + 60) = 1.0f;
    return a0;
}

int Class_00692700::Func_00692700(int a0)
{
    Func_006ecd12((int)this, a0);  // d3dx9_40.dll!D3DXMatrixRotationQuaternion
    return (int)this;
}

int Class_00692720::Func_00692720(int a0, int a1)
{
    Func_006ecd12((int)this, a0);  // d3dx9_40.dll!D3DXMatrixRotationQuaternion
    *(S12 *)((int)this + 48) = *(S12 *)a1;
    return (int)this;
}

int Class_00692c10::Func_00692c10(int a0)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 1.0f;
    ((Unk *)&v26)->Func_0069f380((int)this);
    ((Unk *)&v26)->Func_0069f6e0(a0);
    return a0;
}

int Class_004137f0::Func_00692e80(int a0, int a1)
{
    float v59;
    S24 v45;
    S12 v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v21 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    *(S12 *)&v28 = *(S12 *)Func_004137f0((int)&v39, a1);
    v5 = ((Unk *)&v28)->Func_00413570();
    ((Unk *)&v28)->Func_00465000(v5);
    v59 = ((Unk *)&v28)->Func_00401900((int)this + 48);
    v11 = *(float *)(a1 + 12) * v5 - v59;
    *(S16 *)a0 = *(S16 *)&v28;
    return a0;
}

int Class_004d4f50::Func_00693280(int a0, int a1)
{
    S16 v5;

    Func_006ecd1e((int)&v5, a1, (int)this);  // d3dx9_40.dll!D3DXVec4Transform
    *(S16 *)a0 = *(S16 *)&v5;
    return a0;
}

float Func_00693680(int a0, int a1, int a2)
{
    S36 v39;
    S12 v28;
    float v26;
    S12 v21;
    S12 v11;
    float v5;

    ((Unk *)a0)->Func_00401e20((int)&v21, a1);
    ((Unk *)(a1 + 12))->Func_00401e20((int)&v11, a1);
    v5 = ((Unk *)&v11)->Func_00413530();
    v26 = Func_00401640(((Unk *)&v21)->Func_00401900((int)&v11), v5);
    ((Unk *)&v21)->Func_00413100(Func_004135c0((int)&v28, v26, (int)&v11));
    if (a2 != 0) {
        *(float *)a2 = v26;
    }
    return ((Unk *)&v21)->Func_00422a10();
}

float Func_00693750(int a0, int a1, int a2)
{
    S36 v39;
    S12 v28;
    float v26;
    S12 v21;
    float v11;
    S12 v5;

    ((Unk *)a0)->Func_00401e20((int)&v5, a1);
    ((Unk *)(a1 + 12))->Func_00401e20((int)&v21, a1);
    v11 = ((Unk *)&v5)->Func_00401900((int)&v21);
    if (v11 <= 0.0f) {
        v11 = 0.0f;
    } else {
        v26 = *(float *)(a1 + 36) * *(float *)(a1 + 36);
        if (v11 >= v26) {
            v11 = 1.0f;
            ((Unk *)&v5)->Func_00413100((int)&v21);
        } else {
            v11 = v11 / v26;
            ((Unk *)&v5)->Func_00413100(Func_004135c0((int)&v28, v11, (int)&v21));
        }
    }
    if (a2 != 0) {
        *(float *)a2 = v11;
    }
    return ((Unk *)&v5)->Func_00422a10();
}

float Func_00693860(int a0, int a1, int a2)
{
    S36 v39;
    S12 v28;
    float v26;
    S12 v21;
    float v11;
    S12 v5;

    ((Unk *)a0)->Func_00401e20((int)&v5, a1);
    ((Unk *)(a1 + 12))->Func_00401e20((int)&v21, a1);
    v11 = ((Unk *)&v5)->Func_00401900((int)&v21);
    if (v11 <= 0.0f) {
        v11 = 0.0f;
    } else {
        v26 = ((Unk *)&v21)->Func_00422a10();
        if (v11 >= v26) {
            v11 = 1.0f;
            ((Unk *)&v5)->Func_00413100((int)&v21);
        } else {
            v11 = v11 / v26;
            ((Unk *)&v5)->Func_00413100(Func_004135c0((int)&v28, v11, (int)&v21));
        }
    }
    if (a2 != 0) {
        *(float *)a2 = v11;
    }
    return ((Unk *)&v5)->Func_00422a10();
}

float Func_006944f0(int a0, int a1)
{
    S24 v21;
    S12 v11;
    S12 v5;

    return ((Unk *)((Unk *)((Unk *)a1)->Func_0042e5c0((int)&v5, a0))->Func_00401e20((int)&v11, a0))->Func_00422a10();
}

int Func_00694b30(int a0, int a1, float a2, int a3, int a4, int a5)
{
    S60 v91;
    float v83;
    float v70;
    S12 v59;
    S12 v45;
    float v39;
    S12 v28;
    float v26;
    S12 v21;
    S12 v11;
    float v5;

    ((Unk *)(a3 + 12))->Func_00401e20((int)&v59, a3);
    ((Unk *)(a3 + 24))->Func_00401e20((int)&v28, a3);
    ((Unk *)a1)->Func_00418a10((int)&v21, (int)&v59);
    v26 = ((Unk *)&v28)->Func_00401900((int)&v21);
    if (v26 < g_71d63c_f) {
        return 0;
    }
    ((Unk *)a0)->Func_00401e20((int)&v45, a3);
    v5 = ((Unk *)&v45)->Func_00401900((int)&v21);
    if (v5 < 0.0f || v5 > v26) {
        return 0;
    }
    ((Unk *)&v45)->Func_00418a10((int)&v11, (int)&v28);
    v39 = ((Unk *)a1)->Func_00401900((int)&v11);
    if (v39 < 0.0f || v39 + v5 > v26) {
        return 0;
    }
    v70 = ((Unk *)&v59)->Func_00401900((int)&v11);
    if (v70 >= 0.0f) {
        v70 = v70 / v26;
        if (v70 <= a2) {
            if (a5 != 0) {
                v83 = 1.0f / v26;
                *(float *)a5 = v83 * v39;
                *(float *)(a5 + 4) = v83 * v5;
            }
            *(float *)a4 = v70;
            return 0x3000;
        }
    }
    return 0;
}

void Func_00694ca0(int a0, int a1)
{
    int v5;

    Func_00694cc0(a0, a1, (int)&v5);
}

int Func_00695400(int a0, int a1, int a2, int a3, int a4)
{
    float v26;
    float v21;
    int v11;
    float v5;

    v21 = Func_00693960(a1, a0, (int)&v5, (int)&v26);
    if (*(float *)(a1 + 12) * *(float *)(a1 + 12) < v21) {
        return 0;
    }
    if (v5 == 0.0f) {
        if (v26 == 0.0f) {
            v11 = 0x1000;
        } else {
            if (v26 < 1.0f) {
                v11 = 0x2002;
            } else {
                v11 = 0x1002;
            }
        }
    } else {
        if (v5 < 1.0f) {
            if (v26 == 0.0f) {
                v11 = 0x2000;
            } else {
                if (v5 + v26 - g_71d63c_f < 1.0f) {
                    v11 = 0x3000;
                } else {
                    v11 = 0x2001;
                }
            }
        } else {
            v11 = 0x1001;
        }
    }
    if (a2 != 0) {
        *(float *)a2 = v21;
    }
    if (a3 != 0) {
        *(float *)a3 = v5;
    }
    if (a4 != 0) {
        *(float *)a4 = v26;
    }
    return v11;
}

void Class_00695b20::Func_00695b20(int a0, int a1, int a2)
{
    float v21;
    float v11;
    float v5;

    v21 = ((Unk *)a0)->Func_00401900((int)this);
    v11 = ((Unk *)a0)->Func_00401900((int)this + 12);
    v5 = ((Unk *)a0)->Func_00401900((int)this + 24);
    *(float *)a1 = v21;
    *(float *)a2 = *(float *)a1;
    if (v11 < *(float *)a1) {
        *(float *)a1 = v11;
    } else {
        if (v11 > *(float *)a2) {
            *(float *)a2 = v11;
        }
    }
    if (v5 < *(float *)a1) {
        *(float *)a1 = v5;
        return;
    }
    if (v5 > *(float *)a2) {
        *(float *)a2 = v5;
    }
}

bool Func_006963a0(int a0, int a1, int a2)
{
    float v157;
    float v153;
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

    if (!Func_00696300(a0, a1)) {
        return false;
    }
    v11 = *(float *)a0;
    v5 = *(float *)a1;
    if (v11 > v5) {
        v93 = v11;
    } else {
        v93 = v5;
    }
    *(float *)a2 = v93;
    v26 = *(float *)(a0 + 4);
    v21 = *(float *)(a1 + 4);
    if (v26 > v21) {
        v94 = v26;
    } else {
        v94 = v21;
    }
    *(float *)(a2 + 4) = v94;
    v39 = *(float *)(a0 + 8);
    v28 = *(float *)(a1 + 8);
    if (v39 > v28) {
        v113 = v39;
    } else {
        v113 = v28;
    }
    *(float *)(a2 + 8) = v113;
    v59 = *(float *)(a0 + 12);
    v45 = *(float *)(a1 + 12);
    if (v59 < v45) {
        v117 = v59;
    } else {
        v117 = v45;
    }
    *(float *)(a2 + 12) = v117;
    v83 = *(float *)(a0 + 16);
    v70 = *(float *)(a1 + 16);
    if (v83 < v70) {
        v153 = v83;
    } else {
        v153 = v70;
    }
    *(float *)(a2 + 16) = v153;
    v92 = *(float *)(a0 + 20);
    v91 = *(float *)(a1 + 20);
    if (v92 < v91) {
        v157 = v92;
    } else {
        v157 = v91;
    }
    *(float *)(a2 + 20) = v157;
    return true;
}

bool Func_00696690(int a0, int a1)
{
    float v59;
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    if (!*(unsigned char *)a1) {
        return false;
    }
    if (!Func_00696300(a0, a1 + 196)) {
        return false;
    }
    v5 = 0;
    for (; v5 < 6; v5 = v5 + 1) {
        v28 = a1 + (v5 << 4) + 4;
        if (*(float *)(v28 + 8) >= 0.0f) {
            v39 = *(float *)(a0 + 8);
        } else {
            v39 = *(float *)(a0 + 20);
        }
        if (*(float *)(v28 + 4) >= 0.0f) {
            v45 = *(float *)(a0 + 4);
        } else {
            v45 = *(float *)(a0 + 16);
        }
        if (*(float *)v28 >= 0.0f) {
            v59 = *(float *)a0;
        } else {
            v59 = *(float *)(a0 + 12);
        }
        v26 = v59;
        v21 = v45;
        v11 = v39;
        if (((Unk *)v28)->Func_00401900((int)&v26) + *(float *)(v28 + 12) > 0.0f) {
            return false;
        }
    }
    return true;
}

bool Func_006967b0(int a0, int a1)
{
    float v5;

    v5 = *(float *)(a0 + 12) + *(float *)(a1 + 12);
    if (Func_00401850(a0, a1) > v5 * v5) {
        return false;
    }
    if (*(float *)(a1 + 4) + *(float *)(a1 + 16) < *(float *)(a0 + 4) || *(float *)(a0 + 4) + *(float *)(a0 + 16) < *(float *)(a1 + 4)) {
        return false;
    }
    return true;
}

float Func_00696cc0(int a0, int a1)
{
    float v5;

    v5 = *(float *)a0 * *(float *)a1 + *(float *)(a0 + 4) * *(float *)(a1 + 4) + *(float *)(a0 + 8) * *(float *)(a1 + 8);
    return v5;
}

float Func_00696d00(int a0)
{
    float v5;

    v5 = *(float *)a0 * *(float *)a0 + *(float *)(a0 + 4) * *(float *)(a0 + 4) + *(float *)(a0 + 8) * *(float *)(a0 + 8);
    return v5;
}

int Class_006970c0::Func_006970c0(int a0)
{
    float v59;
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v39 = m_10;
    v28 = (int)this + 8;
    v26 = v39 * *(float *)v28;
    v21 = v39 * *(float *)(v28 + 4);
    v11 = v26;
    v5 = v21;
    v59 = v11 + m_0;
    v45 = v5 + m_4;
    *(float *)a0 = v59;
    *(float *)(a0 + 4) = v45;
    return a0;
}

int Class_00697e60::Func_00697e60(int a0)
{
    int v5;

    m_0 = a0;
    m_4 = (int)this + 80;
    v5 = 0;
    for (; v5 < m_0; v5 = v5 + 1) {
        ((int *)m_4)[v5] = (int)this + (v5 << 4) + 16;
    }
    m_8 = (int)this + 96;
    m_c = (int)this + 112;
    return (int)this;
}

void Class_00697ee0::Func_00697ee0()
{
}

void Func_00697ef0(int a0, int a1, int a2)
{
    *(float *)a1 = *(float *)*(int *)a0;
    *(float *)(a1 + 4) = *(float *)(*(int *)(a0 + 4) + 4);
    *(float *)a2 = *(float *)(*(int *)a0 + 4);
    *(float *)(a2 + 4) = 0.0f;
    *(float *)*(int *)a0 = 1.0f;
    *(float *)(*(int *)a0 + 4) = 0.0f;
    *(float *)*(int *)(a0 + 4) = 0.0f;
    *(float *)(*(int *)(a0 + 4) + 4) = 1.0f;
}

void Func_00698880()
{
}

void Func_00698c40(int a0, int a1, int a2)
{
    float v28;
    int v26;
    float v21;
    int v11;
    int v5;

    v11 = 0;
    for (; v11 <= a0 - 2; v11 = v11 + 1) {
        v5 = v11;
        v21 = ((float *)a1)[v5];
        v26 = v11 + 1;
        for (; v26 < a0; v26 = v26 + 1) {
            if (((float *)a1)[v26] > v21) {
                v5 = v26;
                v21 = ((float *)a1)[v5];
            }
        }
        if (v5 != v11) {
            ((float *)a1)[v5] = ((float *)a1)[v11];
            ((float *)a1)[v11] = v21;
            v26 = 0;
            for (; v26 < a0; v26 = v26 + 1) {
                v28 = ((float *)((int *)a2)[v26])[v11];
                ((float *)((int *)a2)[v26])[v11] = ((float *)((int *)a2)[v26])[v5];
                ((float *)((int *)a2)[v26])[v5] = v28;
            }
        }
    }
}

void Func_00698d50(int a0, int a1, int a2)
{
    float v28;
    int v26;
    float v21;
    int v11;
    int v5;

    v11 = 0;
    for (; v11 <= a0 - 2; v11 = v11 + 1) {
        v5 = v11;
        v21 = ((float *)a1)[v5];
        v26 = v11 + 1;
        for (; v26 < a0; v26 = v26 + 1) {
            if (((float *)a1)[v26] < v21) {
                v5 = v26;
                v21 = ((float *)a1)[v5];
            }
        }
        if (v5 != v11) {
            ((float *)a1)[v5] = ((float *)a1)[v11];
            ((float *)a1)[v11] = v21;
            v26 = 0;
            for (; v26 < a0; v26 = v26 + 1) {
                v28 = ((float *)((int *)a2)[v26])[v11];
                ((float *)((int *)a2)[v26])[v11] = ((float *)((int *)a2)[v26])[v5];
                ((float *)((int *)a2)[v26])[v5] = v28;
            }
        }
    }
}

void Class_00698e60::Func_00698e60(int a0)
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < m_0; v5 = v5 + 1) {
        v11 = 0;
        for (; v11 < m_0; v11 = v11 + 1) {
            ((float *)((int *)m_4)[v5])[v11] = ((float *)((int *)a0)[v5])[v11];
        }
    }
}

bool Class_00698ed0::Func_00698ed0()
{
    Func_00697ef0(m_4, m_8, m_c);
    return Func_00698890(m_0, m_8, m_c, m_4);
}

bool Class_00698f20::Func_00698f20()
{
    Func_00697f50(m_4, m_8, m_c);
    return Func_00698890(m_0, m_8, m_c, m_4);
}

bool Class_00698f70::Func_00698f70()
{
    Func_00698140(m_4, m_8, m_c);
    return Func_00698890(m_0, m_8, m_c, m_4);
}

bool Class_00698fc0::Func_00698fc0()
{
    Func_00698880(m_0, m_4, m_8, m_c);
    return Func_00698890(m_0, m_8, m_c, m_4);
}

bool Class_00699020::Func_00699020()
{
    switch (m_0) {
    case 2:
        Func_00697ef0(m_4, m_8, m_c);
        break;
    case 3:
        Func_00697f50(m_4, m_8, m_c);
        break;
    case 4:
        Func_00698140(m_4, m_8, m_c);
        break;
    default:
        Func_00698880(m_0, m_4, m_8, m_c);
    }
    return Func_00698890(m_0, m_8, m_c, m_4);
}

void Class_006990f0::Func_006990f0()
{
    Func_00697ef0(m_4, m_8, m_c);
    Func_00698890(m_0, m_8, m_c, m_4);
    Func_00698c40(m_0, m_8, m_4);
}

void Class_00699160::Func_00699160()
{
    Func_00697f50(m_4, m_8, m_c);
    Func_00698890(m_0, m_8, m_c, m_4);
    Func_00698c40(m_0, m_8, m_4);
}

void Class_006991d0::Func_006991d0()
{
    Func_00698140(m_4, m_8, m_c);
    Func_00698890(m_0, m_8, m_c, m_4);
    Func_00698c40(m_0, m_8, m_4);
}

void Class_00699240::Func_00699240()
{
    Func_00698880(m_0, m_4, m_8, m_c);
    Func_00698890(m_0, m_8, m_c, m_4);
    Func_00698c40(m_0, m_8, m_4);
}

void Class_006992b0::Func_006992b0()
{
    switch (m_0) {
    case 2:
        Func_00697ef0(m_4, m_8, m_c);
        break;
    case 3:
        Func_00697f50(m_4, m_8, m_c);
        break;
    case 4:
        Func_00698140(m_4, m_8, m_c);
        break;
    default:
        Func_00698880(m_0, m_4, m_8, m_c);
    }
    Func_00698890(m_0, m_8, m_c, m_4);
    Func_00698c40(m_0, m_8, m_4);
}

void Class_006993a0::Func_006993a0()
{
    Func_00697ef0(m_4, m_8, m_c);
    Func_00698890(m_0, m_8, m_c, m_4);
    Func_00698d50(m_0, m_8, m_4);
}

void Class_00699410::Func_00699410()
{
    Func_00697f50(m_4, m_8, m_c);
    Func_00698890(m_0, m_8, m_c, m_4);
    Func_00698d50(m_0, m_8, m_4);
}

void Class_00699480::Func_00699480()
{
    Func_00698140(m_4, m_8, m_c);
    Func_00698890(m_0, m_8, m_c, m_4);
    Func_00698d50(m_0, m_8, m_4);
}

void Class_006994f0::Func_006994f0()
{
    Func_00698880(m_0, m_4, m_8, m_c);
    Func_00698890(m_0, m_8, m_c, m_4);
    Func_00698d50(m_0, m_8, m_4);
}

void Class_00699560::Func_00699560()
{
    switch (m_0) {
    case 2:
        Func_00697ef0(m_4, m_8, m_c);
        break;
    case 3:
        Func_00697f50(m_4, m_8, m_c);
        break;
    case 4:
        Func_00698140(m_4, m_8, m_c);
        break;
    default:
        Func_00698880(m_0, m_4, m_8, m_c);
    }
    Func_00698890(m_0, m_8, m_c, m_4);
    Func_00698d50(m_0, m_8, m_4);
}

void Class_00699ad0::Func_00699ad0(int a0)
{
    S8 v5;

    Func_00699b00(2, -1.0f, a0, (int)this);
}

void Class_00699be0::Func_00699be0(int a0)
{
    S8 v5;

    Func_00699b00(3, -1.0f, a0, (int)this);
}

void Class_00699c10::Func_00699c10(int a0)
{
    S8 v5;

    Func_00699b00(4, -1.0f, a0, (int)this);
}

void Class_00699c40::Func_00699c40(int a0)
{
    S8 v5;

    Func_00699b00(2, 1.0f, a0, (int)this);
}

void Class_00699c70::Func_00699c70(int a0)
{
    S8 v5;

    Func_00699b00(3, 1.0f, a0, (int)this);
}

void Class_00699ca0::Func_00699ca0(int a0)
{
    S8 v5;

    Func_00699b00(4, 1.0f, a0, (int)this);
}

unsigned char Class_0069b4c0::Func_0069b4c0(int a0)
{
    S12 v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)a0)->Func_00401e20((int)&v21, (int)this);
    return -m_c <= v21 && v21 <= m_c && -m_c <= v11 && v11 <= m_c && -m_c <= v5 && v5 <= m_c ? 1 : 0;
}

int Class_0069b570::Func_0069b570(int a0, int a1)
{
    int v28;
    S24 v26;
    S12 v21;
    S12 v11;
    float v5;

    if (!(g_793500 & 1)) {
        g_793500 = g_793500 | 1;
        g_7934a0_f = 0.0f;
        g_7934a4_f = 0.0f;
        g_7934a8_f = 0.0f;
        g_7934ac_f = 0.0f;
        g_7934b0_f = 0.0f;
        g_7934b4_f = 1.0f;
        g_7934b8_f = 0.0f;
        g_7934bc_f = 1.0f;
        g_7934c0_f = 0.0f;
        g_7934c4_f = 0.0f;
        g_7934c8_f = 1.0f;
        g_7934cc_f = 1.0f;
        g_7934d0_f = 1.0f;
        g_7934d4_f = 0.0f;
        g_7934d8_f = 0.0f;
        g_7934dc_f = 1.0f;
        g_7934e0_f = 0.0f;
        g_7934e4_f = 1.0f;
        g_7934e8_f = 1.0f;
        g_7934ec_f = 1.0f;
        g_7934f0_f = 0.0f;
        g_7934f4_f = 1.0f;
        g_7934f8_f = 1.0f;
        g_7934fc_f = 1.0f;
    }
    v5 = m_c * 0.5f;
    v28 = Func_00401dc0((int)&v21, ((Unk *)(a1 * 12 + (int)&g_7934a0_f))->Func_00401e80((int)&v11, v5));
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)a0 = 0.0f;
    *(S12 *)a0 = *(S12 *)v28;
    *(float *)(a0 + 12) = v5;
    return a0;
}

int Class_0069b780::Func_0069b780(int a0, int a1)
{
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v11 = m_4;
    v5 = *(float *)(a1 + 4);
    if (v11 > v5) {
        v28 = v11;
    } else {
        v28 = v5;
    }
    v26 = m_0;
    v21 = *(float *)a1;
    if (v26 > v21) {
        v39 = v26;
    } else {
        v39 = v21;
    }
    *(float *)a0 = v39;
    *(float *)(a0 + 4) = v28;
    return a0;
}

int Class_0069b800::Func_0069b800(int a0, int a1)
{
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v11 = m_4;
    v5 = *(float *)(a1 + 4);
    if (v11 < v5) {
        v28 = v11;
    } else {
        v28 = v5;
    }
    v26 = m_0;
    v21 = *(float *)a1;
    if (v26 < v21) {
        v39 = v26;
    } else {
        v39 = v21;
    }
    *(float *)a0 = v39;
    *(float *)(a0 + 4) = v28;
    return a0;
}

int Class_0069b910::Func_0069b910()
{
    Func_0069b950(0);
    Func_0069b940();
    Func_0069b880();
    return (int)this;
}

void Class_0069b910::Func_0069b940()
{
}

void Func_0069b950()
{
}

float Class_0069ba10::Func_0069ba10()
{
    S12 v5;

    return Func_0042e260(-m_0, -m_8);
}

int Class_0069bd30::Func_0069bd30(int a0)
{
    float v28;
    float v26;
    float v21;
    float v11;
    S16 v5;

    v28 = 0.0f;
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 1.0f;
    ((Unk *)&v28)->Func_0069f400((int)this);
    ((Unk *)&v28)->Func_0069f6e0(a0);
    return a0;
}

int Class_0069bd70::Func_0069bd70(int a0)
{
    S16 v5;

    m_0 = *(S16 *)((Unk *)a0)->Func_0069f6e0((int)&v5);
    return (int)this;
}

int Class_0069bdb0::Func_0069bdb0(int a0)
{
    S16 v5;

    ((Unk *)&v5)->Func_0069f650((int)this);
    ((Unk *)&v5)->Func_0069f530(a0);
    return a0;
}

int Class_0069bde0::Func_0069bde0(int a0)
{
    Func_00692300(a0, (int)this);
    return a0;
}

int Func_0069bf40(int a0, int a1, int a2, int a3)
{
    float v5;

    v5 = Func_0069be00(a1, a2, a3);
    *(float *)a0 = *(float *)a3;
    *(float *)(a0 + 4) = *(float *)(a3 + 4);
    *(float *)(a0 + 8) = *(float *)(a3 + 8);
    *(float *)(a0 + 12) = v5;
    return a0;
}

float Func_0069bf90(int a0, int a1)
{
    S12 v11;
    float v5;

    v5 = ((Unk *)a0)->Func_00401900(a1);
    return Func_0042e1e0(v5);
}

float Func_0069c6c0(float a0, float a1)
{
    float v5;

    v5 = a0 * a1;
    return v5;
}

int Func_0069c6e0(int a0, int a1, int a2)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = *(float *)a2 * *(float *)a1;
    v21 = *(float *)a2 * *(float *)(a1 + 4);
    v11 = *(float *)(a2 + 4) * *(float *)a1;
    v5 = *(float *)(a2 + 4) * *(float *)(a1 + 4);
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

int Func_0069c750(int a0, int a1, int a2)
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

    v70 = *(float *)a2 * *(float *)a1;
    v59 = *(float *)a2 * *(float *)(a1 + 4);
    v45 = *(float *)a2 * *(float *)(a1 + 8);
    v39 = *(float *)(a2 + 4) * *(float *)a1;
    v28 = *(float *)(a2 + 4) * *(float *)(a1 + 4);
    v26 = *(float *)(a2 + 4) * *(float *)(a1 + 8);
    v21 = *(float *)(a2 + 8) * *(float *)a1;
    v11 = *(float *)(a2 + 8) * *(float *)(a1 + 4);
    v5 = *(float *)(a2 + 8) * *(float *)(a1 + 8);
    *(float *)a0 = v70;
    *(float *)(a0 + 4) = v59;
    *(float *)(a0 + 8) = v45;
    *(float *)(a0 + 12) = v39;
    *(float *)(a0 + 16) = v28;
    *(float *)(a0 + 20) = v26;
    *(float *)(a0 + 24) = v21;
    *(float *)(a0 + 28) = v11;
    *(float *)(a0 + 32) = v5;
    return a0;
}

int Func_0069c830(int a0, int a1, int a2)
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

    v117 = *(float *)a2 * *(float *)a1;
    v113 = *(float *)a2 * *(float *)(a1 + 4);
    v94 = *(float *)a2 * *(float *)(a1 + 8);
    v93 = *(float *)a2 * *(float *)(a1 + 12);
    v92 = *(float *)(a2 + 4) * *(float *)a1;
    v91 = *(float *)(a2 + 4) * *(float *)(a1 + 4);
    v83 = *(float *)(a2 + 4) * *(float *)(a1 + 8);
    v70 = *(float *)(a2 + 4) * *(float *)(a1 + 12);
    v59 = *(float *)(a2 + 8) * *(float *)a1;
    v45 = *(float *)(a2 + 8) * *(float *)(a1 + 4);
    v39 = *(float *)(a2 + 8) * *(float *)(a1 + 8);
    v28 = *(float *)(a2 + 8) * *(float *)(a1 + 12);
    v26 = *(float *)(a2 + 12) * *(float *)a1;
    v21 = *(float *)(a2 + 12) * *(float *)(a1 + 4);
    v11 = *(float *)(a2 + 12) * *(float *)(a1 + 8);
    v5 = *(float *)(a2 + 12) * *(float *)(a1 + 12);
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

int Class_0069c9c0::Func_0069c9c0(int a0)
{
    F(float, 0x8) = 0.0f;
    F(float, 0x4) = 0.0f;
    (*(float *)&m_0) = 0.0f;
    m_0 = g_7952b8_v3;
    m_c = 0.0f;
    m_10 = a0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
    m_30 = 0;
    return (int)this;
}

int Class_0069cff0::Func_0069cff0()
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = m_2c;
    _aligned_free((void *)v5);
    m_2c = 0;
    v11 = m_30;
    _aligned_free((void *)v11);
    m_30 = 0;
    v21 = m_28;
    _aligned_free((void *)v21);
    m_28 = 0;
    v26 = m_20;
    _aligned_free((void *)v26);
    v28 = m_24;
    _aligned_free((void *)v28);
    return Func_006ed06e((int)this, 0, 64);  // msvcr90.dll!memset
}

void Class_0069d3a0::Func_0069d3a0()
{
    int v11;
    int v5;

    v5 = m_2c;
    _aligned_free((void *)v5);
    m_2c = 0;
    v11 = m_30;
    _aligned_free((void *)v11);
    m_30 = 0;
    m_2c = 0;
    m_30 = 0;
    this;
}

int Func_0069e670(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    if (*(float *)a0 < *(float *)a1) {
        v5 = 1;
    } else {
        v5 = 0;
    }
    if (*(float *)(a0 + 4) < *(float *)(a1 + 4)) {
        v11 = 2;
    } else {
        v11 = 0;
    }
    if (*(float *)(a0 + 8) < *(float *)(a1 + 8)) {
        v21 = 4;
    } else {
        v21 = 0;
    }
    return v5 | v11 | v21;
}

int Func_0069e6f0(int a0, int a1, int a2)
{
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = *(float *)(a2 + 12) * 0.5f;
    if ((a1 & 1)) {
        v28 = v5;
    } else {
        v28 = -v5;
    }
    if ((a1 & 2)) {
        v39 = v5;
    } else {
        v39 = -v5;
    }
    if ((a1 & 4)) {
        v45 = v5;
    } else {
        v45 = -v5;
    }
    v26 = v45 + *(float *)a2;
    v21 = v39 + *(float *)(a2 + 4);
    v11 = v28 + *(float *)(a2 + 8);
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

bool Func_0069efb0(int a0, int a1)
{
    S48 v70;
    float v59;
    float v45;
    float v39;
    S12 v28;
    int v26;
    float v21;
    float v11;
    float v5;

    v26 = a1;
    v59 = *(float *)(a0 + 12);
    v45 = *(float *)(a0 + 12);
    v39 = *(float *)(a0 + 12);
    v21 = v59;
    v11 = v45;
    v5 = v39;
    return Func_00401b30((int)&v21, v26 + 20, ((Unk *)(v26 + 32))->Func_00401e20((int)&v28, a0));
}

int Class_0069f2d0::Func_0069f2d0(int a0)
{
    S12 v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = m_c * 0.5f;
    v26 = v5;
    v21 = v5;
    v11 = v5;
    Func_00401dc0(a0, (int)&v26);
    return a0;
}

int Class_0069f320::Func_0069f320(int a0, int a1)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 1.0f;
    Func_006ecd24((int)&v26, a1, (int)this);  // d3dx9_40.dll!D3DXQuaternionMultiply
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

void Class_0069f380::Func_0069f380(int a0)
{
    S28 v5;

    Func_006ecd2a((int)this, a0);  // d3dx9_40.dll!D3DXQuaternionRotationMatrix
    Func_00494510();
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
