// First pass, functions 0x004f0000 to 0x004fffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S60 { int m[15]; };
struct S5924 { int m[1481]; };

// globals, named after their address
extern char g_70a4e4_c;
extern char g_70abbc_c;
extern char g_782f4c_c;
extern char g_7878a4_c;
extern char g_7878a5_c;
extern char g_7878a6_c;
extern char g_791490_c;
extern char g_79155c_c;
extern char g_7933e0_c;
extern float g_708a28_f;
extern int g_77f4b8_a[];
extern int g_77f560_a[];
extern int g_77f5e0;
extern int g_77f5e4;
extern int g_77f5e8;
extern int g_77f5ec;
extern int g_77f5f0;
extern int g_77f5f4;
extern int g_77f5f8;
extern int g_77f5fc;
extern int g_77f600;
extern int g_77f628;
extern int g_77f62c;
extern int g_77f630;
extern int g_77f634;
extern int g_77f638;
extern int g_783a30;
extern int g_787868;
extern int g_78787c;
extern int g_787880;
extern int g_787884;
extern int g_787888;
extern int g_78788c;
extern int g_787890;
extern int g_787894;
extern int g_787898;
extern int g_78bbe8;
extern int g_78bbec;
extern int g_78bc10;
extern int g_78bc14;
extern int g_78bc20;
extern int g_78cd9c;
extern int g_78cda0;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct X0_is {
    virtual int __cdecl Call(const char *);
};
struct X0_isd {
    virtual int __cdecl Call(const char *, double);
};
struct X0_isi {
    virtual int __cdecl Call(const char *, int);
};
struct X0_isii {
    virtual int __cdecl Call(const char *, int, int);
};
struct X1_iisd {
    virtual void v0();
    virtual int __cdecl Call(int, const char *, double);
};
struct X1_iisi {
    virtual void v0();
    virtual int __cdecl Call(int, const char *, int);
};
struct V2_ii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int);
};
struct V6_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual bool Call();
};
struct V6_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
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
struct V22_i {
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
    virtual int Call();
};
struct V30_ii {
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
    virtual int Call(int);
};
struct V39_iff {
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
    virtual int Call(float, float);
};
struct V40_iff {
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
    virtual int Call(float, float);
};
struct V41_iff {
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
    virtual int Call(float, float);
};
struct V42_iff {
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
    virtual int Call(float, float);
};

extern "C" __declspec(dllimport) int __stdcall EnterCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall GetUserDefaultUILanguage();
extern "C" __declspec(dllimport) int __stdcall GetVersionExA(int);
extern "C" __declspec(dllimport) int __stdcall LeaveCriticalSection(int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040af40(int, int);
    int Func_0040ba30(const char *, int);
    int Func_00413970();
    int Func_00418e20();
    int Func_00418e30();
    int Func_00418e80();
    int Func_00418e90();
    int Func_0041d390();
    unsigned char Func_0041f070(int, int);
    int Func_0041f5a0(int);
    int Func_0041f6b0(int, int);
    unsigned char Func_004218e0(const char *, int);
    int Func_00427120();
    int Func_004297f0();
    int Func_0042efd0();
    int Func_004458e0(int, int);
    int Func_00446330();
    int Func_00455320(int);
    int Func_0045a480(int, int);
    int Func_0046df00(int, int);
    int Func_00476320();
    int Func_00479470();
    int Func_0047d510(int, int);
    int Func_0047d930();
    int Func_0047ea40();
    int Func_0047f320();
    int Func_0047fcc0(const char *, int, int);
    int Func_00481920(int, int);
    int Func_00481b60(int, int);
    bool Func_00483320(int, int);
    int Func_00483680();
    int Func_00484550(int, int);
    int Func_0048a2d0();
    int Func_004add80();
    int Func_004addf0();
    int Func_004cada0(int);
    int Func_004e5d70();
    bool Func_004e5ec0(int);
    bool Func_004e5f90();
    int Func_004ea720();
    int Func_004eaad0();
    void Func_004f0470(int);
    int Func_004f05d0(int);
    void Func_004f0bb0(int);
    int Func_004f1880(int);
    int Func_004f18c0(int);
    float Func_004f21e0(int);
    void Func_004f2370(int);
    int Func_004f24b0(int, int, int, int);
    void Func_004f2770(int);
    int Func_004f27a0();
    void Func_004f27d0();
    void Func_004f27e0(int);
    int Func_004f2f40();
    int Func_004f2f50(int);
    void Func_004f2f80();
    void Func_004f2fb0();
    void Func_004f3060();
    int Func_004f32b0();
    bool Func_004f32f0(int);
    void Func_004f3450();
    void Func_004f3460();
    int Func_004f3f20(int);
    int Func_004f4e30(int);
    int Func_004f52e0();
    bool Func_004f6a50();
    int Func_004f6a90();
    int Func_004f6af0(int);
    void Func_004f6b50();
    int Func_004f7d60();
    int Func_004f8f60();
    int Func_004fa0f0(int);
    void Func_004fa120(int);
    int Func_004fa170(int);
    void Func_004fa190(int);
    int Func_004fa240(int);
    int Func_004fa2e0();
    int Func_004fa390();
    void Func_004fa3d0(int, int);
    void Func_004fa400(int, int);
    void Func_004fa440(int, int);
    int Func_004fa490(int, int);
    int Func_004fa560(int);
    int Func_004fa580(int);
    int Func_004fa5a0();
    void Func_004fa5c0(int);
    void Func_004faca0();
    void Func_004facd0();
    int Func_004faf20();
    void Func_004faf30();
    void Func_004faf40();
    void Func_004fb260();
    int Func_004fb2d0();
    void Func_004fb380();
    void Func_004fb3d0();
    void Func_004fbd30();
    bool Func_004fecd0();
    unsigned char Func_004feda0();
    int Func_004ff1b0(int);
    void Func_004ff560();
    int Func_004ff9c0();
    bool Func_004ffa00();
    void Func_004ffa40(int, unsigned char);
    int Func_004ffa90(int);
    unsigned char Func_004ffc00(int, int);
    void Func_004ffca0(int, unsigned char);
    int Func_00503490(int, int, int, int, int);
    int Func_00503870();
    int Func_005065b0(int);
    int Func_00506610();
    int Func_00506710();
    int Func_00507000(int, int);
    int Func_005070f0(int, int);
    int Func_00507160(int);
    int Func_005071b0();
    bool Func_00507320(int, int, int);
    bool Func_00507420(int, int, int);
    bool Func_005074c0(int, int, int);
    int Func_00508260();
    int Func_0050d000();
    int Func_0050e550(int);
    int Func_0050fe80(int, int);
    int Func_00510840();
    int Func_005123d0();
    int Func_00513400();
    int Func_00513c30();
    int Func_00514890(int, float);
    int Func_00515610();
    int Func_00516140();
    int Func_00516230();
    int Func_005163b0(int, int, int, int, int, int, float, int, int);
    int Func_005178f0();
    int Func_00517b80();
    bool Func_00517cf0();
    int Func_005196f0(const char *);
    int Func_00519820(const char *);
    bool Func_0051a260();
    bool Func_0051a390();
    bool Func_0051a8e0();
    bool Func_0051aaf0();
    int Func_005caf30();
    unsigned char Func_005cb440(const char *, int);
    int Func_005cbb70();
    bool Func_005cd2c0(int, int);
    int Func_005d05d0(const char *);
    int Func_005d9980();
    unsigned char Func_005dbff0(int);
    int Func_0061bbf0();
    int Func_00653600(int);
    int Func_00653df0(const char *);
    bool Func_0067e5e0();
    int Func_0067e630();
    int Func_0067e6b0();
    int Func_0067e6c0(int);
    int Func_0067f770();
    int Func_0067f980(int, int, int, int, float);
    int Func_006846c0(int, int, int, int, int, int);
    int Func_00685200(int, int);
    int Func_006a5030(int);
    int Func_006a71d0();
    float Func_006a75a0();
    int Func_006ae750();
};

int Func_00403600(float);
int Func_004053e0(float);
int Func_00405c20();
int Func_0041f450(int, int);
bool Func_00454b10();
int Func_004f2230(int, float, float);
int Func_004f23d0(int);
void Func_004f2420(int, int, int);
void Func_004f2470(int, int, int, int);
bool Func_004f3f90();
float Func_004f6c80(float, float);
int Func_004f8f00();
void Func_004fb230();
int Func_00503670(int, int, int, int, const char *, double);
int Func_00505b00(int, int, const char *, int);
unsigned char Func_00534680();
unsigned char Func_005ceb20(int, const char *, int);
unsigned char Func_005cec10(int, const char *, const char *, int, int, int);
int Func_00682970(int, float, float, float);
int Func_006ed06e(int, int, int);

class Class_00407c90 : public Unk {
public:
    int Func_004f6a90();
    int Func_004f6af0(int a0);

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_004cada0 : public Unk {
public:
    void Func_004f6b50();

    int m_0;
};

class Class_004eb470 : public Unk {
public:
    void Func_004f0470(int a0);
    int Func_004f05d0(int a0);
    void Func_004f0bb0(int a0);
    int Func_004f1880(int a0);
    int Func_004f18c0(int a0);
    void Func_004f2370(int a0);

