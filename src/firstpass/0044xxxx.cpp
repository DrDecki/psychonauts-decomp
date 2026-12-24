// First pass, functions 0x00440000 to 0x0044ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S13104 { int m[3276]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern S16 g_791508_v4;
extern S24 g_783770_x;
extern char g_7035fc_c;
extern char g_7048a0_c;
extern char g_78347c_c;
extern char g_7834d0_c;
extern char g_7836d0_c;
extern char g_7836f0_c;
extern char g_783730_c;
extern char g_7837ac_c;
extern char g_7914d0_c;
extern char g_7914e4_c;
extern char g_791508_c;
extern char g_791528_c;
extern char g_7933e0_c;
extern char g_7952b0_c;
extern char g_7952c4_c;
extern float g_703ec0_f;
extern float g_703ec4_f;
extern float g_703ef0_f;
extern float g_7835b0_f;
extern float g_7835b4_f;
extern float g_7835b8_f;
extern float g_7835bc_f;
extern float g_7835c0_f;
extern float g_7835c4_f;
extern int g_77e958;
extern int g_77e968;
extern int g_77e99c;
extern int g_77e9ec;
extern int g_7835c8;
extern int g_7835cc_a[];
extern int g_7835f0_a[];
extern int g_783638_a[];
extern int g_783680_a[];
extern int g_783788;
extern int g_7837b0;
extern int g_7837b4;
extern int g_7837c4;
extern int g_7837d4;
extern int g_7839d4_a[];
extern int g_783a24;
extern int g_78bc20;
extern unsigned char g_7837b8_b;
extern unsigned char g_7837c8_b;
extern unsigned char g_7837c9_b;
extern unsigned char g_7837d0_b;
extern unsigned char g_7837d8_b;
extern unsigned char g_783a2d_b;

struct D_00454190 {
    ~D_00454190();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V9_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual int Call();
};
struct V22_ii {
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
    virtual int Call(int);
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
struct V29_ii {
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
    virtual int Call(int);
};
struct V32_iiii {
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
    virtual int Call(int, int, int);
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_004021c0();
    int Func_00407b70(int);
    int Func_00407cf0(int);
    int Func_00407d30(int);
    unsigned short Func_00407d70(const char *);
    unsigned short Func_00407d70(int);
    int Func_00407e20(int);
    int Func_00407e50(int);
    int Func_00407e80(int, int);
    int Func_00411070(int);
    int Func_004130b0(int);
    int Func_004136d0(int, int);
    int Func_004137f0(int, int);
    int Func_00413970();
    int Func_00418c80(int, int, int, int);
    int Func_00418c90(int, int, int, int);
    int Func_00418cb0(int, int);
    int Func_00421eb0(int, bool);
    int Func_00421eb0(int, int);
    float Func_00422a10();
    bool Func_00428b50();
    bool Func_00428b80();
    int Func_00429590();
    int Func_0042fa50(int);
    int Func_0042fae0(int);
    int Func_00433e50(int, int);
    unsigned char Func_00437a70(int);
    int Func_00438390();
    int Func_004385e0();
    int Func_00438900(int);
    int Func_00439f10();
    bool Func_0043d210(int);
    int Func_00440a70(int);
    int Func_00440ac0(int);
    void Func_00440b10();
    bool Func_00440b30(int, int, int, int);
    bool Func_00440b30(int, int, unsigned char, int);
    bool Func_00440bb0(int, int, unsigned char, int);
    bool Func_00440c00(int, unsigned char);
    bool Func_00440c70(int, int, int);
    bool Func_00440c70(int, unsigned char, int);
    void Func_00440f50();
    unsigned char Func_00441080(int, int, int);
    unsigned char Func_00441190(float);
    unsigned char Func_00441240(int, int);
    bool Func_00441b00(int, int);
    bool Func_00441b00(int, unsigned char);
    bool Func_00441bf0(int);
    bool Func_00441c60(int);
    int Func_004422b0(int);
    int Func_00442300(int, unsigned char, unsigned char);
    int Func_00442860(int, int, int);
    int Func_00443410(int);
    bool Func_00443600(int);
    void Func_00444610();
    int Func_00444670();
    void Func_00444700();
    int Func_00444760();
    void Func_00444940(int, float);
    int Func_004449d0(int);
    void Func_00444a00(float, float);
    float Func_00444a90();
    void Func_00444ab0(int);
    int Func_00444b10(int);
    void Func_00444b40(int);
    int Func_00444b70(int);
    void Func_00444ba0(float, float);
    float Func_00444c10();
    void Func_00444c30(int);
    int Func_00444c60(int);
    void Func_00444ce0(float);
    void Func_00444d40(float);
    void Func_00444da0(int);
    int Func_00444e00(int);
    void Func_00444e40(float, float);
    float Func_00444ec0();
    void Func_00444ee0(float);
    float Func_00444f30();
    float Func_00444f50();
    float Func_00444f70();
    void Func_00444fd0(float);
    float Func_00445030();
    void Func_00445050(float);
    int Func_004450a0();
    float Func_004450d0();
    void Func_004450f0(float);
    float Func_00445110();
    float Func_00445130();
    void Func_004451e0(int);
    int Func_00445230(int);
    void Func_00445260(int);
    int Func_004452b0();
    void Func_004452d0(int);
    int Func_00445320();
    void Func_00445340(int);
    int Func_00445360();
    void Func_00445380(int);
    int Func_004453a0();
    void Func_004453c0(int);
    int Func_00445420(int);
    void Func_00445450(float);
    float Func_004454a0();
    void Func_004454c0(int);
    int Func_00445520(int);
    void Func_00445550(int);
    int Func_004455b0(int);
    int Func_004455e0(int);
    void Func_00445620(int, int);
    int Func_00445950(int);
    int Func_00445a00(int);
    int Func_00445a80();
    int Func_00445a90(float, float, float, float);
    void Func_00445ad0(int, int, int);
    int Func_00445b80(int);
    int Func_00445be0(int, int, int);
    int Func_00445c80(int, int);
    void Func_00445de0(int);
    void Func_00445e40(int);
    bool Func_00445ea0(int, int, int);
    bool Func_00445eb0(int);
    void Func_00445ec0(int);
    int Func_00445ef0(int);
    bool Func_00445f20(int);
    bool Func_00445f30();
    void Func_00445f40(int);
    int Func_00445ff0();
    void Func_004460c0();
    void Func_00446180(unsigned char);
    int Func_00446270();
    int Func_004462a0(int);
    void Func_004462c0(int);
    void Func_00446330();
    void Func_00446390(float);
    int Func_00446460(int);
    int Func_004464f0(int);
    int Func_004465a0(int, int, int, int, int, int, int);
    int Func_00446b30(int, int);
    int Func_00446c10(int);
    int Func_00446d60(int);
    int Func_00446e00(int);
    int Func_00446ea0(int);
    int Func_00446f40(int, int, int, unsigned char);
    int Func_00447000(int);
    int Func_004470a0(int, int, int);
    int Func_004470a0(int, int, unsigned char);
    int Func_00447160(int, int, int, int);
    int Func_00447160(int, int, int, unsigned char);
    int Func_00447210(int);
    int Func_004472c0(int, int);
    int Func_00447300(int);
    void Func_00447360();
    int Func_00447420();
    int Func_004475b0();
    int Func_004476b0(int);
    int Func_004476e0();
    int Func_00447840(int);
    int Func_00447a40(int);
    void Func_00447a70();
    bool Func_00447a90(int, int, int, int);
    void Func_00447b00(int, int, unsigned char);
    int Func_00447c90();
    void Func_00447cc0(int, float, int);
    int Func_00448810();
    int Func_00448c90(float);
    int Func_0044a170();
    int Func_0044b5c0(int, int);
    void Func_0044bb70(int, int);
    void Func_0044c040();
    int Func_0044c500(int);
    void Func_0044cac0(int);
    int Func_0044cfd0(int, int, int);
    void Func_0044d540();
    int Func_0044d550(int, int);
    void Func_0044d550(unsigned char, int);
    void Func_0044d750();
    void Func_0044d790();
    void Func_0044d7e0();
    int Func_0044d800(int);
    bool Func_0044d8f0();
    unsigned char Func_0044d970();
    bool Func_0044d9c0();
    bool Func_0044d9f0();
    bool Func_0044da20();
    float Func_0044da50();
    int Func_0044dab0();
    void Func_0044db10();
    int Func_0044dd00(int);
    void Func_0044dd00(unsigned char);
    void Func_0044e090();
    void Func_0044e1a0();
    void Func_0044e340();
    void Func_0044e480();
    bool Func_0044e690(int, int, int);
    void Func_0044ecb0();
    int Func_0044eda0();
    int Func_0044edf0(int);
    bool Func_0044ef20();
    bool Func_0044ef70();
    int Func_0044efc0(int);
    int Func_0044efc0(unsigned char);
    void Func_0044f020();
    void Func_0044ff70();
    int Func_004524e0(int, int, int, int, int);
    int Func_004526c0(int);
    int Func_00452a80();
    int Func_00452e20(S12);
    int Func_00453ec0();
    int Func_004540c0(const char *, int, int, int);
    int Func_00454190();
    int Func_00454220();
    int Func_004543f0(int);
    int Func_00454490(int);
    int Func_004544c0(int, int, int);
    bool Func_00454600(int, int);
    bool Func_00454800(int);
    int Func_00454830(int);
    int Func_004559a0();
    bool Func_004578e0(int, int, int, int);
    int Func_004671b0(int, int);
    int Func_00481b40(int);
    int Func_00481b60(int, int);
    int Func_00489c50();
    int Func_00494c10();
    int Func_004954c0();
    bool Func_00495500(float);
    int Func_004aee00(int);
    bool Func_004cdc60(S24, int, int);
    int Func_004d0450(int, int);
    int Func_004fa580(int);
    int Func_0050d000();
    int Func_0050d020();
    int Func_0050db90();
    int Func_0050df50(int, int);
    int Func_0050e570();
    int Func_0050e6c0(int);
    int Func_0050e750(int, int);
    int Func_005163b0(int, int, int, int, int, int, float, int, int);
    int Func_00517420(int, float, int, int);
    bool Func_00517cf0();
    int Func_00522780(int, int, int);
    int Func_00522aa0(int);
    int Func_00524950(int);
    int Func_00525f00(int, int, int, int);
    int Func_0067e840(int);
    int Func_0067ebc0(int, int);
    int Func_0067f490(int, int, int);
    int Func_0067f980(int, int, int, int, float);
    int Func_0067fa50(int, int);
    int Func_00680f80(const char *, int);
    int Func_00680f90();
    int Func_00682eb0(int);
    int Func_00682f90(int, int, int, const char *);
    int Func_00683160(int, int, int, int);
    int Func_006831a0(int);
    int Func_006833e0(int);
    int Func_006846c0(int, int, int, int, int, int);
    int Func_0069a980(int, int);
    int Func_0069f3b0(int);
    int Func_0069f650(int);
};

float Func_00401850(int, int);
int Func_00406bb0(int);
float Func_0042e260(float, float);
void Func_004418f0(int);
bool Func_00441c10(int, int, int);
int Func_00444090(int, int, int, int, float, unsigned char);
int Func_00454000();
bool Func_004e6960(bool, int);
bool Func_004e69b0(bool);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);

class Class_00421eb0 : public Unk {
public:
    void Func_004450f0(float a0);

    char pad0[0xf8];
    float m_f8;
};

class Class_00440a70 : public Unk {
public:
    int Func_00440a70(int a0);

    char pad0[0xac];
    int m_ac;
    int m_b0;
};

class Class_00440ac0 : public Unk {
public:
    int Func_00440ac0(int a0);
    bool Func_00440b30(int a0, int a1, unsigned char a2, int a3);
    bool Func_00440c00(int a0, unsigned char a1);
    bool Func_00440c70(int a0, unsigned char a1, int a2);
    bool Func_00441c60(int a0);

    int m_0;
    char pad4[0xa8];
    int m_ac;
    int m_b0;
    int m_b4;
    int m_b8;
    int m_bc;
};

class Class_00440b10 : public Unk {
public:
    void Func_00440b10();

    char pad0[0xb0];
    int m_b0;
};

class Class_00440bb0 : public Unk {
public:
    bool Func_00440bb0(int a0, int a1, unsigned char a2, int a3);

    char pad0[0xac];
    int m_ac;
};

class Class_00440f50 : public Unk {
public:
    void Func_00440f50();

    char pad0[0xc0];
    float m_c0;
};

class Class_00441080 : public Unk {
public:
    unsigned char Func_00441080(int a0, int a1, int a2);

    int m_0;
};

class Class_00441190 : public Unk {
public:
    unsigned char Func_00441190(float a0);

    char pad0[0xbc];
    int m_bc;
};

class Class_00441b00 : public Unk {
public:
    bool Func_00441b00(int a0, unsigned char a1);
};

class Class_00441bf0 : public Unk {
public:
    bool Func_00441bf0(int a0);

    char pad0[0xb0];
    int m_b0;
};

class Class_004422b0 : public Unk {
public:
    int Func_004422b0(int a0);

    char pad0[0x10];
    int m_10;
};

class Class_00443410 : public Unk {
public:
    int Func_00443410(int a0);

    char pad0[0x6c];
    int m_6c;
    char pad70[0x38];
    int m_a8;
};

class Class_00443600 : public Unk {
public:
    bool Func_00443600(int a0);

    int m_0;
    int m_4;
    char pad8[0x78];
    int m_80;
};

class Class_00444610 : public Unk {
public:
    void Func_00444610();

    char pad0[0x104];
    int m_104;
};

class Class_00444700 : public Unk {
public:
    void Func_00444700();

    char pad0[0x108];
    int m_108;
};

class Class_00444940 : public Unk {
public:
    void Func_00444940(int a0, float a1);

    char pad0[0x104];
    int m_104;
};

class Class_004449d0 : public Unk {
public:
    int Func_004449d0(int a0);

    char pad0[0x104];
    int m_104;
};

class Class_00444a00 : public Unk {
public:
    void Func_00444a00(float a0, float a1);

    char pad0[0x104];
    int m_104;
};

class Class_00444a90 : public Unk {
public:
    float Func_00444a90();

    char pad0[0x104];
    int m_104;
};

class Class_00444ab0 : public Unk {
public:
    void Func_00444ab0(int a0);

    char pad0[0x108];
    int m_108;
};

class Class_00444b10 : public Unk {
public:
    int Func_00444b10(int a0);

