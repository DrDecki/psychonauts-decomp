// First pass, functions 0x00540000 to 0x0054ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S112 { int m[28]; };
struct S504 { int m[126]; };

// globals, named after their address
extern char g_70e534_c;
extern char g_70e66c_c;
extern char g_793528_c;
extern char g_793f00_c;
extern char g_7948d8_c;
extern int g_77e930;
extern int g_77e9b4;
extern int g_77e9b8;
extern int g_77e9c0;
extern int g_781d90;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_iiii {
    virtual int Call(int, int, int);
};
struct V1_i {
    virtual void v0();
    virtual int Call();
};
struct V2_iii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int, int);
};
struct V3_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Call(int, int);
};
struct V5_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call();
};
struct V11_iiii {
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
    virtual int Call(int, int, int);
};
struct V12_iiii {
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
    virtual int Call(int, int, int);
};
struct V13_bi {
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
    virtual bool Call(int);
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_0040bb00();
    float Func_00413310();
    float Func_004134e0();
    int Func_004137f0(int, int);
    int Func_0041fd10();
    int Func_00421eb0(int, int);
    int Func_004422b0(int);
    int Func_00445e40(int);
    bool Func_0046f1b0(int, int);
    int Func_0047c5c0();
    int Func_0047fcc0(const char *, int, int);
    int Func_00481b60(int, int);
    int Func_00485280();
    int Func_00494c10();
    int Func_004cd6d0();
    int Func_004cf510(int, int);
    int Func_004d4c90(int);
    int Func_004e5c70(int);
    int Func_004e5d70();
    int Func_004e5d90();
    int Func_004e5db0();
    int Func_004e5e80();
    bool Func_004e5f90();
    int Func_004e61a0(int);
    int Func_004ea320(int);
    int Func_004ea5b0(int, float);
    int Func_004ea720();
    int Func_004fa390();
    int Func_004fa5a0();
    int Func_004ffa40(int, int);
    unsigned char Func_00502170(int, int);
    int Func_00504bf0(const char *);
    int Func_00507370(int);
    int Func_0050b040();
    int Func_00541d20(int, float);
    void Func_00542110();
    void Func_00542130();
    bool Func_00542480();
    bool Func_005439f0(float);
    void Func_00543ac0(float);
    void Func_00543ba0(int);
    int Func_00543e40();
    int Func_00543e50();
    int Func_00543e60(int);
    void Func_00543e90();
    int Func_00543ef0();
    unsigned char Func_005447c0();
    void Func_00544ff0(unsigned char);
    int Func_005466e0(int);
    void Func_00546800();
    void Func_00546870();
    void Func_005468d0(int);
    int Func_00546a80();
    void Func_00546b90(int);
    void Func_00546de0(int);
    int Func_00546df0(const char *, int);
    void Func_00546df0(int, int);
    void Func_00546e40(int, int);
    int Func_00546e90(int);
    void Func_005470c0(int);
    int Func_005470f0(int);
    int Func_005471f0();
    int Func_00547200();
    int Func_00547210(int);
    int Func_00547240();
    bool Func_00547330();
    int Func_00548650(int);
    void Func_00548650(unsigned char);
    void Func_005486b0(int);
    int Func_00548750();
    int Func_005487a0();
    void Func_00548e40(int, int);
    float Func_00548e80();
    void Func_00549100(int);
    int Func_00549240(int);
    int Func_00549360();
    int Func_00549370();
    int Func_00549380();
    int Func_005493a0(int);
    void Func_00549720();
    void Func_00549950(unsigned char);
    void Func_00549a60(float);
    int Func_0054be00();
    void Func_0054beb0();
    int Func_0054bf70(int);
    int Func_0054c260(int);
    int Func_0054c2a0();
    int Func_0054c570();
    int Func_0054c900(int);
    int Func_0054cb80(int);
    void Func_0054d3c0();
    void Func_0054d430(int, int);
    void Func_0054d480(int, int);
    void Func_0054d910();
    void Func_0054d930();
    void Func_0054dc30();
    int Func_0054dde0();
    int Func_0054de30();
    int Func_0054dec0();
    void Func_0054dee0();
    void Func_0054df20();
    int Func_0054df90();
    bool Func_0054dff0(int);
    void Func_0054e100(int, int);
    int Func_0054f570(int);
    int Func_005513a0(int);
    int Func_00551570(int);
    unsigned char Func_005515f0(int);
    bool Func_005517a0(int, const char *);
    int Func_00551900(int, int);
    int Func_00552aa0(int);
    int Func_00553750(int);
    int Func_00553a40();
    int Func_005cba40();
    int Func_005cff20(int, int, int, int);
    int Func_005d05d0(const char *);
    int Func_005d05d0(int);
    int Func_005f25c0(int, float);
    int Func_005f3cb0();
    int Func_0061f320();
    int Func_00636db0();
    int Func_0064c6c0();
    int Func_0064c6e0();
    int Func_0064cc90(const char *);
    int Func_00653da0();
    int Func_00654030(const char *);
    int Func_00670bc0(int, int, int, int);
    int Func_006710d0(int, int);
    int Func_006a12d0(float, float);
    int Func_006a3f60(int);
    int Func_006a5030(int);
    int Func_006a5090();
    int Func_006a50e0();
    int Func_006a5300(int);
    int Func_006a5460();
    int Func_006a5620(int);
    int Func_006a9280(int, int);
};