    char pad0[0x1c];
    int m_1c;
    int m_20;
    char pad24[0x128];
    float m_14c;
    char pad150[0x64];
    int m_1b4;
    char pad1b8[0x81fc];
    int m_83b4;
    char pad83b8[0xc78];
    int m_9030;
};

class Class_004f21e0 : public Unk {
public:
    float Func_004f21e0(int a0);
};

class Class_004f24b0 : public Unk {
public:
    int Func_004f24b0(int a0, int a1, int a2, int a3);

    int m_0;
};

class Class_004f27a0 : public Unk {
public:
    int Func_004f27a0();

    int m_0;
    int m_4;
};

class Class_004f27d0 : public Unk {
public:
    void Func_004f27d0();
};

class Class_004f27e0 : public Unk {
public:
    void Func_004f27e0(int a0);
};

class Class_004f3060 : public Unk {
public:
    void Func_004f3060();

    char pad0[0x230];
    unsigned char m_230;
    unsigned char m_231;
    unsigned char m_232;
    char pad233[0x9];
    float m_23c;
    float m_240;
    int m_244;
    char pad248[0x30];
    int m_278;
    int m_27c;
    int m_280;
    int m_284;
    int m_288;
    int m_28c;
    int m_290;
    int m_294;
    int m_298;
    int m_29c;
    int m_2a0;
};

class Class_004f32b0 : public Unk {
public:
    int Func_004f32b0();

    int m_0;
    char pad4[0x22c];
    unsigned char m_230;
    unsigned char m_231;
    unsigned char m_232;
};

class Class_004f3450 : public Unk {
public:
    void Func_004f3450();
};

class Class_004f3460 : public Unk {
public:
    void Func_004f3460();

    char pad0[0x240];
    float m_240;
    char pad244[0x8];
    float m_24c;
};

class Class_004f3f20 : public Unk {
public:
    int Func_004f3f20(int a0);
};

class Class_004f4e30 : public Unk {
public:
    int Func_004f4e30(int a0);

    char pad0[0x258];
    int m_258;
    int m_25c;
    char pad260[0x14];
    float m_274;
    char pad278[0x2c];
    float m_2a4;
    float m_2a8;
};

class Class_004f7d60 : public Unk {
public:
    int Func_004f7d60();

    unsigned char m_0;
    unsigned char m_1;
    unsigned char m_2;
    unsigned char m_3;
    unsigned char m_4;
    unsigned char m_5;
    unsigned char m_6;
    unsigned char m_7;
    unsigned char m_8;
    unsigned char m_9;
    unsigned char m_a;
    unsigned char m_b;
    unsigned char m_c;
    unsigned char m_d;
    unsigned char m_e;
    unsigned char m_f;
    unsigned char m_10;
    unsigned char m_11;
    unsigned char m_12;
    unsigned char m_13;
};

class Class_004f8f60 : public Unk {
public:
    int Func_004f8f60();
    void Func_004fa120(int a0);

    int m_0;
    char pad4[0xc];
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    char pad2c[0x11c];
    float m_148;
    char pad14c[0x4];
    double m_150;
    double m_158;
    double m_160;
    char pad168[0x28];
    int m_190;
    int m_194;
    int m_198;
    int m_19c;
    char pad1a0[0x3c];
    int m_1dc;
    int m_1e0;
    int m_1e4;
    char pad1e8[0x1c];
    unsigned char m_204;
    unsigned char m_205;
    unsigned char m_206;
    unsigned char m_207;
    unsigned char m_208;
    unsigned char m_209;
    unsigned char m_20a;
    char pad20b[0x1d];
    int m_228;
    int m_22c;
    int m_230;
    unsigned char m_234;
    char pad235[0x3];
    int m_238;
    int m_23c;
    char pad240[0xec];
    float m_32c;
    float m_330;
    int m_334;
    int m_338;
    int m_33c;
    int m_340;
    int m_344;
    int m_348;
    int m_34c;
    int m_350;
    int m_354;
    int m_358;
    int m_35c;
    char pad360[0x7c50];
    int m_7fb0;
    int m_7fb4;
    int m_7fb8;
    char pad7fbc[0xc];
    int m_7fc8;
    int m_7fcc;
    char pad7fd0[0x8];
    int m_7fd8;
    char pad7fdc[0xc];
    int m_7fe8;
    char pad7fec[0xc];
    int m_7ff8;
    int m_7ffc;
    char pad8000[0xc];
    int m_800c;
    char pad8010[0x8];
    int m_8018;
    int m_801c;
    int m_8020;
    int m_8024;
    int m_8028;
    int m_802c;
    int m_8030;
    int m_8034;
    int m_8038;
    int m_803c;
    int m_8040;
    int m_8044;
    int m_8048;
    int m_804c;
    int m_8050;
    int m_8054;
    int m_8058;
    int m_805c;
    int m_8060;
    int m_8064;
    int m_8068;
    int m_806c;
    int m_8070;
    int m_8074;
    int m_8078;
    int m_807c;
    int m_8080;
    int m_8084;
    int m_8088;
    int m_808c;
    int m_8090;
    int m_8094;
    int m_8098;
    char pad809c[0x8];
    int m_80a4;
    int m_80a8;
    char pad80ac[0x4];
    int m_80b0;
    int m_80b4;
    int m_80b8;
    int m_80bc;
    int m_80c0;
    char pad80c4[0x68];
    int m_812c;
    int m_8130;
    int m_8134;
    char pad8138[0x4];
    int m_813c;
    int m_8140;
    int m_8144;
    int m_8148;
    int m_814c;
    int m_8150;
    int m_8154;
    char pad8158[0x10];
    int m_8168;
    char pad816c[0x20];
    int m_818c;
    int m_8190;
    char pad8194[0xc];
    unsigned char m_81a0;
    char pad81a1[0x3];
    int m_81a4;
    int m_81a8;
    int m_81ac;
    int m_81b0;
    int m_81b4;
    int m_81b8;
    char pad81bc[0x78];
    int m_8234;
    int m_8238;
    int m_823c;
    int m_8240;
    char pad8244[0x150];
    unsigned char m_8394;
    char pad8395[0xf];
    int m_83a4;
    int m_83a8;
    int m_83ac;
    int m_83b0;
    char pad83b4[0xa8];
    float m_845c;
    unsigned char m_8460;
    unsigned char m_8461;
    unsigned char m_8462;
    unsigned char m_8463;
    unsigned char m_8464;
    char pad8465[0x3];
    int m_8468;
    int m_846c;
    int m_8470;
    unsigned char m_8474;
    unsigned char m_8475;
    unsigned char m_8476;
    char pad8477[0x19];
    unsigned char m_8490;
    unsigned char m_8491;
    unsigned char m_8492;
    char pad8493[0x1];
    int m_8494;
    int m_8498;
    char pad849c[0x400];
    int m_889c;
    char pad88a0[0x24];
    int m_88c4;
    int m_88c8;
    int m_88cc;
    int m_88d0;
    int m_88d4;
    int m_88d8;
    int m_88dc;
    int m_88e0;
    int m_88e4;
    char pad88e8[0x4];
    int m_88ec;
    int m_88f0;
    int m_88f4;
    int m_88f8;
    int m_88fc;
    char pad8900[0x2c];
    int m_892c;
    char pad8930[0x334];
    int m_8c64;
    char pad8c68[0x4];
    int m_8c6c;
    int m_8c70;
    char pad8c74[0x8];
    int m_8c7c;
    int m_8c80;
    int m_8c84;
    int m_8c88;
    int m_8c8c;
    int m_8c90;
    int m_8c94;
    char pad8c98[0x308];
    int m_8fa0;
    char pad8fa4[0x78];
    int m_901c;
    int m_9020;
    char pad9024[0xc];
    int m_9030;
    unsigned char m_9034;
    unsigned char m_9035;
    unsigned char m_9036;
    char pad9037[0x1];
    float m_9038;
    float m_903c;
    char pad9040[0x52d];
    unsigned char m_956d;
    char pad956e[0x2];
    int m_9570;
    char pad9574[0x31c];
    int m_9890;
    char pad9894[0x4];
    unsigned short m_9898;
    unsigned char m_989a;
    char pad989b[0x31];
    unsigned char m_98cc;
    char pad98cd[0x31];
    unsigned char m_98fe;
    unsigned char m_98ff;
    unsigned char m_9900;
    char pad9901[0x413];
    unsigned char m_9d14;
    char pad9d15[0x7];
    int m_9d1c;
    int m_9d20;
    char pad9d24[0x94];
    int m_9db8;
    char pad9dbc[0x30];
    float m_9dec;
    char pad9df0[0xc];
    int m_9dfc;
    float m_9e00;
    int m_9e04;
};

class Class_004fa170 : public Unk {
public:
    int Func_004fa170(int a0);
};

class Class_004fa190 : public Unk {
public:
    void Func_004fa190(int a0);

    char pad0[0x9590];
    int m_9590;
};

class Class_004fa240 : public Unk {
public:
    int Func_004fa240(int a0);

    char pad0[0x959c];
    int m_959c;
};

class Class_004fa2e0 : public Unk {
public:
    int Func_004fa2e0();

    char pad0[0x8c64];
    int m_8c64;
    char pad8c68[0x90e];
    unsigned char m_9576;
    unsigned char m_9577;
    unsigned char m_9578;
    char pad9579[0xa];
    unsigned char m_9583;
};

class Class_004fa390 : public Unk {
public:
    int Func_004fa390();

    char pad0[0x98ff];
    unsigned char m_98ff;
};

class Class_004fa3d0 : public Unk {
public:
    void Func_004fa3d0(int a0, int a1);
    void Func_004fa400(int a0, int a1);
    void Func_004fa440(int a0, int a1);
    int Func_004fa560(int a0);

