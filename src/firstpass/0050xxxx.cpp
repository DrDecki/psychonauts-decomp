// First pass, functions 0x00500000 to 0x0050ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S64 { int m[16]; };
struct S104 { int m[26]; };

// globals, named after their address
extern char g_70b068_c;
extern char g_7834b4_c;
extern char g_786c60_c;
extern char g_78be70_c;
extern char g_78ce3c_c;
extern char g_78ce50_c;
extern char g_78cf04_c;
extern char g_79154c_c;
extern char g_795318_c;
extern float g_70b7e8_f;
extern int g_781d90;
extern int g_7834c4;
extern int g_786c1c;
extern int g_786c70;
extern int g_78bc20;
extern int g_78be1c;
extern int g_78cd98;
extern int g_78cdd0;
extern int g_78ce0c;
extern int g_78ce10;
extern int g_78ce4c;
extern int g_78ce60;
extern int g_78cf14;
extern unsigned char g_78be20_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
};
struct V4_bi {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool Call(int);
};
struct V5_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call();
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
struct V8_is {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int Call(const char *);
};
struct V12_iii {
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
    virtual int Call(int, int);
};
struct V13_if {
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
    virtual int Call(float);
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
struct V34_i {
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
    virtual int Call();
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

extern "C" __declspec(dllimport) int __cdecl _vsnprintf(int, int, int, int);

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040af40(int, int);
    int Func_0040afb0();
    int Func_0040ba30(int, int);
    int Func_0040bb00();
    bool Func_00421560(const char *, const char *, int, int, int, int);
    bool Func_00421560(const char *, int, int, int, int, int);
    int Func_00421eb0(int, int);
    int Func_00422f80(int);
    int Func_004282a0();
    int Func_0042b7d0(int, int);
    int Func_0045a4f0();
    int Func_0047d010();
    int Func_0047d510(int, int);
    int Func_0047d930();
    int Func_0047fcc0(const char *, int, int);
    int Func_00480580(int, int, const char *);
    int Func_00481920(int, int);
    int Func_00482490(int);
    int Func_0048f0a0();
    int Func_004a7c70(float);
    int Func_004a7cd0(float, float, float, float);
    int Func_004a8210(float, float);
    int Func_004a8410();
    int Func_004a8440(float, float);
    int Func_004a8590(int);
    int Func_004c3140();
    int Func_004cdb70(S24, int);
    bool Func_004cdc60(S24, int, int);
    int Func_004ce3d0(int, int, int, int);
    int Func_004cf510(int, int);
    float Func_004d03b0(int);
    int Func_004f3060();
    int Func_004f32b0();
    int Func_004fa3d0(int, int);
    int Func_004fa560(int);
    int Func_004fa580(int);
    int Func_00500070();
    void Func_00501630();
    bool Func_00502130(int);
    int Func_00502140(int);
    void Func_00502150(int, int);
    int Func_00502160();
    unsigned char Func_00502170(int, int);
    int Func_00502250(int);
    int Func_00502300(const char *, int, int);
    int Func_00502300(int, int, int);
    void Func_00502da0(int);
    int Func_00503920(int);
    void Func_00503db0();
    int Func_00503e10();
    int Func_00504700(const char *);
    bool Func_00504ac0();
    int Func_00504bf0(int);
    void Func_00505b50(int, int, int, int, int, int, int, int, float, float);
    int Func_00505c60();
    int Func_005061a0(float);
    void Func_005064a0(int);
    bool Func_00506540(int);
    void Func_005065b0(unsigned char);
    void Func_00506710();
    int Func_00507000(int, unsigned char);
    int Func_005070f0(int, unsigned char);
    int Func_00507160(int);
    int Func_005071b0();
    int Func_005072d0();
    int Func_00507560();
    int Func_00507860();
    void Func_005078b0(int);
    void Func_005078c0(int, int);
    void Func_005078d0();
    bool Func_005078e0(int, int, int, int, int, int);
    bool Func_005078f0(int);
    void Func_00507900(int);
    void Func_00507910();
    void Func_00507920();
    void Func_00507930();
    bool Func_00507940();
    int Func_00507950(int, int, int, int, int);
    int Func_005079c0(int, int);
    int Func_00507a50(int);
    bool Func_00507b80(unsigned char);
    bool Func_00507bb0(unsigned char);
    int Func_00507be0(int, int, int, int);
    void Func_00507cb0();
    bool Func_00507f80(int, int);
    bool Func_005080f0(int, int);
    int Func_00508aa0();
    int Func_00508af0();
    int Func_00508b20(int, int);
    void Func_00508b20(int, unsigned char);
    bool Func_00508b70(int);
    int Func_00509b50();
    int Func_00509cd0();
    int Func_00509d20();
    int Func_00509d50();
    int Func_00509da0();
    int Func_00509ed0();
    int Func_00509ef0();
    int Func_0050a440();
    int Func_0050aae0();
    int Func_0050ab50();
    void Func_0050abb0();
    int Func_0050ac00(int, int);
    void Func_0050acc0();
    int Func_0050ad30(int, int, int, int);
    int Func_0050afd0();
    int Func_0050b040();
    int Func_0050b0c0(int);
    int Func_0050b0f0();
    bool Func_0050bcf0();
    int Func_0050d000();
    int Func_0050d020();
    int Func_0050d040();
    int Func_0050d060();
    int Func_0050d120();
    int Func_0050d1a0();
    int Func_0050d220();
    int Func_0050d6c0();
    int Func_0050db90();
    int Func_0050dbc0();
    int Func_0050dbf0();
    bool Func_0050e2c0(int, int, unsigned char);
    float Func_0050e370(int);
    float Func_0050e470(int);
    void Func_0050e550(int);
    int Func_0050e570();
    void Func_0050e590(int);
    int Func_0050e5b0(int, unsigned char);
    int Func_0050e660();
    void Func_0050e690();
    int Func_0050e6c0(int);
    void Func_0050e750(int, int);
    int Func_0050e7b0(int);
    void Func_0050f930();
    int Func_0050fe80(int, int);
    int Func_0050fef0(int, int, int);
    bool Func_0051a260();
    bool Func_0051a390();
    int Func_00543e90();
    int Func_00554350(int);
    int Func_005544b0(int);
    int Func_0055b8b0();
    int Func_0055bfc0();
    int Func_0055c1d0();
    int Func_00560f00();
    int Func_005cbd30();
    int Func_005cc3d0();
    bool Func_005cd2c0(const char *, int);
    bool Func_005cf250(const char *, int, int, int);
    int Func_005d40c0(const char *, int);
    int Func_005d52b0();
    int Func_005e5e10();
    int Func_005e6720();
    int Func_005e69a0();
    int Func_005e9720();
    int Func_005e99c0();
    int Func_005ef060();
    bool Func_005ef390(const char *, int, int);
    int Func_005f2b30(int, int);
    int Func_00623fe0();
    int Func_00624300();
    int Func_00651a60();
    int Func_00652de0();
    int Func_00680f80(const char *, int);
    int Func_00680f90();
    int Func_00682f90(int, int, int, const char *);
    int Func_00683160(int, int, int, int);
    int Func_006831a0(int);
    int Func_00683230(int, int, int, int);
    int Func_006846c0(int, int, int, int, int, int);
    int Func_00684e50(int, int, int, int, int);
    int Func_006850a0(int, int, int, int);
    int Func_006859b0(int, int, int);
    int Func_006a5620(int);
    int Func_006a6140();
    int Func_006a7140(const char *);
    int Func_006a7190();
    int Func_006a9310(int, const char *, const char *, int);
    bool Func_006ae820(const char *, int);
    bool Func_006ae950(const char *);
    float Func_006aeae0(const char *);
};

int Func_00405930(int);
bool Func_00405d50(int);
int Func_0041c510(int);
int Func_004e5560(int, int);
void Func_005016a0(int);
bool Func_00503950();
void Func_00504270();
bool Func_00504650(int, int, int, int);
int Func_00505b00(int, int, int, int);
int Func_00507f40(int, int, int);
int Func_00509a10();
int Func_00509a70();
int Func_00509af0();
int Func_0050aea0();
int Func_0050af00();
unsigned char Func_005cec10(int, const char *, const char *, const char *);
float Func_00694520(int, int);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);

