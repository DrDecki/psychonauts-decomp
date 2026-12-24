// First pass, functions 0x00540000 to 0x0054ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S104 { int m[26]; };
struct S248 { int m[62]; };
struct S256 { int m[64]; };
struct S496 { int m[124]; };
struct S500 { int m[125]; };
struct S504 { int m[126]; };
struct S592 { int m[148]; };
struct S756 { int m[189]; };
struct S5924 { int m[1481]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_70e274_c;
extern char g_70e534_c;
extern char g_70e66c_c;
extern char g_791508_c;
extern char g_791528_c;
extern char g_793528_c;
extern char g_793f00_c;
extern char g_7948d8_c;
extern float g_704ae0_f;
extern float g_70de78_f;
extern float g_70de7c_f;
extern float g_7808c8_f;
extern int g_70a810;
extern int g_77e914;
extern int g_77e930;
extern int g_77e94c;
extern int g_77e968;
extern int g_77e970;
extern int g_77e9b4;
extern int g_77e9b8;
extern int g_77e9c0;
extern int g_77e9e8;
extern int g_77edd8;
extern int g_7808f4;
extern int g_781d90;
extern int g_78bc1c;
extern int g_78bc20;
extern int g_793ef4;
extern int g_793ef8;
extern int g_7952a4;
extern int g_7952a8;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct X0_isid {
    virtual int __cdecl Call(const char *, int, double);
};
struct V0_isii {
    virtual int Call(const char *, int, int);
};
struct X0_isii {
    virtual int __cdecl Call(const char *, int, int);
};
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
struct V14_i {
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
    virtual int Call();
};
struct V14_ii {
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
    virtual int Call(int);
};
struct V21_biiiiii {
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
    virtual bool Call(int, int, int, int, int, int);
};

// member functions of any class
struct Unk {
    float Func_00401900(int);
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_0040af40(int, int);
    int Func_0040afb0();
    int Func_0040ba30(int, int);
    int Func_0040bb00();
    int Func_004130b0(int);
    float Func_00413310();
    float Func_004134e0();
    int Func_004136d0(int, int);
    int Func_004137f0(int, int);
    int Func_00418c90(int, int, int, int);
    int Func_0041fd10();
    int Func_004212e0(int, int, int);
    unsigned char Func_004217f0(const char *, int);
    unsigned char Func_004218e0(const char *, int);
    int Func_00421eb0(int, int);
    float Func_004234f0(int, int, int);
    int Func_00423f00(int);
    float Func_00424d20(float, float, int, int, int, int, int, int, float, int, int, float, int);
    int Func_00426da0(int);
    unsigned char Func_004305e0(int);
    float Func_00430690(int, float);
    int Func_00431ab0(float, int, int);
    int Func_00431dc0(int, float, int);
    int Func_004323d0(float, int, int, int, int);
    int Func_00432d30(int, float, int);
    int Func_0043cd20(const char *, float, int, int);
    bool Func_00440b30(int, int, int, int);
    bool Func_00440c00(const char *, int);
    int Func_004422b0(int);
    int Func_00445e40(int);
    int Func_00465290(int);
    bool Func_0046ca80(int, int, int);
    unsigned char Func_0046f1b0(int, int);
    int Func_00470630(int, int, float, float, float);
    int Func_0047c5c0();
    int Func_0047fcc0(const char *, int, int);
    int Func_00481b60(int, int);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_00494c10();
    int Func_0049a4c0(int);
    int Func_0049a760();
    int Func_004cd6d0();
    int Func_004cf510(int, int);
    int Func_004d38b0(int, int, float, float, float);
    int Func_004d4ab0(int);
    int Func_004d4c90(int);
    int Func_004e5c70(int);
    int Func_004e5d70();
    int Func_004e5d90();
    int Func_004e5db0();
    int Func_004e5e80();
    bool Func_004e5ec0(int);
    bool Func_004e5f90();
    bool Func_004e6100(int);
    int Func_004e61a0(int);
    int Func_004e6c70(int);
    float Func_004e7db0(int, int, int, int);
    int Func_004ea320(int);
    int Func_004ea5b0(int, float);
    int Func_004ea720();
    int Func_004fa390();
    int Func_004fa400(int, int);
    int Func_004fa5a0();
    int Func_004ffa40(const char *, int);
    int Func_004ffa40(int, int);
    unsigned char Func_00502170(int, int);
    int Func_00504bf0(const char *);
    int Func_00507370(int);
    int Func_0050b040();
    int Func_00518680(const char *);
    int Func_005187c0(const char *);
    bool Func_00541880(int, float, int);
    int Func_00541a10(int);
    void Func_00541a10(unsigned char);
    int Func_00541bd0(int, int, int);
    int Func_00541bd0(int, unsigned char, int);
    int Func_00541d20(int, float);
    void Func_00542110();
    void Func_00542130();
    bool Func_00542480();
    unsigned char Func_005439f0(float);
    unsigned char Func_00543ac0(float);
    void Func_00543ba0(int);
    int Func_00543c30(int);
    int Func_00543e40();
    int Func_00543e50();
    int Func_00543e60(int);
    void Func_00543e90();
    int Func_00543ef0();
    bool Func_00543f20(int);
    bool Func_005441d0(int, float);
    unsigned char Func_005447c0();
    void Func_005449b0(int);
    void Func_00544ff0(unsigned char);
    int Func_005462a0();
    void Func_005466e0(int);
    void Func_00546760();
    void Func_00546800();
    void Func_00546870();
    void Func_005468d0(int);
    int Func_00546a80();
    void Func_00546b90(int);
    bool Func_00546d30();
    void Func_00546de0(int);
    int Func_00546df0(const char *, int);
    void Func_00546df0(int, int);
    void Func_00546e40(int, int);
    int Func_00546ef0();
    void Func_005470c0(int);
    int Func_005470f0(int);
    int Func_005471f0();
    int Func_00547200();
    int Func_00547210(int);
    int Func_00547240();
    bool Func_00547270(int);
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
    bool Func_005493d0(int);
    void Func_00549520(int);
    void Func_00549720();
    int Func_005497a0(int);
    bool Func_00549830();
    int Func_00549950(int);
    void Func_00549950(unsigned char);
    void Func_00549a60(float);
    bool Func_00549a90();
    void Func_00549d60(int);
    int Func_0054ad50();
    void Func_0054b330();
    void Func_0054b600();
    int Func_0054b810(int);
    bool Func_0054bad0(int);
    int Func_0054be00();
    void Func_0054beb0();
    void Func_0054bec0(int);
    void Func_0054bf70(int);
    int Func_0054c260(int);
    int Func_0054c2a0();
    int Func_0054c570();
    void Func_0054c690(int, unsigned char);
    void Func_0054c850(int);
    int Func_0054c900(int);
    int Func_0054cb80(int);
    bool Func_0054cbc0();
    void Func_0054d080(int, unsigned char);
    void Func_0054d3c0();
    void Func_0054d430(int, int);
    void Func_0054d480(int, int);
    void Func_0054d820(unsigned char);
    unsigned char Func_0054d8a0();
    void Func_0054d910();
    void Func_0054d930();
    void Func_0054d950(int, int);
    void Func_0054d9a0(int, int);
    int Func_0054d9f0();
    int Func_0054db60();
    void Func_0054dc30();
    int Func_0054dca0();
    void Func_0054dd60();
    int Func_0054dde0();
    int Func_0054de30();
    int Func_0054dec0();
    void Func_0054dee0();
    void Func_0054df20();
    int Func_0054df90();
    bool Func_0054dff0(int);
    void Func_0054e100(int, int);
    int Func_0054e110(int, int, int, int);
    bool Func_0054e2f0(int, int, int, int, int);
    void Func_0054e5d0();
    int Func_0054f570(int);
    void Func_0054f600(int, int);
    void Func_0054fee0(int, int);
    unsigned char Func_005504a0(int);
    int Func_005513a0(int);
    int Func_00551570(int);
    unsigned char Func_005515f0(int);
    bool Func_005517a0(int, const char *);
    int Func_00551900(int, int);
    int Func_005524d0(int);
    int Func_00552aa0(int);
    int Func_00553750(int);
    int Func_005538c0(int);
    int Func_00553a40();
    bool Func_00553d60(int, int);
    int Func_00553dc0(int, int, int);
    int Func_005581d0(int, int);
    int Func_005cba40();
    bool Func_005cf250(int, int, int, int);
    int Func_005cff20(int, int, int, int);
    int Func_005d05d0(const char *);
    int Func_005d05d0(int);
    unsigned char Func_005d12b0(int, const char *);
    int Func_005f25c0(int, float);
    int Func_005f3cb0();
    int Func_0061f320();
    int Func_0062b5a0();
    int Func_0062bb90(int);
    int Func_00636080(int);
    int Func_00636db0();
    int Func_00636fb0();
    int Func_0064c610();
    int Func_0064c6c0();
    int Func_0064c6e0();
    int Func_0064cc90(const char *);
    int Func_00653960();
    int Func_00653da0();
    int Func_00654030(const char *);
    int Func_00670bc0(int, int, int, int);
    int Func_006710d0(int, int);
    int Func_006927c0(int);
    int Func_0069f530(int);
    int Func_006a12d0(float, float);
    int Func_006a3f60(int);
    int Func_006a5030(int);
    int Func_006a5090();
    int Func_006a50e0();
    int Func_006a5300(int);
    int Func_006a5460();
    int Func_006a5620(int);
    bool Func_006a9280(int, int);
};

int Func_004022e0(const char *);
int Func_004135c0(int, float, int);
float Func_00433620(int, int, int, int, int);
bool Func_004e6130(int, int, int, int);
int Func_004e69c0(int, int, const char *, const char *, int, int, float);
float Func_00541220(float, float, float, float, float);
int Func_005438a0(int, int, int, float);
bool Func_00546b10();
float Func_00549170(float, float, float, float);
int Func_0054d620(int, int);
int Func_0054e1c0(int);
int Func_005544e0(int, int);
int Func_00554650(int, int, int);
unsigned char Func_005ceb20(int, const char *, const char *, int);
unsigned char Func_005ceb20(int, const char *, const char *, int, int);
unsigned char Func_005ceb20(int, const char *, const char *, int, int, double, int, int);
unsigned char Func_005ceb20(int, const char *, int);
int Func_005cfee0(int, const char *, int, int, int);
int Func_005cfee0(int, int, int, int, const char *, int);
float Func_0069be00(int, int, int);
int Func_0069fd70(int, int, int);
int Func_006ed06e(int, int, int);

class Class_004b7600 : public Unk {
public:
    int Func_00543c30(int a0);
    int Func_005470f0(int a0);
    int Func_00549240(int a0);

