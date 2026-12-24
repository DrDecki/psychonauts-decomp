// First pass, functions 0x00660000 to 0x0066ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S72 { int m[18]; };
struct S104 { int m[26]; };
struct S304 { int m[76]; };

// globals, named after their address
extern char g_71b36c_c;
extern char g_71b45c_c;
extern char g_71b794_c;
extern char g_71b80c_c;
extern char g_71b99c_c;
extern char g_71ba0c_c;
extern char g_71bc04_c;
extern float g_71b708_f;
extern float g_71b70c_f;
extern int g_77f5e0;
extern int g_77f5e4;
extern int g_77f5e8;
extern int g_77f5ec;
extern int g_77f5f0;
extern int g_77f5f8;
extern int g_77f5fc;
extern int g_77f600;
extern int g_77f628;
extern int g_77f62c;
extern int g_77f630;
extern int g_77f634;
extern int g_77f638;
extern int g_78bc20;
extern int g_78d2e4;
extern unsigned char g_78d254_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_i {
    virtual int Call();
};
struct V8_isii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int Call(const char *, int, int);
};
struct V11_ii {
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
    virtual int Call(int);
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
struct V13_i {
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
    virtual int Call();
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
struct V19_b {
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
    virtual bool Call();
};
struct V19_i {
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
    virtual int Call();
};
struct V19_if {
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
    virtual int Call(float);
};
struct V20_f {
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
    virtual float Call();
};
struct V20_ff {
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
    virtual float Call(float);
};
struct V20_ii {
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
    virtual int Call(int);
};
struct V39_if {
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
    virtual int Call(float);
};
struct V40_if {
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
    virtual int Call(float);
};
struct V41_if {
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
    virtual int Call(float);
};
struct V42_if {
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
    virtual int Call(float);
};

// member functions of any class
struct Unk {
    bool Func_004067d0(int, int, int);
    int Func_00406870(int, int);
    int Func_00408960(int, int);
    int Func_0047fcc0(const char *, int, int);
    int Func_00481b60(int, int);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_00503e10();
    int Func_00551900(int, int);
    int Func_005536f0();
    bool Func_005aca40(int, int, int);
    int Func_00655fd0();
    int Func_00656290(int);
    int Func_00656970();
    void Func_00660000();
    int Func_00660070();
    void Func_006616b0();
    int Func_00661730();
    void Func_006617c0();
    void Func_006617d0();
    void Func_00661820();
    int Func_006619d0();
    int Func_00661aa0();
    void Func_00661b30();
    void Func_00661b40();
    void Func_00661bc0();
    int Func_00661c30();
    void Func_00661c50();
    void Func_00661c80();
    void Func_00662a20();
    int Func_00662a80();
    void Func_00662af0();
    void Func_00662b20();
    int Func_00662bb0();
    int Func_00662c80();
    void Func_00662cc0(float, float);
    void Func_00662d10(float);
    int Func_006635c0(int, unsigned char);
    int Func_00663630();
    int Func_006636e0(int, unsigned char);
    int Func_00663750(int, unsigned char);
    int Func_006637c0();
    int Func_00663820(int, unsigned char);
    int Func_00663890();
    int Func_006641f0(int);
    int Func_00664220();
    int Func_00664240(int);
    void Func_00664330(int);
    int Func_006643b0();
    int Func_006643d0();
    int Func_006644f0();
    int Func_006645f0();
    int Func_00664700();
    bool Func_00664760(int, int, int);
    int Func_00665030(int);
    int Func_00665060();
    void Func_00665080(int);
    void Func_00665250(int);
    int Func_00665260();
    int Func_00665280();
    int Func_006654b0();
    int Func_00665750();
    int Func_006659f0();
    bool Func_00665af0(int, int, int);
    int Func_00666710(int);
    int Func_00666740();
    int Func_00666940(int);
    int Func_006674a0(int);
    int Func_006674d0();
    bool Func_00667d60();
    int Func_00667e90();
    int Func_00668000();
    int Func_00668510(int, int);
    int Func_00668580(int, unsigned char);
    int Func_006685f0();
    int Func_00668720(int, int);
    int Func_00668790(int);
    int Func_006687c0();
    void Func_00668a40(int);
    int Func_00669300(int);
    int Func_00669330();
    void Func_00669350(int);
    int Func_00669a30(int);
    int Func_00669a60();
    int Func_0066a0e0(int);
    int Func_0066a110();
    int Func_0066a150(int);
    void Func_0066a300();
    void Func_0066a3f0();
    int Func_0066a4e0();
    int Func_0066a5f0(int, unsigned char);
    int Func_0066a660();
    int Func_0066a6c0(int, unsigned char);
    int Func_0066a730();
    bool Func_0066a790(int, int, int);
    bool Func_0066a830(int, int, int);
    int Func_0066ac90(int);
    int Func_0066acc0();
    int Func_0066ace0(int);
    void Func_0066ad40(int);
    int Func_0066ad80();
    int Func_0066b590(int);
    int Func_0066b5c0();
    void Func_0066b7c0(int);
    int Func_0066b890();
    int Func_0066b8c0();
    void Func_0066b9b0();
    void Func_0066b9c0();
    int Func_0066b9d0();
    void Func_0066ba00();
    int Func_0066ba80();
    void Func_0066bae0();
    int Func_0066c7f0(int);
    int Func_0066c820();
    int Func_0066c840(int);
    void Func_0066cd30();
    void Func_0066cd60();
    int Func_0066d4c0();
    int Func_0066d5d0();
    int Func_0066d880();
    void Func_0066d930();
    void Func_0066dca0();
    void Func_0066e070();
    int Func_0066e100();
    float Func_0066e390(int, float, float, int);
    int Func_0066f3b0();
    int Func_0066f470();
    int Func_0066f4b0();
    void Func_0066f4e0();
    void Func_0066f5c0();
    void Func_0066f5d0();
    int Func_0066f8e0();
    int Func_006716b0(const char *, int, int, int);
    int Func_00676860();
    int Func_00676d90(int);
    int Func_00676f20(int);
    int Func_00677790();
    int Func_006777b0();
    int Func_00677d40(int);
    int Func_00677e10();
    int Func_00679360();
    int Func_0067f770();
    int Func_006a5620(int);
};

int Func_00403600(float);
float Func_00403650();
int Func_004053e0(float);
float Func_00405430();
bool Func_004059b0(int, int, int);
int Func_00405b30(int, int);
int Func_00405b70(int);
int Func_006638e0(int);
bool Func_006686e0(int, unsigned char, int);
int Func_00677c40();
int Func_006ed06e(int, int, int);

class Class_00626f60 : public Unk {
public:
    int Func_00661aa0();
    int Func_0066b890();