    char pad0[0x108];
    int m_108;
};

class Class_00444b40 : public Unk {
public:
    void Func_00444b40(int a0);
};

class Class_00444b70 : public Unk {
public:
    int Func_00444b70(int a0);
};

class Class_00444c10 : public Unk {
public:
    float Func_00444c10();

    char pad0[0x104];
    int m_104;
};

class Class_00444c30 : public Unk {
public:
    void Func_00444c30(int a0);
};

class Class_00444c60 : public Unk {
public:
    int Func_00444c60(int a0);

    char pad0[0xdc];
    float m_dc;
    float m_e0;
    float m_e4;
    float m_e8;
    char padec[0x1c];
    int m_108;
};

class Class_00444ce0 : public Unk {
public:
    void Func_00444ce0(float a0);

    char pad0[0x108];
    int m_108;
};

class Class_00444d40 : public Unk {
public:
    void Func_00444d40(float a0);

    char pad0[0x108];
    int m_108;
};

class Class_00444da0 : public Unk {
public:
    void Func_00444da0(int a0);

    char pad0[0x108];
    int m_108;
};

class Class_00444e00 : public Unk {
public:
    int Func_00444e00(int a0);

    char pad0[0x108];
    int m_108;
};

class Class_00444e40 : public Unk {
public:
    void Func_00444e40(float a0, float a1);

    char pad0[0x108];
    int m_108;
};

class Class_00444ec0 : public Unk {
public:
    float Func_00444ec0();

    char pad0[0x108];
    int m_108;
};

class Class_00444ee0 : public Unk {
public:
    void Func_00444ee0(float a0);

    char pad0[0x108];
    int m_108;
};

class Class_00444f30 : public Unk {
public:
    float Func_00444f30();

    char pad0[0x108];
    int m_108;
};

class Class_00444f50 : public Unk {
public:
    float Func_00444f50();

    char pad0[0x108];
    int m_108;
};

class Class_00444f70 : public Unk {
public:
    float Func_00444f70();

    char pad0[0x4];
    int m_4;
    char pad8[0x100];
    int m_108;
};

class Class_00444fd0 : public Unk {
public:
    void Func_00444fd0(float a0);

    char pad0[0x108];
    int m_108;
};

class Class_00445030 : public Unk {
public:
    float Func_00445030();

    char pad0[0x108];
    int m_108;
};

class Class_00445050 : public Unk {
public:
    void Func_00445050(float a0);

    char pad0[0x108];
    int m_108;
};

class Class_004450a0 : public Unk {
public:
    int Func_004450a0();

    float m_0;
    float m_4;
    float m_8;
};

class Class_004450d0 : public Unk {
public:
    float Func_004450d0();

    char pad0[0x108];
    int m_108;
};

class Class_00445110 : public Unk {
public:
    float Func_00445110();

    char pad0[0xf8];
    float m_f8;
};

class Class_00445230 : public Unk {
public:
    int Func_00445230(int a0);

    char pad0[0x108];
    int m_108;
};

class Class_00445260 : public Unk {
public:
    void Func_00445260(int a0);

    char pad0[0x108];
    int m_108;
};

class Class_004452b0 : public Unk {
public:
    int Func_004452b0();

    char pad0[0x108];
    int m_108;
};

class Class_004452d0 : public Unk {
public:
    void Func_004452d0(int a0);

    char pad0[0x108];
    int m_108;
};

class Class_00445320 : public Unk {
public:
    int Func_00445320();

    char pad0[0x108];
    int m_108;
};

class Class_00445340 : public Unk {
public:
    void Func_00445340(int a0);

    char pad0[0xfc];
    int m_fc;
};

class Class_00445360 : public Unk {
public:
    int Func_00445360();

    char pad0[0xfc];
    int m_fc;
};

class Class_00445380 : public Unk {
public:
    void Func_00445380(int a0);

    char pad0[0x100];
    int m_100;
};

class Class_004453a0 : public Unk {
public:
    int Func_004453a0();

    char pad0[0x100];
    int m_100;
};

class Class_004453c0 : public Unk {
public:
    void Func_004453c0(int a0);

    char pad0[0x108];
    int m_108;
};

class Class_00445420 : public Unk {
public:
    int Func_00445420(int a0);

    char pad0[0x108];
    int m_108;
};

class Class_00445450 : public Unk {
public:
    void Func_00445450(float a0);

    char pad0[0x108];
    int m_108;
};

class Class_004454a0 : public Unk {
public:
    float Func_004454a0();

    char pad0[0x108];
    int m_108;
};

class Class_004454c0 : public Unk {
public:
    void Func_004454c0(int a0);

    char pad0[0x108];
    int m_108;
};

class Class_00445520 : public Unk {
public:
    int Func_00445520(int a0);

    char pad0[0x108];
    int m_108;
};

class Class_00445550 : public Unk {
public:
    void Func_00445550(int a0);

    char pad0[0x108];
    int m_108;
};

class Class_004455b0 : public Unk {
public:
    int Func_004455b0(int a0);

    char pad0[0x108];
    int m_108;
};

class Class_00445950 : public Unk {
public:
    int Func_00445950(int a0);

    int m_0;
    int m_4;
};

