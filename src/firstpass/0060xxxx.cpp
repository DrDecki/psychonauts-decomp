// First pass, functions 0x00600000 to 0x0060ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S32 { int m[8]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S88 { int m[22]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern char g_713ee4_c;
extern char g_786c60_c;
extern char g_786c78_c;
extern char g_7933e0_c;
extern char g_7952b0_c;
extern float g_703d14_f;
extern float g_713998_f;
extern float g_7139a8_f;
extern float g_713ec8_f;
extern int g_77e934;
extern int g_77e9ec;
extern int g_77ea38;
extern int g_77ea68;
extern int g_77ecfc;
extern int g_786c70;
extern int g_786c88;
extern int g_78bc20;
extern unsigned char g_78c990_b;
extern unsigned char g_793520_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
};
struct V7_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int Call();
};
struct V26_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual int Call(int);
};
struct V27_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual int Call();
};
struct V27_isi {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual int Call(const char *, int);
};
struct V28_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual int Call();
};
struct V38_iifi {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual int Call(int, float, int);
};
struct V41_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual int Call();
};
struct V42_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual bool Call();
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_004130b0(int);
    float Func_00413310();
    float Func_00413570();
    int Func_00420d40();
    bool Func_00421560(const char *, int, int, int, int, int);
    unsigned char Func_004217f0(const char *, int);
    unsigned char Func_00421840(const char *, int);
    int Func_00421dd0(int, int, int);
    int Func_00421eb0(int, int);
    int Func_0042c880();
    int Func_0042c8c0(int);
    int Func_0042c8f0(int);
    int Func_0042ca60(int);
    int Func_00430130();
    int Func_00433e50(int, int);
    int Func_00438390();
    int Func_00438b70(const char *);
    int Func_00438b70(int);
    int Func_00438e00(int, const char *);
    int Func_00439aa0(int, int, int);
    int Func_0043c2e0(int, int);
    int Func_0043c550(int);
    int Func_0043c5d0();
    int Func_0043c7f0();
    int Func_0043e4b0();
    unsigned char Func_00440050(const char *, int, int);
    bool Func_00440b30(int, int, int, int);
    bool Func_00441bf0(int);
    int Func_00444a00(float, float);
    int Func_00444ba0(float, float);
    int Func_004451e0(int);
    int Func_0046b6b0(int, int);
    int Func_0046b8a0(int, int);
    bool Func_0046f520(int, int);
    int Func_0047fcc0(const char *, int, int);
    int Func_00492b70(int);
    int Func_0049b820(int, int, int, int, int, int);
    int Func_0049d8f0(int, float, float, int, float, float, float, float, float, float);
    int Func_004a7c70(float);
    int Func_004a7cd0(float, float, float, float);
    int Func_004a8210(float, float);
    int Func_004a8410();
    int Func_004a8440(float, float);
    int Func_004a8590(int);
    int Func_004bc230(int);
    int Func_004cf720(int, int, int);
    int Func_004e5d90();
    int Func_004fa190(int);
    int Func_004fa5a0();
    unsigned char Func_00502170(int, int);
    int Func_005022c0();
    unsigned char Func_005d2170(int, const char *, int);
    unsigned char Func_005d2450(int, const char *, int);
    int Func_005e8870(int);
    int Func_005e8920(int);
    bool Func_005fb620(int);
    int Func_005fd7b0(int);
    int Func_005fdb10(int, int, int, int, int);
    bool Func_005ff090(int, float);
    void Func_00600580();
    void Func_00600660();
    bool Func_006007a0();
    void Func_00600880();
    void Func_00600940();
    int Func_00600950(int, int, int, float);
    void Func_00600a80();
    void Func_00600c30();
    void Func_00600cb0();
    unsigned char Func_00600dd0(int, float);
    int Func_00600eb0(float, int, float, float);
    void Func_00606f00(int);
    bool Func_00606f60();
    bool Func_00606ff0(int, int);
    bool Func_00606ff0(int, unsigned char);
    void Func_006070b0();
    void Func_00608010(float, int);
    void Func_006080f0(int, int, int);
    int Func_00608190(int);
    void Func_00608270();
    float Func_00608d00(int);
    int Func_00608d70();
    int Func_00608e10(int, int);
    int Func_00608f20(int);
    int Func_00608f50();
    bool Func_00609000(int);
    int Func_00609380();
    void Func_00609410();
    bool Func_00609560();
    void Func_006095f0(int);
    void Func_00609630(unsigned char);
    int Func_0060b2e0();
    int Func_0060b510();
    int Func_0060b7a0(int);
    int Func_0060ba20();
    void Func_0060bc40();
    int Func_0060bc50();
    int Func_0060d410();
    void Func_0060df10(float);
    int Func_0060e6f0(float);
    int Func_0060e9b0();
    void Func_0060eb50();
    int Func_0060eda0();
    void Func_0060eea0();
    void Func_0060f080();
    int Func_0060f550(int);
    int Func_0060f590(int);
    int Func_0060fa20(int, int);
    int Func_006a08b0(int);
    int Func_006a0bc0(int, float);
    int Func_006a5300(int);
    int Func_006a5460();
};

int Func_004135c0(int, float, int);
void Func_00608cf0();
int Func_0060ff90(int, float, int);
int Func_0060fff0(int, int, float);
int Func_00691e00(int, int);
int Func_00692060(int, float);
int Func_006932c0(int, int, int);

class Class_00420960 : public Unk {
public:
    int Func_00608e10(int a0, int a1);

    int m_0;
    char pad4[0x124];
    int m_128;
};

class Class_00441bf0 : public Unk {
public:
    int Func_0060eda0();

    char pad0[0x114];
    int m_114;
    int m_118;
    int m_11c;
    int m_120;
};

class Class_00600580 : public Unk {
public:
    void Func_00600580();

    char pad0[0x120];
    int m_120;
};

class Class_00600660 : public Unk {
public:
    void Func_00600660();

    char pad0[0x10];
    int m_10;
    char pad14[0x108];
    int m_11c;
    char pad120[0x3d];
    unsigned char m_15d;
    char pad15e[0x1b6];
    float m_314;
};

class Class_006007a0 : public Unk {
public:
    bool Func_006007a0();

    char pad0[0x11c];
    int m_11c;
    char pad120[0x18];
    float m_138;
    char pad13c[0x21];
    unsigned char m_15d;
};

class Class_00600880 : public Unk {
public:
    void Func_00600880();

    char pad0[0x120];
    int m_120;
    char pad124[0x14];
    float m_138;
    char pad13c[0x21];
    unsigned char m_15d;
    char pad15e[0x1b2];
    float m_310;
};

class Class_00600940 : public Unk {
public:
    void Func_00600940();
};

class Class_00600950 : public Unk {
public:
    int Func_00600950(int a0, int a1, int a2, float a3);
};

class Class_00600a80 : public Unk {
public:
    void Func_00600a80();
    void Func_00600c30();

    char pad0[0xa8];
    int m_a8;
    char padac[0xb2];
    unsigned char m_15e;
};

class Class_00600cb0 : public Unk {
public:
    void Func_00600cb0();