    int m_0;
    char pad4[0x22c];
    int m_230;
    int m_234;
    unsigned char m_238;
    char pad239[0x3];
    int m_23c;
    int m_240;
    char pad244[0x5c];
    int m_2a0;
    char pad2a4[0x204];
    int m_4a8;
    int m_4ac;
    char pad4b0[0x14c];
    float m_5fc;
    float m_600;
    float m_604;
    int m_608;
    float m_60c;
    char pad610[0x4];
    unsigned char m_614;
    char pad615[0x7];
    int m_61c;
    char pad620[0x14];
    float m_634;
    float m_638;
    float m_63c;
    unsigned char m_640;
    char pad641[0x1];
    unsigned char m_642;
    unsigned char m_643;
    int m_644;
    char pad648[0x1];
    unsigned char m_649;
    char pad64a[0x2];
    int m_64c;
    float m_650;
    int m_654;
    float m_658;
    char pad65c[0x4];
    unsigned char m_660;
    unsigned char m_661;
};

class Class_004cada0 : public Unk {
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

class Class_00541880 : public Unk {
public:
    bool Func_00541880(int a0, float a1, int a2);
    void Func_00541a10(unsigned char a0);
    int Func_00541bd0(int a0, unsigned char a1, int a2);

    char pad0[0x18];
    int m_18;
    char pad1c[0x214];
    float m_230;
};

class Class_00541d20 : public Unk {
public:
    int Func_00541d20(int a0, float a1);
};

class Class_005439f0 : public Unk {
public:
    unsigned char Func_005439f0(float a0);
};

class Class_00543e90 : public Unk {
public:
    void Func_00543e90();

    char pad0[0x608];
    int m_608;
    float m_60c;
};

class Class_005441d0 : public Unk {
public:
    bool Func_005441d0(int a0, float a1);

    char pad0[0x230];
    unsigned char m_230;
    unsigned char m_231;
    char pad232[0x276];
    int m_4a8;
    int m_4ac;
    char pad4b0[0x18];
    float m_4c8;
    char pad4cc[0x20];
    float m_4ec;
    char pad4f0[0x12c];
    int m_61c;
    char pad620[0x14];
    float m_634;
    char pad638[0x8];
    unsigned char m_640;
};

class Class_005447c0 : public Unk {
public:
    unsigned char Func_005447c0();

    char pad0[0x624];
    float m_624;
};

class Class_00544810 : public Unk {
public:
    void Func_005466e0(int a0);
    void Func_00546800();
    void Func_005468d0(int a0);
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
    unsigned char m_642;
    unsigned char m_643;
    char pad644[0x8];
    int m_64c;
    float m_650;
    int m_654;
    char pad658[0x9];
    unsigned char m_661;
};

class Class_005449b0 : public Unk {
public:
    void Func_005449b0(int a0);

    char pad0[0x240];
    int m_240;
    char pad244[0x3d8];
    int m_61c;
    char pad620[0x30];
    float m_650;
    int m_654;
    float m_658;
    char pad65c[0x5];
    unsigned char m_661;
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

class Class_005462a0 : public Unk {
public:
    int Func_005462a0();

    int m_0;
    char pad4[0x230];
    int m_234;
};

class Class_00546760 : public Unk {
public:
    void Func_00546760();

    char pad0[0x61c];
    int m_61c;
    char pad620[0x22];
    unsigned char m_642;
    char pad643[0x9];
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

class Class_00549a60 : public Unk {
public:
    void Func_00549a60(float a0);

    char pad0[0x240];
    float m_240;
};

class Class_00549a90 : public Unk {
public:
    bool Func_00549a90();

    char pad0[0x230];
    int m_230;
    char pad234[0xc];
    float m_240;
    char pad244[0x3c];
    unsigned char m_280;
    char pad281[0x1b];
    float m_29c;
};

class Class_0054b330 : public Unk {
public:
    void Func_0054b330();
};

class Class_0054b600 : public Unk {
public:
    void Func_0054b600();

    char pad0[0x230];
    int m_230;
    char pad234[0x68];
    float m_29c;
};

class Class_0054bad0 : public Unk {
public:
    bool Func_0054bad0(int a0);

    char pad0[0x230];
    int m_230;
    char pad234[0x68];
    float m_29c;
    int m_2a0;
    float m_2a4;
    float m_2a8;
    float m_2ac;
    float m_2b0;
    float m_2b4;
    float m_2b8;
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

class Class_0054bec0 : public Unk {
public:
    void Func_0054bec0(int a0);
    void Func_0054bf70(int a0);
    int Func_0054c260(int a0);
    int Func_0054c2a0();
    int Func_0054c570();
    void Func_0054d080(int a0, unsigned char a1);
    void Func_0054d3c0();
    void Func_0054d910();
    void Func_0054d930();

    int m_0;
    char pad4[0x1];
    unsigned char m_5;
    char pad6[0x2];
    int m_8;
    char padc[0x5];
    unsigned char m_11;
    char pad12[0x1];
    unsigned char m_13;
    unsigned char m_14;
    unsigned char m_15;
    char pad16[0x1];
    unsigned char m_17;
    unsigned char m_18;
    unsigned char m_19;
    unsigned char m_1a;
    char pad1b[0x105];
    int m_120;
};

class Class_0054c690 : public Unk {
public:
    void Func_0054c690(int a0, unsigned char a1);
};

class Class_0054c850 : public Unk {
public:
    void Func_0054c850(int a0);
};

class Class_0054cb80 : public Unk {
public:
    int Func_0054cb80(int a0);

    char pad0[0x5];
    unsigned char m_5;
};

class Class_0054cbc0 : public Unk {
public:
    bool Func_0054cbc0();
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

class Class_0054d820 : public Unk {
public:
    void Func_0054d820(unsigned char a0);

    char pad0[0x120];
    int m_120;
};

class Class_0054d8a0 : public Unk {
public:
    unsigned char Func_0054d8a0();

    char pad0[0x120];
    int m_120;
};

class Class_0054d950 : public Unk {
public:
    void Func_0054d950(int a0, int a1);

    char pad0[0x120];
    int m_120;
};

class Class_0054d9a0 : public Unk {
public:
    void Func_0054d9a0(int a0, int a1);

    char pad0[0x120];
    int m_120;
};

class Class_0054d9f0 : public Unk {
public:
    int Func_0054d9f0();

    unsigned char m_0;
    char pad1[0x3];
    int m_4;
    char pad8[0x4];
    int m_c;
    char pad10[0x46a0];
    unsigned char m_46b0;
    char pad46b1[0x1];
    unsigned char m_46b2;
    char pad46b3[0x101];
    int m_47b4;
    unsigned char m_47b8;
    char pad47b9[0x3];
    int m_47bc;
    int m_47c0;
    int m_47c4;
    int m_47c8;
};

class Class_0054db60 : public Unk {
public:
    int Func_0054db60();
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

class Class_0054dd60 : public Unk {
public:
    void Func_0054dd60();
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
    bool Func_0054dff0(int a0);
    bool Func_0054e2f0(int a0, int a1, int a2, int a3, int a4);
    void Func_0054e5d0();
    int Func_0054f570(int a0);

    char pad0[0xc];
    int m_c;
    char pad10[0x4694];
    int m_46a4;
    char pad46a8[0x4];
    int m_46ac;
    unsigned char m_46b0;
};

class Class_0054e100 : public Unk {
public:
    void Func_0054e100(int a0, int a1);
};

class Class_0054e110 : public Unk {
public:
    int Func_0054e110(int a0, int a1, int a2, int a3);
    void Func_0054f600(int a0, int a1);
    void Func_0054fee0(int a0, int a1);
};

class EPoleControlHandler : public Unk {
public:
    void Func_00542110();
    void Func_00542130();
    bool Func_00542480();
    unsigned char Func_00543ac0(float a0);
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
    bool Func_00543f20(int a0);
    bool Func_00546d30();

    int m_0;
    char pad4[0x22c];
    unsigned char m_230;
    unsigned char m_231;
    char pad232[0x6];
    unsigned char m_238;
    char pad239[0x3];
    int m_23c;
    int m_240;
    char pad244[0x108];
    S8 m_34c;
    char pad354[0x158];
    int m_4ac;
    char pad4b0[0x14c];
    float m_5fc;
    float m_600;
    char pad604[0x8];
    float m_60c;
    float m_610;
    char pad614[0x4];
    int m_618;
    int m_61c;
    int m_620;
    float m_624;
    char pad628[0xc];
    float m_634;
    float m_638;
    float m_63c;
    unsigned char m_640;
    char pad641[0x1];
    unsigned char m_642;
    unsigned char m_643;
    int m_644;
    unsigned char m_648;
    unsigned char m_649;
    char pad64a[0x6];
    float m_650;
    int m_654;
    float m_658;
    float m_65c;
    unsigned char m_660;
    unsigned char m_661;
};

class EPsackControlHandler : public Unk {
public:
    int Func_005471f0();
    int Func_00547200();
    int Func_00547210(int a0);
    int Func_00547240();
    bool Func_00547270(int a0);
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
    bool Func_005493d0(int a0);
    void Func_00549520(int a0);
    void Func_00549720();
    int Func_005497a0(int a0);
    bool Func_00549830();
    void Func_00549950(unsigned char a0);
    void Func_00549d60(int a0);