    char pad0[0x8c8c];
    int m_8c8c;
};

class Class_004fa580 : public Unk {
public:
    int Func_004fa580(int a0);
};

class Class_004fa5a0 : public Unk {
public:
    int Func_004fa5a0();
};

class Class_004faca0 : public Unk {
public:
    void Func_004faca0();
    void Func_004facd0();
    int Func_004faf20();
    void Func_004faf30();
    void Func_004faf40();

    char pad0[0xba];
    unsigned char m_ba;
    char padbb[0xdd];
    int m_198;
    char pad19c[0x8ad4];
    int m_8c70;
    char pad8c74[0xc];
    int m_8c80;
};

class Class_004fb260 : public Unk {
public:
    void Func_004fb260();

    char pad0[0x816c];
    int m_816c;
    int m_8170;
    int m_8174;
    int m_8178;
    int m_817c;
    int m_8180;
    int m_8184;
};

class Class_004fb2d0 : public Unk {
public:
    int Func_004fb2d0();

    char pad0[0x1a0];
    int m_1a0;
    int m_1a4;
    int m_1a8;
    char pad1ac[0x4];
    int m_1b0;
    int m_1b4;
    char pad1b8[0x4];
    int m_1bc;
    char pad1c0[0x4];
    int m_1c4;
    int m_1c8;
    char pad1cc[0x4];
    int m_1d0;
    int m_1d4;
    int m_1d8;
};

class Class_004fb380 : public Unk {
public:
    void Func_004fb380();

    char pad0[0x845c];
    float m_845c;
    unsigned char m_8460;
};

class Class_004fb3d0 : public Unk {
public:
    void Func_004fb3d0();

    char pad0[0x845c];
    float m_845c;
    char pad8460[0x1];
    unsigned char m_8461;
};

class Class_004ff560 : public Unk {
public:
    void Func_004ff560();

    char pad0[0x144];
    int m_144;
    char pad148[0x1b8];
    int m_300;
    char pad304[0x7e84];
    int m_8188;
    int m_818c;
    int m_8190;
    int m_8194;
    int m_8198;
    int m_819c;
    char pad81a0[0x2d0];
    int m_8470;
    char pad8474[0x444];
    int m_88b8;
    char pad88bc[0x4];
    int m_88c0;
    char pad88c4[0x758];
    int m_901c;
    int m_9020;
    char pad9024[0xcfc];
    int m_9d20;
};

class Class_004ff9c0 : public Unk {
public:
    int Func_004ff9c0();

    char pad0[0x1cc];
    int m_1cc;
};

class Class_004ffa40 : public Unk {
public:
    void Func_004ffa40(int a0, unsigned char a1);

    char pad0[0x9034];
    unsigned char m_9034;
    char pad9035[0x8c9];
    unsigned char m_98fe;
    char pad98ff[0x1];
    unsigned char m_9900;
};

class Class_004ffc00 : public Unk {
public:
    unsigned char Func_004ffc00(int a0, int a1);

    char pad0[0x81b8];
    int m_81b8;
    char pad81bc[0xe79];
    unsigned char m_9035;
};

class Class_004ffca0 : public Unk {
public:
    void Func_004ffca0(int a0, unsigned char a1);

    char pad0[0xe5];
    unsigned char m_e5;
    char pade6[0xb6];
    int m_19c;
    char pad1a0[0x93e3];
    unsigned char m_9583;
};

class DisplayTextHelper : public Unk {
public:
    void Func_004f2770(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
};

class EFigmentControlHandler : public Unk {
public:
    int Func_004f2f40();
    int Func_004f2f50(int a0);
    void Func_004f2f80();
    void Func_004f2fb0();
    bool Func_004f32f0(int a0);
    bool Func_004f6a50();

    int m_0;
    char pad4[0x22c];
    unsigned char m_230;
    unsigned char m_231;
    unsigned char m_232;
    char pad233[0x5];
    float m_238;
    char pad23c[0x10];
    float m_24c;
    int m_250;
    unsigned char m_254;
    char pad255[0x3];
    int m_258;
    int m_25c;
    char pad260[0xc];
    float m_26c;
    float m_270;
    float m_274;
    char pad278[0x18];
    int m_290;
    char pad294[0x20];
    int m_2b4;
};

class EInGamePage : public Unk {
public:
    void Func_004fbd30();

    char pad0[0x140];
    float m_140;
    float m_144;
};

class GameApp : public Unk {
public:
    int Func_004fa0f0(int a0);
    void Func_004fa5c0(int a0);
    bool Func_004fecd0();
    unsigned char Func_004feda0();
    bool Func_004ffa00();