    char pad0[0xa8];
    int m_a8;
    char padac[0xb2];
    unsigned char m_15e;
};

class Class_00600dd0 : public Unk {
public:
    unsigned char Func_00600dd0(int a0, float a1);

    char pad0[0x10];
    int m_10;
    char pad14[0x108];
    int m_11c;
};

class Class_00606f00 : public Unk {
public:
    void Func_00606f00(int a0);

    char pad0[0x15f];
    unsigned char m_15f;
    char pad160[0x21b];
    unsigned char m_37b;
};

class Class_00606f60 : public Unk {
public:
    bool Func_00606f60();

    char pad0[0x114];
    int m_114;
    char pad118[0x4];
    int m_11c;
    char pad120[0x3f];
    unsigned char m_15f;
};

class Class_00608010 : public Unk {
public:
    void Func_00608010(float a0, int a1);

    char pad0[0x120];
    int m_120;
};

class Class_006080f0 : public Unk {
public:
    void Func_006080f0(int a0, int a1, int a2);

    char pad0[0x16c];
    float m_16c;
};

class Class_00608190 : public Unk {
public:
    int Func_00608190(int a0);

    char pad0[0x11c];
    int m_11c;
};

class Class_00608270 : public Unk {
public:
    void Func_00608270();

    char pad0[0x11c];
    int m_11c;
    char pad120[0x8];
    int m_128;
};

class Class_00608d00 : public Unk {
public:
    float Func_00608d00(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
};

class Class_00608d70 : public Unk {
public:
    int Func_00608d70();

    float m_0;
    int m_4;
    int m_8;
    unsigned char m_c;
    unsigned char m_d;
    char pade[0x2];
    int m_10;
};

class Class_006095f0 : public Unk {
public:
    void Func_006095f0(int a0);

    char pad0[0x128];
    int m_128;
};

class Class_00609630 : public Unk {
public:
    void Func_00609630(unsigned char a0);

    char pad0[0x128];
    int m_128;
};

class Class_0060bc40 : public Unk {
public:
    void Func_0060bc40();
};

class Class_0060df10 : public Unk {
public:
    void Func_0060df10(float a0);

    char pad0[0x10];
    int m_10;
    char pad14[0x94];
    int m_a8;
    char padac[0x64];
    int m_110;
    char pad114[0x6c];
    float m_180;
};

class Class_0060e6f0 : public Unk {
public:
    int Func_0060e6f0(float a0);

    char pad0[0xa8];
    int m_a8;
    char padac[0x64];
    int m_110;
};

class Class_0060e9b0 : public Unk {
public:
    int Func_0060e9b0();

    char pad0[0xa8];
    int m_a8;
    char padac[0x64];
    int m_110;
};

class Class_0060eb50 : public Unk {
public:
    void Func_0060eb50();

    char pad0[0xa8];
    int m_a8;
    char padac[0xd1];
    unsigned char m_17d;
};

class Class_0060eea0 : public Unk {
public:
    void Func_0060eea0();

    char pad0[0x4];
    int m_4;
    char pad8[0xa0];
    int m_a8;
};

class Class_0060f080 : public Unk {
public:
    void Func_0060f080();