class Class_004fa3d0 : public Unk {
public:
    int Func_0050e5b0(int a0, unsigned char a1);

    char pad0[0x8470];
    int m_8470;
};

class Class_004fa580 : public Unk {
public:
    bool Func_0050e2c0(int a0, int a1, unsigned char a2);
    float Func_0050e370(int a0);
    float Func_0050e470(int a0);
    int Func_0050e7b0(int a0);

    char pad0[0x63];
    unsigned char m_63;
    char pad64[0x1c4];
    int m_228;
};

class Class_00500070 : public Unk {
public:
    int Func_00500070();
    int Func_00502250(int a0);
    void Func_005064a0(int a0);
    void Func_00508b20(int a0, unsigned char a1);

    char pad0[0x8234];
    int m_8234;
    char pad8238[0xa48];
    int m_8c80;
    char pad8c84[0x1180];
    int m_9e04;
};

class Class_00501630 : public Unk {
public:
    void Func_00501630();
    int Func_00509b50();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
};

class Class_00502da0 : public Unk {
public:
    void Func_00502da0(int a0);

    char pad0[0x198];
    int m_198;
    char pad19c[0x8220];
    int m_83bc;
    int m_83c0;
    int m_83c4;
    int m_83c8;
    int m_83cc;
    int m_83d0;
    int m_83d4;
    int m_83d8;
    int m_83dc;
    int m_83e0;
    int m_83e4;
    int m_83e8;
    int m_83ec;
    int m_83f0;
    int m_83f4;
    int m_83f8;
    int m_83fc;
    int m_8400;
    int m_8404;
    int m_8408;
    int m_840c;
    int m_8410;
    int m_8414;
    int m_8418;
    int m_841c;
    int m_8420;
    int m_8424;
    int m_8428;
    int m_842c;
    int m_8430;
    int m_8434;
    int m_8438;
    int m_843c;
    int m_8440;
    int m_8444;
    int m_8448;
    int m_844c;
    int m_8450;
    int m_8454;
    int m_8458;
    char pad845c[0x1124];
    unsigned char m_9580;
};

class Class_00503db0 : public Unk {
public:
    void Func_00503db0();

    char pad0[0x8464];
    unsigned char m_8464;
    char pad8465[0x18bb];
    int m_9d20;
};

class Class_00503e10 : public Unk {
public:
    int Func_00503e10();

    int m_0;
    char pad4[0x14c];
    double m_150;
    char pad158[0x807c];
    float m_81d4;
    float m_81d8;
    float m_81dc;
    float m_81e0;
    float m_81e4;
    float m_81e8;
};

class Class_00504ac0 : public Unk {
public:
    bool Func_00504ac0();
};

class Class_00505b50 : public Unk {
public:
    void Func_00505b50(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, float a8, float a9);
};

class Class_00505c60 : public Unk {
public:
    int Func_00505c60();

    char pad0[0x19c];
    int m_19c;
    char pad1a0[0x8718];
    int m_88b8;
    char pad88bc[0x4];
    int m_88c0;
};