    int m_0;
    char pad4[0x5a];
    unsigned char m_5e;
    char pad5f[0x6];
    unsigned char m_65;
    char pad66[0x5a];
    unsigned char m_c0;
    unsigned char m_c1;
    unsigned char m_c2;
    char padc3[0x5];
    unsigned char m_c8;
    char padc9[0x1];
    unsigned char m_ca;
    unsigned char m_cb;
    unsigned char m_cc;
    char padcd[0x4b];
    int m_118;
    float m_11c;
    char pad120[0x74];
    int m_194;
    char pad198[0x4];
    int m_19c;
    char pad1a0[0x4];
    int m_1a4;
    int m_1a8;
    char pad1ac[0x8];
    int m_1b4;
    char pad1b8[0xc];
    int m_1c4;
    int m_1c8;
    int m_1cc;
    char pad1d0[0x30];
    int m_200;
    char pad204[0x4];
    unsigned char m_208;
    unsigned char m_209;
    char pad20a[0x808a];
    int m_8294;
    int m_8298;
    int m_829c;
    int m_82a0;
    char pad82a4[0x70];
    int m_8314;
    int m_8318;
    int m_831c;
    int m_8320;
    char pad8324[0x5a8];
    int m_88cc;
    char pad88d0[0x394];
    int m_8c64;
    char pad8c68[0x3cc];
    unsigned char m_9034;
    unsigned char m_9035;
    unsigned char m_9036;
    char pad9037[0x542];
    unsigned char m_9579;
};

void Class_004eb470::Func_004f0470(int a0)
{
    int v28;
    int v26;
    int v21;
    float v11;
    int v5;

    *(int *)(a0 + 12) = 50;
    *(int *)(a0 + 16) = 45;
    v11 = m_14c;
    Func_00503670((int)this, m_83b4, 0x14a, 45, "FPS = %.1f", 1.0f / v11);
    ((X0_is *)a0)->Call("Path Info");
    ((V2_ii *)a0)->Call(1);
    ((X0_isi *)a0)->Call("Unique Paths %i", g_78cd9c);
    ((X0_isi *)a0)->Call("Path Users %i", g_78cda0);
    ((V2_ii *)a0)->Call(1);
    v5 = 0;
    for (; v5 < 16; v5 = v5 + 1) {
        if (v5 == 8) {
            ((V2_ii *)a0)->Call(1);
        }
        v26 = m_1c;
        v21 = Elem<24, 36>(*(int *)v26, v5);
        if (Bool((int)(*(int *)v21 != 0))) {
            v28 = *(int *)(v21 + 28);
            goto L_4f059f;
        }
        v28 = 0;
        L_4f059f:;
        ((X0_isii *)a0)->Call("Path %i, Ref %i", v5, v28);
    }
}

int Class_004eb470::Func_004f05d0(int a0)
{
    int v28;
    int v26;
    int v21;
    int v11;
    float v5;

    *(int *)(a0 + 12) = 50;
    *(int *)(a0 + 16) = 45;
    v5 = m_14c;
    Func_00503670((int)this, m_83b4, 0x14a, 45, "FPS = %.1f", 1.0f / v5);
    ((X0_is *)a0)->Call("Path AI Info");
    ((V2_ii *)a0)->Call(1);
    v11 = m_20;
    v21 = *(int *)v11;
    ((X0_isi *)a0)->Call("AI Objects %i", v21);
    v26 = *(int *)(m_20 + 4);
    ((X0_isi *)a0)->Call("AI Obstacles %i", v26);
    v28 = *(int *)(m_20 + 8);
    ((X0_isi *)a0)->Call("AI Fences %i", v28);
    return ((V2_ii *)a0)->Call(1);
}

void Class_004eb470::Func_004f0bb0(int a0)
{
    int v21;
    int v11;
    float v5;

    *(int *)(a0 + 12) = 0x14a;
    *(int *)(a0 + 16) = 45;
    v5 = m_14c;
    ((X0_isd *)a0)->Call("FPS = %.1f", 1.0f / v5);
    *(int *)(a0 + 12) = 45;
    *(int *)(a0 + 16) = 45;
    ((X0_is *)a0)->Call("Particle Info");
    ((V2_ii *)a0)->Call(1);
    ((X0_isi *)a0)->Call("Num simulated emitters = %i", g_78787c);
    ((X0_isi *)a0)->Call("Num empty emitters = %i", g_787880);
    ((X0_isi *)a0)->Call("Num not simulated emitters = %i", g_787884);
    ((X0_isi *)a0)->Call("Num sleeping emitters = %i", g_787868 - (g_78787c + g_787884 + g_787880));
    ((X0_isi *)a0)->Call("Total emitters = %i", g_787868);
    ((X0_isi *)a0)->Call("Total emitters = %i", g_787868);
    ((V2_ii *)a0)->Call(1);
    ((X0_isi *)a0)->Call("Num simulated particles = %i", g_787888);
    ((X0_isi *)a0)->Call("Num not simulated particles = %i", g_78788c);
    ((V2_ii *)a0)->Call(1);
    ((X0_isd *)a0)->Call("Particle update time = %.1f", ((Unk *)&g_7878a4_c)->Func_006a75a0() * g_708a28_f);
    ((X0_isd *)a0)->Call("Particle preprocess time = %.1f", ((Unk *)&g_7878a5_c)->Func_006a75a0() * g_708a28_f);
    ((V2_ii *)a0)->Call(1);
    ((X0_isi *)a0)->Call("Num drawn emitters = %i", g_787890);
    ((X0_isi *)a0)->Call("Num not drawn emitters = %i", g_787894);
    ((X0_isd *)a0)->Call("Particle render time = %.1f", ((Unk *)&g_7878a6_c)->Func_006a75a0() * g_708a28_f);
    v11 = *(int *)(m_1b4 + 24);
    ((X0_isi *)a0)->Call("Billboard particles = %i", v11);
    v21 = *(int *)(m_1b4 + 40);
    ((X0_isi *)a0)->Call("Point sprite particles = %i", v21);
    if (g_787898 != 0) {
        *(int *)(a0 + 16) = 240;
    }
    g_787890 = 0;
    g_787894 = 0;
}

int Class_004eb470::Func_004f1880(int a0)
{
    ((X0_is *)a0)->Call("Event Animation Info");
    return ((V2_ii *)a0)->Call(1);
}

int Class_004eb470::Func_004f18c0(int a0)
{
    int v5;

    ((X0_is *)a0)->Call("Anim Compression Info");
    ((V2_ii *)a0)->Call(1);
    ((X0_isi *)a0)->Call("Total Position Keys removed = %i", m_9030);
    v5 = m_9030 << 4;
    return ((X0_isi *)a0)->Call("Memory size difference = %i", v5);
}

float Class_004f21e0::Func_004f21e0(int a0)
{
    float v5;

    v5 = ((float *)((int)this + 12))[a0] - ((float *)(int)this)[a0] * ((float *)(int)this)[a0];
    return v5 < 0.0f ? 0.0f : v5;
}

int Func_004f2230(int a0, float a1, float a2)
{
    float v157;
    int v153;
    S36 v117;
    float v113;
    S12 v94;
    S12 v93;
    S12 v92;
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

    v91 = 0.5f;
    v70 = 1e-06f;
    v59 = 0.5f;
    v21 = 1.0f;
    v11 = 0.5f;
    v5 = 1.0f;
    v45 = 0.66f;
    v39 = 0.5f;
    v28 = 1.0f;
    v157 = (float)fabs(a1);
    v83 = v157;
    if (v83 < v70) {
        Func_00682970(a0, v45, v39, v28);
        return a0;
    }
    v113 = a2 / (v91 * v83);
    if (v113 > K(1.0f)) {
        v26 = 1.0f;
        goto L_4f2304;
    }
    if (v113 < K(0.0f)) {
        v26 = 0.0f;
        goto L_4f2304;
    }
    v26 = v113;
    L_4f2304:;
    v153 = ((Unk *)&v45)->Func_00401dc0((int)&v94, ((Unk *)((Unk *)&v21)->Func_00401e20((int)&v92, (int)&v45))->Func_00401e80((int)&v93, v26));
    Func_00682970(a0, *(float *)v153, *(float *)(v153 + 4), *(float *)(v153 + 8));
    return a0;
}

void Class_004eb470::Func_004f2370(int a0)
{
}

int Func_004f23d0(int a0)
{
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < 32; v5 = v5 + 1) {
        if ((1 << v5 & a0)) {
            return g_77f4b8_a[v5];
        }
    }
    return (int)"Unknown flag";
}

void Func_004f2420(int a0, int a1, int a2)
{
    int v5;

    v5 = (int)&a2;
    ((Unk *)*(int *)(a0 + 4))->Func_00503490(*(int *)(a0 + 8), *(int *)(a0 + 12), *(int *)(a0 + 16), a1, v5);
    v5 = 0;
    *(int *)(a0 + 16) = *(int *)(a0 + 16) + *(int *)(a0 + 20);
}

void Func_004f2470(int a0, int a1, int a2, int a3)
{
    int v5;

    v5 = (int)&a3;
    ((Unk *)*(int *)(a0 + 4))->Func_00503490(*(int *)(a0 + 8), *(int *)(a0 + 12) + a1, *(int *)(a0 + 16), a2, v5);
    v5 = 0;
}

int Class_004f24b0::Func_004f24b0(int a0, int a1, int a2, int a3)
{
    ((X1_iisi *)this)->Call(a0, "%s", a2);
    ((X1_iisd *)this)->Call(a0 + a1, "%0.1f", *(float *)a3);
    ((X1_iisd *)this)->Call(a0 + a1 * 2, "%0.1f", *(float *)(a3 + 4));
    return ((X1_iisd *)this)->Call(a1 * 3 + a0, "%0.1f", *(float *)(a3 + 8));
}

void DisplayTextHelper::Func_004f2770(int a0)
{
    m_10 = a0 * m_14 + m_10;
}

int Class_004f27a0::Func_004f27a0()
{
    m_0 = 0;
    m_4 = 0;
    return (int)this;
}

void Class_004f27d0::Func_004f27d0()
{
}

void Class_004f27e0::Func_004f27e0(int a0)
{
    int v5;

    v5 = (int)strstr((const char *)a0, "self.value");
    if (v5 != 0) {
        sscanf((const char *)v5, "self.value = %d", (int)this);
    }
    v5 = (int)strstr((const char *)a0, "self.GIOColNum");
    if (v5 != 0) {
        sscanf((const char *)v5, "self.GIOColNum=%d", (int)this + 4);
    }
}

int EFigmentControlHandler::Func_004f2f40()
{
    return 19;
}

int EFigmentControlHandler::Func_004f2f50(int a0)
{
    Func_004f2f80();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void EFigmentControlHandler::Func_004f2f80()
{
    S52 v5;

    m_0 = (int)&g_70a4e4_c;
    ((Unk *)((int)this + 0x2b8))->Func_004f6a90();
    Func_004e5d70();
}

void EFigmentControlHandler::Func_004f2fb0()
{
    int v5;

    v5 = 0;
    for (; v5 < 4; v5 = v5 + 1) {
        if (((int *)((int)this + 0x294))[v5] != 0) {
            ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(((int *)((int)this + 0x294))[v5], 1);
        }
    }
    if (m_290 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685200(m_290, 1);
    }
    m_290 = 0;
    m_230 = 0;
    m_231 = 0;
    m_232 = 0;
}

void Class_004f3060::Func_004f3060()
{
    int v11;
    int v5;

    ((Unk *)g_78bc20)->Func_005065b0(1);
    m_244 = -1;
    m_294 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/Textures/MenuUI/Journal/FigViewer_BG.tga", 8, 0);
    m_28c = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_294, 0);
    m_298 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource\\Textures\\vaults\\title.tga", 8, 0);
    m_284 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_298, 0);
    m_29c = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/Textures/MenuUI/Journal/FigViewer_QuestionMark.tga", 8, 0);
    m_288 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_29c, 0);
    m_2a0 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource/Textures/MenuUI/Journal/FigViewerMask.tga", 8, 0);
    m_280 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_2a0, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource/Textures/UI/arrow.tga", 8, 0);
    m_278 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/Textures/MenuUI/Journal/FigViewer_SelectBox.tga", 1, 0);
    m_27c = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    m_290 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006846c0(0, 0x200, 0x200, 1, 12, 0);
    ((Unk *)g_78bc20)->Func_005065b0(0);
    m_230 = 0;
    m_231 = 0;
    m_232 = 1;
    m_240 = 0.0f;
    m_23c = 0.0f;
    v11 = (int)this + 0x2ac;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
}

int Class_004f32b0::Func_004f32b0()
{
    m_230 = 0;
    m_231 = 0;
    m_232 = 0;
    return ((V6_i *)this)->Call();
}

bool EFigmentControlHandler::Func_004f32f0(int a0)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x8234);
    if (v11 != (int)this) {
        return false;
    }
    *(unsigned char *)(g_78bc20 + 0x9034) = 1;
    m_274 = 0.0f;
    m_270 = 0.0f;
    m_238 = 0.0f;
    m_26c = 1e+03f;
    m_24c = 1e+03f;
    m_254 = 0;
    m_250 = 0;
    v21 = g_78bc20 + 0x9a34;
    v5 = ((Unk *)v21)->Func_005d05d0("FigmentHelper");
    if (v5 != 0) {
        ((Unk *)v5)->Func_005cb440("nFigments", (int)this + 0x25c);
    } else {
        m_25c = 50;
    }
    v26 = (int)this + 0x2a4;
    *(float *)v26 = 4.0f;
    *(float *)(v26 + 4) = 6.0f;
    m_258 = 0;
    m_230 = 1;
    m_231 = 0;
    m_232 = 0;
    v28 = (int)this + 0x2ac;
    *(float *)v28 = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    m_2b4 = 0;
    return Func_004e5ec0(a0);
}

void Class_004f3450::Func_004f3450()
{
}

void Class_004f3460::Func_004f3460()
{
    m_240 = 0.0f;
    m_24c = 2.5e+02f;
}