    char pad0[0xa8];
    int m_a8;
    char padac[0xd1];
    unsigned char m_17d;
};

class Class_0060f550 : public Unk {
public:
    int Func_0060f550(int a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_0060f590 : public Unk {
public:
    int Func_0060f590(int a0);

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

class Class_0060fa20 : public Unk {
public:
    int Func_0060fa20(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
};

class ETelekinesisEntity : public Unk {
public:
    bool Func_00606ff0(int a0, unsigned char a1);
    void Func_006070b0();

    char pad0[0x114];
    int m_114;
    int m_118;
    int m_11c;
    int m_120;
    int m_124;
    int m_128;
    int m_12c;
    int m_130;
    char pad134[0x16c];
    unsigned char m_2a0;
};

class EThoughtBubbleEntity : public Unk {
public:
    int Func_00608f20(int a0);
    int Func_00608f50();
    bool Func_00609000(int a0);
    int Func_00609380();
    void Func_00609410();
    bool Func_00609560();
    int Func_0060b2e0();
    int Func_0060b510();
    int Func_0060b7a0(int a0);
    int Func_0060ba20();
    int Func_0060bc50();

    int m_0;
    char pad4[0x8];
    int m_c;
    int m_10;
    char pad14[0xc];
    int m_20;
    char pad24[0x10];
    int m_34;
    char pad38[0x70];
    int m_a8;
    char padac[0x64];
    int m_110;
    int m_114;
    int m_118;
    int m_11c;
    int m_120;
    int m_124;
    int m_128;
    char pad12c[0x24];
    float m_150;
    float m_154;
    float m_158;
    float m_15c;
    char pad160[0x18];
    float m_178;
    unsigned char m_17c;
    unsigned char m_17d;
    char pad17e[0x12];
    float m_190;
};

void Class_00600580::Func_00600580()
{
    int v59;
    int v45;
    int v39;
    int v28;
    S12 v26;
    float v21;
    float v11;
    float v5;

    Func_005fb620(2);
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    Func_005ff090((int)&v21, 0.0f);
    if (((Unk *)g_78bc20)->Func_005022c0() == 8) {
        ((Unk *)((Unk *)g_78bc20)->Func_004fa5a0())->Func_004cf720(m_120, 2, 1);
    }
    v28 = *(int *)(g_78bc20 + 0x8190);
    v39 = *(int *)(v28 + 168);
    *(S12 *)((int)this + 0x2b0) = *(S12 *)((Unk *)v39)->Func_00438e00((int)&v26, "bubbleJA_1");
    v45 = *(int *)(g_78bc20 + 0x8190);
    ((Unk *)v45)->Func_00421eb0(1, 0);
    v59 = *(int *)(g_78bc20 + 0x8190);
    *(unsigned char *)(v59 + 0x17d) = 1;
}

void Class_00600660::Func_00600660()
{
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    S12 v59;
    float v45;
    float v39;
    float v28;
    S12 v26;
    float v21;
    float v11;
    float v5;

    if (g_78c990_b) {
        Func_005fb620(1);
        m_15d = 0;
        m_314 = 0.0f;
        v21 = 0.0f;
        v11 = 0.0f;
        v5 = 0.0f;
        Func_005ff090((int)&v21, 0.0f);
        v70 = *(int *)(g_78bc20 + 0x8190);
        v83 = *(int *)(v70 + 168);
        *(S12 *)((int)this + 0x2b0) = *(S12 *)((Unk *)v83)->Func_00438e00((int)&v26, "bubbleJA_1");
        return;
    }
    Func_005fb620(4);
    m_15d = 0;
    m_314 = 0.0f;
    v45 = 0.0f;
    v39 = 0.0f;
    v28 = 0.0f;
    Func_005ff090((int)&v45, 0.0f);
    if (m_11c != 0) {
        v92 = m_11c;
        v91 = *(int *)(v92 + 16);
        *(S12 *)&v59 = *(S12 *)(v91 + 64);
        v93 = m_10;
        ((Unk *)v93)->Func_0046f520((int)&v59, 1);
    }
}

bool Class_006007a0::Func_006007a0()
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S8 v11;
    S12 v5;

    if (g_78c990_b) {
        v26 = *(int *)(g_78bc20 + 0x8190);
        v28 = *(int *)(v26 + 168);
        *(S12 *)((int)this + 0x2b0) = *(S12 *)((Unk *)v28)->Func_00438e00((int)&v5, "bubbleJA_1");
        if (m_11c != 0) {
            m_15d = 1;
        }
        m_138 = 1e-07f;
        return Func_005fb620(2);
    }
    if (m_11c != 0) {
        v45 = m_11c;
        v39 = *(int *)(v45 + 16);
        *(S12 *)&v21 = *(S12 *)(v39 + 64);
        *(S12 *)((int)this + 0x2b0) = *(S12 *)&v21;
    }
}

void Class_00600880::Func_00600880()
{
    int v21;
    int v11;
    int v5;

    m_310 = 0.0f;
    if (!m_15d) {
        m_138 = 0.0f;
    }
    v5 = *(int *)(g_78bc20 + 0x8190);
    ((Unk *)v5)->Func_00421eb0(1, 0);
    v11 = *(int *)(g_78bc20 + 0x8190);
    ((Unk *)v11)->Func_00444a00(1.0f, 0.0f);
    v21 = *(int *)(g_78bc20 + 0x8190);
    *(unsigned char *)(v21 + 0x17d) = 1;
    if (((Unk *)g_78bc20)->Func_005022c0() == 8) {
        ((Unk *)((Unk *)g_78bc20)->Func_004fa5a0())->Func_004cf720(m_120, 2, 1);
    }
}

void Class_00600940::Func_00600940()
{
}

int Class_00600950::Func_00600950(int a0, int a1, int a2, float a3)
{
    S16 v45;
    int v39;
    int v28;
    S48 v26;
    S12 v21;
    int v11;
    S88 v5;

    if (a3 > 1.0f) {
        a3 = 1.0f;
    }
    v39 = 7;
    v28 = (int)&v5;
    while ((v39 = v39 - 1) >= 0) {
        *(float *)(v28 + 8) = 0.0f;
        *(float *)(v28 + 4) = 0.0f;
        *(float *)v28 = 0.0f;
        v28 = v28 + 12;
    }
    Func_005fdb10((int)&v5, 3, a1, a2, 0);
    v11 = (int)(a3 * 4.0f * 0.9999);
    ((Unk *)&v26)->Func_00430130();
    ((Unk *)&v26)->Func_006a08b0((int)&v5 + v11 * 12);
    a3 = a3 * 4.0f;
    while (a3 > 1.0f) {
        a3 = a3 - 1.0f;
    }
    ((Unk *)&v26)->Func_006a0bc0((int)&v21, a3);
    *(S12 *)a0 = *(S12 *)&v21;
    return a0;
}

void Class_00600a80::Func_00600a80()
{
    int v93;
    S12 v92;
    int v91;
    S12 v83;
    S12 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    if (!m_15e) {
        return;
    }
    v91 = *(int *)(g_78bc20 + 0x1cc);
    v39 = *(int *)v91;
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    Func_00600c30();
    v28 = 0;
    v45 = 0;
    for (; (unsigned int)v45 < ((unsigned int)*(int *)(m_a8 + 72) >> 5 & 0x7ffffff); v45 = v45 + 1) {
        v59 = ((int *)*(int *)(m_a8 + 80))[v45];
        *(S12 *)&v70 = *(S12 *)(v59 + 156);
        if (v28 == 1) {
            *(S12 *)&v26 = *(S12 *)((Unk *)&v26)->Func_00401dc0((int)&v83, (int)&v70);
        }
        v28 = v28 + 1;
    }
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x1b8))->Func_0042c880();
    if (v5 != 0) {
        *(int *)(v5 + 8) = 2;
        *(int *)(v5 + 4) = m_a8;
        *(S12 *)(v5 + 20) = *(S12 *)(v39 + 172);
        *(S12 *)(v5 + 48) = *(S12 *)&v26;
        *(int *)(v5 + 12) = *(int *)(v5 + 12) | 129;
        *(float *)(v5 + 84) = 1e+03f;
        *(float *)(v5 + 32) = 1.0f;
        v93 = m_a8 + 96;
        ((Unk *)v93)->Func_006a5300(v5);  // ResourceList::PushFront
        ((Unk *)*(int *)(g_78bc20 + 0x1b8))->Func_0042c8f0(v5);
    }
}

void Class_00600a80::Func_00600c30()
{
    int v21;
    int v11;
    int v5;

    if (!m_15e) {
        return;
    }
    while (v11 = *(int *)(m_a8 + 96), v11 != 0) {
        v21 = m_a8 + 96;
        v5 = ((Unk *)v21)->Func_006a5460();  // ResourceList::PopFront
        ((Unk *)*(int *)(g_78bc20 + 0x1b8))->Func_0042ca60(v5);
        ((Unk *)*(int *)(g_78bc20 + 0x1b8))->Func_0042c8c0(v5);
    }
}

void Class_00600cb0::Func_00600cb0()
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