int Func_004022e0(const char *);
bool Func_004e6130(int, int, int, int);
int Func_005438a0(int, int, int, float);
int Func_00546b10();
int Func_0054d620(int, int);
unsigned char Func_005ceb20(int, const char *, const char *, int);
unsigned char Func_005ceb20(int, const char *, const char *, int, int);
int Func_005cfee0(int, int, int, int, const char *, int);
int Func_0069fd70(int, int, int);
int Func_006ed06e(int, int, int);

class Class_004b7600 : public Unk {
public:
    int Func_005470f0(int a0);
    int Func_00549240(int a0);

    int m_0;
    char pad4[0x22c];
    int m_230;
    char pad234[0x4];
    unsigned char m_238;
    char pad239[0x67];
    int m_2a0;
};

class Class_004cdf80 : public Unk {
public:
    int Func_005487a0();

    int m_0;
    int m_4;
    char pad8[0x22c];
    unsigned char m_234;
    char pad235[0x223];
    float m_458;
    float m_45c;
};

class Class_004d4ab0 : public Unk {
public:
    void Func_005470c0(int a0);
};

class Class_00541d20 : public Unk {
public:
    int Func_00541d20(int a0, float a1);
};

class Class_005439f0 : public Unk {
public:
    bool Func_005439f0(float a0);
};

class Class_00543e90 : public Unk {
public:
    void Func_00543e90();

    char pad0[0x608];
    int m_608;
    float m_60c;
};

class Class_005447c0 : public Unk {
public:
    unsigned char Func_005447c0();

    char pad0[0x624];
    float m_624;
};

class Class_00544ff0 : public Unk {
public:
    void Func_00544ff0(unsigned char a0);

    char pad0[0x231];
    unsigned char m_231;
    char pad232[0x3ea];
    int m_61c;
    char pad620[0x1c];
    float m_63c;
    char pad640[0x4];
    int m_644;
    char pad648[0x10];
    float m_658;
};

class Class_00546760 : public Unk {
public:
    void Func_00546800();
    void Func_00546b90(int a0);
    void Func_00546df0(int a0, int a1);

    char pad0[0x238];
    unsigned char m_238;
    char pad239[0x3];
    int m_23c;
    char pad240[0x3dc];
    int m_61c;
    char pad620[0x21];
    unsigned char m_641;
    char pad642[0xa];
    int m_64c;
};

class Class_00546870 : public Unk {
public:
    void Func_00546870();

    char pad0[0x643];
    unsigned char m_643;
    char pad644[0x8];
    int m_64c;
};

class Class_005468d0 : public Unk {
public:
    void Func_005468d0(int a0);

    char pad0[0x61c];
    int m_61c;
    char pad620[0x23];
    unsigned char m_643;
    char pad644[0x8];
    int m_64c;
    float m_650;
    int m_654;
    char pad658[0x9];
    unsigned char m_661;
};

class Class_00546a80 : public Unk {
public:
    int Func_00546a80();

    char pad0[0x23c];
    int m_23c;
    char pad240[0x3dc];
    int m_61c;
    char pad620[0x3c];
    float m_65c;
    unsigned char m_660;
};

class Class_00546de0 : public Unk {
public:
    void Func_00546de0(int a0);
};

class Class_00546e40 : public Unk {
public:
    void Func_00546e40(int a0, int a1);
};

class Class_00546e90 : public Unk {
public:
    int Func_00546e90(int a0);
};