int Class_004f3f20::Func_004f3f20(int a0)
{
    int v21;
    int v11;
    int v5;

    v5 = (unsigned int)*(int *)(g_78bc20 + 0x88a0) >> 5 & 0x7ffffff;
    v11 = 0;
    for (; v11 < v5; v11 = v11 + 1) {
        v21 = *(int *)(g_78bc20 + 0x88a8) + v11 * 8;
        if (a0 == *(int *)(v21 + 4)) {
            return *(int *)v21;
        }
    }
    return 0;
}

bool Func_004f3f90()
{
    if (*(float *)(*(int *)(g_78bc20 + 0x88cc) + 0x23c) <= 0.0f) {
        *(float *)(*(int *)(g_78bc20 + 0x88cc) + 0x23c) = 6e+02f;
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        *(float *)(*(int *)(g_78bc20 + 0x88cc) + 0x240) = 0.0f;
    }
    return true;
}

int Class_004f4e30::Func_004f4e30(int a0)
{
    int v94;
    int v93;
    float v92;
    float v91;
    float v83;
    int v70;
    int v59;
    float v45;
    int v39;
    float v28;
    float v26;
    int v21;
    float v11;
    float v5;

    v39 = (int)m_2a4;
    v21 = (int)m_2a8;
    v5 = 7e+01f;
    v91 = 1.2e+02f;
    v92 = m_274 + 9e+01f;
    *(int *)&v83 = g_78bbe8;
    v70 = g_78bbec;
    v59 = 0;
    v28 = 0.0f;
    v26 = 0.0f;
    v45 = 2.0f;
    v11 = (float)v21 * (v83 + v45);
    while (v59 < m_25c) {
        v93 = 0;
        for (; v93 < v39; v93 = v93 + 1) {
            v94 = 0;
            for (; v94 < v21; v94 = v94 + 1) {
                if (v59 >= m_25c) {
                    break;
                }
                if (v92 > -3e+01f && v92 < 6.4e+02f && m_258 == v59) {
                    v28 = v92;
                    v26 = (float)v93 * v5 + v91;
                    *(S8 *)a0 = *(S8 *)&v28;
                    return a0;
                }
                v92 = v83 + v45 + v92;
                v59 = v59 + 1;
            }
            v92 = v92 - v11;
        }
        v92 = v92 + v11;
    }
    *(float *)a0 = 0.0f;
    *(float *)(a0 + 4) = 0.0f;
    return a0;
}

bool EFigmentControlHandler::Func_004f6a50()
{
    m_230 = 0;
    m_231 = 1;
    *(unsigned char *)(g_78bc20 + 0x204) = 1;
    return Func_004e5f90();
}

int Class_00407c90::Func_004f6a90()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(16, 0);
    return Func_00408960(0, 0);
}

int Class_00407c90::Func_004f6af0(int a0)
{
    S32 v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(16, 1, 0);
    (v11 = (v5 << 4) + m_8) ? (*(S16 *)v11 = *(S16 *)a0, v11) : 0;
    return v5;
}

void Class_004cada0::Func_004f6b50()
{
    m_0 = 0;
}

float Func_004f6c80(float a0, float a1)
{
    if (a0 > a1) {
        a0 = (a0 - a1) / (1.0f - a1);
    } else {
        if (-a1 > a0) {
            a0 = (a0 + a1) / (1.0f - a1);
        } else {
            a0 = 0.0f;
        }
    }
    return a0;
}

int Class_004f7d60::Func_004f7d60()
{
    S16 v28;
    int v26;
    S12 v21;
    S60 v11;
    S60 v5;

    m_0 = 1;
    m_1 = 1;
    m_4 = 0;
    m_6 = 0;
    m_7 = 0;
    m_8 = 0;
    m_9 = 0;
    m_3 = 0;
    m_a = 0;
    m_b = 0;
    m_c = 1;
    m_2 = 1;
    m_d = 1;
    m_e = 0;
    m_f = 0;
    m_10 = 1;
    m_5 = 0;
    m_11 = 0;
    m_12 = 0;
    m_13 = 0;
    Func_006ed06e((int)&v28, 0, 148);  // msvcr90.dll!memset
    (*(int *)&v28) = 148;
    GetVersionExA((int)&v28);
    if ((unsigned int)v26 > 1) {
        m_13 = 1;
    } else {
        m_13 = 0;
    }
    return (int)this;
}

int Func_004f8f00()
{
    unsigned short v5;

    if (Func_00534680()) {
        return 0;
    } else {
        v5 = (unsigned short)GetUserDefaultUILanguage() & 0x3ff;
        switch (v5) {
        case 9:
            return 0;
        case 7:
            return 2;
        case 12:
            return 1;
        }
        return 0;
    }
}