    int m_0;
    char pad4[0xec];
    int m_f0;
    int m_f4;
    unsigned char m_f8;
    char padf9[0x15];
    unsigned char m_10e;
    char pad10f[0x5];
    int m_114;
    char pad118[0x18];
    int m_130;
};

class Class_00662c80 : public Unk {
public:
    int Func_00662c80();

    float m_0;
    float m_4;
};

class Class_00662cc0 : public Unk {
public:
    void Func_00662cc0(float a0, float a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
};

class Class_00662d10 : public Unk {
public:
    void Func_00662d10(float a0);

    char pad0[0x10];
    float m_10;
};

class Class_006635c0 : public Unk {
public:
    int Func_006635c0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00663630 : public Unk {
public:
    int Func_00663630();

    int m_0;
};

class Class_006636e0 : public Unk {
public:
    int Func_006636e0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00663750 : public Unk {
public:
    int Func_00663750(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_006637c0 : public Unk {
public:
    int Func_006637c0();

    int m_0;
};

class Class_00663820 : public Unk {
public:
    int Func_00663820(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00663890 : public Unk {
public:
    int Func_00663890();

    int m_0;
};

class Class_00667d60 : public Unk {
public:
    bool Func_00667d60();

    char pad0[0x98];
    int m_98;
    int m_9c;
    int m_a0;
    int m_a4;
};

class Class_00668510 : public Unk {
public:
    int Func_00668510(int a0, int a1);

    char pad0[0xb8];
    int m_b8;
    char padbc[0x4];
    int m_c0;
};

class Class_00668580 : public Unk {
public:
    int Func_00668580(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_006685f0 : public Unk {
public:
    int Func_006685f0();

    int m_0;
};

class Class_00668720 : public Unk {
public:
    int Func_00668720(int a0, int a1);

    int m_0;
    char pad4[0x94];
    int m_98;
    int m_9c;
    unsigned char m_a0;
};

class Class_00668a40 : public Unk {
public:
    void Func_00668a40(int a0);

    char pad0[0x98];
    int m_98;
    int m_9c;
    unsigned char m_a0;
};

class Class_0066a300 : public Unk {
public:
    void Func_0066a300();
};

class Class_0066a3f0 : public Unk {
public:
    void Func_0066a3f0();
};

class Class_0066a4e0 : public Unk {
public:
    int Func_0066a4e0();
};

class Class_0066a5f0 : public Unk {
public:
    int Func_0066a5f0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0066a660 : public Unk {
public:
    int Func_0066a660();

    int m_0;
};

class Class_0066a6c0 : public Unk {
public:
    int Func_0066a6c0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0066a730 : public Unk {
public:
    int Func_0066a730();

    int m_0;
};

class Class_0066bae0 : public Unk {
public:
    void Func_0066bae0();
};

class Class_0066cd60 : public Unk {
public:
    void Func_0066cd60();
};

class Class_0066d880 : public Unk {
public:
    int Func_0066d880();

    int m_0;
    unsigned char m_4;
    char pad5[0x3];
    int m_8;
    int m_c;
    float m_10;
    float m_14;
};

class Class_0066d930 : public Unk {
public:
    void Func_0066d930();
};

class Class_0066dca0 : public Unk {
public:
    void Func_0066dca0();

    char pad0[0x8];
    int m_8;
};

class Class_0066e070 : public Unk {
public:
    void Func_0066e070();

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_0066e100 : public Unk {
public:
    int Func_0066e100();

    char pad0[0x4];
    unsigned char m_4;
    char pad5[0xff];
    int m_104;
    char pad108[0x414];
    int m_51c;
};

class Class_0066f3b0 : public Unk {
public:
    int Func_0066f3b0();
};

class Class_0066f470 : public Unk {
public:
    int Func_0066f470();

    char pad0[0x4];
    int m_4;
    char pad8[0x130];
    float m_138;
    float m_13c;
};

class Class_0066f4b0 : public Unk {
public:
    int Func_0066f4b0();
};

class Class_0066f4e0 : public Unk {
public:
    void Func_0066f4e0();
    void Func_0066f5d0();

    char pad0[0x8];
    int m_8;
    char padc[0x108];
    int m_114;
    int m_118;
    char pad11c[0x10];
    int m_12c;
    char pad130[0x8];
    float m_138;
    float m_13c;
    float m_140;
    char pad144[0x4];
    unsigned char m_148;
    char pad149[0x7];
    float m_150;
};

class Class_0066f5c0 : public Unk {
public:
    void Func_0066f5c0();
};

class Class_0066f8e0 : public Unk {
public:
    int Func_0066f8e0();

    char pad0[0xc];
    int m_c;
};

class EAdvancedOptionsWidget : public Unk {
public:
    int Func_006641f0(int a0);
    int Func_00664220();
    int Func_00664240(int a0);
    void Func_00664330(int a0);
    int Func_006643b0();
    int Func_006643d0();
    int Func_00664700();

    int m_0;
    char pad4[0x8c];
    int m_90;
    int m_94;
    int m_98;
    int m_9c;
    int m_a0;
};

class ECameraOptionsWidget : public Unk {
public:
    int Func_00665030(int a0);
    int Func_00665060();
    void Func_00665080(int a0);
    void Func_00665250(int a0);
    int Func_00665260();
    int Func_00665280();
    int Func_006659f0();

    int m_0;
    char pad4[0x8c];
    int m_90;
    int m_94;
    int m_98;
    int m_9c;
    int m_a0;
    int m_a4;
    int m_a8;
    int m_ac;
    int m_b0;
};

class ECameraPage : public Unk {
public:
    void Func_00660000();
    int Func_00660070();
    void Func_006616b0();
    int Func_00661730();
    void Func_006617c0();
    void Func_006617d0();
    void Func_00661820();
    int Func_006619d0();

    int m_0;
    char pad4[0xec];
    int m_f0;
    char padf4[0x8];
    unsigned char m_fc;
    char padfd[0x3];
    int m_100;
    char pad104[0x1c];
    float m_120;
    char pad124[0xe];
    unsigned char m_132;
    unsigned char m_133;
    unsigned char m_134;
};

class EControllerPage : public Unk {
public:
    void Func_00661b30();
    void Func_00661b40();
    void Func_00661bc0();
    int Func_00661c30();
    void Func_00661c50();
    void Func_00661c80();
    void Func_00662a20();
    int Func_00662a80();
    void Func_00662af0();
    void Func_00662b20();
    int Func_00662bb0();

    int m_0;
    char pad4[0xe0];
    int m_e4;
    char pade8[0x8];
    int m_f0;
    int m_f4;
    char padf8[0x4];
    unsigned char m_fc;
    char padfd[0x3];
    int m_100;
    int m_104;
    char pad108[0xc];
    int m_114;
    char pad118[0x8];
    float m_120;
    char pad124[0xc];
    unsigned char m_130;
};

class EDisplayOptionsWidget : public Unk {
public:
    int Func_006674a0(int a0);
    int Func_006674d0();
    int Func_00667e90();

    int m_0;
    char pad4[0x98];
    int m_9c;
    int m_a0;
    int m_a4;
    int m_a8;
    int m_ac;
    int m_b0;
    int m_b4;
};

class EKBGridBoundary : public Unk {
public:
    int Func_00669a30(int a0);
};

class EKBTextButton : public Unk {
public:
    int Func_00668790(int a0);
    int Func_006687c0();

    int m_0;
};

class EKBWidgetGrid : public Unk {
public:
    int Func_0066a0e0(int a0);
    int Func_0066a110();

    int m_0;
};

class EKeyboardBindingsWidget : public Unk {
public:
    int Func_00669300(int a0);
    int Func_00669330();
    void Func_00669350(int a0);

    int m_0;
    char pad4[0x8c];
    int m_90;
    char pad94[0x4];
    int m_98;
    int m_9c;
    int m_a0;
    int m_a4;
    int m_a8;
};

class EMouseOptionsWidget : public Unk {
public:
    int Func_0066ac90(int a0);
    int Func_0066acc0();
    int Func_0066ace0(int a0);
    void Func_0066ad40(int a0);
    int Func_0066ad80();

    int m_0;
    char pad4[0x8c];
    int m_90;
    int m_94;
};

class EPCControlsWidget : public Unk {
public:
    int Func_00666710(int a0);
    int Func_00666940(int a0);

    int m_0;
    char pad4[0x88];
    int m_8c;
    int m_90;
    int m_94;
    int m_98;
    int m_9c;
    int m_a0;
    int m_a4;
    int m_a8;
};

class EPCOptionsPage : public Unk {
public:
    int Func_0066b8c0();
    void Func_0066b9b0();
    void Func_0066b9c0();
    int Func_0066b9d0();
    void Func_0066ba00();
    int Func_0066ba80();

    int m_0;
    char pad4[0x12c];
    int m_130;
};

class EPCOptionsWidget : public Unk {
public:
    int Func_0066b590(int a0);
    void Func_0066b7c0(int a0);

    int m_0;
    char pad4[0x88];
    int m_8c;
    char pad90[0x4];
    int m_94;
    int m_98;
    int m_9c;
    int m_a0;
    int m_a4;
    int m_a8;
    int m_ac;
};

class EPCSoundOptionsWidget : public Unk {
public:
    int Func_0066c7f0(int a0);
    int Func_0066c820();
    int Func_0066c840(int a0);
    void Func_0066cd30();
    int Func_0066d4c0();

    int m_0;
    char pad4[0x98];
    int m_9c;
    int m_a0;
    int m_a4;
    int m_a8;
    int m_ac;
    char padb0[0x10];
    unsigned char m_c0;
};

void ECameraPage::Func_00660000()
{
    if (m_100 == (int)this && m_f0 > 0) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 - 1;
    }
}

int ECameraPage::Func_00660070()
{
    return ((V0_i *)this)->Call();
}

void ECameraPage::Func_006616b0()
{
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x8c80);
    v5 = v11 + *(int *)(v11 + 12) * 0x1724 + 32;
    m_132 = *(unsigned char *)(v5 + 2);
    m_133 = *(unsigned char *)(v5 + 3);
    m_134 = *(unsigned char *)(v5 + 4);
    m_120 = 0.0f;
    Func_00656970();
}

int ECameraPage::Func_00661730()
{
    int v21;
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x8c80);
    v5 = v11 + *(int *)(v11 + 12) * 0x1724 + 32;
    *(unsigned char *)(v5 + 2) = m_132;
    *(unsigned char *)(v5 + 3) = m_133;
    *(unsigned char *)(v5 + 4) = m_134;
    v21 = *(int *)(g_78bc20 + 0x8c80);
    return ((Unk *)(v21 + *(int *)(v21 + 12) * 0x1724 + 20))->Func_005536f0();
}

void ECameraPage::Func_006617c0()
{
}

void ECameraPage::Func_006617d0()
{
    switch (m_f0) {
    case 0:
        m_132 = 0;
        return;
    case 1:
        m_133 = 0;
        this;
        return;
    case 2:
        m_134 = 0;
    }
}

void ECameraPage::Func_00661820()
{
    switch (m_f0) {
    case 0:
        m_132 = 1;
        return;
    case 1:
        m_133 = 1;
        this;
        return;
    case 2:
        m_134 = 1;
    }
}

int ECameraPage::Func_006619d0()
{
    int v21;
    int v11;
    int v5;

    ((V15_i *)this)->Call();
    v11 = *(int *)(g_78bc20 + 0x8c80);
    v5 = v11 + *(int *)(v11 + 12) * 0x1724 + 32;
    v21 = *(int *)(g_78bc20 + 0x8c80);
    ((Unk *)v21)->Func_00551900(*(int *)(v21 + 12), v5);
    if (!m_fc) {
        m_fc = 1;
        m_120 = 0.0f;
    }
    ((V11_ii *)*(int *)(g_78bc20 + 0x198))->Call(((V8_isii *)*(int *)(g_78bc20 + 0x198))->Call("JournalDown", 0, 0));
    return (int)this;
}

int Class_00626f60::Func_00661aa0()
{
    S304 v5;

    Func_00655fd0();
    m_0 = (int)&g_71b36c_c;
    ((Unk *)&v5)->Func_00655fd0();
    m_f4 = 0;
    m_f0 = 0;
    m_10e = 1;
    m_114 = -1;
    m_f8 = 1;
    return (int)this;
}

void EControllerPage::Func_00661b30()
{
}

void EControllerPage::Func_00661b40()
{
    if (m_100 == (int)this && m_f0 < m_e4 - 1) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 + 1;
    }
}

void EControllerPage::Func_00661bc0()
{
    if (m_100 == (int)this && m_f0 > 0) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 - 1;
    }
}

int EControllerPage::Func_00661c30()
{
    return ((V0_i *)this)->Call();
}

void EControllerPage::Func_00661c50()
{
    switch (m_f0) {
    case 0:
        m_130 = 0;
    }
}

void EControllerPage::Func_00661c80()
{
    switch (m_f0) {
    case 0:
        m_130 = 1;
    }
}

void EControllerPage::Func_00662a20()
{
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x8c80);
    v5 = v11 + *(int *)(v11 + 12) * 0x1724 + 32;
    m_130 = *(unsigned char *)(v5 + 20);
    m_120 = 0.0f;
    Func_00656970();
}

int EControllerPage::Func_00662a80()
{
    int v21;
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x8c80);
    v5 = v11 + *(int *)(v11 + 12) * 0x1724 + 32;
    *(unsigned char *)(v5 + 20) = m_130;
    v21 = *(int *)(g_78bc20 + 0x8c80);
    return ((Unk *)(v21 + *(int *)(v21 + 12) * 0x1724 + 20))->Func_005536f0();
}

void EControllerPage::Func_00662af0()
{
    m_f4 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource\\Textures\\SaylineCloud.tga", 0, 0);
}

void EControllerPage::Func_00662b20()
{
    if (m_114 == 0) {
        Func_00656290(0);
    } else {
        if (m_114 == 1) {
            ((V13_i *)m_104)->Call();
        } else {
            if (m_114 == 2) {
                m_130 = 1;
            } else {
                if (m_114 == 3) {
                    m_130 = 0;
                }
            }
        }
    }
    if (m_114 != -1) {
        return;
    }
    Func_00656290(0);
}

int EControllerPage::Func_00662bb0()
{
    int v21;
    int v11;
    int v5;

    ((V15_i *)this)->Call();
    v11 = *(int *)(g_78bc20 + 0x8c80);
    v5 = v11 + *(int *)(v11 + 12) * 0x1724 + 32;
    v21 = *(int *)(g_78bc20 + 0x8c80);
    ((Unk *)v21)->Func_00551900(*(int *)(v21 + 12), v5);
    if (!m_fc) {
        m_fc = 1;
        m_120 = 0.0f;
    }
    ((V11_ii *)*(int *)(g_78bc20 + 0x198))->Call(((V8_isii *)*(int *)(g_78bc20 + 0x198))->Call("JournalDown", 0, 0));
    return (int)this;
}

int Class_00662c80::Func_00662c80()
{
    int v5;

    m_0 = 0.0f;
    m_4 = 0.0f;
    v5 = (int)this + 8;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    return (int)this;
}

void Class_00662cc0::Func_00662cc0(float a0, float a1)
{
    int v11;
    int v5;

    v11 = 0;
    v5 = 0;
    m_0 = a0;
    m_4 = a1;
    m_8 = m_0 + m_10;
    m_c = a1;
}

void Class_00662d10::Func_00662d10(float a0)
{
    m_10 = a0;
}

int Class_006635c0::Func_006635c0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00663630::Func_00663630()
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

int Class_006636e0::Func_006636e0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00663750::Func_00663750(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_006637c0::Func_006637c0()
{
    S48 v11;
    int v5;

    if (1) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(0x100, 0);
    return Func_00408960(0, 0);
}

int Class_00663820::Func_00663820(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00663890::Func_00663890()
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

int Func_006638e0(int a0)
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

int EAdvancedOptionsWidget::Func_006641f0(int a0)
{
    Func_00664220();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EAdvancedOptionsWidget::Func_00664220()
{
    m_0 = (int)&g_71b45c_c;
    return Func_00677790();
}

int EAdvancedOptionsWidget::Func_00664240(int a0)
{
    if (a0 == m_90) {
        Func_006643d0();
        return ((V20_ii *)this)->Call(1);
    }
    if (a0 == m_94) {
        Func_006644f0();
        return ((V20_ii *)this)->Call(1);
    }
    if (a0 == m_98) {
        return Func_006645f0();
    }
    if (a0 == m_9c) {
        return Func_004053e0(((V20_f *)m_9c)->Call());
    }
    if (a0 == m_a0) {
        Func_00403600(((V20_f *)m_a0)->Call());
    }
}

void EAdvancedOptionsWidget::Func_00664330(int a0)
{
    if (a0 == m_9c) {
        Func_004053e0(((V20_f *)m_9c)->Call());
    }
    if (a0 == m_a0) {
        Func_00403600(((V20_f *)m_a0)->Call());
    }
}

int EAdvancedOptionsWidget::Func_006643b0()
{
    Func_006777b0();
    return Func_00664700();
}

int EAdvancedOptionsWidget::Func_006643d0()
{
    int v83;
    int v70;
    int v59;
    S52 v45;
    int v39;
    int v28;
    int v26;
    S52 v21;
    int v11;
    float v5;

    v5 = ((V20_f *)m_9c)->Call();
    v28 = g_77f5fc;
    v26 = *(int *)(g_78bc20 + 0x8c80);
    v11 = v26 + *(int *)(v26 + 12) * 0x1724 + 20;
    if (v11 != 0) {
        ((Unk *)v11)->Func_00664760(v28, (int)&v5, 0);
    }
    v5 = ((V20_f *)m_a0)->Call();
    v70 = g_77f600;
    v59 = *(int *)(g_78bc20 + 0x8c80);
    v39 = v59 + *(int *)(v59 + 12) * 0x1724 + 20;
    if (v39 != 0) {
        ((Unk *)v39)->Func_00664760(v70, (int)&v5, 0);
    }
    v83 = *(int *)(g_78bc20 + 0x8c80);
    return ((Unk *)v83)->Func_00551900(*(int *)(v83 + 12), 0);
}

int EAdvancedOptionsWidget::Func_00664700()
{
    ((V19_if *)m_9c)->Call(Func_00405430());
    return ((V19_if *)m_a0)->Call(Func_00403650());
}

int ECameraOptionsWidget::Func_00665030(int a0)
{
    Func_00665060();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ECameraOptionsWidget::Func_00665060()
{
    m_0 = (int)"0Pf";
    return Func_00677790();
}

void ECameraOptionsWidget::Func_00665080(int a0)
{
    if (a0 == m_90) {
        Func_00665280();
        ((V20_ii *)this)->Call(1);
        return;
    }
    if (a0 == m_94) {
        Func_006654b0();
        ((V20_ii *)this)->Call(1);
        return;
    }
    if (a0 == m_98) {
        Func_00665750();
        return;
    }
    if (a0 == m_9c) {
        *(unsigned char *)(g_78bc20 + 173) = ((V19_i *)m_9c)->Call();
        return;
    }
    if (a0 == m_a0) {
        *(unsigned char *)(g_78bc20 + 174) = ((V19_i *)m_a0)->Call();
        return;
    }
    if (a0 == m_a4) {
        *(unsigned char *)(g_78bc20 + 175) = ((V19_i *)m_a4)->Call();
        return;
    }
    if (a0 == m_a8) {
        *(unsigned char *)(g_78bc20 + 235) = ((V19_i *)m_a8)->Call();
        return;
    }
    if (a0 == m_ac) {
        *(unsigned char *)(g_78bc20 + 238) = ((V19_i *)m_ac)->Call();
        return;
    }
    if (a0 == m_b0) {
        *(unsigned char *)(g_78bc20 + 239) = ((V19_i *)m_b0)->Call();
    }
}

void ECameraOptionsWidget::Func_00665250(int a0)
{
}

int ECameraOptionsWidget::Func_00665260()
{
    Func_006777b0();
    return Func_006659f0();
}

int ECameraOptionsWidget::Func_00665280()
{
    int v8;
    int v157;
    int v153;
    S8 v117;
    int v113;
    int v94;
    int v93;
    S8 v92;
    int v91;
    int v83;
    int v70;
    S8 v59;
    int v45;
    int v39;
    int v28;
    S8 v26;
    int v21;
    S16 v11;
    unsigned char v5;

    v5 = ((V19_b *)m_9c)->Call();
    ((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_00665af0(g_77f5e0, (int)&v5, 0);
    v5 = ((V19_b *)m_a0)->Call();
    ((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_00665af0(g_77f5e4, (int)&v5, 0);
    v5 = ((V19_b *)m_a4)->Call();
    v39 = g_77f5e8;
    v28 = *(int *)(g_78bc20 + 0x8c80);
    v21 = v28 + *(int *)(v28 + 12) * 0x1724 + 20;
    if (v21 != 0) {
        ((Unk *)v21)->Func_005aca40(v39, (int)&v5, 0);
    }
    v5 = ((V19_b *)m_a8)->Call();
    v83 = g_77f5f8;
    v70 = *(int *)(g_78bc20 + 0x8c80);
    v45 = v70 + *(int *)(v70 + 12) * 0x1724 + 20;
    if (v45 != 0) {
        ((Unk *)v45)->Func_005aca40(v83, (int)&v5, 0);
    }
    v5 = ((V19_b *)m_ac)->Call();
    v94 = g_77f5ec;
    v93 = *(int *)(g_78bc20 + 0x8c80);
    v91 = v93 + *(int *)(v93 + 12) * 0x1724 + 20;
    if (v91 != 0) {
        ((Unk *)v91)->Func_005aca40(v94, (int)&v5, 0);
    }
    v5 = ((V19_b *)m_b0)->Call();
    v157 = g_77f5f0;
    v153 = *(int *)(g_78bc20 + 0x8c80);
    v113 = v153 + *(int *)(v153 + 12) * 0x1724 + 20;
    if (v113 != 0) {
        ((Unk *)v113)->Func_005aca40(v157, (int)&v5, 0);
    }
    v8 = *(int *)(g_78bc20 + 0x8c80);
    return ((Unk *)v8)->Func_00551900(*(int *)(v8 + 12), 0);
}

int ECameraOptionsWidget::Func_006659f0()
{
    ((V20_ii *)m_9c)->Call(*(unsigned char *)(g_78bc20 + 173));
    ((V20_ii *)m_a0)->Call(*(unsigned char *)(g_78bc20 + 174));
    ((V20_ii *)m_a4)->Call(*(unsigned char *)(g_78bc20 + 175));
    ((V20_ii *)m_a8)->Call(*(unsigned char *)(g_78bc20 + 235));
    ((V20_ii *)m_ac)->Call(*(unsigned char *)(g_78bc20 + 238));
    return ((V20_ii *)m_b0)->Call(*(unsigned char *)(g_78bc20 + 239));
}

int EPCControlsWidget::Func_00666710(int a0)
{
    Func_00666740();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EPCControlsWidget::Func_00666940(int a0)
{
    Func_00676d90(a0);
    if (a0 == m_90) {
        return ((V20_ii *)this)->Call(1);
    }
    if (a0 == m_94) {
        m_8c = m_a0;
        return ((V20_ii *)this)->Call(0);
    }
    if (a0 == m_98) {
        m_8c = m_a4;
        return ((V20_ii *)this)->Call(0);
    }
    if (a0 == m_9c) {
        m_8c = m_a8;
        ((V20_ii *)this)->Call(0);
    }
}

int EDisplayOptionsWidget::Func_006674a0(int a0)
{
    Func_006674d0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EDisplayOptionsWidget::Func_006674d0()
{
    S52 v5;

    m_0 = (int)&g_71b794_c;
    ((Unk *)((int)this + 184))->Func_006685f0();
    return Func_00677790();
}

bool Class_00667d60::Func_00667d60()
{
    int v11;
    int v5;

    v5 = ((Unk *)m_98)->Func_00679360();
    if (v5 != 0) {
        v11 = *(int *)(v5 + 4);
        if (*(int *)(*(int *)(g_78bc20 + 0x194) + 0x2c4) != *(int *)v11) {
            return true;
        }
        if (*(int *)(*(int *)(g_78bc20 + 0x194) + 0x2c8) != *(int *)(v11 + 4)) {
            return true;
        }
        if (*(unsigned char *)(*(int *)(g_78bc20 + 0x194) + 0x2d0) != ((V19_b *)m_9c)->Call()) {
            return true;
        }
        if (*(int *)(*(int *)(g_78bc20 + 0x194) + 0x2cc) != *(int *)(v11 + 8)) {
            return true;
        }
    }
    if (*(unsigned char *)(g_78bc20 + 197) != ((V19_b *)m_a0)->Call()) {
        return true;
    }
    if (*(unsigned char *)(g_78bc20 + 198) != ((V19_b *)m_a4)->Call()) {
        return true;
    }
    return false;
}

int EDisplayOptionsWidget::Func_00667e90()
{
    int v5;

    Func_006777b0();
    Func_00668000();
    v5 = *(int *)(g_78bc20 + 0x194) + 0x2c4;
    ((V20_ii *)m_9c)->Call(*(unsigned char *)(v5 + 12));
    ((V20_ii *)m_a4)->Call(*(unsigned char *)(g_78bc20 + 198));
    ((V20_ii *)m_a8)->Call(*(unsigned char *)(g_78bc20 + 92));
    ((V20_ii *)m_ac)->Call(*(unsigned char *)(g_78bc20 + 81));
    ((V20_ii *)m_b0)->Call(*(unsigned char *)(g_78bc20 + 94));
    ((V20_ii *)m_a0)->Call(*(unsigned char *)(g_78bc20 + 197));
    return ((V19_if *)m_b4)->Call((float)((*(float *)(*(int *)(g_78bc20 + 0x194) + 0x164c) - g_71b708_f) / (g_71b70c_f - g_71b708_f)));
}

int Class_00668510::Func_00668510(int a0, int a1)
{
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_b8 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = v5 * 12 + m_c0;
        if (*(int *)v11 == a0 && *(int *)(v11 + 4) == a1) {
            return v11;
        }
    }
    return 0;
}

int Class_00668580::Func_00668580(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_006685f0::Func_006685f0()
{
    S48 v11;
    int v5;

    if (1) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(12, 0);
    return Func_00408960(0, 0);
}

bool Func_006686e0(int a0, unsigned char a1, int a2)
{
    if (a1) {
        if (a0 != 1) {
            ((Unk *)a2)->Func_00668a40(a0);
        } else {
            g_78d254_b = 0;
            *(unsigned char *)(a2 + 160) = 0;
        }
        return false;
    }
    return true;
}

int Class_00668720::Func_00668720(int a0, int a1)
{
    float v11;
    float v5;

    Func_00677d40(0);
    m_0 = (int)&g_71b80c_c;
    m_a0 = 0;
    m_98 = a1;
    m_9c = a0;
    v11 = 175.0f;
    v5 = 16.0f;
    Func_00676f20((int)&v11);
    return (int)this;
}

int EKBTextButton::Func_00668790(int a0)
{
    Func_006687c0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EKBTextButton::Func_006687c0()
{
    m_0 = (int)&g_71b80c_c;
    return Func_00677e10();
}

void Class_00668a40::Func_00668a40(int a0)
{
    Func_004059b0(m_9c, a0, m_98);
    g_78d254_b = 0;
    m_a0 = 0;
}

int EKeyboardBindingsWidget::Func_00669300(int a0)
{
    Func_00669330();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EKeyboardBindingsWidget::Func_00669330()
{
    m_0 = (int)"";
    return Func_00677790();
}

void EKeyboardBindingsWidget::Func_00669350(int a0)
{
    if (a0 == m_a0) {
        ((Unk *)m_90)->Func_0066a3f0();
        ((V20_ii *)this)->Call(1);
        return;
    }
    if (a0 == m_9c) {
        ((Unk *)m_90)->Func_0066a300();
        return;
    }
    if (a0 == m_98) {
        ((Unk *)m_90)->Func_0066a4e0();
        ((V20_ii *)this)->Call(1);
        return;
    }
    if (a0 == m_a4) {
        ((Unk *)m_90)->Func_0066a150(-1);
        return;
    }
    if (a0 == m_a8) {
        ((Unk *)m_90)->Func_0066a150(1);
    }
}

int EKBGridBoundary::Func_00669a30(int a0)
{
    Func_00669a60();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EKBWidgetGrid::Func_0066a0e0(int a0)
{
    Func_0066a110();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EKBWidgetGrid::Func_0066a110()
{
    S104 v5;

    m_0 = (int)&g_71b99c_c;
    ((Unk *)((int)this + 144))->Func_0066a660();
    ((Unk *)((int)this + 132))->Func_0066a660();
    return Func_00676860();
}

void Class_0066a300::Func_0066a300()
{
    int v70;
    S72 v59;
    int v45;
    int v39;
    S72 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = 0;
    for (; (unsigned int)v21 < 21; v21 = v21 + 1) {
        v11 = Func_00405b70(v21);
        v39 = *(int *)(g_78bc20 + 0x8c80);
        v26 = v39 + *(int *)(v39 + 12) * 0x1724 + 20;
        if (v26 != 0) {
            ((Unk *)v26)->Func_0066a790(v11, (int)&v5, 0);
        }
        Func_004059b0(v21, v5, 0);
        v70 = *(int *)(g_78bc20 + 0x8c80);
        v45 = v70 + *(int *)(v70 + 12) * 0x1724 + 20;
        if (v45 != 0) {
            ((Unk *)v45)->Func_0066a790(v11, (int)&v5, 1);
        }
        Func_004059b0(v21, v5, 1);
    }
}

void Class_0066a3f0::Func_0066a3f0()
{
    int v70;
    S72 v59;
    int v45;
    int v39;
    S72 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = 0;
    for (; (unsigned int)v21 < 21; v21 = v21 + 1) {
        v11 = Func_00405b70(v21);
        v39 = *(int *)(g_78bc20 + 0x8c80);
        v26 = v39 + *(int *)(v39 + 12) * 0x1724 + 20;
        if (v26 != 0) {
            ((Unk *)v26)->Func_004067d0(v11, (int)&v5, 0);
        }
        Func_004059b0(v21, v5, 0);
        v70 = *(int *)(g_78bc20 + 0x8c80);
        v45 = v70 + *(int *)(v70 + 12) * 0x1724 + 20;
        if (v45 != 0) {
            ((Unk *)v45)->Func_004067d0(v11, (int)&v5, 1);
        }
        Func_004059b0(v21, v5, 1);
    }
}

int Class_0066a4e0::Func_0066a4e0()
{
    int v83;
    int v70;
    S52 v59;
    int v45;
    int v39;
    S52 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = 0;
    for (; (unsigned int)v21 < 21; v21 = v21 + 1) {
        v11 = Func_00405b70(v21);
        v5 = Func_00405b30(v21, 0);
        v39 = *(int *)(g_78bc20 + 0x8c80);
        v26 = v39 + *(int *)(v39 + 12) * 0x1724 + 20;
        if (v26 != 0) {
            ((Unk *)v26)->Func_0066a830(v11, (int)&v5, 0);
        }
        v5 = Func_00405b30(v21, 1);
        v70 = *(int *)(g_78bc20 + 0x8c80);
        v45 = v70 + *(int *)(v70 + 12) * 0x1724 + 20;
        if (v45 != 0) {
            ((Unk *)v45)->Func_0066a830(v11, (int)&v5, 1);
        }
    }
    v83 = *(int *)(g_78bc20 + 0x8c80);
    return ((Unk *)v83)->Func_00551900(*(int *)(v83 + 12), 0);
}

int Class_0066a5f0::Func_0066a5f0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_0066a660::Func_0066a660()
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

int Class_0066a6c0::Func_0066a6c0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_0066a730::Func_0066a730()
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

int EMouseOptionsWidget::Func_0066ac90(int a0)
{
    Func_0066acc0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EMouseOptionsWidget::Func_0066acc0()
{
    m_0 = (int)&g_71ba0c_c;
    return Func_00677790();
}

int EMouseOptionsWidget::Func_0066ace0(int a0)
{
    if (a0 == m_90) {
        return ((V20_ii *)this)->Call(1);
    }
    if (a0 == m_94) {
        Func_004053e0(((V20_f *)m_94)->Call());
    }
}

void EMouseOptionsWidget::Func_0066ad40(int a0)
{
    if (a0 == m_94) {
        Func_004053e0(((V20_f *)m_94)->Call());
    }
}

int EMouseOptionsWidget::Func_0066ad80()
{
    Func_006777b0();
    return ((V19_if *)m_94)->Call(Func_00405430());
}

int EPCOptionsWidget::Func_0066b590(int a0)
{
    Func_0066b5c0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void EPCOptionsWidget::Func_0066b7c0(int a0)
{
    Func_00676d90(a0);
    if (a0 == m_94) {
        ((V20_ii *)this)->Call(0);
        return;
    }
    if (a0 == m_9c) {
        m_8c = m_a8;
        ((V20_ii *)this)->Call(0);
        return;
    }
    if (a0 == m_a0) {
        ((V20_ii *)this)->Call(0);
        m_8c = m_ac;
        m_ac;
        return;
    }
    if (a0 == m_98) {
        m_8c = m_a4;
        ((V20_ii *)this)->Call(0);
    }
}

int Class_00626f60::Func_0066b890()
{
    Func_00655fd0();
    m_0 = (int)"";
    m_130 = 0;
    return (int)this;
}

int EPCOptionsPage::Func_0066b8c0()
{
    return ((V0_i *)this)->Call();
}

void EPCOptionsPage::Func_0066b9b0()
{
}

void EPCOptionsPage::Func_0066b9c0()
{
}

int EPCOptionsPage::Func_0066b9d0()
{
    return ((V19_i *)m_130)->Call();
}

void EPCOptionsPage::Func_0066ba00()
{
    int v11;
    int v5;

    if (g_78d2e4 == 0) {
        v5 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
        v11 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
        *(unsigned char *)(v11 + 0x204) = 1;
        if (1) {
            ((V14_i *)v5)->Call();
        }
        *(int *)(v11 + 0x100) = v5;
        return;
    }
    Func_00677c40();
}

int EPCOptionsPage::Func_0066ba80()
{
    ((V11_ii *)*(int *)(g_78bc20 + 0x198))->Call(((V8_isii *)*(int *)(g_78bc20 + 0x198))->Call("JournalDown", 0, 0));
    return (int)this;
}

void Class_0066bae0::Func_0066bae0()
{
}

int EPCSoundOptionsWidget::Func_0066c7f0(int a0)
{
    Func_0066c820();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EPCSoundOptionsWidget::Func_0066c820()
{
    m_0 = (int)&g_71bc04_c;
    return Func_00677790();
}

int EPCSoundOptionsWidget::Func_0066c840(int a0)
{
    if (a0 == m_9c) {
        return ((V42_if *)*(int *)(g_78bc20 + 0x198))->Call(((V20_ff *)m_9c)->Call(0.0f));
    }
    if (a0 == m_a0) {
        return ((V40_if *)*(int *)(g_78bc20 + 0x198))->Call(((V20_ff *)m_a0)->Call(0.0f));
    }
    if (a0 == m_a4) {
        return ((V39_if *)*(int *)(g_78bc20 + 0x198))->Call(((V20_ff *)m_a4)->Call(0.0f));
    }
    if (a0 == m_a8) {
        ((V41_if *)*(int *)(g_78bc20 + 0x198))->Call(((V20_ff *)m_a8)->Call(0.0f));
    }
}

void EPCSoundOptionsWidget::Func_0066cd30()
{
    Func_006777b0();
    Func_0066d4c0();
    m_c0 = 0;
    this;
}

void Class_0066cd60::Func_0066cd60()
{
    unsigned char v34;
    int v24;
    int v19;
    S28 v8;
    int v157;
    int v153;
    int v117;
    S28 v113;
    int v94;
    int v93;
    int v92;
    S28 v91;
    int v83;
    int v70;
    int v59;
    S28 v45;
    int v39;
    int v28;
    int v26;
    S28 v21;
    int v11;
    float v5;

    v5 = *(float *)(*(int *)(g_78bc20 + 0x198) + 0x470);
    v28 = g_77f628;
    v26 = g_78bc20 + 0x17c;
    v11 = ((Unk *)v26)->Func_00406870(v28, 0);
    if (v11 != 0) {
        *(float *)(v11 + 12) = v5;
        *(int *)(v11 + 4) = 3;
    }
    v5 = *(float *)(*(int *)(g_78bc20 + 0x198) + 40);
    v70 = g_77f62c;
    v59 = g_78bc20 + 0x17c;
    v39 = ((Unk *)v59)->Func_00406870(v70, 0);
    if (v39 != 0) {
        *(float *)(v39 + 12) = v5;
        *(int *)(v39 + 4) = 3;
    }
    v5 = *(float *)(*(int *)(g_78bc20 + 0x198) + 48);
    v93 = g_77f630;
    v92 = g_78bc20 + 0x17c;
    v83 = ((Unk *)v92)->Func_00406870(v93, 0);
    if (v83 != 0) {
        *(float *)(v83 + 12) = v5;
        *(int *)(v83 + 4) = 3;
    }
    v5 = *(float *)(*(int *)(g_78bc20 + 0x198) + 44);
    v153 = g_77f634;
    v117 = g_78bc20 + 0x17c;
    v94 = ((Unk *)v117)->Func_00406870(v153, 0);
    if (v94 != 0) {
        *(float *)(v94 + 12) = v5;
        *(int *)(v94 + 4) = 3;
    }
    v34 = *(unsigned char *)(g_78bc20 + 186);
    v24 = g_77f638;
    v19 = g_78bc20 + 0x17c;
    v157 = ((Unk *)v19)->Func_00406870(v24, 0);
    if (v157 != 0) {
        *(unsigned char *)(v157 + 12) = v34;
        *(int *)(v157 + 4) = 1;
    }
    Func_0066d5d0();
}

int EPCSoundOptionsWidget::Func_0066d4c0()
{
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = *(float *)(*(int *)(g_78bc20 + 0x198) + 0x470);
    ((V19_if *)m_9c)->Call(v5);
    v11 = *(float *)(*(int *)(g_78bc20 + 0x198) + 40);
    ((V19_if *)m_a0)->Call(v11);
    v21 = *(float *)(*(int *)(g_78bc20 + 0x198) + 48);
    ((V19_if *)m_a4)->Call(v21);
    v26 = *(float *)(*(int *)(g_78bc20 + 0x198) + 44);
    ((V19_if *)m_a8)->Call(v26);
    return ((V20_ii *)m_ac)->Call(*(unsigned char *)(g_78bc20 + 186));
}

int Class_0066d880::Func_0066d880()
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(48, 16);
    m_8 = v11 != 0 ? ((Unk *)v11)->Func_006716b0("Tutorial box", 10, 0, 15) : 0;
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource\\Textures\\tutorialbox.tga", 1, 0);
    m_c = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    m_0 = 0;
    m_14 = 1.0f;
    m_10 = 1.0f;
    m_4 = 0;
    return (int)this;
}

void Class_0066d930::Func_0066d930()
{
}

void Class_0066dca0::Func_0066dca0()
{
    int v21;
    int v11;
    int v5;

    v21 = 0;
    v11 = 0;
    v5 = 0;
    v21 = *(int *)(m_8 + 24);
    for (; v5 <= *(int *)(m_8 + 20); v5 = v5 + 1, v21 = v21 + 0x520) {
        if (v21 != 0) {
            *(int *)(v21 + 0x108) = -1;
        }
    }
}

void Class_0066e070::Func_0066e070()
{
    int v11;
    int v5;

    if (*(int *)(m_8 + 16) == 0) {
        return;
    }
    v11 = 0;
    v5 = 0;
    v11 = *(int *)(m_8 + 24);
    for (; v5 <= *(int *)(m_8 + 20); v5 = v5 + 1, v11 = v11 + 0x520) {
        if (!Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        if (m_0 == v11) {
            ((Unk *)v11)->Func_0066f3b0();
        }
    }
}

int Class_0066e100::Func_0066e100()
{
    ((Unk *)((int)this + 0x310))->Func_00484550(0, 0);
    m_51c = 0;
    m_4 = 0;
    m_104 = 0;
    return (int)this;
}

int Class_0066f3b0::Func_0066f3b0()
{
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v28 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(g_78bc20 + 0x83ac) - 1);  // ResourceList::GetFromBack
    v5 = *(int *)(v28 + 8);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067f770();
    v21 = 325.0f;
    v11 = 2.4e+02f;
    v26 = Func_0066e390(v5, v21, (float)(v11 - 7e+01f), 1);
    v11 = v11 - v26 / 3.0f;
    Func_0066e390(v5, v21, v11, 0);
    return ((Unk *)g_78bc20)->Func_00503e10();
}

int Class_0066f470::Func_0066f470()
{
    ((Unk *)((int)this + 0x120))->Func_00484550(0, 0);
    m_138 = 0.0f;
    m_13c = 0.0f;
    m_4 = 0;
    return (int)this;
}

int Class_0066f4b0::Func_0066f4b0()
{
    int v11;
    S56 v5;

    v11 = (int)this + 0x120;
    ((Unk *)v11)->Func_00485280();
    return ((Unk *)v11)->Func_00408960(0, 0);
}

void Class_0066f4e0::Func_0066f4e0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource\\Textures\\MenuUI\\Journal\\GraphPaper.tga", 1, 0);
    m_114 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v11, 0);
    Func_0066f5d0();
    v21 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(g_78bc20 + 0x83ac) - 1);  // ResourceList::GetFromBack
    m_12c = *(int *)(v21 + 8);
    v26 = (int)this + 0x130;
    *(float *)v26 = 0.9f;
    *(float *)(v26 + 4) = 0.9f;
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_8 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
}

void Class_0066f5c0::Func_0066f5c0()
{
}

void Class_0066f4e0::Func_0066f5d0()
{
    Func_006ed06e((int)this + 20, 0, 255);  // msvcr90.dll!memset
    m_118 = 0;
    m_150 = 0.0f;
    m_138 = 0.0f;
    m_13c = 0.0f;
    m_140 = 0.0f;
    m_148 = 1;
    this;
}

int Class_0066f8e0::Func_0066f8e0()
{
    return m_c;
}