class Class_005486b0 : public Unk {
public:
    void Func_005486b0(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_00548750 : public Unk {
public:
    int Func_00548750();
};

class Class_00548e40 : public Unk {
public:
    void Func_00548e40(int a0, int a1);

    char pad0[0xa3c];
    int m_a3c;
    int m_a40;
    char pada44[0x10];
    float m_a54;
};

class Class_00549100 : public Unk {
public:
    void Func_00549100(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00549950 : public Unk {
public:
    void Func_00549950(unsigned char a0);
};

class Class_00549a60 : public Unk {
public:
    void Func_00549a60(float a0);

    char pad0[0x240];
    float m_240;
};

class Class_0054be00 : public Unk {
public:
    int Func_0054be00();
    void Func_0054beb0();

    int m_0;
    char pad4[0x1];
    unsigned char m_5;
    char pad6[0x2];
    int m_8;
    char padc[0x5];
    unsigned char m_11;
    unsigned char m_12;
    unsigned char m_13;
    unsigned char m_14;
    unsigned char m_15;
    unsigned char m_16;
    unsigned char m_17;
    unsigned char m_18;
    unsigned char m_19;
    unsigned char m_1a;
    char pad1b[0x105];
    int m_120;
};

class Class_0054c260 : public Unk {
public:
    int Func_0054c260(int a0);

    char pad0[0x5];
    unsigned char m_5;
};

class Class_0054c2a0 : public Unk {
public:
    int Func_0054c2a0();
    void Func_0054d930();

    char pad0[0x15];
    unsigned char m_15;
};

class Class_0054c570 : public Unk {
public:
    int Func_0054c570();
};

class Class_0054cb80 : public Unk {
public:
    int Func_0054cb80(int a0);

    char pad0[0x5];
    unsigned char m_5;
};

class Class_0054d3c0 : public Unk {
public:
    void Func_0054d3c0();

    int m_0;
    char pad4[0x11c];
    int m_120;
};

class Class_0054d430 : public Unk {
public:
    void Func_0054d430(int a0, int a1);

    char pad0[0x19];
    unsigned char m_19;
    char pad1a[0x106];
    int m_120;
};

class Class_0054d480 : public Unk {
public:
    void Func_0054d480(int a0, int a1);

    char pad0[0x1a];
    unsigned char m_1a;
    char pad1b[0x105];
    int m_120;
};

class Class_0054d910 : public Unk {
public:
    void Func_0054d910();

    char pad0[0x14];
    unsigned char m_14;
};

class Class_0054dc30 : public Unk {
public:
    void Func_0054dc30();

    unsigned char m_0;
    unsigned char m_1;
    unsigned char m_2;
    unsigned char m_3;
    unsigned char m_4;
    char pad5[0x3];
    float m_8;
    float m_c;
    float m_10;
    unsigned char m_14;
    unsigned char m_15;
    char pad16[0x2];
    float m_18;
};

class Class_0054dde0 : public Unk {
public:
    int Func_0054dde0();
};

class Class_0054de30 : public Unk {
public:
    int Func_0054de30();
    int Func_0054dec0();

    char pad0[0x4680];
    int m_4680;
    char pad4684[0xc];
    int m_4690;
};

class Class_0054dee0 : public Unk {
public:
    void Func_0054dee0();

    char pad0[0xc];
    int m_c;
};

class Class_0054df20 : public Unk {
public:
    void Func_0054df20();
    int Func_0054df90();

    char pad0[0xc];
    int m_c;
    char pad10[0x4694];
    int m_46a4;
    char pad46a8[0x8];
    unsigned char m_46b0;
};

class Class_0054dff0 : public Unk {
public:
    bool Func_0054dff0(int a0);

    char pad0[0xc];
    int m_c;
    char pad10[0x469c];
    int m_46ac;
};

class Class_0054e100 : public Unk {
public:
    void Func_0054e100(int a0, int a1);
};

class Class_0054f570 : public Unk {
public:
    int Func_0054f570(int a0);

    char pad0[0xc];
    int m_c;
};

class EPoleControlHandler : public Unk {
public:
    void Func_00542110();
    void Func_00542130();
    bool Func_00542480();
    void Func_00543ac0(float a0);
    void Func_00543ba0(int a0);

    char pad0[0x120];
    int m_120;
    char pad124[0x10c];
    int m_230;
    char pad234[0x10];
    unsigned char m_244;
};

class EProfileControlHandler : public Unk {
public:
    int Func_00543e40();
    int Func_00543e50();
    int Func_00543e60(int a0);
    int Func_00543ef0();

    int m_0;
};

class EPsackControlHandler : public Unk {
public:
    int Func_005471f0();
    int Func_00547200();
    int Func_00547210(int a0);
    int Func_00547240();
    bool Func_00547330();
    void Func_00548650(unsigned char a0);

    int m_0;
    char pad4[0x14];
    int m_18;
    char pad1c[0x214];
    int m_230;
    char pad234[0x4];
    unsigned char m_238;
    char pad239[0x5b];
    int m_294;
    char pad298[0xc];
    int m_2a4;
};

class RailControlHandler : public Unk {
public:
    int Func_00549360();
    int Func_00549370();
    int Func_00549380();
    int Func_005493a0(int a0);
    void Func_00549720();

    char pad0[0x230];
    int m_230;
    char pad234[0x6c];
    int m_2a0;
};

int Class_00541d20::Func_00541d20(int a0, float a1)
{
    S36 v21;
    S12 v11;
    S12 v5;

    ((Unk *)Func_00401e80((int)&v5, (float)(1.0f - a1)))->Func_00401dc0(a0, ((Unk *)((int)this + 12))->Func_00401e80((int)&v11, a1));
    return a0;
}

void EPoleControlHandler::Func_00542110()
{
    Func_004e5db0();
    m_230 = 0;
    this;
}

void EPoleControlHandler::Func_00542130()
{
    Func_004e5e80();
    if (m_230 != 0 && Bool((int)((*(int *)(m_230 + 100) & 3) != 0))) {
        m_230 = 0;
    }
}

bool EPoleControlHandler::Func_00542480()
{
    Func_004e5f90();
    Func_004ea320(0);
    Func_00543ba0(-1);
    if (!((Bits8<0, 1> *)&m_244)->v) {
        Func_00543ac0(1.0f);
    }
    m_230 = 0;
    return true;
}

int Func_005438a0(int a0, int a1, int a2, float a3)
{
    float v45;
    S12 v39;
    float v28;
    float v26;
    S40 v21;
    S12 v11;
    float v5;

    ((Unk *)a1)->Func_00401dc0((int)&v11, a2);
    v5 = ((Unk *)&v11)->Func_00413310();  // Vector3::Normalize
    v26 = ((Unk *)a1)->Func_004134e0();  // Vector3::Length
    if (v26 > a3) {
        v28 = v26;
    } else {
        v28 = a3;
    }
    if (v5 < v28) {
        v45 = v5;
    } else {
        v45 = v28;
    }
    v5 = v45;
    ((Unk *)&v11)->Func_00401e80(a0, v5);
    return a0;
}

bool Class_005439f0::Func_005439f0(float a0)
{
    S24 v94;
    S12 v93;
    S12 v92;
    float v91;
    float v83;
    float v70;
    S12 v59;
    float v45;
    float v39;
    float v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = Func_004e5d90();
    v26 = *(int *)(v11 + 16);
    v5 = Func_004e61a0(0);
    v21 = v26 + 16;
    v45 = 0.0f;
    v39 = 0.0f;
    v28 = a0;
    ((Unk *)v5)->Func_00494c10();
    *(S12 *)(v5 + 20) = *(S12 *)&v45;
    ((Bits8<1, 1> *)&*(unsigned char *)(v5 + 15))->v = 1;
    v91 = 0.0f;
    v83 = 0.0f;
    v70 = a0;
    ((Unk *)v21)->Func_004137f0((int)&v92, (int)&v91);
    *(S12 *)&v59 = *(S12 *)(v26 + 64);
    return ((Unk *)v26)->Func_0046f1b0(((Unk *)&v59)->Func_00401e20((int)&v93, (int)&v92), 1);
}

void EPoleControlHandler::Func_00543ac0(float a0)
{
    S32 v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    ((Unk *)v5)->Func_005f25c0(m_230, a0);
    Func_004ea5b0(m_230, 0.0f);
    if (!Func_004e6130((int)this, g_77e9b4, g_77e930, 0)) {
        v28 = 0.0f;
        v26 = 0.0f;
        v21 = -4e+02f;
        ((Unk *)v5)->Func_004422b0((int)&v28);
    }
    ((Unk *)v5)->Func_00445e40(29);
    ((Unk *)v5)->Func_00445e40(30);
    *(int *)(v11 + 160) = 0;
    ((Bits8<0, 1> *)&m_244)->v = 1;
    ((Unk *)g_78bc20)->Func_00502170(0, 0);
}

void EPoleControlHandler::Func_00543ba0(int a0)
{
    int v21;
    int v11;
    int v5;

    if (a0 == m_120) {
        return;
    }
    m_120 = a0;
    v11 = 0;
    if (a0 == g_77e9c0) {
        v11 = 1;
    } else {
        if (a0 == g_77e9b8) {
            v11 = -1;
        }
    }
    v21 = Func_004e5d90();
    v5 = *(int *)(v21 + 12);
    Func_005ceb20(v5, "onEnablePoleFX", "ie", v11, m_230);
}

int EProfileControlHandler::Func_00543e40()
{
    return 12;
}

int EProfileControlHandler::Func_00543e50()
{
    return (int)"profiles";
}

int EProfileControlHandler::Func_00543e60(int a0)
{
    Func_00543ef0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void Class_00543e90::Func_00543e90()
{
    int v5;

    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_608 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    m_60c = 0.0f;
}

int EProfileControlHandler::Func_00543ef0()
{
    m_0 = (int)"`>T";
    ((Unk *)((int)this + 0x244))->Func_0064c6c0();
    return Func_004e5d70();
}

unsigned char Class_005447c0::Func_005447c0()
{
    float v21;
    int v11;
    unsigned char v5;

    v5 = 0;
    v11 = ((Unk *)g_78bc20)->Func_004fa5a0();
    v21 = *(float *)(v11 + 0x538);
    if (v21 >= m_624) {
        v5 = 1;
    }
    return v5;
}

void Class_00544ff0::Func_00544ff0(unsigned char a0)
{
    if (a0 && m_658 >= 1.0f) {
        m_63c = 0.0f;
    }
    m_231 = a0;
    m_644 = m_61c;
}

void Class_00546760::Func_00546800()
{
    int v5;

    if (m_641) {
        v5 = ((Unk *)*(int *)(g_78bc20 + 0x88d8))->Func_006710d0(m_64c, 0);
        if (v5 != 7) {
            m_641 = 0;
            m_64c = 0;
            if (v5 == 0) {
                Func_00546a80();
            }
        }
    }
}

void Class_00546870::Func_00546870()
{
    int v5;

    if (m_643) {
        v5 = ((Unk *)*(int *)(g_78bc20 + 0x88d8))->Func_006710d0(m_64c, 0);
        if (v5 != 7) {
            m_643 = 0;
            m_64c = 0;
        }
    }
}

void Class_005468d0::Func_005468d0(int a0)
{
    unsigned char v94;
    unsigned char v93;
    unsigned char v92;
    S504 v91;
    int v83;
    float v70;
    float v59;
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (m_661) {
        return;
    }
    v28 = *(int *)(g_78bc20 + 0x8c80) + m_61c * 0x1724 + 20;
    if (*(unsigned char *)(a0 + 31) == 1) {
        v92 = *(unsigned char *)(v28 + 0x16f8);
        if (v92) {
            Func_005466e0(((Unk *)g_78bc20)->Func_00504bf0("/GLZD349TO/"));
        }
    }
    v93 = *(unsigned char *)(v28 + 0x16f8);
    if (!v93) {
        return;
    }
    v70 = 0.0f;
    v59 = 0.0f;
    v45 = 0.0f;
    v39 = 0.0f;
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 1.0f;
    v83 = 0;
    if (*(unsigned char *)(a0 + 28) == 1 || *(unsigned char *)(a0 + 39) == 1) {
        if (*(unsigned char *)(v28 + 8)) {
            _snprintf((char *)(int)&v91, 0x1f4, "%s", ((Unk *)g_78bc20)->Func_00504bf0("/GLZE020TO/"));
            m_64c = ((Unk *)*(int *)(g_78bc20 + 0x88d8))->Func_00670bc0((int)&v91, 8, 0, 0);
            m_643 = 1;
            return;
        }
        v94 = *(unsigned char *)(v28 + 0x16f8);
        if (v94) {
            m_661 = 1;
            m_654 = 1;
            m_650 = 0.0f;
        }
    }
}

int Class_00546a80::Func_00546a80()
{
    int v5;

    m_65c = 0.0f;
    m_660 = 0;
    m_23c = 2;
    ((Unk *)((int)this + 0x244))->Func_0064c6e0();
    ((Unk *)((int)this + 0x244))->Func_0064cc90("Raz");
    v5 = *(int *)(g_78bc20 + 0x8c80) + m_61c * 0x1724 + 20;
    return Func_00546df0("SetProfileName", m_61c + 1);
}

void Class_00546760::Func_00546b90(int a0)
{
    unsigned char v92;
    unsigned char v91;
    unsigned char v83;
    float v70;
    float v59;
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (m_23c == 4 || m_23c == 3) {
        return;
    }
    v70 = 0.0f;
    v59 = 0.0f;
    v45 = 0.0f;
    v39 = 0.0f;
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 1.0f;
    v28 = *(int *)(g_78bc20 + 0x8c80) + m_61c * 0x1724 + 20;
    if (*(unsigned char *)(a0 + 28) == 1 || *(unsigned char *)(a0 + 39) == 1) {
        if (!(unsigned char)((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_00553a40()) {
            v83 = *(unsigned char *)(v28 + 0x16f8);
            if (!v83 || *(unsigned char *)(v28 + 8)) {
                ((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_00553750((int)&Func_00546b10);
                return;
            }
        }
        v91 = *(unsigned char *)(v28 + 0x16f8);
        if (v91) {
            m_238 = 0;
            m_641 = 1;
            m_64c = ((Unk *)*(int *)(g_78bc20 + 0x88d8))->Func_00670bc0(((Unk *)g_78bc20)->Func_00504bf0("/GLZD340TO/"), 1, 0, 0);
        } else {
            m_238 = 0;
            Func_00546a80();
            *(unsigned char *)(a0 + 28) = 0;
            *(unsigned char *)(a0 + 39) = 0;
        }
        return;
    }
    if (*(unsigned char *)(a0 + 31) == 1) {
        v92 = *(unsigned char *)(v28 + 0x16f8);
        if (v92) {
            Func_005466e0(((Unk *)g_78bc20)->Func_00504bf0("/GLZD349TO/"));
        }
    }
}

void Class_00546de0::Func_00546de0(int a0)
{
}

void Class_00546760::Func_00546df0(int a0, int a1)
{
    int v11;
    int v5;

    v11 = g_78bc20 + 0x9a34;
    v5 = ((Unk *)v11)->Func_005d05d0("LevelScript");
    if (v5 != 0) {
        Func_005cfee0(v5, a0, 0, 1, "i", a1);
    }
}

void Class_00546e40::Func_00546e40(int a0, int a1)
{
    int v11;
    int v5;

    v11 = g_78bc20 + 0x9a34;
    v5 = ((Unk *)v11)->Func_005d05d0("LevelScript");
    if (v5 != 0) {
        ((Unk *)v5)->Func_005cff20(a0, 0, a1, 0);
    }
}

int Class_00546e90::Func_00546e90(int a0)
{
    int v11;
    int v5;

    if (a0 > 2) {
        a0 = 2;
    }
    if (a0 < 0) {
        a0 = 0;
    }
    v5 = *(int *)(g_78bc20 + 0x8c80) + a0 * 0x1724 + 20;
    v11 = *(int *)(v5 + 0x16f4);
    return v11;
}

void Class_004d4ab0::Func_005470c0(int a0)
{
    int v5;

    v5 = Func_004d4c90(a0);
    if (v5 != 0) {
        Func_00507370(v5);
    }
}

int Class_004b7600::Func_005470f0(int a0)
{
    int v45;
    S12 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Func_004e5c70(a0);
    m_0 = (int)&g_70e534_c;
    m_238 = 1;
    v5 = (int)this + 0x254;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 0x260;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 0x26c;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v26 = (int)this + 0x27c;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    v28 = (int)this + 0x288;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    v45 = (int)this + 0x294;
    ((Unk *)v45)->Func_006a5030(1);  // ContextListBase::ContextListBase
    return (int)this;
}

int EPsackControlHandler::Func_005471f0()
{
    return 2;
}

int EPsackControlHandler::Func_00547200()
{
    return (int)"psack";
}

int EPsackControlHandler::Func_00547210(int a0)
{
    Func_00547240();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EPsackControlHandler::Func_00547240()
{
    m_0 = (int)&g_70e534_c;
    ((Unk *)((int)this + 0x294))->Func_006a50e0();  // ContextListBase::~ContextListBase
    return Func_004e5d70();
}

bool EPsackControlHandler::Func_00547330()
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Func_004e5f90();
    Func_00548650(0);
    if (m_230 != -1) {
        v26 = ((Unk *)((int)this + 0x294))->Func_006a5620(m_230);  // ResourceList::GetFromBack
        v11 = *(int *)(v26 + 8);
        v5 = *(int *)v11;
        v28 = *(int *)(v5 + 32);
        v39 = *(int *)(m_18 + 0x818c);
        v45 = *(int *)(v39 + 12);
        Func_005ceb20(v45, "setSelectedItem", "s", v28);
    }
    if (*(int *)(g_78bc20 + 0x198) != 0) {
        ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83ec), 0, 0);
    }
    while (!Bool((int)(m_294 == 0))) {
        v21 = ((Unk *)((int)this + 0x294))->Func_006a5460();  // ResourceList::PopFront
        _aligned_free((void *)v21);
    }
    m_238 = 1;
    return true;
}

void EPsackControlHandler::Func_00548650(unsigned char a0)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_2a4;
    v5 = v21;
    while (v5 != 0) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        v28 = *(int *)v11;
        ((Unk *)v28)->Func_00421eb0(1, a0);
    }
}

void Class_005486b0::Func_005486b0(int a0)
{
    S8 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v28 = m_18 + 0x9a34;
    v21 = ((Unk *)v28)->Func_005d05d0(a0);
    if (v21 == 0) {
        return;
    }
    v11 = ((Unk *)v21)->Func_005cba40();
    if (v11 == 0) {
        return;
    }
    v26 = (int)_aligned_malloc(28, 16);
    v5 = v26 != 0 ? ((Unk *)v26)->Func_00548750() : 0;
    *(int *)v5 = v11;
    ((Unk *)((int)this + 0x294))->Func_006a5300(v5);  // ResourceList::PushFront
    Func_004022e0("Got Script Item for inventory");
}

int Class_00548750::Func_00548750()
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

int Class_004cdf80::Func_005487a0()
{
    int v21;
    int v11;
    int v5;

    m_0 = 3;
    if (m_4 == 2 && m_234) {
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
    Func_004cf510(v21, 0);
    return Func_004cd6d0();
}

void Class_00548e40::Func_00548e40(int a0, int a1)
{
    m_a3c = a0;
    m_a40 = a1;
    m_a54 = Func_00548e80();
}

void Class_00549100::Func_00549100(int a0)
{
    int v28;
    S16 v26;
    float v21;
    float v11;
    float v5;

    v21 = 0.0f;
    v11 = 0.0f;
    v5 = -1.0f;
    v28 = Func_0069fd70((int)&v26, (int)&v21, a0);
    m_0 = *(float *)v28;
    m_4 = *(float *)(v28 + 4);
    m_8 = *(float *)(v28 + 8);
    m_c = *(float *)(v28 + 12);
}

int Class_004b7600::Func_00549240(int a0)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Func_004e5c70(a0);
    m_0 = (int)&g_70e66c_c;
    m_230 = 0;
    v5 = (int)this + 0x234;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 0x25c;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 0x268;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v26 = (int)this + 0x274;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    v28 = (int)this + 0x284;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    v39 = (int)this + 0x290;
    *(float *)(v39 + 8) = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)v39 = 0.0f;
    m_2a0 = 0;
    return (int)this;
}

int RailControlHandler::Func_00549360()
{
    return 16;
}

int RailControlHandler::Func_00549370()
{
    return (int)"RailSlide";
}

int RailControlHandler::Func_00549380()
{
    return m_230;
}

int RailControlHandler::Func_005493a0(int a0)
{
    Func_004e5d70();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void RailControlHandler::Func_00549720()
{
    Func_004e5e80();
    if (m_230 != 0 && Bool((int)((*(int *)(m_230 + 100) & 3) != 0))) {
        m_230 = 0;
    }
    if (m_2a0 != 0 && Bool((int)((*(int *)(m_2a0 + 100) & 3) != 0))) {
        m_2a0 = 0;
    }
}

void Class_00549950::Func_00549950(unsigned char a0)
{
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v11 = ((V13_bi *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83c4));
    v5 = Func_004e5d90();
    if (a0) {
        v21 = *(int *)(v5 + 12);
        Func_005ceb20(v21, "setRailFXEnabled", "b", 1);
        if (a0 != v11) {
            ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83c4), 0, 0);
        }
        return;
    }
    v26 = *(int *)(v5 + 12);
    Func_005ceb20(v26, "setRailFXEnabled", "b", 0);
    if (a0 != v11) {
        ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83c4), 0, 0);
    }
}

void Class_00549a60::Func_00549a60(float a0)
{
    m_240 = m_240 + a0;
}

int Class_0054be00::Func_0054be00()
{
    int v5;

    ((Unk *)((int)this + 0x124))->Func_004ea720();  // EControlState::EControlState
    m_13 = 0;
    m_19 = 0;
    m_1a = 0;
    m_12 = 1;
    m_16 = 0;
    m_5 = 0;
    m_17 = 0;
    m_18 = 0;
    m_8 = 0;
    m_11 = 0;
    m_120 = 0;
    m_0 = 0;
    Func_006ed06e((int)this + 27, 0, 255);  // msvcr90.dll!memset
    m_14 = 0;
    m_15 = 0;
    Func_0054beb0();
    return (int)this;
}

void Class_0054be00::Func_0054beb0()
{
}

int Class_0054c260::Func_0054c260(int a0)
{
    Func_0054bf70(a0);
    m_5 = 1;
    return ((Unk *)g_78bc20)->Func_004ffa40(a0, 0);
}

int Class_0054c2a0::Func_0054c2a0()
{
    Func_0054d930();
    return ((Unk *)g_78bc20)->Func_004fa390();
}

int Class_0054c570::Func_0054c570()
{
    int v21;
    int v11;
    int v5;

    if (*(int *)(g_78bc20 + 0x8c64) != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x8c64))->Func_00653da0();
        v11 = ((Unk *)*(int *)(g_78bc20 + 0x8c64))->Func_00654030("InGameMenu");
        if (v11 != 0) {
            v21 = *(int *)(v11 + 0x184);
            ((Unk *)v21)->Func_00636db0();
        }
    }
    ((Unk *)(g_78bc20 + 0x8930))->Func_0061f320();
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x1cc))->Func_0047c5c0();
    ((Unk *)v5)->Func_0041fd10();
    ((Unk *)*(int *)(g_78bc20 + 0x81a8))->Func_0041fd10();
    ((Unk *)*(int *)(g_78bc20 + 0x81ac))->Func_0041fd10();
    ((Unk *)*(int *)(g_78bc20 + 0x81b0))->Func_0041fd10();
    ((Unk *)*(int *)(g_78bc20 + 0x81b4))->Func_0041fd10();
    ((Unk *)*(int *)(g_78bc20 + 0x81b8))->Func_0041fd10();
    ((Unk *)*(int *)(g_78bc20 + 0x81a4))->Func_005f3cb0();
    ((Unk *)&g_793528_c)->Func_006a3f60(0x4d2);
    ((Unk *)&g_7948d8_c)->Func_006a3f60(0x4d2);
    return ((Unk *)&g_793f00_c)->Func_006a3f60(0x4d2);
}