int Class_004f8f60::Func_004f8f60()
{
    int v148;
    int v144;
    S28 v140;
    int v106;
    int v102;
    int v96;
    int v85;
    S12 v80;
    int v43;
    S12 v38;
    int v34;
    S12 v24;
    int v19;
    S12 v8;
    int v157;
    S20 v153;
    int v117;
    S8 v113;
    int v94;
    int v93;
    int v92;
    int v91;
    S8 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    S12 v26;
    int v21;
    int v11;
    int v5;

    m_0 = (int)&g_70abbc_c;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0x8000;
    m_28 = 0;
    ((Unk *)((int)this + 44))->Func_004eaad0();
    m_148 = 0.0f;
    m_150 = 0.0f;
    m_158 = 0.0f;
    m_160 = 0.0f;
    ((Unk *)((int)this + 0x168))->Func_005196f0("DisplaySettings");
    ((Unk *)((int)this + 0x17c))->Func_00519820("AudioSettings");
    m_190 = 0;
    m_194 = 0;
    m_198 = 0;
    m_19c = 0;
    m_1dc = 0;
    m_1e0 = 0;
    m_1e4 = 0;
    ((Unk *)((int)this + 0x1e8))->Func_0045a480(0, 0);
    m_204 = 0;
    m_205 = 0;
    m_206 = 0;
    m_207 = 0;
    m_208 = 0;
    m_209 = 0;
    m_20a = 0;
    v28 = (int)this + 0x20c;
    ((Unk *)v28)->Func_006a5030(1);  // ContextListBase::ContextListBase
    m_228 = 0;
    m_22c = -1;
    m_230 = 0;
    m_234 = 0;
    m_238 = 0;
    m_23c = 0;
    v39 = (int)this + 0x240;
    memcpy((void *)v39, (void *)&g_7933e0_c, 64);
    v45 = (int)this + 0x280;
    memcpy((void *)v45, (void *)&g_7933e0_c, 64);
    v59 = (int)this + 0x2c0;
    memcpy((void *)v59, (void *)&g_7933e0_c, 64);
    v70 = (int)this + 0x304;
    *(float *)(v70 + 8) = 0.0f;
    *(float *)(v70 + 4) = 0.0f;
    *(float *)v70 = 0.0f;
    m_32c = 0.0f;
    m_330 = 1.0f;
    m_334 = 0;
    m_338 = 0;
    m_33c = 0;
    m_340 = 0;
    m_344 = 0;
    m_348 = 0;
    m_34c = 0;
    m_350 = 0;
    m_354 = 0;
    m_358 = 0;
    m_35c = 0;
    m_7fb0 = 0;
    m_7fb4 = 0;
    m_7fb8 = 0;
    m_7fc8 = 0;
    m_7fcc = 0;
    m_7fd8 = 0;
    m_7fe8 = 0;
    m_7ff8 = 0;
    m_7ffc = 0;
    m_800c = 0;
    m_8018 = 0;
    m_801c = 0;
    m_8020 = 0;
    m_8024 = 0;
    m_8028 = 0;
    m_802c = 0;
    m_8030 = 0;
    m_8034 = 0;
    m_8038 = 0;
    m_803c = 0;
    m_8040 = 0;
    m_8044 = 0;
    m_8048 = 0;
    m_804c = 0;
    m_8050 = 0;
    m_8054 = 0;
    m_8058 = 0;
    m_805c = 0;
    m_8060 = 0;
    m_8064 = 0;
    m_8068 = 0;
    m_806c = 0;
    m_8070 = 0;
    m_8074 = 0;
    m_8078 = 0;
    m_807c = 0;
    m_8080 = 0;
    m_8084 = 0;
    m_8088 = 0;
    m_808c = 0;
    m_8090 = 0;
    m_8094 = 0;
    m_8098 = 0;
    m_80a4 = 0;
    m_80a8 = 0;
    m_80b0 = 0;
    m_80b4 = 0;
    m_80b8 = 0;
    m_80bc = 0;
    m_80c0 = 0;
    m_812c = 0;
    m_8130 = 0;
    m_8134 = 0;
    m_813c = 0;
    m_8140 = 0;
    m_8144 = 0;
    m_8148 = 0;
    m_814c = 0;
    m_8150 = 0;
    m_8154 = 0;
    m_8168 = 0;
    m_818c = 0;
    m_8190 = 0;
    m_81a0 = 0;
    m_81a4 = 0;
    m_81a8 = 0;
    m_81ac = 0;
    m_81b0 = 0;
    m_81b4 = 0;
    m_81b8 = 0;
    ((Unk *)((int)this + 0x81bc))->Func_00413970();
    v92 = 4;
    v91 = (int)this + 0x81ec;
    while ((v92 = v92 - 1) >= 0) {
        v91 = v91 + 8;
    }
    v94 = 4;
    v93 = (int)this + 0x820c;
    while ((v94 = v94 - 1) >= 0) {
        v93 = v93 + 8;
    }
    m_8234 = 0;
    m_8238 = 0;
    m_823c = 0;
    m_8240 = 0;
    ((Unk *)((int)this + 0x8294))->Func_004ea720();  // EControlState::EControlState
    ((Unk *)((int)this + 0x8314))->Func_004ea720();  // EControlState::EControlState
    m_8394 = 0;
    v117 = (int)this + 0x8398;
    ((Unk *)v117)->Func_0040af40(26, 0);
    m_83a4 = 0;
    m_83a8 = 0;
    m_83ac = 0;
    m_83b0 = 0;
    m_845c = 0.0f;
    m_8460 = 0;
    m_8461 = 0;
    m_8462 = 0;
    m_8463 = 0;
    m_8464 = 0;
    m_8468 = 0;
    m_846c = 0;
    m_8470 = 0;
    m_8474 = 0;
    m_8475 = 0;
    m_8476 = 0;
    ((Unk *)((int)this + 0x8478))->Func_00413970();
    m_8490 = 0;
    m_8491 = 0;
    m_8492 = 0;
    m_8494 = 0;
    m_8498 = 0;
    m_889c = 0;
    ((Unk *)((int)this + 0x88a0))->Func_00507000(0, 0);
    ((Unk *)((int)this + 0x88ac))->Func_00507000(0, 0);
    ((Unk *)((int)this + 0x88b8))->Func_005070f0(0, 0);
    m_88c4 = 0;
    m_88c8 = 0;
    m_88cc = 0;
    m_88d0 = 0;
    m_88d4 = 0;
    m_88d8 = 0;
    m_88dc = 0;
    m_88e0 = 0;
    m_88e4 = 0;
    m_88ec = 0;
    m_88f0 = 0;
    m_88f4 = 0;
    m_88f8 = 0;
    m_88fc = 0;
    ((Unk *)((int)this + 0x8904))->Func_006ae750();
    m_892c = 0;
    ((Unk *)((int)this + 0x8930))->Func_0061bbf0();
    m_8c64 = 0;
    m_8c6c = 0;
    m_8c70 = 0;
    m_8c7c = 0;
    m_8c80 = 0;
    m_8c84 = 0;
    m_8c88 = 0;
    m_8c8c = 0;
    m_8c90 = 0;
    m_8c94 = 0;
    m_8fa0 = 0;
    v157 = (int)this + 0x8fa4;
    ((Unk *)v157)->Func_006a5030(1);  // ContextListBase::ContextListBase
    v19 = (int)this + 0x8fbc;
    ((Unk *)v19)->Func_006a5030(1);  // ContextListBase::ContextListBase
    v34 = (int)this + 0x8fd4;
    ((Unk *)v34)->Func_006a5030(1);  // ContextListBase::ContextListBase
    v43 = (int)this + 0x8fec;
    ((Unk *)v43)->Func_006a5030(1);  // ContextListBase::ContextListBase
    v85 = (int)this + 0x9004;
    ((Unk *)v85)->Func_006a5030(1);  // ContextListBase::ContextListBase
    m_901c = 0;
    m_9020 = 0;
    v96 = (int)this + 0x9024;
    ((Unk *)v96)->Func_0040af40(26, 0);
    m_9030 = 0;
    m_9034 = 0;
    ((Bits8<0, 1> *)&m_9035)->v = 0;
    ((Bits8<1, 1> *)&m_9035)->v = 0;
    ((Bits8<2, 1> *)&m_9035)->v = 0;
    ((Bits8<3, 1> *)&m_9035)->v = 0;
    ((Bits8<4, 1> *)&m_9035)->v = 0;
    ((Bits8<5, 1> *)&m_9035)->v = 0;
    ((Bits8<6, 1> *)&m_9035)->v = 1;
    ((Bits8<7, 1> *)&m_9035)->v = 1;
    ((Bits8<0, 1> *)&m_9036)->v = 0;
    m_9038 = 0.0f;
    m_903c = 1e+05f;
    ((Unk *)((int)this + 0x9574))->Func_004f7d60();
    ((Unk *)((int)this + 0x9588))->Func_0046df00(0, 0);
    ((Unk *)((int)this + 0x9594))->Func_004458e0(0, 0);
    ((Unk *)((int)this + 0x95a0))->Func_005d9980();
    m_9890 = 0;
    m_9898 = 0;
    m_98fe = 0;
    m_98ff = 0;
    m_9900 = 0;
    ((Unk *)((int)this + 0x9a34))->Func_005cbb70();
    m_9d14 = 1;
    m_9d1c = 0;
    m_9d20 = 0;
    v106 = 6;
    v102 = (int)this + 0x9d28;
    while ((v106 = v106 - 1) >= 0) {
        *(float *)(v102 + 8) = 0.0f;
        *(float *)(v102 + 4) = 0.0f;
        *(float *)v102 = 0.0f;
        v102 = v102 + 24;
    }
    m_9db8 = -1;
    ((Unk *)((int)this + 0x9dbc))->Func_00484550(0, 0);
    ((Unk *)((int)this + 0x9dc8))->Func_00484550(0, 0);
    ((Unk *)((int)this + 0x9dd4))->Func_00484550(0, 0);
    ((Unk *)((int)this + 0x9de0))->Func_00484550(0, 0);
    m_9dec = 0.0f;
    m_9dfc = 0;
    m_9e00 = 0.0f;
    m_9e04 = 0;
    Func_006ed06e((int)this + 0x8294, 0, 128);  // msvcr90.dll!memset
    Func_006ed06e((int)this + 0x8314, 0, 128);  // msvcr90.dll!memset
    v5 = 0;
    for (; v5 < 20; v5 = v5 + 1) {
        ((int *)((int)this + 0x8244))[v5] = 0;
    }
    v144 = (int)this + 0x8398;
    ((Unk *)v144)->Func_0040ba30("*.plb", -1);
    v148 = (int)this + 0x9040;
    *(float *)v148 = 1.0f;
    *(float *)(v148 + 4) = 1.0f;
    *(float *)(v148 + 8) = 1.0f;
    *(float *)(v148 + 12) = 1.0f;
    v11 = (int)_aligned_malloc(124, 16);
    m_892c = v11 != 0 ? ((Unk *)v11)->Func_006a71d0() : 0;
    v21 = (int)_aligned_malloc(88, 16);
    m_1dc = v21 != 0 ? ((Unk *)v21)->Func_00427120() : 0;
    m_989a = 0;
    m_98cc = 0;
    Func_004fa120(0);
    memset(&*(S8 *)((int)this + 0x9df4), 0, 8);
    return (int)this;
}