class Class_00445a00 : public Unk {
public:
    int Func_00445a00(int a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_00445a80 : public Unk {
public:
    int Func_00445a80();
};

class Class_00445a90 : public Unk {
public:
    int Func_00445a90(float a0, float a1, float a2, float a3);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00445ad0 : public Unk {
public:
    void Func_00445ad0(int a0, int a1, int a2);

    float m_0;
    float m_4;
    float m_8;
    char padc[0x4];
    float m_10;
    float m_14;
    float m_18;
    char pad1c[0x4];
    float m_20;
    float m_24;
    float m_28;
};

class Class_00445b80 : public Unk {
public:
    int Func_00445b80(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00445be0 : public Unk {
public:
    int Func_00445be0(int a0, int a1, int a2);

    S12 m_0;
};

class Class_00445c80 : public Unk {
public:
    int Func_00445c80(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
};

class Class_00445de0 : public Unk {
public:
    void Func_00445de0(int a0);

    char pad0[0x10];
    int m_10;
};

class Class_00445e40 : public Unk {
public:
    void Func_00445e40(int a0);

    char pad0[0x10];
    int m_10;
};

class Class_00445f40 : public Unk {
public:
    void Func_00445f40(int a0);

    char pad0[0xf];
    unsigned char m_f;
};

class Class_00445ff0 : public Unk {
public:
    int Func_00445ff0();
    int Func_00447420();

    int m_0;
    char pad4[0xcce0];
    int m_cce4;
    int m_cce8;
};

class Class_004460c0 : public Unk {
public:
    void Func_004460c0();

    int m_0;
    char pad4[0xcce0];
    int m_cce4;
    int m_cce8;
};

class Class_00446180 : public Unk {
public:
    void Func_00446180(unsigned char a0);

    int m_0;
};

class Class_00446270 : public Unk {
public:
    int Func_00446270();

    int m_0;
};

class Class_004462a0 : public Unk {
public:
    int Func_004462a0(int a0);

    int m_0;
};

class Class_004462c0 : public Unk {
public:
    void Func_004462c0(int a0);
};

class Class_00446330 : public Unk {
public:
    void Func_00446330();
};

class Class_00446390 : public Unk {
public:
    void Func_00446390(float a0);

    int m_0;
};

class Class_00446460 : public Unk {
public:
    int Func_00446460(int a0);

    int m_0;
};

class Class_004464f0 : public Unk {
public:
    int Func_004464f0(int a0);

    int m_0;
};

class Class_004465a0 : public Unk {
public:
    int Func_004465a0(int a0, int a1, int a2, int a3, int a4, int a5, int a6);
    int Func_004472c0(int a0, int a1);

    int m_0;
};

class Class_00446b30 : public Unk {
public:
    int Func_00446b30(int a0, int a1);

    int m_0;
};

class Class_00446c10 : public Unk {
public:
    int Func_00446c10(int a0);

    int m_0;
};

class Class_00446d60 : public Unk {
public:
    int Func_00446d60(int a0);

    int m_0;
};

class Class_00446e00 : public Unk {
public:
    int Func_00446e00(int a0);
};

class Class_00446ea0 : public Unk {
public:
    int Func_00446ea0(int a0);
};

class Class_00446f40 : public Unk {
public:
    int Func_00446f40(int a0, int a1, int a2, unsigned char a3);
};

class Class_00447000 : public Unk {
public:
    int Func_00447000(int a0);
};

class Class_004470a0 : public Unk {
public:
    int Func_004470a0(int a0, int a1, unsigned char a2);
};

class Class_00447160 : public Unk {
public:
    int Func_00447160(int a0, int a1, int a2, unsigned char a3);
};

class Class_00447210 : public Unk {
public:
    int Func_00447210(int a0);
};

class Class_00447300 : public Unk {
public:
    int Func_00447300(int a0);
};

class Class_00447360 : public Unk {
public:
    void Func_00447360();

    int m_0;
};

class Class_004475b0 : public Unk {
public:
    int Func_004475b0();

    int m_0;
    int m_4;
    int m_8;
    char padc[0x4];
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    char pad28[0x10];
    float m_38;
    float m_3c;
    int m_40;
    int m_44;
    int m_48;
    char pad4c[0x18];
    int m_64;
    int m_68;
    int m_6c;
    int m_70;
};

class Class_00447840 : public Unk {
public:
    int Func_00447840(int a0);
    int Func_00447a40(int a0);
    bool Func_00447a90(int a0, int a1, int a2, int a3);

    char pad0[0x8];
    int m_8;
    char padc[0x4];
    int m_10;
    int m_14;
    char pad18[0x8];
    int m_20;
    int m_24;
    char pad28[0x3c];
    int m_64;
    char pad68[0x8];
    int m_70;
};

class Class_00447b00 : public Unk {
public:
    void Func_00447b00(int a0, int a1, unsigned char a2);

    char pad0[0x10];
    int m_10;
    char pad14[0x58];
    int m_6c;
};

class Class_00447c90 : public Unk {
public:
    int Func_00447c90();

    char pad0[0x68];
    int m_68;
};

class Class_00447cc0 : public Unk {
public:
    void Func_00447cc0(int a0, float a1, int a2);

    char pad0[0x10];
    int m_10;
    char pad14[0x54];
    int m_68;
    int m_6c;
};

class Class_00448810 : public Unk {
public:
    int Func_00448810();

    float m_0;
    float m_4;
    float m_8;
};

class Class_0044bb70 : public Unk {
public:
    void Func_0044bb70(int a0, int a1);
    void Func_0044c040();
    void Func_0044cac0(int a0);
    void Func_0044d550(unsigned char a0, int a1);
    int Func_0044d800(int a0);
    bool Func_0044d9f0();
    void Func_0044db10();
    void Func_0044dd00(unsigned char a0);
    void Func_0044e090();
    void Func_0044e1a0();
    void Func_0044e340();
    void Func_0044e480();
    bool Func_0044ef20();
    bool Func_0044ef70();
    int Func_0044efc0(unsigned char a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    char pad24[0x40];
    int m_64;
    int m_68;
    int m_6c;
    int m_70;
};

class Class_0044d540 : public Unk {
public:
    void Func_0044d540();
};

class Class_0044d750 : public Unk {
public:
    void Func_0044d750();
    void Func_0044d790();
    void Func_0044d7e0();

    char pad0[0x40];
    int m_40;
    int m_44;
    int m_48;
    char pad4c[0x24];
    int m_70;
};

class Class_0044d8f0 : public Unk {
public:
    bool Func_0044d8f0();
    unsigned char Func_0044d970();

    char pad0[0x10];
    int m_10;
    char pad14[0x20];
    float m_34;
};

class Class_0044d9c0 : public Unk {
public:
    bool Func_0044d9c0();

    char pad0[0x10];
    int m_10;
};

class Class_0044da20 : public Unk {
public:
    bool Func_0044da20();

    char pad0[0x10];
    int m_10;
};

class Class_0044da50 : public Unk {
public:
    float Func_0044da50();

    char pad0[0x10];
    int m_10;
    char pad14[0x4];
    int m_18;
};

class Class_0044dab0 : public Unk {
public:
    int Func_0044dab0();

    char pad0[0x10];
    int m_10;
};

class Class_0044ecb0 : public Unk {
public:
    void Func_0044ecb0();

    char pad0[0x10];
    int m_10;
    int m_14;
};

class Class_0044eda0 : public Unk {
public:
    int Func_0044eda0();

    float m_0;
    float m_4;
    float m_8;
};

class Class_0044edf0 : public Unk {
public:
    int Func_0044edf0(int a0);

    char pad0[0x10];
    int m_10;
    char pad14[0x4];
    int m_18;
};

class Class_0044f020 : public Unk {
public:
    void Func_0044f020();
};

class Class_0044ff70 : public Unk {
public:
    void Func_0044ff70();

    char pad0[0x18];
    int m_18;
    char pad1c[0x24];
    int m_40;
};

class EMeshEntity : public Unk {
public:
    int Func_00442300(int a0, unsigned char a1, unsigned char a2);
    int Func_004455e0(int a0);
    void Func_00445620(int a0, int a1);
    bool Func_00445ea0(int a0, int a1, int a2);
    bool Func_00445eb0(int a0);
    void Func_00445ec0(int a0);
    int Func_00445ef0(int a0);
    bool Func_00445f20(int a0);
    bool Func_00445f30();

    char pad0[0x4];
    int m_4;
    char pad8[0x8];
    int m_10;
    char pad14[0x6c];
    int m_80;
    char pad84[0x24];
    int m_a8;
    char padac[0x2c];
    float m_d8;
};

class EMeshFrag : public Unk {
public:
    int Func_004476b0(int a0);
    void Func_00447a70();

    char pad0[0x8];
    int m_8;
    char padc[0x60];
    int m_6c;
};

class EThoughtBubbleEntity : public Unk {
public:
    void Func_00444ba0(float a0, float a1);
    void Func_004451e0(int a0);

    char pad0[0x104];
    int m_104;
    int m_108;
};

int Class_00440a70::Func_00440a70(int a0)
{
    if (m_ac == 0 || a0 == 0) {
        return m_b0;
    } else {
        return ((Unk *)m_ac)->Func_00407d70(a0);
    }
}

int Class_00440ac0::Func_00440ac0(int a0)
{
    if (a0 == -1) {
        a0 = m_b0;
    }
    return m_ac != 0 ? ((Unk *)m_ac)->Func_00407d30((unsigned short)a0) : 0;
}

void Class_00440b10::Func_00440b10()
{
    m_b0 = -1;
}

bool Class_00440ac0::Func_00440b30(int a0, int a1, unsigned char a2, int a3)
{
    if (a0 == m_b0) {
        return true;
    }
    if (a1 != 0 && a0 != m_b0) {
        Func_00440ac0(-1);
        Func_00440ac0(a0);
        a3 != 0 ? a3 : (int)"";
    }
    return Func_00440c70(a0, a2, a3);
}

bool Class_00440bb0::Func_00440bb0(int a0, int a1, unsigned char a2, int a3)
{
    int v5;

    if (m_ac == 0) {
        return false;
    }
    v5 = ((Unk *)m_ac)->Func_00407d70(a0);
    return Func_00440b30(v5, a1, a2, a3);
}

bool Class_00440ac0::Func_00440c00(int a0, unsigned char a1)
{
    unsigned short v5;

    if (m_ac == 0) {
        return false;
    }
    v5 = ((Unk *)m_ac)->Func_00407d70(a0);
    if (m_b0 == v5) {
        return true;
    }
    if (v5 == 0xffff) {
        return false;
    }
    return Func_00440c70(v5, a1, 0);
}

bool Class_00440ac0::Func_00440c70(int a0, unsigned char a1, int a2)
{
    unsigned char v92;
    S12 v91;
    S12 v83;
    S12 v70;
    int v59;
    int v45;
    int v39;
    unsigned short v28;
    unsigned char v26;
    unsigned char v21;
    int v11;
    int v5;

    if (m_ac == 0) {
        return false;
    }
    v92 = *(unsigned char *)((K(11) << 3) + 0x7957b8);
    if (v92) {
        v26 = m_b0 != g_77e9ec && m_b0 != g_77e99c && m_b0 != g_77e958 ? 0 : 1;
        v21 = a0 != g_77e9ec && a0 != g_77e968 && a0 != g_77e99c && a0 != g_77e958 ? 0 : 1;
        if (K(1)) {
            Func_00440ac0(-1);
            Func_00440ac0(a0);
        }
    }
    if (m_b0 == -1) {
        v28 = ((Unk *)m_ac)->Func_00407d70("Init");
        if (v28 == 0xffff) {
            v28 = 0;
        }
        m_b0 = v28;
    }
    if (m_b0 == a0) {
        return true;
    }
    if (a0 == -1) {
        return false;
    }
    v11 = ((Unk *)m_ac)->Func_00407cf0((*(unsigned short *)&m_b0));
    if (*(unsigned char *)(v11 + 4)) {
        return false;
    }
    v5 = ((Unk *)m_ac)->Func_00407e80((*(unsigned short *)&m_b0), (unsigned short)a0);
    if (v5 == 0) {
        v39 = ((Unk *)m_ac)->Func_00407d30((*(unsigned short *)&m_b0));
        v45 = ((Unk *)m_ac)->Func_00407d30((unsigned short)a0);
        return false;
    }
    *(S12 *)m_bc = *(S12 *)((Unk *)&v70)->Func_00407b70(v5);
    v59 = m_b0;
    Func_00441b00(((Unk *)&v83)->Func_00407b70(((Unk *)m_ac)->Func_00407e50((*(unsigned short *)&m_b0))), 1);
    if (m_b0 != v59) {
        return true;
    }
    m_b4 = m_b0;
    m_b0 = a0;
    m_b8 = a2;
    Func_00441b00(((Unk *)&v91)->Func_00407b70(((Unk *)m_ac)->Func_00407e20((*(unsigned short *)&m_b0))), 1);
    ((V9_i *)this)->Call();
    if (a1 && m_b0 == a0) {
        Func_00441b00(m_bc, 0);
    }
    return true;
}

void Class_00440f50::Func_00440f50()
{
    double v5;

    v5 = *(double *)(g_78bc20 + 0x150);
    m_c0 = (float)v5 + g_703ec0_f;
}

unsigned char Class_00441080::Func_00441080(int a0, int a1, int a2)
{
    double v11;
    double v5;

    switch (*(int *)(a2 + 4)) {
    case 1:
        return ((V26_ii *)this)->Call(a0);
    case 2:
        Func_004e6960(*(int *)(a2 + 8) != 0, 0);
        return 1;
    case 3:
        Func_004e69b0(*(int *)(a2 + 8) != 0);
        return 1;
    case 4:
        if (*(float *)(a0 + 4) == 0.0f) {
            v5 = *(double *)(g_78bc20 + 0x150);
            *(float *)(a0 + 4) = v5;
            return 0;
        } else {
            v11 = *(double *)(g_78bc20 + 0x150);
            if (*(float *)(a0 + 4) + *(float *)(a2 + 16) < v11 || *(unsigned char *)(a0 + 8)) {
                *(unsigned char *)(a0 + 8) = 0;
                return 1;
            } else {
                return 0;
            }
        }
    }
    return 0;
}

unsigned char Class_00441190::Func_00441190(float a0)
{
    int v5;

    v5 = *(int *)m_bc;
    if (v5 == 0) {
        return 1;
    }
    switch (*(int *)v5) {
    case 1:
        if (((Bits8<0, 1> *)&*(unsigned char *)(v5 + 16))->v && *(int *)(m_bc + 4) != 0 && Func_0043d210(*(int *)(m_bc + 4)) && ((Unk *)*(int *)(m_bc + 4))->Func_00495500(a0)) {
            *(unsigned char *)(m_bc + 8) = 1;
        }
    }
    return *(unsigned char *)(m_bc + 8);
}

void Func_004418f0(int a0)
{
    int v70;
    S16 v59;
    S12 v45;
    float v39;
    float v28;
    float v26;
    float v21;
    S16 v11;
    int v5;

    if (!(g_7835c8 & 1)) {
        g_7835c8 = g_7835c8 | 1;
        g_7835bc_f = 0.0f;
        g_7835c0_f = 1.5e+02f;
        g_7835c4_f = 38.0f;
    }
    if (!(g_7835c8 & 2)) {
        g_7835c8 = g_7835c8 | 2;
        g_7835b0_f = 0.0f;
        g_7835b4_f = 182.6f;
        g_7835b8_f = 4e+01f;
    }
    v5 = ((Unk *)a0)->Func_004954c0();
    if (!_stricmp((const char *)v5, "ledge_drop_to_hang.jan") || !_stricmp((const char *)v5, "ledge_hang_to_pose.jan")) {
        ((Unk *)a0)->Func_00494c10();
        *(S12 *)(a0 + 20) = *(S12 *)&g_7835bc_f;
        ((Bits8<1, 1> *)&*(unsigned char *)(a0 + 15))->v = 1;
        v39 = 0.0f;
        v28 = 1.0f;
        v26 = 0.0f;
        v21 = 1.8e+02f;
        ((Unk *)&v11)->Func_0069f650((int)&v39);
        ((Unk *)a0)->Func_00445f40((int)&v11);
        return;
    }
    if (!_strnicmp((const char *)v5, "ledgeshimmy", 11) || !_stricmp((const char *)v5, "ledgejangle.jan") || !_stricmp((const char *)v5, "ledgejangleonehanded.jan") || !_stricmp((const char *)v5, "ledgehangpose.jan")) {
        ((Unk *)a0)->Func_00494c10();
        *(S12 *)(a0 + 20) = *(S12 *)&g_7835bc_f;
        ((Bits8<1, 1> *)&*(unsigned char *)(a0 + 15))->v = 1;
        return;
    }
    if (!_stricmp((const char *)v5, "ledgedrop.jan")) {
        v70 = ((Unk *)&g_7835bc_f)->Func_00401e20((int)&v45, (int)&g_7835b0_f);
        ((Unk *)a0)->Func_00494c10();
        *(S12 *)(a0 + 20) = *(S12 *)v70;
        ((Bits8<1, 1> *)&*(unsigned char *)(a0 + 15))->v = 1;
    }
}

bool Class_00441b00::Func_00441b00(int a0, unsigned char a1)
{
    int v5;

    while (*(int *)a0 != 0) {
        if (*(int *)*(int *)a0 == 8) {
            *(int *)a0 = 0;
            *(int *)(a0 + 4) = 0;
            return false;
        }
        if (!Func_00441240(a0, a1)) {
            if (*(int *)a0 == 0) {
                return false;
            }
            v5 = *(int *)a0;
            if (*(int *)v5 == 1 && ((Bits8<0, 1> *)&*(unsigned char *)(v5 + 16))->v && ((Bits8<1, 1> *)&*(unsigned char *)(v5 + 16))->v && *(int *)(a0 + 4) != 0) {
                return true;
            } else {
                return false;
            }
        } else {
            if (*(int *)a0 == 0) {
                return false;
            }
            *(int *)a0 = *(int *)a0 + 24;
            *(int *)(a0 + 4) = 0;
            if (*(int *)*(int *)a0 == 8) {
                *(int *)a0 = 0;
            }
        }
    }
    return false;
}

bool Class_00441bf0::Func_00441bf0(int a0)
{
    return (int)(a0 == m_b0);
}

bool Func_00441c10(int a0, int a1, int a2)
{
    int v5;

    v5 = (int)&a2;
    while (a1 != 0) {
        if (a1 < 0 || a1 > 150) {
            return false;
        }
        if (*(int *)(a0 + 176) == a1) {
            return true;
        }
        v5 = v5 + 4;
        a1 = *(int *)(v5 - 4);
    }
    return false;
}

bool Class_00440ac0::Func_00441c60(int a0)
{
    int v5;

    v5 = Func_00440ac0(-1);
    if (v5 == 0) {
        return false;
    }
    return (int)((int)strstr((const char *)v5, (const char *)a0) != 0);
}

int Class_004422b0::Func_004422b0(int a0)
{
    int v26;
    S12 v21;
    int v11;
    S12 v5;

    v11 = m_10 + 16;
    ((Unk *)v11)->Func_004137f0((int)&v5, a0);
    v26 = m_10;
    return ((Unk *)(v26 + 104))->Func_004130b0((int)&v5);
}

int EMeshEntity::Func_00442300(int a0, unsigned char a1, unsigned char a2)
{
    if (!Bool((int)((m_4 & 64) != 0)) || a0 == 0) {
        m_80 = 0;
        Func_00421eb0(128, 0);
        return Func_00421eb0(0x100, 0);
    }
    m_80 = a0;
    Func_00421eb0(128, a1);
    return Func_00421eb0(0x100, a1 && !a2 ? true : false);
}

int Class_00443410::Func_00443410(int a0)
{
    int v39;
    S16 v28;
    A64 v26;
    A64 v21;
    int v11;
    int v5;

    if (m_a8 == 0) {
        memcpy((void *)a0, (void *)&g_7933e0_c, 64);
        return a0;
    }
    if (m_6c == 0) {
        memcpy((void *)a0, (void *)((Unk *)m_a8)->Func_00438390(), 64);
        return a0;
    }
    v5 = m_6c;
    v11 = ((Unk *)m_a8)->Func_00438390();
    ((Unk *)v11)->Func_00433e50((int)&v21, v5);
    v39 = ((Unk *)((Unk *)((int)this + 112))->Func_00445b80((int)&v28))->Func_0069f3b0((int)&v26);
    ((Unk *)&v21)->Func_00433e50(a0, v39);
    return a0;
}

bool Class_00443600::Func_00443600(int a0)
{
    S12 v39;
    int v28;
    int v26;
    S12 v21;
    S12 v11;
    S12 v5;

    if (Bool((int)((m_4 & 64) != 0))) {
        if (!Bool((int)((m_4 & 128) != 0))) {
            ((V32_iiii *)this)->Call(Func_00442860(0, 0, 0), 0, 0);
        }
        if (m_80 == 0) {
            return false;
        }
        v28 = m_80;
        v26 = *(int *)(v28 + 16);
        *(S12 *)&v5 = *(S12 *)(v26 + 64);
        *(S12 *)a0 = *(S12 *)((Unk *)&v5)->Func_00401dc0((int)&v21, ((V22_ii *)m_80)->Call((int)&v11));
        return true;
    } else {
        return false;
    }
}

int Func_00444090(int a0, int a1, int a2, int a3, float a4, unsigned char a5)
{
    S12 v19;
    S60 v8;
    S60 v157;
    S12 v153;
    S12 v117;
    S12 v113;
    S12 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = 0.0f;
    v28 = 0.0f;
    v39 = 0.0f;
    v45 = 0.0f;
    v59 = 0.0f;
    v70 = 0.0f;
    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    ((Unk *)a0)->Func_00445ad0((int)&v39, (int)&v21, (int)&v70);
    if (a5) {
        return ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c90((int)&a1, ((Unk *)&a1)->Func_00401dc0((int)&v91, ((Unk *)&v70)->Func_00401e80((int)&v83, a4)), (int)&g_7914e4_c, 0);
    }
    ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80((int)&a1, ((Unk *)&a1)->Func_00401dc0((int)&v93, ((Unk *)&v39)->Func_00401e80((int)&v92, a4)), (int)&g_791528_c, 0);
    ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80((int)&a1, ((Unk *)&a1)->Func_00401dc0((int)&v113, ((Unk *)&v70)->Func_00401e80((int)&v94, a4)), (int)&g_7914e4_c, 0);
    return ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80((int)&a1, ((Unk *)&a1)->Func_00401dc0((int)&v153, ((Unk *)&v21)->Func_00401e80((int)&v117, a4)), (int)&g_7914d0_c, 0);
}

void Class_00444610::Func_00444610()
{
    int v11;
    int v5;

    if (m_104 == (int)&g_78347c_c) {
        v5 = (int)_aligned_malloc(56, 16);
        m_104 = v5 != 0 ? ((Unk *)v5)->Func_00444670() : 0;  // EMeshEntityRenderOptionsSemiCommon::EMeshEntityRenderOptionsSemiCommon
    }
}

void Class_00444700::Func_00444700()
{
    S20 v11;
    int v5;

    if (m_108 == (int)&g_7834d0_c) {
        v5 = (int)_aligned_malloc(208, 16);
        m_108 = v5 != 0 ? ((Unk *)v5)->Func_00444760() : 0;  // EMeshEntityRenderOptionsRare::EMeshEntityRenderOptionsRare
    }
}

void Class_00444940::Func_00444940(int a0, float a1)
{
    Func_00444610();
    if (a1 > 0.0f) {
        *(S12 *)m_104 = *(S12 *)a0;
        *(float *)(m_104 + 12) = a1;
        return;
    }
    *(S12 *)(m_104 + 16) = *(S12 *)a0;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_104 + 52))->v = 1;
}

int Class_004449d0::Func_004449d0(int a0)
{
    *(S12 *)a0 = *(S12 *)(m_104 + 16);
    return a0;
}

void Class_00444a00::Func_00444a00(float a0, float a1)
{
    Func_00444610();
    if (a1 > 0.0f) {
        *(float *)(m_104 + 28) = a0;
        *(float *)(m_104 + 32) = a1;
        return;
    }
    *(float *)(m_104 + 36) = a0;
    *(float *)(m_104 + 28) = a0;
    *(float *)(m_104 + 32) = 0.0f;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_104 + 52))->v = 1;
}

float Class_00444a90::Func_00444a90()
{
    return *(float *)(m_104 + 36);
}

void Class_00444ab0::Func_00444ab0(int a0)
{
    Func_00444700();
    *(S12 *)m_108 = *(S12 *)a0;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

int Class_00444b10::Func_00444b10(int a0)
{
    *(S12 *)a0 = *(S12 *)m_108;
    return a0;
}

void Class_00444b40::Func_00444b40(int a0)
{
    *(S12 *)((int)this + 236) = *(S12 *)a0;
}

int Class_00444b70::Func_00444b70(int a0)
{
    *(S12 *)a0 = *(S12 *)((int)this + 236);
    return a0;
}

void EThoughtBubbleEntity::Func_00444ba0(float a0, float a1)
{
    Func_00444610();
    if (a1 > 0.0f) {
        *(float *)(m_104 + 40) = a0;
        *(float *)(m_104 + 44) = a1;
        return;
    }
    *(float *)(m_104 + 48) = a0;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_104 + 52))->v = 1;
}

float Class_00444c10::Func_00444c10()
{
    return *(float *)(m_104 + 48);
}

void Class_00444c30::Func_00444c30(int a0)
{
    *(S16 *)((int)this + 220) = *(S16 *)a0;
}

int Class_00444c60::Func_00444c60(int a0)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = m_dc;
    v21 = m_e0;
    v11 = m_e4;
    v5 = *(float *)(m_108 + 40) * m_e8;
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

void Class_00444ce0::Func_00444ce0(float a0)
{
    Func_00444700();
    *(float *)(m_108 + 32) = 1.0f;
    *(float *)(m_108 + 36) = a0 * g_703ef0_f;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

void Class_00444d40::Func_00444d40(float a0)
{
    Func_00444700();
    *(float *)(m_108 + 32) = 0.0f;
    *(float *)(m_108 + 36) = a0 * g_703ef0_f;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

void Class_00444da0::Func_00444da0(int a0)
{
    Func_00444700();
    *(S16 *)(m_108 + 44) = *(S16 *)a0;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

int Class_00444e00::Func_00444e00(int a0)
{
    *(S16 *)a0 = *(S16 *)(m_108 + 44);
    return a0;
}

void Class_00444e40::Func_00444e40(float a0, float a1)
{
    Func_00444700();
    if (a1 > 0.0f) {
        *(float *)(m_108 + 60) = a0;
        *(float *)(m_108 + 64) = a1 * g_703ef0_f;
        return;
    }
    *(float *)(m_108 + 68) = a0;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

float Class_00444ec0::Func_00444ec0()
{
    return *(float *)(m_108 + 68);
}

void Class_00444ee0::Func_00444ee0(float a0)
{
    Func_00444700();
    *(float *)(m_108 + 12) = a0;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

float Class_00444f30::Func_00444f30()
{
    return *(float *)(m_108 + 12);
}

float Class_00444f50::Func_00444f50()
{
    return *(float *)(m_108 + 16);
}

float Class_00444f70::Func_00444f70()
{
    int v11;
    int v5;

    v5 = g_78bc20;
    v11 = ((Unk *)v5)->Func_004fa580(0);
    if (((Unk *)v11)->Func_00517cf0() || Bool((int)((m_4 & 0x400) != 0))) {
        return 0.0f;
    }
    return *(float *)(m_108 + 16);
}

void Class_00444fd0::Func_00444fd0(float a0)
{
    if (*(float *)(m_108 + 20) == a0) {
        return;
    }
    Func_00444700();
    *(float *)(m_108 + 20) = a0;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

float Class_00445030::Func_00445030()
{
    return *(float *)(m_108 + 24);
}

void Class_00445050::Func_00445050(float a0)
{
    Func_00444700();
    *(float *)(m_108 + 28) = a0;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

int Class_004450a0::Func_004450a0()
{
    m_8 = 0.0f;
    m_4 = 0.0f;
    m_0 = 0.0f;
    return (int)this;
}

float Class_004450d0::Func_004450d0()
{
    return *(float *)(m_108 + 28);
}

void Class_00421eb0::Func_004450f0(float a0)
{
    m_f8 = a0;
}

float Class_00445110::Func_00445110()
{
    return m_f8;
}

void EThoughtBubbleEntity::Func_004451e0(int a0)
{
    Func_00444700();
    *(S8 *)(m_108 + 72) = *(S8 *)a0;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

int Class_00445230::Func_00445230(int a0)
{
    *(S8 *)a0 = *(S8 *)(m_108 + 72);
    return a0;
}

void Class_00445260::Func_00445260(int a0)
{
    Func_00444700();
    *(int *)(m_108 + 108) = a0;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

int Class_004452b0::Func_004452b0()
{
    return *(int *)(m_108 + 108);
}

void Class_004452d0::Func_004452d0(int a0)
{
    Func_00444700();
    *(int *)(m_108 + 112) = a0;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

int Class_00445320::Func_00445320()
{
    return *(int *)(m_108 + 112);
}

void Class_00445340::Func_00445340(int a0)
{
    m_fc = a0;
}

int Class_00445360::Func_00445360()
{
    return m_fc;
}

void Class_00445380::Func_00445380(int a0)
{
    m_100 = a0;
}

int Class_004453a0::Func_004453a0()
{
    return m_100;
}

void Class_004453c0::Func_004453c0(int a0)
{
    int v5;

    Func_00444700();
    v5 = m_108 + 128;
    memcpy((void *)v5, (void *)a0, 64);
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

int Class_00445420::Func_00445420(int a0)
{
    *(S64 *)a0 = *(S64 *)(m_108 + 128);
    return a0;
}

void Class_00445450::Func_00445450(float a0)
{
    Func_00444700();
    *(float *)(m_108 + 80) = a0;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

float Class_004454a0::Func_004454a0()
{
    return *(float *)(m_108 + 80);
}

void Class_004454c0::Func_004454c0(int a0)
{
    Func_00444700();
    *(S12 *)(m_108 + 84) = *(S12 *)a0;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

int Class_00445520::Func_00445520(int a0)
{
    *(S12 *)a0 = *(S12 *)(m_108 + 84);
    return a0;
}

void Class_00445550::Func_00445550(int a0)
{
    Func_00444700();
    *(S12 *)(m_108 + 96) = *(S12 *)a0;
    ((Bits8<0, 1> *)&*(unsigned char *)(m_108 + 192))->v = 1;
}

int Class_004455b0::Func_004455b0(int a0)
{
    *(S12 *)a0 = *(S12 *)(m_108 + 96);
    return a0;
}

int EMeshEntity::Func_004455e0(int a0)
{
    int v11;
    S12 v5;

    v11 = ((Unk *)m_a8)->Func_00438390();
    ((Unk *)v11)->Func_004137f0(a0, (int)this + 64);
    return a0;
}

void EMeshEntity::Func_00445620(int a0, int a1)
{
    int v26;
    float v21;
    S12 v11;
    S12 v5;

    ((Unk *)m_10)->Func_004671b0(((Unk *)a0)->Func_00401e80((int)&v5, m_d8), a1);
    *(S12 *)((int)this + 76) = *(S12 *)a0;
    v21 = g_703ec4_f * g_703ec4_f;
    if (((Unk *)a0)->Func_00422a10() > v21) {
        v26 = m_a8;
        ((Unk *)v26)->Func_00439f10();
    }
}

int Class_00445950::Func_00445950(int a0)
{
    S16 v5;

    (int)memmove((void *)(*(int *)(a0 + 4) * 12 + *(int *)a0), (const void *)m_0, m_4 * 12);
    *(int *)(a0 + 4) = *(int *)(a0 + 4) + m_4;
    return ((Unk *)(a0 + 8))->Func_00411070(*(int *)(a0 + 4) * 12);
}

int Class_00445a00::Func_00445a00(int a0)
{
    float v28;
    float v26;
    float v21;
    float v11;
    S12 v5;

    v11 = m_8 * m_8 + m_0 * m_0;
    __asm { fld v11
    fsqrt
    fstp v11 }
    v21 = v11;
    v28 = Func_0042e260(-m_0, -m_8);
    v26 = m_4;
    *(float *)a0 = v21;
    *(float *)(a0 + 4) = v28;
    *(float *)(a0 + 8) = v26;
    return a0;
}

int Class_00445a80::Func_00445a80()
{
    return (int)this;
}

int Class_00445a90::Func_00445a90(float a0, float a1, float a2, float a3)
{
    m_0 = a0;
    m_4 = a1;
    m_8 = a2;
    m_c = a3;
    return (int)this;
}

void Class_00445ad0::Func_00445ad0(int a0, int a1, int a2)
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

    v21 = m_0;
    v11 = m_4;
    v5 = m_8;
    *(float *)a0 = v21;
    *(float *)(a0 + 4) = v11;
    *(float *)(a0 + 8) = v5;
    v39 = m_10;
    v28 = m_14;
    v26 = m_18;
    *(float *)a1 = v39;
    *(float *)(a1 + 4) = v28;
    *(float *)(a1 + 8) = v26;
    v70 = m_20;
    v59 = m_24;
    v45 = m_28;
    *(float *)a2 = v70;
    *(float *)(a2 + 4) = v59;
    *(float *)(a2 + 8) = v45;
}

int Class_00445b80::Func_00445b80(int a0)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = -m_0;
    v21 = -m_4;
    v11 = -m_8;
    v5 = m_c;
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

int Class_00445be0::Func_00445be0(int a0, int a1, int a2)
{
    int v11;
    int v5;

    v11 = 3;
    v5 = (int)this;
    while ((v11 = v11 - 1) >= 0) {
        *(float *)(v5 + 8) = 0.0f;
        *(float *)(v5 + 4) = 0.0f;
        *(float *)v5 = 0.0f;
        v5 = v5 + 12;
    }
    m_0 = *(S12 *)a0;
    *(S12 *)((int)this + 12) = *(S12 *)a1;
    *(S12 *)((int)this + 24) = *(S12 *)a2;
    return (int)this;
}

int Class_00445c80::Func_00445c80(int a0, int a1)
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

    v26 = KD(*(float *)a1) - m_0;
    *(int *)&v26 = *(int *)&v26 & 0x7fffffff;
    v28 = v26;
    v39 = KD(*(float *)a1) - m_c;
    *(int *)&v39 = *(int *)&v39 & 0x7fffffff;
    v5 = v28 > v39 ? m_0 : m_c;
    v45 = KD(*(float *)(a1 + 4)) - m_4;
    *(int *)&v45 = *(int *)&v45 & 0x7fffffff;
    v59 = v45;
    v70 = KD(*(float *)(a1 + 4)) - m_10;
    *(int *)&v70 = *(int *)&v70 & 0x7fffffff;
    v11 = v59 > v70 ? m_4 : m_10;
    v83 = KD(*(float *)(a1 + 8)) - m_8;
    *(int *)&v83 = *(int *)&v83 & 0x7fffffff;
    v91 = v83;
    v92 = KD(*(float *)(a1 + 8)) - m_14;
    *(int *)&v92 = *(int *)&v92 & 0x7fffffff;
    v21 = v91 > v92 ? m_8 : m_14;
    *(float *)a0 = v5;
    *(float *)(a0 + 4) = v11;
    *(float *)(a0 + 8) = v21;
    return a0;
}

void Class_00445de0::Func_00445de0(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = m_10;
    v21 = v26 + 148;
    v11 = a0 >> 5;
    v5 = 1 << (a0 & 31);
    ((int *)v21)[v11] = ((int *)v21)[v11] | v5;
}

void Class_00445e40::Func_00445e40(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = m_10;
    v21 = v26 + 148;
    v11 = a0 >> 5;
    v5 = 1 << (a0 & 31);
    ((int *)v21)[v11] = ~v5 & ((int *)v21)[v11];
}

bool EMeshEntity::Func_00445ea0(int a0, int a1, int a2)
{
    return false;
}

bool EMeshEntity::Func_00445eb0(int a0)
{
    return false;
}

void EMeshEntity::Func_00445ec0(int a0)
{
    int v5;

    v5 = m_10 + 16;
    memcpy((void *)a0, (void *)v5, 64);
}

int EMeshEntity::Func_00445ef0(int a0)
{
    int v5;

    v5 = m_a8;
    ((Unk *)v5)->Func_00438900(a0);
    return a0;
}

bool EMeshEntity::Func_00445f20(int a0)
{
    return true;
}

bool EMeshEntity::Func_00445f30()
{
    return true;
}

void Class_00445f40::Func_00445f40(int a0)
{
    int v5;

    Func_00494c10();
    v5 = (int)this + 32;
    *(float *)v5 = *(float *)a0;
    *(float *)(v5 + 4) = *(float *)(a0 + 4);
    *(float *)(v5 + 8) = *(float *)(a0 + 8);
    *(float *)(v5 + 12) = *(float *)(a0 + 12);
    ((Bits8<1, 1> *)&m_f)->v = 1;
}

int Class_00445ff0::Func_00445ff0()
{
    int v11;
    int v5;

    m_cce4 = 0;
    m_cce8 = 0;
    v11 = (int)_aligned_malloc(48, 16);
    m_0 = v11 != 0 ? ((Unk *)v11)->Func_004540c0("Mesh Fragments", 0xccc, 0, 7) : 0;
    v5 = 0;
    for (; v5 < 4; v5 = v5 + 1) {
        ((int *)((int)this + 0xccc4))[v5] = 0;
        ((int *)((int)this + 0xccd4))[v5] = 0;
    }
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067fa50(3, 0x4000);
    Func_00447420();
    return (int)this;
}

void Class_004460c0::Func_004460c0()
{
    delete (D_00454190 *)m_0;
    m_0 = -0x21524111;
    if (m_cce4 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006833e0(m_cce4);
        m_cce4 = 0;
    }
    if (m_cce8 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006833e0(m_cce8);
        m_cce8 = 0;
    }
}

void Class_00446180::Func_00446180(unsigned char a0)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (!*(unsigned char *)(g_78bc20 + 0x9584)) {
        return;
    }
    v26 = *(int *)(g_78bc20 + 0x1ac);
    v28 = *(int *)(v26 + 24);
    if (a0) {
        ((Unk *)v26)->Func_00454600(0, 1);
    } else {
        ((Unk *)v26)->Func_00454800(1);
    }
    v21 = *(int *)(v26 + 24);
    v11 = *(int *)(v26 + 20);
    v5 = *(int *)(m_0 + 24);
    v39 = 0;
    for (; v39 < *(int *)(m_0 + 20); v39 = v39 + 1) {
        if (Bool((int)(*(int *)(v5 + v39 * 116 + 12) != 0))) {
            v45 = (*(int *)(v5 + v39 * 116 + 16) - v28) / 172;
            *(int *)(v5 + v39 * 116 + 16) = v45 * 172 + v21;
        }
    }
}

int Class_00446270::Func_00446270()
{
    int v11;
    int v5;

    v11 = ((Unk *)m_0)->Func_00454220();
    v5 = ((Unk *)m_0)->Func_00454490(v11);
    return v5;
}

int Class_004462a0::Func_004462a0(int a0)
{
    return ((Unk *)m_0)->Func_004543f0(a0);
}

void Class_004462c0::Func_004462c0(int a0)
{
    int v5;

    v5 = *(int *)(*(int *)(a0 + 20) + 56);
    *(int *)(a0 + 28) = *(int *)(g_78bc20 + 0x190);
    ((int *)(int)&((S13104 *)((int)this + 4))[v5])[((int *)((int)this + 0xccc4))[v5]] = *(int *)(a0 + 12);
    ((int *)((int)this + 0xccc4))[v5] = ((int *)((int)this + 0xccc4))[v5] + 1;
}

void Class_00446330::Func_00446330()
{
    int v5;

    v5 = 0;
    for (; v5 < 4; v5 = v5 + 1) {
        ((int *)((int)this + 0xccd4))[v5] = ((int *)((int)this + 0xccc4))[v5];
        ((int *)((int)this + 0xccc4))[v5] = 0;
    }
}

void Class_00446390::Func_00446390(float a0)
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 4; v5 = v5 + 1) {
        if (((int *)((int)this + 0xccc4))[v5] == 0) {
            continue;
        }
        v11 = 0;
        for (; v11 < ((int *)((int)this + 0xccc4))[v5]; v11 = v11 + 1) {
            ((Unk *)K(((Unk *)m_0)->Func_00454490(((int *)(int)&((S13104 *)((int)this + 4))[v5])[v11])))->Func_00448c90(a0);
        }
        ((Unk *)m_0)->Func_004544c0((int)&((S13104 *)((int)this + 4))[v5], ((int *)((int)this + 0xccc4))[v5], (int)&Func_00454000);
    }
}

int Class_00446460::Func_00446460(int a0)
{
    int v21;
    int v11;
    unsigned char v5;

    ((Unk *)&v5)->Func_00680f80("Draw Default Fragments", (int)&g_7836d0_c);
    *(int *)(g_78bc20 + 0x230) = a0;
    v11 = 0;
    for (; v11 < ((int *)((int)this + 0xccc4))[a0]; v11 = v11 + 1) {
        v21 = ((Unk *)m_0)->Func_00454490(((int *)(int)&((S13104 *)((int)this + 4))[a0])[v11]);
        ((Unk *)v21)->Func_0044a170();
    }
    return ((Unk *)&v5)->Func_00680f90();
}

int Class_004464f0::Func_004464f0(int a0)
{
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    ((Unk *)&v11)->Func_00680f80("Draw Opaque Fragments", (int)&g_7836d0_c);
    *(int *)(g_78bc20 + 0x230) = a0;
    v5 = 0;
    v5 = 0;
    for (; v5 < ((int *)((int)this + 0xccc4))[a0]; v5 = v5 + 1) {
        v21 = ((Unk *)m_0)->Func_00454490(((int *)(int)&((S13104 *)((int)this + 4))[a0])[v5]);
        if ((*(int *)(v21 + 112) & 8)) {
            break;
        }
        ((Unk *)v21)->Func_0044a170();
    }
    v26 = v5;
    ((Unk *)&v11)->Func_00680f90();
    return v26;
}

int Class_004465a0::Func_004465a0(int a0, int a1, int a2, int a3, int a4, int a5, int a6)
{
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
    int v28;
    int v26;
    unsigned char v21;
    int v11;
    int v5;

    ((Unk *)&v21)->Func_00680f80("Draw Transparent Fragments", (int)&g_7836d0_c);
    *(int *)(g_78bc20 + 0x230) = a0;
    v28 = *(int *)(*(int *)(g_78bc20 + 0x1b4) + 8);
    if (v28 != 0) {
        v39 = *(int *)(*(int *)(g_78bc20 + 0x1b4) + 4);
        v45 = *(int *)(g_78bc20 + 0x1b4);
        v59 = *(int *)v45;
        *(int *)a4 = ((Unk *)v59)->Func_00454830(((int *)v39)[*(int *)a3]);
        if (*(int *)a5 == -1 && Bool((int)((*(int *)(*(int *)(*(int *)a4 + 4) + 0x120) & 0x400000) != 0))) {
            *(int *)a5 = *(int *)a3;
        } else {
            if (*(int *)a6 == -1 && Bool((int)((*(int *)(*(int *)(*(int *)a4 + 4) + 0x120) & 0x40000) != 0))) {
                *(int *)a6 = *(int *)a3;
            }
        }
    }
    v5 = 0;
    v11 = 0;
    v70 = *(int *)(g_78bc20 + 0x1d8);
    v83 = *(int *)(*(int *)v70 + 16);
    if (v83 > 0) {
        v5 = ((Unk *)*(int *)(g_78bc20 + 0x1d8))->Func_0042fae0(0);
    }
    while (*(int *)a2 != 0 || *(int *)a4 != 0 || v5 != 0) {
        v26 = -1;
        if (*(int *)a2 != 0) {
            if (*(int *)a4 != 0 && *(float *)(*(int *)a4 + 16) > *(float *)(*(int *)a2 + 56)) {
                if (v5 != 0 && *(float *)(v5 + 80) > *(float *)(*(int *)a2 + 56)) {
                    v26 = 2;
                } else {
                    v26 = 1;
                }
            } else {
                if (v5 != 0 && *(float *)(v5 + 80) > *(float *)(*(int *)a2 + 56)) {
                    v26 = 2;
                } else {
                    v26 = 0;
                }
            }
        } else {
            if (*(int *)a4 != 0) {
                if (v5 != 0) {
                    if (*(float *)(v5 + 80) > *(float *)(*(int *)a4 + 16)) {
                        v26 = 2;
                    } else {
                        v26 = 1;
                    }
                } else {
                    v26 = 1;
                }
            } else {
                if (v5 != 0) {
                    v26 = 2;
                }
            }
        }
        if (v26 == 0) {
            ((Unk *)*(int *)a2)->Func_0044a170();
            *(int *)a1 = *(int *)a1 + 1;
            v91 = ((int *)((int)this + 0xccc4))[a0];
            if (*(int *)a1 < v91) {
                *(int *)a2 = Func_004472c0(a0, *(int *)a1);
            } else {
                *(int *)a2 = 0;
            }
        } else {
            if (v26 == 1) {
                if (!Bool((int)((*(int *)(*(int *)(*(int *)a4 + 4) + 0x120) & 0x100000) != 0)) && !Bool((int)((*(int *)(*(int *)(*(int *)a4 + 4) + 0x120) & 0x400000) != 0)) && !Bool((int)((*(int *)(*(int *)(*(int *)a4 + 4) + 0x120) & 0x40000) != 0))) {
                    ((Unk *)*(int *)(g_78bc20 + 0x1b4))->Func_004aee00(*(int *)a3);
                }
                *(int *)a3 = *(int *)a3 + 1;
                v92 = *(int *)(*(int *)(g_78bc20 + 0x1b4) + 8);
                if (*(int *)a3 < v92) {
                    v93 = *(int *)(*(int *)(g_78bc20 + 0x1b4) + 4);
                    v94 = *(int *)(g_78bc20 + 0x1b4);
                    v113 = *(int *)v94;
                    *(int *)a4 = ((Unk *)v113)->Func_00454830(((int *)v93)[*(int *)a3]);
                    if (*(int *)a5 == -1 && Bool((int)((*(int *)(*(int *)(*(int *)a4 + 4) + 0x120) & 0x400000) != 0))) {
                        *(int *)a5 = *(int *)a3;
                    } else {
                        if (*(int *)a6 == -1 && Bool((int)((*(int *)(*(int *)(*(int *)a4 + 4) + 0x120) & 0x40000) != 0))) {
                            *(int *)a6 = *(int *)a3;
                        }
                    }
                } else {
                    *(int *)a4 = 0;
                }
            } else {
                if (v26 == 2) {
                    ((Unk *)*(int *)(g_78bc20 + 0x1d8))->Func_0042fa50(v5);
                    v117 = *(int *)(g_78bc20 + 0x1d8);
                    v153 = *(int *)(*(int *)v117 + 16);
                    if (v11 < v153) {
                        v11 = v11 + 1;
                        v5 = ((Unk *)*(int *)(g_78bc20 + 0x1d8))->Func_0042fae0(v11);
                    } else {
                        v5 = 0;
                    }
                }
            }
        }
    }
    return ((Unk *)&v21)->Func_00680f90();
}

int Class_00446b30::Func_00446b30(int a0, int a1)
{
    int v21;
    int v11;
    unsigned char v5;

    ((Unk *)&v5)->Func_00680f80("Draw Glare Fragments", (int)&g_7836d0_c);
    *(int *)(g_78bc20 + 0x230) = a0;
    *(int *)(g_78bc20 + 0x22c) = a1;
    v11 = 0;
    for (; v11 < ((int *)((int)this + 0xccc4))[a0]; v11 = v11 + 1) {
        v21 = ((Unk *)m_0)->Func_00454490(((int *)(int)&((S13104 *)((int)this + 4))[a0])[v11]);
        if (((Unk *)v21)->Func_0044da50() == 0.0f || v21 == *(int *)(g_78bc20 + 0x8494)) {
            continue;
        }
        if ((*(int *)(v21 + 112) & 32)) {
            continue;
        }
        ((Unk *)v21)->Func_0044a170();
    }
    *(int *)(g_78bc20 + 0x22c) = -1;
    return ((Unk *)&v5)->Func_00680f90();
}

int Class_00446c10::Func_00446c10(int a0)
{
    int v28;
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    ((Unk *)&v5)->Func_00680f80("Draw Distortion Fragments", (int)&g_7836d0_c);
    *(int *)(g_78bc20 + 0x230) = a0;
    v11 = 0;
    for (; v11 < ((int *)((int)this + 0xccc4))[a0]; v11 = v11 + 1) {
        v21 = ((Unk *)m_0)->Func_00454490(((int *)(int)&((S13104 *)((int)this + 4))[a0])[v11]);
        if (Bool((int)((*(int *)(*(int *)(v21 + 16) + 168) & 0x10000) != 0))) {
            ((Unk *)v21)->Func_0044cfd0(1, 5, 1);
            ((Unk *)v21)->Func_0044cfd0(2, 5, 1);
        }
    }
    v26 = 0;
    for (; v26 < ((int *)((int)this + 0xccc4))[a0]; v26 = v26 + 1) {
        v28 = ((Unk *)m_0)->Func_00454490(((int *)(int)&((S13104 *)((int)this + 4))[a0])[v26]);
        if (Bool((int)((*(int *)(*(int *)(v28 + 16) + 168) & 0x10000) != 0))) {
            ((Unk *)v28)->Func_0044cfd0(0, 5, 2);
            ((Unk *)v28)->Func_0044cfd0(3, 5, 2);
        }
    }
    return ((Unk *)&v5)->Func_00680f90();
}

int Class_00446d60::Func_00446d60(int a0)
{
    int v21;
    int v11;
    unsigned char v5;

    ((Unk *)&v5)->Func_00680f80("Draw Z-buffer Fragments", (int)&g_7836d0_c);
    *(int *)(g_78bc20 + 0x230) = a0;
    v11 = 0;
    for (; v11 < ((int *)((int)this + 0xccc4))[a0]; v11 = v11 + 1) {
        v21 = ((Unk *)m_0)->Func_00454490(((int *)(int)&((S13104 *)((int)this + 4))[a0])[v11]);
        if ((*(int *)(v21 + 112) & 8)) {
            break;
        }
        ((Unk *)v21)->Func_0044c040();
    }
    return ((Unk *)&v5)->Func_00680f90();
}

int Class_00446e00::Func_00446e00(int a0)
{
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    ((Unk *)&v11)->Func_00680f80("Draw Entity Default", (int)&g_7836d0_c);
    v28 = *(int *)(a0 + 168);
    v5 = v28 + 60;
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)*(int *)v5 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        v26 = ((int *)*(int *)(v5 + 8))[v21];
        *(int *)(v26 + 24) = a0;
        if (*(int *)(v26 + 28) == *(int *)(g_78bc20 + 0x190)) {
            ((Unk *)v26)->Func_0044a170();
        }
    }
    return ((Unk *)&v11)->Func_00680f90();
}

int Class_00446ea0::Func_00446ea0(int a0)
{
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    ((Unk *)&v11)->Func_00680f80("Draw Entity Basic", (int)&g_7836d0_c);
    v28 = *(int *)(a0 + 168);
    v5 = v28 + 60;
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)*(int *)v5 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        v26 = ((int *)*(int *)(v5 + 8))[v21];
        *(int *)(v26 + 24) = a0;
        if (*(int *)(v26 + 28) == *(int *)(g_78bc20 + 0x190)) {
            ((Unk *)v26)->Func_0044d550(0, 0);
        }
    }
    return ((Unk *)&v11)->Func_00680f90();
}

int Class_00446f40::Func_00446f40(int a0, int a1, int a2, unsigned char a3)
{
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    ((Unk *)&v11)->Func_00680f80("Draw Entity Constant Color", (int)&g_7836d0_c);
    v28 = *(int *)(a0 + 168);
    v5 = v28 + 60;
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)*(int *)v5 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        v26 = ((int *)*(int *)(v5 + 8))[v21];
        if (a3 && ((Unk *)v26)->Func_0044d8f0()) {
            continue;
        }
        if (*(int *)(v26 + 28) == *(int *)(g_78bc20 + 0x190)) {
            *(int *)(v26 + 24) = a0;
            ((Unk *)v26)->Func_0044bb70(a1, a2);
        }
    }
    return ((Unk *)&v11)->Func_00680f90();
}

int Class_00447000::Func_00447000(int a0)
{
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    ((Unk *)&v11)->Func_00680f80("Draw Entity Z Only", (int)&g_7836d0_c);
    v28 = *(int *)(a0 + 168);
    v5 = v28 + 60;
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)*(int *)v5 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        v26 = ((int *)*(int *)(v5 + 8))[v21];
        if (*(int *)(v26 + 28) == *(int *)(g_78bc20 + 0x190)) {
            *(int *)(v26 + 24) = a0;
            ((Unk *)v26)->Func_0044c040();
        }
    }
    return ((Unk *)&v11)->Func_00680f90();
}

int Class_004470a0::Func_004470a0(int a0, int a1, unsigned char a2)
{
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    ((Unk *)&v11)->Func_00680f80("Draw Entity Stencil Only", (int)&g_7836d0_c);
    v28 = *(int *)(a0 + 168);
    v5 = v28 + 60;
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)*(int *)v5 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        v26 = ((int *)*(int *)(v5 + 8))[v21];
        if (a2 && ((Unk *)v26)->Func_0044d8f0()) {
            continue;
        }
        if (*(int *)(v26 + 28) == *(int *)(g_78bc20 + 0x190)) {
            *(int *)(v26 + 24) = a0;
            ((Unk *)v26)->Func_0044c500(a1);
        }
    }
    return ((Unk *)&v11)->Func_00680f90();
}