int Class_0054cb80::Func_0054cb80(int a0)
{
    Func_0054c900(a0);
    m_5 = 1;
    return ((Unk *)g_78bc20)->Func_004ffa40(a0, 0);
}

void Class_0054d3c0::Func_0054d3c0()
{
    if (m_120 != 0) {
        ((V1_i *)m_120)->Call();
        m_120 = 0;
    }
    if (m_0 != 0) {
        ((V1_i *)m_0)->Call();
        m_0 = 0;
    }
}

void Class_0054d430::Func_0054d430(int a0, int a1)
{
    int v5;

    if (!m_19) {
        return;
    }
    if (m_120 != 0) {
        v5 = m_120;
        ((V3_iii *)v5)->Call(a0, a1);
    }
}

void Class_0054d480::Func_0054d480(int a0, int a1)
{
    int v5;

    if (!m_1a) {
        return;
    }
    if (m_120 != 0) {
        v5 = m_120;
        ((V2_iii *)v5)->Call(a0, a1);
    }
}

int Func_0054d620(int a0, int a1)
{
    if (Bool((int)(*(int *)(a0 + 4) == 0))) {
        ((V2_iii *)a0)->Call(0, 4);
    } else {
        ((V2_iii *)a0)->Call(a1, 4);
    }
    return a0;
}