    if (m_15e) {
        v5 = 0;
        v28 = *(int *)(m_a8 + 112);
        v11 = v28;
        while (v11 != 0) {
            v45 = m_a8 + 96;
            v39 = v11;
            v11 = *(int *)v11;
            v21 = *(int *)(v39 + 8);
            if (*(int *)(v21 + 8) == 2) {
                *(float *)(v21 + 32) = *(float *)(v21 + 32) * 0.8f;
                if (*(float *)(v21 + 32) > 0.05) {
                    v5 = v5 + 1;
                }
            }
        }
        if (v5 == 0) {
            while (v59 = *(int *)(m_a8 + 96), v59 != 0) {
                v70 = *(int *)(m_a8 + 116);
                v26 = *(int *)(v70 + 8);
                v83 = m_a8 + 96;
                ((Unk *)v83)->Func_006a5460();  // ResourceList::PopFront
                ((Unk *)*(int *)(g_78bc20 + 0x1b8))->Func_0042ca60(v26);
                ((Unk *)*(int *)(g_78bc20 + 0x1b8))->Func_0042c8c0(v26);
            }
        }
    }
}

unsigned char Class_00600dd0::Func_00600dd0(int a0, float a1)
{
    int v83;
    S32 v70;
    int v59;
    S12 v45;
    float v39;
    float v28;
    unsigned char v26;
    S12 v21;
    float v11;
    float v5;

    v59 = m_10;
    *(S12 *)&v45 = *(S12 *)(v59 + 64);
    ((Unk *)a0)->Func_00401e20((int)&v21, (int)&v45);
    v11 = ((Unk *)&v21)->Func_00413310();  // Vector3::Normalize
    v28 = *(float *)(g_78bc20 + 0x148);
    v39 = 1.0f;
    v26 = 0;
    v83 = m_11c;
    v5 = v83 != 0 ? 2e+02f : 3e+02f;
    if (v5 * v28 >= v11) {
        v39 = v11 / (v5 * v28);
        v26 = 1;
    }
    Func_00600eb0(v39, (int)&v21, 0.0f, a1);
    return v26;
}

void Class_00606f00::Func_00606f00(int a0)
{
    if (a0 == 0 || !*(char *)a0) {
        m_15f = 0;
        return;
    }
    m_15f = 1;
    (int)strncpy((char *)((int)this + 0x318), (const char *)a0, 99);
    m_37b = 0;
}

bool Class_00606f60::Func_00606f60()
{
    int v21;
    int v11;
    int v5;

    if (m_15f && m_11c != 0 && m_114 != 2) {
        return false;
    }
    if (m_11c != 0) {
        v5 = *(int *)(m_11c + 12);
        if (v5 != 0) {
            v21 = g_78bc20 + 0x9a34;
            v11 = 0;
            ((Unk *)v21)->Func_005d2450(v5, "TKDontDropMe", (int)&v11);
            if (v11 != 0) {
                return false;
            }
        }
    }
    return true;
}

bool ETelekinesisEntity::Func_00606ff0(int a0, unsigned char a1)
{
    int v21;
    unsigned char v11;
    int v5;

    if (m_11c == a0) {
        v11 = m_2a0;
        if (v11) {
            if (a1) {
                Func_005fd7b0(1);
            }
            v5 = *(int *)(g_78bc20 + 0x8238);
            if (v5 != 0 && ((V7_i *)v5)->Call() == 8) {
                v21 = *(int *)(v5 + 0x170);
                ((Unk *)g_78bc20)->Func_00502170(v21, 0);
                ((Unk *)((Unk *)v5)->Func_004e5d90())->Func_00440b30(g_77e9ec, 0, 1, 0);
            }
            return Func_005fb620(7);
        }
        Func_005fb620(7);
    }
}

void ETelekinesisEntity::Func_006070b0()
{
    Func_0043c7f0();
    if (m_11c != 0 && Bool((int)((*(int *)(m_11c + 100) & 3) != 0))) {
        Func_00606ff0(m_11c, 0);
        m_11c = 0;
    }
    if (m_12c != 0 && Bool((int)((*(int *)(m_12c + 100) & 3) != 0))) {
        m_12c = 0;
        m_114 = 0;
    }
    if (m_130 != 0 && Bool((int)((*(int *)(m_130 + 100) & 3) != 0))) {
        m_130 = 0;
    }
    if (m_118 != 0 && Bool((int)((*(int *)(m_118 + 100) & 3) != 0))) {
        m_118 = 0;
    }
    if (m_120 != 0 && Bool((int)((*(int *)(m_120 + 100) & 3) != 0))) {
        m_120 = 0;
    }
    if (m_124 != 0 && Bool((int)((*(int *)(m_124 + 100) & 3) != 0))) {
        m_124 = 0;
    }
    if (m_128 != 0 && Bool((int)((*(int *)(m_128 + 100) & 3) != 0))) {
        m_128 = 0;
    }
}

void Class_00608010::Func_00608010(float a0, int a1)
{
    int v70;
    int v59;
    S44 v45;
    int v39;
    int v28;
    S12 v26;
    float v21;
    S12 v11;
    S12 v5;

    if (a0 < g_7139a8_f) {
        return;
    }
    v39 = m_120;
    v28 = *(int *)(v39 + 16);
    *(S12 *)&v11 = *(S12 *)(v28 + 64);
    ((Unk *)a1)->Func_00401e20((int)&v5, (int)&v11);
    v21 = ((Unk *)&v5)->Func_00413310();  // Vector3::Normalize
    if (v21 / a0 > g_713998_f) {
        v21 = g_713998_f * a0;
    }
    ((Unk *)&v11)->Func_004130b0(Func_004135c0((int)&v26, v21, (int)&v5));
    v70 = m_120;
    v59 = *(int *)(v70 + 16);
    ((Unk *)v59)->Func_0046f520((int)&v11, 1);
}

void Class_006080f0::Func_006080f0(int a0, int a1, int a2)
{
    int v39;
    S60 v28;
    S12 v26;
    S12 v21;
    float v11;
    S12 v5;

    ((Unk *)a2)->Func_00401e20((int)&v5, a1);
    v11 = ((Unk *)&v5)->Func_00413570();
    if (v11 > m_16c) {
        ((Unk *)&v5)->Func_00413310();  // Vector3::Normalize
        *(S12 *)&v5 = *(S12 *)((Unk *)&v5)->Func_00401e80((int)&v21, m_16c);
        *(S12 *)a2 = *(S12 *)((Unk *)a1)->Func_00401dc0((int)&v26, (int)&v5);
    }
}

int Class_00608190::Func_00608190(int a0)
{
    float v21;
    float v11;
    float v5;

    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    if (m_11c != 0 && Slot(*(int *)(m_11c + 12)) != 0 && ((Unk *)m_11c)->Func_004217f0("TKDesiredX", (int)&v21) && ((Unk *)m_11c)->Func_004217f0("TKDesiredY", (int)&v11) && ((Unk *)m_11c)->Func_004217f0("TKDesiredZ", (int)&v5)) {
        *(S12 *)a0 = *(S12 *)&v21;
        return a0;
    }
    *(S12 *)a0 = *(S12 *)((int)this + 0x25c);
    return a0;
}

void Class_00608270::Func_00608270()
{
    int v92;
    int v91;
    int v83;
    int v70;
    A64 v59;
    int v45;
    A64 v39;
    int v28;
    int v26;
    A64 v21;
    int v11;
    int v5;

    v5 = (int)"meleeArmRtRootJ_1";
    ((Unk *)m_11c)->Func_00421840("TKAttachJoint", (int)&v5);
    v11 = *(int *)(m_128 + 16);
    ((Unk *)(v11 + 16))->Func_004bc230((int)&v21);
    if (v5 != 0) {
        v26 = *(int *)(m_128 + 168);
        v28 = ((Unk *)v26)->Func_00438b70(v5);  // ETriggerA8::FindBone
        if (v28 != 0) {
            v45 = ((Unk *)v28)->Func_00492b70((int)&v39);
            if (g_793520_b) {
                Func_006932c0((int)&v21, (int)&v21, v45);
            } else {
                v70 = ((Unk *)&v21)->Func_00433e50((int)&v59, v45);
                memcpy((void *)&v21, (void *)v70, 64);
            }
        }
    }
    v83 = *(int *)(m_11c + 16);
    if (*(int *)(v83 + 184) != 0) {
        v91 = *(int *)(*(int *)(v83 + 184) + 64);
    } else {
        v91 = 0;
    }
    v92 = *(int *)(m_128 + 16);
}

void Func_00608cf0()
{
}

float Class_00608d00::Func_00608d00(int a0)
{
    if (a0 == 1) {
        return (float)((m_c - m_0) * 0.5f);
    } else {
        if (a0 == 2) {
            return (float)((m_10 - m_4) * 0.5f);
        } else {
            return (m_14 - m_8) * 0.5f;
        }
    }
}

int Class_00608d70::Func_00608d70()
{
    m_0 = 0.0f;
    m_4 = 0;
    m_8 = -1;
    m_c = 0;
    m_d = 0;
    m_10 = 0;
    return (int)this;
}

int Class_00420960::Func_00608e10(int a0, int a1)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Func_0043c2e0(a0, a1);
    m_0 = (int)&g_713ee4_c;
    m_128 = 0;
    v5 = (int)this + 0x12c;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 0x138;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 0x144;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v26 = (int)this + 0x160;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    v28 = (int)this + 0x16c;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    v39 = (int)this + 0x190;
    memcpy((void *)v39, (void *)&g_7933e0_c, 64);
    return (int)this;
}