int Class_00447160::Func_00447160(int a0, int a1, int a2, unsigned char a3)
{
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    ((Unk *)&v11)->Func_00680f80("Draw Entity Distortion", (int)&g_7836d0_c);
    v28 = *(int *)(a0 + 168);
    v5 = v28 + 60;
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)*(int *)v5 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        v26 = ((int *)*(int *)(v5 + 8))[v21];
        if (*(int *)(v26 + 28) == *(int *)(g_78bc20 + 0x190)) {
            *(int *)(v26 + 24) = a0;
            ((Unk *)v26)->Func_0044cfd0(a1, a2, a3);
        }
    }
    return ((Unk *)&v11)->Func_00680f90();
}

int Class_00447210::Func_00447210(int a0)
{
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    ((Unk *)&v11)->Func_00680f80("Draw Entity Coyote", (int)&g_7836d0_c);
    v28 = *(int *)(a0 + 168);
    v5 = v28 + 60;
    v21 = 0;
    for (; (unsigned int)v21 < ((unsigned int)*(int *)v5 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        v26 = ((int *)*(int *)(v5 + 8))[v21];
        if (*(int *)(v26 + 28) == *(int *)(g_78bc20 + 0x190) && !((Unk *)v26)->Func_0044d9c0()) {
            *(int *)(v26 + 24) = a0;
            ((Unk *)v26)->Func_0044d540();
        }
    }
    return ((Unk *)&v11)->Func_00680f90();
}

int Class_004465a0::Func_004472c0(int a0, int a1)
{
    int v5;

    v5 = ((int *)(int)&((S13104 *)((int)this + 4))[a0])[a1];
    return ((Unk *)m_0)->Func_00454490(v5);
}

int Class_00447300::Func_00447300(int a0)
{
    int v11;
    int v5;

    if (a0 == -1) {
        v5 = 0;
        v11 = 0;
        for (; v11 < 4; v11 = v11 + 1) {
            v5 = v5 + ((int *)((int)this + 0xccd4))[v11];
        }
        return v5;
    }
    return ((int *)((int)this + 0xccd4))[a0];
}

void Class_00447360::Func_00447360()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 4; v5 = v5 + 1) {
        v11 = 0;
        for (; v11 < ((int *)((int)this + 0xccc4))[v5]; v11 = v11 + 1) {
            v21 = ((Unk *)m_0)->Func_00454490(((int *)(int)&((S13104 *)((int)this + 4))[v5])[v11]);
            if (*(int *)(v21 + 24) != 0) {
                v26 = *(int *)(v21 + 24);
                if (K(0)) {
                    *(int *)(v26 + 8) = *(int *)(v26 + 8) | 8;
                } else {
                    *(int *)(v26 + 8) = ~K(8) & *(int *)(v26 + 8);
                }
            }
        }
    }
}