void Class_0054d910::Func_0054d910()
{
    m_14 = 1;
    this;
}

void Class_0054c2a0::Func_0054d930()
{
    m_15 = 1;
    this;
}

void Class_0054dc30::Func_0054dc30()
{
    m_0 = 0;
    m_1 = 1;
    m_2 = 0;
    m_3 = 0;
    m_14 = 1;
    m_15 = 0;
    m_4 = 0;
    m_8 = 1e+01f;
    m_c = 1e+01f;
    m_10 = 1e+01f;
    m_18 = 1e+01f;
}

int Class_0054dde0::Func_0054dde0()
{
    S112 v5;

    ((Unk *)((int)this + 0x1710))->Func_0050b040();
    ((Unk *)((int)this + 0x16fc))->Func_0050b040();
    ((Unk *)((int)this + 0x16ec))->Func_0040bb00();
    return ((Unk *)((int)this + 0x16e0))->Func_0040bb00();
}

int Class_0054de30::Func_0054de30()
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = 0;
    for (; v21 < 3; v21 = v21 + 1) {
    }
    Func_0054dec0();
    v28 = m_4690;
    v11 = v28;
    while (v11 != 0) {
        v39 = v11;
        v11 = *(int *)v11;
        v26 = *(int *)(v39 + 8);
        _aligned_free((void *)v26);
    }
    v45 = m_4680;
    v5 = v45;
    return ((Unk *)((int)this + 0x4680))->Func_006a5090();  // ContextListBase::Clear
}