int EThoughtBubbleEntity::Func_00608f20(int a0)
{
    Func_0043c5d0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EThoughtBubbleEntity::Func_00608f50()
{
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    S12 v11;
    float v5;

    v28 = 0.0f;
    v26 = 0.0f;
    v21 = 0.0f;
    *(S12 *)&v11 = *(S12 *)&v28;
    v5 = 5e+01f;
    v39 = *(int *)(g_78bc20 + 0x818c);
    v45 = m_10;
    *(int *)(v45 + 252) = v39;
    *(float *)(v45 + 0x100) = 3.0f;
    v59 = m_10;
    ((Unk *)v59)->Func_0046b8a0(1, 0);
    v70 = m_10;
    ((Unk *)v70)->Func_0046b8a0(2, 0);
    v83 = m_10;
    return ((Unk *)v83)->Func_0046b6b0((int)&v11, 1);
}

bool EThoughtBubbleEntity::Func_00609000(int a0)
{
    int v91;
    double v83;
    int v70;
    float v59;
    float v45;
    float v39;
    int v28;
    S8 v26;
    float v21;
    int v11;
    int v5;

    Func_0043c550(a0);
    m_154 = 1.0f;
    m_158 = 1.0f;
    m_15c = 0.0f;
    *(S12 *)((int)this + 0x12c) = g_7952b8_v3;
    *(S12 *)((int)this + 0x144) = *(S12 *)((int)this + 0x12c);
    *(S12 *)((int)this + 0x138) = *(S12 *)((int)this + 0x144);
    m_150 = 0.0f;
    v70 = m_20;
    Func_00421560("ThoughtBubble", v70, 0, 0, 1, 1);
    ((V27_isi *)this)->Call("characters/thoughtbubble.plb", 1);
    Func_00440050("anims/Thought_Bubble/ThoughtBubble.asd", 1, 3);
    ((Unk *)m_10)->Func_0046b8a0(2, 0);
    ((Unk *)m_10)->Func_0046b8a0(1, 0);
    ((Unk *)m_10)->Func_0046b8a0(8, 0);
    v59 = 0.0f;
    v45 = 0.0f;
    v39 = 0.0f;
    *(S12 *)&v28 = *(S12 *)&v59;
    v21 = 5e+01f;
    *(S16 *)(m_10 + (K(0) << 4) + 0x140) = *(S16 *)&v28;
    m_110 = Func_0060b2e0();
    ((Unk *)m_110)->Func_00421dd0((int)this, 0, 0);
    m_114 = Func_0060b510();
    ((Unk *)m_114)->Func_00421dd0((int)this, 0, 0);
    v11 = 0;
    for (; v11 < 3; v11 = v11 + 1) {
        ((int *)((int)this + 0x118))[v11] = Func_0060b7a0(v11);
        ((Unk *)((int *)((int)this + 0x118))[v11])->Func_00421dd0((int)this, 0, 0);
    }
    m_124 = Func_0060ba20();
    ((Unk *)m_124)->Func_00421dd0((int)this, 0, 0);
    v5 = m_c;
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005d2170(v5, "rollEmitter", m_110);
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005d2170(v5, "jumpEmitter", m_124);
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005d2170(v5, "spiroEmitter", m_114);
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005d2170(v5, "subEmitter0", m_118);
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005d2170(v5, "subEmitter1", m_11c);
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005d2170(v5, "subEmitter2", m_120);
    m_190 = 9e+01f;
    m_17c = 0;
    m_17d = 0;
    v83 = *(double *)(g_78bc20 + 0x150);
    m_178 = v83;
    v91 = (int)this + 0x160;
    *(float *)v91 = 0.0f;
    *(float *)(v91 + 4) = 0.0f;
    *(float *)(v91 + 8) = 0.0f;
    return Func_00609560();
}

int EThoughtBubbleEntity::Func_00609380()
{
    int v5;

    Func_00420d40();
    ((Unk *)g_78bc20)->Func_004fa190(m_110);
    ((Unk *)g_78bc20)->Func_004fa190(m_114);
    v5 = 0;
    for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
        ((Unk *)g_78bc20)->Func_004fa190(((int *)((int)this + 0x118))[v5]);
    }
    return ((Unk *)g_78bc20)->Func_004fa190(m_124);
}

void EThoughtBubbleEntity::Func_00609410()
{
    int v5;

    Func_0043c7f0();
    if (m_110 != 0 && Bool((int)((*(int *)(m_110 + 100) & 3) != 0))) {
        m_110 = 0;
    }
    if (m_114 != 0 && Bool((int)((*(int *)(m_114 + 100) & 3) != 0))) {
        m_114 = 0;
    }
    v5 = 0;
    for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
        if (((int *)((int)this + 0x118))[v5] != 0 && Bool((int)((*(int *)(((int *)((int)this + 0x118))[v5] + 100) & 3) != 0))) {
            ((int *)((int)this + 0x118))[v5] = 0;
        }
    }
    if (m_124 != 0 && Bool((int)((*(int *)(m_124 + 100) & 3) != 0))) {
        m_124 = 0;
    }
    if (m_128 != 0 && Bool((int)((*(int *)(m_128 + 100) & 3) != 0))) {
        m_128 = 0;
    }
}

bool EThoughtBubbleEntity::Func_00609560()
{
    int v11;
    int v5;

    v5 = m_a8;
    ((Unk *)v5)->Func_00439aa0(0x2000, 1, 0);
    v11 = m_a8;
    ((Unk *)v11)->Func_00439aa0(16, 0, 0);
    Func_00444ba0(0.4f, 0.0f);
    Func_004451e0((int)&g_7952b0_c);
    Func_00421eb0(1, 0);
    return Func_00440b30(g_77ea68, 0, 1, 0);
}

void Class_006095f0::Func_006095f0(int a0)
{
    m_128 = a0;
    if (m_128 != 0) {
        ((Unk *)m_128)->Func_005e8920((int)this);
    }
}

void Class_00609630::Func_00609630(unsigned char a0)
{
    if (m_128 != 0) {
        ((Unk *)m_128)->Func_005e8870(a0);
    }
}