int Class_00445ff0::Func_00447420()
{
    int v21;
    int v11;
    int v5;

    if (m_cce4 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006833e0(m_cce4);
        m_cce4 = 0;
    }
    if (m_cce8 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006833e0(m_cce8);
        m_cce8 = 0;
    }
    m_cce4 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00682f90(15, 0x2000, 0, "Dummy Blend");
    v11 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00683160(m_cce4, 0x2000, 0, 0);
    Func_006ed06e(v11, 0, 0x30000);  // msvcr90.dll!memset
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006831a0(m_cce4);
    m_cce8 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00682f90(13, 0x2000, 0, "Dummy HWSkin");
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00683160(m_cce8, 0x2000, 0, 0);
    v21 = 0;
    for (; v21 < 0x2000; v21 = v21 + 1) {
        *(int *)(v5 + v21 * 8) = 0;
        *(float *)(v5 + v21 * 8 + 4) = 1.0f;
    }
    return ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006831a0(m_cce8);
}

int Class_004475b0::Func_004475b0()
{
    S8 v5;

    m_0 = (int)&g_7035fc_c;
    m_4 = 0;
    m_8 = 0;
    m_0 = (int)&g_7048a0_c;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = -1;
    m_20 = 0;
    m_24 = 0;
    *(S16 *)((int)this + 40) = g_791508_v4;
    m_38 = 0.0f;
    m_3c = 1.0f;
    m_40 = 0;
    m_44 = 0;
    m_48 = 0;
    ((Unk *)((int)this + 76))->Func_00413970();
    m_64 = 0;
    m_68 = 0;
    m_6c = 0;
    m_70 = 0;
    return (int)this;
}