int Class_0054de30::Func_0054dec0()
{
    S36 v5;

    return ((Unk *)((int)this + 0x4698))->Func_00485280();
}

void Class_0054dee0::Func_0054dee0()
{
    ((Unk *)((int)this + 0x4680))->Func_006a5090();  // ContextListBase::Clear
    Func_005513a0((int)this + 0x4680);
    m_c = 0;
}

void Class_0054df20::Func_0054df20()
{
    if (!*(unsigned char *)(g_78bc20 + 0x9576)) {
        Func_00552aa0(0);
        if (!m_46b0) {
            Func_005517a0(2, "Debug");
            m_46b0 = 1;
        }
        m_c = m_46a4;
        Func_00551570(m_c);
    }
}

int Class_0054df20::Func_0054df90()
{
    Func_00552aa0(0);
    if (!m_46b0) {
        Func_005517a0(0, "Raz");
        m_46b0 = 1;
    }
    m_c = m_46a4;
    return Func_00551570(m_c);
}

bool Class_0054dff0::Func_0054dff0(int a0)
{
    int v21;
    unsigned char v11;
    int v5;

    if (a0 == 0) {
        return false;
    }
    v11 = ((Unk *)g_781d90)->Func_006a9280(a0 + 1, 9);
    if (v11) {
        Func_005515f0(a0 + 1);
    }
    v5 = (int)this + m_c * 0x1724 + 20;
    if (v5 == 0) {
        return false;
    }
    *(unsigned char *)(a0 + 0x1f5) = 0;
    *(unsigned char *)a0 = 0;
    *(int *)((int)this + m_c * 0x1724 + 24) = *(int *)((int)this + m_c * 0x1724 + 24) - 1;
    m_46ac = m_46ac - 1;
    v21 = 0;
    for (; v21 < 7; v21 = v21 + 1) {
        if (v5 + v21 * 0x2f4 + 0x231 == a0) {
            *(unsigned char *)(v5 + v21 + 40) = 0;
        }
    }
    Func_00551900(m_c, 0);
    return true;
}

void Class_0054e100::Func_0054e100(int a0, int a1)
{
}

int Class_0054f570::Func_0054f570(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v26 = (int)this + m_c * 0x1724 + 20;
    v21 = v26 + a0 * 0x2f4 + 0x231;
    v11 = ((V0_iiii *)g_781d90)->Call(v21 + 1, 0x400, 9);
    if (v11 != 0) {
        v5 = ((V5_i *)v11)->Call() + v5;
        ((V1_i *)v11)->Call();
    }
    return v5;
}