int EThoughtBubbleEntity::Func_0060b2e0()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = m_34;
    v26 = ((int (*)(int, const char *))g_786c70)(v11, "Thought_Bubble_Roll");
    *(int *)(v26 + 28) = (int)&g_786c60_c;
    ((V0_ii *)v26)->Call(v11);
    v21 = v26;
    v5 = v21;
    ((V26_ii *)v5)->Call(0x1194);
    ((V27_i *)v5)->Call();
    ((Unk *)v5)->Func_004a8440(0.0f, 0.0f);
    *(float *)(v5 + 208) = 0.0f;
    *(float *)(v5 + 212) = 0.0f;
    ((Unk *)v5)->Func_004a8210(25.0f, 25.0f);
    *(float *)(v5 + 252) = 1e+02f;
    if (*(float *)(v5 + 252) < *(float *)(v5 + 248)) {
        *(float *)(v5 + 248) = *(float *)(v5 + 252);
    }
    *(float *)(v5 + 0x100) = 0.15f;
    *(float *)(v5 + 0x104) = 0.15f;
    ((Unk *)v5)->Func_004a8410();
    *(float *)(v5 + 0x1a0) = 0.01f;
    *(float *)(v5 + 0x1a4) = 0.01f;
    ((Unk *)v5)->Func_004a7c70(0.0f);
    ((Unk *)v5)->Func_004a7cd0(1.0f, 1.0f, 1.0f, 0.25f);
    *(float *)(v5 + 0x1b4) = 0.125f;
    *(float *)(v5 + 0x1b8) = 0.25f;
    v28 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("workresource/textures/phatline.tga", 1, 0);
    *(int *)(v5 + 184) = v28;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x4000;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x200000;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x20000000;
    ((Unk *)v5)->Func_004a8590(0);
    v39 = *(int *)(v5 + 32);
    ((Unk *)v5)->Func_00421560("ParticleEmitter", v39, 0, 0, 0, 1);
    return v5;
}

int EThoughtBubbleEntity::Func_0060b510()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = m_34;
    v26 = ((int (*)(int, const char *))g_786c70)(v11, "Thought_Cloud");
    *(int *)(v26 + 28) = (int)&g_786c60_c;
    ((V0_ii *)v26)->Call(v11);
    v21 = v26;
    v5 = v21;
    *(float *)(v5 + 0x1b4) = 0.05f;
    *(float *)(v5 + 0x1b8) = 0.25f;
    *(float *)(v5 + 0x1a0) = 0.01f;
    *(float *)(v5 + 0x1a4) = 0.01f;
    ((V26_ii *)v5)->Call(0x960);
    ((V27_i *)v5)->Call();
    ((Unk *)v5)->Func_004a8440((float)(g_713ec8_f / 4.0f), (float)(g_713ec8_f * 3.0f / 4.0f));
    *(float *)(v5 + 208) = 1.0f;
    *(float *)(v5 + 212) = 1e+01f;
    ((Unk *)v5)->Func_004a8210(6e+01f, 6e+01f);
    *(float *)(v5 + 252) = 1e+02f;
    if (*(float *)(v5 + 252) < *(float *)(v5 + 248)) {
        *(float *)(v5 + 248) = *(float *)(v5 + 252);
    }
    *(float *)(v5 + 0x100) = 0.33333334f;
    *(float *)(v5 + 0x104) = 0.33333334f;
    ((Unk *)v5)->Func_004a8410();
    ((Unk *)v5)->Func_004a7c70(2e+01f);
    ((Unk *)v5)->Func_004a7cd0(1.0f, 1.0f, 1.0f, 0.25f);
    *(float *)(v5 + 0x1c8) = 4e+01f;
    v28 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("workresource/textures/phatline.tga", 1, 0);
    *(int *)(v5 + 184) = v28;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x4000;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x200000;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x40000;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x400000;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x20000000;
    ((Unk *)v5)->Func_004a8590(0);
    v39 = *(int *)(v5 + 32);
    ((Unk *)v5)->Func_00421560("ParticleEmitter", v39, 0, 0, 0, 1);
    return v5;
}

int EThoughtBubbleEntity::Func_0060b7a0(int a0)
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S64 v21;
    int v11;
    int v5;

    _snprintf((char *)(int)&v21, 63, "Thought_SubCloud_%d", a0);
    *(char *)((char *)&v21 + 63) = 0;
    v26 = m_34;
    v39 = ((int (*)(int, int))g_786c88)(v26, (int)&v21);
    *(int *)(v39 + 28) = (int)&g_786c78_c;
    ((V0_ii *)v39)->Call(v26);
    v28 = v39;
    v5 = v28;
    *(float *)(v5 + 0x1a0) = 1.0f;
    *(float *)(v5 + 0x1a4) = 1.0f;
    ((V26_ii *)v5)->Call(100);
    ((V27_i *)v5)->Call();
    ((Unk *)v5)->Func_004a8440((float)(g_713ec8_f / 4.0f), (float)(g_713ec8_f * 3.0f / 4.0f));
    *(float *)(v5 + 208) = 1.0f;
    *(float *)(v5 + 212) = 1e+01f;
    ((Unk *)v5)->Func_004a8210(45.0f, 45.0f);
    *(float *)(v5 + 252) = 1e+02f;
    if (*(float *)(v5 + 252) < *(float *)(v5 + 248)) {
        *(float *)(v5 + 248) = *(float *)(v5 + 252);
    }
    *(float *)(v5 + 0x100) = 0.33333334f;
    *(float *)(v5 + 0x104) = 0.33333334f;
    ((Unk *)v5)->Func_004a8410();
    ((Unk *)v5)->Func_004a7c70(2e+01f);
    ((Unk *)v5)->Func_004a7cd0(1.0f, 1.0f, 1.0f, 0.25f);
    v45 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("workresource/textures/phatline.tga", 1, 0);
    *(int *)(v5 + 184) = v45;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x4000;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x200000;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x40000;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x400000;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x20000000;
    ((Unk *)v5)->Func_004a8590(0);
    v59 = *(int *)(v5 + 32);
    ((Unk *)v5)->Func_00421560("ParticleEmitter", v59, 0, 0, 0, 1);
    return v5;
}

int EThoughtBubbleEntity::Func_0060ba20()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = m_34;
    v26 = ((int (*)(int, const char *))g_786c70)(v11, "Thought_Bubble_Spring");
    *(int *)(v26 + 28) = (int)&g_786c60_c;
    ((V0_ii *)v26)->Call(v11);
    v21 = v26;
    v5 = v21;
    ((V26_ii *)v5)->Call(0x7d0);
    ((V27_i *)v5)->Call();
    ((Unk *)v5)->Func_004a8440((float)(g_713ec8_f / 4.0f), (float)(g_713ec8_f * 3.0f / 4.0f));
    *(float *)(v5 + 208) = 1.0f;
    *(float *)(v5 + 212) = 1e+01f;
    ((Unk *)v5)->Func_004a8210(2e+01f, 2e+01f);
    *(float *)(v5 + 252) = 1e+02f;
    if (*(float *)(v5 + 252) < *(float *)(v5 + 248)) {
        *(float *)(v5 + 248) = *(float *)(v5 + 252);
    }
    *(float *)(v5 + 0x100) = 0.1f;
    *(float *)(v5 + 0x104) = 0.1f;
    ((Unk *)v5)->Func_004a8410();
    ((Unk *)v5)->Func_004a7c70(2e+01f);
    ((Unk *)v5)->Func_004a7cd0(1.0f, 1.0f, 1.0f, 1.0f);
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x4000;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x200000;
    *(int *)(v5 + 0x120) = *(int *)(v5 + 0x120) | 0x20000000;
    v28 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("workresource/textures/phatline.tga", 1, 0);
    *(int *)(v5 + 184) = v28;
    ((Unk *)v5)->Func_004a8590(0);
    v39 = *(int *)(v5 + 32);
    ((Unk *)v5)->Func_00421560("ParticleEmitter", v39, 0, 0, 0, 1);
    return v5;
}

