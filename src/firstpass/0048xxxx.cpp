// First pass, functions 0x00480000 to 0x0048ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S260 { int m[65]; };
struct S264 { int m[66]; };
struct S3072 { int m[768]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_703630_c;
extern char g_703640_c;
extern char g_703650_c;
extern char g_705384_c;
extern char g_7053cc_c;
extern char g_70541c_c;
extern char g_705480_c;
extern char g_7054d4_c;
extern char g_705540_c;
extern char g_782f80_c;
extern char g_786b90_c;
extern char g_786bc8_c;
extern char g_791490_c;
extern char g_7914d0_c;
extern char g_7933e0_c;
extern char g_7952b0_c;
extern float g_705070_f;
extern float g_70554c_f;
extern float g_7055c0_f;
extern float g_786ba4_f;
extern float g_786ba8_f;
extern float g_786bac_f;
extern float g_786bb0_f;
extern float g_786bb4_f;
extern float g_786bb8_f;
extern float g_786bbc_f;
extern float g_786bc0_f;
extern int g_781d90;
extern int g_783a30;
extern int g_786ba0;
extern int g_786bc4;
extern int g_786bd0;
extern int g_78bc1c;
extern int g_78bc20;

struct D_0040bb00 {
    ~D_0040bb00();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_004289b0 {
    ~D_004289b0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_004844d0 {
    ~D_004844d0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_004865b0 {
    ~D_004865b0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0048bc10 {
    ~D_0048bc10();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0069cff0 {
    ~D_0069cff0();
    void operator delete(void *p) { _aligned_free(p); }
};

// classes with a virtual destructor, the number is its slot
struct DV0 {
    virtual ~DV0();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
};
struct V0_iiii {
    virtual int Call(int, int, int);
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
struct V4_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int Call(int, int);
};
struct V10_iii {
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
    virtual int Call(int, int);
};
struct V12_i {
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
    virtual int Call();
};

extern "C" __declspec(dllimport) int __stdcall EnterCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall LeaveCriticalSection(int);

// member functions of any class
struct Unk {
    float Func_00401900(int);
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00402040(int);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040ac00(int, int, int);
    int Func_0040adf0();
    int Func_0040aeb0(int, int);
    int Func_0040af40(int, int);
    bool Func_0040b8e0();
    int Func_0040b980();
    bool Func_0040b9a0();
    bool Func_0040b9f0();
    int Func_0040bb00();
    int Func_0040c0c0(int);
    int Func_0040c180(int, int);
    int Func_0040c530(int);
    float Func_00413310();
    int Func_004136d0(int, int);
    int Func_00413970();
    int Func_00413a90(int);
    bool Func_00414eb0(int, int, int, int);
    int Func_00418b70(int, float);
    int Func_00418ca0(int, int, int, int);
    int Func_00418cb0(int, int);
    float Func_00422a10();
    int Func_004241c0(int, int, float, float, int, int, int);
    int Func_004289b0();
    int Func_00428c00();
    int Func_004292d0(int);
    int Func_00433e50(int, int);
    int Func_00437bd0();
    int Func_00438390();
    unsigned char Func_00439170(int, int);
    int Func_00439bb0(int);
    int Func_00439c10(int);
    int Func_0043a360(int);
    int Func_004458e0(int, int);
    int Func_00454bc0(int, int);
    int Func_00454f70(int);
    int Func_0046df00(int, int);
    int Func_0046dfe0();
    int Func_00480460(int, int);
    void Func_00480550(int, int);
    int Func_00480580(int, unsigned char, int);
    bool Func_00480620(int, int, int, int);
    bool Func_00480b50(int, int);
    void Func_00480ce0(int);
    bool Func_00480cf0(int, int, int);
    int Func_00481920(int, int);
    int Func_00481b40(int);
    int Func_00481b60(int, int);
    int Func_00481c20(int);
    void Func_00481c70();
    int Func_00481cf0(int);
    int Func_00481d60(int, int);
    int Func_00482410(int);
    int Func_00482490(int);
    int Func_00482510();
    int Func_004825b0(int, int, int);
    void Func_004829b0(int);
    void Func_00482a00(int, int);
    int Func_00482e10(int, int);
    bool Func_00483320(int, int);
    int Func_004833f0(int, int);
    int Func_00483500(int, int, int);
    void Func_00483550(int, unsigned short, unsigned short);
    void Func_00483680();
    int Func_00483940();
    int Func_004839c0();
    int Func_00483a40(int, int, int);
    int Func_00483b00(int, int, unsigned char, unsigned char);
    void Func_00483e40(int, int);
    void Func_00483e60(int, int);
    int Func_00483ec0(int);
    bool Func_00483ef0(int, int, int, int, int, int);
    void Func_00484220(int, int);
    int Func_004844b0();
    void Func_004844d0();
    int Func_004844e0(int, unsigned char);
    int Func_00484550(int, unsigned char);
    void Func_004845c0(int, unsigned char);
    void Func_00484860(int);
    int Func_00484910(int);
    int Func_004849c0();
    void Func_00484a00(int);
    int Func_00484ab0(int, int);
    int Func_00484b30();
    int Func_00484bb0(int, int, int, int);
    void Func_00484c80();
    int Func_00484d20();
    int Func_00484fa0(int);
    int Func_00484fe0(int);
    void Func_00485010(int, int, int);
    int Func_00485280();
    int Func_00485550();
    void Func_00485610();
    void Func_00485620(int);
    int Func_00485630(int);
    int Func_00485660();
    void Func_00485700(int);
    int Func_004857a0(int, int);
    void Func_004859f0(int);
    int Func_00485a40(int);
    void Func_00485a40(unsigned char);
    int Func_00485ab0(const char *, int);
    int Func_00485c20();
    void Func_00485c50(int);
    int Func_00485c70();
    int Func_00485c80(int);
    void Func_00485db0();
    int Func_00486200(int, int);
    int Func_004862d0(int, int);
    int Func_004864c0(int, int, int);
    int Func_00486550();
    void Func_004865b0();
    void Func_004865d0(int);
    int Func_00486620(int);
    int Func_004866c0();
    void Func_00486740(int);
    int Func_00486750();
    int Func_00486780(int);
    int Func_004867b0();
    void Func_00486d40(int);
    int Func_00486d60();
    int Func_00486de0(int);
    int Func_00486e20(int);
    int Func_004879a0(int);
    int Func_00487b60(int, int);
    int Func_00487c90(int);
    int Func_00487cd0(int);
    int Func_00487d80(int);
    int Func_00487de0();
    int Func_00487ec0(int, int);
    bool Func_00487f20(int);
    void Func_00487f90(int, int);
    int Func_00488080(int);
    int Func_00488140(int, int);
    int Func_00488180(int);
    int Func_004881b0(int, int);
    void Func_00488230(int, int);
    int Func_00488300();
    int Func_00488360(int);
    int Func_004883a0(int);
    int Func_004883e0(int);
    int Func_00488430(int);
    unsigned char Func_00488450(int);
    int Func_004887b0(int, int);
    int Func_004887f0();
    int Func_004888e0();
    void Func_00488940(int);
    bool Func_004889a0(int);
    int Func_00488a30();
    int Func_00488ab0();
    int Func_00488b10(int, int);
    int Func_00488b80(int);
    bool Func_00488d30(int, int, int, float, int, int, int);
    unsigned char Func_00489440(int, int, unsigned char, float, int, unsigned char);
    unsigned char Func_00489620(int, int, unsigned char, float, int, unsigned char);
    int Func_004896a0();
    void Func_004896e0();
    int Func_00489af0(int);
    int Func_00489b90();
    void Func_00489bb0(int, unsigned char);
    bool Func_00489c00(int, int);
    void Func_00489c50();
    int Func_00489f10(int);
    int Func_00489f60();
    void Func_0048a130();
    int Func_0048a140();
    void Func_0048a170();
    void Func_0048a1b0();
    void Func_0048a2d0();
    void Func_0048a2e0();
    int Func_0048b070();
    int Func_0048b0d0();
    int Func_0048b130();
    int Func_0048b560(float, float);
    bool Func_0048bb40(int);
    int Func_0048bbb0();
    void Func_0048bc10();
    int Func_0048bcf0(int);
    int Func_0048bd90(int);
    int Func_0048bdd0(int, int);
    bool Func_0048c1c0(int, int);
    float Func_0048c560();
    void Func_0048c700(int);
    void Func_0048c850(float);
    void Func_0048c8a0(float);
    void Func_0048cf70(unsigned char, float);
    int Func_0048d020();
    void Func_0048d0d0();
    void Func_0048d260();
    void Func_0048d290(int);
    void Func_0048d2b0(unsigned char, float, float);
    void Func_0048d2f0(unsigned char);
    void Func_0048d310();
    int Func_0048d330();
    void Func_0048d360();
    int Func_0048d3b0(int);
    bool Func_0048d3e0(float);
    float Func_0048d420(float, unsigned char);
    float Func_0048d4b0(float, int);
    float Func_0048d4b0(float, unsigned char);
    void Func_0048d660(int);
    void Func_0048d700(int, float);
    void Func_0048d730(int);
    int Func_0048d800(int);
    int Func_0048d8a0(int);
    int Func_0048d940();
    int Func_0048d990();
    void Func_0048ee00();
    bool Func_0048ee50(int);
    bool Func_0048eec0(int);
    void Func_0048ef70();
    int Func_0048efe0(int, int);
    int Func_0048f0a0();
    int Func_0048f1e0(int);
    int Func_0048f240(int);
    int Func_0048f550(int);
    bool Func_0048f6f0(int);
    int Func_0048f730();
    void Func_0048f750();
    int Func_0048f760();
    void Func_0048f7a0(int);
    void Func_0048f7e0(int);
    bool Func_0048f8a0(int);
    void Func_0048f910(int);
    void Func_0048fa10();
    int Func_0048fae0(const char *, int, int, int);
    int Func_0048fae0(int, int, int, int);
    int Func_0048fbb0();
    int Func_0048fd80(int);
    int Func_0048fe30(int);
    int Func_0048fe60(int);
    int Func_0048fea0(int, int, int);
    bool Func_00490070(int);
    int Func_00490100(int);
    bool Func_004901a0(int);
    int Func_004902b0(int, int);
    int Func_00495400();
    bool Func_004cdc60(S24, int, int);
    int Func_004fa5a0();
    int Func_005cae50();
    int Func_00682ee0(int);
    int Func_006833e0(int);
    int Func_006846c0(int, int, int, int, int, int);
    int Func_00684e50(int, int, int, int, int);
    int Func_006850a0(int, int, bool, int);
    int Func_006850a0(int, int, int, int);
    int Func_00685930(int);
    int Func_006859b0(int, int, int);
    int Func_00685bf0(int);
    int Func_00685d60(int, int);
    int Func_00689720();
    int Func_00689770(int);
    int Func_006897d0(int);
    int Func_006927c0(int);
    int Func_0069a980(int, int);
    int Func_0069cff0();
    int Func_006a5620(int);
    int Func_006a5b60(int, int);
    int Func_006a6100(int);
    int Func_006a63a0(int, int);
    int Func_006a6510(int, int);
    int Func_006a6ad0(int, int);
    int Func_006a8ca0(int, int, int, int);
    bool Func_006a9210(int, int);
    int Func_006ab1c0(int, int, int);
    int Func_006ab920();
};

int Func_00402300(const char *, int);
float Func_0042e1e0(float);
bool Func_00454b10();
int Func_00482df0(int, int, int);
int Func_004832d0(int, int);
bool Func_00484480(int, int);
int Func_00484810(int, int);
int Func_00484970(int, int);
int Func_00485150(int);
int Func_004851f0(int, int);
int Func_00485300(int);
int Func_004857d0(int, int);
int Func_004880b0(int, int);
void Func_00488100(int);
int Func_00488b60(int, int, int);
bool Func_00489c70(int, int, int, int, int);
bool Func_00489ca0(int);
bool Func_00489d00(int);
int Func_00505b00(int, int, const char *, int);
int Func_005cfee0(int, int, int, int, int, int, int);
int Func_00682c10(int, int);
int Func_00691eb0(int, float, float, float);
int Func_006a6d20(int, int, int);
int Func_006a6e10(int, int);
int Func_006a6e30(int, int, int);
int Func_006a6e50(const char *, int);
int Func_006a6e50(int, int);
int Func_006a6ed0(int, int);
int Func_006ed156(int, int, int);

class BitArray : public Unk {
public:
    int Func_00489f10(int a0);

    int m_0;
    int m_4;
    char pad8[0x4];
    int m_c;
};

class Class_00401900 : public Unk {
public:
    bool Func_0048bb40(int a0);
};

class Class_00407c90 : public Unk {
public:
    void Func_004845c0(int a0, unsigned char a1);
    int Func_00484ab0(int a0, int a1);
    int Func_00484b30();
    int Func_00485280();
    int Func_004888e0();
    int Func_00488b10(int a0, int a1);
    int Func_00488b80(int a0);

    int m_0;
    int m_4;
    int m_8;
    unsigned short m_c;
    unsigned short m_e;
    unsigned short m_10;
};

class Class_00436ee0 : public Unk {
public:
    void Func_004865b0();
    void Func_004865d0(int a0);
    int Func_00486620(int a0);

    int m_0;
    char pad4[0x28];
    int m_2c;
};

class Class_0047fcc0 : public Unk {
public:
    int Func_00480460(int a0, int a1);
    bool Func_00480b50(int a0, int a1);
    void Func_00480ce0(int a0);
    int Func_00482410(int a0);
    int Func_004825b0(int a0, int a1, int a2);
    int Func_00483a40(int a0, int a1, int a2);
    int Func_00483b00(int a0, int a1, unsigned char a2, unsigned char a3);
    void Func_00484220(int a0, int a1);

    char pad0[0x20];
    int m_20;
};

class Class_00480550 : public Unk {
public:
    void Func_00480550(int a0, int a1);

    char pad0[0x20];
    int m_20;
};

class Class_00480580 : public Unk {
public:
    int Func_00480580(int a0, unsigned char a1, int a2);

    char pad0[0x20];
    int m_20;
};

class Class_00481b40 : public Unk {
public:
    int Func_00481b40(int a0);
    int Func_00481b60(int a0, int a1);
    int Func_00481cf0(int a0);

    char pad0[0x20];
    int m_20;
};

class Class_00481c20 : public Unk {
public:
    int Func_00481c20(int a0);

    char pad0[0x20];
    int m_20;
};

class Class_00481c70 : public Unk {
public:
    void Func_00481c70();

    char pad0[0x20];
    int m_20;
};

class Class_00482490 : public Unk {
public:
    int Func_00482490(int a0);

    char pad0[0x20];
    int m_20;
};

class Class_00482510 : public Unk {
public:
    int Func_00482510();
};

class Class_004829b0 : public Unk {
public:
    void Func_004829b0(int a0);

    char pad0[0x24];
    int m_24;
};

class Class_00482a00 : public Unk {
public:
    void Func_00482a00(int a0, int a1);
};

class Class_00482e10 : public Unk {
public:
    int Func_00482e10(int a0, int a1);

    int m_0;
    int m_4;
};

class Class_00483320 : public Unk {
public:
    bool Func_00483320(int a0, int a1);
    void Func_00483550(int a0, unsigned short a1, unsigned short a2);

    char pad0[0x20];
    int m_20;
};

class Class_00483500 : public Unk {
public:
    int Func_00483500(int a0, int a1, int a2);

    int m_0;
    int m_4;
    char pad8[0x4];
    unsigned char m_c;
    char padd[0x3];
    int m_10;
    unsigned char m_14;
};

class Class_00483680 : public Unk {
public:
    void Func_00483680();
};

class Class_00483940 : public Unk {
public:
    int Func_00483940();

    char pad0[0x20];
    int m_20;
};

class Class_004839c0 : public Unk {
public:
    int Func_004839c0();

    char pad0[0x20];
    int m_20;
};

class Class_004844b0 : public Unk {
public:
    int Func_004844b0();

    int m_0;
    unsigned char m_4;
};

class Class_004844d0 : public Unk {
public:
    void Func_004844d0();
};

class Class_004844e0 : public Unk {
public:
    int Func_004844e0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00484550 : public Unk {
public:
    int Func_00484550(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00484860 : public Unk {
public:
    void Func_00484860(int a0);

    int m_0;
    int m_4;
};

class Class_00484910 : public Unk {
public:
    int Func_00484910(int a0);

    int m_0;
    int m_4;
};

class Class_004849c0 : public Unk {
public:
    int Func_004849c0();

    int m_0;
    int m_4;
};

class Class_00484a00 : public Unk {
public:
    void Func_00484a00(int a0);

    int m_0;
    int m_4;
};

class Class_00484bb0 : public Unk {
public:
    int Func_00484bb0(int a0, int a1, int a2, int a3);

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

class Class_00484c80 : public Unk {
public:
    void Func_00484c80();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_00484fa0 : public Unk {
public:
    int Func_00484fa0(int a0);
    int Func_00484fe0(int a0);
    void Func_00485010(int a0, int a1, int a2);

    char pad0[0x18];
    int m_18;
};

class Class_00485550 : public Unk {
public:
    int Func_00485550();
    int Func_00485660();
    void Func_00485700(int a0);
    void Func_004859f0(int a0);
    void Func_00485a40(unsigned char a0);
    int Func_00485c20();
    int Func_004866c0();
    int Func_00487b60(int a0, int a1);
    int Func_00488140(int a0, int a1);
    int Func_004881b0(int a0, int a1);
    void Func_00488230(int a0, int a1);

    int m_0;
    int m_4;
    int m_8;
    unsigned short m_c;
    unsigned short m_e;
    char pad10[0xc];
    int m_1c;
    int m_20;
    int m_24;
    char pad28[0xc];
    int m_34;
    char pad38[0x14];
    float m_4c;
    char pad50[0x30];
    int m_80;
};

class Class_004864c0 : public Unk {
public:
    int Func_004864c0(int a0, int a1, int a2);

    int m_0;
    char pad4[0x1c];
    int m_20;
};

class Class_00486550 : public Unk {
public:
    int Func_00486550();

    int m_0;
    char pad4[0x28];
    int m_2c;
};

class Class_00486780 : public Unk {
public:
    int Func_00486780(int a0);
};

class Class_004867b0 : public Unk {
public:
    int Func_004867b0();

    int m_0;
    char pad4[0x34];
    int m_38;
    char pad3c[0x44];
    int m_80;
};

class Class_00486d40 : public Unk {
public:
    void Func_00486d40(int a0);

    char pad0[0x38];
    int m_38;
};

class Class_00486d60 : public Unk {
public:
    int Func_00486d60();

    char pad0[0x34];
    int m_34;
};

class Class_004879a0 : public Unk {
public:
    int Func_004879a0(int a0);

    char pad0[0x24];
    int m_24;
    char pad28[0x10];
    int m_38;
    char pad3c[0x44];
    int m_80;
};

class Class_00487cd0 : public Unk {
public:
    int Func_00487cd0(int a0);

    char pad0[0x4];
    int m_4;
    char pad8[0x1c];
    int m_24;
    char pad28[0x24];
    float m_4c;
};

class Class_00488360 : public Unk {
public:
    int Func_00488360(int a0);

    char pad0[0x24];
    int m_24;
    char pad28[0xc];
    int m_34;
};

class Class_004883a0 : public Unk {
public:
    int Func_004883a0(int a0);

    char pad0[0x24];
    int m_24;
    char pad28[0xc];
    int m_34;
};

class Class_00488940 : public Unk {
public:
    void Func_00488940(int a0);

    char pad0[0x8];
    int m_8;
    unsigned short m_c;
    unsigned short m_e;
};

class Class_004889a0 : public Unk {
public:
    bool Func_004889a0(int a0);

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_00488a30 : public Unk {
public:
    int Func_00488a30();

    int m_0;
    int m_4;
};

class Class_00488ab0 : public Unk {
public:
    int Func_00488ab0();

    int m_0;
    int m_4;
};

class Class_00489440 : public Unk {
public:
    unsigned char Func_00489440(int a0, int a1, unsigned char a2, float a3, int a4, unsigned char a5);

    char pad0[0xe5];
    unsigned char m_e5;
};

class Class_00489620 : public Unk {
public:
    unsigned char Func_00489620(int a0, int a1, unsigned char a2, float a3, int a4, unsigned char a5);

    char pad0[0xe5];
    unsigned char m_e5;
};

class Class_004896a0 : public Unk {
public:
    int Func_004896a0();

    int m_0;
    int m_4;
    int m_8;
};

class Class_004896e0 : public Unk {
public:
    void Func_004896e0();

    int m_0;
    int m_4;
};

class Class_00489b90 : public Unk {
public:
    int Func_00489b90();
    void Func_00489c50();

    S16 m_0;
    char pad10[0x4];
    int m_14;
};

class Class_00489bb0 : public Unk {
public:
    void Func_00489bb0(int a0, unsigned char a1);

    char pad0[0x14];
    int m_14;
};

class Class_00489c00 : public Unk {
public:
    bool Func_00489c00(int a0, int a1);
};

class Class_00489f60 : public Unk {
public:
    int Func_00489f60();

    float m_0;
    float m_4;
    float m_8;
    char padc[0x104];
    int m_110;
    int m_114;
    char pad118[0x8c];
    int m_1a4;
    char pad1a8[0x8];
    int m_1b0;
    int m_1b4;
    int m_1b8;
};

class Class_0048a130 : public Unk {
public:
    void Func_0048a130();
};

class Class_0048a140 : public Unk {
public:
    int Func_0048a140();

    float m_0;
    float m_4;
};

class Class_0048a170 : public Unk {
public:
    void Func_0048a170();

    char pad0[0x114];
    int m_114;
    char pad118[0x8c];
    int m_1a4;
    char pad1a8[0x8];
    int m_1b0;
};

class Class_0048a1b0 : public Unk {
public:
    void Func_0048a1b0();

    char pad0[0x114];
    int m_114;
    char pad118[0x8c];
    int m_1a4;
    char pad1a8[0x8];
    int m_1b0;
    int m_1b4;
    int m_1b8;
};

class Class_0048a2d0 : public Unk {
public:
    void Func_0048a2d0();
};

class Class_0048a2e0 : public Unk {
public:
    void Func_0048a2e0();
};

class Class_0048b070 : public Unk {
public:
    int Func_0048b070();

    char pad0[0x114];
    int m_114;
};

class Class_0048b0d0 : public Unk {
public:
    int Func_0048b0d0();

    char pad0[0x1a4];
    int m_1a4;
};

class Class_0048b130 : public Unk {
public:
    int Func_0048b130();

    char pad0[0x1b0];
    int m_1b0;
};

class Class_0048bbb0 : public Unk {
public:
    int Func_0048bbb0();

    int m_0;
    int m_4;
    char pad8[0x4];
    unsigned char m_c;
    char padd[0x3];
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
};

class Class_0048bc10 : public Unk {
public:
    void Func_0048bc10();

    int m_0;
    int m_4;
    char pad8[0xc];
    int m_14;
};

class Class_0048bcf0 : public Unk {
public:
    int Func_0048bcf0(int a0);
    void Func_0048d360();

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_0048bd90 : public Unk {
public:
    int Func_0048bd90(int a0);

    char pad0[0x10];
    int m_10;
};

class Class_0048c560 : public Unk {
public:
    float Func_0048c560();

    int m_0;
    int m_4;
};

class Class_0048c700 : public Unk {
public:
    void Func_0048c700(int a0);

    char pad0[0x4];
    int m_4;
};

class Class_0048c850 : public Unk {
public:
    void Func_0048c850(float a0);
    void Func_0048c8a0(float a0);
    void Func_0048cf70(unsigned char a0, float a1);
    void Func_0048d310();

    int m_0;
    char pad4[0x100];
    float m_104;
    float m_108;
    unsigned char m_10c;
    unsigned char m_10d;
    unsigned char m_10e;
    unsigned char m_10f;
    char pad110[0x4];
    float m_114;
    float m_118;
    int m_11c;
};

class Class_0048d020 : public Unk {
public:
    int Func_0048d020();

    int m_0;
    char pad4[0x100];
    float m_104;
    float m_108;
    unsigned char m_10c;
    unsigned char m_10d;
    unsigned char m_10e;
    unsigned char m_10f;
    unsigned char m_110;
    unsigned char m_111;
    unsigned char m_112;
    char pad113[0x1];
    float m_114;
    float m_118;
    int m_11c;
    int m_120;
};

class Class_0048d0d0 : public Unk {
public:
    void Func_0048d0d0();

    int m_0;
    char pad4[0x10c];
    unsigned char m_110;
    char pad111[0xf];
    int m_120;
};

class Class_0048d260 : public Unk {
public:
    void Func_0048d260();

    char pad0[0x11c];
    int m_11c;
};

class Class_0048d290 : public Unk {
public:
    void Func_0048d290(int a0);

    char pad0[0x11c];
    int m_11c;
};

class Class_0048d2b0 : public Unk {
public:
    void Func_0048d2b0(unsigned char a0, float a1, float a2);

    char pad0[0x104];
    float m_104;
    char pad108[0x4];
    unsigned char m_10c;
    char pad10d[0xb];
    float m_118;
};

class Class_0048d2f0 : public Unk {
public:
    void Func_0048d2f0(unsigned char a0);

    char pad0[0x10c];
    unsigned char m_10c;
};

class Class_0048d330 : public Unk {
public:
    int Func_0048d330();

    int m_0;
    int m_4;
    int m_8;
};

class Class_0048d3b0 : public Unk {
public:
    int Func_0048d3b0(int a0);

    int m_0;
};

class Class_0048d3e0 : public Unk {
public:
    bool Func_0048d3e0(float a0);

    char pad0[0x4];
    int m_4;
};

class Class_0048d420 : public Unk {
public:
    float Func_0048d420(float a0, unsigned char a1);
    float Func_0048d4b0(float a0, unsigned char a1);

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_0048d660 : public Unk {
public:
    void Func_0048d660(int a0);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0048d700 : public Unk {
public:
    void Func_0048d700(int a0, float a1);

    char pad0[0x8];
    int m_8;
};

class Class_0048d730 : public Unk {
public:
    void Func_0048d730(int a0);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0048d800 : public Unk {
public:
    int Func_0048d800(int a0);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0048d8a0 : public Unk {
public:
    int Func_0048d8a0(int a0);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0048d940 : public Unk {
public:
    int Func_0048d940();

    int m_0;
    int m_4;
};

class Class_0048d990 : public Unk {
public:
    int Func_0048d990();

    char pad0[0x4];
    int m_4;
    int m_8;
    char padc[0xc];
    int m_18;
    int m_1c;
};

class Class_0048ee00 : public Unk {
public:
    void Func_0048ee00();

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_0048ee50 : public Unk {
public:
    bool Func_0048ee50(int a0);
    int Func_0048f550(int a0);

    int m_0;
    char pad4[0x4];
    int m_8;
    int m_c;
    int m_10;
};

class Class_0048eec0 : public Unk {
public:
    bool Func_0048eec0(int a0);

    int m_0;
    char pad4[0x4];
    int m_8;
    int m_c;
    int m_10;
};

class Class_0048ef70 : public Unk {
public:
    void Func_0048ef70();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
};

class Class_0048f0a0 : public Unk {
public:
    int Func_0048f0a0();

    char pad0[0x4];
    int m_4;
    int m_8;
    char padc[0x50];
    int m_5c;
};

class Class_0048f1e0 : public Unk {
public:
    int Func_0048f1e0(int a0);
};

class Class_0048f6f0 : public Unk {
public:
    bool Func_0048f6f0(int a0);
};

class Class_0048f730 : public Unk {
public:
    int Func_0048f730();
};

class Class_0048f750 : public Unk {
public:
    void Func_0048f750();
};

class Class_0048f760 : public Unk {
public:
    int Func_0048f760();

    char pad0[0x5c];
    int m_5c;
};

class Class_0048f7a0 : public Unk {
public:
    void Func_0048f7a0(int a0);

    char pad0[0x5c];
    int m_5c;
};

class Class_0048f7e0 : public Unk {
public:
    void Func_0048f7e0(int a0);

    char pad0[0x5c];
    int m_5c;
};

class Class_0048f8a0 : public Unk {
public:
    bool Func_0048f8a0(int a0);

    char pad0[0x5c];
    int m_5c;
};

class Class_0048f910 : public Unk {
public:
    void Func_0048f910(int a0);

    char pad0[0x5c];
    int m_5c;
};

class Class_0048fa10 : public Unk {
public:
    void Func_0048fa10();

    char pad0[0x5c];
    int m_5c;
};

class Class_0048fae0 : public Unk {
public:
    int Func_0048fae0(int a0, int a1, int a2, int a3);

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

class Class_0048fe30 : public Unk {
public:
    int Func_0048fe30(int a0);
    int Func_0048fe60(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_0048fea0 : public Unk {
public:
    int Func_0048fea0(int a0, int a1, int a2);

    int m_0;
    int m_4;
    int m_8;
    char padc[0x14];
    int m_20;
};

class EFileWriter : public Unk {
public:
    void Func_00483e40(int a0, int a1);
    void Func_00483e60(int a0, int a1);
    int Func_00483ec0(int a0);

    char pad0[0xc];
    unsigned char m_c;
    char padd[0x3];
    int m_10;
};

class ETriggerBase : public Unk {
public:
    void Func_00485610();
    void Func_00485620(int a0);
    int Func_00485630(int a0);
    int Func_004857a0(int a0, int a1);
};

class ETriggerMesh : public Unk {
public:
    int Func_00488180(int a0);
    int Func_00488300();
    int Func_004883e0(int a0);
    int Func_00488430(int a0);
    unsigned char Func_00488450(int a0);
    int Func_004887b0(int a0, int a1);
    int Func_004887f0();

    int m_0;
    char pad4[0x20];
    int m_24;
    char pad28[0xc];
    int m_34;
};

class ETriggerOBB : public Unk {
public:
    void Func_00486740(int a0);
    int Func_00486750();
    int Func_00486de0(int a0);
    int Func_00486e20(int a0);

    char pad0[0x34];
    int m_34;
    int m_38;
};

class ETriggerSphere : public Unk {
public:
    int Func_00487c90(int a0);
    int Func_00487d80(int a0);
    int Func_00487de0();
    int Func_00487ec0(int a0, int a1);
    bool Func_00487f20(int a0);
    void Func_00487f90(int a0, int a1);
    int Func_00488080(int a0);

    int m_0;
    char pad4[0xc];
    int m_10;
    char pad14[0x4];
    int m_18;
    char pad1c[0x8];
    int m_24;
    char pad28[0x24];
    float m_4c;
};

class ETriggerWithContents : public Unk {
public:
    void Func_00485c50(int a0);
    int Func_00485c70();
    int Func_00485c80(int a0);
    void Func_00485db0();

    char pad0[0x28];
    int m_28;
    char pad2c[0x4];
    int m_30;
};

int Class_0047fcc0::Func_00480460(int a0, int a1)
{
    int v39;
    S264 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Func_00484220((int)&v28, a0);
    v21 = Func_006a6510((int)&v28, 0);  // ResourceCache::Lookup
    if (v21 != 0) {
        return v21;
    }
    v5 = ((Unk *)m_20)->Func_00484d20();
    v26 = Func_006a63a0((int)&v28, v5);
    v11 = ((Unk *)m_20)->Func_00484fe0(v5);
    *(int *)(v11 + 12) = Func_006a6e50((int)&v28, 23);  // StrDup
    v39 = (int)_aligned_malloc(4, 16);
    *(int *)(v11 + 4) = v39;
    *(int *)*(int *)(v11 + 4) = 0;
    *(int *)(v11 + 8) = 0;
    *(int *)(v11 + 36) = a1;
    return v5;
}

void Class_00480550::Func_00480550(int a0, int a1)
{
    int v5;

    v5 = ((Unk *)m_20)->Func_00484fe0(a0);
    *(int *)*(int *)(v5 + 4) = a1;
}

int Class_00480580::Func_00480580(int a0, unsigned char a1, int a2)
{
    int v21;
    int v11;
    int v5;

    v5 = ((Unk *)m_20)->Func_00484d20();
    v11 = ((Unk *)m_20)->Func_00484fe0(v5);
    v21 = (int)_aligned_malloc(4, 16);
    *(int *)(v11 + 4) = v21;
    if (a2 != 0) {
        *(int *)(v11 + 12) = Func_006a6e50(a2, 23);  // StrDup
    } else {
        *(int *)(v11 + 12) = Func_006a6e50("Procedural", 23);  // StrDup
    }
    *(int *)*(int *)(v11 + 4) = a0;
    *(int *)(v11 + 36) = a1 ? 12 : 4;
    return *(int *)v11;
}

bool Class_0047fcc0::Func_00480b50(int a0, int a1)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S264 v5;

    (int)strncpy((char *)(int)&v5, (const char *)a0, 0x104);
    v26 = (int)strrchr((const char *)(int)&v5, 46);
    if (v26 == 0) {
        return false;
    }
    (int)strncpy((char *)(v26 + 1), "atx", 4);
    v45 = g_78bc20 + 0x9574;
    if (((Unk *)g_781d90)->Func_006a9210((int)&v5, *(unsigned char *)(v45 + 15) ? 3 : 1)) {
        return Func_00480cf0(a0, (int)&v5, a1);
    }
    if (!Func_00480620(a0, *(int *)(a1 + 36), (int)&v11, (int)&v21)) {
        return false;
    }
    Func_00480ce0(a0);
    *(int *)(a1 + 12) = Func_006a6e50(a0, 23);  // StrDup
    v28 = (int)_aligned_malloc(4, 16);
    *(int *)(a1 + 4) = v28;
    *(int *)*(int *)(a1 + 4) = v11;
    if (v21 != 0) {
        v39 = (int)_aligned_malloc(4, 16);
        *(int *)(a1 + 8) = v39;
        *(int *)*(int *)(a1 + 8) = v21;
    }
    return true;
}

void Class_0047fcc0::Func_00480ce0(int a0)
{
}

int Class_00481b40::Func_00481b40(int a0)
{
    return ((Unk *)m_20)->Func_00484fe0(a0);
}

int Class_00481b40::Func_00481b60(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    if (a0 == 0) {
        return 0;
    }
    v5 = ((Unk *)m_20)->Func_00484fe0(a0);
    if (v5 == 0) {
        return 0;
    }
    v11 = 0;
    if (*(int *)(v5 + 16) != 0) {
        if (a1 != 0) {
            v11 = (int)*(float *)(a1 + 4);
        } else {
            v11 = (int)*(float *)(*(int *)(v5 + 16) + 4);
        }
        v21 = *(int *)*(int *)(v5 + 16) - 1;
        if (v11 > v21) {
            v11 = v21;
            goto L_481c00;
        }
        if (v11 < 0) {
            v11 = 0;
            goto L_481c00;
        }
        v11 = v11;
    }
    L_481c00:;
    return ((int *)*(int *)(v5 + 4))[v11];
}

int Class_00481c20::Func_00481c20(int a0)
{
    int v5;

    if (a0 == 0) {
        return 0;
    }
    v5 = ((Unk *)m_20)->Func_00484fe0(a0);
    if (v5 == 0) {
        return 0;
    }
    if (*(int *)(v5 + 8) == 0) {
        return 0;
    }
    return *(int *)*(int *)(v5 + 8);
}

void Class_00481c70::Func_00481c70()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = Elem<24, 40>(m_20, v5);
    for (; v5 <= *(int *)(m_20 + 20); v5 = v5 + 1, v11 = v11 + 40) {
        if (!Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        if (*(int *)(v11 + 16) != 0) {
            Func_00481d60(*(int *)(v11 + 16), 0);
        }
    }
}

int Class_00481b40::Func_00481cf0(int a0)
{
    S28 v11;
    int v5;

    v5 = Func_00481b40(a0);
    if (v5 == 0) {
        return 0;
    }
    if (*(int *)(v5 + 16) != 0) {
        *(S28 *)&v11 = *(S28 *)*(int *)(v5 + 16);
        Func_00481d60((int)&v11, 1);
        return Func_00481b60(a0, (int)&v11);
    }
    return *(int *)*(int *)(v5 + 4);
}

int Class_0047fcc0::Func_00482410(int a0)
{
    S264 v21;
    int v11;
    int v5;

    Func_00484220((int)&v21, a0);
    v5 = Func_006a6510((int)&v21, 0);  // ResourceCache::Lookup
    return v5 != 0 ? ((Unk *)m_20)->Func_00484fe0(v5) : 0;
}

int Class_00482490::Func_00482490(int a0)
{
    int v11;
    int v5;

    v5 = 0;
    v11 = Elem<24, 40>(m_20, v5);
    for (; v5 <= *(int *)(m_20 + 20); v5 = v5 + 1, v11 = v11 + 40) {
        if (!Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        if (*(int *)*(int *)(v11 + 4) == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00482510::Func_00482510()
{
    S52 v28;
    S12 v26;
    int v21;
    int v11;
    int v5;

    v11 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00689720();
    if (v11 == 0) {
        return 0;
    }
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00689770(v11);
    v21 = 0;
    for (; v21 < 0x100; v21 = v21 + 1) {
        Func_00682c10((int)&v26, v21);
        ((int *)v5)[v21] = Func_00485150((int)&v26);
    }
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006897d0(v11);
    return v11;
}

int Class_0047fcc0::Func_004825b0(int a0, int a1, int a2)
{
    S40 v102;
    S60 v96;
    int v85;
    int v80;
    S12 v43;
    int v38;
    S12 v34;
    int v24;
    int v19;
    int v8;
    float v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    S12 v92;
    int v91;
    int v83;
    S3072 v70;
    int v59;
    float v45;
    int v39;
    int v28;
    float v26;
    int v21;
    int v11;
    int v5;

    v5 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685930(a0);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006859b0(a0, (int)&v39, (int)&v28);
    v83 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685bf0(a0);
    v21 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006846c0(14, v39, v28, v83, 0, 0);
    if (v21 == 0) {
        return 0;
    }
    v85 = 0x100;
    v80 = (int)&v70;
    while ((v85 = v85 - 1) >= 0) {
        *(float *)(v80 + 8) = 0.0f;
        *(float *)(v80 + 4) = 0.0f;
        *(float *)v80 = 0.0f;
        v80 = v80 + 12;
    }
    v91 = 0;
    for (; v91 < 0x100; v91 = v91 + 1) {
        Func_00682c10((int)&v92, v91);
        v93 = Func_00485150((int)&v92);
        *(S12 *)&v92 = *(S12 *)Func_004851f0((int)&v43, v93);
        ((Unk *)&v92)->Func_00413310();  // Vector3::Normalize
        *(S12 *)((int)&v70 + v91 * 12) = *(S12 *)&v92;
    }
    v26 = 0.0f;
    v45 = 0.0f;
    v11 = 0;
    v94 = 0;
    for (; v94 < v83; v94 = v94 + 1) {
        v113 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00684e50(a0, v94, (int)&v8, 1, 0);
        v153 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00684e50(v21, v94, (int)&v117, 0, 0);
        v8 = (unsigned int)v8 >> 2;
        v19 = 0;
        for (; v19 < v28; v19 = v19 + 1) {
            v24 = 0;
            for (; v24 < v39; v24 = v24 + 1) {
                Func_004851f0((int)&v34, ((int *)v113)[v19 * v8 + v24]);
                ((Unk *)&v34)->Func_00413310();  // Vector3::Normalize
                v38 = Func_00483a40((int)&v34, (int)&v70, (int)&v157);
                *(unsigned char *)(v153 + (v19 * v117 + v24)) = (unsigned char)v38;
                v26 = v26 + v157;
                v45 = v45 > v157 ? v45 : v157;
                v11 = v11 + 1;
            }
        }
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006850a0(a0, v94, 1, 0);
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006850a0(v21, v94, 1, 0);
        v39 = (unsigned int)v39 >> 1;
        v28 = (unsigned int)v28 >> 1;
    }
    v26 = v26 / (float)v11;
    if (a1 != 0) {
        *(float *)a1 = v26;
    }
    if (a2 != 0) {
        *(float *)a2 = v45;
    }
    return v21;
}

void Class_004829b0::Func_004829b0(int a0)
{
    int v5;

    v5 = m_24;
    _aligned_free((void *)v5);
    m_24 = 0;
    m_24 = Func_006a6e50(a0, 26);  // StrDup
}

void Class_00482a00::Func_00482a00(int a0, int a1)
{
}

int Func_00482df0(int a0, int a1, int a2)
{
    int v5;

    v5 = (int)&a2;
    return ((Unk *)a0)->Func_006a6ad0(a1, v5);
}

int Class_00482e10::Func_00482e10(int a0, int a1)
{
    if (Bool((int)(m_4 == 0))) {
        return ((V2_iii *)this)->Call(0, a1);
    }
    return ((V2_iii *)this)->Call(a0, a1);
}

int Func_004832d0(int a0, int a1)
{
    if (Bool((int)(*(int *)(a0 + 4) == 0))) {
        ((V2_iii *)a0)->Call(0, 4);
    } else {
        ((V2_iii *)a0)->Call(a1, 4);
    }
    return a0;
}

bool Class_00483320::Func_00483320(int a0, int a1)
{
    int v113;
    int v94;
    int v93;
    unsigned char v92;
    unsigned char v91;
    unsigned char v83;
    unsigned char v70;
    int v59;
    unsigned char v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    S264 v21;
    int v11;
    int v5;

    Func_00505b00((int)&v21, 0x104, "textures/pcpackfiles/%s.tpf", a0);
    v5 = ((V0_iiii *)g_781d90)->Call((int)&v21, 0x400, 0);
    if (v5 == 0) {
        return false;
    } else {
        v113 = (int)&g_703650_c;
        v94 = 0;
        v92 = 0;
        v113 = (int)&g_703640_c;
        v59 = v5;
        v45 = (K(1) - 1 ? 0 : 1);
        v113 = (int)&g_703630_c;
        Func_004833f0((int)&v113, 0);
        ((Unk *)&v113)->Func_0040adf0();  // EFileStream::~EFileStream
        return true;
    }
}

int Class_00483500::Func_00483500(int a0, int a1, int a2)
{
    m_0 = (int)&g_703650_c;
    m_4 = a1;
    m_c = 0;
    m_0 = (int)&g_703640_c;
    m_10 = a0;
    m_14 = (int)(a2 == 1);
    return (int)this;
}

void Class_00483320::Func_00483550(int a0, unsigned short a1, unsigned short a2)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        v11 = ((Unk *)m_20)->Func_00484d20();
        v21 = ((Unk *)m_20)->Func_00484fe0(v11);
        if (a2 >= 1) {
            v45 = 0;
            v26 = 0;
            ((Unk *)a0)->Func_0040aeb0((int)&v45, 4);  // EFileReader::ReadBytes
            ((Unk *)a0)->Func_0040aeb0((int)&v26, 4);  // EFileReader::ReadBytes
            v39 = ((V4_iii *)(int)Enum(*(int *)(a0 + 16)))->Call(0, 1);
            ((Unk *)v21)->Func_004292d0(a0);
            v28 = ((V4_iii *)(int)Enum(*(int *)(a0 + 16)))->Call(0, 1);
        } else {
            ((Unk *)v21)->Func_004292d0(a0);
        }
        if (Func_006a6510(Slot(*(int *)(v21 + 12)), 0)) {  // ResourceCache::Lookup
            Func_00481920(v11, 0);
        } else {
            Func_006a63a0(Slot(*(int *)(v21 + 12)), v11);
        }
    }
}

void Class_00483680::Func_00483680()
{
}

int Class_00483940::Func_00483940()
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v11 = 0;
    v21 = Elem<24, 40>(m_20, v11);
    for (; v11 <= *(int *)(m_20 + 20); v11 = v11 + 1, v21 = v21 + 40) {
        if (!Bool((int)(*(int *)v21 != 0))) {
            continue;
        }
        if (*(int *)(v21 + 32) != 0) {
            v5 = v5 + 1;
        }
    }
    return v5;
}

int Class_004839c0::Func_004839c0()
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v11 = 0;
    v21 = Elem<24, 40>(m_20, v11);
    for (; v11 <= *(int *)(m_20 + 20); v11 = v11 + 1, v21 = v21 + 40) {
        if (!Bool((int)(*(int *)v21 != 0))) {
            continue;
        }
        v5 = v5 + *(int *)(v21 + 32);
    }
    return v5;
}

int Class_0047fcc0::Func_00483a40(int a0, int a1, int a2)
{
    float v45;
    S12 v39;
    int v28;
    float v26;
    int v21;
    float v11;
    int v5;

    v5 = -1;
    v11 = -1.0f;
    v21 = 0;
    for (; v21 < 0x100; v21 = v21 + 1) {
        v28 = v21 * 12 + a1;
        v26 = ((Unk *)a0)->Func_00401900(v28);
        if (v26 > v11) {
            v5 = v21;
            v11 = v26;
        }
        if (1.0f - g_705070_f < v26) {
            break;
        }
    }
    if (a2 != 0) {
        v45 = Func_0042e1e0(v11);
        *(int *)&v45 = *(int *)&v45 & 0x7fffffff;
        *(float *)a2 = v45;
    }
    return v5;
}

int Class_0047fcc0::Func_00483b00(int a0, int a1, unsigned char a2, unsigned char a3)
{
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
    float v153;
    int v117;
    unsigned char v113;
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
    float v5;

    v93 = 1;
    v59 = *(int *)(a0 + 4);
    v45 = v59;
    while (v45 > 1) {
        v45 = v45 >> 1;
        v93 = v93 << 1;
    }
    if (v93 > v59) {
        v93 = v93 >> 1;
    }
    if (v93 == 0) {
        return 0;
    }
    v5 = (float)v59 / (float)v93;
    v26 = 1;
    v83 = *(int *)(a0 + 8);
    v45 = v83;
    while (v45 > 1) {
        v45 = v45 >> 1;
        v26 = v26 << 1;
    }
    if (v26 > v83) {
        v26 = v26 >> 1;
    }
    v153 = (float)v83 / (float)v26;
    v113 = 1;
    v96 = *(int *)(a0 + 12);
    v21 = v96;
    v11 = (int)((a1 & 2) != 0);
    v11 = (a1 & 16 ? 2 : 0) | v11;
    v11 = a1 & 0xff0000 | v11;
    if (v59 == v93 && v83 == v26) {
        v113 = 0;
    }
    v157 = (int)!a3;
    v70 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006846c0(v21, v93, v26, v157, v11, 0);
    if (v70 == 0) {
        return 0;
    }
    v39 = *(int *)a0;
    v92 = ((Unk *)a0)->Func_006ab920() / 8;
    v94 = 0;
    v91 = 0;
    if (v21 == 1) {
        v38 = (int)_aligned_malloc(v59 * v83 << 2, 16);
        v91 = v38;
        if (v91 == 0) {
            return 0;
        }
        v19 = v39;
        v8 = v91;
        v24 = 0;
        for (; v24 < v59 * v83; v24 = v24 + 1) {
            *(unsigned char *)v8 = *(unsigned char *)v19;
            *(unsigned char *)(v8 + 1) = *(unsigned char *)(v19 + 1);
            *(unsigned char *)(v8 + 2) = *(unsigned char *)(v19 + 2);
            *(unsigned char *)(v8 + 3) = 255;
            v8 = v8 + 4;
            v19 = v19 + 3;
        }
        v94 = v91;
    } else {
        v94 = v39;
    }
    if (v113) {
        if (v92 != 4) {
            return 0;
        }
        v43 = (int)_aligned_malloc(v93 * v26 * v92, 16);
        v34 = v43;
        if (v34 == 0) {
            return 0;
        }
        Func_00483ef0(v59, v83, v94, v93, v26, v34);
        v80 = v94;
        _aligned_free((void *)v80);
        v94 = v34;
    }
    v117 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00684e50(v70, 0, (int)&v28, 0, 0);
    Func_006ed156(v117, v94, v93 * v26 * v92);  // msvcr90.dll!memcpy
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006850a0(v70, 0, !a2, 0);
    if (a3) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685d60(v70, 0);
    }
    if (v91 != 0) {
        v85 = v91;
        _aligned_free((void *)v85);
    }
    return v70;
}

void EFileWriter::Func_00483e40(int a0, int a1)
{
    Func_00483e60(a0, a1);
}

void EFileWriter::Func_00483e60(int a0, int a1)
{
    if (a0 != 0) {
        if (((V3_iii *)m_10)->Call(a0, a1) != a1) {
            m_c = 1;
        }
        return;
    }
    ((V4_iii *)m_10)->Call(a1, 1);
}

int EFileWriter::Func_00483ec0(int a0)
{
    Func_0040adf0();  // EFileStream::~EFileStream
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void Class_0047fcc0::Func_00484220(int a0, int a1)
{
    int v21;
    int v11;
    S264 v5;

    Func_006a6ed0((int)&v5, a1);
    v11 = (int)strstr((const char *)(int)&v5, "workresource");
    if (v11 != 0) {
        v11 = K(1) * 13 + v11;
    } else {
        v11 = (int)strstr((const char *)(int)&v5, "testresource");
        if (v11 != 0) {
            v11 = K(1) * 13 + v11;
        } else {
            v11 = (int)&v5;
        }
    }
    if (*(char *)v11 == 92 || *(char *)v11 == 47) {
        v11 = v11 + 1;
    }
    (int)strncpy((char *)a0, (const char *)v11, 0x104);
    Func_006a6d20(a0, 47, 92);
    v21 = strlen((const char *)a0);
    if (v21 > 4 && *(char *)(a0 + v21 - 4) == 46) {
        (int)strncpy((char *)(a0 + v21 + -4), ".dds", 4);
    }
    if (v21 > 7 && v21 < 0x102) {
        if (strcmp((const char *)(a0 + v21 + -7), (const char *)("_hf.dds")) == 0) {
            (int)strncpy((char *)(a0 + v21 + -7), "_norm.dds", 9);
        }
    }
}

bool Func_00484480(int a0, int a1)
{
    int v11;
    int v5;

    v11 = a0;
    v5 = a1;
    return (int)((unsigned int)((Unk *)v11)->Func_00428c00() < ((Unk *)v5)->Func_00428c00());
}

int Class_004844b0::Func_004844b0()
{
    m_0 = 0;
    m_4 = 0;
    return (int)this;
}

void Class_004844d0::Func_004844d0()
{
}

int Class_004844e0::Func_004844e0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00484550::Func_00484550(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

void Class_00407c90::Func_004845c0(int a0, unsigned char a1)
{
    S24 v39;
    int v28;
    S52 v26;
    int v21;
    int v11;
    int v5;

    if (K(0)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(12, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 > ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(12, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        v5 = (unsigned int)m_0 >> 5 & 0x7ffffff;
        for (; (unsigned int)v5 < a0; v5 = v5 + 1) {
            (v21 = v5 * 12 + m_8) ? (((Unk *)v21)->Func_0040af40(26, 0), v21) : 0;
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 < ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        v11 = a0;
        for (; (unsigned int)v11 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v11 = v11 + 1) {
            v28 = v11 * 12 + m_8;
            ((D_0040bb00 *)v28)->~D_0040bb00();
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        if (a1) {
            Func_00408960(12, a0);
        }
    }
}

int Func_00484810(int a0, int a1)
{
    if (Bool((int)(*(int *)(a0 + 4) == 0))) {
        ((V2_iii *)a0)->Call(0, 2);
    } else {
        ((V2_iii *)a0)->Call(a1, 2);
    }
    return a0;
}

void Class_00484860::Func_00484860(int a0)
{
    int v5;

    v5 = ((V4_iii *)(int)Enum(*(int *)(m_0 + 16)))->Call(0, 1);
    ((V4_iii *)(int)Enum(*(int *)(m_0 + 16)))->Call(m_4, 0);
    Func_00484810(m_0, a0);
    ((V4_iii *)(int)Enum(*(int *)(m_0 + 16)))->Call(v5, 0);
    m_0 = 0;
    m_4 = 0;
}

int Class_00484910::Func_00484910(int a0)
{
    int v5;

    m_0 = a0;
    m_4 = ((V4_iii *)(int)Enum(*(int *)(m_0 + 16)))->Call(0, 1);
    v5 = -1;
    return Func_00484970(m_0, (int)&v5);
}

int Func_00484970(int a0, int a1)
{
    if (Bool((int)(*(int *)(a0 + 4) == 0))) {
        ((V2_iii *)a0)->Call(0, 4);
    } else {
        ((V2_iii *)a0)->Call(a1, 4);
    }
    return a0;
}

int Class_004849c0::Func_004849c0()
{
    return ((V4_iii *)(int)Enum(*(int *)(m_0 + 16)))->Call(0, 1) - m_4 - 4;
}

void Class_00484a00::Func_00484a00(int a0)
{
    int v5;

    v5 = ((V4_iii *)(int)Enum(*(int *)(m_0 + 16)))->Call(0, 1);
    ((V4_iii *)(int)Enum(*(int *)(m_0 + 16)))->Call(m_4, 0);
    Func_00484970(m_0, a0);
    ((V4_iii *)(int)Enum(*(int *)(m_0 + 16)))->Call(v5, 0);
    m_0 = 0;
    m_4 = 0;
}

int Class_00407c90::Func_00484ab0(int a0, int a1)
{
    S56 v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = a0;
        for (; v5 < a0 + a1; v5 = v5 + 1) {
            v11 = m_8 + v5 * 8;
            ((D_004844d0 *)v11)->~D_004844d0();
        }
    }
    return Func_0040ac00(8, a0, a1);
}

int Class_00407c90::Func_00484b30()
{
    S24 v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = m_8 + v5 * 8;
            ((D_004844d0 *)v11)->~D_004844d0();
        }
    }
    return Func_00408960(8, 0);
}

int Class_00484bb0::Func_00484bb0(int a0, int a1, int a2, int a3)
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

void Class_00484c80::Func_00484c80()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 40 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 40) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((D_004289b0 *)v11)->~D_004289b0();
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_00484fa0::Func_00484fa0(int a0)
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

int Class_00484fa0::Func_00484fe0(int a0)
{
    int v5;

    v5 = Func_00484fa0(a0);
    return v5;
}

void Class_00484fa0::Func_00485010(int a0, int a1, int a2)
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
            v21 = Func_00484fe0(v26);
            v28 = 0;
            v28 = v11 - v5;
            for (; v28 >= 0; v28 = v28 - v5) {
                v39 = Func_00484fe0(((int *)a0)[v28]);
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

int Func_00485150(int a0)
{
    int v93;
    float v92;
    int v91;
    int v83;
    float v70;
    int v59;
    int v45;
    float v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v39 = (*(float *)a0 + 1.0f) * 127.5f;
    __asm { fld v39
    fistp v28 }
    v45 = v28;
    v26 = v45;
    v70 = (*(float *)(a0 + 4) + 1.0f) * 127.5f;
    __asm { fld v70
    fistp v59 }
    v83 = v59;
    v21 = v83;
    v92 = (*(float *)(a0 + 8) + 1.0f) * 127.5f;
    __asm { fld v92
    fistp v91 }
    v93 = v91;
    v11 = v93;
    v5 = 255;
    return v5 << 24 | v26 << 16 | v21 << 8 | v11;
}

int Func_004851f0(int a0, int a1)
{
    int v39;
    int v28;
    int v26;
    unsigned char v21;
    unsigned char v11;
    unsigned char v5;

    v21 = (unsigned int)a1 >> 16 & 255;
    v11 = (unsigned int)a1 >> 8 & 255;
    v5 = a1 & 255;
    v26 = v21;
    *(float *)a0 = (float)v26 / 127.5f - 1.0f;
    v28 = v11;
    *(float *)(a0 + 4) = (float)v28 / 127.5f - 1.0f;
    v39 = v5;
    *(float *)(a0 + 8) = (float)v39 / 127.5f - 1.0f;
    return a0;
}

int Class_00407c90::Func_00485280()
{
    S24 v26;
    int v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v21 = v5 * 12 + m_8;
            ((D_0040bb00 *)v21)->~D_0040bb00();
        }
    }
    return Func_00408960(12, 0);
}

int Func_00485300(int a0)
{
    S12 v5;

    if (((Unk *)&g_786bc8_c)->Func_004889a0(a0)) {
        return *(int *)(g_786bd0 + (unsigned short)(a0 & 0x7fff) * 8);
    } else {
        return 0;
    }
}

int Class_00485550::Func_00485550()
{
    int v21;
    int v11;
    int v5;

    m_0 = (int)&g_705384_c;
    m_4 = 0;
    m_8 = 0;
    m_c = 0xffff;
    m_e = 1;
    ((Unk *)((int)this + 16))->Func_004458e0(21, 0);
    m_1c = 0;
    m_20 = -1;
    m_24 = 0;
    v21 = Func_00488b60(8, (int)&g_786bc8_c, (int)&v11);
    m_20 = v11;
    v5 = g_786bd0 + (unsigned short)(m_20 & 0x7fff) * 8;
    *(int *)v5 = (int)this;
    return (int)this;
}

void ETriggerBase::Func_00485610()
{
}

void ETriggerBase::Func_00485620(int a0)
{
}

int ETriggerBase::Func_00485630(int a0)
{
    Func_00485660();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_00485550::Func_00485660()
{
    S60 v21;
    int v11;
    int v5;

    m_0 = (int)&g_705384_c;
    if (m_4 != 0) {
        v11 = *(int *)(m_4 + 16);
        v5 = v11 + 196;
        for (; *(int *)v5 != 0; v5 = *(int *)v5 + 8) {
            if (*(int *)v5 == (int)this) {
                break;
            }
        }
        *(int *)v5 = m_8;
        m_8 = 0;
    }
    ((Unk *)&g_786bc8_c)->Func_00488940(m_20);
    Func_004859f0(0);
    return ((Unk *)((int)this + 16))->Func_004888e0();
}

void Class_00485550::Func_00485700(int a0)
{
    Func_004859f0(*(int *)(a0 + 36));
}

int ETriggerBase::Func_004857a0(int a0, int a1)
{
    return _snprintf((char *)a0, a1, "generic trigger");
}

void Class_00485550::Func_004859f0(int a0)
{
    unsigned char v5;

    if (m_24 == a0) {
        return;
    }
    v5 = (int)(m_e != 0);
    Func_00485a40(1);
    m_24 = a0;
    Func_00485a40(v5);
}

void Class_00485550::Func_00485a40(unsigned char a0)
{
    if (a0 == (int)(m_e != 0)) {
        return;
    } else {
        m_e = a0;
        if (m_24 == 0) {
            return;
        }
        if (m_e) {
            ((Unk *)m_24)->Func_0040c180((int)this, -1);
            return;
        }
        ((Unk *)m_24)->Func_0040c0c0((int)this);
    }
}

int Class_00485550::Func_00485c20()
{
    Func_00485550();
    m_0 = (int)&g_7053cc_c;
    ((Unk *)((int)this + 40))->Func_0046df00(21, 0);
    return (int)this;
}

void ETriggerWithContents::Func_00485c50(int a0)
{
    Func_004862d0(a0, 0);
}

int ETriggerWithContents::Func_00485c70()
{
    return 0;
}

int ETriggerWithContents::Func_00485c80(int a0)
{
    S28 v5;

    ((Unk *)((int)this + 40))->Func_0046dfe0();
    Func_00485660();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void ETriggerWithContents::Func_00485db0()
{
    while (((unsigned int)m_28 >> 5 & 0x7ffffff)) {
        Func_004862d0(*(int *)(m_30 + (K(0) << 2)), 0);
    }
}

int Class_004864c0::Func_004864c0(int a0, int a1, int a2)
{
    int v21;
    int v11;
    int v5;

    v5 = ((V12_i *)this)->Call();
    v11 = (int)"SH";
    if (v5 == 0) {
        v5 = m_20;
        v11 = (int)"HH";
    }
    v21 = a2 != 0 ? (int)Enum(*(int *)(a2 + 12)) : 0;
    return Func_005cfee0(a0, a1, v21, 0, v11, v5, Slot(m_20));
}

int Class_00486550::Func_00486550()
{
    int v11;
    S8 v5;

    m_0 = 0;
    ((Unk *)((int)this + 4))->Func_00413970();
    v11 = (int)this + 28;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    m_2c = m_2c & -2;
    return (int)this;
}

void Class_00436ee0::Func_004865b0()
{
    Func_004865d0(0);
}

void Class_00436ee0::Func_004865d0(int a0)
{
    if (m_0 != 0) {
        Func_006a6e30(m_0, 21, 1);  // FreeFileName
        m_0 = 0;
    }
    if (a0 != 0) {
        m_0 = Func_006a6e10(a0, 21);  // CopyFileName
    }
}

int Class_00436ee0::Func_00486620(int a0)
{
    int v5;

    v5 = *(int *)a0;
    Func_004865d0(v5);
    *(S16 *)((int)this + 28) = *(S16 *)(a0 + 28);
    ((Bits32<0, 1> *)&m_2c)->v = ((SBits<0, 1> *)&*(int *)(a0 + 44))->v;
    *(S24 *)((int)this + 4) = *(S24 *)(a0 + 4);
    return (int)this;
}

int Class_00485550::Func_004866c0()
{
    int v5;

    Func_00485c20();
    m_0 = (int)&g_70541c_c;
    m_34 = 0;
    v5 = (int)this + 64;
    memcpy((void *)v5, (void *)&g_7933e0_c, 64);
    m_80 = m_80 & -2;
    m_80 = m_80 & -3;
    m_1c = 1;
    return (int)this;
}

void ETriggerOBB::Func_00486740(int a0)
{
}

int ETriggerOBB::Func_00486750()
{
    int v11;
    int v5;

    v5 = m_38;
    v11 = *(int *)v5;
    return v11;
}

int Class_00486780::Func_00486780(int a0)
{
    Func_004867b0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_004867b0::Func_004867b0()
{
    m_0 = (int)&g_70541c_c;
    if (((SBits<1, 1> *)&m_80)->v) {
        delete (D_004865b0 *)m_38;
    }
    ((Unk *)((int)this + 40))->Func_0046dfe0();
    Space<52>();
    return Func_00485660();
}

void Class_00486d40::Func_00486d40(int a0)
{
    ((Unk *)m_38)->Func_004865d0(a0);
}

int Class_00486d60::Func_00486d60()
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_34 == 0) {
        return (int)"None";
    }
    v11 = m_34;
    while (*(int *)(v11 + 16) != 0) {
        v11 = *(int *)(v11 + 16);
    }
    v5 = *(int *)(v11 + 20);
    if (v5 != 0) {
        v21 = *(int *)(v5 + 32);
        return v21;
    }
    v26 = ((Unk *)m_34)->Func_00437bd0();
    v28 = *(int *)(v26 + 68);
    return v28;
}

int ETriggerOBB::Func_00486de0(int a0)
{
    A64 v5;

    ((Unk *)(m_38 + 4))->Func_0069a980(a0, Func_00486e20((int)&v5));
    return a0;
}

int ETriggerOBB::Func_00486e20(int a0)
{
    A64 v26;
    int v21;
    int v11;
    A64 v5;

    if (m_34 != 0) {
        v11 = ((Unk *)((int)this + 64))->Func_006927c0((int)&v5);
        v21 = ((Unk *)m_34)->Func_00438390();
        ((Unk *)v21)->Func_00433e50((int)&v26, v11);
        memcpy((void *)a0, (void *)&v26, 64);
        return a0;
    } else {
        ((Unk *)((int)this + 64))->Func_006927c0(a0);
        return a0;
    }
}

int Class_004879a0::Func_004879a0(int a0)
{
    int v21;
    int v11;
    int v5;

    if (!((SBits<1, 1> *)&m_80)->v) {
        v5 = m_38;
        v11 = (int)_aligned_malloc(48, 16);
        m_38 = v11 != 0 ? ((Unk *)v11)->Func_00486550() : 0;
        ((Unk *)m_38)->Func_00486620(v5);
        m_80 = m_80 | 2;
    }
    *(S24 *)(m_38 + 4) = *(S24 *)a0;
    v21 = m_24;
    return ((Unk *)v21)->Func_0040c530((int)this);
}

int Class_00485550::Func_00487b60(int a0, int a1)
{
    S28 v28;
    int v26;
    int v21;
    S12 v11;
    int v5;

    Func_00485c20();
    m_0 = (int)&g_705480_c;
    v21 = (int)this + 52;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)(v21 + 8) = 0.0f;
    v26 = (int)this + 64;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    m_4 = a1;
    *(S12 *)((int)this + 52) = *(S12 *)a0;
    if (m_4 != 0) {
        v5 = *(int *)(m_4 + 16);
        ((Unk *)(v5 + 16))->Func_004136d0((int)&v11, (int)this + 52);  // EMatrix::TransformPoint
        *(S12 *)((int)this + 64) = *(S12 *)&v11;
        m_8 = *(int *)(v5 + 196);
        *(int *)(v5 + 196) = (int)this;
    } else {
        *(S12 *)((int)this + 64) = *(S12 *)((int)this + 52);
    }
    m_4c = *(float *)(a0 + 12);
    m_1c = 2;
    Func_004859f0((int)&g_782f80_c);
    Func_00485a40(0);
    return (int)this;
}

int ETriggerSphere::Func_00487c90(int a0)
{
    S28 v5;

    ((Unk *)((int)this + 40))->Func_0046dfe0();
    Func_00485660();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_00487cd0::Func_00487cd0(int a0)
{
    int v26;
    S28 v21;
    int v11;
    S12 v5;

    *(S12 *)((int)this + 52) = *(S12 *)a0;
    if (m_4 != 0) {
        v11 = *(int *)(m_4 + 16);
        ((Unk *)(v11 + 16))->Func_004136d0((int)&v5, (int)this + 52);  // EMatrix::TransformPoint
        *(S12 *)((int)this + 64) = *(S12 *)&v5;
    } else {
        *(S12 *)((int)this + 64) = *(S12 *)((int)this + 52);
    }
    m_4c = *(float *)(a0 + 12);
    v26 = m_24;
    return ((Unk *)v26)->Func_0040c530((int)this);
}

int ETriggerSphere::Func_00487d80(int a0)
{
    int v21;
    S28 v11;
    S12 v5;

    ((Unk *)(a0 + 16))->Func_004136d0((int)&v5, (int)this + 52);  // EMatrix::TransformPoint
    *(S12 *)((int)this + 64) = *(S12 *)&v5;
    v21 = m_24;
    return ((Unk *)v21)->Func_0040c530((int)this);
}

int ETriggerSphere::Func_00487de0()
{
    int v59;
    S16 v45;
    float v39;
    float v28;
    float v26;
    float v21;
    S40 v11;
    int v5;

    if (!(g_786ba0 & 1)) {
        g_786ba0 = g_786ba0 | 1;
        v39 = 238.0f;
        v28 = 172.0f;
        v26 = 123.0f;
        v21 = 255.0f;
        ((Unk *)&v39)->Func_00418b70((int)&g_786b90_c, 0.003921569f);
    }
    ((Unk *)g_78bc1c)->Func_00418cb0((int)this + 64, (int)&g_786b90_c);
    v59 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(2);  // ResourceList::GetFromBack
    v5 = *(int *)(v59 + 8);
    ((V10_iii *)this)->Call((int)&v11, 40);
    return ((Unk *)v5)->Func_004241c0((int)this + 64, (int)&v11, 0.3f, 2e+03f, (int)&g_786b90_c, (int)&g_7952b0_c, 1);
}

int ETriggerSphere::Func_00487ec0(int a0, int a1)
{
    int v5;

    return _snprintf((char *)a0, a1, "TS:%s", ((unsigned int)m_10 >> 5 & 0x7ffffff) ? (v5 = (K(0) << 2) + m_18, ((Unk *)*(int *)v5)->Func_005cae50()) : 0);
}

bool ETriggerSphere::Func_00487f20(int a0)
{
    float v28;
    S12 v26;
    S12 v21;
    S12 v11;
    float v5;

    Func_004857d0((int)&v11, a0);
    v28 = m_4c + v5;
    return ((Unk *)((Unk *)&v11)->Func_00401e20((int)&v21, (int)this + 64))->Func_00422a10() < (float)(v28 * v28);
}

void ETriggerSphere::Func_00487f90(int a0, int a1)
{
    float v91;
    S12 v83;
    float v70;
    int v59;
    S24 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    float v11;
    unsigned char v5;

    if (!((unsigned int)m_10 >> 5 & 0x7ffffff)) {
        return;
    }
    v70 = *(float *)(a0 + 40);
    v59 = ((Unk *)(a0 + 12))->Func_00401dc0((int)&v28, ((Unk *)(a0 + 24))->Func_00401e80((int)&v26, *(float *)(a0 + 36)));
    *(S12 *)&v21 = *(S12 *)v59;
    v11 = v70;
    v91 = m_4c + v11;
    v5 = ((Unk *)((Unk *)&v21)->Func_00401e20((int)&v39, (int)this + 64))->Func_00422a10() < (float)(v91 * v91) ? true : false;
    if (v5) {
        Func_00486200(*(int *)a0, 0);
        return;
    }
    Func_004862d0(*(int *)a0, 0);
}

int ETriggerSphere::Func_00488080(int a0)
{
    S16 v11;
    S60 v5;

    ((Unk *)a0)->Func_00413a90((int)this + 64);
    return a0;
}

int Func_004880b0(int a0, int a1)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(80, 16);
    if (v11 != 0) {
        v26 = ((Unk *)v11)->Func_00487b60(a0, a1);
    } else {
        v26 = 0;
    }
    v5 = v26;
    v21 = *(int *)(v5 + 32);
    return v21;
}

void Func_00488100(int a0)
{
    int v21;
    int v11;
    int v5;

    v11 = a0;
    v5 = v11;
    if (v5 != 0) {
        v21 = ((V0_ii *)v5)->Call(1);
        return;
    }
    v21 = 0;
}

int Class_00485550::Func_00488140(int a0, int a1)
{
    Func_00485c20();
    m_0 = (int)&g_7054d4_c;
    Func_00488230(a0, a1);
    return (int)this;
}

int ETriggerMesh::Func_00488180(int a0)
{
    Func_00488300();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_00485550::Func_004881b0(int a0, int a1)
{
    int v11;
    int v5;

    Func_00485c20();
    m_0 = (int)&g_7054d4_c;
    m_4 = a1;
    v5 = *(int *)(m_4 + 16);
    m_8 = *(int *)(v5 + 196);
    *(int *)(v5 + 196) = (int)this;
    v11 = *(int *)(m_4 + 16);
    Func_00488230(a0, v11 + 16);
    return (int)this;
}

void Class_00485550::Func_00488230(int a0, int a1)
{
    int v5;

    if (g_783a30 == 0) {
        Func_00454b10();
    }
    v5 = g_783a30;
    m_34 = ((Unk *)v5)->Func_00454bc0(a0, 4);
    if (m_34 == 0) {
        return;
    }
    if (*(int *)(*(int *)(m_34 + 24) + 128) == 0) {
        if (g_783a30 == 0) {
            Func_00454b10();
        }
        ((Unk *)g_783a30)->Func_00454f70(m_34);  // EMeshManager::Destroy
        m_34 = 0;
        return;
    }
    ((Unk *)m_34)->Func_00439c10(a1);
    ((Unk *)m_34)->Func_00439bb0(a1 + 48);
    m_1c = 4;
    Func_004859f0((int)&g_782f80_c);
    Func_00485a40(0);
}

int ETriggerMesh::Func_00488300()
{
    S52 v5;

    m_0 = (int)&g_7054d4_c;
    if (m_34 != 0) {
        if (g_783a30 == 0) {
            Func_00454b10();
        }
        ((Unk *)g_783a30)->Func_00454f70(m_34);  // EMeshManager::Destroy
    }
    m_34 = -0x21524111;
    ((Unk *)((int)this + 40))->Func_0046dfe0();
    return Func_00485660();
}

int Class_00488360::Func_00488360(int a0)
{
    int v5;

    ((Unk *)m_34)->Func_00439bb0(a0);
    v5 = m_24;
    return ((Unk *)v5)->Func_0040c530((int)this);
}

int Class_004883a0::Func_004883a0(int a0)
{
    int v5;

    ((Unk *)m_34)->Func_00439c10(a0);
    v5 = m_24;
    return ((Unk *)v5)->Func_0040c530((int)this);
}

int ETriggerMesh::Func_004883e0(int a0)
{
    int v11;
    int v5;

    v5 = a0 + 16;
    ((Unk *)m_34)->Func_00439bb0(v5 + 48);
    ((Unk *)m_34)->Func_00439c10(v5);
    v11 = m_24;
    return ((Unk *)v11)->Func_0040c530((int)this);
}

int ETriggerMesh::Func_00488430(int a0)
{
    ((Unk *)m_34)->Func_0043a360(a0);
    return a0;
}

unsigned char ETriggerMesh::Func_00488450(int a0)
{
    S24 v39;
    int v28;
    S12 v26;
    S12 v21;
    float v11;
    S12 v5;

    Func_004857d0((int)&v21, a0);
    v28 = *(int *)(a0 + 16);
    ((Unk *)&v21)->Func_00401dc0((int)&v5, ((Unk *)(v28 + 224))->Func_00401e80((int)&v26, -v11));
    return ((Unk *)m_34)->Func_00439170((int)&v5, 1);
}

int ETriggerMesh::Func_004887b0(int a0, int a1)
{
    int v11;
    int v5;

    v5 = *(int *)(m_34 + 24);
    v11 = *(int *)v5;
    return _snprintf((char *)a0, a1, "Mesh Trig %s", v11);
}

int ETriggerMesh::Func_004887f0()
{
    int v21;
    int v11;
    int v5;

    if (!(g_786bc4 & 1)) {
        g_786bc4 = g_786bc4 | 1;
        g_786bb4_f = 1.0f;
        g_786bb8_f = 1.0f;
        g_786bbc_f = 1.0f;
        g_786bc0_f = 0.3f;
    }
    if (!(g_786bc4 & 2)) {
        g_786bc4 = g_786bc4 | 2;
        g_786ba4_f = 1.0f;
        g_786ba8_f = 1.0f;
        g_786bac_f = 1.0f;
        g_786bb0_f = 1.0f;
    }
    v5 = 1;
    v11 = ((Unk *)m_34)->Func_00438390();
    v21 = *(int *)(*(int *)(m_34 + 24) + 128);
    ((Unk *)v21)->Func_00414eb0(v11, 0, (int)&g_786bb4_f, 0);
    ((Unk *)v21)->Func_00414eb0(v11, 3, (int)&g_786ba4_f, 0);
    return Func_00485ab0("Mesh Trig", v11 + 48);
}

int Class_00407c90::Func_004888e0()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(4, 0);
    return Func_00408960(0, 0);
}

void Class_00488940::Func_00488940(int a0)
{
    unsigned short v11;
    int v5;

    v11 = a0 & 0x7fff;
    v5 = m_8 + v11 * 8;
    *(unsigned short *)(v5 + 4) = (m_e & 0x7fff) << 1 | 1;
    m_e = v11;
    m_c--;
}

bool Class_004889a0::Func_004889a0(int a0)
{
    unsigned short v21;
    int v11;
    unsigned short v5;

    if (K(0)) {
        return true;
    }
    v21 = a0 & 0x7fff;
    v5 = (unsigned int)a0 >> 16 & 0x7fff;
    if ((unsigned int)v21 >= ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        return false;
    }
    v11 = m_8 + v21 * 8;
    if ((*(unsigned short *)(v11 + 4) & 1)) {
        return false;
    }
    if ((unsigned short)(*(unsigned short *)(v11 + 4) >> 1 & 0x7fff) != v5) {
        return false;
    }
    return true;
}

int Class_00488a30::Func_00488a30()
{
    while (K(1)) {
        m_4 = m_4 + 1;
        if ((unsigned int)m_4 >= ((unsigned int)*(int *)m_0 >> 5 & 0x7ffffff)) {
            m_4 = (unsigned int)*(int *)m_0 >> 5 & 0x7ffffff;
            break;
        }
        if (!(*(unsigned short *)(*(int *)(m_0 + 8) + m_4 * 8 + 4) & 1)) {
            break;
        }
    }
    return (int)this;
}

int Class_00488ab0::Func_00488ab0()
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

int Class_00407c90::Func_00488b10(int a0, int a1)
{
    S56 v11;
    int v5;

    if (K(1)) {
        v5 = a0;
        for (; v5 < a0 + a1; v5 = v5 + 1) {
        }
    }
    return Func_0040ac00(4, a0, a1);
}

int Func_00488b60(int a0, int a1, int a2)
{
    S44 v5;

    return ((Unk *)a1)->Func_00488b80(a2);
}

int Class_00407c90::Func_00488b80(int a0)
{
    S32 v26;
    int v21;
    int v11;
    unsigned short v5;

    if (m_e == 0x7fff) {
        if (((unsigned int)m_0 >> 5 & 0x7ffffff) >= ((unsigned int)m_4 >> 1 & 0x7fffffff) && K(0)) {
            return 0;
        } else {
            if (((unsigned int)m_0 >> 5 & 0x7ffffff) >= 0x7fff) {
                return 0;
            }
        }
        v21 = Func_00408bc0(8, 1, 0);
    } else {
        v21 = m_e;
        m_e = *(unsigned short *)(m_8 + v21 * 8 + 4) >> 1 & 0x7fff;
    }
    v11 = m_8 + v21 * 8;
    v5 = m_10;
    m_10++;
    *(unsigned short *)(v11 + 4) = (v5 & 0x7fff) << 1;
    m_c++;
    *(int *)a0 = (v5 & 0x7fff) << 16 | v21 & 0x7fff;
    return v11;
}

unsigned char Class_00489440::Func_00489440(int a0, int a1, unsigned char a2, float a3, int a4, unsigned char a5)
{
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    int v11;
    S264 v5;

    EnterCriticalSection((int)&g_791490_c);
    if (m_e5 == 1) {
        v26 = 0;
        LeaveCriticalSection((int)&g_791490_c);
        return v26;
    }
    (int)strncpy((char *)(int)&v5, (const char *)a0, 0x103);
    v11 = strlen((const char *)(int)&v5);
    if (v11 > 4 && ((char *)&v11)[v11] == 46) {
        ((unsigned char *)&v11)[v11] = 0;
    }
    (int)strncat((char *)(int)&v5, ".bik", K(0x104) - strlen((const char *)(int)&v5) - 1);
    if (((Unk *)g_781d90)->Func_006a8ca0((int)&v5, 1, 0, 0)) {
        v28 = Func_00488d30((int)&v5, a1, a2, a3, a4, a5, 0);
        LeaveCriticalSection((int)&g_791490_c);
        return v28;
    }
    v39 = 0;
    LeaveCriticalSection((int)&g_791490_c);
    return v39;
}

unsigned char Class_00489620::Func_00489620(int a0, int a1, unsigned char a2, float a3, int a4, unsigned char a5)
{
    unsigned char v21;
    unsigned char v11;
    unsigned char v5;

    EnterCriticalSection((int)&g_791490_c);
    if (m_e5 == 1) {
        v11 = 0;
        LeaveCriticalSection((int)&g_791490_c);
        return v11;
    }
    v21 = Func_00488d30(a0, a1, a2, a3, a4, a5, 1);
    LeaveCriticalSection((int)&g_791490_c);
    return v21;
}

int Class_004896a0::Func_004896a0()
{
    S8 v5;

    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    ((Unk *)((int)this + 16))->Func_00413970();
    return (int)this;
}

void Class_004896e0::Func_004896e0()
{
    delete (DV0 *)m_4;
    m_4 = 0;
    delete (D_0069cff0 *)m_0;
    m_0 = 0;
}

int Class_00489b90::Func_00489b90()
{
    m_14 = 0;
    Func_00489c50();
    return (int)this;
}

void Class_00489bb0::Func_00489bb0(int a0, unsigned char a1)
{
    ((int *)(int)this)[m_14] = a0;
    *(unsigned char *)((int)this + m_14 + 16) = a1;
    m_14 = m_14 + 1;
    if ((unsigned int)m_14 >= 4) {
        m_14 = 0;
    }
}

bool Class_00489c00::Func_00489c00(int a0, int a1)
{
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < 4; v5 = v5 + 1) {
        if (a0 == ((int *)(int)this)[v5]) {
            *(unsigned char *)a1 = *(unsigned char *)((int)this + v5 + 16);
            return true;
        }
    }
    return false;
}

void Class_00489b90::Func_00489c50()
{
    memset(&m_0, 0, 16);
}

bool Func_00489c70(int a0, int a1, int a2, int a3, int a4)
{
    int v5;

    v5 = a1;
    if ((unsigned char)((Unk *)v5)->Func_00489af0(a4)) {
        *(unsigned char *)(v5 + 40) = 1;
        return false;
    }
    return true;
}

bool Func_00489ca0(int a0)
{
    S16 v21;
    S60 v11;
    S24 v5;

    return ((Unk *)((Unk *)g_78bc20)->Func_004fa5a0())->Func_004cdc60(*(S24 *)((Unk *)&v5)->Func_00402040(a0), 0, 0);
}

bool Func_00489d00(int a0)
{
    S32 v28;
    S60 v26;
    S60 v21;
    S24 v11;
    S24 v5;

    if (((Unk *)((Unk *)g_78bc20)->Func_004fa5a0())->Func_004cdc60(*(S24 *)((Unk *)&v5)->Func_00402040(a0), 0, 0)) {
        ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418ca0(((Unk *)&v11)->Func_00402040(a0), 0, (int)&g_7914d0_c, 0);
    }
    return true;
}

int BitArray::Func_00489f10(int a0)
{
    int v5;

    m_0 = (int)&g_705540_c;
    if ((unsigned int)m_c > 1) {
        v5 = m_4;
        _aligned_free((void *)v5);
    }
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_00489f60::Func_00489f60()
{
    int v83;
    int v70;
    A64 v59;
    int v45;
    int v39;
    A64 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = (int)this + 16;
    memcpy((void *)v5, (void *)&g_7933e0_c, 64);
    v11 = (int)this + 80;
    memcpy((void *)v11, (void *)&g_7933e0_c, 64);
    v21 = (int)this + 144;
    memcpy((void *)v21, (void *)&g_7933e0_c, 64);
    v26 = (int)this + 208;
    memcpy((void *)v26, (void *)&g_7933e0_c, 64);
    m_110 = 0;
    m_8 = 0.0f;
    v39 = Func_00691eb0((int)&v28, 0.5f, 1.0f, 1.0f);
    v45 = (int)this + 16;
    memcpy((void *)v45, (void *)v39, 64);
    m_1a4 = 0;
    m_114 = 0;
    m_1b0 = 0;
    m_1b4 = 0;
    m_1b8 = 0;
    m_0 = 6e+01f;
    m_4 = 1.3333334f;
    v70 = Func_00691eb0((int)&v59, 0.5f, 1.0f, 1.0f);
    v83 = (int)this + 16;
    memcpy((void *)v83, (void *)v70, 64);
    return (int)this;
}

void Class_0048a130::Func_0048a130()
{
}

int Class_0048a140::Func_0048a140()
{
    return Func_0048b560(m_0, m_4);
}

void Class_0048a170::Func_0048a170()
{
    m_1a4 = 0;
    m_114 = 0;
    m_1b0 = 0;
}

void Class_0048a1b0::Func_0048a1b0()
{
    if (m_1b4 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006833e0(m_1b4);
        m_1b4 = 0;
    }
    if (m_1b8 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00682ee0(m_1b8);
        m_1b8 = 0;
    }
    if (m_1a4 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_1a4, 1);
        m_1a4 = 0;
    }
    if (m_114 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_114, 1);
        m_114 = 0;
    }
    if (m_1b0 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481920(m_1b0, 1);
        m_1b0 = 0;
    }
}

void Class_0048a2d0::Func_0048a2d0()
{
}

void Class_0048a2e0::Func_0048a2e0()
{
}

int Class_0048b070::Func_0048b070()
{
    if (m_114 != 0) {
        return ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_114, 0);
    } else {
        return ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(*(int *)(g_78bc20 + 0x8144), 0);
    }
}

int Class_0048b0d0::Func_0048b0d0()
{
    if (m_1a4 != 0) {
        return ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_1a4, 0);
    } else {
        return ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(*(int *)(g_78bc20 + 0x8144), 0);
    }
}

int Class_0048b130::Func_0048b130()
{
    if (m_1b0 != 0) {
        return ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_1b0, 0);
    } else {
        return ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(*(int *)(g_78bc20 + 0x8144), 0);
    }
}

bool Class_00401900::Func_0048bb40(int a0)
{
    float v21;
    float v11;
    float v5;

    v5 = Func_00401900(a0);
    *(int *)&v5 = *(int *)&v5 & 0x7fffffff;
    v11 = v5;
    v21 = v11 - 1.0f;
    *(int *)&v21 = *(int *)&v21 & 0x7fffffff;
    return v21 < g_70554c_f;
}

int Class_0048bbb0::Func_0048bbb0()
{
    m_0 = 0;
    m_4 = 0;
    m_10 = 0;
    m_c = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    return (int)this;
}

void Class_0048bc10::Func_0048bc10()
{
    S8 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((Unk *)*(int *)(g_78bc20 + 16))->Func_0048f7e0((int)this);
    if (m_14 != 0 && m_4 != 0) {
        v5 = 0;
        for (; (unsigned int)v5 < m_0; v5 = v5 + 1) {
            *(int *)(m_4 + v5 * 12 + 8) = 0;
            *(int *)(v5 * 12 + m_4) = 0;
        }
        v11 = m_14;
        _aligned_free((void *)v11);
        m_14 = -0x21524111;
    }
    if (m_4 != 0) {
        v26 = m_4;
        v21 = v26;
        v21 != 0 ? ((Unk *)v21)->Func_0048bcf0(3) : 0;
        m_4 = -0x21524111;
    }
}

int Class_0048bcf0::Func_0048bcf0(int a0)
{
    int v11;
    int v5;

    if ((a0 & 2)) {
        v11 = *(int *)((int)this - 4);
        v5 = (int)this;
        v5 = K(12) * v11 + v5;
        while ((v11 = v11 - 1) >= 0) {
            v5 = v5 - 12;
            ((Unk *)v5)->Func_0048d360();
        }
        if ((a0 & 1)) {
            _aligned_free((void *)((int)this - 4));
        }
        return (int)this - 4;
    }
    Func_0048d360();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_0048bd90::Func_0048bd90(int a0)
{
    int v11;
    int v5;

    m_10 = a0;
    v5 = *(int *)(a0 + 8);
    v11 = *(int *)(a0 + 12);
    return Func_0048bdd0(v11, v5);
}

float Class_0048c560::Func_0048c560()
{
    int v21;
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    if (m_4 != 0) {
        v21 = 0;
        for (; (unsigned int)v21 < m_0; v21 = v21 + 1) {
            v5 = (float)(unsigned int)*(int *)(m_4 + v21 * 12 + 4) / 3e+01f;
            if (v5 > v11) {
                v11 = v5;
            }
        }
        return v11;
    } else {
        return 0.0f;
    }
}

void Class_0048c700::Func_0048c700(int a0)
{
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(a0 + 16);
    v11 = 0;
    for (; (unsigned int)v11 < v5; v11 = v11 + 1) {
        v21 = v11 * 40 + *(int *)(a0 + 28);
        ((Unk *)(v11 * 12 + m_4))->Func_0048d3b0(v21);
    }
}

void Class_0048c850::Func_0048c850(float a0)
{
    Func_0048d310();
    if (m_11c == 0) {
        m_104 = m_104 + a0;
        Func_0048c8a0(a0);
    }
}

void Class_0048c850::Func_0048c8a0(float a0)
{
    unsigned char v5;

    if (m_108 < 0.0f || m_104 < m_108) {
        a0 = m_104;
    }
    if (!m_10c) {
        if (m_114 > 0.0f) {
            m_118 = m_118 - m_114 * a0;
        } else {
            m_118 = m_118 - a0 * 1e+01f;
        }
        if (m_118 < 0.0f) {
            m_118 = 0.0f;
        }
    } else {
        if (m_10f && m_118 < 1.0f) {
            m_118 = m_114 * a0 + m_118;
            if (m_118 > 1.0f) {
                m_10f = 0;
                m_118 = 1.0f;
            }
        }
    }
    v5 = *(unsigned char *)(m_0 + 12);
    if (v5 && m_104 >= *(float *)(m_0 + 8) && !m_10d) {
        m_10e = 1;
        m_10c = 0;
    }
}

void Class_0048c850::Func_0048cf70(unsigned char a0, float a1)
{
    Func_0048d310();
    m_10f = a0;
    if (a0) {
        if (a1 > g_7055c0_f) {
            m_114 = 1.0f / a1;
            m_118 = 0.0f;
        } else {
            if (-g_7055c0_f > a1) {
                m_114 = 1.0f / -a1;
            } else {
                m_10f = 0;
                m_114 = 0.0f;
            }
        }
        return;
    }
    m_114 = 0.0f;
}

int Class_0048d020::Func_0048d020()
{
    m_104 = 0.0f;
    m_108 = -1.0f;
    m_11c = 0;
    m_10c = 1;
    m_10e = 0;
    m_118 = 1.0f;
    m_10f = 0;
    m_114 = 0.0f;
    m_110 = 0;
    m_0 = 0;
    m_120 = 0;
    m_10d = 1;
    m_111 = 0;
    m_112 = 0;
    return (int)this;
}

void Class_0048d0d0::Func_0048d0d0()
{
    if (m_110) {
        delete (D_0048bc10 *)m_0;
    }
    if (m_120 != 0) {
        _aligned_free((void *)Slot(m_120));
    }
}

void Class_0048d260::Func_0048d260()
{
    if (m_11c != 0) {
        ((Unk *)m_11c)->Func_00495400();
    }
}

void Class_0048d290::Func_0048d290(int a0)
{
    m_11c = a0;
}

void Class_0048d2b0::Func_0048d2b0(unsigned char a0, float a1, float a2)
{
    m_10c = a0;
    m_118 = a1;
    m_104 = a2;
}

void Class_0048d2f0::Func_0048d2f0(unsigned char a0)
{
    m_10c = a0;
}

void Class_0048c850::Func_0048d310()
{
    int v5;

    v5 = *(int *)(m_0 + 20);
}

int Class_0048d330::Func_0048d330()
{
    m_4 = 0;
    m_8 = 0;
    m_0 = 0;
    return (int)this;
}

void Class_0048bcf0::Func_0048d360()
{
    int v11;
    int v5;

    if (m_8 != 0) {
        v5 = m_8;
        _aligned_free((void *)v5);
    }
    if (m_0 != 0) {
        v11 = m_0;
        _aligned_free((void *)v11);
    }
}

int Class_0048d3b0::Func_0048d3b0(int a0)
{
    return _snprintf((char *)m_0, 32, "%s", a0);
}

bool Class_0048d3e0::Func_0048d3e0(float a0)
{
    if (a0 * 3e+01f > (float)(unsigned int)m_4) {
        return true;
    }
    return false;
}

float Class_0048d420::Func_0048d420(float a0, unsigned char a1)
{
    return Func_0048d4b0(a0, a1);
    if (m_8 == 0 || m_4 == 0) {
        return 0.0f;
    }
    if (m_4 == 1) {
        return (float)*(unsigned char *)m_8;
    }
    return (float)*(unsigned char *)(m_8 + (unsigned int)(int)(a0 * 3e+01f) % (unsigned int)(m_4 - 1)) / 255.0f;
}

float Class_0048d420::Func_0048d4b0(float a0, unsigned char a1)
{
    int v70;
    int v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    if (m_8 == 0 || m_4 == 0) {
        return 0.0f;
    }
    if (m_4 == 1) {
        return (float)*(unsigned char *)m_8;
    }
    v26 = (float)(unsigned int)m_4 / ((float)(unsigned int)m_4 - 1.0f) * a0 * 3e+01f;
    if (a1) {
        v11 = (unsigned int)(int)v26 % (unsigned int)m_4;
        v5 = (unsigned int)(v11 + 1) % (unsigned int)m_4;
    } else {
        v39 = (unsigned int)v26;
        v45 = m_4 - 1;
        if ((unsigned int)v39 > v45) {
            v11 = v45;
            goto L_48d5b0;
        }
        if ((unsigned int)v39 < 0) {
            v11 = 0;
            goto L_48d5b0;
        }
        v11 = v39;
        L_48d5b0:;
        v70 = m_4 - 1;
        v59 = v11 + 1;
        if ((unsigned int)v59 > v70) {
            v5 = v70;
            goto L_48d5ee;
        }
        if ((unsigned int)v59 < 0) {
            v5 = 0;
            goto L_48d5ee;
        }
        v5 = v59;
    }
    L_48d5ee:;
    v21 = v26 - (float)(int)v26;
    v28 = (float)(*(unsigned char *)(m_8 + v5) - *(unsigned char *)(m_8 + v11)) * v21;
    return ((float)*(unsigned char *)(m_8 + v11) + v28) / 255.0f;
}

void Class_0048d660::Func_0048d660(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = m_8;
    _aligned_free((void *)v11);
    m_4 = a0;
    memset(&*(S32 *)m_0, 0, 32);
    v26 = m_4;
    v21 = (int)_aligned_malloc(v26, 16);
    m_8 = v21;
    v5 = 0;
    for (; (unsigned int)v5 < m_4; v5 = v5 + 1) {
        *(unsigned char *)(m_8 + v5) = 0;
    }
}

void Class_0048d700::Func_0048d700(int a0, float a1)
{
    *(unsigned char *)(m_8 + a0) = (int)(a1 * 255.0f);
}

void Class_0048d730::Func_0048d730(int a0)
{
    int v45;
    int v39;
    int v28;
    int v26;
    unsigned char v21;
    int v11;
    unsigned char v5;

    ((Unk *)a0)->Func_006ab1c0((int)&v5, 1, 1);
    v39 = v5;
    v26 = (int)_aligned_malloc(v39, 16);
    m_0 = v26;
    ((Unk *)a0)->Func_006ab1c0(m_0, 1, v5);
    ((Unk *)a0)->Func_006ab1c0((int)this + 4, 4, 1);
    v45 = m_4;
    v28 = (int)_aligned_malloc(v45, 16);
    m_8 = v28;
    v11 = 0;
    for (; (unsigned int)v11 < m_4; v11 = v11 + 1) {
        ((Unk *)a0)->Func_006ab1c0((int)&v21, 1, 1);
        *(unsigned char *)(m_8 + v11) = v21;
    }
}

int Class_0048d800::Func_0048d800(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    ((Unk *)a0)->Func_006a5b60(m_0, 4);
    ((V2_iii *)a0)->Call((int)this + 4, 4);
    if (Bool((int)(*(int *)(a0 + 4) == 0))) {
        v11 = m_4;
        v5 = (int)_aligned_malloc(v11, 16);
        m_8 = v5;
    }
    v26 = m_4;
    v21 = m_8;
    return ((V2_iii *)a0)->Call(v21, v26);
}

int Class_0048d8a0::Func_0048d8a0(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    ((Unk *)a0)->Func_006a5b60(m_0, 4);
    ((V2_iii *)a0)->Call((int)this + 4, 4);
    if (Bool((int)(*(int *)(a0 + 4) == 0))) {
        v11 = m_4;
        v5 = (int)_aligned_malloc(v11, 16);
        m_8 = v5;
    }
    v26 = m_4;
    v21 = m_8;
    return ((V2_iii *)a0)->Call(v21, v26);
}

int Class_0048d940::Func_0048d940()
{
    return m_4 + strlen((const char *)m_0) + 1;
}

int Class_0048d990::Func_0048d990()
{
    S28 v11;
    int v5;

    m_4 = 0;
    m_8 = 0;
    Func_0048efe0(11, 8);
    m_1c = 0;
    m_18 = 0;
    v5 = 0;
    for (; (unsigned int)v5 < 64; v5 = v5 + 1) {
        ((float *)((int)this + 0x124))[v5] = 0.0f;
    }
    return (int)this;
}

void Class_0048ee00::Func_0048ee00()
{
    int v11;
    int v5;

    if (m_4 != 0) {
        v5 = m_4;
        _aligned_free((void *)v5);
    }
    if (m_8 != 0) {
        v11 = m_8;
        _aligned_free((void *)v11);
    }
}

bool Class_0048ee50::Func_0048ee50(int a0)
{
    int v5;

    if (m_10 == 0) {
        return false;
    }
    m_10 = m_10 - 1;
    v5 = ((int *)m_8)[m_10];
    *(int *)(v5 + 4) = a0;
    m_c = m_c + 1;
    *(int *)v5 = m_0;
    m_0 = v5;
    return true;
}

bool Class_0048eec0::Func_0048eec0(int a0)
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

void Class_0048ef70::Func_0048ef70()
{
    int v5;

    m_0 = 0;
    m_c = 0;
    m_10 = m_14;
    v5 = 0;
    for (; (unsigned int)v5 < m_14; v5 = v5 + 1) {
        ((int *)m_8)[v5] = m_4 + v5 * 8;
    }
}

int Class_0048f0a0::Func_0048f0a0()
{
    S8 v21;
    S60 v11;
    int v5;

    m_4 = 0;
    m_8 = 0;
    Func_0048efe0(11, 0x400);
    ((Unk *)((int)this + 24))->Func_0048fea0(11, 0x400, 0x20000);
    v5 = (int)_aligned_malloc(48, 16);
    m_5c = v5 != 0 ? ((Unk *)v5)->Func_0048fae0("BlendAnim Requests", 20, 0, 11) : 0;
    return (int)this;
}

int Class_0048f1e0::Func_0048f1e0(int a0)
{
    S28 v11;
    S264 v5;

    (int)strncpy((char *)(int)&v5, (const char *)((Unk *)g_781d90)->Func_006a8ca0(a0, 9, 0, 0), 0x103);
    *(char *)((char *)&v5 + 259) = 0;
    return ((Unk *)((int)this + 24))->Func_00490100((int)&v5);
}

int Class_0048ee50::Func_0048f550(int a0)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_0048f240(a0);
    if (v5 == 0) {
        Func_00402300("Can't find cached file for blend anim '%s'\n", a0);  // NativeDiagnostic
    }
    v11 = 0;
    if (v5 != 0) {
        v39 = *(int *)(v5 + 12);
        if (v39 != 0) {
            v26 = (int)_aligned_malloc(0x124, 16);
            v11 = v26 != 0 ? ((Unk *)v26)->Func_0048d020() : 0;
            v28 = (int)_aligned_malloc(36, 16);
            v21 = v28 != 0 ? ((Unk *)v28)->Func_0048bbb0() : 0;
            if (v11 == 0) {
                Func_00402300("Can't create blend anim '%s' - out of memory?\n", a0);  // NativeDiagnostic
                return 0;
            }
            ((Unk *)v21)->Func_0048bd90(v5);
            *(int *)v11 = v21;
            *(unsigned char *)(v11 + 0x110) = 1;
            Func_0048ee50(v11);
        }
    }
    return v11;
}

bool Class_0048f6f0::Func_0048f6f0(int a0)
{
    int v11;
    S60 v5;

    if (((Unk *)((int)this + 24))->Func_00490070(a0)) {
        ((Unk *)((int)this + 24))->Func_004901a0(a0);
    } else {
        return false;
    }
    return true;
}

int Class_0048f730::Func_0048f730()
{
    int v5;

    v5 = 0;
    return v5;
}

void Class_0048f750::Func_0048f750()
{
}

int Class_0048f760::Func_0048f760()
{
    int v11;
    int v5;

    v5 = ((Unk *)m_5c)->Func_0048fbb0();
    if (v5 == 0) {
        return 0;
    }
    v11 = ((Unk *)m_5c)->Func_0048fe30(v5);
    return v11;
}

void Class_0048f7a0::Func_0048f7a0(int a0)
{
    if (a0 != 0 && Bool((int)(*(int *)a0 != 0))) {
        ((Unk *)m_5c)->Func_0048fd80(a0);
    }
}

void Class_0048f7e0::Func_0048f7e0(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v11 = *(int *)(m_5c + 24);
    for (; v5 <= *(int *)(m_5c + 20); v5 = v5 + 1, v11 = v11 + 80) {
        if (!Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        if (*(int *)(v11 + 4) == a0) {
            *(int *)(a0 + 28) = 0;
            if (*(int *)(v11 + 76) != 0) {
                v26 = *(int *)(a0 + 20);
                if (*(int *)(v11 + 76) != v26) {
                    v21 = *(int *)(v11 + 76);
                    _aligned_free((void *)v21);
                }
            }
            *(int *)(v11 + 4) = 0;
            *(int *)(v11 + 76) = 0;
        }
    }
}

bool Class_0048f8a0::Func_0048f8a0(int a0)
{
    int v11;
    int v5;

    v5 = 0;
    v11 = *(int *)(m_5c + 24);
    for (; v5 <= *(int *)(m_5c + 20); v5 = v5 + 1, v11 = v11 + 80) {
        if (!Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        if (*(int *)(v11 + 4) == a0) {
            return true;
        }
    }
    return false;
}

void Class_0048f910::Func_0048f910(int a0)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v11 = *(int *)(m_5c + 24);
    for (; v5 <= *(int *)(m_5c + 20); v5 = v5 + 1, v11 = v11 + 80) {
        if (!Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        *(int *)(v11 + 40) = *(int *)(v11 + 40) + 1;
        if (((Unk *)(v11 + 8))->Func_0040b9f0()) {
            if (*(int *)(v11 + 4) != 0 && *(int *)(v11 + 76) != 0) {
                v21 = *(int *)((Unk *)(v11 + 8))->Func_0040b980();
                v26 = *(int *)(v11 + 36);
                Func_006ed156(*(int *)(v11 + 76), ((Unk *)(v11 + 8))->Func_0040b980(), v26);  // msvcr90.dll!memcpy
                v28 = *(int *)(v11 + 36);
                ((Unk *)*(int *)(v11 + 4))->Func_0048c1c0(*(int *)(v11 + 76), v28);
            }
            ((Unk *)m_5c)->Func_0048fd80(v11);
        }
    }
}

void Class_0048fa10::Func_0048fa10()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v11 = *(int *)(m_5c + 24);
    for (; v5 <= *(int *)(m_5c + 20); v5 = v5 + 1, v11 = v11 + 80) {
        if (!Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        ((Unk *)(v11 + 8))->Func_0040b9a0();
        v21 = *(int *)(v11 + 36);
        Func_006ed156(*(int *)(v11 + 76), ((Unk *)(v11 + 8))->Func_0040b980(), v21);  // msvcr90.dll!memcpy
        v26 = *(int *)(v11 + 36);
        ((Unk *)*(int *)(v11 + 4))->Func_0048c1c0(*(int *)(v11 + 76), v26);
        ((Unk *)(v11 + 8))->Func_0040b8e0();
        ((Unk *)m_5c)->Func_0048fd80(v11);
    }
}

int Class_0048fae0::Func_0048fae0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 80, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 80 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

int Class_0048fe30::Func_0048fe30(int a0)
{
    int v5;

    v5 = Func_0048fe60(a0);
    return v5;
}

int Class_0048fe30::Func_0048fe60(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 80 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_0048fea0::Func_0048fea0(int a0, int a1, int a2)
{
    S28 v28;
    int v26;
    int v21;
    int v11;
    S28 v5;

    v11 = (int)this + 12;
    *(int *)(v11 + 4) = 0;
    *(int *)(v11 + 8) = 0;
    ((Unk *)v11)->Func_004902b0(a0, 0x200);
    v21 = (int)this + 36;
    ((Unk *)v21)->Func_006a6100(a0);
    m_0 = 0;
    m_4 = 0;
    m_8 = a2;
    v26 = m_20;
    if (a1 != v26) {
        ((Unk *)((int)this + 12))->Func_004902b0(a0, a1);
    }
    return (int)this;
}