int GameApp::Func_004fa0f0(int a0)
{
    Func_00508260();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void Class_004f8f60::Func_004fa120(int a0)
{
    m_9570 = a0;
    (int)strncpy((char *)((int)this + 0x9554), (const char *)g_77f560_a[a0], 26);
    m_956d = 0;
}

int Class_004fa170::Func_004fa170(int a0)
{
    return g_77f560_a[a0];
}

void Class_004fa190::Func_004fa190(int a0)
{
    int v28;
    S8 v26;
    int v21;
    int v11;
    int v5;

    if (a0 != 0) {
        if (Bool((int)((*(int *)(a0 + 100) & 3) != 0))) {
            return;
        }
        v28 = (int)this + 0x9588;
        v5 = ((Unk *)v28)->Func_00408bc0(4, 1, 0);
        if (K(1)) {
            v11 = v5;
            for (; v11 < v5 + 1; v11 = v11 + 1) {
                v21 = *(int *)(v28 + 8) + v11 * 4;
            }
        }
        ((int *)m_9590)[v5] = a0;
        ((V14_i *)a0)->Call();
    }
}

int Class_004fa240::Func_004fa240(int a0)
{
    int v39;
    S8 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (Bool((int)(*(unsigned char *)(a0 + 30) != 0))) {
        v5 = a0;
    }
    v39 = (int)this + 0x9594;
    v11 = ((Unk *)v39)->Func_00408bc0(4, 1, 0);
    if (K(1)) {
        v21 = v11;
        for (; v21 < v11 + 1; v21 = v21 + 1) {
            v26 = *(int *)(v39 + 8) + v21 * 4;
        }
    }
    ((int *)m_959c)[v11] = a0;
    return ((Unk *)a0)->Func_005caf30();
}

int Class_004fa2e0::Func_004fa2e0()
{
    int v5;

    if (m_9583 || m_9578) {
        v5 = m_8c64;
        *(unsigned char *)(v5 + 144) = 0;
        m_9577 = 1;
        return ((Unk *)m_8c64)->Func_00653df0("MainMenu");
    }
    if (m_9576) {
        m_9577 = 1;
        return ((Unk *)m_8c64)->Func_00653df0("MainMenu");
    }
    ((Unk *)m_8c64)->Func_00653df0("MainMenu");
    m_9577 = 1;
}

int Class_004fa390::Func_004fa390()
{
    m_98ff = 1;
    return ((V22_i *)*(int *)(g_78bc20 + 0x198))->Call();
}

void Class_004fa3d0::Func_004fa3d0(int a0, int a1)
{
    Func_004fa400(((Unk *)g_78bc20)->Func_004fa560(a0), a1);
}

void Class_004fa3d0::Func_004fa400(int a0, int a1)
{
    int v5;

    v5 = *(int *)a0;
    ((Unk *)a0)->Func_004cada0(a1);
    if (v5 == 0 || a1 == 0) {
        Func_00503870();
    }
}

void Class_004fa3d0::Func_004fa440(int a0, int a1)
{
    int v5;

    v5 = Func_004fa560(a0);
    if (v5 == *(int *)((int)this + (a1 << 6) + 0x8c98)) {
        return;
    }
    Func_004fa490(v5, a1);
}

int Class_004fa3d0::Func_004fa560(int a0)
{
    return a0 * 0xab0 + m_8c8c;
}

int Class_004fa580::Func_004fa580(int a0)
{
    return (int)this + (a0 << 6) + 0x8c98;
}

int Class_004fa5a0::Func_004fa5a0()
{
    return *(int *)Func_004fa580(0);
}

void GameApp::Func_004fa5c0(int a0)
{
    int v59;
    unsigned char v45;
    unsigned char v39;
    unsigned char v28;
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    v21 = 0;
    for (; v21 <= 7; v21 = v21 + 1) {
        if ((*(unsigned char *)(a0 + v21 + 16) || *(unsigned char *)(a0 + v21 + 52)) && Func_005cec10((int)this + 0x9a34, "DebugAnalogInput", "ii/b", v21, *(unsigned char *)(a0 + v21 + 16), (int)&v5) && v5) {
            *(unsigned char *)(a0 + v21 + 28) = 0;
            *(unsigned char *)(a0 + v21 + 16) = 0;
        }
    }
    v11 = 224;
    v26 = 0;
    for (; v26 < 12; v26 = v26 + 1) {
        if (*(unsigned char *)(a0 + v26 + 28)) {
            *(unsigned char *)(v26 + 0x78bc6c) = 1;
        }
        if (!*(unsigned char *)(v26 + 0x78bc6c)) {
            continue;
        }
        v39 = *(unsigned char *)(a0 + v26 + 16);
        v28 = *(unsigned char *)(a0 + v26 + 52);
        if (v39 > 224 || v28 > v39) {
            v45 = (int)(v39 > 224);
            if (Func_005cec10((int)this + 0x9a34, "DebugDigitalInput", "ib/b", v26, v45, (int)&v5) && v5) {
                *(unsigned char *)(a0 + v26 + 28) = 0;
                *(unsigned char *)(a0 + v26 + 16) = 0;
            }
            *(unsigned char *)(v26 + 0x78bc6c) = 0;
        }
    }
    v59 = 0;
    for (; v59 < 4; v59 = v59 + 1) {
        if (*(int *)(a0 + 108) == v59 * 0x2328 && Func_005cec10((int)this + 0x9a34, "DebugDigitalInput", "ib/b", v59 + 12, 0, (int)&v5) && v5) {
            *(int *)(a0 + 108) = -1;
            break;
        }
    }
    if (!*(unsigned char *)(g_78bc20 + 0x9576)) {
        if (m_8294 == 0 && m_8314 != 0) {
            m_8294 = m_8314;
        }
        if (m_82a0 == 0 && m_8320 != 0) {
            m_82a0 = m_8320;
        }
        if (m_829c == 0 && m_831c != 0) {
            m_829c = m_831c;
        }
        if (m_8298 == 0 && m_8318 != 0) {
            m_8298 = m_8318;
        }
    }
}

void Class_004faca0::Func_004faca0()
{
    Func_004facd0();
    Func_004faf20();
    Func_004faf30();
    Func_004faf40();
}

void Class_004faca0::Func_004facd0()
{
    int v24;
    int v19;
    S16 v8;
    int v157;
    int v153;
    int v117;
    S8 v113;
    int v94;
    int v93;
    int v92;
    int v91;
    S8 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S8 v28;
    int v26;
    S40 v21;
    float v11;
    float v5;

    if (m_8c80 != 0) {
        ((Unk *)m_8c80)->Func_00507320(g_77f5e0, g_78bc20 + 173, 0);
        ((Unk *)m_8c80)->Func_00507320(g_77f5e4, g_78bc20 + 174, 0);
        ((Unk *)m_8c80)->Func_00507320(g_77f5e8, g_78bc20 + 175, 0);
        ((Unk *)m_8c80)->Func_00507320(g_77f5f8, g_78bc20 + 235, 0);
        ((Unk *)m_8c80)->Func_00507320(g_77f5ec, g_78bc20 + 238, 0);
        v59 = g_78bc20 + 239;
        v45 = g_77f5f0;
        v39 = m_8c80;
        v26 = (int)&((S5924 *)(v39 + 20))[*(int *)(v39 + 12)];
        if (v26 != 0) {
            ((Unk *)v26)->Func_00507420(v45, v59, 0);
        }
        v93 = g_78bc20 + 185;
        v92 = g_77f5f4;
        v91 = m_8c80;
        v70 = (int)&((S5924 *)(v91 + 20))[*(int *)(v91 + 12)];
        if (v70 != 0) {
            ((Unk *)v70)->Func_00507420(v92, v93, 0);
        }
        v153 = g_77f5fc;
        v117 = m_8c80;
        v94 = (int)&((S5924 *)(v117 + 20))[*(int *)(v117 + 12)];
        if (v94 != 0) {
            ((Unk *)v94)->Func_005074c0(v153, (int)&v5, 0);
        }
        Func_004053e0(v5);
        v24 = g_77f600;
        v19 = m_8c80;
        v157 = (int)&((S5924 *)(v19 + 20))[*(int *)(v19 + 12)];
        if (v157 != 0) {
            ((Unk *)v157)->Func_005074c0(v24, (int)&v11, 0);
        }
        Func_00403600(v11);
    }
}

int Class_004faca0::Func_004faf20()
{
    return Func_00405c20();
}

void Class_004faca0::Func_004faf30()
{
}

void Class_004faca0::Func_004faf40()
{
    unsigned char v85;
    int v80;
    int v43;
    S44 v38;
    int v34;
    unsigned char v24;
    int v19;
    int v8;
    S16 v157;
    int v153;
    unsigned char v117;
    int v113;
    int v94;
    S16 v93;
    int v92;
    unsigned char v91;
    int v83;
    int v70;
    S8 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S8 v21;
    int v11;
    float v5;

    v39 = g_78bc20 + 186;
    v28 = g_77f638;
    v26 = m_8c80;
    v11 = (int)&((S5924 *)(v26 + 20))[*(int *)(v26 + 12)];
    if (v11 != 0) {
        ((Unk *)v11)->Func_00507420(v28, v39, 0);
    }
    if (m_8c70 != 0 && !m_ba) {
        ((Unk *)m_8c70)->Func_005dbff0(1);
    }
    if (m_198 != 0) {
        v83 = g_77f628;
        v70 = m_8c80;
        v45 = (int)&((S5924 *)(v70 + 20))[*(int *)(v70 + 12)];
        if (v45 != 0) {
            v91 = ((Unk *)v45)->Func_005074c0(v83, (int)&v5, 0);
            goto L_4fb038;
        }
        v91 = 0;
        L_4fb038:;
        if (v91) {
            ((V42_iff *)m_198)->Call(v5, 0.0f);
        }
        v113 = g_77f62c;
        v94 = m_8c80;
        v92 = (int)&((S5924 *)(v94 + 20))[*(int *)(v94 + 12)];
        if (v92 != 0) {
            v117 = ((Unk *)v92)->Func_005074c0(v113, (int)&v5, 0);
            goto L_4fb0c0;
        }
        v117 = 0;
        L_4fb0c0:;
        if (v117) {
            ((V40_iff *)m_198)->Call(v5, 0.0f);
        }
        v19 = g_77f630;
        v8 = m_8c80;
        v153 = (int)&((S5924 *)(v8 + 20))[*(int *)(v8 + 12)];
        if (v153 != 0) {
            v24 = ((Unk *)v153)->Func_005074c0(v19, (int)&v5, 0);
            goto L_4fb148;
        }
        v24 = 0;
        L_4fb148:;
        if (v24) {
            ((V39_iff *)m_198)->Call(v5, 0.0f);
        }
        v80 = g_77f634;
        v43 = m_8c80;
        v34 = (int)&((S5924 *)(v43 + 20))[*(int *)(v43 + 12)];
        if (v34 != 0) {
            v85 = ((Unk *)v34)->Func_005074c0(v80, (int)&v5, 0);
            goto L_4fb1e5;
        }
        v85 = 0;
        L_4fb1e5:;
        if (v85) {
            ((V41_iff *)m_198)->Call(v5, 0.0f);
        }
    }
}

void Func_004fb230()
{
    Func_006ed06e((int)&g_782f4c_c, 0, 48);  // msvcr90.dll!memset
    g_78bc14 = 0;
    g_78bc10 = 0;
}

void Class_004fb260::Func_004fb260()
{
    m_816c = 0;
    m_8170 = 0;
    m_8174 = 0;
    m_8178 = 0;
    m_817c = 0;
    m_8180 = 0;
    m_8184 = 0;
}

int Class_004fb2d0::Func_004fb2d0()
{
    ((Unk *)m_1b0)->Func_00446330();
    ((Unk *)m_1b4)->Func_004add80();
    ((Unk *)m_1a4)->Func_0047d930();
    ((Unk *)m_1a8)->Func_0047f320();
    ((Unk *)m_1bc)->Func_004297f0();
    ((Unk *)m_1a0)->Func_0048a2d0();
    ((Unk *)m_1d0)->Func_00479470();
    ((Unk *)m_1d4)->Func_00476320();
    ((Unk *)m_1d8)->Func_0042efd0();
    ((Unk *)m_1c4)->Func_00418e30();
    return ((Unk *)m_1c8)->Func_00418e90();
}

void Class_004fb380::Func_004fb380()
{
    if (m_845c > 0.0f) {
        m_8460 = 1;
        ((V30_ii *)*(int *)(g_78bc20 + 0x198))->Call(0);
    }
}

void Class_004fb3d0::Func_004fb3d0()
{
    if (m_845c > 0.0f) {
        m_8461 = 1;
        ((V30_ii *)*(int *)(g_78bc20 + 0x198))->Call(6);
    }
}

void EInGamePage::Func_004fbd30()
{
    m_140 = m_140 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    m_144 = m_144 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
}

bool GameApp::Func_004fecd0()
{
    int v5;

    v5 = Func_004fa5a0();
    Func_0050e550(v5);
    ((Unk *)m_194)->Func_0067f770();
    ((Unk *)m_194)->Func_0067e5e0();
    Func_005163b0(Func_0050d000(), -1, 2, 0, 0, 0, 0.0f, 0, 0);
    ((Unk *)m_1a8)->Func_0047ea40();
    ((Unk *)m_1a4)->Func_0047d510(0, 0);
    ((Unk *)m_88cc)->Func_004f52e0();
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067e6b0();
    ((Unk *)m_194)->Func_0067e630();
    ((Unk *)m_194)->Func_0067e6c0(1);
    Func_00506710();
    return true;
}

unsigned char GameApp::Func_004feda0()
{
    unsigned char v28;
    unsigned char v26;
    int v21;
    int v11;
    int v5;

    EnterCriticalSection((int)&g_791490_c);
    if (((Bits8<0, 1> *)&m_9036)->v) {
        v26 = ((V6_b *)this)->Call();
        LeaveCriticalSection((int)&g_791490_c);
        return v26;
    }
    v5 = Func_004fa5a0();
    v21 = *(int *)Slot(m_1cc);
    Func_0050e550(v5);
    if (((Bits8<2, 1> *)&m_9035)->v && !((Unk *)K(Func_004fa580(0)))->Func_00517cf0()) {
        ((Unk *)m_194)->Func_0067e5e0();
        Func_00510840();
        if (m_5e) {
            Func_005123d0();
            Func_00513400();
        }
        if (m_65) {
            Func_0050fe80(-1, -1);
        }
        ((Unk *)m_194)->Func_0067e630();
    }
    if (m_ca) {
        Func_00514890(m_118, m_11c);
        m_ca = 0;
    }
    SetAt<Bits8<4, 1>, 0x530>(v5, 1);
    if (m_cb) {
        Func_0051a8e0();
        Func_0051a260();
        m_cb = 0;
    }
    if (m_cc) {
        Func_0051aaf0();
        Func_0051a390();
        m_cc = 0;
    }
    Func_0050e550(v5);
    ((Unk *)m_194)->Func_0067f770();
    ((Unk *)m_194)->Func_0067e5e0();
    if (!SlotB(*(unsigned char *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d5))) {
        ((Unk *)m_1b4)->Func_004addf0();
    }
    if (((Bits8<2, 1> *)&m_9035)->v) {
        Func_005178f0();
    }
    if (((Bits8<2, 1> *)&m_9035)->v && !SlotB(*(unsigned char *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d5))) {
        Func_00515610();
    } else {
        if (!m_9579) {
            ((Unk *)m_194)->Func_0067f980((int)&g_79155c_c, 1, 1, 1, 1.0f);
        }
    }
    ((Unk *)m_1a8)->Func_0047ea40();
    ((Unk *)m_1c8)->Func_00418e80();
    ((Unk *)m_1c4)->Func_00418e20();
    if (m_c0 && m_c1) {
        Func_00513c30();
    }
    if (!m_c8) {
        Func_00516140();
        Func_00516230();
    }
    if (!((Bits8<1, 1> *)&m_9035)->v) {
        ((Unk *)m_194)->Func_0067e6b0();
    }
    if (m_c8) {
        Func_00516140();
        Func_00516230();
    }
    ((Unk *)m_194)->Func_0067e630();
    if (m_9034) {
        Func_00517b80();
    }
    if (m_c0) {
        Func_00513c30();
    }
    if (!((Bits8<1, 1> *)&m_9035)->v) {
        ((Unk *)m_194)->Func_0067e6c0(1);
    }
    Func_00506710();
    if (m_208) {
        ((Unk *)m_8c64)->Func_00653600(0);
    }
    m_c0 = 0;
    m_c1 = 0;
    m_c2 = 0;
    m_208 = 0;
    m_209 = 0;
    ((Bits8<1, 1> *)&m_9035)->v = 0;
    v28 = 1;
    LeaveCriticalSection((int)&g_791490_c);
    return v28;
}

void Class_004ff560::Func_004ff560()
{
    S36 v91;
    S60 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S12 v11;
    int v5;

    if (m_818c != 0 && Bool((int)((*(int *)(m_818c + 100) & 3) != 0))) {
        m_818c = 0;
    }
    if (m_8188 != 0 && Bool((int)((*(int *)(m_8188 + 100) & 3) != 0))) {
        m_8188 = 0;
    }
    if (m_8194 != 0 && Bool((int)((*(int *)(m_8194 + 100) & 3) != 0))) {
        m_8194 = 0;
    }
    if (m_8198 != 0 && Bool((int)((*(int *)(m_8198 + 100) & 3) != 0))) {
        m_8198 = 0;
    }
    if (m_819c != 0 && Bool((int)((*(int *)(m_819c + 100) & 3) != 0))) {
        m_819c = 0;
    }
    if (m_9d20 != 0 && Bool((int)((*(int *)(m_9d20 + 100) & 3) != 0))) {
        m_9d20 = 0;
    }
    if (m_144 != 0 && Bool((int)((*(int *)(m_144 + 100) & 3) != 0))) {
        m_144 = 0;
    }
    if (m_901c != 0 && Bool((int)((*(int *)(m_901c + 100) & 3) != 0))) {
        m_901c = 0;
    }
    if (m_9020 != 0 && Bool((int)(*(unsigned char *)(m_9020 + 30) != 0))) {
        m_9020 = 0;
    }
    if (m_8190 != 0 && Bool((int)((*(int *)(m_8190 + 100) & 3) != 0))) {
        m_8190 = 0;
    }
    if (m_300 != 0 && Bool((int)((*(int *)(m_300 + 100) & 3) != 0))) {
        m_300 = 0;
    }
    if (m_8470 != 0 && Bool((int)((*(int *)(m_8470 + 100) & 3) != 0))) {
        v26 = m_818c;
        if (v26 != 0) {
            v28 = m_818c;
            if (!Bool((int)((*(int *)(v28 + 100) & 3) != 0))) {
                v5 = 0;
                v39 = m_818c;
                ((Unk *)v39)->Func_004218e0("bUninterruptible", (int)&v5);
                if (v5 == 0) {
                    v45 = m_818c;
                    v59 = *(int *)(v45 + 12);
                    Func_005ceb20(v59, "cancelClairvoyance", 0);
                }
            }
        }
        m_8470 = 0;
    }
    if (!((unsigned int)m_88b8 >> 5 & 0x7ffffff)) {
        return;
    }
    ((Unk *)&v11)->Func_005070f0(0, 0);
    v21 = 0;
    for (; v21 < (int)((unsigned int)m_88b8 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        v70 = v21 * 52 + m_88c0;
        if (!Bool((int)((*(int *)(*(int *)v70 + 100) & 3) != 0))) {
            ((Unk *)&v11)->Func_00507160(v21 * 52 + m_88c0);
        }
    }
    Func_0041f450((int)this + 0x88b8, (int)&v11);
    ((Unk *)&v11)->Func_005071b0();
    ((Unk *)&v11)->Func_00408960(0, 0);
}

int Class_004ff9c0::Func_004ff9c0()
{
    int v21;
    int v11;
    int v5;

    v11 = m_1cc;
    v5 = *(int *)v11;
    v21 = *(int *)(v5 + 0x168);
    return ((Unk *)v21)->Func_0041d390();
}

bool GameApp::Func_004ffa00()
{
    ((Unk *)m_19c)->Func_00483680();
    Func_00506610();
    Func_004ff1b0(0);
    m_200 = 0;
    return true;
}

void Class_004ffa40::Func_004ffa40(int a0, unsigned char a1)
{
    if (a0 != 0) {
        (int)strncpy((char *)((int)this + 0x9901), (const char *)a0, 0x12c);
    }
    m_9900 = 1;
    m_9034 = 1;
    m_98fe = a1;
}

unsigned char Class_004ffc00::Func_004ffc00(int a0, int a1)
{
    S52 v21;
    int v11;
    unsigned char v5;

    Func_00505b00((int)&v21, 50, "SkyBox%i", a1);
    if (((Unk *)m_81b8)->Func_0041f5a0((int)&v21)) {
        return 0;
    }
    v11 = ((Unk *)m_81b8)->Func_0041f6b0((int)&v21, 0);
    v5 = ((Unk *)v11)->Func_0041f070(a0, 2);
    if (v5) {
        Func_004ffa90(a1);
        ((Bits8<4, 1> *)&m_9035)->v = 1;
    }
    return v5;
}

void Class_004ffca0::Func_004ffca0(int a0, unsigned char a1)
{
    if (!m_e5 && m_9583) {
        ((Unk *)m_19c)->Func_00483320(a0, a1);
        if (g_783a30 == 0) {
            Func_00454b10();
        }
        ((Unk *)g_783a30)->Func_00455320(a0);
        ((Unk *)((int)this + 0x9a34))->Func_005cd2c0(a0, 0);
    }
}