void Class_0060bc40::Func_0060bc40()
{
}

int EThoughtBubbleEntity::Func_0060bc50()
{
    return Func_0043e4b0();
}

void Class_0060df10::Func_0060df10(float a0)
{
    int v117;
    int v113;
    float v94;
    float v93;
    float v92;
    double v91;
    int v83;
    int v70;
    A64 v59;
    A64 v45;
    A64 v39;
    A64 v28;
    int v26;
    A64 v21;
    S12 v11;
    S16 v5;

    (*(float *)&v5) = 1.0f;
    *(float *)((int)&v5 + 4) = 1.0f;
    *(float *)((int)&v5 + 8) = 1.0f;
    *(float *)((int)&v5 + 12) = 0.25f;
    Func_00691e00((int)&v21, ((Unk *)m_a8)->Func_00438e00((int)&v11, "bubbleJA_1"));
    v26 = m_10;
    ((Unk *)(v26 + 16))->Func_004bc230((int)&v28);
    ((Unk *)&v21)->Func_00433e50((int)&v39, (int)&v28);
    if (g_703d14_f != 0.0f) {
        v70 = ((Unk *)&v39)->Func_00433e50((int)&v59, Func_00692060((int)&v45, 9e+01f));
        memcpy((void *)&v39, (void *)v70, 64);
    }
    ((V28_i *)m_110)->Call();
    v91 = *(double *)(g_78bc20 + 0x150);
    v92 = v91;
    v93 = (1.0f + (v92 - m_180) * 7.5f) * a0;
    v94 = v93;
    v113 = 4;
    v117 = 0;
    ((Unk *)m_110)->Func_004a8210(25.0f, 25.0f);
    while (v94 > 0.0f && v117 < v113) {
        if (v94 < 45.0f) {
            *(float *)((int)&v5 + 12) = v94 / 45.0f;
        } else {
            *(float *)((int)&v5 + 12) = (1.0f - (v94 - 45.0f) / 205.0f) * 0.25f;
        }
        if (*(float *)((int)&v5 + 12) > 0.0f) {
            ((Unk *)m_110)->Func_0049d8f0((int)&v39, v94, v94, (int)&v5, 0.25f, 0.9f, 0.95f, 5.0f, 5.0f, 0.0f);
        }
        v94 = v94 - 6e+01f;
        v117 = v117 + 1;
    }
}

int Class_0060e6f0::Func_0060e6f0(float a0)
{
    int v59;
    A64 v45;
    int v39;
    A64 v28;
    int v26;
    A64 v21;
    A64 v11;
    S16 v5;

    (*(float *)&v5) = 1.0f;
    *(float *)((int)&v5 + 4) = 1.0f;
    *(float *)((int)&v5 + 8) = 1.0f;
    *(float *)((int)&v5 + 12) = 0.25f;
    ((Unk *)m_110)->Func_004a8210(15.0f, 15.0f);
    ((Unk *)((Unk *)m_a8)->Func_00438390())->Func_00433e50((int)&v11, ((Unk *)m_a8)->Func_00438b70("bubbleJA_1"));  // ETriggerA8::FindBone
    ((Unk *)m_110)->Func_0049d8f0((int)&v11, a0, a0, (int)&v5, 0.25f, 0.9f, 0.95f, 5.0f, 5.0f, 0.0f);
    v26 = ((Unk *)((Unk *)m_a8)->Func_00438390())->Func_00433e50((int)&v21, ((Unk *)m_a8)->Func_00438b70("bubbleJB_1"));  // ETriggerA8::FindBone
    memcpy((void *)&v11, (void *)v26, 64);
    ((V38_iifi *)m_110)->Call((int)&v11, 15.0f, (int)&v5);
    v39 = ((Unk *)((Unk *)m_a8)->Func_00438390())->Func_00433e50((int)&v28, ((Unk *)m_a8)->Func_00438b70("bubbleJC_1"));  // ETriggerA8::FindBone
    memcpy((void *)&v11, (void *)v39, 64);
    ((V38_iifi *)m_110)->Call((int)&v11, 1e+01f, (int)&v5);
    v59 = ((Unk *)((Unk *)m_a8)->Func_00438390())->Func_00433e50((int)&v45, ((Unk *)m_a8)->Func_00438b70("bubbleJD_1"));  // ETriggerA8::FindBone
    memcpy((void *)&v11, (void *)v59, 64);
    return ((V38_iifi *)m_110)->Call((int)&v11, 5.0f, (int)&v5);
}

int Class_0060e9b0::Func_0060e9b0()
{
    int v24;
    int v19;
    S12 v8;
    S12 v157;
    S12 v153;
    S12 v117;
    S12 v113;
    int v94;
    S8 v93;
    int v92;
    S8 v91;
    int v83;
    S8 v70;
    int v59;
    S8 v45;
    int v39;
    S8 v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = 1.0f;
    v21 = 1.0f;
    v11 = 1.0f;
    v5 = 0.25f;
    v24 = 6;
    v19 = (int)&v113;
    while ((v24 = v24 - 1) >= 0) {
        *(float *)(v19 + 8) = 0.0f;
        *(float *)(v19 + 4) = 0.0f;
        *(float *)v19 = 0.0f;
        v19 = v19 + 12;
    }
    *(S12 *)&v39 = *(S12 *)((Unk *)m_a8)->Func_00438e00((int)&v117, "bubbleJA_1");
    *(S12 *)&v59 = *(S12 *)&v39;
    *(S12 *)&v83 = *(S12 *)((Unk *)m_a8)->Func_00438e00((int)&v153, "bubbleJB_1");
    *(S12 *)&v92 = *(S12 *)((Unk *)m_a8)->Func_00438e00((int)&v157, "bubbleJC_1");
    *(S12 *)&v94 = *(S12 *)((Unk *)m_a8)->Func_00438e00((int)&v8, "bubbleJD_1");
    *(S12 *)&v113 = *(S12 *)&v94;
    ((V28_i *)m_110)->Call();
    return ((Unk *)m_110)->Func_0049b820((int)&v113, 6, 10, (int)&v26, 0, 0);
}