    char pad0[0x230];
    int m_230;
    char pad234[0xc];
    float m_240;
    unsigned char m_244;
    char pad245[0x3];
    float m_248;
    float m_24c;
    float m_250;
    float m_254;
    float m_258;
    char pad25c[0x40];
    float m_29c;
    int m_2a0;
    char pad2a4[0x18];
    int m_2bc;
};

float Func_00541220(float a0, float a1, float a2, float a3, float a4)
{
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v21 = KD(a1) - a0;
    *(int *)&v21 = *(int *)&v21 & 0x7fffffff;
    v5 = v21;
    v26 = v5 * a3;
    if (v26 > a4) {
        v28 = v26;
    } else {
        v28 = a4;
    }
    v11 = a2 * v28;
    if (v5 < v11) {
        v39 = v5;
    } else {
        v39 = v11;
    }
    v5 = v39;
    if (a1 > a0) {
        v45 = a0 + v5;
        return v45;
    } else {
        v59 = a0 - v5;
        return v59;
    }
}

bool Class_00541880::Func_00541880(int a0, float a1, int a2)
{
    int v59;
    S12 v45;
    S12 v39;
    int v28;
    unsigned char v26;
    float v21;
    unsigned char v11;
    unsigned char v5;

    v59 = Func_004e5d90();
    v28 = *(int *)(v59 + 16);
    v21 = ((Unk *)a2)->Func_00401900(v28 + 200);
    v11 = *(unsigned char *)(*(int *)(a0 + 28) + 16) > 64 && (a1 == 0.0f || v21 >= 0.0f) ? true : false;
    v5 = !*(unsigned char *)(*(int *)(a0 + 28) + 29) && (*(unsigned char *)(*(int *)(a0 + 28) + 16) <= 64 || !(v21 < 0.0f)) ? false : true;
    v26 = Func_004e6130((int)this, g_77e94c, g_77e914, 0);
    if (v26) {
        return true;
    } else {
        if (v11) {
            *(S12 *)&v39 = *(S12 *)(v28 + 64);
            ((Unk *)v28)->Func_0046ca80(Func_00541bd0((int)&v45, 1, 0), 3, 0);
            Func_004e6c70((int)&v39);
            ((Unk *)Func_004e5d90())->Func_00440b30(g_77e914, 0, 1, 0);
            ((Unk *)Func_004e5d90())->Func_004212e0(*(int *)(g_78bc20 + 0x8414), 0, 0);
            return true;
        } else {
            if (v5) {
                Func_00541a10(1);
                return true;
            }
        }
    }
    return false;
}

void Class_00541880::Func_00541a10(unsigned char a0)
{
    int v94;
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

    v5 = *(int *)(m_18 + 0x818c);
    v11 = *(int *)(v5 + 16);
    m_230 = 0.0f;
    if (a0) {
        ((Unk *)v5)->Func_00440b30(g_77e94c, 0, 1, 0);
    } else {
        if (!Func_004e6100(g_77e970)) {
            ((Unk *)v5)->Func_00440b30(g_77e930, 0, 1, 0);
        }
    }
    v28 = v11 + 148;
    v26 = K(14) >> 5;
    v21 = 1 << (K(14) & 31);
    ((int *)v28)[v26] = ~v21 & ((int *)v28)[v26];
    v59 = v11 + 148;
    v45 = K(6) >> 5;
    v39 = 1 << (K(6) & 31);
    ((int *)v59)[v45] = ~v39 & ((int *)v59)[v45];
    v91 = v11 + 148;
    v83 = K(5) >> 5;
    v70 = 1 << (K(5) & 31);
    ((int *)v91)[v83] = ~v70 & ((int *)v91)[v83];
    v94 = v11 + 148;
    v93 = K(0) >> 5;
    v92 = 1 << (K(0) & 31);
    ((int *)v94)[v93] = ~v92 & ((int *)v94)[v93];
    if (*(int *)(g_78bc20 + 0x198) != 0) {
        ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83f0), 0, 0);
    }
}

int Class_00541880::Func_00541bd0(int a0, unsigned char a1, int a2)
{
    S32 v94;
    S60 v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    S12 v39;
    S12 v28;
    S12 v26;
    float v21;
    float v11;
    int v5;

    v45 = Func_004e5d90();
    v59 = *(int *)(v45 + 16);
    v5 = v59 + 0x184;
    if (a1) {
        v11 = 25.0f;
        v70 = Func_004e5d90();
        v83 = *(int *)(v70 + 16);
        ((Unk *)v83)->Func_00470630(a0, v5, 7.0f, 1.0f, v11);
        return a0;
    } else {
        v21 = g_70de7c_f + 3.0f;
        v91 = Func_004e5d90();
        v92 = *(int *)(v91 + 16);
        ((Unk *)v92)->Func_00470630((int)&v26, v5, v21, -g_70de78_f, 25.0f);
        if (a2 != 0) {
            *(S12 *)a2 = *(S12 *)&v26;
            ((Unk *)a2)->Func_004130b0(((Unk *)((Unk *)v5)->Func_00465290((int)&v28))->Func_00401e80((int)&v39, -v21));
        }
        *(S12 *)a0 = *(S12 *)&v26;
        return a0;
    }
}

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

unsigned char Class_005439f0::Func_005439f0(float a0)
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

unsigned char EPoleControlHandler::Func_00543ac0(float a0)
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
    return ((Unk *)g_78bc20)->Func_00502170(0, 0);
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

int Class_004b7600::Func_00543c30(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    Func_004e5c70(a0);
    m_0 = (int)&g_70e274_c;
    ((Unk *)((int)this + 0x244))->Func_0064c610();
    v21 = 2;
    v11 = (int)this + 0x4b0;
    while ((v21 = v21 - 1) >= 0) {
        *(float *)(v11 + 8) = 0.0f;
        *(float *)(v11 + 4) = 0.0f;
        *(float *)v11 = 0.0f;
        v5 = v11 + 12;
        *(float *)(v5 + 8) = 0.0f;
        *(float *)(v5 + 4) = 0.0f;
        *(float *)v5 = 0.0f;
        v11 = v11 + 36;
    }
    v26 = (int)this + 0x628;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    m_23c = 0;
    m_4ac = 0;
    m_61c = 0;
    m_644 = 0;
    m_240 = 0;
    m_5fc = 0.3f;
    m_4a8 = 0;
    m_600 = 0.0f;
    m_604 = 0.0f;
    m_634 = 0.0f;
    m_608 = 0;
    m_60c = 0.0f;
    m_614 = 0;
    m_640 = 1;
    m_638 = -1.0f;
    (*(unsigned char *)&m_230) = 0;
    F(unsigned char, 0x231) = 0;
    m_63c = 5e+02f;
    m_649 = 0;
    m_64c = 0;
    m_234 = -1;
    m_650 = 0.0f;
    m_654 = 0;
    m_660 = 0;
    m_661 = 0;
    m_658 = 0.0f;
    m_643 = 0;
    m_642 = 0;
    m_238 = 0;
    return (int)this;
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
    m_0 = (int)&g_70e274_c;
    ((Unk *)((int)this + 0x244))->Func_0064c6c0();
    return Func_004e5d70();
}

bool EProfileControlHandler::Func_00543f20(int a0)
{
    int v153;
    unsigned char v117;
    int v113;
    int v94;
    int v93;
    float v92;
    float v91;
    int v83;
    int v70;
    float v59;
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    Func_004e5ec0(a0);
    m_5fc = 0.3f;
    m_4ac = 0;
    m_618 = 0;
    m_642 = 0;
    m_649 = 0;
    m_600 = 0.0f;
    m_661 = 0;
    v93 = *(int *)(g_78bc20 + 0x818c);
    m_650 = 0.0f;
    m_654 = 0;
    m_60c = 5e+02f;
    m_65c = 3e+02f;
    m_658 = 0.0f;
    m_643 = 0;
    m_642 = 0;
    v5 = 1;
    ((Unk *)g_78bc20)->Func_004fa400(((Unk *)g_78bc20)->Func_004fa5a0(), v5);
    v28 = ((Unk *)g_78bc20)->Func_004fa5a0();
    v59 = -7527.0f;
    v45 = 4991.0f;
    v39 = -1.283e+04f;
    v26 = -11.0f;
    v21 = 108.0f;
    v11 = 0.0f;
    m_61c = 0;
    m_644 = 0;
    m_610 = 0.0f;
    m_23c = 0;
    v92 = 1.7e+02f;
    v91 = 1.5e+02f;
    v113 = *(int *)&v92;
    v94 = *(int *)&v91;
    m_34c = *(S8 *)&v113;
    m_624 = 0.0f;
    m_634 = 1.0f;
    m_640 = 1;
    m_638 = -1.0f;
    m_231 = 0;
    m_230 = 0;
    m_63c = 5e+02f;
    m_648 = 1;
    m_620 = 0;
    if (m_240 == 0) {
        v70 = 0;
        for (; v70 < 3; v70 = v70 + 1) {
            v83 = AtN<5924>(*(int *)(g_78bc20 + 0x8c80) + 20, v70);
            if (v83 != 0) {
                v117 = *(unsigned char *)(v83 + 0x16f8);
                if (!v117) {
                    m_620 = v70;
                    break;
                }
            }
        }
    } else {
        v153 = *(int *)(*(int *)(g_78bc20 + 0x8c80) + 0x46a4);
        m_620 = v153;
    }
    m_660 = 1;
    m_238 = 0;
    return true;
}

bool Class_005441d0::Func_005441d0(int a0, float a1)
{
    S48 v236;
    int v232;
    int v227;
    int v223;
    int v198;
    float v194;
    float v190;
    float v148;
    float v144;
    float v140;
    float v106;
    float v102;
    float v96;
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    S16 v117;
    int v113;
    S8 v94;
    int v93;
    float v92;
    S12 v91;
    float v83;
    float v70;
    float v59;
    S12 v45;
    float v39;
    float v28;
    S12 v26;
    S12 v21;
    int v11;
    int v5;

    v198 = ((Unk *)g_78bc20)->Func_004fa5a0();
    *(S12 *)&v113 = *(S12 *)(v198 + 8);
    *(S12 *)((int)this + 0x628) = *(S12 *)&v113;
    v93 = 2;
    v59 = a1;
    v28 = a1 / 2.0f;
    v83 = a1 / 2.0f;
    if (a0 > 0) {
        if (m_61c >= 2) {
            return false;
        }
        m_61c = m_61c + 1;
    }
    if (a0 < 0) {
        if (m_61c == 0) {
            return false;
        }
        m_61c = m_61c - 1;
    }
    m_640 = 1;
    v223 = ((Unk *)g_78bc20)->Func_004fa5a0();
    *(S12 *)&v21 = *(S12 *)(v223 + 8);
    v232 = ((Unk *)g_78bc20)->Func_004fa5a0();
    v227 = v232 + 32;
    (*(float *)&v117) = *(float *)v227;
    *(float *)((char *)&v117 + 4) = *(float *)(v227 + 4);
    *(float *)((char *)&v117 + 8) = *(float *)(v227 + 8);
    *(float *)((char *)&v117 + 12) = *(float *)(v227 + 12);
    ((Unk *)&v117)->Func_0069f530((int)&v26);
    v5 = 1;
    ((Unk *)g_78bc20)->Func_004fa400(((Unk *)g_78bc20)->Func_004fa5a0(), v5);
    Func_006ed06e((int)this + 0x4b0, 0, v93 * 36);  // msvcr90.dll!memset
    m_4c8 = 9e+01f;
    *(S12 *)((int)this + 0x4b0) = *(S12 *)&v21;
    *(S12 *)((int)this + 0x4bc) = *(S12 *)&v26;
    m_4ec = 9e+01f;
    switch (m_61c) {
    case 0:
        v8 = -7527.0f;
        v157 = 4991.0f;
        v153 = -1.283e+04f;
        *(S12 *)((int)this + 0x4d4) = *(S12 *)&v8;
        v34 = -11.0f;
        v24 = 108.0f;
        v19 = 0.0f;
        *(S12 *)((int)this + 0x4e0) = *(S12 *)&v34;
        break;
    case 1:
        v80 = -7367.0f;
        v43 = 5036.0f;
        v38 = -13146.0f;
        *(S12 *)((int)this + 0x4d4) = *(S12 *)&v80;
        v102 = -19.0f;
        v96 = 3e+01f;
        v85 = 0.0f;
        *(S12 *)((int)this + 0x4e0) = *(S12 *)&v102;
        break;
    case 2:
        v144 = -7523.0f;
        v140 = 4997.0f;
        v106 = -13174.0f;
        *(S12 *)((int)this + 0x4d4) = *(S12 *)&v144;
        v194 = -17.0f;
        v190 = -82.0f;
        v148 = 0.0f;
        *(S12 *)((int)this + 0x4e0) = *(S12 *)&v194;
    }
    ((Unk *)((int)this + 0x4d4))->Func_00401e20((int)&v91, (int)this + 0x628);
    ((Unk *)((int)this + 0x4d4))->Func_00401e20((int)&v45, (int)&v21);
    v92 = (double)((Unk *)&v91)->Func_004134e0() - ((Unk *)&v45)->Func_004134e0();  // Vector3::Length
    v70 = ((Unk *)&v91)->Func_004134e0();  // Vector3::Length
    v39 = 1.0f - v92 / v70;
    *(S12 *)((int)this + 0x628) = *(S12 *)((int)this + 0x4d4);
    if (m_4a8 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x8f9c))->Func_005470c0(m_4ac);
    }
    m_4ac = 0;
    m_4ac = ((Unk *)*(int *)(g_78bc20 + 0x8f9c))->Func_00546ef0();
    if (m_4ac == 0) {
        return false;
    }
    v11 = ((Unk *)g_78bc20)->Func_004fa5a0();
    m_4a8 = ((Unk *)*(int *)(g_78bc20 + 0x8f9c))->Func_004d4ab0(m_4ac);
    *(unsigned char *)(m_4a8 + 36) = 0;
    m_634 = v59 * v39;
    ((Unk *)m_4a8)->Func_004d38b0((int)this + 0x4b0, v93, m_634, (float)(v28 * v39), (float)(v83 * v39));
    ((Unk *)v11)->Func_005581d0(m_4ac, 0);
    m_230 = 0;
    m_231 = 0;
    return true;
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

void Class_005449b0::Func_005449b0(int a0)
{
    int v232;
    int v227;
    int v223;
    float v198;
    float v194;
    float v190;
    float v148;
    float v144;
    float v140;
    float v106;
    float v102;
    float v96;
    float v85;
    float v80;
    float v43;
    int v38;
    int v34;
    int v24;
    int v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    int v83;
    float v70;
    float v59;
    float v45;
    int v39;
    float v28;
    float v26;
    int v21;
    float v11;
    float v5;

    v19 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(g_78bc20 + 0x83ac) - 1);  // ResourceList::GetFromBack
    v39 = *(int *)(v19 + 8);
    m_650 = m_650 + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
    v113 = 0.95f;
    v28 = 6.0f;
    v153 = 3e+02f;
    v11 = 6e+02f;
    v92 = 9e+02f;
    v26 = 1.0f;
    if (m_654 == 0) {
    } else {
        if (m_654 == 1) {
            v113 = 6.0f;
            v28 = 0.95f;
            v92 = 3e+02f;
            v153 = 9e+02f;
        }
    }
    v117 = m_650 / v153;
    v5 = m_650 / v11;
    v45 = m_650 / v92;
    if (m_654 == 1) {
        if (!m_661 && v117 >= 1.0f && m_654 == 1) {
            v24 = *(int *)(g_78bc20 + 0x8c80) + m_61c * 0x1724 + 20;
            v34 = ((Unk *)*(int *)(g_78bc20 + 0x8c64))->Func_00654030("InGameMenu");
            ((Unk *)v34)->Func_0062b5a0();
            ((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_00551570(m_61c);
            v223 = *(int *)(v24 + 4);
            if (v223 <= 0) {
                ((Unk *)g_78bc20)->Func_004ffa40("workresource\\Levels\\Cakc.plb", 0);
            } else {
                v38 = 0;
                v227 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
                ((Unk *)v227)->Func_0062bb90(1);
                ((Unk *)*(int *)(g_78bc20 + 0x8c64))->Func_00653960();
                v38 = ((Unk *)*(int *)(g_78bc20 + 0x8c64))->Func_00654030("LoadGameMenu");
                *(unsigned char *)(v34 + 0x204) = 1;
                if (K(1)) {
                    ((V14_i *)v38)->Call();
                }
                *(int *)(v34 + 0x100) = v38;
                v232 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
                ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(v232 + 0x130), 0, 0);
                *(unsigned char *)(v38 + 0x130) = 1;
                m_650 = 0.0f;
            }
            m_654 = 0;
        }
        if (v5 > 1.0f) {
            v5 = 1.0f;
        }
        if (v45 > 1.0f) {
            v45 = 1.0f;
        }
        if (v117 > 1.0f) {
            m_650 = 1.5e+03f;
            v117 = 1.0f;
            m_661 = 0;
        }
    } else {
        if (v117 > 1.0f) {
            v117 = 1.0f;
        }
        if (v5 > 1.0f) {
            v5 = 1.0f;
        }
        if (v45 > 1.0f) {
            m_650 = 1.5e+03f;
            v45 = 1.0f;
        }
    }
    v91 = 0.0f;
    if (m_654 == 1) {
        v91 = 1.0f;
    }
    v26 = m_654 == 1 ? 1.0f - v117 : v117;
    if (m_240 != 1) {
        v26 = m_658;
    }
    v70 = 0.95f;
    v8 = v70;
    v157 = v70;
    v94 = 8e+01f;
    v93 = (float)(unsigned int)((Unk *)v39)->Func_00423f00(a0);
    v21 = 0;
    v83 = 0;
    v59 = ((Unk *)v39)->Func_004234f0(a0, (int)&v21, (int)&v83);
    v96 = 0.49411765f;
    v85 = 0.6862745f;
    v80 = 0.0f;
    v43 = v26;
    ((Unk *)v39)->Func_00424d20((float)(3.2e+02f - v93 * v70 / 2.0f), (float)(v59 * v70 / 2.0f + v94), a0, 0, (int)&v96, 0, (int)&v8, 2, 0.0f, 0, 0, 0.0f, 0);
    v144 = 0.21568628f;
    v140 = 0.32156864f;
    v106 = 0.0f;
    v102 = v26;
    ((Unk *)v39)->Func_00424d20((float)(323.0f - v93 * v70 / 2.0f), (float)(v94 + 3.0f + v59 * v70 / 2.0f), a0, 0, (int)&v144, 0, (int)&v8, 1, 0.0f, 0, 0, 0.0f, 0);
    v198 = 0.003921569f;
    v194 = 0.2627451f;
    v190 = 0.015686275f;
    v148 = v26;
    ((Unk *)v39)->Func_00424d20((float)(326.0f - v93 * v70 / 2.0f), (float)(v94 + 6.0f + v59 * v70 / 2.0f), a0, 0, (int)&v198, 0, (int)&v8, 0, 0.0f, 0, 0, 0.0f, 0);
}

void Class_00544ff0::Func_00544ff0(unsigned char a0)
{
    if (a0 && m_658 >= 1.0f) {
        m_63c = 0.0f;
    }
    m_231 = a0;
    m_644 = m_61c;
}

int Class_005462a0::Func_005462a0()
{
    int v59;
    S104 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((Unk *)&v45)->Func_004ea720();  // EControlState::EControlState
    Func_006ed06e((int)&v45, 0, 128);  // msvcr90.dll!memset
    v28 = -1;
    v26 = -1;
    v21 = -1;
    v11 = -1;
    if (m_234 == 0) {
        *(char *)((char *)&v45 + 28) = 1;
    } else {
        if (m_234 == 1) {
            *(char *)((char *)&v45 + 31) = 1;
        } else {
            if (m_234 == 2) {
                *(char *)((char *)&v45 + 29) = 1;
            }
        }
    }
    return ((V14_ii *)this)->Call((int)&v45);
}

void Class_00544810::Func_005466e0(int a0)
{
    S256 v5;

    (int)strncpy((char *)(int)&v5, (const char *)a0, 255);
    *(char *)((char *)&v5 + 254) = 0;
    if (!m_642) {
        m_642 = 1;
        m_64c = ((Unk *)*(int *)(g_78bc20 + 0x88d8))->Func_00670bc0((int)&v5, 1, 0, 0);
    }
}

void Class_00546760::Func_00546760()
{
    int v5;

    if (m_642) {
        v5 = ((Unk *)*(int *)(g_78bc20 + 0x88d8))->Func_006710d0(m_64c, 0);
        if (v5 != 7) {
            m_642 = 0;
            m_64c = 0;
            if (v5 == 0) {
                ((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_005524d0(m_61c);
                Func_00546df0("DeleteProfile", m_61c + 1);
            }
        }
    }
}

void Class_00544810::Func_00546800()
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

void Class_00544810::Func_005468d0(int a0)
{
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
    v28 = AtN<5924>(*(int *)(g_78bc20 + 0x8c80) + 20, m_61c);
    if (*(unsigned char *)(a0 + 31) == 1 && SlotB(*(unsigned char *)(v28 + 0x16f8))) {
        Func_005466e0(((Unk *)g_78bc20)->Func_00504bf0("/GLZD349TO/"));
    }
    if (!SlotB(*(unsigned char *)(v28 + 0x16f8))) {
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
        if (SlotB(*(unsigned char *)(v28 + 0x16f8))) {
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

bool Func_00546b10()
{
    int v5;

    if (*(unsigned char *)(g_78bc20 + 0x82b0)) {
        ((Unk *)*(int *)(g_78bc20 + 0x88c4))->Func_00546a80();
        v5 = *(int *)(g_78bc20 + 0x8c80);
        *(int *)(v5 + 0x47c8) = 0;
        *(unsigned char *)(*(int *)(g_78bc20 + 0x88c4) + 0x238) = 1;
        return true;
    } else {
        if (*(unsigned char *)(g_78bc20 + 0x82b1)) {
            exit(0);
            return true;
        }
    }
    return false;
}

void Class_00544810::Func_00546b90(int a0)
{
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
    v28 = AtN<5924>(*(int *)(g_78bc20 + 0x8c80) + 20, m_61c);
    if (*(unsigned char *)(a0 + 28) == 1 || *(unsigned char *)(a0 + 39) == 1) {
        if (!(unsigned char)((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_00553a40() && (!SlotB(*(unsigned char *)(v28 + 0x16f8)) || *(unsigned char *)(v28 + 8))) {
            ((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_00553750((int)&Func_00546b10);
            return;
        }
        if (SlotB(*(unsigned char *)(v28 + 0x16f8))) {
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
    if (*(unsigned char *)(a0 + 31) == 1 && SlotB(*(unsigned char *)(v28 + 0x16f8))) {
        Func_005466e0(((Unk *)g_78bc20)->Func_00504bf0("/GLZD349TO/"));
    }
}

bool EProfileControlHandler::Func_00546d30()
{
    float v83;
    int v70;
    int v59;
    unsigned char v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    int v21;
    int v11;
    int v5;

    Func_004e5f90();
    v5 = 2;
    ((Unk *)g_78bc20)->Func_004fa400(((Unk *)g_78bc20)->Func_004fa5a0(), v5);
    v11 = *(int *)(g_78bc20 + 0x818c);
    v83 = 0.0f;
    v70 = 0;
    v59 = -1;
    v45 = 0;
    v39 = 0;
    v21 = 0;
    ((Unk *)v11)->Func_0043cd20("WorkResource/Anims/DartNew/standready.jan", 0.0f, 0, (int)&v83);
    *(double *)(g_78bc20 + 0x160) = KD(*(double *)(g_78bc20 + 0x150));
    return true;
}

void Class_00546de0::Func_00546de0(int a0)
{
}

void Class_00544810::Func_00546df0(int a0, int a1)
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

bool EPsackControlHandler::Func_00547270(int a0)
{
    int v92;
    int v91;
    float v83;
    int v70;
    int v59;
    unsigned char v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    int v21;
    int v11;
    int v5;

    Func_004e5ec0(a0);
    v5 = *(int *)(m_18 + 0x818c);
    ((Unk *)v5)->Func_00440c00("PsackOpen", 1);
    v11 = *(int *)(m_18 + 0x818c);
    v83 = 0.0f;
    v70 = 0;
    v59 = -1;
    v45 = 0;
    v39 = 0;
    v21 = 0;
    ((Unk *)v11)->Func_0043cd20("workresource\\anims\\dart\\knapOpen.jan", 0.1f, 0, (int)&v83);
    v91 = *(int *)(m_18 + 0x818c);
    v92 = *(int *)(v91 + 12);
    Func_005ceb20(v92, "replaceSelectedItemInPsack", 0);
    return true;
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

int Class_004cada0::Func_005487a0()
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

float Func_00549170(float a0, float a1, float a2, float a3)
{
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v21 = a0;
    *(int *)&v21 = *(int *)&v21 & 0x7fffffff;
    v11 = v21;
    v26 = v11 * a1;
    if (v26 > a3) {
        v5 = a3;
        goto L_5491ce;
    }
    if (v26 < a2) {
        v5 = a2;
        goto L_5491ce;
    }
    v5 = v26;
    L_5491ce:;
    if (v5 < v11) {
        v28 = v5;
    } else {
        v28 = v11;
    }
    if (a0 == 0.0f) {
        v39 = 0.0f;
    } else {
        if (a0 > 0.0f) {
            v45 = 1.0f;
        } else {
            v45 = -1.0f;
        }
        v39 = v45;
    }
    v59 = -v39 * v28;
    return v59;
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

bool RailControlHandler::Func_005493d0(int a0)
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (a0 == 0) {
        return false;
    }
    Func_004e5ec0(a0);
    v11 = Func_004e5d90();
    v5 = *(int *)(v11 + 16);
    Func_00549520(a0);
    v28 = v5 + 148;
    v26 = K(51) >> 5;
    v21 = 1 << (K(51) & 31);
    ((int *)v28)[v26] = ((int *)v28)[v26] | v21;
    v59 = v5 + 148;
    v45 = K(55) >> 5;
    v39 = 1 << (K(55) & 31);
    ((int *)v59)[v45] = ((int *)v59)[v45] | v39;
    ((Unk *)Func_004e5d90())->Func_00440b30(g_77e9e8, 0, 1, 0);
    Func_004e5d90();
    m_240 = g_7808c8_f;
    *(S12 *)((int)this + 0x234) = *(S12 *)(v5 + 236);
    m_29c = -1.0f;
    m_2a0 = 0;
    m_2bc = 0;
    return true;
}

void RailControlHandler::Func_00549520(int a0)
{
    int v117;
    S28 v113;
    int v94;
    int v93;
    S28 v92;
    int v91;
    int v83;
    int v70;
    float v59;
    int v45;
    int v39;
    int v28;
    float v26;
    int v21;
    int v11;
    int v5;

    m_230 = a0;
    m_248 = 2.8e+02f;
    m_250 = 1.3e+03f;
    m_24c = 7e+02f;
    m_254 = 1e+03f;
    v11 = 0;
    ((Unk *)m_230)->Func_004218e0("bLooping", (int)&v11);
    m_244 = (int)(v11 != 0);
    ((Unk *)m_230)->Func_004217f0("fMinSpeed", (int)this + 0x248);
    ((Unk *)m_230)->Func_004217f0("fMaxSpeed", (int)this + 0x250);
    ((Unk *)m_230)->Func_004217f0("fMinSpeedAccel", (int)this + 0x24c);
    ((Unk *)m_230)->Func_004217f0("fMaxSpeedAccel", (int)this + 0x254);
    v5 = 0;
    ((Unk *)m_230)->Func_004218e0("bOneWay", (int)&v5);
    if (v5 == 0) {
        m_258 = 0.0f;
        return;
    }
    v39 = *(int *)(m_230 + 104);
    v83 = K(0) * 12 + *(int *)(v39 + 196);
    v91 = *(int *)(*(int *)v39 + 16);
    ((Unk *)(v91 + 16))->Func_004136d0((int)&v70, v83);  // EMatrix::TransformPoint
    v117 = ((unsigned int)*(int *)(v39 + 188) >> 5 & 0x7ffffff) - 2;
    v93 = (v117 + 1) * 12 + *(int *)(v39 + 196);
    v94 = *(int *)(*(int *)v39 + 16);
    ((Unk *)(v94 + 16))->Func_004136d0((int)&v28, v93);  // EMatrix::TransformPoint
    if (v59 > v26) {
        m_258 = 1.0f;
    } else {
        m_258 = -1.0f;
    }
    if (v5 < 0) {
        m_258 = m_258 * -1.0f;
    }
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

int RailControlHandler::Func_005497a0(int a0)
{
    int v21;
    int v11;
    int v5;

    if (m_2a0 != 0) {
        v5 = *(int *)(m_2a0 + 32);
        v11 = *(int *)(m_230 + 32);
        return ((X0_isii *)a0)->Call("Rail: %s -> %s", v11, v5);
    }
    v21 = *(int *)(m_230 + 32);
    return ((X0_isid *)a0)->Call("Rail: %s (%.1f)", v21, m_29c);
}

bool RailControlHandler::Func_00549830()
{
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

    Func_004e5f90();
    v11 = Func_004e5d90();
    v5 = *(int *)(v11 + 16);
    v28 = v5 + 148;
    v26 = K(51) >> 5;
    v21 = 1 << (K(51) & 31);
    ((int *)v28)[v26] = ~v21 & ((int *)v28)[v26];
    v59 = v5 + 148;
    v45 = K(55) >> 5;
    v39 = 1 << (K(55) & 31);
    ((int *)v59)[v45] = ~v39 & ((int *)v59)[v45];
    v91 = v5 + 148;
    v83 = K(0) >> 5;
    v70 = 1 << (K(0) & 31);
    ((int *)v91)[v83] = ~v70 & ((int *)v91)[v83];
    *(S12 *)(v5 + 236) = *(S12 *)((int)this + 0x234);
    Func_00549950(0);
    m_230 = 0;
    return true;
}

void RailControlHandler::Func_00549950(unsigned char a0)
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

bool Class_00549a90::Func_00549a90()
{
    S12 v153;
    S12 v117;
    int v113;
    int v94;
    int v93;
    float v92;
    int v91;
    float v83;
    S12 v70;
    A64 v59;
    int v45;
    S12 v39;
    S12 v28;
    S12 v26;
    int v21;
    int v11;
    int v5;

    if (m_230 == 0) {
        return false;
    }
    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    v21 = *(int *)(m_230 + 104);
    *(S12 *)&v26 = *(S12 *)(v11 + 64);
    ((Unk *)&v26)->Func_00401e20((int)&v39, Func_004135c0((int)&v28, m_240, v11 + 224));
    v45 = *(int *)(m_230 + 16);
    ((Unk *)(v45 + 16))->Func_006927c0((int)&v59);
    ((Unk *)&v59)->Func_004136d0((int)&v70, (int)&v39);  // EMatrix::TransformPoint
    *(S12 *)&v39 = *(S12 *)&v70;
    v92 = Func_00433620((int)&v39, v21, (int)&v91, (int)&v83, 1);
    if (v92 > 5e+02f) {
        return false;
    }
    m_280 = ((Unk *)v21)->Func_004305e0(v91);
    m_29c = ((Unk *)*(int *)(m_230 + 104))->Func_00430690(v91, v83);
    ((Unk *)v21)->Func_004323d0(m_29c, (int)this + 0x25c, (int)this + 0x268, (int)this + 0x274, 0);
    ((Unk *)((int)this + 0x268))->Func_00413310();  // Vector3::Normalize
    v93 = v91;
    v94 = v93 * 12 + *(int *)(v21 + 196);
    v113 = *(int *)(*(int *)v21 + 16);
    ((Unk *)(v113 + 16))->Func_004136d0((int)&v117, v94);  // EMatrix::TransformPoint
    *(S12 *)((int)this + 0x284) = *(S12 *)&v117;
    *(S12 *)((int)this + 0x290) = *(S12 *)((Unk *)v21)->Func_00432d30((int)&v153, m_29c, 0);
    return true;
}

void RailControlHandler::Func_00549d60(int a0)
{
    int v92;
    int v91;
    float v83;
    int v70;
    int v59;
    float v45;
    float v39;
    float v28;
    int v26;
    int v21;
    S12 v11;
    float v5;

    if (!Func_004e6100(g_77e968) && m_2a0 == 0) {
        if (*(unsigned char *)(a0 + 28)) {
            v21 = 1;
            ((Unk *)m_230)->Func_004218e0("bSticky", (int)&v21);
            v28 = 0.0f;
            v39 = 0.0f;
            v45 = 0.0f;
            Func_004e7db0(a0, (int)&v45, 0, 0);
            *(S12 *)&v11 = *(S12 *)&v45;
            v59 = Func_004e5d90();
            v70 = *(int *)(v59 + 16);
            v5 = ((Unk *)&v11)->Func_00401900(v70 + 212);
            if (v21 == 0) {
                Func_0054b810(3);
            } else {
                v83 = v5;
                *(int *)&v83 = *(int *)&v83 & 0x7fffffff;
                if (v83 > 0.866f) {
                    Func_0054b810(v5 > 0.0f ? 2 : 1);
                } else {
                    ((Unk *)Func_004e5d90())->Func_00440b30(g_77e968, 0, 1, 0);
                }
            }
        }
        if (*(unsigned char *)(a0 + 31)) {
            v26 = Func_004e5d90();
            v91 = *(int *)(v26 + 12);
            v92 = *(int *)(v26 + 12);
            Func_005cfee0(v92, "MeleePress", v91, 0, 0);
        }
    }
    if (m_2a0 != 0) {
        Func_0054ad50();
    }
}

void Class_0054b330::Func_0054b330()
{
    int v140;
    float v106;
    float v102;
    float v96;
    float v85;
    float v80;
    float v43;
    int v38;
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
    int v92;
    float v91;
    int v83;
    float v70;
    int v59;
    int v45;
    float v39;
    int v28;
    float v26;
    int v21;
    float v11;
    S12 v5;

    v70 = *(float *)(g_78bc20 + 0x148);
    v28 = Func_004e5d90();
    Func_004e69c0(v28, 0, "Anims/DartNew/RailSlideUphill.jan", "Anims/DartNew/RailSlide45angle.jan", (int)&v45, (int)&v21, -1.0f);
    if (v45 == 0 || v21 == 0) {
        return;
    }
    v83 = *(int *)(v21 + 48);
    ((Unk *)v83)->Func_0049a4c0(v21);
    ((Unk *)v83)->Func_0049a760();
    v92 = v45;
    ((Unk *)v92)->Func_00494c10();
    SetAt<Bits8<5, 1>, 72>(v92, 0);
    ((Bits8<0, 1> *)&*(unsigned char *)(v45 + 72))->v = 1;
    v94 = *(float *)(v45 + 8) / (float)*(int *)(v45 + 64);
    v93 = v21;
    ((Unk *)v93)->Func_00494c10();
    *(float *)(v93 + 8) = (float)*(int *)(v93 + 64) * v94;
    v11 = 0.0f;
    v59 = *(int *)(v28 + 16);
    *(S12 *)&v5 = *(S12 *)((int)this + 0x290);
    if (K(1)) {
        v91 = -Func_0069be00((int)&v5, v59 + 224, v59 + 212);
        v113 = -g_704ae0_f;
        if (v91 > v113) {
            v117 = v91;
        } else {
            v117 = v113;
        }
        v11 = ((v117 < g_704ae0_f ? v117 : 45.0f) + 45.0f) / 9e+01f;
    }
    v39 = v11;
    v153 = *(float *)v45;
    v24 = KD(v39) - v153;
    v19 = v70 * 4.0f;
    v157 = -v19;
    if (v24 > v157) {
        v8 = v24;
    } else {
        v8 = v157;
    }
    v26 = v8 < v19 ? v8 : v19;
    v34 = *(float *)v45;
    v38 = v45;
    ((Unk *)v38)->Func_00494c10();
    *(float *)v38 = v26 + v34;
    v39 = 1.0f;
    v43 = *(float *)v21;
    v102 = KD(v39) - v43;
    v96 = v70 * 2.0f;
    v80 = -v96;
    if (v102 > v80) {
        v85 = v102;
    } else {
        v85 = v80;
    }
    v26 = v85 < v96 ? v85 : v96;
    v106 = *(float *)v21;
    v140 = v21;
    ((Unk *)v140)->Func_00494c10();
    *(float *)v140 = v26 + v106;
}

void Class_0054b600::Func_0054b600()
{
    int v153;
    int v117;
    int v113;
    int v94;
    S12 v93;
    int v92;
    int v91;
    unsigned char v83;
    S12 v70;
    int v59;
    int v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    S12 v21;
    S8 v11;
    float v5;

    v28 = 1;
    *(char *)((char *)&v11 + 7) = 0;
    v94 = Func_004e5d90();
    v113 = *(int *)(v94 + 16);
    v26 = ((Unk *)(v113 + 200))->Func_00401900((int)this + 0x268) > 0.0f ? true : false;
    ((Unk *)*(int *)(m_230 + 104))->Func_00431dc0((int)&v21, m_29c, 0);
    v117 = *(int *)(m_230 + 12);
    if (Func_005ceb20(v117, "getSideDismountPos", "iif/fe", 1, v26, m_29c, (int)&v5, (int)&v11) && (*(int *)&v11) != 0) {
        ((Unk *)*(int *)((*(int *)&v11) + 104))->Func_00431dc0((int)&v70, v5, 0);
        v59 = ((Unk *)*(int *)((*(int *)&v11) + 104))->Func_00431ab0(v5, (int)&v45, 0);
        v39 = ((Unk *)*(int *)((*(int *)&v11) + 104))->Func_004305e0(v59);
        ((Unk *)g_78bc1c)->Func_00418c90((int)&v21, (int)&v70, v39 ? (int)&g_791528_c : (int)&g_791508_c, 0);
    }
    v153 = *(int *)(m_230 + 12);
    if (Func_005ceb20(v153, "getSideDismountPos", "iif/fe", 0, v26, m_29c, (int)&v5, (int)&v11) && (*(int *)&v11) != 0) {
        ((Unk *)*(int *)((*(int *)&v11) + 104))->Func_00431dc0((int)&v93, v5, 0);
        v92 = ((Unk *)*(int *)((*(int *)&v11) + 104))->Func_00431ab0(v5, (int)&v91, 0);
        v83 = ((Unk *)*(int *)((*(int *)&v11) + 104))->Func_004305e0(v92);
        ((Unk *)g_78bc1c)->Func_00418c90((int)&v21, (int)&v93, v83 ? (int)&g_791528_c : (int)&g_791508_c, 0);
    }
}

bool Class_0054bad0::Func_0054bad0(int a0)
{
    int v38;
    float v34;
    float v24;
    S20 v19;
    int v8;
    int v157;
    S12 v153;
    S12 v117;
    S12 v113;
    int v94;
    int v93;
    S12 v92;
    float v91;
    int v83;
    float v70;
    float v59;
    float v45;
    unsigned char v39;
    int v28;
    int v26;
    unsigned char v21;
    float v11;
    float v5;

    v157 = Func_004e5d90();
    v83 = *(int *)(v157 + 16);
    if (a0 == 3) {
        return false;
    }
    v21 = a0 == 1;
    v39 = ((Unk *)(v83 + 200))->Func_00401900((int)this + 0x268) > 0.0f ? true : false;
    v70 = m_29c;
    v8 = *(int *)(m_230 + 12);
    if (!Func_005ceb20(v8, "getSideDismountPos", "iif/fe", v21, v39, v70, (int)&v59, (int)&v26)) {
        return false;
    }
    if (v26 == 0) {
        return false;
    }
    v11 = -1.0f;
    ((Unk *)m_230)->Func_004217f0("fJumpTime", (int)&v11);
    if (v11 <= 0.0f) {
        ((Unk *)*(int *)(v26 + 104))->Func_00431dc0((int)&v92, v59, 0);
        *(S12 *)&v113 = *(S12 *)(v83 + 64);
        v91 = ((Unk *)((Unk *)&v113)->Func_00401e20((int)&v117, (int)&v92))->Func_004134e0();  // Vector3::Length
        v11 = 1.0f / *(float *)g_77edd8 * v91;
        if (v11 > 1.0f) {
            v24 = v11;
            __asm { fld v24
            fsqrt
            fstp v24 }
            v11 = v24;
        }
    }
    *(S12 *)&v153 = *(S12 *)(v83 + 104);
    v34 = ((Unk *)&v153)->Func_00401900((int)this + 0x268);
    v5 = v34 * v11 + v70;
    v38 = *(int *)(m_230 + 12);
    if (!Func_005ceb20(v38, "getSideDismountPos", "iif/fe", v21, v39, v5, (int)&v45, (int)&v28)) {
        return false;
    }
    if (v26 == 0 || v26 != v28) {
        return false;
    }
    v94 = ((Unk *)*(int *)(v28 + 104))->Func_00431ab0(v45, (int)&v93, 0);
    if (((Unk *)*(int *)(v28 + 104))->Func_004305e0(v94)) {
        return false;
    }
    m_2a4 = v70;
    m_2a8 = v5;
    m_2ac = v59;
    m_2b0 = v45;
    m_2b4 = KD(*(double *)(g_78bc20 + 0x150));
    m_2b8 = m_2b4 + v11;
    m_2a0 = v26;
    return true;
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

void Class_0054bec0::Func_0054bec0(int a0)
{
    int v26;
    S256 v21;
    int v11;
    int v5;

    v5 = (int)strrchr((const char *)a0, 47);
    if (v5 != 0) {
        v5 = v5 + 1;
    } else {
        v5 = a0;
    }
    (int)strncpy((char *)(int)&v21, (const char *)v5, 255);
    *(char *)((char *)&v21 + 254) = 0;
    v26 = (int)strchr((const char *)(int)&v21, 46);
    if (v26 != 0) {
        *(unsigned char *)v26 = 0;
    }
    Func_0054bf70((int)&v21);
    ((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_005504a0(a0);
}

void Class_0054bec0::Func_0054bf70(int a0)
{
    int v157;
    int v153;
    int v117;
    double v113;
    int v94;
    int v93;
    int v92;
    int v91;
    unsigned char v83;
    unsigned char v70;
    unsigned char v59;
    unsigned char v45;
    int v39;
    S256 v28;
    int v26;
    int v21;
    int v11;
    float v5;

    v11 = (int)strrchr((const char *)a0, 92);
    if (v11 != 0) {
        v11 = v11 + 1;
        v91 = *(int *)v11;
        v83 = 0;
    } else {
        v91 = *(int *)a0;
        v83 = 0;
    }
    _snprintf((char *)(int)&v28, 255, "d:\\workresource\\InputRecord\\%s_RlsBuild.paf", (int)&v91);
    *(char *)((char *)&v28 + 254) = 0;
    if (m_1a == 1) {
        Func_0054d930();
    }
    Func_0054d3c0();
    m_120 = ((V0_iiii *)g_781d90)->Call((int)&v28, 0xb00, 9);
    m_0 = ((V0_isii *)g_781d90)->Call("RecLog.txt", 0xb00, 4);
    if (m_120 == 0) {
        m_13 = 1;
        m_19 = 0;
        return;
    } else {
        m_19 = 1;
    }
    v39 = (int)strrchr((const char *)a0, 92);
    if (v39 != 0) {
        v39 = v39 + 1;
    } else {
        v39 = a0;
    }
    v21 = strlen((const char *)v39);
    v92 = m_120;
    ((V3_iii *)v92)->Call((int)&v21, K(4) * K(1));
    v94 = v21;
    v93 = m_120;
    ((V3_iii *)v93)->Call(v39, K(1) * v94);
    v5 = *(double *)(g_78bc20 + 0x150) * 1e+03f;
    v113 = *(double *)(g_78bc20 + 0x150);
    v5 = v113;
    v117 = m_120;
    ((V3_iii *)v117)->Call((int)&v5, K(4) * K(1));
    v157 = g_78bc20 + 0x190;
    v153 = m_120;
    ((V3_iii *)v153)->Call(v157, K(4) * K(1));
    m_18 = 1;
    Func_0054c570();
}

int Class_0054bec0::Func_0054c260(int a0)
{
    Func_0054bf70(a0);
    m_5 = 1;
    return ((Unk *)g_78bc20)->Func_004ffa40(a0, 0);
}

int Class_0054bec0::Func_0054c2a0()
{
    Func_0054d930();
    return ((Unk *)g_78bc20)->Func_004fa390();
}

int Class_0054bec0::Func_0054c570()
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

void Class_0054c690::Func_0054c690(int a0, unsigned char a1)
{
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S256 v21;
    S256 v11;
    S256 v5;

    _snprintf((char *)(int)&v11, 255, "d:\\workresource\\InputRecord\\%s_RlsSimRand.txt", a0);
    *(char *)((char *)&v11 + 254) = 0;
    _snprintf((char *)(int)&v21, 255, "d:\\workresource\\InputRecord\\%s_RlsScriptRand.txt", a0);
    *(char *)((char *)&v21 + 254) = 0;
    _snprintf((char *)(int)&v5, 255, "d:\\workresource\\InputRecord\\%s_RlsRenderRand.txt", a0);
    *(char *)((char *)&v5 + 254) = 0;
    if (a1) {
        v26 = ((V0_iiii *)g_781d90)->Call((int)&v11, 0x400, 9);
        g_793ef8 = v26;
        v28 = ((V0_iiii *)g_781d90)->Call((int)&v21, 0x400, 9);
        g_7952a8 = v28;
        v39 = ((V0_iiii *)g_781d90)->Call((int)&v5, 0x400, 9);
        g_7952a8 = v39;
        return;
    }
    v45 = ((V0_iiii *)g_781d90)->Call((int)&v11, 0xb00, 9);
    g_793ef4 = v45;
    v59 = ((V0_iiii *)g_781d90)->Call((int)&v21, 0xb00, 9);
    g_7952a4 = v59;
    v70 = ((V0_iiii *)g_781d90)->Call((int)&v5, 0xb00, 9);
    g_7952a4 = v70;
}

void Class_0054c850::Func_0054c850(int a0)
{
    int v26;
    S256 v21;
    int v11;
    int v5;

    v5 = (int)strrchr((const char *)a0, 47);
    if (v5 != 0) {
        v5 = v5 + 1;
    } else {
        v5 = a0;
    }
    (int)strncpy((char *)(int)&v21, (const char *)v5, 255);
    *(char *)((char *)&v21 + 254) = 0;
    v26 = (int)strchr((const char *)(int)&v21, 46);
    if (v26 != 0) {
        *(unsigned char *)v26 = 0;
    }
    Func_0054c900((int)&v21);
    ((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_005504a0(a0);
}

int Class_0054cb80::Func_0054cb80(int a0)
{
    Func_0054c900(a0);
    m_5 = 1;
    return ((Unk *)g_78bc20)->Func_004ffa40(a0, 0);
}

bool Class_0054cbc0::Func_0054cbc0()
{
    int v59;
    int v45;
    S248 v39;
    int v28;
    unsigned char v26;
    unsigned char v21;
    int v11;
    int v5;

    v45 = g_78bc20 + 0x9a34;
    v5 = ((Unk *)v45)->Func_005d05d0("Global");
    (int)strncpy((char *)(int)&v39, "self.saved = { }", 255);
    v26 = 0;
    v59 = g_78bc20 + 0x9a34;
    if (!((Unk *)v59)->Func_005d12b0(v5, "saved")) {
        ((Unk *)(g_78bc20 + 0x9a34))->Func_005cf250((int)&v39, v5, 0, 0);
    }
    (int)strncpy((char *)(int)&v39, "self.saved.MM = { }", 255);
    v26 = 0;
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005cf250((int)&v39, v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.NI = { }", 255);
    v26 = 0;
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005cf250((int)&v39, v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.AS = { }", 255);
    v26 = 0;
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005cf250((int)&v39, v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.BB = { }", 255);
    v26 = 0;
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005cf250((int)&v39, v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.MI = { }", 255);
    v26 = 0;
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005cf250((int)&v39, v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.MC = { }", 255);
    v26 = 0;
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005cf250((int)&v39, v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.TH = { }", 255);
    v26 = 0;
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005cf250((int)&v39, v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.CA = { }", 255);
    v26 = 0;
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005cf250((int)&v39, v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.SA = { }", 255);
    v26 = 0;
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005cf250((int)&v39, v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.SACU = { }", 255);
    v26 = 0;
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005cf250((int)&v39, v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.BV = { }", 255);
    v26 = 0;
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005cf250((int)&v39, v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.BVRB = { }", 255);
    v26 = 0;
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005cf250((int)&v39, v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.BVINSeen = 0", 255);
    v26 = 0;
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005cf250((int)&v39, v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.Global = { }", 255);
    v26 = 0;
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005cf250((int)&v39, v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.powers = { }", 255);
    v26 = 0;
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005cf250((int)&v39, v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.Inventory = { }", 255);
    v26 = 0;
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005cf250((int)&v39, v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.player.stats = { }", 255);
    v26 = 0;
    return ((Unk *)(g_78bc20 + 0x9a34))->Func_005cf250((int)&v39, v5, 0, 0);
}

void Class_0054bec0::Func_0054d080(int a0, unsigned char a1)
{
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    S248 v70;
    int v59;
    unsigned char v45;
    unsigned char v39;
    int v28;
    int v26;
    S256 v21;
    int v11;
    float v5;

    m_11 = a1;
    m_8 = m_8 + 1;
    (int)strncpy((char *)((int)this + 27), (const char *)a0, 255);
    if (m_19 == 1) {
        Func_0054d910();
    }
    Func_0054d3c0();
    _snprintf((char *)(int)&v70, 255, "d:\\%s", a0);
    v45 = 0;
    m_120 = ((V0_iiii *)g_781d90)->Call((int)&v70, 0x400, 9);
    if (m_120 == 0) {
        _snprintf((char *)(int)&v70, 255, "d:\\workresource\\InputRecord\\%s_Build_%04i.paf", a0, g_70a810);
        v45 = 0;
        m_120 = ((V0_iiii *)g_781d90)->Call((int)&v70, 0x400, 9);
    }
    if (m_120 == 0) {
        return;
    } else {
        m_1a = 1;
    }
    v26 = 0;
    v83 = m_120;
    ((V2_iii *)v83)->Call((int)&v26, K(4) * K(1));
    v92 = v26;
    v91 = m_120;
    ((V2_iii *)v91)->Call((int)&v21, K(1) * v92);
    ((unsigned char *)&v21)[v26] = 0;
    v5 = 0.0f;
    v93 = m_120;
    ((V2_iii *)v93)->Call((int)&v5, K(4) * K(1));
    v113 = g_78bc20 + 0x190;
    v94 = m_120;
    ((V2_iii *)v94)->Call(v113, K(4) * K(1));
    m_5 = 0;
    m_17 = 0;
    if (strcmp((const char *)(&v21), (const char *)("NONE")) != 0) {
        m_5 = 1;
        m_17 = 1;
        ((Unk *)g_78bc20)->Func_004ffa40((int)&v21, 0);
    }
    Func_0054c570();
}

void Class_0054bec0::Func_0054d3c0()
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

void Class_0054d820::Func_0054d820(unsigned char a0)
{
    int v21;
    int v11;
    int v5;

    return;
    v5 = 0;
    if (a0) {
        v5 = 1;
        v11 = m_120;
        ((V3_iii *)v11)->Call((int)&v5, K(4) * K(1));
        return;
    }
    v21 = m_120;
    ((V3_iii *)v21)->Call((int)&v5, K(4) * K(1));
}

unsigned char Class_0054d8a0::Func_0054d8a0()
{
    int v21;
    unsigned char v11;
    int v5;

    return 0;
    v11 = 0;
    v5 = 0;
    v21 = m_120;
    ((V2_iii *)v21)->Call((int)&v5, K(4) * K(1));
    if (v5 != 1 && v5 != 0) {
        v5 = 0;
    }
    v11 = v5 != 0;
    return v11;
}

void Class_0054bec0::Func_0054d910()
{
    m_14 = 1;
}

void Class_0054bec0::Func_0054d930()
{
    m_15 = 1;
}

void Class_0054d950::Func_0054d950(int a0, int a1)
{
    int v5;

    if (m_120 == 0) {
        return;
    }
    v5 = m_120;
    ((V3_iii *)v5)->Call(a0, K(1) * a1);
}

void Class_0054d9a0::Func_0054d9a0(int a0, int a1)
{
    int v5;

    if (m_120 == 0) {
        return;
    }
    v5 = m_120;
    ((V2_iii *)v5)->Call(a0, K(1) * a1);
}

int Class_0054d9f0::Func_0054d9f0()
{
    int v39;
    int v28;
    S12 v26;
    int v21;
    int v11;
    S12 v5;

    v21 = 3;
    v11 = (int)this + 20;
    while ((v21 = v21 - 1) >= 0) {
        ((Unk *)v11)->Func_0054db60();
        v11 = v11 + 0x1724;
    }
    v28 = (int)this + 0x4680;
    ((Unk *)v28)->Func_006a5030(1);  // ContextListBase::ContextListBase
    ((Unk *)((int)this + 0x4698))->Func_00484550(0, 0);
    v39 = (int)this + 0x46a4;
    *(int *)v39 = 0;
    *(int *)(v39 + 4) = 0;
    m_0 = 0;
    m_46b0 = 0;
    m_47c0 = 0;
    m_47b8 = 0;
    m_47c4 = 0;
    m_47bc = 0;
    m_47b4 = 0;
    m_47b4 = m_47b4 + 8;
    m_47b4 = m_47b4 + 10;
    m_47b4 = m_47b4 + 4;
    m_47b4 = m_47b4 + 28;
    m_47b4 = m_47b4 + 0x2000;
    m_46b2 = 0;
    m_4 = 7;
    m_47c8 = 0;
    m_c = 0;
    return (int)this;
}

int Class_0054db60::Func_0054db60()
{
    S8 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = (int)this + 12;
    ((Unk *)v5)->Func_0054dc30();
    v21 = 7;
    v11 = (int)this + 0x231;
    while ((v21 = v21 - 1) >= 0) {
        *(unsigned char *)(v11 + 1) = 0;
        *(unsigned char *)(v11 + 0x1f5) = 0;
        *(unsigned char *)v11 = 0;
        v11 = v11 + 0x2f4;
    }
    v26 = (int)this + 0x16e0;
    ((Unk *)v26)->Func_0040af40(26, 0);
    v28 = (int)this + 0x16ec;
    ((Unk *)v28)->Func_0040af40(26, 0);
    ((Unk *)((int)this + 0x16fc))->Func_00518680("Global");
    ((Unk *)((int)this + 0x1710))->Func_005187c0("Input");
    Func_0054dca0();
    return (int)this;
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

void Class_0054dd60::Func_0054dd60()
{
    int v39;
    int v28;
    int v26;
    S60 v21;
    int v11;
    S32 v5;

    v11 = (int)this + 0x4698;
    ((Unk *)v11)->Func_00485280();
    ((Unk *)v11)->Func_00408960(0, 0);
    ((Unk *)((int)this + 0x4680))->Func_006a50e0();  // ContextListBase::~ContextListBase
    v39 = 3;
    v28 = (int)this + 20;
    v28 = K(0x1724) * v39 + v28;
    while ((v39 = v39 - 1) >= 0) {
        v28 = v28 - 0x1724;
        ((Unk *)v28)->Func_0054dde0();
    }
}

int Class_0054dde0::Func_0054dde0()
{
    S52 v11;
    S60 v5;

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

bool Class_0054df20::Func_0054dff0(int a0)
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
    v5 = (int)&((S5924 *)((int)this + 20))[m_c];
    if (v5 == 0) {
        return false;
    }
    *(unsigned char *)(a0 + 0x1f5) = 0;
    *(unsigned char *)a0 = 0;
    *(int *)((int)this + m_c * 0x1724 + 24) = *(int *)((int)this + m_c * 0x1724 + 24) - 1;
    m_46ac = m_46ac - 1;
    v21 = 0;
    for (; v21 < 7; v21 = v21 + 1) {
        if ((int)&((S756 *)(v5 + 0x231))[v21] == a0) {
            *(unsigned char *)(v5 + v21 + 40) = 0;
        }
    }
    Func_00551900(m_c, 0);
    return true;
}

void Class_0054e100::Func_0054e100(int a0, int a1)
{
}

int Class_0054e110::Func_0054e110(int a0, int a1, int a2, int a3)
{
    S8 v39;
    S60 v28;
    int v26;
    S8 v21;
    int v11;
    int v5;

    ((Unk *)&v21)->Func_0040af40(26, 0);
    ((Unk *)&v21)->Func_0040ba30(a1, -1);
    v26 = v11;
    ((Unk *)a0)->Func_00426da0(v26);
    *(unsigned char *)(a1 + a2 - 1) = 0;
    v5 = strlen((const char *)a1);
    if (*(int *)a3 != -1) {
        Func_00553dc0(*(int *)a3, a1, v5);
    }
    ((Unk *)&v21)->Func_0040afb0();
    return ((Unk *)&v21)->Func_00408960(0, 0);
}

int Func_0054e1c0(int a0)
{
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S504 v21;
    int v11;
    int v5;

    v5 = (unsigned int)*(int *)a0 >> 5 & 0x7ffffff;
    v26 = 0;
    v39 = a0;
    v28 = 0;
    for (; Bool((int)((unsigned int)v28 < ((unsigned int)*(int *)v39 >> 5 & 0x7ffffff))); v28 = v28 + 1) {
        v59 = v28 * 12 + *(int *)(v39 + 8);
        v70 = *(int *)(v59 + 8);
        (int)strncpy((char *)(int)&v21, (const char *)v70, 0x1f4);
        *(char *)((char *)&v21 + 499) = 0;
        v45 = strlen((const char *)(int)&v21);
        v26 = v26 + v45;
    }
    return v26;
}

bool Class_0054df20::Func_0054e2f0(int a0, int a1, int a2, int a3, int a4)
{
    S56 v153;
    int v117;
    int v113;
    S248 v94;
    int v93;
    unsigned char v92;
    unsigned char v91;
    S8 v83;
    int v70;
    S12 v59;
    int v45;
    int v39;
    S496 v28;
    unsigned char v26;
    int v21;
    unsigned char v11;
    int v5;

    v11 = 1;
    v5 = 0;
    if (*(unsigned char *)(g_78bc20 + 0x9576)) {
        v5 = 1;
    }
    if (K(0)) {
        return false;
    } else {
        if (!((V21_biiiiii *)g_78bc20)->Call(a0, 3, 0, a1, a2, 1)) {
            if (!Func_00553d60(a3, 0)) {
                Func_005538c0(a3);
                *(int *)a4 = a3;
                return false;
            } else {
                if (!((V21_biiiiii *)g_78bc20)->Call(a0, 1, v5, a1, a2, 1)) {
                    *(int *)a4 = 0;
                    return false;
                }
            }
        } else {
            (int)strncpy((char *)(int)&v94, (const char *)a0, 255);
            v92 = 0;
            v45 = (int)strchr((const char *)(int)&v94, 58);
            if (v45 != 0) {
                *(unsigned char *)v45 = 46;
            }
            _snprintf((char *)(int)&v28, 0x1f4, "%s%s", a1, (int)&v94);
            v26 = 0;
            ((Unk *)&v83)->Func_0040af40(26, 0);
            ((Unk *)&v83)->Func_0040ba30(a0, -1);
            Func_00554650((int)&v83, 58, 46);
            ((Unk *)&v59)->Func_0040af40(26, 0);
            ((Unk *)&v59)->Func_0040ba30(a1, -1);
            v117 = v70;
            Func_005544e0((int)&v59, v117);
            ((Unk *)&v59)->Func_0040afb0();
            ((Unk *)&v59)->Func_00408960(0, 0);
            ((Unk *)&v83)->Func_0040afb0();
            ((Unk *)&v83)->Func_00408960(0, 0);
            v39 = 0;
            v113 = ((V0_iiii *)g_781d90)->Call((int)&v28, 0x400, 7);
            if (v113 == 0) {
                return false;
            }
            v39 = ((V5_i *)v113)->Call();
            v39 = v39 + 0x2000;
            ((V1_i *)v113)->Call();
            if (a3 > v39 && !Func_00553d60(a3 - v39, 0)) {
                Func_005538c0(a3 - v39);
                *(int *)a4 = a3;
                return false;
            }
        }
    }
    return true;
}

void Class_0054df20::Func_0054e5d0()
{
    Func_0054dff0(AtN<756>((int)&((S5924 *)((int)this + 20))[m_c] + 0x231, K(0)));
}

int Class_0054df20::Func_0054f570(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v26 = (int)&((S5924 *)((int)this + 20))[m_c];
    v21 = (int)&((S756 *)(v26 + 0x231))[a0];
    v11 = ((V0_iiii *)g_781d90)->Call(v21 + 1, 0x400, 9);
    if (v11 != 0) {
        v5 = ((V5_i *)v11)->Call() + v5;
        ((V1_i *)v11)->Call();
    }
    return v5;
}

void Class_0054e110::Func_0054f600(int a0, int a1)
{
    int v227;
    int v223;
    int v198;
    int v194;
    int v190;
    int v148;
    int v144;
    int v140;
    int v106;
    int v102;
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    S8 v83;
    S12 v70;
    int v59;
    int v45;
    int v39;
    S592 v28;
    int v26;
    unsigned char v21;
    int v11;
    int v5;

    v92 = ((Unk *)*(int *)(g_78bc20 + 0x8c64))->Func_00654030("InGameMenu");
    if (v92 == 0) {
        return;
    }
    v45 = *(int *)(v92 + 0x188);
    if (v45 == 0) {
        return;
    }
    v5 = v45 + 32;
    v59 = 0;
    (int)strncpy((char *)(int)&v70, "scrap\n", 10);
    *(char *)((char *)&v70 + 9) = 0;
    v91 = strlen((const char *)(int)&v70);
    Func_0054e110(a0, (int)&v70, v91, a1);
    v39 = 0;
    v94 = v5;
    v93 = 0;
    for (; Bool((int)((unsigned int)v93 < ((unsigned int)*(int *)v94 >> 5 & 0x7ffffff))); v93 = v93 + 1) {
        v39 = v39 + 1;
        v19 = v93 * 0x230 + *(int *)(v94 + 8);
        v39 = ((unsigned int)*(int *)(v19 + 0x208) >> 5 & 0x7ffffff) + v39;
        v24 = v93 * 0x230 + *(int *)(v94 + 8);
        v39 = ((unsigned int)*(int *)(v24 + 0x214) >> 5 & 0x7ffffff) + v39;
        v34 = v93 * 0x230 + *(int *)(v94 + 8);
        v39 = ((unsigned int)*(int *)(v34 + 0x220) >> 5 & 0x7ffffff) + v39;
    }
    _snprintf((char *)(int)&v83, 5, "%d\n", v39);
    *(char *)((char *)&v83 + 4) = 0;
    v91 = strlen((const char *)(int)&v83);
    Func_0054e110(a0, (int)&v83, v91, a1);
    if (v39 == 0) {
        return;
    }
    v117 = v5;
    v113 = 0;
    for (; Bool((int)((unsigned int)v113 < ((unsigned int)*(int *)v117 >> 5 & 0x7ffffff))); v113 = v113 + 1) {
        v38 = v113 * 0x230 + *(int *)(v117 + 8);
        v43 = v113 * 0x230 + *(int *)(v117 + 8);
        _snprintf((char *)(int)&v28, 0x258, "env%s%s%s%s%s%s\n", g_7808f4, *(int *)(v117 + 8) + v113 * 0x230 + 10, g_7808f4, v43 + 0x109, g_7808f4, v38);
        v21 = 0;
        v91 = strlen((const char *)(int)&v28);
        Func_0054e110(a0, (int)&v28, v91, a1);
        v153 = 0;
        for (; v80 = v113 * 0x230 + *(int *)(v117 + 8), (unsigned int)v153 < ((unsigned int)*(int *)(v80 + 0x208) >> 5 & 0x7ffffff); v153 = v153 + 1) {
            v85 = v113 * 0x230 + *(int *)(v117 + 8);
            v96 = v113 * 0x230 + *(int *)(v117 + 8);
            v102 = v153 * 0x208 + *(int *)(v96 + 0x210);
            v106 = v113 * 0x230 + *(int *)(v117 + 8);
            _snprintf((char *)(int)&v28, 0x258, "vault%s%s%s%s%s%s\n", g_7808f4, *(int *)(v106 + 0x210) + v153 * 0x208 + 4, g_7808f4, v102 + 0x103, g_7808f4, v85);
            v21 = 0;
            v91 = strlen((const char *)(int)&v28);
            Func_0054e110(a0, (int)&v28, v91, a1);
        }
        v157 = 0;
        for (; v140 = v113 * 0x230 + *(int *)(v117 + 8), (unsigned int)v157 < ((unsigned int)*(int *)(v140 + 0x214) >> 5 & 0x7ffffff); v157 = v157 + 1) {
            v144 = v113 * 0x230 + *(int *)(v117 + 8);
            v148 = v113 * 0x230 + *(int *)(v117 + 8);
            v190 = v157 * 0x208 + *(int *)(v148 + 0x21c);
            v194 = v113 * 0x230 + *(int *)(v117 + 8);
            _snprintf((char *)(int)&v28, 0x258, "concept%s%s%s%s%s%s\n", g_7808f4, *(int *)(v194 + 0x21c) + v157 * 0x208 + 4, g_7808f4, v190 + 0x103, g_7808f4, v144);
            v21 = 0;
            v91 = strlen((const char *)(int)&v28);
            Func_0054e110(a0, (int)&v28, v91, a1);
        }
        v8 = 0;
        for (; v198 = v113 * 0x230 + *(int *)(v117 + 8), (unsigned int)v8 < ((unsigned int)*(int *)(v198 + 0x220) >> 5 & 0x7ffffff); v8 = v8 + 1) {
            v223 = v113 * 0x230 + *(int *)(v117 + 8);
            v227 = v113 * 0x230 + *(int *)(v117 + 8);
            _snprintf((char *)(int)&v28, 0x258, "movie%s%s%s%s\n", g_7808f4, *(int *)(v227 + 0x228) + v8 * 0x201 + 0x102, g_7808f4, v223);
            v21 = 0;
            v91 = strlen((const char *)(int)&v28);
            Func_0054e110(a0, (int)&v28, v91, a1);
        }
    }
}

void Class_0054e110::Func_0054fee0(int a0, int a1)
{
    int v8;
    int v157;
    int v153;
    S12 v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    S504 v83;
    S256 v70;
    int v59;
    S8 v45;
    int v39;
    S16 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = ((Unk *)*(int *)(g_78bc20 + 0x8c64))->Func_00654030("InGameMenu");
    if (v5 == 0) {
        return;
    }
    v113 = *(int *)(v5 + 0x184);
    v11 = ((Unk *)v113)->Func_00636fb0();
    _snprintf((char *)(int)&v45, 5, "%d\n", v11);
    *(char *)((char *)&v45 + 4) = 0;
    v39 = strlen((const char *)(int)&v45);
    Func_0054e110(a0, (int)&v45, v39, a1);
    ((Unk *)&v28)->Func_006a5030(1);  // ContextListBase::ContextListBase
    v153 = *(int *)(v5 + 0x184);
    ((Unk *)v153)->Func_00636080((int)&v28);
    v157 = v26;
    v91 = v157;
    while (v91 != 0) {
        v8 = v91;
        v91 = *(int *)v91;
        v94 = *(int *)(v8 + 8);
        (*(unsigned char *)&v70) = 0;
        *(char *)((char *)&v70 + 254) = 0;
        v92 = (int)strchr((const char *)(int)&v70, 10);
        while (v92 != 0) {
            *(unsigned char *)v92 = 32;
            v92 = (int)strchr((const char *)v92, 10);
        }
        v93 = (int)(*(unsigned char *)(v94 + 253) != 0);
        _snprintf((char *)(int)&v83, 0x1f4, "%s%s%s%s%d%s%s\n", v94 + 254, g_7808f4, v94 + 52, g_7808f4, v93, g_7808f4, (int)&v70);
        *(char *)((char *)&v83 + 499) = 0;
        v39 = strlen((const char *)(int)&v83);
        Func_0054e110(a0, (int)&v83, v39, a1);
    }
    ((Unk *)&v28)->Func_006a50e0();  // ContextListBase::~ContextListBase
}
