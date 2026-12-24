// First pass, functions 0x005e0000 to 0x005effff.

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
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S160 { int m[40]; };
struct S256 { int m[64]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_712f54_c;
extern char g_71303c_c;
extern char g_7130d4_c;
extern char g_713184_c;
extern char g_71327c_c;
extern char g_713364_c;
extern char g_7133ec_c;
extern char g_71345c_c;
extern char g_7878d0_c;
extern char g_78ce64_c;
extern char g_78ce94_c;
extern char g_78cfdc_c;
extern char g_791508_c;
extern char g_7933e0_c;
extern char g_795870_c;
extern float g_703fb8_f;
extern float g_704d9c_f;
extern float g_704fa4_f;
extern float g_7130b8_f;
extern float g_780c08_f_a[];
extern float g_7952b8_f;
extern float g_7952bc_f;
extern float g_7952c0_f;
extern int g_77e9ec;
extern int g_781d90;
extern int g_783a30;
extern int g_78bc20;
extern int g_78ce74;
extern int g_78cfec;
extern int g_795868;

struct D_005e8560 {
    ~D_005e8560();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_005ea4f0 {
    ~D_005ea4f0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_005eab60 {
    ~D_005eab60();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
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
struct V5_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call();
};
struct V15_i {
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
    virtual int Call();
};
struct V16_ii {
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
    virtual int Call(int);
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

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);
extern "C" __declspec(dllimport) int __cdecl fclose(int);
extern "C" __declspec(dllimport) int __cdecl feof(int);
extern "C" __declspec(dllimport) int __cdecl fopen(int, const char *);
extern "C" __declspec(dllimport) int __cdecl fscanf(int, const char *, int, int, int);
extern "C" __declspec(dllimport) int __cdecl fwrite(int, int, int, int);

// member functions of any class
struct Unk {
    float Func_00401900(int);
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_00408ca0(int, int);
    int Func_00408d40(int);
    int Func_00408db0();
    int Func_0040ac00(int, int, int);
    int Func_0040acc0(int, int, int);
    int Func_0040de40(int, int);
    int Func_004130b0(int);
    int Func_00413100(int);
    int Func_00413150(float);
    float Func_00413310();
    int Func_00413410(int);
    float Func_004134e0();
    float Func_00413570();
    int Func_004136d0(int, int);
    int Func_00414770(int, int);
    int Func_00418a10(int, int);
    int Func_00418c80(int, int, int, int);
    bool Func_00420920(int);
    int Func_00420960(int, int);
    int Func_00420b20(int);
    int Func_00420b60();
    int Func_00420d40();
    int Func_00420dc0();
    int Func_00421070(int);
    bool Func_00421560(const char *, const char *, int, int, int, int);
    unsigned char Func_004217f0(const char *, int);
    unsigned char Func_00421890(const char *, int);
    int Func_00421930(float);
    int Func_00421dd0(int, int, int);
    int Func_00421eb0(int, int);
    bool Func_00421f40(int);
    int Func_004224f0(int);
    float Func_00422a10();
    float Func_00426580(int, float, int, float);
    float Func_00430690(int, float);
    int Func_00432d30(int, float, int);
    int Func_00433c40(int, float);
    int Func_00433e00(int);
    int Func_00433e50(int, int);
    int Func_00437ca0();
    int Func_00438be0(const char *);
    int Func_00439aa0(int, int, int);
    int Func_00439d40(int);
    int Func_0043afd0(int, int, int);
    int Func_0043b030();
    int Func_0043c2e0(int, int);
    int Func_0043c550(int);
    int Func_0043c5d0();
    int Func_0043c7f0();
    int Func_0043cd20(const char *, float, int, int);
    bool Func_00440b30(int, int, int, int);
    int Func_00444a00(float, float);
    int Func_00444ee0(float);
    int Func_00445ad0(int, int, int);
    int Func_00454f70(int);
    int Func_0045aaa0(int, float);
    int Func_00465000(float);
    int Func_00466120(int);
    int Func_00466750();
    int Func_00466a40(int);
    int Func_0046b8a0(int, int);
    int Func_0046dd20(int, int, int);
    int Func_0046df70(int, int);
    int Func_0046e040();
    unsigned char Func_0046f1b0(int, int);
    bool Func_0046f520(int, int);
    int Func_0047fcc0(int, int, int);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_00494c10();
    int Func_004a8590(int);
    int Func_004fa190(int);
    unsigned char Func_00502170(int, int);
    unsigned char Func_005cb410(const char *, int);
    unsigned char Func_005cb470(const char *, int);
    unsigned char Func_005cb4d0(const char *, float);
    unsigned char Func_005d2390(int, const char *, int);
    void Func_005e0130(int, int);
    void Func_005e03a0();
    void Func_005e03b0(float);
    int Func_005e1950();
    void Func_005e19b0(int);
    void Func_005e1c20();
    void Func_005e1c30(int, int, float, int, int);
    int Func_005e1e00(int, unsigned char);
    int Func_005e1e70();
    int Func_005e1ed0(int, unsigned char);
    int Func_005e1f40();
    int Func_005e20c0();
    void Func_005e2140(float, int, int, int, int);
    void Func_005e21a0(int, float);
    void Func_005e2290();
    void Func_005e2300(int);
    void Func_005e2330(int, float);
    void Func_005e4e60(int);
    void Func_005e5020(float);
    void Func_005e5140(float);
    bool Func_005e5250(int);
    int Func_005e5300();
    void Func_005e5340();
    int Func_005e53c0(int);
    int Func_005e54b0(int);
    int Func_005e5540(int);
    int Func_005e55e0(int, int);
    unsigned char Func_005e5890(int, unsigned char);
    int Func_005e5b00(float, int, int, int);
    void Func_005e5c10(int);
    int Func_005e5c60();
    void Func_005e5cc0();
    void Func_005e5d30(float);
    int Func_005e5d70(float);
    int Func_005e5e10();
    void Func_005e5e20();
    unsigned char Func_005e5e30(int, int);
    int Func_005e6400(int);
    int Func_005e6560();
    void Func_005e6590();
    void Func_005e65c0(int, int);
    int Func_005e6660(int);
    int Func_005e66c0();
    int Func_005e6720();
    int Func_005e6840();
    int Func_005e6930();
    void Func_005e69a0();
    void Func_005e69b0(int);
    void Func_005e6a70(int);
    void Func_005e6bb0(int);
    void Func_005e6d40(int);
    void Func_005e6ff0(int);
    void Func_005e75e0(int);
    void Func_005e7750();
    int Func_005e7b00(int, int);
    int Func_005e7b40(int, int);
    int Func_005e7bc0(int, int);
    void Func_005e7c40(int, int, int, int, int);
    void Func_005e7c80(int, int, int, int);
    int Func_005e8040(int, int, int, int);
    void Func_005e8110(int, int, float, float);
    void Func_005e8270();
    int Func_005e8310(int, float);
    int Func_005e8430(int, float);
    void Func_005e8560();
    int Func_005e85a0(int, int);
    int Func_005e8600(int);
    int Func_005e8630();
    int Func_005e8680(int);
    int Func_005e8740();
    void Func_005e8770();
    void Func_005e87e0(int);
    void Func_005e8870(unsigned char);
    void Func_005e8920(int);
    int Func_005e8940(int);
    int Func_005e8980(int);
    int Func_005e9440(int, int);
    int Func_005e9440(int, unsigned char);
    int Func_005e94b0(int, int);
    int Func_005e9530();
    int Func_005e9640(int, int);
    void Func_005e9680();
    int Func_005e9690(int);
    int Func_005e96c0(int);
    int Func_005e9700();
    int Func_005e9720();
    int Func_005e9740(float);
    void Func_005e9760();
    bool Func_005e9770(int, unsigned char);
    void Func_005e97d0();
    void Func_005e97f0();
    int Func_005e9800();
    int Func_005e9870(int, int);
    void Func_005e9900();
    void Func_005e9910();
    int Func_005e9920(int);
    int Func_005e9950();
    int Func_005e99c0();
    void Func_005e99e0(int, float);
    void Func_005e9b80(int);
    int Func_005ea240();
    void Func_005ea390();
    int Func_005ea420(const char *, int, int, int);
    int Func_005ea420(int, int, int, int);
    void Func_005ea4f0();
    int Func_005ea590();
    int Func_005ea760(int);
    int Func_005ea800(int);
    int Func_005ea830(int);
    int Func_005ea8e0(int, int);
    int Func_005eaad0();
    void Func_005eab60();
    void Func_005eabc0(float);
    int Func_005eaea0(int, int);
    void Func_005eaf40();
    bool Func_005eaf50(int);
    bool Func_005eaf60();
    int Func_005eaf70(int);
    void Func_005eafa0(int);
    int Func_005eb300();
    void Func_005eb370();
    void Func_005eb6f0(float, float);
    void Func_005eb9d0();
    int Func_005eba40(int, int);
    int Func_005eba80(int);
    void Func_005ebe10(int);
    bool Func_005ebed0(int, int);
    bool Func_005ec020(int, int);
    unsigned char Func_005ec0f0(int, int);
    int Func_005ec2c0();
    int Func_005ec320();
    int Func_005ec680(int, int);
    int Func_005ec6c0(int);
    void Func_005ec6f0();
    int Func_005ec760(int);
    void Func_005ec7a0(int, int);
    int Func_005ec7d0(int);
    int Func_005ec890(int);
    int Func_005ec8d0(float);
    int Func_005ec930(int);
    int Func_005ecc00();
    int Func_005ecc90(int, float);
    int Func_005ecd10(int, int);
    void Func_005ed150();
    void Func_005ed180(int);
    int Func_005ed1b0(int, float);
    void Func_005ed4f0(int);
    void Func_005ed550(int);
    float Func_005ed5f0();
    int Func_005eea70(int, int);
    int Func_005eec80(int);
    int Func_005eecb0();
    void Func_005eecf0(int);
    int Func_005eee50();
    int Func_005eeec0();
    int Func_005eef00();
    void Func_005ef060();
    void Func_005ef1b0();
    void Func_005ef2e0();
    void Func_005eff10(float, float);
    unsigned char Func_005f0c70(int);
    int Func_005f1c00();
    int Func_005f5500(int);
    int Func_005f5780();
    int Func_005f57b0(int);
    int Func_005f5830();
    int Func_005f58e0(float);
    int Func_005f5930(int);
    int Func_005f5a50(int, int);
    int Func_005f6080(float);
    int Func_005f63b0(float, float, int, int);
    int Func_005f6960(float, float, float, float, int);
    bool Func_00609560();
    int Func_006927c0(int);
    int Func_00697130(int, int);
    int Func_0069f380(int);
    int Func_0069f3b0(int);
    int Func_006a17d0(bool, int, int, int, int);
    int Func_006a2360(int, float, float, int, int, int);
    int Func_006a2bc0(int, float);
    int Func_006a2d60(int);
    int Func_006a3b70();
    int Func_006a5620(int);
    int Func_006ab1c0(int, int, int);
};

int Func_004135c0(int, float, int);
bool Func_00454b10();
int Func_004660e0(int);
bool Func_005af750(int, int, int);
int Func_005afff0(int, int, int, int);
float Func_005b0230(int, int, int);
unsigned char Func_005ceb20(int, const char *, const char *, int, int);
int Func_005cfee0(int, const char *, int, int, int);
int Func_005e2000(int);
void Func_005e4d00(int, int, int);
int Func_005e95b0(int, int, int);
float Func_005ea8b0(int);
void Func_005ea8c0(int, float);
void Func_005eba30();
unsigned char Func_005ebfe0(int);
void Func_005ec670();
int Func_005ed9d0(int);
int Func_005ee6d0(int);
int Func_005ee8e0();
int Func_0069c750(int, int, int);
int Func_006aef20(int);
int Func_006af650(int, int);

class Class_00407c90 : public Unk {
public:
    int Func_005e1e70();
    int Func_005e1f40();
    int Func_005e94b0(int a0, int a1);
    int Func_005e9530();

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_00420960 : public Unk {
public:
    int Func_005e85a0(int a0, int a1);
    int Func_005e9640(int a0, int a1);
    int Func_005e9870(int a0, int a1);
    int Func_005eaea0(int a0, int a1);
    int Func_005eba40(int a0, int a1);
    int Func_005ec680(int a0, int a1);
    int Func_005eea70(int a0, int a1);

    int m_0;
    char pad4[0x54];
    int m_58;
    char pad5c[0x10];
    int m_6c;
    float m_70;
    char pad74[0x18];
    int m_8c;
    char pad90[0x4];
    int m_94;
    char pad98[0x78];
    int m_110;
    int m_114;
    int m_118;
    float m_11c;
    float m_120;
    unsigned char m_124;
    unsigned char m_125;
    char pad126[0x2];
    int m_128;
    int m_12c;
    int m_130;
    float m_134;
    char pad138[0xc];
    unsigned char m_144;
    unsigned char m_145;
    unsigned char m_146;
    char pad147[0x1];
    int m_148;
    int m_14c;
    char pad150[0x28];
    float m_178;
    float m_17c;
    float m_180;
    unsigned char m_184;
    unsigned char m_185;
    unsigned char m_186;
    unsigned char m_187;
    float m_188;
    float m_18c;
};

class Class_00444a00 : public Unk {
public:
    void Func_005ef060();

    int m_0;
    char pad4[0xc];
    int m_10;
    char pad14[0x104];
    int m_118;
    char pad11c[0x18];
    float m_134;
    char pad138[0x4d];
    unsigned char m_185;
    unsigned char m_186;
};

class Class_00466120 : public Unk {
public:
    int Func_005ec7d0(int a0);

    int m_0;
    char pad4[0x4c];
    int m_50;
    char pad54[0x1d8];
    int m_22c;
    unsigned char m_230;
};

class Class_005dbdd0 : public Unk {
public:
    int Func_005e1e00(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_005e0130 : public Unk {
public:
    void Func_005e0130(int a0, int a1);

    char pad0[0x2];
    unsigned char m_2;
    char pad3[0xfe];
    unsigned char m_101;
};

class Class_005e03a0 : public Unk {
public:
    void Func_005e03a0();
};

class Class_005e03b0 : public Unk {
public:
    void Func_005e03b0(float a0);

    char pad0[0x3c];
    int m_3c;
};

class Class_005e1950 : public Unk {
public:
    int Func_005e1950();

    char pad0[0x4];
    float m_4;
    char pad8[0x10];
    unsigned char m_18;
    char pad19[0x3];
    int m_1c;
    int m_20;
    int m_24;
    char pad28[0x30];
    int m_58;
    char pad5c[0x4];
    unsigned char m_60;
};

class Class_005e19b0 : public Unk {
public:
    void Func_005e19b0(int a0);

    char pad0[0x20];
    int m_20;
    int m_24;
    char pad28[0x30];
    int m_58;
};

class Class_005e1c20 : public Unk {
public:
    void Func_005e1c20();
};

class Class_005e1c30 : public Unk {
public:
    void Func_005e1c30(int a0, int a1, float a2, int a3, int a4);

    char pad0[0x4];
    float m_4;
    float m_8;
    int m_c;
    char pad10[0x8];
    unsigned char m_18;
    char pad19[0x17];
    float m_30;
    char pad34[0x28];
    int m_5c;
    unsigned char m_60;
    char pad61[0x3];
    float m_64;
};

class Class_005e1ed0 : public Unk {
public:
    int Func_005e1ed0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_005e20c0 : public Unk {
public:
    int Func_005e20c0();

    int m_0;
};

class Class_005e2140 : public Unk {
public:
    void Func_005e2140(float a0, int a1, int a2, int a3, int a4);
    void Func_005e21a0(int a0, float a1);

    int m_0;
    unsigned char m_4;
    char pad5[0x1];
    unsigned char m_6;
    char pad7[0x1];
    int m_8;
    int m_c;
    int m_10;
    float m_14;
    float m_18;
    float m_1c;
    float m_20;
    char pad24[0x8];
    float m_2c;
    float m_30;
    char pad34[0x5c];
    float m_90;
    float m_94;
    int m_98;
};

class Class_005e2290 : public Unk {
public:
    void Func_005e2290();

    int m_0;
    unsigned char m_4;
    char pad5[0x57];
    int m_5c;
};

class Class_005e2300 : public Unk {
public:
    void Func_005e2300(int a0);

    char pad0[0x98];
    int m_98;
};

class Class_005e2330 : public Unk {
public:
    void Func_005e2330(int a0, float a1);

    char pad0[0x98];
    int m_98;
};

class Class_005e4e60 : public Unk {
public:
    void Func_005e4e60(int a0);

    char pad0[0x5];
    unsigned char m_5;
    char pad6[0x8a];
    float m_90;
    float m_94;
};

class Class_005e5020 : public Unk {
public:
    void Func_005e5020(float a0);
    void Func_005e5140(float a0);

    char pad0[0xc];
    int m_c;
    char pad10[0x8];
    float m_18;
    char pad1c[0x4];
    float m_20;
    char pad24[0x4];
    float m_28;
    char pad2c[0x64];
    float m_90;
    float m_94;
    int m_98;
};

class Class_005e5250 : public Unk {
public:
    bool Func_005e5250(int a0);

    int m_0;
    char pad4[0x4];
    int m_8;
    int m_c;
    int m_10;
};

class Class_005e5300 : public Unk {
public:
    int Func_005e5300();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
};

class Class_005e5340 : public Unk {
public:
    void Func_005e5340();

    char pad0[0xc];
    int m_c;
    int m_10;
};

class Class_005e53c0 : public Unk {
public:
    int Func_005e53c0(int a0);

    char pad0[0x10];
    int m_10;
};

class Class_005e54b0 : public Unk {
public:
    int Func_005e54b0(int a0);
};

class Class_005e5540 : public Unk {
public:
    int Func_005e5540(int a0);
    void Func_005e6590();

    int m_0;
};

class Class_005e5890 : public Unk {
public:
    unsigned char Func_005e5890(int a0, unsigned char a1);

    char pad0[0x8];
    int m_8;
    int m_c;
};

class Class_005e5c10 : public Unk {
public:
    void Func_005e5c10(int a0);

    float m_0;
};

class Class_005e5c60 : public Unk {
public:
    int Func_005e5c60();

    char pad0[0x40];
    int m_40;
    float m_44;
    float m_48;
    char pad4c[0xc];
    int m_58;
};

class Class_005e5cc0 : public Unk {
public:
    void Func_005e5cc0();
};

class Class_005e5d30 : public Unk {
public:
    void Func_005e5d30(float a0);

    char pad0[0x40];
    int m_40;
};

class Class_005e5e10 : public Unk {
public:
    int Func_005e5e10();
};

class Class_005e5e20 : public Unk {
public:
    void Func_005e5e20();
};

class Class_005e5e30 : public Unk {
public:
    unsigned char Func_005e5e30(int a0, int a1);
};

class Class_005e6400 : public Unk {
public:
    int Func_005e6400(int a0);
};

class Class_005e6560 : public Unk {
public:
    int Func_005e6560();

    int m_0;
    int m_4;
    int m_8;
};

class Class_005e65c0 : public Unk {
public:
    void Func_005e65c0(int a0, int a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_005e6660 : public Unk {
public:
    int Func_005e6660(int a0);
};

class Class_005e66c0 : public Unk {
public:
    int Func_005e66c0();

    int m_0;
    int m_4;
    int m_8;
};

class Class_005e6720 : public Unk {
public:
    int Func_005e6720();

    int m_0;
    int m_4;
    int m_8;
    char padc[0x4];
    float m_10;
    float m_14;
    float m_18;
};

class Class_005e6840 : public Unk {
public:
    int Func_005e6840();

    float m_0;
    float m_4;
    float m_8;
};

class Class_005e6930 : public Unk {
public:
    int Func_005e6930();

    float m_0;
    float m_4;
    float m_8;
};

class Class_005e69a0 : public Unk {
public:
    void Func_005e69a0();
};

class Class_005e69b0 : public Unk {
public:
    void Func_005e69b0(int a0);
    void Func_005e6a70(int a0);
    void Func_005e6bb0(int a0);
    void Func_005e6d40(int a0);
    void Func_005e6ff0(int a0);
    void Func_005e75e0(int a0);
    void Func_005e7750();

    int m_0;
    int m_4;
    char pad8[0x8];
    float m_10;
    float m_14;
    float m_18;
};

class Class_005e7b00 : public Unk {
public:
    int Func_005e7b00(int a0, int a1);

    char pad0[0x18];
    int m_18;
};

class Class_005e7b40 : public Unk {
public:
    int Func_005e7b40(int a0, int a1);

    int m_0;
    char pad4[0x8];
    int m_c;
    char pad10[0x10];
    int m_20;
};

class Class_005e7bc0 : public Unk {
public:
    int Func_005e7bc0(int a0, int a1);

    char pad0[0x4];
    int m_4;
    char pad8[0x8];
    int m_10;
    char pad14[0x10];
    int m_24;
};

class Class_005e7c40 : public Unk {
public:
    void Func_005e7c40(int a0, int a1, int a2, int a3, int a4);
};

class Class_005e7c80 : public Unk {
public:
    void Func_005e7c80(int a0, int a1, int a2, int a3);
};

class Class_005e8040 : public Unk {
public:
    int Func_005e8040(int a0, int a1, int a2, int a3);
};

class Class_005e8110 : public Unk {
public:
    void Func_005e8110(int a0, int a1, float a2, float a3);

    char pad0[0x140];
    float m_140;
    char pad144[0x7c];
    int m_1c0;
};

class Class_005e8270 : public Unk {
public:
    void Func_005e8270();

    char pad0[0x1c0];
    int m_1c0;
};

class Class_005e8310 : public Unk {
public:
    int Func_005e8310(int a0, float a1);

    char pad0[0x1c0];
    int m_1c0;
};

class Class_005e8430 : public Unk {
public:
    int Func_005e8430(int a0, float a1);

    S28 m_0;
};

class Class_005e8560 : public Unk {
public:
    void Func_005e8560();

    char pad0[0x14];
    int m_14;
};

class Class_005e87e0 : public Unk {
public:
    void Func_005e87e0(int a0);

    char pad0[0xa8];
    int m_a8;
};

class Class_005e8870 : public Unk {
public:
    void Func_005e8870(unsigned char a0);
    int Func_005e8940(int a0);

    char pad0[0x110];
    int m_110;
    unsigned char m_114;
};

class Class_005e8920 : public Unk {
public:
    void Func_005e8920(int a0);

    char pad0[0x110];
    int m_110;
};

class Class_005e9440 : public Unk {
public:
    int Func_005e9440(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_005e9720 : public Unk {
public:
    int Func_005e9720();
};

class Class_005e9770 : public Unk {
public:
    bool Func_005e9770(int a0, unsigned char a1);

    char pad0[0x10];
    int m_10;
    char pad14[0x58];
    int m_6c;
    float m_70;
    unsigned char m_74;
};

class Class_005e97d0 : public Unk {
public:
    void Func_005e97d0();

    char pad0[0x6c];
    int m_6c;
};

class Class_005e97f0 : public Unk {
public:
    void Func_005e97f0();
};

class Class_005e9800 : public Unk {
public:
    int Func_005e9800();

    char pad0[0x6c];
    int m_6c;
};

class Class_005e99c0 : public Unk {
public:
    int Func_005e99c0();
};

class Class_005e99e0 : public Unk {
public:
    void Func_005e99e0(int a0, float a1);

    char pad0[0x70];
    int m_70;
};

class Class_005e9b80 : public Unk {
public:
    void Func_005e9b80(int a0);

    char pad0[0x70];
    int m_70;
};

class Class_005ea240 : public Unk {
public:
    int Func_005ea240();

    char pad0[0x70];
    int m_70;
    float m_74;
};

class Class_005ea420 : public Unk {
public:
    int Func_005ea420(int a0, int a1, int a2, int a3);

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

class Class_005ea4f0 : public Unk {
public:
    void Func_005ea4f0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_005ea800 : public Unk {
public:
    int Func_005ea800(int a0);
    int Func_005ea830(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_005eaad0 : public Unk {
public:
    int Func_005eaad0();

    float m_0;
    float m_4;
    float m_8;
};

class Class_005eab60 : public Unk {
public:
    void Func_005eab60();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_005eabc0 : public Unk {
public:
    void Func_005eabc0(float a0);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_005eb370 : public Unk {
public:
    void Func_005eb370();

    char pad0[0x6c];
    unsigned char m_6c;
    char pad6d[0x1f];
    int m_8c;
    char pad90[0x4];
    int m_94;
};

class Class_005eb6f0 : public Unk {
public:
    void Func_005eb6f0(float a0, float a1);

    char pad0[0x70];
    int m_70;
};

class Class_005ebe10 : public Unk {
public:
    void Func_005ebe10(int a0);
    bool Func_005ec020(int a0, int a1);
    unsigned char Func_005ec0f0(int a0, int a1);
};

class Class_005ec2c0 : public Unk {
public:
    int Func_005ec2c0();

    int m_0;
    int m_4;
};

class Class_005ec320 : public Unk {
public:
    int Func_005ec320();

    int m_0;
    int m_4;
};

class Class_005ec7a0 : public Unk {
public:
    void Func_005ec7a0(int a0, int a1);

    char pad0[0x10];
    int m_10;
};

class Class_005ec930 : public Unk {
public:
    int Func_005ec930(int a0);

    char pad0[0x50];
    int m_50;
    char pad54[0x1dc];
    unsigned char m_230;
};

class Class_005ecc00 : public Unk {
public:
    int Func_005ecc00();

    float m_0;
};

class Class_005ecc90 : public Unk {
public:
    int Func_005ecc90(int a0, float a1);

    float m_0;
};

class Class_005ed150 : public Unk {
public:
    void Func_005ed150();

    char pad0[0x22c];
    int m_22c;
};

class Class_005ed180 : public Unk {
public:
    void Func_005ed180(int a0);

    char pad0[0x22c];
    int m_22c;
};

class Class_005ed4f0 : public Unk {
public:
    void Func_005ed4f0(int a0);

    S12 m_0;
};

class Class_005ed550 : public Unk {
public:
    void Func_005ed550(int a0);
};

class Class_005ed5f0 : public Unk {
public:
    float Func_005ed5f0();
};

class Class_005ef2e0 : public Unk {
public:
    void Func_005ef2e0();

    char pad0[0xc];
    int m_c;
    char pad10[0x100];
    int m_110;
    int m_114;
};

class Class_005eff10 : public Unk {
public:
    void Func_005eff10(float a0, float a1);

    char pad0[0x178];
    float m_178;
    float m_17c;
};

class EBallTrailEntity : public Unk {
public:
    int Func_005e8600(int a0);
    int Func_005e8630();
    int Func_005e8680(int a0);
    int Func_005e8740();
    void Func_005e8770();

    int m_0;
    char pad4[0xc];
    int m_10;
    char pad14[0xfc];
    int m_110;
    unsigned char m_114;
    char pad115[0x17];
    int m_12c;
    float m_130;
    float m_134;
    float m_138;
    float m_13c;
};

class EFirestartingEntity : public Unk {
public:
    void Func_005e9680();
    int Func_005e9690(int a0);
    int Func_005e96c0(int a0);
    int Func_005e9700();
    int Func_005e9740(float a0);
    void Func_005e9760();

    int m_0;
    char pad4[0x54];
    int m_58;
};

class EInvisibilityEntity : public Unk {
public:
    void Func_005e9900();
    void Func_005e9910();
    int Func_005e9920(int a0);
    int Func_005e9950();
    void Func_005ea390();

    int m_0;
    char pad4[0x6c];
    int m_70;
};

class EKnapsackEntity : public Unk {
public:
    void Func_005eaf40();
    bool Func_005eaf50(int a0);
    bool Func_005eaf60();
    int Func_005eaf70(int a0);
    void Func_005eafa0(int a0);
    int Func_005eb300();
    void Func_005eb9d0();

    int m_0;
    char pad4[0xc];
    int m_10;
    char pad14[0x5c];
    int m_70;
};

class EMMGravityEntity : public Unk {
public:
    int Func_005eba80(int a0);
};

class EMoverEntity : public Unk {
public:
    int Func_005ec6c0(int a0);
    void Func_005ec6f0();
    int Func_005ec760(int a0);

    char pad0[0x10];
    int m_10;
    char pad14[0xfc];
    unsigned char m_110;
};

class EMoverPhysics : public Unk {
public:
    int Func_005ec890(int a0);
    int Func_005ec8d0(float a0);
    int Func_005ed1b0(int a0, float a1);

    char pad0[0x54];
    int m_54;
    char pad58[0xac];
    float m_104;
    char pad108[0x11c];
    int m_224;
    char pad228[0x4];
    int m_22c;
    unsigned char m_230;
};

class EPlayerEntity : public Unk {
public:
    int Func_005eec80(int a0);
    int Func_005eecb0();
    void Func_005eecf0(int a0);
    int Func_005eee50();
    int Func_005eeec0();
    int Func_005eef00();
    void Func_005ef1b0();

    char pad0[0xc];
    int m_c;
    int m_10;
    char pad14[0x20];
    int m_34;
    char pad38[0x48];
    int m_80;
    char pad84[0x14];
    float m_98;
    char pad9c[0x74];
    int m_110;
    int m_114;
    int m_118;
    char pad11c[0xc];
    int m_128;
    char pad12c[0x4];
    int m_130;
};

void Class_005e0130::Func_005e0130(int a0, int a1)
{
    (int)strncpy((char *)(int)this, (const char *)a0, 3);
    m_2 = 0;
    (int)strncpy((char *)((int)this + 3), (const char *)a1, 255);
    m_101 = 0;
}

void Class_005e03a0::Func_005e03a0()
{
}

void Class_005e03b0::Func_005e03b0(float a0)
{
    int v5;

    if (m_3c == 0) {
        return;
    }
    v5 = (unsigned int)*(int *)(m_3c + 12) >> 5 & 0x7ffffff;
    *(float *)(m_3c + 4) = a0;
    *(float *)(m_3c + 8) = a0 / (float)v5;
}

int Class_005e1950::Func_005e1950()
{
    ((Unk *)((int)this + 12))->Func_00484550(0, 0);
    m_58 = 0;
    m_4 = 0.0f;
    m_60 = 0;
    m_18 = 1;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0;
    return (int)this;
}

void Class_005e19b0::Func_005e19b0(int a0)
{
    S256 v70;
    int v59;
    int v45;
    S256 v39;
    int v28;
    int v26;
    S256 v21;
    int v11;
    unsigned char v5;

    if (a0 == 0) {
        return;
    }
    m_58 = a0;
    m_20 = 0;
    m_24 = 0;
    v11 = (int)"";
    v5 = ((Unk *)m_58)->Func_005cb470("charName", (int)&v11);
    if (v5) {
        if (strlen((const char *)v11) > 1) {
            (int)strncpy((char *)(int)&v21, (const char *)v11, 255);
            v26 = (int)strchr((const char *)(int)&v21, 46);
            if (v26 != 0) {
                *(unsigned char *)v26 = 0;
            }
            _snprintf((char *)(int)&v39, 255, "workresource\\Textures\\UI\\Sayline Heads\\%s.dds", (int)&v21);
            *(char *)((char *)&v39 + 254) = 0;
            m_20 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0((int)&v39, 8, 0);
        }
    }
    v11 = 0;
    v5 = ((Unk *)m_58)->Func_005cb470("charName2", (int)&v11);
    if (v5) {
        if (strlen((const char *)v11) > 1) {
            (int)strncpy((char *)(int)&v21, (const char *)v11, 255);
            v45 = (int)strchr((const char *)(int)&v21, 46);
            if (v45 != 0) {
                *(unsigned char *)v45 = 0;
            }
            _snprintf((char *)(int)&v70, 255, "workresource\\Textures\\UI\\Sayline Heads\\%s.dds", (int)&v21);
            *(char *)((char *)&v70 + 254) = 0;
            m_24 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0((int)&v70, 8, 0);
        }
    }
}

void Class_005e1c20::Func_005e1c20()
{
}

void Class_005e1c30::Func_005e1c30(int a0, int a1, float a2, int a3, int a4)
{
    S32 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_18 = 0;
    v21 = 0;
    v26 = strlen((const char *)a0);
    v39 = 0;
    for (; v39 < v26; v39 = v39 + 1) {
        if (*(char *)(a0 + v39) == 32) {
            v21 = v21 + 1;
        }
    }
    m_4 = 0.0f;
    if (a3 != 0) {
        m_4 = (float)(unsigned int)((V16_ii *)*(int *)(g_78bc20 + 0x198))->Call(a3);
    }
    if (m_4 <= 0.0f) {
        m_4 = (float)v21 * a2;
        if (m_4 < 1.5e+03f) {
            m_4 = 1.5e+03f;
        }
    }
    m_5c = a1;
    v28 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(m_5c - 1);  // ResourceList::GetFromBack
    v11 = *(int *)(v28 + 8);
    ((Unk *)((int)this + 12))->Func_00485280();
    if (m_60) {
        m_64 = ((Unk *)v11)->Func_00426580(a0, 263.0f, (int)this + 12, m_30);
    } else {
        m_64 = ((Unk *)v11)->Func_00426580(a0, 3.7e+02f, (int)this + 12, m_30);
    }
    v5 = (unsigned int)m_c >> 5 & 0x7ffffff;
    m_8 = m_4 / (float)v5;
}

int Class_005dbdd0::Func_005e1e00(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_005e1e70()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(0x10c, 0);
    return Func_00408960(0, 0);
}

int Class_005e1ed0::Func_005e1ed0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_005e1f40()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(0x102, 0);
    return Func_00408960(0, 0);
}

int Func_005e2000(int a0)
{
    int v5;

    if (*(int *)a0 == 0) {
        return 0;
    }
    while (*(char *)*(int *)a0 == 10 || *(char *)*(int *)a0 == 13) {
        *(int *)a0 = *(int *)a0 + 1;
    }
    if (!*(char *)*(int *)a0) {
        return 0;
    }
    v5 = *(int *)a0;
    while (*(char *)*(int *)a0 && *(char *)*(int *)a0 != 10 && *(char *)*(int *)a0 != 13) {
        *(int *)a0 = *(int *)a0 + 1;
    }
    if (*(char *)*(int *)a0) {
        *(unsigned char *)*(int *)a0 = 0;
        *(int *)a0 = *(int *)a0 + 1;
    }
    return v5;
}

int Class_005e20c0::Func_005e20c0()
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v11 = 0;
    for (; v11 <= *(int *)(m_0 + 20); v11 = v11 + 1) {
        v21 = Elem<24, 36>(m_0, v11);
        if (!Bool((int)(*(int *)v21 != 0))) {
            continue;
        }
        v5 = ((Unk *)(v21 + 4))->Func_006a3b70() + v5;
    }
    v5 = *(int *)(m_0 + 12) * 60 + v5;
    return v5;
}

void Class_005e2140::Func_005e2140(float a0, int a1, int a2, int a3, int a4)
{
    if (m_98 == 0) {
        return;
    }
    a4 = 0;
    ((Unk *)m_98)->Func_006a17d0(a1 == 1, a2, a3, a4, 1);
    Func_005e21a0(a1, a0);
}

void Class_005e2140::Func_005e21a0(int a0, float a1)
{
    int v11;
    int v5;

    m_8 = a0;
    m_18 = 0.0f;
    m_14 = 1.0f / a1;
    m_20 = 1.0f;
    m_1c = 1.0f;
    m_c = 0;
    ((Bits8<0, 1> *)&m_4)->v = 1;
    m_4 = ((Bits8<0, 7> *)&m_4)->v;
    ((Bits8<0, 1> *)&m_6)->v = 1;
    m_0 = 0;
    m_2c = 0.0f;
    m_30 = 0.0f;
    m_90 = 0.0f;
    m_94 = 0.0f;
    v5 = (int)this + 120;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    v11 = (int)this + 132;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    m_10 = -1;
}

void Class_005e2290::Func_005e2290()
{
    if (m_5c != 0 && Bool((int)((*(int *)(m_5c + 100) & 3) != 0))) {
        m_5c = 0;
    }
    if (m_0 != 0 && Bool((int)((*(int *)(m_0 + 100) & 3) != 0))) {
        m_0 = 0;
        m_4 = ((Bits8<0, 7> *)&m_4)->v;
    }
}

void Class_005e2300::Func_005e2300(int a0)
{
    if (m_98 == 0) {
        return;
    }
    ((Unk *)m_98)->Func_006a2d60(a0);
}

void Class_005e2330::Func_005e2330(int a0, float a1)
{
    if (m_98 == 0) {
        return;
    }
    ((Unk *)m_98)->Func_006a2bc0(a0, a1);
}

void Func_005e4d00(int a0, int a1, int a2)
{
    if (*(float *)a0 < 0.0f) {
        switch (a2) {
        case 0:
            *(float *)a0 = 0.0f;
            break;
        case 1:
            while (*(float *)a0 < 0.0f) {
                *(float *)a0 = *(float *)a0 + 1.0f;
            }
            break;
        case 2:
            while (*(float *)a0 < 0.0f) {
                *(float *)a0 = *(float *)a0 + 1.0f;
            }
            *(float *)a0 = 1.0f - *(float *)a0;
            *(float *)a1 = -*(float *)a1;
            break;
        default:
            *(float *)a0 = 0.0f;
        }
    }
    if (*(float *)a0 > 1.0f) {
        switch (a2) {
        case 0:
            *(float *)a0 = 1.0f;
            return;
        case 1:
            while (*(float *)a0 > 1.0f) {
                *(float *)a0 = *(float *)a0 - 1.0f;
            }
            return;
        case 2:
            while (*(float *)a0 > 1.0f) {
                *(float *)a0 = *(float *)a0 - 1.0f;
            }
            *(float *)a0 = 1.0f - *(float *)a0;
            *(float *)a1 = -*(float *)a1;
            return;
        }
        *(float *)a0 = 1.0f;
    }
}

void Class_005e4e60::Func_005e4e60(int a0)
{
    int v91;
    S20 v83;
    int v70;
    S20 v59;
    int v45;
    S8 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    float v11;
    float v5;

    if (!((Bits8<4, 1> *)&m_5)->v) {
        v11 = ((Unk *)((Unk *)((int)this + 132))->Func_00401e20((int)&v21, (int)this + 120))->Func_004134e0();  // Vector3::Length
        v70 = *(int *)(a0 + 16);
        *(S12 *)&v26 = *(S12 *)(v70 + 64);
        v5 = ((Unk *)((Unk *)&v26)->Func_00401e20((int)&v28, (int)this + 120))->Func_004134e0();  // Vector3::Length
        if (v11 > 0.0f) {
            m_94 = v5 / v11 * (m_94 - m_90) + m_90;
            v91 = *(int *)(a0 + 16);
            *(S12 *)&v45 = *(S12 *)(v91 + 64);
            *(S12 *)((int)this + 132) = *(S12 *)&v45;
        }
    }
}

void Class_005e5020::Func_005e5020(float a0)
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

    v83 = 0.0f;
    v91 = 0.0f;
    v92 = 0.0f;
    v45 = 0.0f;
    v59 = 0.0f;
    v70 = 0.0f;
    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    v39 = 0.0f;
    m_18 = a0;
    m_90 = m_18;
    m_94 = m_18;
    if (m_28 != 0.0f) {
        m_c = ((Unk *)m_98)->Func_006a2360((int)this + 16, m_18, m_28, (int)&v92, (int)&v70, (int)&v21);
    } else {
        m_c = ((Unk *)m_98)->Func_006a2360((int)this + 16, m_18, m_20, (int)&v92, (int)&v70, (int)&v21);
    }
    *(S12 *)((int)this + 120) = *(S12 *)&v92;
}

void Class_005e5020::Func_005e5140(float a0)
{
    float v11;
    float v5;

    if (m_98 != 0) {
        v5 = *(float *)(m_98 + 8);
        if (v5 != 0.0f) {
            v11 = a0 * 1e+02f / v5;
            Func_005e5020(v11);
        }
    }
}

bool Class_005e5250::Func_005e5250(int a0)
{
    int v11;
    int v5;

    if (m_0 == 0) {
        return false;
    }
    v11 = m_0;
    v5 = v11;
    while (v11 != 0) {
        if (*(int *)(v11 + 4) == a0) {
            m_c = m_c - 1;
            ((int *)m_8)[m_10] = v11;
            m_10 = m_10 + 1;
            if (v11 == m_0) {
                m_0 = *(int *)v11;
            } else {
                *(int *)v5 = *(int *)v11;
            }
            return true;
        }
        v5 = v11;
        v11 = *(int *)v11;
    }
    return false;
}

int Class_005e5300::Func_005e5300()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_c = 0;
    m_10 = 0;
    return (int)this;
}

void Class_005e5340::Func_005e5340()
{
    S40 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_c != 0) {
        v11 = m_c;
        v5 = v11;
        v5 != 0 ? ((Unk *)v5)->Func_005e53c0(3) : 0;
    }
    if (m_10 != 0) {
        v26 = m_10;
        v21 = v26;
        v21 != 0 ? ((Unk *)v21)->Func_005e5540(3) : 0;
    }
}

int Class_005e53c0::Func_005e53c0(int a0)
{
    S8 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if ((a0 & 2)) {
        v26 = *(int *)((int)this - 4);
        v21 = (int)this;
        v21 = K(20) * v26 + v21;
        while ((v26 = v26 - 1) >= 0) {
            v21 = v21 - 20;
            if (*(int *)(v21 + 16) != 0) {
                v11 = *(int *)(v21 + 16);
                v5 = v11;
                v5 != 0 ? ((Unk *)v5)->Func_005e54b0(3) : 0;
            }
        }
        if ((a0 & 1)) {
            _aligned_free((void *)((int)this - 4));
        }
        return (int)this - 4;
    }
    if (m_10 != 0) {
        v39 = m_10;
        v28 = v39;
        v28 != 0 ? ((Unk *)v28)->Func_005e54b0(3) : 0;
    }
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_005e54b0::Func_005e54b0(int a0)
{
    int v11;
    int v5;

    if ((a0 & 2)) {
        v11 = *(int *)((int)this - 4);
        v5 = (int)this;
        v5 = K(12) * v11 + v5;
        while ((v11 = v11 - 1) >= 0) {
            v5 = v5 - 12;
        }
        if ((a0 & 1)) {
            _aligned_free((void *)((int)this - 4));
        }
        return (int)this - 4;
    }
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_005e5540::Func_005e5540(int a0)
{
    int v11;
    int v5;

    if ((a0 & 2)) {
        v11 = *(int *)((int)this - 4);
        v5 = (int)this;
        v5 = K(12) * v11 + v5;
        while ((v11 = v11 - 1) >= 0) {
            v5 = v5 - 12;
            ((Unk *)v5)->Func_005e6590();
        }
        if ((a0 & 1)) {
            _aligned_free((void *)((int)this - 4));
        }
        return (int)this - 4;
    }
    Func_005e6590();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

unsigned char Class_005e5890::Func_005e5890(int a0, unsigned char a1)
{
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    v5 = 1;
    v21 = 0;
    for (; (unsigned int)v21 < m_8; v21 = v21 + 1) {
        if (((int *)a0)[v21] != -1) {
            v11 = ((Unk *)(v21 * 20 + m_c))->Func_005e5b00((float)(*(float *)(a0 + 68) * 3e+01f), ((int *)a0)[v21], *(int *)(a0 + 84), a1);
        } else {
            v11 = ((int *)a0)[v21];
        }
        if (v11 == -2) {
            return 0;
        }
        ((int *)a0)[v21] = v11;
        if (((int *)a0)[v21] != -1) {
            v5 = 0;
        }
    }
    if (v5 && *(unsigned char *)(a0 + 76) && *(float *)(a0 + 68) >= *(float *)(a0 + 80)) {
        v26 = 0;
        for (; (unsigned int)v26 < 16; v26 = v26 + 1) {
            ((int *)a0)[v26] = 0;
        }
        *(float *)(a0 + 68) = *(float *)(a0 + 68) - *(float *)(a0 + 80);
    }
    return v5;
}

void Class_005e5c10::Func_005e5c10(int a0)
{
    int v5;

    ((Unk *)a0)->Func_006ab1c0((int)&v5, 4, 1);
    ((Unk *)a0)->Func_006ab1c0((int)this + 4, 4, 1);
    m_0 = (float)(unsigned int)v5;
}

int Class_005e5c60::Func_005e5c60()
{
    int v5;

    m_44 = 0.0f;
    m_48 = 1.0f;
    v5 = 0;
    for (; (unsigned int)v5 < 16; v5 = v5 + 1) {
        ((int *)(int)this)[v5] = 0;
    }
    m_40 = 0;
    m_58 = 0;
    return (int)this;
}

void Class_005e5cc0::Func_005e5cc0()
{
}

void Class_005e5d30::Func_005e5d30(float a0)
{
    if (m_40 != 0 && Slot(*(int *)(m_40 + 8)) != 0) {
        Func_005e5d70(a0);
    }
}

int Class_005e5e10::Func_005e5e10()
{
    return (int)this;
}

void Class_005e5e20::Func_005e5e20()
{
}

unsigned char Class_005e5e30::Func_005e5e30(int a0, int a1)
{
    S16 v236;
    int v232;
    int v227;
    int v223;
    S8 v198;
    int v194;
    int v190;
    int v148;
    int v144;
    int v140;
    int v106;
    int v102;
    unsigned char v96;
    int v85;
    int v80;
    float v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    S64 v153;
    S64 v117;
    int v113;
    int v94;
    S256 v93;
    S64 v92;
    int v91;
    int v83;
    int v70;
    int v59;
    S64 v45;
    int v39;
    int v28;
    int v26;
    S12 v21;
    int v11;
    unsigned char v5;

    v102 = TlsGetValue(g_795868);
    if (v102 != (int)&g_795870_c) {
        v106 = 0;
    }
    if (v102 != 0) {
        v140 = v102;
        goto L_5e5e8a;
    }
    v140 = (int)&g_795870_c;
    L_5e5e8a:;
    ((Unk *)&v21)->Func_00408d40(v140);
    v5 = 1;
    v11 = fopen(a0, "r");
    v26 = fopen(a1, "wb");
    if (v11 != 0 && v26 != 0) {
        v83 = 0;
        v8 = 0;
        for (; (unsigned int)v8 < 16; v8 = v8 + 1) {
            v148 = TlsGetValue(g_795868);
            if (v148 != (int)&g_795870_c) {
                v190 = 0;
            }
            if (v148 != 0) {
                v194 = v148;
                goto L_5e5f55;
            }
            v194 = (int)&g_795870_c;
            L_5e5f55:;
            v80 = ((Unk *)v194)->Func_00408ca0(0x3fc, 0);
            ((int *)&v45)[v8] = v80;
            v223 = TlsGetValue(g_795868);
            if (v223 != (int)&g_795870_c) {
                v227 = 0;
            }
            if (v223 != 0) {
                v232 = v223;
                goto L_5e5fc9;
            }
            v232 = (int)&g_795870_c;
            L_5e5fc9:;
            v85 = ((Unk *)v232)->Func_00408ca0(0x1000, 0);
            ((int *)&v153)[v8] = v85;
            ((int *)&v92)[v8] = ((int *)&v153)[v8];
            *(unsigned char *)((int *)&v92)[v8] = 0;
            ((int *)&v117)[v8] = 0;
        }
        while (!feof(v11)) {
            if (fscanf(v11, "%i %i %[^\n]", (int)&v94, (int)&v83, (int)&v93) == 3) {
                sprintf((char *)((int *)&v92)[v94], (const char *)(int)&v93);
                ((int *)((int *)&v45)[v94])[((int *)&v117)[v94]] = v83;
                ((int *)&v92)[v94] = ((int *)&v92)[v94] + strlen((const char *)((int *)&v92)[v94]);
                *(unsigned char *)((int *)&v92)[v94] = 9;
                ((int *)&v92)[v94] = ((int *)&v92)[v94] + 1;
                *(unsigned char *)((int *)&v92)[v94] = 0;
                ((int *)&v117)[v94] = ((int *)&v117)[v94] + 1;
            }
        }
        v157 = 0x50455645;
        v70 = 101;
        v39 = 1;
        v59 = 16;
        v28 = 16;
        fwrite((int)&v157, 4, 1, v26);
        fwrite((int)&v70, 4, 1, v26);
        fwrite((int)&v39, 4, 1, v26);
        fwrite((int)&v59, 4, 1, v26);
        v19 = 0;
        for (; v19 < 16; v19 = v19 + 1) {
            v24 = strlen((const char *)((int *)&v153)[v19]) + 1;
            fwrite((int)&v24, 2, 1, v26);
            fwrite(((int *)&v153)[v19], 1, v24, v26);
        }
        fwrite((int)&v28, 4, 1, v26);
        v34 = 0;
        for (; (unsigned int)v34 < v28; v34 = v34 + 1) {
            fwrite((int)&v117 + v34 * 4, 4, 1, v26);
            v38 = 0;
            for (; (unsigned int)v38 < ((int *)&v117)[v34]; v38 = v38 + 1) {
                v43 = 0.0f;
                fwrite(((int *)&v45)[v34] + v38 * 4, 4, 1, v26);
                fwrite((int)&v43, 4, 1, v26);
            }
        }
    } else {
        if (v11 == 0) {
            v5 = 0;
        }
        if (v26 == 0) {
            v5 = 0;
        }
    }
    if (v11 != 0) {
        fclose(v11);
    }
    if (v26 != 0) {
        fclose(v26);
    }
    v96 = v5;
    ((Unk *)&v21)->Func_00408db0();
    return v96;
}

int Class_005e6400::Func_005e6400(int a0)
{
    S16 v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S12 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v11 = ((V0_iiii *)g_781d90)->Call(a0, 0x400, 0);
    if (v11 != 0) {
        v59 = TlsGetValue(g_795868);
        if (v59 != (int)&g_795870_c) {
            v70 = 0;
        }
        if (v59 != 0) {
            v83 = v59;
            goto L_5e6471;
        }
        v83 = (int)&g_795870_c;
        L_5e6471:;
        ((Unk *)&v28)->Func_00408d40(v83);
        v26 = ((V5_i *)v11)->Call();
        v92 = TlsGetValue(g_795868);
        if (v92 != (int)&g_795870_c) {
            v93 = 0;
        }
        if (v92 != 0) {
            v94 = v92;
            goto L_5e64c4;
        }
        v94 = (int)&g_795870_c;
        L_5e64c4:;
        v39 = ((Unk *)v94)->Func_00408ca0(v26, 0);
        v21 = v39;
        if (v21 != 0) {
            ((V2_iii *)v11)->Call(v21, K(1) * v26);
            v45 = (int)_aligned_malloc(20, 16);
            v5 = v45 != 0 ? ((Unk *)v45)->Func_005e5300() : 0;
            ((Unk *)v5)->Func_005e55e0(v21, v26);
        }
        ((V1_i *)v11)->Call();
        ((Unk *)&v28)->Func_00408db0();
    }
    return v5;
}

int Class_005e6560::Func_005e6560()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    return (int)this;
}

void Class_005e5540::Func_005e6590()
{
    int v5;

    if (m_0 != 0) {
        v5 = m_0;
        _aligned_free((void *)v5);
    }
}

void Class_005e65c0::Func_005e65c0(int a0, int a1)
{
    S12 v21;
    int v11;
    int v5;

    if (m_0 != 0) {
        v11 = m_0;
        _aligned_free((void *)v11);
    }
    ((Unk *)a0)->Func_005e6660((int)this);
    v5 = m_0;
    while (*(char *)v5) {
        if ((a1 == 100 && *(char *)v5 == 32) || (a1 == 101 && *(char *)v5 == 9)) {
            *(unsigned char *)v5 = 0;
        }
        v5 = v5 + 1;
    }
    m_8 = m_0;
    m_4 = v5;
}

int Class_005e6660::Func_005e6660(int a0)
{
    int v21;
    int v11;
    unsigned short v5;

    Func_006ab1c0((int)&v5, 2, 1);
    v21 = v5;
    v11 = (int)_aligned_malloc(v21, 16);
    *(int *)a0 = v11;
    return Func_006ab1c0(*(int *)a0, 1, v5);
}

int Class_005e66c0::Func_005e66c0()
{
    int v11;
    int v5;

    v11 = m_8;
    v5 = v11;
    while (*(char *)v5) {
        v5 = v5 + 1;
    }
    v5 = v5 + 1;
    m_8 = v5;
    if ((unsigned int)m_8 >= m_4) {
        m_8 = m_0;
    }
    return v11;
}

int Class_005e6720::Func_005e6720()
{
    int v70;
    int v59;
    S8 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S24 v11;
    int v5;

    v5 = (int)this + 28;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v26 = 32;
    v21 = (int)this + 48;
    while ((v26 = v26 - 1) >= 0) {
        ((Unk *)v21)->Func_005e6840();
        v21 = v21 + 160;
    }
    v39 = 32;
    v28 = (int)this + 0x1430;
    while ((v39 = v39 - 1) >= 0) {
        *(float *)(v28 + 8) = 0.0f;
        *(float *)(v28 + 4) = 0.0f;
        *(float *)v28 = 0.0f;
        v28 = v28 + 16;
    }
    v70 = 32;
    v59 = (int)this + 0x1630;
    while ((v70 = v70 - 1) >= 0) {
        ((Unk *)v59)->Func_005e6930();
        v59 = v59 + 40;
    }
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_10 = 1.44e+06f;
    m_14 = 6e+02f;
    m_18 = 4e+02f;
    return (int)this;
}

int Class_005e6840::Func_005e6840()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_8 = 0.0f;
    m_4 = 0.0f;
    m_0 = 0.0f;
    v5 = (int)this + 12;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 24;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 48;
    memcpy((void *)v21, (void *)&g_7933e0_c, 64);
    v26 = (int)this + 112;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    v28 = (int)this + 124;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    v39 = (int)this + 136;
    *(float *)(v39 + 8) = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)v39 = 0.0f;
    return (int)this;
}

int Class_005e6930::Func_005e6930()
{
    int v11;
    int v5;

    m_8 = 0.0f;
    m_4 = 0.0f;
    m_0 = 0.0f;
    v5 = (int)this + 12;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 24;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    return (int)this;
}

void Class_005e69a0::Func_005e69a0()
{
}

void Class_005e69b0::Func_005e69b0(int a0)
{
    int v5;

    *(S12 *)((int)this + 28) = *(S12 *)a0;
    v5 = 0;
    for (; (unsigned int)v5 < m_0; v5 = v5 + 1) {
        *(S12 *)(int)&((S160 *)((int)this + 72))[v5] = *(S12 *)(int)&((S160 *)((int)this + 184))[v5];
        Func_005e6a70(v5);
        Func_005e6bb0(v5);
        Func_005e6d40(v5);
        Func_005e75e0(v5);
        Func_005e6ff0(v5);
    }
    Func_005e7750();
}

void Class_005e69b0::Func_005e6a70(int a0)
{
    int v93;
    S60 v92;
    S12 v91;
    S12 v83;
    S12 v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v21 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    v39 = 1.0f;
    v5 = 4.096e+07f;
    v11 = -1.0f;
    *(S12 *)&v28 = *(S12 *)((Unk *)((int)this + 28))->Func_00401e20((int)&v83, (int)&((S160 *)((int)this + 48))[a0]);
    if (((Unk *)&v28)->Func_00422a10() < v5) {
        *(S12 *)&v70 = *(S12 *)&v28;
        ((Unk *)&v70)->Func_00413310();  // Vector3::Normalize
        v45 = ((Unk *)&v70)->Func_00401900((int)&((S160 *)((int)this + 184))[a0]);
        v59 = v45 < 0.0f ? -1.0f : 1.0f;
        if (K(1)) {
            ((Unk *)&v28)->Func_00413310();  // Vector3::Normalize
            ((Unk *)(int)&((S160 *)((int)this + 72))[a0])->Func_004130b0(Func_004135c0((int)&v91, v39, (int)&v28));
        }
    }
}

void Class_005e69b0::Func_005e6bb0(int a0)
{
    S60 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    float v70;
    int v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = 0.0f;
    v45 = 0.0f;
    v39 = 0.0f;
    v28 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    v59 = 0;
    for (; (unsigned int)v59 < m_0; v59 = v59 + 1) {
        if (v59 != a0) {
            *(S12 *)&v45 = *(S12 *)((Unk *)(int)&((S160 *)((int)this + 48))[v59])->Func_00401e20((int)&v83, (int)&((S160 *)((int)this + 48))[a0]);
            if (((Unk *)&v45)->Func_00422a10() < m_10) {
                ((Unk *)&v21)->Func_004130b0((int)&((S160 *)((int)this + 48))[v59]);
                v26 = v26 + 1.0f;
            }
        }
    }
    if (v26 != 0.0f) {
        ((Unk *)&v21)->Func_00465000(v26);
        *(S12 *)&v45 = *(S12 *)((Unk *)&v21)->Func_00401e20((int)&v91, (int)&((S160 *)((int)this + 48))[a0]);
        ((Unk *)&v45)->Func_00413310();  // Vector3::Normalize
        v70 = 0.5f;
        ((Unk *)(int)&((S160 *)((int)this + 72))[a0])->Func_004130b0(Func_004135c0((int)&v92, v70, (int)&v45));
    }
}

void Class_005e69b0::Func_005e6d40(int a0)
{
    S52 v43;
    S60 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    float v117;
    float v113;
    S12 v94;
    float v93;
    float v92;
    float v91;
    float v83;
    int v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v21 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    v39 = 4e+04f;
    v11 = 2e+02f;
    v59 = v11 * v11;
    v5 = 0.5f;
    v45 = 1e+02f;
    v70 = 0;
    for (; (unsigned int)v70 < m_0; v70 = v70 + 1) {
        if (v70 != a0) {
            *(S12 *)&v28 = *(S12 *)((Unk *)(int)&((S160 *)((int)this + 48))[v70])->Func_00401e20((int)&v153, (int)&((S160 *)((int)this + 48))[a0]);
            v26 = 0.0f;
            v83 = ((Unk *)&v28)->Func_00422a10();
            if (v83 != 0.0f && v83 < v59) {
                v92 = ((Unk *)&v28)->Func_004134e0();  // Vector3::Length
                v91 = ((Unk *)&v28)->Func_00401900((int)&((S160 *)((int)this + 184))[a0]) / v92;
                v93 = v91 < 0.0f ? -1.0f : 1.0f;
                if (v91 > v5) {
                    v113 = -(((Unk *)&v28)->Func_00401900((int)&((S160 *)((int)this + 160))[a0]) < 0.0f ? -1.0f : 1.0f);
                    Func_004135c0((int)&v94, 1.0f, ((Unk *)&v28)->Func_00401dc0((int)&v24, ((Unk *)((Unk *)Func_004135c0((int)&v157, v113, (int)&((S160 *)((int)this + 160))[a0]))->Func_00401e80((int)&v8, v45))->Func_00401e80((int)&v19, 3.0f)));
                    ((Unk *)(int)&((S160 *)((int)this + 72))[a0])->Func_004130b0((int)&v94);
                }
                if (v83 < v39) {
                    v117 = 1.0f * (v39 - v83) / v39;
                    ((Unk *)&v28)->Func_00413310();  // Vector3::Normalize
                    ((Unk *)(int)&((S160 *)((int)this + 72))[a0])->Func_00413100(Func_004135c0((int)&v34, v117, (int)&v28));
                }
            }
        }
    }
}

void Class_005e69b0::Func_005e6ff0(int a0)
{
    S52 v43;
    S60 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    float v117;
    float v113;
    S12 v94;
    float v93;
    float v92;
    float v91;
    float v83;
    int v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v21 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    v39 = 9e+04f;
    v11 = 3e+02f;
    v59 = v11 * v11;
    v5 = 0.5f;
    v45 = 1e+02f;
    v70 = 0;
    for (; (unsigned int)v70 < m_4; v70 = v70 + 1) {
        if (K(1)) {
            *(S12 *)&v28 = *(S12 *)((Unk *)((int)this + (v70 << 4) + 0x1430))->Func_00401e20((int)&v153, (int)&((S160 *)((int)this + 48))[a0]);
            v26 = 0.0f;
            v83 = ((Unk *)&v28)->Func_00422a10();
            if (v83 != 0.0f && v83 < v59) {
                v92 = ((Unk *)&v28)->Func_004134e0();  // Vector3::Length
                v91 = ((Unk *)&v28)->Func_00401900((int)&((S160 *)((int)this + 184))[a0]) / v92;
                v93 = v91 < 0.0f ? -1.0f : 1.0f;
                if (v91 > v5) {
                    v113 = -(((Unk *)&v28)->Func_00401900((int)&((S160 *)((int)this + 160))[a0]) < 0.0f ? -1.0f : 1.0f);
                    Func_004135c0((int)&v94, 3.0f, ((Unk *)&v28)->Func_00401dc0((int)&v24, ((Unk *)((Unk *)Func_004135c0((int)&v157, v113, (int)&((S160 *)((int)this + 160))[a0]))->Func_00401e80((int)&v8, v45))->Func_00401e80((int)&v19, 3.0f)));
                    ((Unk *)(int)&((S160 *)((int)this + 72))[a0])->Func_004130b0((int)&v94);
                }
                if (v83 < v39) {
                    v117 = 1.0f * (v39 - v83) / v39;
                    ((Unk *)&v28)->Func_00413310();  // Vector3::Normalize
                    ((Unk *)(int)&((S160 *)((int)this + 72))[a0])->Func_00413100(Func_004135c0((int)&v34, v117, (int)&v28));
                }
            }
        }
    }
}

void Class_005e69b0::Func_005e75e0(int a0)
{
    S60 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    float v70;
    int v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = 0.0f;
    v45 = 0.0f;
    v39 = 0.0f;
    v28 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    v59 = 0;
    for (; (unsigned int)v59 < m_0; v59 = v59 + 1) {
        if (v59 != a0) {
            *(S12 *)&v45 = *(S12 *)((Unk *)(int)&((S160 *)((int)this + 48))[v59])->Func_00401e20((int)&v83, (int)&((S160 *)((int)this + 48))[a0]);
            if (((Unk *)&v45)->Func_00422a10() < m_10) {
                ((Unk *)&v21)->Func_004130b0((int)&((S160 *)((int)this + 60))[v59]);
                v26 = v26 + 1.0f;
            }
        }
    }
    if (v26 != 0.0f) {
        *(S12 *)&v45 = *(S12 *)((Unk *)&v21)->Func_0045aaa0((int)&v91, v26);
        ((Unk *)&v45)->Func_00413310();  // Vector3::Normalize
        v70 = 0.5f;
        ((Unk *)(int)&((S160 *)((int)this + 72))[a0])->Func_004130b0(Func_004135c0((int)&v92, v70, (int)&v45));
    }
}

void Class_005e69b0::Func_005e7750()
{
    S52 v94;
    S12 v93;
    float v92;
    float v91;
    float v83;
    S12 v70;
    float v59;
    float v45;
    int v39;
    float v28;
    int v26;
    float v21;
    float v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < m_0; v5 = v5 + 1) {
        if (K(1)) {
            *(float *)((int)this + v5 * 160 + 60) = *(float *)((int)this + v5 * 160 + 72);
            *(float *)((int)this + v5 * 160 + 68) = *(float *)((int)this + v5 * 160 + 80);
            *(S12 *)&v39 = *(S12 *)(int)&((S160 *)((int)this + 60))[v5];
            v28 = 0.0f;
            v21 = ((Unk *)&v39)->Func_004134e0();  // Vector3::Length
            ((Unk *)&v39)->Func_00413310();  // Vector3::Normalize
            if (v21 != 0.0f && v21 < m_14) {
                v45 = m_14 / v21;
                *(float *)((int)this + v5 * 160 + 60) = *(float *)((int)this + v5 * 160 + 60) * v45;
                *(float *)((int)this + v5 * 160 + 68) = *(float *)((int)this + v5 * 160 + 68) * v45;
            } else {
                if (v21 > m_18) {
                    v59 = m_18 / v21;
                    *(float *)((int)this + v5 * 160 + 60) = *(float *)((int)this + v5 * 160 + 60) * v59;
                    *(float *)((int)this + v5 * 160 + 68) = *(float *)((int)this + v5 * 160 + 68) * v59;
                }
            }
            v11 = *(float *)((int)this + v5 * 160 + 64);
            if (v21 != 0.0f) {
                *(S12 *)(int)&((S160 *)((int)this + 60))[v5] = *(S12 *)((Unk *)&v39)->Func_00401e80((int)&v70, m_14);
            }
            *(float *)((int)this + v5 * 160 + 64) = v11;
            *(S12 *)(int)&((S160 *)((int)this + 184))[v5] = *(S12 *)&v39;
            v92 = 0.0f;
            v91 = 1.0f;
            v83 = 0.0f;
            *(S12 *)(int)&((S160 *)((int)this + 172))[v5] = *(S12 *)&v92;
            *(S12 *)(int)&((S160 *)((int)this + 160))[v5] = *(S12 *)((Unk *)(int)&((S160 *)((int)this + 172))[v5])->Func_00418a10((int)&v93, (int)&((S160 *)((int)this + 184))[v5]);
        }
    }
}

int Class_005e7b00::Func_005e7b00(int a0, int a1)
{
    ((Unk *)m_18)->Func_005e8110(a0, a1, 1e+02f, 2e+02f);
    return 0xc000;
}

int Class_005e7b40::Func_005e7b40(int a0, int a1)
{
    int v11;
    int v5;

    if ((unsigned int)m_0 < 32) {
        v5 = 0;
        for (; (unsigned int)v5 < 32; v5 = v5 + 1) {
            if (((int *)m_c)[v5] == 0) {
                ((int *)m_c)[v5] = a1;
                m_0 = m_0 + 1;
                v11 = m_0;
                m_20 = v11;
                return v5 + 0x8000;
            }
        }
    }
    return 0;
}

int Class_005e7bc0::Func_005e7bc0(int a0, int a1)
{
    int v11;
    int v5;

    if ((unsigned int)m_4 < 32) {
        v5 = 0;
        for (; (unsigned int)v5 < 32; v5 = v5 + 1) {
            if (((int *)m_10)[v5] == 0) {
                ((int *)m_10)[v5] = a1;
                m_4 = m_4 + 1;
                v11 = m_4;
                m_24 = v11;
                return v5 + 0xa000;
            }
        }
    }
    return 0;
}

void Class_005e7c40::Func_005e7c40(int a0, int a1, int a2, int a3, int a4)
{
    int v5;

    v5 = a0 - 0x8000;
    ((Unk *)((int)this + 32))->Func_005e7c80(v5, a1, a2, a3);
}

void Class_005e7c80::Func_005e7c80(int a0, int a1, int a2, int a3)
{
    ((Unk *)(int)&((S160 *)((int)this + 96))[a0])->Func_0046dd20((int)&((S160 *)((int)this + 160))[a0], (int)&((S160 *)((int)this + 172))[a0], (int)&((S160 *)((int)this + 184))[a0]);
    *(S12 *)a1 = *(S12 *)(int)&((S160 *)((int)this + 48))[a0];
    *(S12 *)a2 = *(S12 *)(int)&((S160 *)((int)this + 60))[a0];
    *(S64 *)a3 = *(S64 *)(int)&((S160 *)((int)this + 96))[a0];
}

int Class_005e8040::Func_005e8040(int a0, int a1, int a2, int a3)
{
    S36 v11;
    int v5;

    *(S12 *)(int)&((S160 *)((int)this + 48))[a0] = *(S12 *)a1;
    *(S12 *)(int)&((S160 *)((int)this + 60))[a0] = *(S12 *)a2;
    v5 = (int)&((S160 *)((int)this + 96))[a0];
    memcpy((void *)v5, (void *)a3, 64);
    return ((Unk *)(int)&((S160 *)((int)this + 96))[a0])->Func_00445ad0((int)&((S160 *)((int)this + 160))[a0], (int)&((S160 *)((int)this + 172))[a0], (int)&((S160 *)((int)this + 184))[a0]);
}

void Class_005e8110::Func_005e8110(int a0, int a1, float a2, float a3)
{
    S40 v59;
    int v45;
    S12 v39;
    S12 v28;
    int v26;
    int v21;
    int v11;
    float v5;

    m_1c0 = a0;
    v11 = 0;
    for (; (unsigned int)v11 < a0; v11 = v11 + 1) {
        v45 = v11 * 20 + (int)this;
        *(S12 *)v45 = *(S12 *)(v11 * 12 + a1);
        *(float *)(v45 + 12) = a2;
        *(float *)(v45 + 16) = a3;
    }
    v5 = 0.0f;
    v21 = 0;
    for (; (unsigned int)v21 < a0 - 1; v21 = v21 + 1) {
        v5 = ((Unk *)((Unk *)((v21 + 1) * 12 + a1))->Func_00401e20((int)&v28, v21 * 12 + a1))->Func_004134e0() + v5;  // Vector3::Length
    }
    m_140 = 0.0f;
    ((float *)((int)this + 0x13c))[a0] = 1.0f;
    v26 = 1;
    for (; (unsigned int)v26 < a0 - 1; v26 = v26 + 1) {
        ((float *)((int)this + 0x17c))[v26] = ((Unk *)((Unk *)((v26 + 1) * 12 + a1))->Func_00401e20((int)&v39, v26 * 12 + a1))->Func_004134e0() / v5;  // Vector3::Length
        ((float *)((int)this + 0x140))[v26] = ((float *)((int)this + 0x13c))[v26] + ((float *)((int)this + 0x17c))[v26];
    }
}

void Class_005e8270::Func_005e8270()
{
    S12 v21;
    S12 v11;
    int v5;

    if ((unsigned int)m_1c0 > 1) {
        v5 = 0;
        for (; (unsigned int)v5 < m_1c0 - 1; v5 = v5 + 1) {
            *(S12 *)&v11 = *(S12 *)((v5 + 1) * 20 + (int)this);
            *(S12 *)&v21 = *(S12 *)(v5 * 20 + (int)this);
            ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80((int)&v21, (int)&v11, (int)&g_791508_c, 0);
        }
    }
}

int Class_005e8310::Func_005e8310(int a0, float a1)
{
    int v59;
    S36 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    float v21;
    S12 v11;
    int v5;

    v5 = 1;
    for (; (unsigned int)v5 < m_1c0; v5 = v5 + 1) {
        if (a1 < ((float *)((int)this + 0x140))[v5]) {
            v21 = (a1 - ((float *)((int)this + 0x13c))[v5]) / (((float *)((int)this + 0x140))[v5] - ((float *)((int)this + 0x13c))[v5]);
            *(S12 *)&v26 = *(S12 *)((v5 - 1) * 20 + (int)this);
            *(S12 *)&v11 = *(S12 *)(v5 * 20 + (int)this);
            ((Unk *)&v26)->Func_00401dc0(a0, ((Unk *)((Unk *)&v11)->Func_00401e20((int)&v28, (int)&v26))->Func_00401e80((int)&v39, v21));
            return a0;
        }
    }
    v59 = (m_1c0 - 1) * 20 + (int)this;
    *(S12 *)a0 = *(S12 *)v59;
    return a0;
}

int Class_005e8430::Func_005e8430(int a0, float a1)
{
    int v26;
    float v21;
    float v11;
    float v5;

    (*(float *)&m_0) = 45.0f;
    v26 = (int)this + 4;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    memset(&m_0, 0, 28);
    (*(float *)&m_0) = 45.0f;
    F(int, 0x18) = a0;
    F(int, 0x14) = ((V1_i *)(int)Enum(*(int *)(F(int, 0x18) + 168)))->Call();
    *(int *)(F(int, 0x14) + 20) = F(int, 0x18);
    v21 = a1;
    v11 = a1;
    v5 = a1;
    ((Unk *)F(int, 0x14))->Func_00439d40((int)&v21);
    ((Unk *)F(int, 0x14))->Func_00439aa0(0x200, 1, 0);
    ((Unk *)F(int, 0x14))->Func_00439aa0(0x2000, 1, 0);
    ((Unk *)F(int, 0x14))->Func_00439aa0(16, 0, 0);
    ((Unk *)F(int, 0x14))->Func_0043afd0(((Unk *)Slot(*(int *)(F(int, 0x18) + 168)))->Func_0043b030(), 0, 0);
    return (int)this;
}

void Class_005e8560::Func_005e8560()
{
    if (g_783a30 == 0) {
        Func_00454b10();
    }
    ((Unk *)g_783a30)->Func_00454f70(m_14);  // EMeshManager::Destroy
    m_14 = 0;
}

int Class_00420960::Func_005e85a0(int a0, int a1)
{
    int v5;

    Func_0043c2e0(a0, a1);
    m_0 = (int)&g_712f54_c;
    v5 = (int)this + 0x118;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    ((Unk *)((int)this + 0x124))->Func_005e9440(0, 0);
    return (int)this;
}

int EBallTrailEntity::Func_005e8600(int a0)
{
    Func_005e8630();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EBallTrailEntity::Func_005e8630()
{
    int v11;
    S56 v5;

    m_0 = (int)&g_712f54_c;
    Func_005e8980(0);
    v11 = (int)this + 0x124;
    ((Unk *)v11)->Func_005e9530();
    ((Unk *)v11)->Func_00408960(0, 0);
    return Func_0043c5d0();
}

int EBallTrailEntity::Func_005e8680(int a0)
{
    int v5;

    Func_0043c550(a0);
    m_110 = 0;
    m_114 = 0;
    m_13c = 0.3f;
    m_130 = 2e+02f;
    m_134 = 0.7f;
    m_138 = 2.0f;
    ((V27_isi *)this)->Call("characters/ThoughtBubbleTail.plb", 0);
    Func_005e8980(3);
    *(float *)(K(0) * 28 + m_12c) = 65.0f;
    v5 = m_10;
    return ((Unk *)v5)->Func_0046b8a0(4, 1);
}

int EBallTrailEntity::Func_005e8740()
{
    int v5;

    v5 = m_10;
    ((Unk *)v5)->Func_0046b8a0(1, 0);
    return ((Unk *)v5)->Func_0046b8a0(2, 0);
}

void EBallTrailEntity::Func_005e8770()
{
    int v11;
    int v5;

    if (m_114) {
        v11 = (int)this + 0x124;
        v5 = 0;
        for (; Bool((int)((unsigned int)v5 < ((unsigned int)*(int *)v11 >> 5 & 0x7ffffff))); v5 = v5 + 1) {
            ((Unk *)*(int *)(*(int *)(v11 + 8) + v5 * 28 + 20))->Func_00437ca0();
        }
    }
}

void Class_005e87e0::Func_005e87e0(int a0)
{
    int v21;
    int v11;
    int v5;

    v21 = m_a8;
    ((Unk *)v21)->Func_0043afd0(a0, 0, 0);
    v11 = (int)this + 0x124;
    v5 = 0;
    for (; Bool((int)((unsigned int)v5 < ((unsigned int)*(int *)v11 >> 5 & 0x7ffffff))); v5 = v5 + 1) {
        ((Unk *)*(int *)(*(int *)(v11 + 8) + v5 * 28 + 20))->Func_0043afd0(a0, 0, 0);
    }
}

void Class_005e8870::Func_005e8870(unsigned char a0)
{
    int v26;
    S12 v21;
    int v11;
    int v5;

    if (a0 == m_114) {
        return;
    }
    m_114 = a0;
    if (m_114) {
        v11 = (int)this + 0x124;
        v5 = 0;
        for (; Bool((int)((unsigned int)v5 < ((unsigned int)*(int *)v11 >> 5 & 0x7ffffff))); v5 = v5 + 1) {
            v26 = v5 * 28 + *(int *)(v11 + 8);
            *(S12 *)(v26 + 4) = *(S12 *)Func_005e8940((int)&v21);
        }
    }
}

void Class_005e8920::Func_005e8920(int a0)
{
    m_110 = a0;
}

int Class_005e8870::Func_005e8940(int a0)
{
    int v11;
    int v5;

    v5 = m_110;
    v11 = *(int *)(v5 + 16);
    *(S12 *)a0 = *(S12 *)(v11 + 64);
    return a0;
}

int Class_005e9440::Func_005e9440(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_005e94b0(int a0, int a1)
{
    S28 v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = a0;
        for (; v5 < a0 + a1; v5 = v5 + 1) {
            v11 = v5 * 28 + m_8;
            ((D_005e8560 *)v11)->~D_005e8560();
        }
    }
    return Func_0040acc0(28, a0, a1);
}

int Class_00407c90::Func_005e9530()
{
    S24 v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = v5 * 28 + m_8;
            ((D_005e8560 *)v11)->~D_005e8560();
        }
    }
    return Func_00408960(28, 0);
}

int Func_005e95b0(int a0, int a1, int a2)
{
    S32 v11;
    int v5;

    v5 = ((Unk *)a1)->Func_00408bc0(28, 1, 0);
    if (a2 != 0) {
        *(int *)a2 = v5;
    }
    return v5 * 28 + *(int *)(a1 + 8);
}

int Class_00420960::Func_005e9640(int a0, int a1)
{
    Func_00420960(a0, a1);
    m_0 = (int)&g_71303c_c;
    m_6c = 0;
    m_70 = 0.0f;
    return (int)this;
}

void EFirestartingEntity::Func_005e9680()
{
}

int EFirestartingEntity::Func_005e9690(int a0)
{
    Func_005e9700();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EFirestartingEntity::Func_005e96c0(int a0)
{
    Func_00420b20(a0);
    Func_00421eb0(1, 0);
    m_58 = 0;
    return Func_00421eb0(1, 0);
}

int EFirestartingEntity::Func_005e9700()
{
    m_0 = (int)&g_71303c_c;
    return Func_00420b60();
}

int Class_005e9720::Func_005e9720()
{
    return Func_00421eb0(1, 0);
}

int EFirestartingEntity::Func_005e9740(float a0)
{
    return Func_00421930(a0);
}

void EFirestartingEntity::Func_005e9760()
{
}

bool Class_005e9770::Func_005e9770(int a0, unsigned char a1)
{
    int v5;

    if (m_6c != 0) {
        return false;
    }
    m_74 = a1;
    m_70 = -1e+01f;
    v5 = m_10;
    ((Unk *)v5)->Func_0046f520(a0, 1);
    m_6c = 1;
    return true;
}

void Class_005e97d0::Func_005e97d0()
{
    m_6c = 2;
}

void Class_005e97f0::Func_005e97f0()
{
}

int Class_005e9800::Func_005e9800()
{
    m_6c = 0;
    return Func_00421eb0(1, 0);
}

int Class_00420960::Func_005e9870(int a0, int a1)
{
    int v5;

    Func_00420960(a0, a1);
    m_0 = (int)&g_7130d4_c;
    m_6c = 0;
    Func_00421eb0(1, 0);
    m_58 = 0;
    v5 = (int)_aligned_malloc(48, 16);
    (*(int *)&m_70) = v5 != 0 ? ((Unk *)v5)->Func_005ea420("Invisible List", 10, 0, 0) : 0;
    return (int)this;
}

void EInvisibilityEntity::Func_005e9900()
{
}

void EInvisibilityEntity::Func_005e9910()
{
}

int EInvisibilityEntity::Func_005e9920(int a0)
{
    Func_005e9950();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EInvisibilityEntity::Func_005e9950()
{
    m_0 = (int)&g_7130d4_c;
    delete (D_005ea4f0 *)m_70;
    return Func_00420b60();
}

int Class_005e99c0::Func_005e99c0()
{
    return Func_00421eb0(1, 0);
}

void Class_005e99e0::Func_005e99e0(int a0, float a1)
{
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    if (a1 < 0.0f) {
        a1 = 15.0f;
        v28 = *(int *)(g_78bc20 + 0x818c);
        v39 = *(int *)(v28 + 12);
        ((Unk *)(g_78bc20 + 0x9a34))->Func_005d2390(v39, "InvisibilityDuration", (int)&*(int *)&a1);
    }
    v11 = 0;
    v5 = 0;
    v5 = *(int *)(m_70 + 24);
    v21 = 0;
    for (; v21 <= *(int *)(m_70 + 20); v21 = v21 + 1, v5 = v5 + 12) {
        if (Bool((int)(*(int *)v5 != 0)) && *(int *)(v5 + 4) == a0) {
            v11 = 1;
            if (a1 < g_7130b8_f) {
                ((Unk *)*(int *)(v5 + 4))->Func_00444ee0(0.0f);
                ((Unk *)m_70)->Func_005ea760(v5);
                v45 = *(int *)(g_78bc20 + 0x818c);
                if (*(int *)(v5 + 4) == v45) {
                    v59 = *(int *)(g_78bc20 + 0x818c);
                    v70 = *(int *)(v59 + 12);
                    Func_005cfee0(v70, "InvisibilityEnded", 0, 0, 0);
                }
            }
            break;
        }
    }
    if (!v11) {
        v26 = ((Unk *)m_70)->Func_005ea590();
        v5 = ((Unk *)m_70)->Func_005ea800(v26);
    }
    *(int *)(v5 + 4) = a0;
    *(float *)(v5 + 8) = (float)KD(*(double *)(g_78bc20 + 0x150)) + a1;
}

void Class_005e9b80::Func_005e9b80(int a0)
{
    int v117;
    int v113;
    int v94;
    int v93;
    double v92;
    double v91;
    int v83;
    int v70;
    int v59;
    int v45;
    float v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = 0;
    v5 = *(int *)(m_70 + 24);
    v11 = 0;
    for (; v11 <= *(int *)(m_70 + 20); v11 = v11 + 1, v5 = v5 + 12) {
        if (Bool((int)(*(int *)v5 != 0)) && *(int *)(v5 + 4) == a0) {
            ((Unk *)*(int *)(v5 + 4))->Func_00444ee0(0.0f);
            ((Unk *)m_70)->Func_005ea760(v5);
            v45 = *(int *)(g_78bc20 + 0x818c);
            if (*(int *)(v5 + 4) == v45) {
                v39 = 0.0f;
                v28 = 0.0f;
                v21 = 0.0f;
                v59 = *(int *)(g_78bc20 + 0x818c);
                ((Unk *)v59)->Func_004217f0("InvisibilityCoolDown", (int)&v39);
                v70 = *(int *)(g_78bc20 + 0x818c);
                ((Unk *)v70)->Func_004217f0("lastInvisibilityActivation", (int)&v28);
                v83 = *(int *)(g_78bc20 + 0x818c);
                ((Unk *)v83)->Func_004217f0("InvisibilityDuration", (int)&v21);
                v91 = *(double *)(g_78bc20 + 0x150);
                v26 = KD(v91) - v28;
                v92 = *(double *)(g_78bc20 + 0x150);
                v93 = *(int *)(g_78bc20 + 0x818c);
                v94 = *(int *)(v93 + 12);
                ((Unk *)v94)->Func_005cb4d0("lastInvisibilityActivation", (float)(v92 - (v21 - v26)));
                v113 = *(int *)(g_78bc20 + 0x818c);
                v117 = *(int *)(v113 + 12);
                Func_005cfee0(v117, "InvisibilityEnded", 0, 0, 0);
            }
            return;
        }
    }
}

int Class_005ea240::Func_005ea240()
{
    int v11;
    int v5;

    m_74 = 0.0f;
    v5 = 0;
    v5 = *(int *)(m_70 + 24);
    v11 = 0;
    for (; v11 <= *(int *)(m_70 + 20); v11 = v11 + 1, v5 = v5 + 12) {
        if (Bool((int)(*(int *)v5 != 0))) {
            if (*(int *)(v5 + 4) == Slot(*(int *)(g_78bc20 + 0x818c))) {
                ((Unk *)*(int *)(v5 + 4))->Func_00444ee0(0.0f);
                ((Unk *)Slot(*(int *)(Slot(*(int *)(g_78bc20 + 0x818c)) + 12)))->Func_005cb4d0("lastInvisibilityActivation", (float)KD(*(double *)(g_78bc20 + 0x150)));
                Func_005cfee0(Slot(*(int *)(Slot(*(int *)(g_78bc20 + 0x818c)) + 12)), "InvisibilityEnded", 0, 0, 0);
                ((Unk *)m_70)->Func_005ea760(v5);
            }
        }
    }
    return Func_005cfee0(Slot(*(int *)(Slot(*(int *)(g_78bc20 + 0x818c)) + 12)), "InvisibilityEnded", 0, 0, 0);
}

void EInvisibilityEntity::Func_005ea390()
{
    int v11;
    int v5;

    Func_00420dc0();
    v5 = 0;
    v5 = *(int *)(m_70 + 24);
    v11 = 0;
    for (; v11 <= *(int *)(m_70 + 20); v11 = v11 + 1, v5 = v5 + 12) {
        if (Bool((int)(*(int *)v5 != 0)) && Bool((int)((*(int *)(*(int *)(v5 + 4) + 100) & 3) != 0))) {
            ((Unk *)m_70)->Func_005ea760(v5);
        }
    }
}

int Class_005ea420::Func_005ea420(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 12, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 12 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_005ea4f0::Func_005ea4f0()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 12 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 12) {
            if (Bool((int)(*(int *)v11 != 0)) && (K(0) & 1)) {
                _aligned_free((void *)v11);
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_005ea800::Func_005ea800(int a0)
{
    int v5;

    v5 = Func_005ea830(a0);
    return v5;
}

int Class_005ea800::Func_005ea830(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 12 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

float Func_005ea8b0(int a0)
{
    return g_780c08_f_a[a0];
}

void Func_005ea8c0(int a0, float a1)
{
    g_780c08_f_a[a0] = a1;
}

int Class_005eaad0::Func_005eaad0()
{
    int v21;
    int v11;
    int v5;

    m_8 = 0.0f;
    m_4 = 0.0f;
    m_0 = 0.0f;
    v5 = (int)this + 12;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 28;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 40;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    return (int)this;
}

void Class_005eab60::Func_005eab60()
{
    int v11;
    int v5;

    v5 = m_8;
    _aligned_free((void *)v5);
    m_8 = 0;
    m_c = 0;
    v11 = m_0;
    _aligned_free((void *)v11);
    m_0 = 0;
    m_4 = 0;
}

void Class_005eabc0::Func_005eabc0(float a0)
{
    S40 v153;
    S60 v117;
    int v113;
    S12 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    int v83;
    float v70;
    float v59;
    S12 v45;
    int v39;
    int v28;
    float v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < m_4; v5 = v5 + 1) {
        v11 = v5 * 60 + m_0;
        v113 = v11 + 40;
        *(float *)v113 = 0.0f;
        *(float *)(v113 + 4) = 0.0f;
        *(float *)(v113 + 8) = 0.0f;
    }
    v5 = 0;
    for (; v5 < m_c; v5 = v5 + 1) {
        v39 = v5 * 20 + m_8;
        v21 = *(int *)v39;
        v28 = *(int *)(v39 + 4);
        ((Unk *)v28)->Func_00401e20((int)&v45, v21);
        *(float *)(v39 + 8) = ((Unk *)&v45)->Func_00413310();  // Vector3::Normalize
        v26 = *(float *)(v39 + 8) - *(float *)(v39 + 12);
        ((Unk *)(v21 + 40))->Func_004130b0(Func_004135c0((int)&v91, (float)(v26 * *(float *)(v39 + 16)), (int)&v45));
        ((Unk *)(v28 + 40))->Func_00413100(v21 + 40);
    }
    v5 = 0;
    for (; v5 < m_4; v5 = v5 + 1) {
        v83 = v5 * 60 + m_0;
        if ((*(int *)(v83 + 52) & 1)) {
            continue;
        }
        ((Unk *)(v83 + 12))->Func_004130b0(Func_004135c0((int)&v93, (float)(a0 / *(float *)(v83 + 24)), ((Unk *)(v83 + 40))->Func_00401dc0((int)&v92, v83 + 28)));
        v59 = ((Unk *)(v83 + 12))->Func_00413310();  // Vector3::Normalize
        v59 = v59 - v59 * *(float *)(v83 + 56) * a0 > 0.0f ? v59 - v59 * *(float *)(v83 + 56) * a0 : 0.0f;
        ((Unk *)(v83 + 12))->Func_00413150(v59);
        ((Unk *)v83)->Func_004130b0(Func_004135c0((int)&v94, a0, v83 + 12));
        v70 = Func_005ea8b0(5);
        if (*(float *)v83 > v70) {
            *(float *)v83 = v70;
            *(float *)(v83 + 12) = 0.0f;
        }
        if (-v70 > *(float *)v83) {
            *(float *)v83 = -v70;
            *(float *)(v83 + 12) = 0.0f;
        }
        if (*(float *)(v83 + 4) > v70) {
            *(float *)(v83 + 4) = v70;
            *(float *)(v83 + 16) = 0.0f;
        }
        if (-v70 > *(float *)(v83 + 4)) {
            *(float *)(v83 + 4) = -v70;
            *(float *)(v83 + 16) = 0.0f;
        }
    }
}

int Class_00420960::Func_005eaea0(int a0, int a1)
{
    int v11;
    int v5;

    Func_00420960(a0, a1);
    m_0 = (int)&g_713184_c;
    (*(unsigned char *)&m_6c) = 0;
    F(unsigned char, 0x6d) = 0;
    (*(int *)&m_70) = 0;
    v5 = (int)this + 116;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    v11 = (int)this + 128;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    m_8c = 0;
    m_94 = 0;
    return (int)this;
}

void EKnapsackEntity::Func_005eaf40()
{
}

bool EKnapsackEntity::Func_005eaf50(int a0)
{
    return false;
}

bool EKnapsackEntity::Func_005eaf60()
{
    return false;
}

int EKnapsackEntity::Func_005eaf70(int a0)
{
    Func_005eb300();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void EKnapsackEntity::Func_005eafa0(int a0)
{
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
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    float v28;
    int v26;
    float v21;
    float v11;
    float v5;

    Func_00420b20(a0);
    ((Unk *)m_10)->Func_0046b8a0(2, 0);
    ((Unk *)m_10)->Func_0046b8a0(1, 0);
    v39 = 4;
    v26 = 5;
    v5 = Func_005ea8b0(5);
    v21 = Func_005ea8b0(0);
    v28 = Func_005ea8b0(1);
    v11 = Func_005ea8b0(2);
    v91 = (int)_aligned_malloc(16, 16);
    m_70 = v91 != 0 ? ((Unk *)v91)->Func_005ea8e0(v39, v26) : 0;
    v45 = 0;
    for (; v45 < v26; v45 = v45 + 1) {
        v92 = m_70;
        v59 = v45 * 60 + *(int *)v92;
        *(float *)(v59 + 24) = v21;
        *(float *)(v59 + 56) = v11;
        if (v45 < 4) {
            *(int *)(v59 + 52) = *(int *)(v59 + 52) | 1;
        }
    }
    v93 = m_70;
    v94 = K(0) * 60 + *(int *)v93;
    *(float *)v94 = v5;
    *(float *)(v94 + 4) = 0.0f;
    *(float *)(v94 + 8) = 0.0f;
    v113 = m_70;
    v117 = K(1) * 60 + *(int *)v113;
    *(float *)v117 = 0.0f;
    *(float *)(v117 + 4) = v5;
    *(float *)(v117 + 8) = 0.0f;
    v153 = m_70;
    v157 = K(2) * 60 + *(int *)v153;
    *(float *)v157 = -v5;
    *(float *)(v157 + 4) = 0.0f;
    *(float *)(v157 + 8) = 0.0f;
    v8 = m_70;
    v19 = K(3) * 60 + *(int *)v8;
    *(float *)v19 = 0.0f;
    *(float *)(v19 + 4) = -v5;
    *(float *)(v19 + 8) = 0.0f;
    v24 = m_70;
    v34 = K(4) * 60 + *(int *)v24;
    *(float *)v34 = 0.0f;
    *(float *)(v34 + 4) = 0.0f;
    *(float *)(v34 + 8) = 0.0f;
    v70 = 0;
    for (; v70 < v39; v70 = v70 + 1) {
        v83 = Elem<8, 20>(m_70, v70);
        *(float *)(v83 + 16) = v28;
        *(float *)(v83 + 12) = v5;
    }
    v38 = m_70;
    *(int *)(K(0) * 20 + *(int *)(v38 + 8)) = K(0) * 60 + *(int *)v38;
    *(int *)(*(int *)(v38 + 8) + K(0) * 20 + 4) = K(4) * 60 + *(int *)v38;
    v43 = m_70;
    *(int *)(K(1) * 20 + *(int *)(v43 + 8)) = K(1) * 60 + *(int *)v43;
    *(int *)(*(int *)(v43 + 8) + K(1) * 20 + 4) = K(4) * 60 + *(int *)v43;
    v80 = m_70;
    *(int *)(K(2) * 20 + *(int *)(v80 + 8)) = K(2) * 60 + *(int *)v80;
    *(int *)(*(int *)(v80 + 8) + K(2) * 20 + 4) = K(4) * 60 + *(int *)v80;
    v85 = m_70;
    *(int *)(K(3) * 20 + *(int *)(v85 + 8)) = K(3) * 60 + *(int *)v85;
    *(int *)(*(int *)(v85 + 8) + K(3) * 20 + 4) = K(4) * 60 + *(int *)v85;
}

int EKnapsackEntity::Func_005eb300()
{
    m_0 = (int)&g_713184_c;
    delete (D_005eab60 *)m_70;
    m_70 = 0;
    return Func_00420b60();
}

void Class_005eb370::Func_005eb370()
{
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    float v8;
    int v157;
    int v153;
    unsigned char v117;
    unsigned char v113;
    unsigned char v94;
    unsigned char v93;
    int v92;
    float v91;
    int v83;
    int v70;
    unsigned char v59;
    unsigned char v45;
    unsigned char v39;
    unsigned char v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_6c = 1;
    v5 = *(int *)(g_78bc20 + 0x818c);
    v21 = *(int *)(v5 + 168);
    v11 = ((Unk *)v21)->Func_00438be0("PackRootJ_1");  // ETriggerA8::FindJoint
    if (v11 != 0) {
        v91 = 0.0f;
        v83 = 0;
        v70 = -1;
        v59 = 0;
        v45 = 0;
        v26 = 0;
        m_8c = ((Unk *)v5)->Func_0043cd20("workresource\\Anims\\DartNew\\Pack\\packBounce_Up_Dn.jan", 0.1f, 0, (int)&v91);
        v8 = 0.0f;
        v157 = 0;
        v153 = -1;
        v117 = 0;
        v113 = 0;
        v92 = 0;
        m_94 = ((Unk *)v5)->Func_0043cd20("workresource\\Anims\\DartNew\\Pack\\packBounce_Lf_Rt.jan", 0.1f, 0, (int)&v8);
    } else {
        m_8c = 0;
        m_94 = 0;
    }
    if (m_8c != 0) {
        v19 = m_8c;
        ((Unk *)v19)->Func_00494c10();
        SetAt<Bits8<5, 1>, 72>(v19, 1);
        v24 = m_8c;
        ((Unk *)v24)->Func_00494c10();
        SetAt<Bits8<4, 1>, 72>(v24, 1);
        v34 = m_8c;
        ((Unk *)v34)->Func_00494c10();
        *(float *)v34 = 0.5f;
        v38 = m_8c;
        ((Bits8<1, 1> *)&*(unsigned char *)(v38 + 72))->v = 1;
    }
    if (m_94 != 0) {
        v43 = m_94;
        ((Unk *)v43)->Func_00494c10();
        SetAt<Bits8<5, 1>, 72>(v43, 1);
        v80 = m_94;
        ((Unk *)v80)->Func_00494c10();
        SetAt<Bits8<4, 1>, 72>(v80, 1);
        v85 = m_94;
        ((Unk *)v85)->Func_00494c10();
        *(float *)v85 = 0.5f;
        v96 = m_94;
        ((Bits8<1, 1> *)&*(unsigned char *)(v96 + 72))->v = 1;
    }
}

void Class_005eb6f0::Func_005eb6f0(float a0, float a1)
{
    int v11;
    int v5;

    v5 = m_70;
    v11 = *(int *)v5 + K(4) * 60 + 28;
    *(float *)v11 = a0;
    *(float *)(v11 + 4) = a1;
    *(float *)(v11 + 8) = 0.0f;
}

void EKnapsackEntity::Func_005eb9d0()
{
}

void Func_005eba30()
{
}

int Class_00420960::Func_005eba40(int a0, int a1)
{
    Func_0043c2e0(a0, a1);
    m_0 = (int)&g_71327c_c;
    ((Unk *)((int)this + 0x110))->Func_0046df70(0, 0);
    return (int)this;
}

int EMMGravityEntity::Func_005eba80(int a0)
{
    S28 v5;

    ((Unk *)((int)this + 0x110))->Func_0046e040();
    Func_0043c5d0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void Class_005ebe10::Func_005ebe10(int a0)
{
    int v26;
    float v21;
    float v11;
    float v5;

    v26 = *(int *)(a0 + 16);
    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    if (Func_005ec0f0(v26, (int)&v21)) {
        *(S12 *)(v26 + 236) = *(S12 *)&v21;
        return;
    }
    if (Func_005ebed0(v26, (int)&v21)) {
        *(S12 *)(v26 + 236) = *(S12 *)&v21;
        return;
    }
    if (Func_005ec020(v26, (int)&v21)) {
        *(S12 *)(v26 + 236) = *(S12 *)&v21;
    }
}

unsigned char Func_005ebfe0(int a0)
{
    int v11;
    int v5;

    v5 = (unsigned int)a0 >> 28 & 15;
    if (v5 != 14 && v5 != 15 && v5 != 8) {
        v11 = 0;
    } else {
        v11 = 1;
    }
    return (unsigned char)v11;
}

bool Class_005ebe10::Func_005ec020(int a0, int a1)
{
    S44 v45;
    int v39;
    S12 v28;
    int v26;
    float v21;
    float v11;
    float v5;

    v26 = 0;
    v39 = *(int *)(a0 + 80);
    ((Unk *)v39)->Func_00421890("current_gravity_volume", (int)&v26);
    if (v26 == 0) {
        return false;
    }
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    if (!((Unk *)v26)->Func_005cb410("up_x", (int)&v21) || !((Unk *)v26)->Func_005cb410("up_y", (int)&v11) || !((Unk *)v26)->Func_005cb410("up_z", (int)&v5)) {
        return false;
    }
    ((Unk *)&v21)->Func_00413310();  // Vector3::Normalize
    *(S12 *)a1 = *(S12 *)((Unk *)&v21)->Func_00413410((int)&v28);
    return true;
}

unsigned char Class_005ebe10::Func_005ec0f0(int a0, int a1)
{
    S16 v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    S12 v113;
    float v94;
    unsigned char v93;
    unsigned char v92;
    S12 v91;
    S12 v83;
    int v70;
    S8 v59;
    float v45;
    S12 v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v21 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    *(S12 *)&v70 = *(S12 *)(a0 + 64);
    *(S12 *)&v28 = *(S12 *)&v70;
    v94 = *(float *)(a0 + 0x130);
    ((Unk *)&v28)->Func_00413100(Func_004135c0((int)&v83, v94 < g_703fb8_f ? v94 : 3e+02f, a0 + 224));
    v11 = 5e+01f;
    v117 = TlsGetValue(g_795868);
    if (v117 != (int)&g_795870_c) {
        v153 = 0;
    }
    if (v117 != 0) {
        v157 = v117;
        goto L_5ec1d5;
    }
    v157 = (int)&g_795870_c;
    L_5ec1d5:;
    ((Unk *)&v39)->Func_00408d40(v157);
    v19 = *(int *)(a0 + 88);
    v5 = ((Unk *)v19)->Func_0040de40((int)&v28, 0);
    for (; v5 != 0; v5 = *(int *)(v5 + 36)) {
        if (*(int *)*(int *)(v5 + 4) != 0) {
            v24 = *(int *)(*(int *)*(int *)(v5 + 4) + 32);
            if (!strncmp((const char *)v24, "splGrav", 7)) {
                v45 = ((Unk *)*(int *)(v5 + 4))->Func_00430690(*(unsigned short *)(v5 + 18), *(float *)(v5 + 12));
                *(S12 *)a1 = *(S12 *)((Unk *)*(int *)(v5 + 4))->Func_00432d30((int)&v91, v45, 0);
                v92 = 1;
                ((Unk *)&v39)->Func_00408db0();
                return v92;
            }
        }
    }
    v93 = 0;
    ((Unk *)&v39)->Func_00408db0();
    return v93;
}

int Class_005ec2c0::Func_005ec2c0()
{
    int v26;
    int v21;
    S56 v11;
    int v5;

    v26 = m_4;
    v21 = m_0;
    if (K(1)) {
        v5 = v26;
        for (; v5 < v26 + 1; v5 = v5 + 1) {
        }
    }
    return ((Unk *)v21)->Func_0040ac00(4, v26, 1);
}

int Class_005ec320::Func_005ec320()
{
    int v26;
    int v21;
    S56 v11;
    int v5;

    v26 = m_4;
    v21 = m_0;
    if (K(1)) {
        v5 = v26;
        for (; v5 < v26 + 1; v5 = v5 + 1) {
        }
    }
    return ((Unk *)v21)->Func_0040ac00(4, v26, 1);
}

void Func_005ec670()
{
}

int Class_00420960::Func_005ec680(int a0, int a1)
{
    Func_0043c2e0(a0, a1);
    m_0 = (int)&g_713364_c;
    (*(unsigned char *)&m_110) = 0;
    return (int)this;
}

int EMoverEntity::Func_005ec6c0(int a0)
{
    Func_0043c5d0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void EMoverEntity::Func_005ec6f0()
{
    int v5;

    if (!m_110) {
        v5 = (int)_aligned_malloc(0x2c0, 16);
        Func_00421f40(v5 != 0 ? ((Unk *)v5)->Func_005ec7d0((int)this) : 0);
    }
    m_110 = 1;
}

int EMoverEntity::Func_005ec760(int a0)
{
    int v11;
    int v5;

    v5 = *(int *)(a0 + 16);
    v11 = m_10;
    ((Unk *)v11)->Func_005ed550(v5);
    return Func_004224f0(a0);
}

void Class_005ec7a0::Func_005ec7a0(int a0, int a1)
{
    int v5;

    v5 = m_10;
    ((Unk *)(v5 + 0x18c))->Func_005f5a50(a0, a1);
}

int Class_00466120::Func_005ec7d0(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    Func_00466120(a0);
    m_0 = (int)&g_7133ec_c;
    v5 = (int)this + 0x180;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = m_50;
    ((Unk *)((int)this + 0x18c))->Func_005f5500(v11);
    m_22c = -1;
    m_230 = 0;
    v21 = (int)this + 0x240;
    memcpy((void *)v21, (void *)&g_7933e0_c, 64);
    v26 = (int)this + 0x280;
    memcpy((void *)v26, (void *)&g_7933e0_c, 64);
    return (int)this;
}

int EMoverPhysics::Func_005ec890(int a0)
{
    ((Unk *)((int)this + 0x18c))->Func_005f5780();
    Func_00466750();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EMoverPhysics::Func_005ec8d0(float a0)
{
    m_104 = g_704d9c_f < a0 ? 0.001f : a0;
    return ((Unk *)((int)this + 0x18c))->Func_005f58e0(a0);
}

int Class_005ec930::Func_005ec930(int a0)
{
    S12 v8;
    S12 v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    A64 v92;
    S12 v91;
    float v83;
    S36 v70;
    int v59;
    S16 v45;
    int v39;
    int v28;
    S52 v26;
    int v21;
    int v11;
    S12 v5;

    *(float *)((int)&v5 + 8) = 0.0f;
    *(float *)((int)&v5 + 4) = 0.0f;
    (*(float *)&v5) = 0.0f;
    m_230 = 0;
    v11 = (int)this + 0x240;
    memcpy((void *)v11, (void *)&g_7933e0_c, 64);
    v21 = (int)this + 0x280;
    memcpy((void *)v21, (void *)&g_7933e0_c, 64);
    if (a0 == 0) {
        ((Unk *)&v26)->Func_005ecc00();
        v28 = m_50;
        v39 = *(int *)(v28 + 168);
        *(int *)((int)&v45 + 12) = *(int *)(*(int *)(v39 + 24) + 128);
        *(int *)((int)&v45 + 8) = (unsigned int)*(int *)(*(int *)((int)&v45 + 12) + 4) >> 5 & 0x7ffffff;
        (*(float *)&v45) = 0.33333334f;
        *(float *)((int)&v45 + 4) = 0.33333334f;
        v59 = 0;
        for (; (unsigned int)v59 < *(int *)((int)&v45 + 8); v59 = v59 + 1) {
            ((Unk *)*(int *)((int)&v45 + 12))->Func_00414770((int)&v70, v59);
            v83 = ((Unk *)&v70)->Func_005ed5f0();
            ((Unk *)&v70)->Func_00697130((int)&v91, (int)&v45);
            ((Unk *)&v26)->Func_005ecc90((int)&v91, v83);
        }
        m_230 = 1;
        ((Unk *)&v26)->Func_005ecd10((int)this + 0x240, (int)&v5);
        v93 = ((Unk *)((int)this + 0x240))->Func_006927c0((int)&v92);
        v94 = (int)this + 0x280;
        memcpy((void *)v94, (void *)v93, 64);
    } else {
        if (a0 == 1) {
            v113 = m_50;
            v117 = *(int *)(v113 + 168);
            v153 = *(int *)(*(int *)(v117 + 24) + 128) + 32;
            ((Unk *)((Unk *)(v153 + 12))->Func_00401e20((int)&v8, v153))->Func_00401e80((int)&v157, 0.5f);
            *(S12 *)&v5 = *(S12 *)&v157;
        }
    }
    return ((Unk *)((int)this + 0x18c))->Func_005f5930((int)&v5);
}

int Class_005ecc00::Func_005ecc00()
{
    int v11;
    int v5;

    m_0 = 0.0f;
    v5 = (int)this + 4;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    v11 = (int)this + 16;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 12) = 0.0f;
    *(float *)(v11 + 16) = 0.0f;
    *(float *)(v11 + 20) = 0.0f;
    *(float *)(v11 + 24) = 0.0f;
    *(float *)(v11 + 28) = 0.0f;
    *(float *)(v11 + 32) = 0.0f;
    return (int)this;
}

int Class_005ecc90::Func_005ecc90(int a0, float a1)
{
    S60 v26;
    S36 v21;
    S36 v11;
    S12 v5;

    m_0 = m_0 + a1;
    ((Unk *)((int)this + 4))->Func_004130b0(((Unk *)a0)->Func_00401e80((int)&v5, a1));
    return ((Unk *)((int)this + 16))->Func_00433e00(((Unk *)Func_0069c750((int)&v11, a0, a0))->Func_00433c40((int)&v21, a1));
}

void Class_005ed150::Func_005ed150()
{
    ((Unk *)((int)this + 0x18c))->Func_005f5830();
    m_22c = -1;
}

void Class_005ed180::Func_005ed180(int a0)
{
    if (m_22c >= 0) {
        return;
    }
    m_22c = a0;
}

int EMoverPhysics::Func_005ed1b0(int a0, float a1)
{
    A64 v83;
    A64 v70;
    A64 v59;
    A64 v45;
    A64 v39;
    int v28;
    A64 v26;
    int v21;
    float v11;
    float v5;

    if (a1 <= 0.0f) {
        return 0;
    }
    if (a1 < g_704fa4_f) {
        v5 = a1;
    } else {
        v5 = 0.05f;
    }
    v11 = v5;
    if (Bool((int)((K(0x20000) & m_54) != 0)) && m_22c != 0) {
        v21 = ((int *)m_224)[m_22c];
        *(S12 *)(v21 + 24) = *(S12 *)((int)this + 0x134);
        if (Bool((int)((K(0x40000) & m_54) != 0))) {
            Func_0046f1b0((int)this + 0x134, 1);
            Func_0046b8a0(0x40000, 0);
        }
        Func_0046b8a0(0x20000, 0);
    }
    if (m_230) {
        ((Unk *)((int)this + 16))->Func_00433e50((int)&v26, (int)this + 0x240);
        ((Unk *)((int)this + 0x190))->Func_005ed4f0((int)&v26);
    } else {
        ((Unk *)((int)this + 0x190))->Func_005ed4f0((int)this + 16);
    }
    *(S12 *)((int)this + 0x19c) = *(S12 *)((int)this + 104);
    v28 = ((Unk *)((int)this + 0x18c))->Func_005f6080(v11);
    if (m_230) {
        ((Unk *)(v28 + 24))->Func_0069f3b0((int)&v39);
        *(float *)((char *)&v39 + 48) = *(float *)v28;
        *(float *)((char *)&v39 + 52) = *(float *)(v28 + 4);
        *(float *)((char *)&v39 + 56) = *(float *)(v28 + 8);
        memcpy((void *)&v45, (void *)&v39, 64);
        ((Unk *)&v45)->Func_00433e50((int)&v59, (int)this + 0x280);
        memcpy((void *)a0, (void *)&v59, 64);
    } else {
        ((Unk *)(v28 + 24))->Func_0069f3b0((int)&v70);
        *(float *)((char *)&v70 + 48) = *(float *)v28;
        *(float *)((char *)&v70 + 52) = *(float *)(v28 + 4);
        *(float *)((char *)&v70 + 56) = *(float *)(v28 + 8);
        memcpy((void *)&v83, (void *)&v70, 64);
        memcpy((void *)a0, (void *)&v83, 64);
    }
    *(S12 *)((int)this + 104) = *(S12 *)(v28 + 12);
    return 7;
}

void Class_005ed4f0::Func_005ed4f0(int a0)
{
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)&v26)->Func_0069f380(a0);
    v28 = (int)this + 24;
    *(float *)v28 = v26;
    *(float *)(v28 + 4) = v21;
    *(float *)(v28 + 8) = v11;
    *(float *)(v28 + 12) = v5;
    m_0 = *(S12 *)(a0 + 48);
}

void Class_005ed550::Func_005ed550(int a0)
{
    S36 v45;
    float v39;
    S12 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    v39 = *(float *)(a0 + 0x104);
    *(S12 *)&v21 = *(S12 *)((int)this + 104);
    ((Unk *)(a0 + 104))->Func_00401dc0((int)&v11, a0 + 116);
    ((Unk *)((Unk *)&v11)->Func_00401e20((int)&v26, (int)&v21))->Func_00401e80((int)&v5, v39);
    *(S12 *)&v28 = *(S12 *)(a0 + 64);
    ((Unk *)((int)this + 0x18c))->Func_005f5a50((int)&v5, (int)&v28);
}

float Class_005ed5f0::Func_005ed5f0()
{
    S44 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    ((Unk *)((int)this + 12))->Func_00401e20((int)&v21, (int)this);
    ((Unk *)((int)this + 24))->Func_00401e20((int)&v11, (int)this);
    ((Unk *)&v11)->Func_00418a10((int)&v5, (int)&v21);
    return ((Unk *)&v5)->Func_00413570() * 0.5f;
}

// MoverAddSpring_impl
int Func_005ed9d0(int a0)
{
    int v194;
    int v190;
    int v148;
    int v144;
    int v140;
    S28 v106;
    int v102;
    float v96;
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
    int v24;
    int v19;
    S12 v8;
    S12 v157;
    S12 v153;
    int v117;
    S12 v113;
    S12 v94;
    int v93;
    float v92;
    float v91;
    float v83;
    int v70;
    int v59;
    int v45;
    float v39;
    S12 v28;
    float v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 3, 9)) {  // CheckArgs
        return 0;
    }
    v11 = Func_005afff0(a0, 1, 0, (int)&g_78ce94_c);  // GetEntityArg
    if (v11 == 0) {
        return 0;
    }
    v24 = *(int *)(v11 + 16);
    v70 = v24 + 0x18c;
    v39 = Func_005b0230(a0, 2, 0);  // GetNumberArg
    v26 = Func_005b0230(a0, 3, 0);  // GetNumberArg
    if (v5 >= 4) {
        v43 = Func_005b0230(a0, 4, 1);  // GetNumberArg
        v38 = Func_005b0230(a0, 5, 1);  // GetNumberArg
        v34 = Func_005b0230(a0, 6, 1);  // GetNumberArg
        (*(float *)&v94) = v43;
        *(float *)((char *)&v94 + 4) = v38;
        *(float *)((char *)&v94 + 8) = v34;
        v144 = (int)&v94;
    } else {
        (*(float *)&v113) = 0.0f;
        *(float *)((char *)&v113 + 4) = 0.0f;
        *(float *)((char *)&v113 + 8) = 0.0f;
        v144 = (int)&v113;
    }
    v93 = v144;
    *(S12 *)&v92 = *(S12 *)v93;
    if (v5 >= 7) {
        v96 = Func_005b0230(a0, 7, 1);  // GetNumberArg
        v85 = Func_005b0230(a0, 8, 1);  // GetNumberArg
        v80 = Func_005b0230(a0, 9, 1);  // GetNumberArg
        (*(float *)&v153) = v96;
        *(float *)((char *)&v153 + 4) = v85;
        *(float *)((char *)&v153 + 8) = v80;
        v148 = (int)&v153;
    } else {
        (*(float *)&v157) = 0.0f;
        *(float *)((char *)&v157 + 4) = 0.0f;
        *(float *)((char *)&v157 + 8) = 0.0f;
        v148 = (int)&v157;
    }
    v117 = v148;
    *(S12 *)&v28 = *(S12 *)v117;
    v59 = 0;
    if (v5 >= 7) {
        v59 = (int)&v28;
    }
    if (v92 == g_7952b8_f && v91 == g_7952bc_f && v83 == g_7952c0_f) {
        v190 = 0;
    } else {
        v190 = 1;
    }
    if ((unsigned char)v190) {
        v102 = *(int *)(v11 + 16);
        ((Unk *)(v102 + 0x280))->Func_004136d0((int)&v8, (int)&v92);  // EMatrix::TransformPoint
        *(S12 *)&v92 = *(S12 *)&v8;
    }
    v19 = (int)_aligned_malloc(36, 16);
    if (v19 != 0) {
        v194 = ((Unk *)v19)->Func_005f63b0(v39, v26, (int)&v92, v59);
    } else {
        v194 = 0;
    }
    v45 = v194;
    v21 = ((Unk *)v70)->Func_005f57b0(v45);
    Func_006af650(a0, v21);  // lua_pushint
    v140 = *(int *)(v11 + 16);
    ((Unk *)v140)->Func_005ed180(v21);
    return 1;
}

// MoverAddWaterSpring_impl
int Func_005ee6d0(int a0)
{
    int v19;
    S28 v8;
    int v157;
    int v153;
    float v117;
    float v113;
    float v94;
    int v93;
    S12 v92;
    float v91;
    float v83;
    float v70;
    int v59;
    float v45;
    float v39;
    float v28;
    float v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 8, 8)) {  // CheckArgs
        return 0;
    }
    v11 = Func_005afff0(a0, 1, 0, (int)&g_78ce94_c);  // GetEntityArg
    v45 = Func_005b0230(a0, 2, 0);  // GetNumberArg
    v39 = Func_005b0230(a0, 3, 0);  // GetNumberArg
    v28 = Func_005b0230(a0, 4, 0);  // GetNumberArg
    v26 = Func_005b0230(a0, 5, 0);  // GetNumberArg
    v117 = Func_005b0230(a0, 6, 0);  // GetNumberArg
    v113 = Func_005b0230(a0, 7, 0);  // GetNumberArg
    v94 = Func_005b0230(a0, 8, 0);  // GetNumberArg
    v91 = v117;
    v83 = v113;
    v70 = v94;
    if (v11 == 0) {
        return 0;
    }
    v153 = *(int *)(v11 + 16);
    v59 = v153 + 0x18c;
    v157 = *(int *)(v11 + 16);
    ((Unk *)(v157 + 0x280))->Func_004136d0((int)&v92, (int)&v91);  // EMatrix::TransformPoint
    *(S12 *)&v91 = *(S12 *)&v92;
    v93 = (int)_aligned_malloc(40, 16);
    if (v93 != 0) {
        v19 = ((Unk *)v93)->Func_005f6960(v45, v39, v28, v26, (int)&v91);
    } else {
        v19 = 0;
    }
    v21 = ((Unk *)v59)->Func_005f57b0(v19);
    Func_006af650(a0, v21);  // lua_pushint
    return 1;
}

// RelativeRazPos_impl
int Func_005ee8e0()
{
    int v59;
    S12 v45;
    int v39;
    A64 v28;
    S12 v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x818c);
    v11 = *(int *)(v5 + 16);
    v21 = *(int *)(v11 + 92);
    if (v21 == 0) {
        return 0;
    }
    *(S12 *)&v26 = *(S12 *)(v11 + 64);
    v39 = ((Unk *)(v21 + 16))->Func_006927c0((int)&v28);
    ((Unk *)v39)->Func_004136d0((int)&v45, (int)&v26);  // EMatrix::TransformPoint
    v59 = *(int *)(v21 + 80);
    return 0;
}

int Class_00420960::Func_005eea70(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    Func_0043c2e0(a0, a1);
    m_0 = (int)&g_71345c_c;
    m_110 = 0;
    m_114 = 0;
    m_118 = 0;
    m_11c = 1e+03f;
    m_120 = 1.0f;
    m_124 = 0;
    m_125 = 0;
    m_128 = 0;
    m_12c = -1;
    m_130 = 0;
    m_134 = 0.0f;
    ((Unk *)((int)this + 0x138))->Func_00484550(0, 0);
    m_144 = 0;
    m_145 = 0;
    m_146 = 0;
    m_148 = 0;
    m_14c = 0;
    v5 = (int)this + 0x154;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    v11 = (int)this + 0x160;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    v21 = (int)this + 0x16c;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)(v21 + 8) = 0.0f;
    m_178 = 3.0f;
    m_17c = 3.0f;
    m_180 = 0.0f;
    m_184 = 0;
    m_185 = 0;
    m_186 = 1;
    ((Bits8<0, 1> *)&m_187)->v = 0;
    ((Bits8<1, 1> *)&m_187)->v = 0;
    ((Bits8<2, 1> *)&m_187)->v = 0;
    m_188 = 2.5e+02f;
    m_18c = 7e+02f;
    return (int)this;
}

int EPlayerEntity::Func_005eec80(int a0)
{
    S36 v5;

    Func_005eecb0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EPlayerEntity::Func_005eecb0()
{
    int v11;
    S56 v5;

    v11 = (int)this + 0x138;
    ((Unk *)v11)->Func_00485280();
    ((Unk *)v11)->Func_00408960(0, 0);
    return Func_0043c5d0();
}

void EPlayerEntity::Func_005eecf0(int a0)
{
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    float v21;
    float v11;
    float v5;

    Func_0043c550(a0);
    Func_00421eb0(32, 1);
    Func_00421eb0(0x10000, 1);
    Func_00421eb0(0x200000, 1);
    v26 = m_10;
    ((Unk *)v26)->Func_0046b8a0(128, 1);
    v21 = 0.0f;
    v11 = 2.0f;
    v5 = 1.0f;
    v28 = m_10;
    ((Unk *)v28)->Func_0046f520((int)&v21, 1);
    Func_00421560("Dart", "Dart", 0, 0, 1, 1);
    Func_005ef1b0();
    Func_005ef2e0();
    v59 = *(int *)(g_78bc20 + 0x81a8);
    v45 = ((int (*)(int, const char *))g_78cfec)(v59, "ThoughtBubble");
    *(int *)(v45 + 28) = (int)&g_78cfdc_c;
    ((V0_ii *)v45)->Call(v59);
    v39 = v45;
    m_118 = v39;
    v91 = *(int *)(g_78bc20 + 0x81a8);
    v83 = ((int (*)(int, const char *))g_78ce74)(v91, "Knapsack");
    *(int *)(v83 + 28) = (int)&g_78ce64_c;
    ((V0_ii *)v83)->Call(v91);
    v70 = v83;
    m_128 = v70;
    m_98 = 3e+01f;
}

int EPlayerEntity::Func_005eee50()
{
    Func_00420d40();
    ((Unk *)g_78bc20)->Func_004fa190(m_110);
    ((Unk *)g_78bc20)->Func_004fa190(m_114);
    ((Unk *)g_78bc20)->Func_004fa190(m_118);
    return ((Unk *)g_78bc20)->Func_004fa190(m_128);
}

int EPlayerEntity::Func_005eeec0()
{
    int v5;

    Func_00421f40(Func_004660e0((int)this));
    v5 = m_10;
    return ((Unk *)v5)->Func_00466a40(1);
}

int EPlayerEntity::Func_005eef00()
{
    if (m_130 != 0 && Bool((int)((*(int *)(m_130 + 100) & 3) != 0))) {
        m_130 = 0;
    }
    if (m_118 != 0 && Bool((int)((*(int *)(m_118 + 100) & 3) != 0))) {
        m_118 = 0;
    }
    if (m_128 != 0 && Bool((int)((*(int *)(m_128 + 100) & 3) != 0))) {
        m_128 = 0;
    }
    if (m_110 != 0 && Bool((int)((*(int *)(m_110 + 100) & 3) != 0))) {
        m_110 = 0;
    }
    if (m_114 != 0 && Bool((int)((*(int *)(m_114 + 100) & 3) != 0))) {
        m_114 = 0;
    }
    if (m_118 != 0 && Bool((int)((*(int *)(m_118 + 100) & 3) != 0))) {
        m_80 = 0;
        Func_005f0c70(0);
    }
    return Func_0043c7f0();
}

void Class_00444a00::Func_005ef060()
{
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    m_134 = 0.0f;
    ((V15_i *)this)->Call();
    Func_00440b30(g_77e9ec, 0, 1, 0);
    ((Unk *)g_78bc20)->Func_00502170(0, 0);
    Func_005ef2e0();
    v21 = 0.0f;
    v11 = 2.0f;
    v5 = 1.0f;
    v45 = m_10;
    ((Unk *)v45)->Func_0046f520((int)&v21, 1);
    v39 = 0.0f;
    v28 = 0.0f;
    v26 = 0.0f;
    v59 = m_10;
    *(S12 *)(v59 + 104) = *(S12 *)&v39;
    v70 = m_10;
    v92 = v70 + 148;
    v91 = K(0) >> 5;
    v83 = 1 << (K(0) & 31);
    ((int *)v92)[v91] = ~v83 & ((int *)v92)[v91];
    Func_00421eb0(64, 1);
    Func_00421eb0(1, 1);
    Func_00444a00(1.0f, 0.0f);
    ((Unk *)m_118)->Func_00609560();
    m_185 = 0;
    m_186 = 1;
    Func_005f1c00();
}

void EPlayerEntity::Func_005ef1b0()
{
    int v93;
    unsigned char v92;
    int v91;
    int v83;
    int v70;
    int v59;
    unsigned char v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = 0;
    v5 = 0;
    v21 = m_c;
    Func_005ceb20(v21, "createEmitters", "/II", (int)&v11, (int)&v5);
    if (v11 != 0) {
        v39 = v11;
        v26 = *(int *)(v39 + 28);
        if (v26 == (int)&g_7878d0_c) {
            v45 = 1;
        } else {
            if (K(0)) {
                v45 = 0;
            } else {
                v28 = *(int *)(v39 + 28);
                v45 = ((Unk *)v28)->Func_00420920((int)&g_7878d0_c);
            }
        }
        if (v45) {
            m_110 = v11;
            v59 = m_34;
            ((Unk *)m_110)->Func_00421070(v59);
        }
    }
    if (v5 != 0) {
        v91 = v5;
        v70 = *(int *)(v91 + 28);
        if (v70 == (int)&g_7878d0_c) {
            v92 = 1;
        } else {
            if (K(0)) {
                v92 = 0;
            } else {
                v83 = *(int *)(v91 + 28);
                v92 = ((Unk *)v83)->Func_00420920((int)&g_7878d0_c);
            }
        }
        if (v92) {
            m_114 = v5;
            v93 = m_34;
            ((Unk *)m_114)->Func_00421070(v93);
        }
    }
}

void Class_005ef2e0::Func_005ef2e0()
{
    int v5;

    v5 = m_c;
    Func_005ceb20(v5, "initEmitters", "II", m_110, m_114);
    if (m_110 != 0) {
        ((Unk *)m_110)->Func_004a8590(0);
        ((Unk *)m_110)->Func_00421dd0((int)this, (int)&g_7933e0_c, 0);
    }
    if (m_114 != 0) {
        ((Unk *)m_114)->Func_004a8590(0);
        ((Unk *)m_114)->Func_00421dd0((int)this, (int)&g_7933e0_c, 0);
    }
}

void Class_005eff10::Func_005eff10(float a0, float a1)
{
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    m_178 = a0;
    m_17c = a1;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    *(S12 *)((int)this + 0x160) = *(S12 *)&v21;
    v39 = 0.0f;
    v28 = 0.0f;
    v26 = 0.0f;
    *(S12 *)((int)this + 0x16c) = *(S12 *)&v39;
}