void Class_0060eb50::Func_0060eb50()
{
    int v19;
    S12 v8;
    int v157;
    int v153;
    int v117;
    int v113;
    S12 v94;
    S12 v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    float v39;
    float v28;
    float v26;
    int v21;
    int v11;
    int v5;

    v113 = *(int *)(g_78bc20 + 0x1cc);
    v59 = *(int *)v113;
    v39 = 0.0f;
    v28 = 0.0f;
    v26 = 0.0f;
    m_17d = 0;
    v117 = *(int *)(m_a8 + 112);
    v45 = v117;
    v5 = 0;
    while (v45 != 0) {
        v157 = m_a8 + 96;
        v153 = v45;
        v45 = *(int *)v45;
        v70 = *(int *)(v153 + 8);
        if (*(int *)(v70 + 8) == 2) {
            *(float *)(v70 + 32) = 1.0f;
            *(float *)(v70 + 84) = 1e+03f;
            v5 = v5 + 1;
        }
    }
    if (v5 != 0) {
        return;
    }
    v11 = ((Unk *)m_a8)->Func_00438b70("bubbleJA_1");  // ETriggerA8::FindBone
    if (v11 != 0) {
        *(S12 *)&v39 = *(S12 *)(v11 + 48);
    } else {
        v83 = 0;
        v91 = 0;
        for (; (unsigned int)v91 < ((unsigned int)*(int *)(m_a8 + 72) >> 5 & 0x7ffffff); v91 = v91 + 1) {
            v92 = ((int *)*(int *)(m_a8 + 80))[v91];
            *(S12 *)&v93 = *(S12 *)(v92 + 156);
            if (v83 == 1) {
                *(S12 *)&v39 = *(S12 *)((Unk *)&v39)->Func_00401dc0((int)&v94, (int)&v93);
            }
            v83 = v83 + 1;
        }
    }
    v21 = ((Unk *)*(int *)(g_78bc20 + 0x1b8))->Func_0042c880();
    if (v21 != 0) {
        *(int *)(v21 + 8) = 2;
        *(int *)(v21 + 4) = m_a8;
        *(S12 *)(v21 + 20) = *(S12 *)(v59 + 172);
        *(S12 *)(v21 + 48) = *(S12 *)&v39;
        *(int *)(v21 + 12) = *(int *)(v21 + 12) | 129;
        *(float *)(v21 + 84) = 1e+03f;
        *(float *)(v21 + 32) = 1.0f;
        v19 = m_a8 + 96;
        ((Unk *)v19)->Func_006a5300(v21);  // ResourceList::PushFront
        ((Unk *)*(int *)(g_78bc20 + 0x1b8))->Func_0042c8f0(v21);
    }
}

int Class_00441bf0::Func_0060eda0()
{
    unsigned char v5;

    v5 = ((Unk *)g_78bc20)->Func_005022c0() == 1;
    if (!v5 && ((V42_b *)m_114)->Call()) {
        ((V41_i *)m_114)->Call();
    }
    if (Func_00441bf0(g_77ea38)) {
        return Func_0060d410();
    }
    ((V41_i *)m_114)->Call();
    ((V41_i *)m_118)->Call();
    ((V41_i *)m_11c)->Call();
    return ((V41_i *)m_120)->Call();
}

void Class_0060eea0::Func_0060eea0()
{
    int v19;
    int v8;
    int v157;
    S12 v153;
    int v117;
    int v113;
    int v94;
    int v93;
    S12 v92;
    int v91;
    S8 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    if (Bool((int)((m_4 & 1) != 0))) {
        v21 = 0.0f;
        v26 = 0.0f;
        v28 = 0.0f;
        v5 = ((Unk *)m_a8)->Func_00438b70("bubbleJA_1");  // ETriggerA8::FindBone
        if (v5 != 0) {
            *(S12 *)&v28 = *(S12 *)(v5 + 48);
        } else {
            v39 = 0;
            v45 = 0;
            for (; (unsigned int)v45 < ((unsigned int)*(int *)(m_a8 + 72) >> 5 & 0x7ffffff); v45 = v45 + 1) {
                v59 = ((int *)*(int *)(m_a8 + 80))[v45];
                if (v39 == 1) {
                    *(S12 *)&v91 = *(S12 *)(v59 + 156);
                    *(S12 *)&v28 = *(S12 *)&v91;
                }
                v39 = v39 + 1;
            }
        }
        v93 = *(int *)(g_78bc20 + 0x818c);
        if (((Unk *)v93)->Func_00441bf0(g_77e934)) {
            v94 = *(int *)(*(int *)(g_78bc20 + 0x8194) + 108);
            if (v94 == 3) {
                v113 = *(int *)(g_78bc20 + 0x818c);
                v117 = *(int *)(v113 + 16);
                ((Unk *)&v28)->Func_004130b0(Func_004135c0((int)&v92, 5e+01f, v117 + 224));
            }
        }
        v157 = *(int *)(m_a8 + 112);
        v11 = v157;
        while (v11 != 0) {
            v19 = m_a8 + 96;
            v8 = v11;
            v11 = *(int *)v11;
            v70 = *(int *)(v8 + 8);
            if (*(int *)(v70 + 8) == 2) {
                *(S12 *)(v70 + 48) = *(S12 *)&v28;
            }
        }
    }
}

void Class_0060f080::Func_0060f080()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_17d) {
        v5 = 0;
        v26 = *(int *)(m_a8 + 112);
        v11 = v26;
        while (v11 != 0) {
            v39 = m_a8 + 96;
            v28 = v11;
            v11 = *(int *)v11;
            v21 = *(int *)(v28 + 8);
            if (*(int *)(v21 + 8) == 2) {
                *(float *)(v21 + 32) = *(float *)(v21 + 32) * 0.8f;
                if (*(float *)(v21 + 32) > 0.05) {
                    v5 = v5 + 1;
                } else {
                    *(float *)(v21 + 32) = 0.0f;
                }
            }
        }
        if (v5 == 0) {
            m_17d = 0;
        }
    }
}

int Class_0060f550::Func_0060f550(int a0)
{
    m_0 = *(float *)a0;
    m_4 = *(float *)(a0 + 4);
    m_8 = *(float *)(a0 + 8);
    return (int)this;
}

int Class_0060f590::Func_0060f590(int a0)
{
    m_0 = *(float *)a0;
    m_4 = *(float *)(a0 + 4);
    m_8 = *(float *)(a0 + 8);
    m_c = 0.0f;
    m_10 = *(float *)(a0 + 12);
    m_14 = *(float *)(a0 + 16);
    m_18 = *(float *)(a0 + 20);
    m_1c = 0.0f;
    m_20 = *(float *)(a0 + 24);
    m_24 = *(float *)(a0 + 28);
    m_28 = *(float *)(a0 + 32);
    m_2c = 0.0f;
    m_30 = 0.0f;
    m_34 = 0.0f;
    m_38 = 0.0f;
    m_3c = 1.0f;
    return (int)this;
}

int Class_0060fa20::Func_0060fa20(int a0, int a1)
{
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = 1.0f / m_0;
    v28 = 0.0f;
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v28 = *(float *)(a1 + 4);
    v21 = *(float *)(a1 + 12);
    v26 = -*(float *)(a1 + 4) * m_4 * v5 + -*(float *)a1 * m_8 * v5;
    v11 = -*(float *)(a1 + 12) * m_4 * v5 + -*(float *)(a1 + 8) * m_8 * v5 + *(float *)g_77ecfc;
    *(S16 *)a0 = *(S16 *)&v28;
    return a0;
}

int Func_0060ff90(int a0, float a1, int a2)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = *(float *)a2 * a1;
    v21 = *(float *)(a2 + 4) * a1;
    v11 = *(float *)(a2 + 8) * a1;
    v5 = *(float *)(a2 + 12) * a1;
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

int Func_0060fff0(int a0, int a1, float a2)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = *(float *)a1 * a2;
    v21 = *(float *)(a1 + 4) * a2;
    v11 = *(float *)(a1 + 8) * a2;
    v5 = *(float *)(a1 + 12) * a2;
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}