int EMeshFrag::Func_004476b0(int a0)
{
    Func_004476e0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_00447840::Func_00447840(int a0)
{
    int v11;
    int v5;

    m_10 = a0;
    *(S16 *)((int)this + 40) = *(S16 *)(a0 + 92);
    if ((*(int *)(a0 + 164) & 1) && (*(unsigned char *)(*(int *)(a0 + 160) + 4) & 2)) {
        m_20 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00682f90(3, *(unsigned short *)(a0 + 32), 2, "Dynamic Geometry Stream");
        v5 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00683160(m_20, *(unsigned short *)(a0 + 32), 0, 0);
        if (*(int *)(m_10 + 160) != 0) {
            Func_006ed156(v5, *(int *)(*(int *)(m_10 + 160) + 44), *(unsigned short *)(m_10 + 32) * 24);  // msvcr90.dll!memcpy
        }
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006831a0(m_20);
    }
    if ((*(int *)(a0 + 164) & 8)) {
        v11 = Func_00406bb0(32);
        m_64 = v11 != 0 ? ((Unk *)v11)->Func_00453ec0() : 0;
        *(S24 *)m_64 = *(S24 *)(a0 + 116);
        Func_00452a80();
        if (*(unsigned char *)(*(int *)(g_78bc20 + 0x194) + 0x304)) {
            if (m_20 == 0) {
                m_20 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00682f90(3, *(unsigned short *)(a0 + 32), 2, "Dynamic Geometry Stream");
            }
            m_24 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00682f90(14, *(unsigned short *)(a0 + 32), 2, "Dynamic Geometry Stream");
        }
    }
    m_70 = *(int *)(a0 + 164);
    return (int)this;
}

int Class_00447840::Func_00447a40(int a0)
{
    Func_00447840(*(int *)(a0 + 16));
    m_8 = a0;
    return (int)this;
}

void EMeshFrag::Func_00447a70()
{
    if (m_8 == 0) {
        m_6c = 0;
    }
}

bool Class_00447840::Func_00447a90(int a0, int a1, int a2, int a3)
{
    int v5;

    v5 = ((Unk *)*(int *)(g_78bc20 + 0x1ac))->Func_004559a0();
    if (v5 == 0) {
        return false;
    }
    *(int *)(v5 + 4) = *(int *)(m_14 + 24);
    if (!((Unk *)v5)->Func_004578e0(a0, a1, a2, a3)) {
        return false;
    }
    Func_00447840(v5);
    return true;
}

void Class_00447b00::Func_00447b00(int a0, int a1, unsigned char a2)
{
    int v5;

    if (a1 != 0) {
        if ((m_6c != 0 ? m_6c : *(int *)(m_10 + 40)) != a1) {
            return;
        }
    }
    if (a0 != 0) {
        v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b40(a0);
    } else {
        v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b40(*(int *)(m_10 + 40));
    }
    if (v5 == 0) {
        return;
    }
    if (!a2) {
        if (((Unk *)v5)->Func_00428b50()) {
            *(int *)(m_10 + 168) = *(int *)(m_10 + 168) | 1;
        } else {
            *(int *)(m_10 + 168) = *(int *)(m_10 + 168) & -2;
        }
    }
    if (((Unk *)v5)->Func_00428b80()) {
        *(int *)(m_10 + 168) = *(int *)(m_10 + 168) | 0x400;
    } else {
        *(int *)(m_10 + 168) = *(int *)(m_10 + 168) & -0x401;
    }
    if (*(int *)(v5 + 12) != 0) {
        *(unsigned short *)(m_10 + 38) = ((Unk *)g_78bc20)->Func_0050e6c0(*(int *)(v5 + 12));
        if (*(short *)(m_10 + 38) != -1) {
            ((Unk *)g_78bc20)->Func_0050e750(*(short *)(m_10 + 38), ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(a0, 0));
        }
    }
    m_6c = a0;
}

int Class_00447c90::Func_00447c90()
{
    if (m_68 != 0) {
        return *(int *)(m_68 + 20);
    } else {
        return 8;
    }
}

void Class_00447cc0::Func_00447cc0(int a0, float a1, int a2)
{
    int v21;
    int v11;
    int v5;

    if (a0 != 8 && m_68 == 0) {
        v11 = (int)_aligned_malloc(28, 16);
        m_68 = v11 != 0 ? ((Unk *)v11)->Func_00429590() : 0;
        v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b40(m_6c != 0 ? m_6c : *(int *)(m_10 + 40));
        if (v5 != 0 && *(int *)(v5 + 16) != 0) {
            *(S28 *)m_68 = *(S28 *)*(int *)(v5 + 16);
        }
    } else {
        if (a0 == 8) {
            if (m_68 != 0) {
                v21 = m_68;
                _aligned_free((void *)v21);
                m_68 = 0;
            }
            return;
        }
    }
    *(int *)(m_68 + 20) = a0;
    *(float *)(m_68 + 12) = a1;
    switch (a0) {
    case 0:
    case 1:
    case 3:
    case 4:
    case 5:
        *(float *)(m_68 + 4) = 0.0f;
        *(unsigned char *)(m_68 + 24) = 1;
        return;
    case 2:
        *(float *)(m_68 + 4) = 0.0f;
        if (a2 >= 0 && a2 < *(int *)m_68) {
            *(float *)(m_68 + 8) = (float)a2;
        } else {
            if (a2 < *(int *)m_68) {
                *(float *)(m_68 + 8) = (float)(*(int *)m_68 - 1);
            }
        }
        *(unsigned char *)(m_68 + 24) = 1;
        return;
    case 6:
        *(float *)(m_68 + 4) = (float)(*(int *)m_68 - 1);
        *(unsigned char *)(m_68 + 24) = 0;
    }
}

int Class_00448810::Func_00448810()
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

void Class_0044bb70::Func_0044bb70(int a0, int a1)
{
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    S24 v113;
    S12 v94;
    int v93;
    int v92;
    float v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    S12 v26;
    S24 v21;
    int v11;
    int v5;

    v28 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v28;
    if (*(unsigned char *)(m_10 + 89) && *(unsigned char *)(m_10 + 89) != ((Unk *)m_14)->Func_00437a70(((Unk *)g_78bc20)->Func_0050e570())) {
        return;
    }
    ((Bits8<2, 1> *)&g_783a2d_b)->v = Func_0044d9f0();
    g_783788 = ((Bits8<2, 1> *)&g_783a2d_b)->v ? ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_6c != 0 ? m_6c : *(int *)(m_10 + 40), m_68) : 0;
    ((Unk *)&g_7837ac_c)->Func_004021c0();
    g_7837b0 = 2;
    g_7837c8_b = 1;
    g_7837c9_b = 0;
    if (a1 == 1) {
        g_7837c8_b = 0;
    } else {
        if (a1 == 2) {
            g_7837d0_b = 1;
        }
    }
    g_7837c4 = 1;
    if (((Bits8<2, 1> *)&g_783a2d_b)->v) {
        g_7837d4 = 7;
        g_7837d8_b = *(unsigned char *)(v11 + 0x15e);
    }
    if (m_64 != 0) {
        v45 = *(int *)(m_64 + 24);
    } else {
        v45 = 0;
    }
    v39 = g_78bc20;
    *(int *)(v39 + 0x23c) = v45;
    v70 = Func_0044efc0(0);
    v59 = g_78bc20;
    *(int *)(v59 + 0x238) = v70;
    v91 = *(float *)(m_10 + 148);
    v83 = g_78bc20;
    *(float *)(v83 + 0x330) = v91;
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067e840((int)&g_7837ac_c);
    v92 = ((Unk *)m_14)->Func_00438390();
    memcpy((void *)&g_7836f0_c, (void *)v92, 64);
    v93 = ((Unk *)m_14)->Func_004385e0();
    memcpy((void *)&g_783730_c, (void *)v93, 64);
    if ((*(int *)(m_10 + 168) & 0x180)) {
        v117 = Func_0044d800((int)&v21);
        ((Unk *)((Unk *)(v117 + 12))->Func_00401dc0((int)&v94, v117))->Func_00401e80((int)&v26, 0.5f);
        Func_00452e20(*(S12 *)&v26);
    }
    v157 = g_78bc20;
    v153 = v157 + 0x240;
    memcpy((void *)v153, (void *)&g_7836f0_c, 64);
    v19 = g_78bc20;
    v8 = v19 + 0x280;
    memcpy((void *)v8, (void *)&g_783730_c, 64);
    v34 = g_78bc20;
    v24 = v34 + 0x2c0;
    memcpy((void *)v24, (void *)&g_783730_c, 64);
    ((Unk *)g_78bc20)->Func_00522780(a0, g_783788, 0);
    if (Func_0044ef20()) {
        ((Unk *)g_78bc20)->Func_00524950(*(unsigned short *)(*(int *)(m_10 + 156) + 12));
    }
    v5 = 0;
    g_7835cc_a[v5] = m_20 != 0 ? m_20 : *(int *)(m_10 + 8);
    v5 = v5 + 1;
    if (g_783788 != 0) {
        g_7835cc_a[v5] = *(int *)(m_10 + 16);
        v5 = v5 + 1;
    }
    if (Func_0044ef20() && !*(unsigned char *)(*(int *)(g_78bc20 + 0x194) + 0x304)) {
        g_7835cc_a[v5] = *(int *)(m_10 + 20);
        v5 = v5 + 1;
    }
    if ((*(int *)(m_10 + 164) & 1)) {
        Func_0044b5c0((int)&g_7835cc_a, (int)&v5);
    }
    if (g_783788 != 0) {
        Func_004524e0((int)&g_7835cc_a, v5, 0, 0, 0);
        return;
    }
    Func_004524e0((int)&g_7835cc_a, v5, 6, 0, 0);
}