class Class_005061a0 : public Unk {
public:
    int Func_005061a0(float a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_005065b0 : public Unk {
public:
    void Func_005065b0(unsigned char a0);

    char pad0[0x9a30];
    int m_9a30;
};

class Class_00507000 : public Unk {
public:
    int Func_00507000(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_005070f0 : public Unk {
public:
    int Func_005070f0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_005072d0 : public Unk {
public:
    int Func_005072d0();

    int m_0;
};

class Class_00507860 : public Unk {
public:
    int Func_00507860();

    int m_0;
    char pad4[0xc];
    int m_10;
    char pad14[0x18];
    float m_2c;
    float m_30;
};

class Class_00507950 : public Unk {
public:
    int Func_00507950(int a0, int a1, int a2, int a3, int a4);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
};

class Class_005079c0 : public Unk {
public:
    int Func_005079c0(int a0, int a1);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
};

class Class_00507b80 : public Unk {
public:
    bool Func_00507b80(unsigned char a0);

    char pad0[0x1c];
    int m_1c;
};

class Class_00507bb0 : public Unk {
public:
    bool Func_00507bb0(unsigned char a0);

    char pad0[0x1c];
    int m_1c;
};

class Class_00507be0 : public Unk {
public:
    int Func_00507be0(int a0, int a1, int a2, int a3);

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

class Class_00507cb0 : public Unk {
public:
    void Func_00507cb0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_00508aa0 : public Unk {
public:
    int Func_00508aa0();
};

class Class_00508af0 : public Unk {
public:
    int Func_00508af0();
};

class Class_00508b70 : public Unk {
public:
    bool Func_00508b70(int a0);

    char pad0[0x9e04];
    int m_9e04;
};

class Class_00509cd0 : public Unk {
public:
    int Func_00509cd0();
};

class Class_00509d50 : public Unk {
public:
    int Func_00509d50();
};

class Class_00509da0 : public Unk {
public:
    int Func_00509da0();

    char pad0[0x8234];
    int m_8234;
    int m_8238;
    int m_823c;
    int m_8240;
    char pad8244[0x680];
    int m_88c4;
    int m_88c8;
    int m_88cc;
    int m_88d0;
    int m_88d4;
};

class Class_00509ed0 : public Unk {
public:
    int Func_00509ed0();
};

class Class_00509ef0 : public Unk {
public:
    int Func_00509ef0();

    char pad0[0x144];
    int m_144;
    char pad148[0x8040];
    int m_8188;
    int m_818c;
    int m_8190;
    int m_8194;
    int m_8198;
    int m_819c;
    char pad81a0[0x4];
    int m_81a4;
    int m_81a8;
    char pad81ac[0x94];
    int m_8240;
    char pad8244[0x68c];
    int m_88d0;
    char pad88d4[0x144c];
    int m_9d20;
};

class Class_0050aae0 : public Unk {
public:
    int Func_0050aae0();

    char pad0[0xc];
    int m_c;
    int m_10;
    int m_14;
    int m_18;
};

class Class_0050ab50 : public Unk {
public:
    int Func_0050ab50();

    int m_0;
};

class Class_0050abb0 : public Unk {
public:
    void Func_0050abb0();

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_0050acc0 : public Unk {
public:
    void Func_0050acc0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
};

class Class_0050ad30 : public Unk {
public:
    int Func_0050ad30(int a0, int a1, int a2, int a3);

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

class Class_0050b0f0 : public Unk {
public:
    int Func_0050b0f0();

    int m_0;
};

class Class_0050bcf0 : public Unk {
public:
    bool Func_0050bcf0();
};

class Class_0050d000 : public Unk {
public:
    int Func_0050d000();

    char pad0[0x80c8];
    int m_80c8;
};

class Class_0050d020 : public Unk {
public:
    int Func_0050d020();

    char pad0[0x80e8];
    int m_80e8;
};

class Class_0050d040 : public Unk {
public:
    int Func_0050d040();

    char pad0[0x80f8];
    int m_80f8;
};

class Class_0050d060 : public Unk {
public:
    int Func_0050d060();

    char pad0[0x8118];
    int m_8118;
};

class Class_0050d120 : public Unk {
public:
    int Func_0050d120();

    char pad0[0x194];
    int m_194;
};

class Class_0050d1a0 : public Unk {
public:
    int Func_0050d1a0();

    char pad0[0x194];
    int m_194;
};

class Class_0050d220 : public Unk {
public:
    int Func_0050d220();

    char pad0[0x194];
    int m_194;
};

class Class_0050d6c0 : public Unk {
public:
    int Func_0050d6c0();

    char pad0[0x194];
    int m_194;
    char pad198[0x7fc0];
    int m_8158;
};

class Class_0050db90 : public Unk {
public:
    int Func_0050db90();

    char pad0[0x194];
    int m_194;
    char pad198[0x7fc0];
    int m_8158;
};

class Class_0050dbc0 : public Unk {
public:
    int Func_0050dbc0();

    char pad0[0x194];
    int m_194;
    char pad198[0x7fc4];
    int m_815c;
};

class Class_0050dbf0 : public Unk {
public:
    int Func_0050dbf0();

    char pad0[0x194];
    int m_194;
    char pad198[0x7fc8];
    int m_8160;
};

class Class_0050e550 : public Unk {
public:
    void Func_0050e550(int a0);

    char pad0[0x8c90];
    int m_8c90;
};

class Class_0050e570 : public Unk {
public:
    int Func_0050e570();

    char pad0[0x8c90];
    int m_8c90;
};

class Class_0050e590 : public Unk {
public:
    void Func_0050e590(int a0);

    char pad0[0x8c94];
    int m_8c94;
};

class Class_0050e660 : public Unk {
public:
    int Func_0050e660();

    char pad0[0x8168];
    int m_8168;
};

class Class_0050e690 : public Unk {
public:
    void Func_0050e690();

    char pad0[0x8168];
    int m_8168;
};

class Class_0050e6c0 : public Unk {
public:
    int Func_0050e6c0(int a0);
};

class Class_0050e750 : public Unk {
public:
    void Func_0050e750(int a0, int a1);
};

class Class_0050f930 : public Unk {
public:
    void Func_0050f930();

    char pad0[0x228];
    int m_228;
};

class Class_0050fe80 : public Unk {
public:
    int Func_0050fe80(int a0, int a1);
};

class EGameSettingsList : public Unk {
public:
    int Func_0050b0c0(int a0);
};

class GameApp : public Unk {
public:
    bool Func_00502130(int a0);
    int Func_00502140(int a0);
    void Func_00502150(int a0, int a1);
    int Func_00502160();
    int Func_00503920(int a0);
    bool Func_00506540(int a0);
    void Func_00506710();
    void Func_005078b0(int a0);
    void Func_005078c0(int a0, int a1);
    void Func_005078d0();
    bool Func_005078e0(int a0, int a1, int a2, int a3, int a4, int a5);
    bool Func_005078f0(int a0);
    void Func_00507900(int a0);
    void Func_00507910();
    void Func_00507920();
    void Func_00507930();
    bool Func_00507940();

    char pad0[0x204];
    unsigned char m_204;
    unsigned char m_205;
    unsigned char m_206;
    unsigned char m_207;
    char pad208[0x2];
    unsigned char m_20a;
    char pad20b[0x8029];
    int m_8234;
    int m_8238;
    char pad823c[0x690];
    int m_88cc;
    char pad88d0[0x4];
    int m_88d4;
    char pad88d8[0x84];
    int m_895c;
    char pad8960[0x304];
    int m_8c64;
};

int Class_00500070::Func_00500070()
{
    S52 v21;
    S12 v11;
    S12 v5;

    ((Unk *)&v11)->Func_006a7140("Reboot lua");
    ((Unk *)&v11)->Func_006a7190();
    ((Unk *)&v5)->Func_0040af40(26, 0);
    ((Unk *)m_8c80)->Func_00554350((int)&v5);
    Func_0050a440();
    Func_00509d50();
    Func_00509cd0();
    Func_00509ef0();
    ((Unk *)m_8c80)->Func_005544b0((int)&v5);
    Func_00509d20();
    ((Unk *)&v5)->Func_0040afb0();
    return ((Unk *)&v5)->Func_00408960(0, 0);
}

void Class_00501630::Func_00501630()
{
    Func_006ed06e(m_c, 0, 128);  // msvcr90.dll!memset
    Func_006ed06e(m_10, 0, 128);  // msvcr90.dll!memset
    Func_006ed06e(m_14, 0, 128);  // msvcr90.dll!memset
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

void Func_005016a0(int a0)
{
    while (*(char *)a0) {
        if (*(char *)a0 >= 97 && *(char *)a0 <= 122) {
            *(unsigned char *)a0 = *(char *)a0 - 32;
        }
        a0 = a0 + 1;
    }
}

bool GameApp::Func_00502130(int a0)
{
    return false;
}

int GameApp::Func_00502140(int a0)
{
    return 0;
}

void GameApp::Func_00502150(int a0, int a1)
{
}

int GameApp::Func_00502160()
{
    return 0;
}

int Class_00500070::Func_00502250(int a0)
{
    int v5;

    if (a0 == -1) {
        return 0;
    }
    v5 = 0;
    for (; (unsigned int)v5 < 20; v5 = v5 + 1) {
        if (((V7_i *)((int *)((int)this + 0x8244))[v5])->Call() == a0) {
            return ((int *)((int)this + 0x8244))[v5];
        }
    }
    return 0;
}

void Class_00502da0::Func_00502da0(int a0)
{
    ((Unk *)g_781d90)->Func_006a9310((int)this + 0x9dc8, ".\\WorkResource\\Sounds", "*.isb", 9);
    ((Unk *)g_781d90)->Func_006a9310((int)this + 0x9de0, ".\\WorkResource\\Sounds", "*.icb", 9);
    if (m_9580) {
        Func_00502300("common", 1, 0);
    } else {
        Func_00502300(0, 1, 0);
    }
    m_83bc = ((V8_is *)m_198)->Call("DoubleJumpBubble");
    m_83c0 = ((V8_is *)m_198)->Call("Dirt_jump_2");
    m_83c4 = ((V8_is *)m_198)->Call("TubeSlide");
    m_83c8 = ((V8_is *)m_198)->Call("PsiBlastCharge");
    m_83cc = ((V8_is *)m_198)->Call("PsiBlast");
    m_83d0 = ((V8_is *)m_198)->Call("psi_blast_fire_fullycharged");
    m_83d4 = ((V8_is *)m_198)->Call("psi_blast_collide");
    m_83d8 = ((V8_is *)m_198)->Call("thought_balloon_appear");
    m_83dc = ((V8_is *)m_198)->Call("thought_balloon_climb");
    m_83e0 = ((V8_is *)m_198)->Call("TBBounce");
    m_83e4 = ((V8_is *)m_198)->Call("TBBounce");
    m_83e8 = ((V8_is *)m_198)->Call("thought_balloon_pop");
    m_83ec = ((V8_is *)m_198)->Call("WorkResource\\Sounds\\FX\\inventory_loop.sgt");
    m_83f0 = ((V8_is *)m_198)->Call("MenuBubbleHum");
    m_83f4 = ((V8_is *)m_198)->Call("PsiBubbleHum");
    m_83f8 = ((V8_is *)m_198)->Call("PsiBubbleRoll");
    m_83fc = ((V8_is *)m_198)->Call("tb_chuteopen01");
    m_8400 = ((V8_is *)m_198)->Call("Ledge_Grab");
    m_8404 = ((V8_is *)m_198)->Call("CantileverSwing");
    m_8408 = ((V8_is *)m_198)->Call("Ledge_Grab");
    m_840c = ((V8_is *)m_198)->Call("LadderMount");
    m_8410 = ((V8_is *)m_198)->Call("Ledge_Grab");
    m_8414 = ((V8_is *)m_198)->Call("ledge_climb");
    m_8418 = ((V8_is *)m_198)->Call("TightropeJump");
    m_841c = ((V8_is *)m_198)->Call("TK_HoldingLoop");
    m_8420 = ((V8_is *)m_198)->Call("TK_Grab");
    m_8424 = ((V8_is *)m_198)->Call("TK_Throw");
    m_8428 = ((V8_is *)m_198)->Call("flower_off");
    m_842c = ((V8_is *)m_198)->Call("Janitor'sSacredHall");
    m_8430 = ((V8_is *)m_198)->Call("Menu_Toggle_Bubble");
    m_8434 = ((V8_is *)m_198)->Call("raz_melee_swipe");
    m_8444 = ((V8_is *)m_198)->Call("MenuLetterToggle");
    m_8438 = ((V8_is *)m_198)->Call("ZTarget_On");
    m_843c = ((V8_is *)m_198)->Call("ZTarget_Off");
    m_8440 = ((V8_is *)m_198)->Call("ZTarget_Switch");
    m_8448 = ((V8_is *)m_198)->Call("Negative");
    m_844c = ((V8_is *)m_198)->Call("JournalMapZoomIn");
    m_8450 = ((V8_is *)m_198)->Call("JournalMapZoomOut");
    m_8454 = ((V8_is *)m_198)->Call("JournalMapScroll");
    m_8458 = ((V8_is *)m_198)->Call("Popup");
}

int GameApp::Func_00503920(int a0)
{
    return ((Unk *)g_781d90)->Func_006a9310(a0, "Workresource\\SavedGames", "*.csv", 1);
}

bool Func_00503950()
{
    ((V12_iii *)g_78bc20)->Call(g_78bc20 + 0x8294, g_78bc20 + 0x8314);
    if (*(unsigned char *)(g_78bc20 + 0x82b1)) {
        *(unsigned char *)(g_78bc20 + 0x82b1) = 0;
        ((Bits8<0, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v = 1;
        return true;
    }
    if ((unsigned char)Func_00405930(1) || Func_00405d50(7)) {
        *(unsigned char *)(g_78bc20 + 0x82b1) = 0;
        ((Bits8<0, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v = 1;
        return true;
    }
    return false;
}

void Class_00503db0::Func_00503db0()
{
    if (m_8464) {
        m_8464 = 0;
        ((V28_i *)m_9d20)->Call();
        ((V41_i *)m_9d20)->Call();
    }
}

int Class_00503e10::Func_00503e10()
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_81d4 = m_150 / 2.0f;
    m_81d8 = m_150 + 2.0f;
    v5 = (int)this + 0x81ec;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    v11 = (int)this + 0x81f4;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    v21 = (int)this + 0x81fc;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    v26 = (int)this + 0x8204;
    *(float *)v26 = 0.01f;
    *(float *)(v26 + 4) = 0.0f;
    m_81e0 = (float)m_150 / 2.0f;
    m_81e4 = (float)m_150 + 2.0f;
    v28 = (int)this + 0x820c;
    *(float *)v28 = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    v39 = (int)this + 0x8214;
    *(float *)v39 = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    v45 = (int)this + 0x821c;
    *(float *)v45 = 0.0f;
    *(float *)(v45 + 4) = 0.0f;
    v59 = (int)this + 0x8224;
    *(float *)v59 = 0.01f;
    *(float *)(v59 + 4) = 0.0f;
    m_81dc = 1.0f;
    m_81e8 = 1.0f;
    return ((V13_if *)this)->Call(1.0f);
}

void Func_00504270()
{
}

bool Func_00504650(int a0, int a1, int a2, int a3)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = (int)strstr((const char *)a0, (const char *)a1);
    if (v5 != 0) {
        v11 = (int)strchr((const char *)v5, 39);
        if (v11 != 0) {
            v11 = v11 + 1;
            v26 = (int)strchr((const char *)v11, 39);
            v21 = v26 - v11;
            if (v21 > 0) {
                if (v21 < a3) {
                    v39 = v21;
                } else {
                    v39 = a3;
                }
                v28 = v39;
                Func_006ed156(a2, v11, v28);  // msvcr90.dll!memcpy
                *(unsigned char *)(a2 + v28) = 0;
                return true;
            }
        }
    }
    return false;
}

bool Class_00504ac0::Func_00504ac0()
{
    return ((Unk *)((int)this + 0x9a34))->Func_005cf250("Global.StringTable.Level = {}", 0, 0, 0);
}

int Func_00505b00(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v5 = (int)&a3;
    v11 = _vsnprintf(a0, a1, a2, v5);
    if (v11 == a1) {
        *(unsigned char *)(a0 + a1 - 1) = 0;
        v11 = -1;
    }
    v5 = 0;
    return v11;
}

void Class_00505b50::Func_00505b50(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, float a8, float a9)
{
    S56 v91;
    int v83;
    int v70;
    S8 v59;
    int v45;
    int v39;
    S12 v28;
    int v26;
    S24 v21;
    float v11;
    float v5;

    if (a0 == 0) {
        return;
    }
    ((Unk *)&v39)->Func_00507860();
    v39 = a0;
    v83 = ((Unk *)g_78bc20)->Func_00504bf0(a1);
    ((Unk *)&v59)->Func_0042b7d0(26, 0);
    v45 = 0;
    ((Unk *)&v59)->Func_0040ba30(v83, -1);
    ((Unk *)&v28)->Func_00507a50((int)&v59);
    ((Unk *)&v59)->Func_0040bb00();
    *(S24 *)&v21 = *(S24 *)&a2;
    v11 = a8;
    v5 = a9;
    v26 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006846c0(0, 0x100, 0x100, 1, 8, 0);
    ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00480580(v26, 0, "Text On Mesh Entity");
    ((Unk *)((int)this + 0x88b8))->Func_00507160((int)&v39);
    ((Unk *)&v28)->Func_0040bb00();
}

int Class_00505c60::Func_00505c60()
{
    S36 v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < (int)((unsigned int)m_88b8 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v21 = v5 * 52 + m_88c0;
        v11 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00482490(*(int *)(v21 + 16));
        ((Unk *)m_19c)->Func_00481920(*(int *)v11, 1);
    }
    return ((Unk *)((int)this + 0x88b8))->Func_005071b0();
}

int Class_005061a0::Func_005061a0(float a0)
{
    float v5;

    v5 = 1.0f / a0;
    m_0 = m_0 * v5;
    m_4 = m_4 * v5;
    m_8 = m_8 * v5;
    m_c = m_c * v5;
    return (int)this;
}

void Class_00500070::Func_005064a0(int a0)
{
    unsigned char v11;
    int v5;

    v5 = Func_00502250(a0);
    if (m_8234 == v5) {
        return;
    }
    if (m_8234 != 0) {
        ((V5_i *)m_8234)->Call();
    }
    m_8234 = v5;
    if (m_8234 != 0) {
        v11 = ((V4_bi *)m_8234)->Call(0);
        if (!v11) {
            Func_00502170(-1, 0);
        }
    }
}

bool GameApp::Func_00506540(int a0)
{
    if (m_8238 != 0 && ((V7_i *)m_8238)->Call() == a0) {
        return true;
    }
    if (m_8234 != 0 && ((V7_i *)m_8234)->Call() == a0) {
        return true;
    }
    return false;
}

void Class_005065b0::Func_005065b0(unsigned char a0)
{
    if (a0 == g_78be20_b) {
        return;
    }
    if (a0) {
        g_78be1c = m_9a30;
        m_9a30 = 0;
    } else {
        m_9a30 = g_78be1c;
    }
    g_78be20_b = a0;
}

void GameApp::Func_00506710()
{
    if (m_207) {
        ((Unk *)m_8c64)->Func_00652de0();
    }
    if (*(unsigned char *)(m_88d4 + 0x238)) {
        ((Unk *)m_88d4)->Func_0055bfc0();
    }
    if (*(unsigned char *)(m_88cc + 0x231)) {
        ((Unk *)m_88cc)->Func_004f32b0();
    }
    if (m_20a) {
        ((Unk *)m_895c)->Func_00623fe0();
    }
    if (m_205) {
        ((V34_i *)*(int *)(g_78bc20 + 0x198))->Call();
    }
    if (m_204) {
        ((Unk *)m_8c64)->Func_00651a60();
    }
    if (Func_00506540(17)) {
        if (*(unsigned char *)(m_88d4 + 0x230)) {
            ((Unk *)m_88d4)->Func_0055c1d0();
        }
    } else {
        if (Func_00506540(19) && *(unsigned char *)(m_88cc + 0x230)) {
            ((Unk *)m_88cc)->Func_004f3060();
        }
    }
    if (*(unsigned char *)m_895c) {
        ((Unk *)m_895c)->Func_00624300();
    }
    m_204 = 0;
    m_206 = 0;
    m_207 = 0;
    m_205 = 0;
    m_20a = 0;
}

int Class_00507000::Func_00507000(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_005070f0::Func_005070f0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_005072d0::Func_005072d0()
{
    S24 v11;
    int v5;

    if (1) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    return Func_00408960(4, 0);
}

int Class_00507860::Func_00507860()
{
    int v5;

    v5 = (int)this + 4;
    ((Unk *)v5)->Func_0040af40(26, 0);
    m_0 = 0;
    m_10 = 0;
    m_2c = 0.0f;
    m_30 = 0.0f;
    return (int)this;
}

void GameApp::Func_005078b0(int a0)
{
}

void GameApp::Func_005078c0(int a0, int a1)
{
}

void GameApp::Func_005078d0()
{
}

bool GameApp::Func_005078e0(int a0, int a1, int a2, int a3, int a4, int a5)
{
    return false;
}

bool GameApp::Func_005078f0(int a0)
{
    return true;
}

void GameApp::Func_00507900(int a0)
{
}

void GameApp::Func_00507910()
{
}

void GameApp::Func_00507920()
{
}

void GameApp::Func_00507930()
{
}

bool GameApp::Func_00507940()
{
    return false;
}

int Class_00507950::Func_00507950(int a0, int a1, int a2, int a3, int a4)
{
    int v5;

    m_0 = (int)" $O";
    m_4 = a0;
    m_8 = a1;
    m_c = a2;
    m_10 = a3;
    m_14 = a4;
    v5 = ((Unk *)(a0 + 0x20c))->Func_006a5620(a1 - 1);  // ResourceList::GetFromBack
    m_18 = *(int *)(v5 + 8);
    return (int)this;
}

int Class_005079c0::Func_005079c0(int a0, int a1)
{
    int v11;
    int v5;

    m_0 = (int)" $O";
    m_4 = a0;
    m_8 = a1;
    m_c = 50;
    m_10 = 45;
    m_14 = 15;
    v5 = ((Unk *)(a0 + 0x20c))->Func_006a5620(a1 - 1);  // ResourceList::GetFromBack
    m_18 = *(int *)(v5 + 8);
    m_0 = (int)&g_70b068_c;
    v11 = (int)this + 28;
    ((Unk *)v11)->Func_0040af40(26, 0);
    return (int)this;
}

bool Class_00507b80::Func_00507b80(unsigned char a0)
{
    return Func_00507f80(m_1c, a0);
}

bool Class_00507bb0::Func_00507bb0(unsigned char a0)
{
    return Func_005080f0(m_1c, a0);
}

int Class_00507be0::Func_00507be0(int a0, int a1, int a2, int a3)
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

void Class_00507cb0::Func_00507cb0()
{
    S12 v26;
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 36 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 36) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((Unk *)v11)->Func_00422f80(0);
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Func_00507f40(int a0, int a1, int a2)
{
    S32 v11;
    int v5;

    v5 = ((Unk *)a1)->Func_00408bc0(1, 1, 0);
    if (a2 != 0) {
        *(int *)a2 = v5;
    }
    return *(int *)(a1 + 8) + v5;
}

int Class_00508aa0::Func_00508aa0()
{
    S24 v21;
    int v11;
    S32 v5;

    ((Unk *)((int)this + 32))->Func_006a6140();
    v11 = (int)this + 20;
    ((Unk *)v11)->Func_004282a0();
    ((Unk *)v11)->Func_00408960(0, 0);
    return Func_00408960(0, 0);
}

int Class_00508af0::Func_00508af0()
{
    S104 v5;

    ((Unk *)((int)this + 68))->Func_0045a4f0();
    return ((Unk *)((int)this + 56))->Func_0050ab50();
}

void Class_00500070::Func_00508b20(int a0, unsigned char a1)
{
    if (a1) {
        m_9e04 = m_9e04 | a0;
        this;
        return;
    }
    m_9e04 = ~a0 & m_9e04;
    this;
}

bool Class_00508b70::Func_00508b70(int a0)
{
    return (int)((m_9e04 & a0) == a0);
}

int Func_00509a10()
{
    int v11;
    int v5;

    if (g_78ce0c != 0) {
        return g_78ce0c;
    }
    v5 = (int)_aligned_malloc(1, 16);
    if (v5 != 0) {
        v11 = ((Unk *)v5)->Func_005e5e10();
    } else {
        v11 = 0;
    }
    g_78ce0c = v11;
    return g_78ce0c;
}

int Func_00509a70()
{
    int v21;
    S28 v11;
    int v5;

    if (g_78cdd0 != 0) {
        return g_78cdd0;
    }
    v5 = (int)_aligned_malloc(28, 16);
    if (v5 != 0) {
        *(int *)(v5 + 4) = 0;
        *(int *)(v5 + 8) = 0;
        ((Unk *)v5)->Func_0050ac00(0, 0x200);
        *(int *)(v5 + 24) = 0;
        v21 = v5;
    } else {
        v21 = 0;
    }
    g_78cdd0 = v21;
    return g_78cdd0;
}

int Func_00509af0()
{
    int v21;
    S24 v11;
    int v5;

    if (g_78ce10 != 0) {
        return g_78ce10;
    }
    v5 = (int)_aligned_malloc(0x1b50, 16);
    if (v5 != 0) {
        v21 = ((Unk *)v5)->Func_00509b50();
    } else {
        v21 = 0;
    }
    g_78ce10 = v21;
    return g_78ce10;
}

int Class_00501630::Func_00509b50()
{
    S8 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_c = 0;
    m_10 = 0;
    m_14 = 0;
    ((Unk *)((int)this + 32))->Func_005e6720();
    v5 = (int)_aligned_malloc(0x1c4, 16);
    m_18 = v5 != 0 ? ((Unk *)v5)->Func_0050afd0() : 0;
    v11 = (int)_aligned_malloc(128, 16);
    m_c = v11;
    v21 = (int)_aligned_malloc(128, 16);
    m_10 = v21;
    v26 = (int)_aligned_malloc(128, 16);
    m_14 = v26;
    Func_00501630();
    return (int)this;
}

int Class_00509cd0::Func_00509cd0()
{
    ((Unk *)((int)this + 0x9a34))->Func_005cbd30();
    ((Unk *)((int)this + 0x9a34))->Func_005cd2c0("common", 1);
    ((Unk *)((int)this + 0x9a34))->Func_005d40c0("scripts/boot.lua", 0);
    return Func_00508b20(2, 1);
}

int Class_00509d50::Func_00509d50()
{
    unsigned char v5;

    v5 = Func_005cec10((int)this + 0x9a34, "run_hook", "s", "shutdown");
    ((Unk *)((int)this + 0x9a34))->Func_005cc3d0();
    return Func_00508b20(2, 0);
}

int Class_00509da0::Func_00509da0()
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 20; v5 = v5 + 1) {
        v11 = v5;
        ((int *)((int)this + 0x8244))[v11] = Func_004e5560((int)this, v11);
    }
    m_8238 = 0;
    m_8234 = 0;
    m_823c = Func_00502250(1);
    ((Unk *)m_823c)->Func_004c3140();
    m_8240 = Func_00502250(8);
    m_88c4 = Func_00502250(12);
    ((Unk *)m_88c4)->Func_00543e90();
    m_88c8 = Func_00502250(18);
    m_88d0 = ((Unk *)g_78bc20)->Func_00502250(14);
    m_88d4 = ((Unk *)g_78bc20)->Func_00502250(17);
    ((Unk *)m_88d4)->Func_0055b8b0();
    m_88cc = ((Unk *)g_78bc20)->Func_00502250(19);
    return Func_00508b20(8, 1);
}

int Class_00509ed0::Func_00509ed0()
{
    return Func_00508b20(8, 0);
}

int Class_00509ef0::Func_00509ef0()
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
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v39 = m_81a8;
    v28 = ((int (*)(int, const char *))g_78cf14)(v39, "Dart");
    *(int *)(v28 + 28) = (int)&g_78cf04_c;
    ((V0_ii *)v28)->Call(v39);
    v26 = v28;
    v5 = v26;
    m_818c = v5;
    v70 = m_81a8;
    v59 = ((int (*)(int, const char *))g_7834c4)(v70, "Global");
    *(int *)(v59 + 28) = (int)&g_7834b4_c;
    ((V0_ii *)v59)->Call(v70);
    v45 = v59;
    m_8188 = v45;
    v83 = *(int *)(m_8188 + 32);
    ((Unk *)m_8188)->Func_00421560("global.GlobalClass", v83, 0, 0, 1, 1);
    m_8190 = *(int *)(v5 + 0x118);
    m_144 = m_8190;
    ((Unk *)m_8240)->Func_00560f00();
    v93 = m_81a8;
    v92 = ((int (*)(int, const char *))g_78ce4c)(v93, "Firestarting");
    *(int *)(v92 + 28) = (int)&g_78ce3c_c;
    ((V0_ii *)v92)->Call(v93);
    v91 = v92;
    m_8194 = v91;
    ((Unk *)m_8194)->Func_005e9720();
    v117 = m_81a8;
    v113 = ((int (*)(int, const char *))g_78ce60)(v117, "Invisibility");
    *(int *)(v113 + 28) = (int)&g_78ce50_c;
    ((V0_ii *)v113)->Call(v117);
    v94 = v113;
    m_8198 = v94;
    ((Unk *)m_8198)->Func_005e99c0();
    v21 = (int)_aligned_malloc(48, 16);
    m_81a4 = v21 != 0 ? ((Unk *)v21)->Func_005f2b30(m_81a8, 6) : 0;
    v153 = m_818c;
    ((Unk *)v153)->Func_005ef390("characters/dartnew.plb", 1, 0);
    v157 = m_818c;
    ((Unk *)v157)->Func_005ef060();
    v24 = m_81a8;
    v19 = ((int (*)(int, const char *))g_7834c4)(v24, "Light Rig");
    *(int *)(v19 + 28) = (int)&g_7834b4_c;
    ((V0_ii *)v19)->Call(v24);
    v8 = v19;
    m_819c = v8;
    ((V27_isi *)m_819c)->Call("Workresource\\Characters\\DartLightRig.plb", 1);
    v34 = m_819c;
    ((Unk *)v34)->Func_00421eb0(1, 0);
    Func_00504700("GLOBAL");
    v80 = *(int *)(g_78bc20 + 0x81a8);
    v43 = ((int (*)(int, const char *))g_786c70)(v80, "Clairvoyance_Cloud");
    *(int *)(v43 + 28) = (int)&g_786c60_c;
    ((V0_ii *)v43)->Call(v80);
    v38 = v43;
    v11 = v38;
    *(float *)(v11 + 0x1a0) = 1.0f;
    *(float *)(v11 + 0x1a4) = 1.0f;
    ((V26_ii *)v11)->Call(0xfa0);
    *(float *)(v11 + 0x1c8) = 3e+01f;
    ((V27_i *)v11)->Call();
    ((Unk *)v11)->Func_004a8440((float)(g_70b7e8_f / 4.0f), (float)(g_70b7e8_f * 3.0f / 4.0f));
    *(float *)(v11 + 208) = 1.0f;
    *(float *)(v11 + 212) = 1e+01f;
    ((Unk *)v11)->Func_004a8210(15.0f, 15.0f);
    *(float *)(v11 + 252) = 1e+02f;
    if (*(float *)(v11 + 252) < *(float *)(v11 + 248)) {
        *(float *)(v11 + 248) = *(float *)(v11 + 252);
    }
    *(float *)(v11 + 0x100) = 0.33333334f;
    *(float *)(v11 + 0x104) = 0.33333334f;
    ((Unk *)v11)->Func_004a8410();
    ((Unk *)v11)->Func_004a7c70(2e+01f);
    ((Unk *)v11)->Func_004a7cd0(1.0f, 1.0f, 1.0f, 0.25f);
    v85 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("workresource/textures/phatline.tga", 1, 0);
    *(int *)(v11 + 184) = v85;
    *(int *)(v11 + 0x120) = *(int *)(v11 + 0x120) | 0x4000;
    *(int *)(v11 + 0x120) = *(int *)(v11 + 0x120) | 0x200000;
    ((Unk *)v11)->Func_004a8590(0);
    *(int *)(v11 + 0x120) = *(int *)(v11 + 0x120) | 0x40000;
    *(int *)(v11 + 0x120) = *(int *)(v11 + 0x120) | 0x100;
    *(int *)(v11 + 0x120) = *(int *)(v11 + 0x120) | 0x400000;
    ((Unk *)v11)->Func_00421560("ParticleEmitter", "Clairvoyance_Cloud", 0, 0, 1, 1);
    m_9d20 = v11;
    ((Unk *)m_88d0)->Func_005d52b0();
    return Func_00508b20(1, 1);
}

int Class_0050aae0::Func_0050aae0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = m_18;
    _aligned_free((void *)v5);
    v11 = m_c;
    _aligned_free((void *)v11);
    v21 = m_10;
    _aligned_free((void *)v21);
    v26 = m_14;
    _aligned_free((void *)v26);
    return ((Unk *)((int)this + 32))->Func_005e69a0();
}

int Class_0050ab50::Func_0050ab50()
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

void Class_0050abb0::Func_0050abb0()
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

void Class_0050acc0::Func_0050acc0()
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

int Class_0050ad30::Func_0050ad30(int a0, int a1, int a2, int a3)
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

int Func_0050aea0()
{
    int v21;
    S12 v11;
    int v5;

    if (g_78cd98 != 0) {
        return g_78cd98;
    }
    v5 = (int)_aligned_malloc(4, 16);
    if (v5 != 0) {
        *(int *)v5 = 0;
        ((Unk *)v5)->Func_00507560();
        v21 = v5;
    } else {
        v21 = 0;
    }
    g_78cd98 = v21;
    return g_78cd98;
}

int Func_0050af00()
{
    int v11;
    int v5;

    if (g_786c1c != 0) {
        return g_786c1c;
    }
    v5 = (int)_aligned_malloc(96, 16);
    if (v5 != 0) {
        v11 = ((Unk *)v5)->Func_0048f0a0();
    } else {
        v11 = 0;
    }
    g_786c1c = v11;
    return g_786c1c;
}

int EGameSettingsList::Func_0050b0c0(int a0)
{
    S40 v5;

    Func_0050b040();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_0050b0f0::Func_0050b0f0()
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

bool Class_0050bcf0::Func_0050bcf0()
{
    ((Unk *)((int)this + 0x8904))->Func_006ae820("InitShaders", 2);
    Func_0051a260();
    Func_0051a390();
    ((Unk *)((int)this + 0x8904))->Func_006ae950("InitShaders");
    ((Unk *)((int)this + 0x8904))->Func_006aeae0("InitShaders");
    return true;
}

int Class_0050d000::Func_0050d000()
{
    return m_80c8;
}

int Class_0050d020::Func_0050d020()
{
    return m_80e8;
}

int Class_0050d040::Func_0050d040()
{
    return m_80f8;
}

int Class_0050d060::Func_0050d060()
{
    return m_8118;
}

int Class_0050d120::Func_0050d120()
{
    int v11;
    int v5;

    v11 = ((Unk *)m_194)->Func_006846c0(6, 1, 1, 1, 0, 0);
    if (v11 == 0) {
        return 0;
    }
    v5 = ((Unk *)m_194)->Func_00684e50(v11, 0, 0, 0, 0);
    *(unsigned char *)v5 = 0;
    ((Unk *)m_194)->Func_006850a0(v11, 0, 1, 0);
    return v11;
}

int Class_0050d1a0::Func_0050d1a0()
{
    S64 v21;
    int v11;
    int v5;

    v11 = ((Unk *)m_194)->Func_006846c0(0, 1, 1, 1, 0, 0);
    if (v11 == 0) {
        return 0;
    }
    v5 = ((Unk *)m_194)->Func_00684e50(v11, 0, 0, 0, 0);
    *(int *)v5 = Func_0041c510((int)&g_79154c_c);
    ((Unk *)m_194)->Func_006850a0(v11, 0, 1, 0);
    return v11;
}

int Class_0050d220::Func_0050d220()
{
    int v11;
    int v5;

    v11 = 0;
    v11 = ((Unk *)m_194)->Func_006846c0(0, 1, 1, 1, 0, 0);
    if (v11 == 0) {
        return 0;
    }
    v5 = ((Unk *)m_194)->Func_00684e50(v11, 0, 0, 0, 0);
    *(int *)v5 = -0x808001;
    ((Unk *)m_194)->Func_006850a0(v11, 0, 1, 0);
    return v11;
}

int Class_0050d6c0::Func_0050d6c0()
{
    int v28;
    float v26;
    float v21;
    int v11;
    int v5;

    m_8158 = ((Unk *)m_194)->Func_00682f90(5, 3, 0, "Unit Screen Tri");
    v5 = ((Unk *)m_194)->Func_00683160(m_8158, 3, 0, 0);
    v11 = 0;
    for (; v11 < 3; v11 = v11 + 1) {
        switch (v11) {
        case 0:
            v26 = 0.0f;
            v21 = -1.0f;
            break;
        case 1:
            v26 = 2.0f;
            v21 = 1.0f;
            break;
        case 2:
            v26 = 0.0f;
            v21 = 1.0f;
        }
        *(float *)v5 = v26;
        *(float *)(v5 + 4) = v21;
        *(float *)(v5 + 8) = 0.0f;
        v28 = v5 + 16;
        *(float *)v28 = v26;
        *(float *)(v28 + 4) = v21;
        *(int *)(v5 + 12) = -1;
        v5 = v5 + 24;
    }
    return ((Unk *)m_194)->Func_006831a0(m_8158);
}

int Class_0050db90::Func_0050db90()
{
    return ((Unk *)m_194)->Func_00683230(m_8158, 4, 3, 0);
}

int Class_0050dbc0::Func_0050dbc0()
{
    return ((Unk *)m_194)->Func_00683230(m_815c, 3, 6, 0);
}

int Class_0050dbf0::Func_0050dbf0()
{
    return ((Unk *)m_194)->Func_00683230(m_8160, 3, 36, 0);
}

bool Class_004fa580::Func_0050e2c0(int a0, int a1, unsigned char a2)
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 12; v5 = v5 + 1) {
        v21 = Func_004fa580(v5);
        v11 = *(int *)v21;
        if (v11 == 0) {
            continue;
        }
        if (v5 == 0 || (*(int *)(v21 + 4) & 1)) {
            if (((Unk *)v11)->Func_004cdc60(*(S24 *)a0, a1, a2)) {
                return true;
            }
        }
    }
    return false;
}

float Class_004fa580::Func_0050e370(int a0)
{
    S12 v39;
    float v28;
    int v26;
    int v21;
    int v11;
    float v5;

    v5 = 1e+09f;
    v11 = 0;
    for (; v11 < 12; v11 = v11 + 1) {
        v26 = Func_004fa580(v11);
        v21 = *(int *)v26;
        if (v21 == 0) {
            continue;
        }
        if (v11 == 0 || (*(int *)(v26 + 4) & 1)) {
            if ((unsigned char)((Unk *)v21)->Func_004cdb70(*(S24 *)a0, 0)) {
                *(S12 *)&v39 = *(S12 *)(v21 + 8);
                v28 = Func_00694520((int)&v39, a0);
                v5 = v28 < v5 ? v28 : v5;
            }
        }
    }
    return v5;
}

float Class_004fa580::Func_0050e470(int a0)
{
    float v28;
    int v26;
    int v21;
    int v11;
    float v5;

    v5 = 0.0f;
    v11 = 0;
    for (; v11 < 12; v11 = v11 + 1) {
        v26 = Func_004fa580(v11);
        v21 = *(int *)v26;
        if (v21 == 0) {
            continue;
        }
        if (v11 == 0 || (*(int *)(v26 + 4) & 1)) {
            if ((unsigned char)((Unk *)v21)->Func_004cdb70(*(S24 *)a0, 0)) {
                v28 = ((Unk *)v21)->Func_004d03b0(a0);
                v5 = v28 > v5 ? v28 : v5;
            }
        }
    }
    return v5;
}

void Class_0050e550::Func_0050e550(int a0)
{
    m_8c90 = a0;
}

int Class_0050e570::Func_0050e570()
{
    return m_8c90;
}

void Class_0050e590::Func_0050e590(int a0)
{
    m_8c94 = a0;
}

int Class_004fa3d0::Func_0050e5b0(int a0, unsigned char a1)
{
    int v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    m_8470 = a0;
    if (a1) {
        if (a0 != 0) {
            Func_004fa3d0(8, 1);
            v5 = Func_004fa560(8);
            v28 = 0.0f;
            v26 = 0.0f;
            v21 = 0.0f;
            return ((Unk *)v5)->Func_004ce3d0(m_8470, (int)&v28, (int)&g_795318_c, 1);
        }
        Func_004fa3d0(8, 2);
        v11 = Func_004fa560(8);
        v39 = *(int *)(g_78bc20 + 0x818c);
        ((Unk *)v11)->Func_004cf510(v39, 0);
    }
}

int Class_0050e660::Func_0050e660()
{
    m_8168 = m_8168 + 1;
    return m_8168;
}

void Class_0050e690::Func_0050e690()
{
    if (m_8168 != 0) {
        m_8168 = m_8168 - 1;
    }
}

int Class_0050e6c0::Func_0050e6c0(int a0)
{
    if ((int)strstr((const char *)a0, "_ch1.")) {
        return 1;
    }
    if ((int)strstr((const char *)a0, "_ch2.")) {
        return 2;
    }
    if ((int)strstr((const char *)a0, "_ch3.")) {
        return 3;
    }
    if ((int)strstr((const char *)a0, "_ch4.")) {
        return 4;
    }
    return 4 | -1;
}

void Class_0050e750::Func_0050e750(int a0, int a1)
{
    int v5;

    v5 = ((Unk *)g_78bc20)->Func_004fa580(a0);
    if (a1 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006859b0(a1, v5 + 8, v5 + 12);
        return;
    }
    *(int *)(v5 + 8) = 128;
    *(int *)(v5 + 12) = 128;
    v5;
}

int Class_004fa580::Func_0050e7b0(int a0)
{
    int v5;

    if (!m_63 || m_228 == 2) {
        return 0;
    }
    v5 = Func_004fa580(a0);
    if ((*(int *)(v5 + 4) & 4)) {
        return 0;
    }
    return *(int *)(v5 + 16);
}

void Class_0050f930::Func_0050f930()
{
    int v5;

    v5 = m_228;
    m_228 = 4;
    ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047d010();
    ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047d510(0, 0);
    ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047d930();
    m_228 = v5;
}

int Class_0050fe80::Func_0050fe80(int a0, int a1)
{
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    ((Unk *)&v11)->Func_00680f80("Reflections", (int)&g_78be70_c);
    v26 = *(int *)(g_78bc20 + 0x8fcc);
    v5 = v26;
    while (v5 != 0) {
        v28 = v5;
        v5 = *(int *)v5;
        v21 = *(int *)(v28 + 8);
        Func_0050fef0(v21, a0, a1);
    }
    return ((Unk *)&v11)->Func_00680f90();
}