void Class_0044bb70::Func_0044c040()
{
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    S24 v113;
    S12 v94;
    int v93;
    int v92;
    float v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    S12 v26;
    S24 v21;
    int v11;
    int v5;

    v28 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v28;
    if (*(unsigned char *)(m_10 + 89) && *(unsigned char *)(m_10 + 89) != ((Unk *)m_14)->Func_00437a70(((Unk *)g_78bc20)->Func_0050e570())) {
        return;
    }
    ((Bits8<2, 1> *)&g_783a2d_b)->v = Func_0044d9f0();
    g_783788 = ((Bits8<2, 1> *)&g_783a2d_b)->v ? ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_6c != 0 ? m_6c : *(int *)(m_10 + 40), m_68) : 0;
    ((Unk *)&g_7837ac_c)->Func_004021c0();
    g_7837b0 = 1;
    if ((*(int *)(m_10 + 168) & 16)) {
        g_7837c4 = 1;
    }
    if (((Bits8<2, 1> *)&g_783a2d_b)->v) {
        g_7837d4 = 7;
        g_7837d8_b = *(unsigned char *)(v11 + 0x15e);
    }
    if (m_64 != 0) {
        v45 = *(int *)(m_64 + 24);
    } else {
        v45 = 0;
    }
    v39 = g_78bc20;
    *(int *)(v39 + 0x23c) = v45;
    v70 = Func_0044efc0(0);
    v59 = g_78bc20;
    *(int *)(v59 + 0x238) = v70;
    v91 = *(float *)(m_10 + 148);
    v83 = g_78bc20;
    *(float *)(v83 + 0x330) = v91;
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067e840((int)&g_7837ac_c);
    v92 = ((Unk *)m_14)->Func_00438390();
    memcpy((void *)&g_7836f0_c, (void *)v92, 64);
    v93 = ((Unk *)m_14)->Func_004385e0();
    memcpy((void *)&g_783730_c, (void *)v93, 64);
    if ((*(int *)(m_10 + 168) & 0x180)) {
        v117 = Func_0044d800((int)&v21);
        ((Unk *)((Unk *)(v117 + 12))->Func_00401dc0((int)&v94, v117))->Func_00401e80((int)&v26, 0.5f);
        Func_00452e20(*(S12 *)&v26);
    }
    v157 = g_78bc20;
    v153 = v157 + 0x240;
    memcpy((void *)v153, (void *)&g_7836f0_c, 64);
    v19 = g_78bc20;
    v8 = v19 + 0x280;
    memcpy((void *)v8, (void *)&g_783730_c, 64);
    v34 = g_78bc20;
    v24 = v34 + 0x2c0;
    memcpy((void *)v24, (void *)&g_783730_c, 64);
    ((Unk *)g_78bc20)->Func_00522780((int)&g_791508_c, g_783788, 0);
    if (Func_0044ef20()) {
        ((Unk *)g_78bc20)->Func_00524950(*(unsigned short *)(*(int *)(m_10 + 156) + 12));
    }
    v5 = 0;
    g_7835f0_a[v5] = m_20 != 0 ? m_20 : *(int *)(m_10 + 8);
    v5 = v5 + 1;
    if (g_783788 != 0) {
        g_7835f0_a[v5] = *(int *)(m_10 + 16);
        v5 = v5 + 1;
    }
    if (Func_0044ef20() && !*(unsigned char *)(*(int *)(g_78bc20 + 0x194) + 0x304)) {
        g_7835f0_a[v5] = *(int *)(m_10 + 20);
        v5 = v5 + 1;
    }
    if ((*(int *)(m_10 + 164) & 1)) {
        Func_0044b5c0((int)&g_7835f0_a, (int)&v5);
    }
    if (g_783788 != 0) {
        Func_004524e0((int)&g_7835f0_a, v5, 0, 0, 0);
        return;
    }
    Func_004524e0((int)&g_7835f0_a, v5, 6, 0, 0);
}

void Class_0044bb70::Func_0044cac0(int a0)
{
    int v223;
    S24 v198;
    S12 v194;
    int v190;
    float v148;
    float v144;
    int v140;
    S24 v106;
    S12 v102;
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    S24 v19;
    S12 v8;
    int v157;
    int v153;
    float v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    S12 v70;
    S12 v59;
    S12 v45;
    S24 v39;
    S12 v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v83 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v83;
    if (*(unsigned char *)(m_10 + 89) && *(unsigned char *)(m_10 + 89) != ((Unk *)m_14)->Func_00437a70(((Unk *)g_78bc20)->Func_0050e570())) {
        return;
    }
    ((Unk *)&g_7837ac_c)->Func_004021c0();
    g_7837b0 = 2;
    g_7837d0_b = 1;
    if (a0 == 0) {
        g_7837c8_b = 0;
        g_7837c9_b = 0;
        g_7837b4 = 2;
        g_7837b8_b = 1;
    } else {
        if (a0 == 1) {
            g_7837c8_b = 1;
            g_7837c9_b = 1;
            g_7837c4 = 2;
        } else {
            if (a0 == 2) {
                g_7837c8_b = 1;
                g_7837c9_b = 1;
                g_7837b4 = 4;
                g_7837b8_b = 0;
            }
        }
    }
    if ((*(int *)(m_10 + 168) & 16)) {
        g_7837c4 = 1;
    }
    if (m_64 != 0) {
        v92 = *(int *)(m_64 + 24);
    } else {
        v92 = 0;
    }
    v91 = g_78bc20;
    *(int *)(v91 + 0x23c) = v92;
    v94 = Func_0044efc0(0);
    v93 = g_78bc20;
    *(int *)(v93 + 0x238) = v94;
    v117 = *(float *)(m_10 + 148);
    v113 = g_78bc20;
    *(float *)(v113 + 0x330) = v117;
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067e840((int)&g_7837ac_c);
    v153 = ((Unk *)m_14)->Func_00438390();
    memcpy((void *)&g_7836f0_c, (void *)v153, 64);
    v157 = ((Unk *)m_14)->Func_004385e0();
    memcpy((void *)&g_783730_c, (void *)v157, 64);
    if ((*(int *)(m_10 + 168) & 0x180)) {
        v24 = Func_0044d800((int)&v39);
        ((Unk *)((Unk *)(v24 + 12))->Func_00401dc0((int)&v8, v24))->Func_00401e80((int)&v45, 0.5f);
        Func_00452e20(*(S12 *)&v45);
    }
    v38 = g_78bc20;
    v34 = v38 + 0x240;
    memcpy((void *)v34, (void *)&g_7836f0_c, 64);
    v80 = g_78bc20;
    v43 = v80 + 0x280;
    memcpy((void *)v43, (void *)&g_783730_c, 64);
    v96 = g_78bc20;
    v85 = v96 + 0x2c0;
    memcpy((void *)v85, (void *)&g_783730_c, 64);
    v140 = g_78bc20 + 0x8478;
    ((Unk *)((Unk *)(v140 + 12))->Func_00401dc0((int)&v102, v140))->Func_00401e80((int)&v59, 0.5f);
    v190 = g_78bc20 + 0x8484;
    v144 = Func_00401850((int)&v59, v190);
    __asm { fld v144
    fsqrt
    fstp v144 }
    v148 = v144;
    v21 = v148;
    v223 = g_78bc20 + 0x8478;
    ((Unk *)((Unk *)(v223 + 12))->Func_00401dc0((int)&v194, v223))->Func_00401e80((int)&v70, 0.5f);
    *(S12 *)&v28 = *(S12 *)&v70;
    v26 = v21 + 5e+01f;
    ((Unk *)g_78bc20)->Func_00522aa0((int)&v28);
    if (m_64 != 0 && *(int *)(m_64 + 24) != 0) {
        ((Unk *)g_78bc20)->Func_00524950(*(unsigned short *)(*(int *)(m_10 + 156) + 12));
    }
    v5 = 0;
    g_783638_a[v5] = m_20 != 0 ? m_20 : *(int *)(m_10 + 8);
    v5 = v5 + 1;
    if (Func_0044ef20() && !*(unsigned char *)(*(int *)(g_78bc20 + 0x194) + 0x304)) {
        g_783638_a[v5] = *(int *)(m_10 + 20);
        v5 = v5 + 1;
    }
    if ((*(int *)(m_10 + 164) & 1)) {
        Func_0044b5c0((int)&g_783638_a, (int)&v5);
    }
    Func_004524e0((int)&g_783638_a, v5, 24, 0, 0);
}

void Class_0044d540::Func_0044d540()
{
}

void Class_0044bb70::Func_0044d550(unsigned char a0, int a1)
{
    float v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (*(unsigned char *)(m_10 + 89) && *(unsigned char *)(m_10 + 89) != ((Unk *)m_14)->Func_00437a70(((Unk *)g_78bc20)->Func_0050e570())) {
        return;
    }
    if (m_64 != 0) {
        v21 = *(int *)(m_64 + 24);
    } else {
        v21 = 0;
    }
    v11 = g_78bc20;
    *(int *)(v11 + 0x23c) = v21;
    v28 = Func_0044efc0(0);
    v26 = g_78bc20;
    *(int *)(v26 + 0x238) = v28;
    v45 = *(float *)(m_10 + 148);
    v39 = g_78bc20;
    *(float *)(v39 + 0x330) = v45;
    if (Func_0044ef20()) {
        ((Unk *)g_78bc20)->Func_00524950(*(unsigned short *)(*(int *)(m_10 + 156) + 12));
    }
    v5 = 0;
    g_783680_a[v5] = m_20 != 0 ? m_20 : *(int *)(m_10 + 8);
    v5 = v5 + 1;
    if (a0) {
        g_783680_a[v5] = *(int *)(m_10 + 16);
        v5 = v5 + 1;
    }
    if (Func_0044ef20() && !*(unsigned char *)(*(int *)(g_78bc20 + 0x194) + 0x304)) {
        g_783680_a[v5] = *(int *)(m_10 + 20);
        v5 = v5 + 1;
    }
    if ((*(int *)(m_10 + 164) & 1)) {
        Func_0044b5c0((int)&g_783680_a, (int)&v5);
    }
    Func_004524e0((int)&g_783680_a, v5, 6, a1, a1 != 0 ? ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00682eb0(a1) : 0);
}

void Class_0044d750::Func_0044d750()
{
    m_70 = m_70 & -0x20001;
    if (m_40 != 0) {
        ((Unk *)m_40)->Func_00489c50();
    }
}

void Class_0044d750::Func_0044d790()
{
    if (m_44 != 0 && !*(unsigned char *)(g_78bc20 + 146)) {
        *(int *)(m_44 + 96) = -1;
    }
    if (m_48 != 0) {
        *(int *)(m_48 + 96) = -1;
    }
}

void Class_0044d750::Func_0044d7e0()
{
    Func_0044d750();
    Func_0044d790();
}

int Class_0044bb70::Func_0044d800(int a0)
{
    int v21;
    S24 v11;
    S24 v5;

    if (!(m_70 & 0x20000)) {
        v21 = m_64 != 0 ? m_64 : m_10 + 116;
        *(S24 *)&v5 = *(S24 *)v21;
        *(S24 *)((int)this + 76) = *(S24 *)((Unk *)&v5)->Func_0069a980((int)&v11, ((Unk *)m_14)->Func_00438390());
        m_70 = m_70 | 0x20000;
    }
    *(S24 *)a0 = *(S24 *)((int)this + 76);
    return a0;
}

bool Class_0044d8f0::Func_0044d8f0()
{
    int v21;
    int v11;
    int v5;

    v11 = 0x40f001;
    v5 = -0x60000000;
    v21 = *(int *)(m_10 + 168);
    if ((v21 & 0x400)) {
        v21 = v21 & -2;
    }
    if ((v21 & 0x200)) {
        v21 = v21 & -0x6001;
    }
    return (v21 & 0x40f001) && !(v21 & -0x60000000);
}

unsigned char Class_0044d8f0::Func_0044d970()
{
    return !Func_0044d8f0() && m_34 == 1.0f ? 0 : 1;
}

bool Class_0044d9c0::Func_0044d9c0()
{
    return (int)((*(int *)(m_10 + 168) & 0x200) != 0);
}

bool Class_0044bb70::Func_0044d9f0()
{
    return (int)((*(int *)(m_10 + 168) & 0x400) != 0);
}

bool Class_0044da20::Func_0044da20()
{
    return (int)((*(int *)(m_10 + 168) & 0x6000) != 0);
}

float Class_0044da50::Func_0044da50()
{
    float v11;
    float v5;

    v5 = *(float *)(m_10 + 112);
    if (m_18 != 0) {
        v11 = ((Unk *)m_18)->Func_00444c10();
        v5 = v11 > v5 ? v11 : v5;
    }
    return v5;
}

int Class_0044dab0::Func_0044dab0()
{
    int v11;
    int v5;

    if (*(int *)(m_10 + 152) != 0 && *(int *)*(int *)(m_10 + 152) != 0) {
        return *(int *)*(int *)(m_10 + 152);
    } else {
        v5 = *(int *)(g_78bc20 + 0x1cc);
        v11 = *(int *)v5;
        return *(int *)(v11 + 232);
    }
}

void Class_0044bb70::Func_0044db10()
{
    int v94;
    float v93;
    float v92;
    float v91;
    float v83;
    int v70;
    S16 v59;
    int v45;
    S24 v39;
    float v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v28 = ((Unk *)m_18)->Func_00445130();
    if (v28 == 0.0f) {
        return;
    }
    if (Bool((int)((*(int *)(m_18 + 8) & 8) != 0))) {
        return;
    }
    v94 = m_18;
    if (K(1)) {
        *(int *)(v94 + 8) = *(int *)(v94 + 8) | 8;
    } else {
        *(int *)(v94 + 8) = ~K(8) & *(int *)(v94 + 8);
    }
    v26 = *(int *)(*(int *)(g_78bc20 + 0x194) + 0x4c0);
    v70 = *(int *)(*(int *)(g_78bc20 + 0x194) + 0x4c4);
    v21 = ((Unk *)g_78bc20)->Func_0050d000();
    v11 = ((Unk *)g_78bc20)->Func_0050d020();
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f490(v21, v11, 0);
    ((V29_ii *)m_18)->Call((int)&v39);
    ((Unk *)((Unk *)g_78bc20)->Func_0050e570())->Func_004d0450((int)&v59, (int)&v39);
    ((Unk *)g_78bc20)->Func_0050df50((int)&g_7952c4_c, (int)&v59);
    v45 = *(int *)(g_78bc20 + 0x228);
    *(int *)(g_78bc20 + 0x228) = 1;
    ((Unk *)*(int *)(g_78bc20 + 0x1b0))->Func_00446e00(m_18);
    *(int *)(g_78bc20 + 0x228) = v45;
    v5 = Bool((int)((*(int *)(m_18 + 8) & 4) != 0)) ? 3 : 5;
    v93 = 1.0f;
    v92 = 1.0f;
    v91 = 1.0f;
    v83 = v28;
    ((Unk *)g_78bc20)->Func_005163b0(v21, v26, v5, 0, 0, (int)&v93, 0.0f, (int)&v59, 0);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f490(v26, v70, 0);
}

void Class_0044bb70::Func_0044dd00(unsigned char a0)
{
    int v8;
    int v157;
    S12 v153;
    int v117;
    S24 v113;
    S24 v94;
    int v93;
    float v92;
    float v91;
    float v83;
    float v70;
    int v59;
    float v45;
    int v39;
    int v28;
    S16 v26;
    S12 v21;
    int v11;
    S24 v5;

    v157 = *(int *)(g_78bc20 + 0x1cc);
    v59 = *(int *)v157;
    if (*(unsigned char *)(v59 + 112) || *(unsigned char *)(g_78bc20 + 202)) {
        return;
    }
    if (m_18 != 0) {
        if (Bool((int)((*(int *)(m_18 + 8) & 8) != 0))) {
            return;
        }
        v8 = m_18;
        if (K(1)) {
            *(int *)(v8 + 8) = *(int *)(v8 + 8) | 8;
        } else {
            *(int *)(v8 + 8) = ~K(8) & *(int *)(v8 + 8);
        }
    }
    if (m_18 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x1b0))->Func_00447160(m_18, 0, 5, 1);
    } else {
        Func_0044cfd0(0, 5, 1);
    }
    v11 = *(int *)(*(int *)(g_78bc20 + 0x194) + 0x4c0);
    v39 = *(int *)(*(int *)(g_78bc20 + 0x194) + 0x4c4);
    v28 = a0 ? 4 : 0;
    if (a0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f490(((Unk *)g_78bc20)->Func_0050d000(), ((Unk *)g_78bc20)->Func_0050d020(), 0);
        v92 = 0.5f;
        v91 = 0.5f;
        v83 = 1.0f;
        v70 = 1.0f;
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f980((int)&v92, 1, 0, 0, 1.0f);
        if (m_18 != 0) {
            ((Unk *)*(int *)(g_78bc20 + 0x1b0))->Func_00447160(m_18, v28, 1, 0);
        } else {
            Func_0044cfd0(v28, 1, 0);
        }
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f490(v11, v39, 0);
    }
    v93 = m_18 != 0 ? ((V29_ii *)m_18)->Call((int)&v94) : Func_0044d800((int)&v113);
    *(S24 *)&v5 = *(S24 *)v93;
    ((Unk *)((Unk *)g_78bc20)->Func_0050e570())->Func_004d0450((int)&v26, (int)&v5);
    v45 = m_18 != 0 ? ((Unk *)m_18)->Func_004454a0() : *(float *)(v59 + 92);
    v117 = m_18 != 0 ? ((Unk *)m_18)->Func_00445520((int)&v153) : v59 + 96;
    *(S12 *)&v21 = *(S12 *)v117;
    ((Unk *)g_78bc20)->Func_00517420(v28, v45, (int)&v21, (int)&v26);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f490(v11, v39, 0);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f980((int)&g_7952c4_c, 0, 0, 1, 1.0f);
}

void Class_0044bb70::Func_0044e090()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v21;
    if (Bool((int)((*(int *)(m_18 + 8) & 8) != 0))) {
        return;
    }
    v5 = *(int *)(v11 + 108);
    *(int *)(v11 + 108) = 3;
    v26 = m_18;
    if (K(0)) {
        *(int *)(v26 + 8) = *(int *)(v26 + 8) | 8;
    } else {
        *(int *)(v26 + 8) = ~K(8) & *(int *)(v26 + 8);
    }
    Func_0044dd00(0);
    *(int *)(v11 + 108) = v5;
    v28 = m_18;
    if (K(0)) {
        *(int *)(v28 + 8) = *(int *)(v28 + 8) | 8;
    } else {
        *(int *)(v28 + 8) = ~K(8) & *(int *)(v28 + 8);
    }
    Func_0044db10();
    v39 = m_18;
    if (K(1)) {
        *(int *)(v39 + 8) = *(int *)(v39 + 8) | 8;
        return;
    }
    *(int *)(v39 + 8) = ~K(8) & *(int *)(v39 + 8);
}

void Class_0044bb70::Func_0044e1a0()
{
    int v39;
    int v28;
    int v26;
    unsigned char v21;
    int v11;
    int v5;

    v28 = *(int *)(g_78bc20 + 0x1cc);
    v26 = *(int *)v28;
    if (Bool((int)((*(int *)(m_18 + 8) & 8) != 0))) {
        return;
    }
    v39 = m_18;
    if (K(1)) {
        *(int *)(v39 + 8) = *(int *)(v39 + 8) | 8;
    } else {
        *(int *)(v39 + 8) = ~K(8) & *(int *)(v39 + 8);
    }
    v5 = *(int *)(*(int *)(g_78bc20 + 0x194) + 0x4c0);
    v11 = *(int *)(*(int *)(g_78bc20 + 0x194) + 0x4c4);
    v21 = 0;
    if (!((Unk *)m_18)->Func_00445320()) {
        ((Unk *)m_18)->Func_004452d0(((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006846c0(0, 0x140, 240, 1, 12, 0));
        v21 = 1;
    }
    if (!*(unsigned char *)(v26 + 0x130) || v21) {
        ((Unk *)g_78bc20)->Func_005163b0(-1, ((Unk *)m_18)->Func_00445320(), 2, 0, 0, 0, 0.0f, 0, 0);
    }
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f490(((Unk *)g_78bc20)->Func_0050d000(), ((Unk *)g_78bc20)->Func_0050d020(), 0);
    ((Unk *)*(int *)(g_78bc20 + 0x1b0))->Func_00447000(m_18);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f490(v5, v11, 0);
    ((Unk *)*(int *)(g_78bc20 + 0x1b0))->Func_00447210(m_18);
}

void Class_0044bb70::Func_0044e340()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (Bool((int)((*(int *)(m_18 + 8) & 8) != 0))) {
        return;
    }
    v26 = m_18;
    if (K(1)) {
        *(int *)(v26 + 8) = *(int *)(v26 + 8) | 8;
    } else {
        *(int *)(v26 + 8) = ~K(8) & *(int *)(v26 + 8);
    }
    if ((m_70 & 4)) {
        ((Unk *)*(int *)(g_78bc20 + 0x1b0))->Func_00447000(m_18);
    }
    v28 = *(int *)(g_78bc20 + 0x8ffc);
    v5 = v28;
    while (v5 != 0) {
        v39 = v5;
        v5 = *(int *)v5;
        v21 = *(int *)(v39 + 8);
        ((Unk *)*(int *)(g_78bc20 + 0x1b0))->Func_004470a0(v21, 0, 0);
    }
    v11 = *(int *)(g_78bc20 + 0x228);
    *(int *)(g_78bc20 + 0x228) = 6;
    ((Unk *)*(int *)(g_78bc20 + 0x1b0))->Func_00446e00(m_18);
    *(int *)(g_78bc20 + 0x228) = v11;
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f980((int)&g_7952c4_c, 0, 0, 1, 1.0f);
}

void Class_0044bb70::Func_0044e480()
{
    float v94;
    float v93;
    float v92;
    float v91;
    int v83;
    float v70;
    float v59;
    int v45;
    S12 v39;
    float v28;
    int v26;
    float v21;
    float v11;
    int v5;

    if (Bool((int)((*(int *)(m_18 + 8) & 8) != 0))) {
        return;
    }
    v83 = m_18;
    if (K(1)) {
        *(int *)(v83 + 8) = *(int *)(v83 + 8) | 8;
    } else {
        *(int *)(v83 + 8) = ~K(8) & *(int *)(v83 + 8);
    }
    v45 = *(int *)(g_78bc20 + 0x228);
    *(int *)(g_78bc20 + 0x228) = 8;
    ((Unk *)*(int *)(g_78bc20 + 0x1b0))->Func_00446e00(m_18);
    *(int *)(g_78bc20 + 0x228) = v45;
    ((Unk *)m_18)->Func_00444e00((int)&v39);
    v28 = ((Unk *)m_18)->Func_00444ec0() * v28;
    if (v28 == 0.0f) {
        return;
    }
    ((Unk *)*(int *)(g_78bc20 + 0x1b0))->Func_004470a0(m_18, 0, 0);
    ((Unk *)&g_7837ac_c)->Func_004021c0();
    g_7837c4 = 1;
    g_7837c8_b = 0;
    g_7837c9_b = 0;
    g_7837b4 = 4;
    g_7837b8_b = 0;
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067e840((int)&g_7837ac_c);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067ebc0((int)&v26, (int)&v5);
    v92 = (float)(unsigned int)v26;
    v91 = (float)(unsigned int)v5;
    v70 = v92;
    v59 = v91;
    v94 = (float)(unsigned int)v26;
    v93 = (float)(unsigned int)v5;
    v21 = v94;
    v11 = v93;
    ((Unk *)g_78bc20)->Func_00525f00((int)&v70, (int)&g_7952b0_c, (int)&v21, (int)&v39);
    ((Unk *)g_78bc20)->Func_0050db90();
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f980((int)&g_7952c4_c, 0, 0, 1, 1.0f);
}

void Class_0044ecb0::Func_0044ecb0()
{
    int v113;
    S12 v94;
    float v93;
    S32 v92;
    S12 v91;
    int v83;
    S24 v70;
    int v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)&v70)->Func_0044eda0();
    v5 = 0.0f;
    v11 = 0.0f;
    v21 = 0.0f;
    v45 = 1.0f;
    v39 = 1.0f;
    v28 = 1.0f;
    v26 = 1.0f;
    v59 = ((Unk *)m_14)->Func_00438390();
    v83 = 0;
    for (; v83 < *(unsigned short *)(m_10 + 32); v83 = v83 + 50) {
        if (!Func_0044e690(v83, (int)&v70, 0)) {
            continue;
        }
        *(S12 *)&v21 = *(S12 *)((Unk *)v59)->Func_004136d0((int)&v91, (int)&v70);  // EMatrix::TransformPoint
        v113 = *(int *)(g_78bc20 + 0x1c4);
        *(S12 *)&v94 = *(S12 *)&v21;
        v93 = 2.0f;
        ((Unk *)v113)->Func_00418cb0((int)&v94, (int)&v45);
    }
}

int Class_0044eda0::Func_0044eda0()
{
    int v5;

    m_8 = 0.0f;
    m_4 = 0.0f;
    m_0 = 0.0f;
    v5 = (int)this + 12;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    return (int)this;
}

int Class_0044edf0::Func_0044edf0(int a0)
{
    int v26;
    S8 v21;
    float v11;
    float v5;

    *(S8 *)&v11 = *(S8 *)(m_10 + 72);
    if (m_18 != 0) {
        v26 = ((Unk *)m_18)->Func_00445230((int)&v21);
        v11 = v11 + *(float *)v26;
        v5 = v5 + *(float *)(v26 + 4);
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

bool Class_0044bb70::Func_0044ef20()
{
    return (*(int *)(m_10 + 164) & 8) && Bool((int)((*(int *)(m_18 + 8) & 32) != 0));
}

bool Class_0044bb70::Func_0044ef70()
{
    return (*(int *)(m_10 + 164) & 1) && Bool((int)((*(int *)(m_18 + 8) & 32) != 0));
}

int Class_0044bb70::Func_0044efc0(unsigned char a0)
{
    int v5;

    v5 = *(int *)(m_10 + 108);
    if (v5 != 0 && !Func_0044ef20() && (v5 != 4 || !Func_0044ef70())) {
        v5 = 0;
    }
    if (a0) {
        v5 = v5 + 1;
    }
    return v5;
}

void Class_0044f020::Func_0044f020()
{
}

void Class_0044ff70::Func_0044ff70()
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = 0;
    v28 = *(int *)(g_78bc20 + 0x8fb4);
    v5 = v28;
    while (v5 != 0) {
        v39 = v5;
        v5 = *(int *)v5;
        v26 = *(int *)(v39 + 8);
        v21 = ((Unk *)v26)->Func_004452b0();
        if (v11 >= 12) {
            return;
        }
        if (v21 != 0) {
            v45 = *(int *)(v21 + 0x47c);
            if (v45 != m_18) {
                if (((Unk *)v21)->Func_004cdc60(g_783770_x, m_40, 0) && ((Unk *)v26)->Func_00445320()) {
                    g_7839d4_a[g_783a24] = v26;
                    Func_004526c0(22);
                    v11 = v11 + 1;
                }
            }
        }
    }
}
