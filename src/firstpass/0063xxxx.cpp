// First pass, functions 0x00630000 to 0x0063ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S88 { int m[22]; };
struct S256 { int m[64]; };
struct S500 { int m[125]; };
struct S504 { int m[126]; };

// globals, named after their address
extern char g_718920_c;
extern char g_718948_c;
extern char g_7189f4_c;
extern char g_718b4c_c;
extern char g_718ce4_c;
extern char g_718efc_c;
extern char g_718f5c_c;
extern float g_78d1a8_f;
extern float g_78d1ac_f;
extern float g_78d1b0_f;
extern int g_78bc20;

struct D_0063eab0 {
    ~D_0063eab0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0064a530 {
    ~D_0064a530();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_iiiii {
    virtual int Call(int, int, int, int);
};
struct V1_i {
    virtual void v0();
    virtual int Call();
};
struct V1_iiiiiif {
    virtual void v0();
    virtual int Call(int, int, int, int, int, float);
};
struct V2_i {
    virtual void v0();
    virtual void v1();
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
struct V8_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int Call();
};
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

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040af40(int, int);
    int Func_0040afb0();
    int Func_0040ba30(int, int);
    int Func_0040bb00();
    int Func_00423f00(int);
    float Func_00426580(int, float, int, float);
    int Func_00426da0(const char *);
    int Func_0042b7d0(int, int);
    int Func_0047fcc0(const char *, int, int);
    int Func_00481b60(int, int);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_005022c0();
    int Func_00503e10();
    int Func_00504bf0(int);
    int Func_005061a0(float);
    int Func_005064a0(int);
    int Func_00507a50(int);
    int Func_00533510(int);
    int Func_00533800(int, int, int, int, int, int, int, int);
    int Func_005555d0(int, int, int, float, int, int, int, int);
    unsigned char Func_005cb440(const char *, int);
    int Func_005d05d0(const char *);
    int Func_005d4330();
    int Func_00627380();
    int Func_00627450();
    int Func_0062bb90(int);
    int Func_0062bd30();
    int Func_00630000(float, float, float, float, int);
    int Func_006307f0(float, float, float, float, int, int);
    void Func_00633c90(unsigned char);
    int Func_006348d0();
    bool Func_00634900();
    void Func_006349c0();
    void Func_00634a50();
    int Func_00634d10();
    void Func_00634df0();
    void Func_00634e20();
    int Func_00634e50();
    void Func_00634f30();
    void Func_00634f40();
    void Func_00634f50();
    void Func_00634f60();
    void Func_00634f70();
    void Func_00634f80(int);
    void Func_00634f90();
    void Func_00634fa0();
    void Func_00634fb0();
    void Func_00634fc0();
    void Func_00634fe0(int);
    void Func_00635090();
    int Func_00635110();
    void Func_00635150(int, int, int);
    void Func_00636080(int);
    int Func_006368d0(int);
    void Func_00636b00();
    void Func_00636b50();
    void Func_00636bb0(int);
    void Func_00636db0();
    void Func_00636e50(int, int);
    int Func_00636fb0();
    int Func_00636ff0(int, int, int, int);
    int Func_00637ca0();
    void Func_00637d50();
    int Func_00637dc0();
    int Func_00637e00();
    void Func_00637e70(int);
    int Func_00637ff0(int);
    void Func_006380e0(int, int, int);
    int Func_006381e0(int);
    void Func_00638690(int, int, int);
    void Func_006387a0(int, int, int);
    int Func_00638a00();
    int Func_00638a70();
    void Func_00638be0();
    void Func_00639b70();
    void Func_00639b80();
    void Func_00639c40();
    void Func_00639ce0();
    int Func_00639de0();
    void Func_00639e40();
    void Func_00639e50();
    void Func_00639e60();
    void Func_00639e70();
    void Func_00639e80();
    void Func_0063a010();
    void Func_0063a110(int);
    bool Func_0063a150(int);
    int Func_0063b800();
    int Func_0063b880();
    void Func_0063b900();
    void Func_0063b980();
    int Func_0063ba00();
    int Func_0063ba40();
    int Func_0063ba80();
    void Func_0063bb00(int);
    void Func_0063bc70();
    unsigned char Func_0063bc80();
    void Func_0063cf30();
    void Func_0063d010();
    void Func_0063d100(int, int);
    void Func_0063d180();
    int Func_0063d1e0();
    void Func_0063dbc0();
    int Func_0063dc30();
    int Func_0063dc60(int);
    int Func_0063dd20();
    void Func_0063dd50();
    void Func_0063dd70(int);
    void Func_0063e930();
    void Func_0063e940();
    void Func_0063e950();
    int Func_0063e960();
    void Func_0063eaa0();
    int Func_0063eab0();
    void Func_0063eaf0();
    int Func_0063ebb0(int, int, int, int);
    void Func_0063ef20();
    int Func_0063ef30(int, int, int, int, int, int, int, int, float);
    int Func_0063efe0();
    int Func_0063f5a0(int);
    int Func_006449f0();
    int Func_006497d0(int, int);
    int Func_006498a0(int, int);
    int Func_00649a60(int, int);
    int Func_00649ad0(int);
    int Func_00649b20();
    int Func_00649ba0(int, int);
    int Func_00649c10();
    int Func_00649c70(int, int);
    int Func_00649ce0();
    int Func_00649d40(int, int);
    int Func_00649db0(int);
    int Func_00649e10();
    int Func_0064a460(const char *, int, int, int);
    int Func_0064a530();
    int Func_0064a5e0();
    int Func_0064a7c0();
    int Func_0064a870(int);
    int Func_0064a8c0(int);
    int Func_00653960();
    int Func_00655fd0();
    int Func_00682f90(int, int, int, const char *);
    int Func_00683160(int, int, int, int);
    int Func_006831a0(int);
    int Func_006833e0(int);
    int Func_006846c0(int, int, int, int, int, int);
    int Func_00684bb0(int, int, int);
    int Func_00685200(int, int);
    int Func_006a5300(int);
    int Func_006a5620(int);
};

int Func_00405930(int);
int Func_0041c510(int);
void Func_00635ff0(int, int, int);
void Func_006367d0(int, int, int, int, int, int, int);
void Func_00636f20(int, int, int);
int Func_006ed06e(int, int, int);

class Class_00626f60 : public Unk {
public:
    int Func_00639de0();

    int m_0;
    char pad4[0xf4];
    unsigned char m_f8;
    char padf9[0xb];
    int m_104;
    char pad108[0x28];
    int m_130;
    int m_134;
    char pad138[0x8];
    int m_140;
};

class Class_00630000 : public Unk {
public:
    int Func_00630000(float a0, float a1, float a2, float a3, int a4);

    char pad0[0x154];
    float m_154;
};

class Class_006307f0 : public Unk {
public:
    int Func_006307f0(float a0, float a1, float a2, float a3, int a4, int a5);
};

class Class_00633c90 : public Unk {
public:
    void Func_00633c90(unsigned char a0);

    char pad0[0x100];
    int m_100;
    char pad104[0x44];
    unsigned char m_148;
    char pad149[0xf];
    int m_158;
    char pad15c[0xa8];
    unsigned char m_204;
};

class Class_00634900 : public Unk {
public:
    bool Func_00634900();

    char pad0[0x178];
    int m_178;
    char pad17c[0x4];
    int m_180;
};

class Class_00634df0 : public Unk {
public:
    void Func_00634df0();

    char pad0[0x100];
    int m_100;
    char pad104[0x58];
    int m_15c;
};

class Class_00634e20 : public Unk {
public:
    void Func_00634e20();

    char pad0[0x100];
    int m_100;
    char pad104[0x58];
    int m_15c;
};

class Class_00634e50 : public Unk {
public:
    int Func_00634e50();

    int m_0;
    int m_4;
    char pad8[0x8];
    int m_10;
    unsigned char m_14;
    char pad15[0xff];
    int m_114;
    int m_118;
    int m_11c;
    char pad120[0x54];
    int m_174;
    float m_178;
    float m_17c;
    int m_180;
    int m_184;
    int m_188;
    int m_18c;
    char pad190[0x8];
    int m_198;
};

class Class_00634fc0 : public Unk {
public:
    void Func_00634fc0();

    int m_0;
};

class Class_00635150 : public Unk {
public:
    void Func_00635150(int a0, int a1, int a2);

    char pad0[0x170];
    int m_170;
};

class Class_00636080 : public Unk {
public:
    void Func_00636080(int a0);

    char pad0[0x118];
    int m_118;
};

class Class_006368d0 : public Unk {
public:
    int Func_006368d0(int a0);

    char pad0[0x118];
    int m_118;
};

class Class_00636bb0 : public Unk {
public:
    void Func_00636bb0(int a0);

    char pad0[0x14];
    unsigned char m_14;
    char pad15[0x103];
    int m_118;
};

class Class_00636e50 : public Unk {
public:
    void Func_00636e50(int a0, int a1);
};

class Class_00636fb0 : public Unk {
public:
    int Func_00636fb0();

    char pad0[0x118];
    int m_118;
};

class Class_00636ff0 : public Unk {
public:
    int Func_00636ff0(int a0, int a1, int a2, int a3);

    char pad0[0x14];
    unsigned char m_14;
    char pad15[0xfd];
    unsigned char m_112;
    char pad113[0x5];
    int m_118;
};

class Class_00637ca0 : public Unk {
public:
    int Func_00637ca0();

    char pad0[0x4];
    int m_4;
    int m_8;
    char padc[0x28];
    unsigned char m_34;
    char pad35[0xc7];
    unsigned char m_fc;
    unsigned char m_fd;
    unsigned char m_fe;
};

class Class_00637d50 : public Unk {
public:
    void Func_00637d50();

    char pad0[0x4];
    int m_4;
};

class Class_00637dc0 : public Unk {
public:
    int Func_00637dc0();

    int m_0;
};

class Class_00637e00 : public Unk {
public:
    int Func_00637e00();

    int m_0;
    char pad4[0xc];
    int m_10;
    char pad14[0x68];
    int m_7c;
    char pad80[0x14];
    int m_94;
    char pad98[0x10];
    float m_a8;
};

class Class_00637ff0 : public Unk {
public:
    void Func_006380e0(int a0, int a1, int a2);
    int Func_006381e0(int a0);
    void Func_00638690(int a0, int a1, int a2);
    void Func_006387a0(int a0, int a1, int a2);

    char pad0[0x20];
    int m_20;
    char pad24[0x4];
    int m_28;
    char pad2c[0x80];
    int m_ac;
    int m_b0;
    int m_b4;
    int m_b8;
    int m_bc;
    int m_c0;
    int m_c4;
    int m_c8;
    int m_cc;
    int m_d0;
    int m_d4;
    int m_d8;
    int m_dc;
};

class Class_00638a00 : public Unk {
public:
    int Func_00638a00();

    char pad0[0xa];
    unsigned char m_a;
    char padb[0xfe];
    unsigned char m_109;
    char pad10a[0x122];
    int m_22c;
};

class Class_00638a70 : public Unk {
public:
    int Func_00638a70();

    char pad0[0x4];
    int m_4;
    int m_8;
    char padc[0x14];
    int m_20;
    char pad24[0x4];
    int m_28;
    char pad2c[0x68];
    int m_94;
};

class Class_0063a010 : public Unk {
public:
    void Func_0063a010();

    char pad0[0x134];
    int m_134;
    int m_138;
    int m_13c;
    char pad140[0x8];
    int m_148;
};

class Class_0063a110 : public Unk {
public:
    void Func_0063a110(int a0);

    char pad0[0x114];
    int m_114;
    char pad118[0x18];
    int m_130;
    char pad134[0xc];
    int m_140;
    int m_144;
};

class Class_0063a150 : public Unk {
public:
    bool Func_0063a150(int a0);
};

class Class_0063ba40 : public Unk {
public:
    int Func_0063ba40();

    int m_0;
};

class Class_0063ba80 : public Unk {
public:
    int Func_0063ba80();

    int m_0;
    int m_4;
    char pad8[0x18];
    unsigned char m_20;
    char pad21[0xfe];
    unsigned char m_11f;
    unsigned char m_120;
    unsigned char m_121;
    char pad122[0x2];
    int m_124;
    char pad128[0xc];
    int m_134;
};

class Class_0063d100 : public Unk {
public:
    void Func_0063d100(int a0, int a1);
    void Func_0063d180();

    char pad0[0x4];
    int m_4;
    int m_8;
    char padc[0x4];
    int m_10;
    char pad14[0xc];
    unsigned char m_20;
    char pad21[0xfd];
    unsigned char m_11e;
    unsigned char m_11f;
};

class Class_0063d1e0 : public Unk {
public:
    int Func_0063d1e0();
};

class Class_0063dbc0 : public Unk {
public:
    void Func_0063dbc0();

    int m_0;
    char pad4[0x18];
    int m_1c;
};

class Class_0063dc30 : public Unk {
public:
    int Func_0063dc30();

    int m_0;
    char pad4[0x18];
    int m_1c;
};

class Class_0063dd70 : public Unk {
public:
    void Func_0063dd70(int a0);

    char pad0[0x1c];
    int m_1c;
};

class Class_0063e960 : public Unk {
public:
    int Func_0063e960();

    int m_0;
    int m_4;
    char pad8[0x4];
    int m_c;
    unsigned char m_10;
    char pad11[0x37];
    float m_48;
    float m_4c;
    int m_50;
    char pad54[0x4];
    int m_58;
    int m_5c;
    int m_60;
    char pad64[0x4];
    int m_68;
};

class Class_0063eab0 : public Unk {
public:
    int Func_0063eab0();

    int m_0;
};

class Class_0063ef20 : public Unk {
public:
    void Func_0063ef20();
};

class Class_0063ef30 : public Unk {
public:
    int Func_0063ef30(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, float a8);
};

class Class_0063efe0 : public Unk {
public:
    int Func_0063efe0();

    float m_0;
    float m_4;
    float m_8;
};

class Class_0063f5a0 : public Unk {
public:
    int Func_0063f5a0(int a0);

    S12 m_0;
    char padc[0x1c];
    float m_28;
    float m_2c;
};

class EGameSheet : public Unk {
public:
    void Func_0063bb00(int a0);
    void Func_0063bc70();
    void Func_0063cf30();
    void Func_0063d010();

    char pad0[0x4];
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    char pad14[0x10b];
    unsigned char m_11f;
    char pad120[0x8];
    int m_128;
    int m_12c;
    int m_130;
    int m_134;
};

class EGoalSheet : public Unk {
public:
    void Func_00634fe0(int a0);
    void Func_00635090();
    int Func_00635110();
    void Func_00636b00();
    void Func_00636b50();
    void Func_00636db0();

    int m_0;
    int m_4;
    char pad8[0x4];
    int m_c;
    int m_10;
    char pad14[0x100];
    int m_114;
    int m_118;
    int m_11c;
    char pad120[0x54];
    int m_174;
    char pad178[0xc];
    int m_184;
    int m_188;
    char pad18c[0xc];
    int m_198;
};

class EInGamePage : public Unk {
public:
    int Func_006348d0();
    void Func_006349c0();
    void Func_00634a50();
    int Func_00634d10();

    int m_0;
    char pad4[0xec];
    int m_f0;
    char padf4[0xc];
    int m_100;
    int m_104;
    char pad108[0xc];
    int m_114;
    char pad118[0x20];
    int m_138;
    char pad13c[0xc];
    unsigned char m_148;
    char pad149[0xf];
    int m_158;
    int m_15c;
    char pad160[0xc];
    int m_16c;
    char pad170[0x14];
    int m_184;
    int m_188;
    int m_18c;
    int m_190;
    char pad194[0x8];
    int m_19c;
    unsigned char m_1a0;
    char pad1a1[0x3];
    float m_1a4;
    char pad1a8[0x5c];
    unsigned char m_204;
};

class EJournalPropSheet : public Unk {
public:
    void Func_00634f30();
    void Func_00634f40();
    void Func_00634f50();
    void Func_00634f60();
    void Func_00634f70();
    void Func_00634f80(int a0);
    void Func_00634f90();
    void Func_00634fa0();
    void Func_00634fb0();
};

class EMapRenderWindow : public Unk {
public:
    void Func_0063eaa0();
    void Func_0063eaf0();
    int Func_0063ebb0(int a0, int a1, int a2, int a3);

    char pad0[0x4];
    int m_4;
    char pad8[0x4];
    int m_c;
    unsigned char m_10;
    char pad11[0x3];
    S8 m_14;
    char pad1c[0x8];
    S8 m_24;
    char pad2c[0x24];
    int m_50;
    char pad54[0x4];
    int m_58;
    int m_5c;
    char pad60[0x4];
    int m_64;
    int m_68;
};

class EMapSheet : public Unk {
public:
    int Func_0063dc60(int a0);
    int Func_0063dd20();
    void Func_0063dd50();
    void Func_0063e930();
    void Func_0063e940();
    void Func_0063e950();

    char pad0[0xc];
    int m_c;
    char pad10[0xc];
    int m_1c;
};

class EMenuPage : public Unk {
public:
    void Func_00639e40();
    void Func_00639e50();
    void Func_00639e60();
    void Func_00639e70();
    void Func_00639e80();
};

class EScrapBookPopup : public Unk {
public:
    int Func_0063b800();
    int Func_0063b880();
    void Func_0063b900();
    void Func_0063b980();
    int Func_0063ba00();

    char pad0[0xe4];
    int m_e4;
    char pade8[0x8];
    int m_f0;
};

class EScrapBookSheet : public Unk {
public:
    void Func_00637e70(int a0);
    void Func_00638be0();
    void Func_00639b70();
    void Func_00639b80();
    void Func_00639c40();
    void Func_00639ce0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    char pad14[0xc];
    int m_20;
    char pad24[0x4];
    int m_28;
    char pad2c[0x54];
    int m_80;
    int m_84;
    int m_88;
    int m_8c;
    int m_90;
    int m_94;
    char pad98[0x10];
    float m_a8;
};

int Class_00630000::Func_00630000(float a0, float a1, float a2, float a3, int a4)
{
    int v198;
    float v194;
    int v190;
    float v148;
    int v144;
    float v140;
    int v106;
    float v102;
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    float v19;
    float v8;
    float v157;
    S12 v153;
    float v117;
    S8 v113;
    S12 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    float v83;
    float v70;
    float v59;
    float v45;
    S12 v39;
    int v28;
    S8 v26;
    S12 v21;
    S12 v11;
    S16 v5;

    v59 = m_154;
    v34 = 4;
    v24 = (int)&v39;
    while ((v34 = v34 - 1) >= 0) {
        *(float *)(v24 + 8) = 0.0f;
        *(float *)(v24 + 4) = 0.0f;
        *(float *)v24 = 0.0f;
        v24 = v24 + 12;
    }
    v83 = a2 / 3.0f;
    v45 = a3 / 2.0f;
    (*(float *)&v39) = a0 - 1.0f;
    *(float *)((char *)&v39 + 4) = a1 - 1.0f;
    *(float *)((char *)&v39 + 8) = 0.0f;
    v19 = a0;
    v8 = a1;
    v157 = 0.0f;
    *(S12 *)&v28 = *(S12 *)&v19;
    v38 = (int)&v21;
    *(float *)v38 = v83 + a0;
    *(float *)(v38 + 4) = v45 + a1;
    *(float *)(v38 + 8) = 0.0f;
    v43 = (int)&v11;
    *(float *)v43 = v83 + a0 + 1.0f;
    *(float *)(v43 + 4) = v45 + a1 + 1.0f;
    *(float *)(v43 + 8) = 0.0f;
    v70 = 0.35f;
    (*(float *)&v5) = 0.0f;
    *(float *)((char *)&v5 + 4) = 88.0f;
    *(float *)((char *)&v5 + 8) = 4e+01f;
    *(float *)((char *)&v5 + 12) = 255.0f;
    ((Unk *)&v5)->Func_005061a0(255.0f);
    ((Unk *)*(int *)(g_78bc20 + 0x8c84))->Func_005555d0((int)&v39, 4, 20, (float)(v70 * v59), (int)&v5, a4, 0, 0);
    v96 = 6;
    v85 = (int)&v153;
    while ((v96 = v96 - 1) >= 0) {
        *(float *)(v85 + 8) = 0.0f;
        *(float *)(v85 + 4) = 0.0f;
        *(float *)v85 = 0.0f;
        v85 = v85 + 12;
    }
    v83 = a2 - v83;
    v45 = a3 - v45;
    *(S12 *)&v153 = *(S12 *)&v11;
    *(S12 *)&v117 = *(S12 *)&v21;
    v106 = (int)&v94;
    v102 = v83 * 0.6f + v117;
    *(float *)v106 = v102;
    *(float *)(v106 + 4) = a1 - v45 * 0.4f;
    *(float *)(v106 + 8) = 0.0f;
    v144 = (int)&v93;
    v140 = v83 * 0.8f + v117;
    *(float *)v144 = v140;
    *(float *)(v144 + 4) = a1 - v45 * 0.8f + 1.0f;
    *(float *)(v144 + 8) = 0.0f;
    v190 = (int)&v92;
    v148 = v83 + v117;
    *(float *)v190 = v148;
    *(float *)(v190 + 4) = KD(a1) - v45 + 1.0f;
    *(float *)(v190 + 8) = 0.0f;
    v198 = (int)&v91;
    v194 = v83 + v117 + 1.0f;
    *(float *)v198 = v194;
    *(float *)(v198 + 4) = KD(a1) - v45 + 1.0f;
    *(float *)(v198 + 8) = 0.0f;
    return ((Unk *)*(int *)(g_78bc20 + 0x8c84))->Func_005555d0((int)&v153, 6, 20, (float)(v70 * v59), (int)&v5, a4, 0, 0);
}

int Class_006307f0::Func_006307f0(float a0, float a1, float a2, float a3, int a4, int a5)
{
    int v24;
    int v19;
    int v8;
    int v157;
    float v153;
    float v117;
    int v113;
    int v94;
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
    S88 v5;

    v94 = 7;
    v8 = 7;
    v157 = (int)&v5;
    while ((v8 = v8 - 1) >= 0) {
        *(float *)(v157 + 8) = 0.0f;
        *(float *)(v157 + 4) = 0.0f;
        *(float *)v157 = 0.0f;
        v157 = v157 + 12;
    }
    v93 = -4.0f;
    v92 = 0.0f;
    v91 = 5.0f;
    v83 = 1.0f;
    v70 = -4.0f;
    v59 = 2.0f;
    v45 = 5.0f;
    v113 = 0;
    for (; v113 < 7; v113 = v113 + 1) {
        v117 = (float)v113 / 6.0f;
        v153 = ((float *)&v93)[v113];
        v19 = (int)&v5 + v113 * 12;
        *(float *)v19 = v117 * a2 + a0;
        *(float *)(v19 + 4) = v153 + a1;
        *(float *)(v19 + 8) = 0.0f;
    }
    v28 = 222.0f;
    v26 = 223.0f;
    v21 = 111.0f;
    v11 = 255.0f;
    ((Unk *)&v28)->Func_005061a0(255.0f);
    if (a5 == 0) {
        a5 = (int)&v28;
    }
    v39 = a3;
    return ((Unk *)*(int *)(g_78bc20 + 0x8c84))->Func_005555d0((int)&v5, 7, 20, v39, a5, a4, 0, 0);
}

void Class_00633c90::Func_00633c90(unsigned char a0)
{
    int v21;
    int v11;
    int v5;

    if (a0) {
        v5 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
        ((Unk *)v5)->Func_0062bb90(1);
        ((Unk *)*(int *)(g_78bc20 + 0x8c64))->Func_00653960();
        v11 = m_158;
        m_204 = 1;
        if (K(1)) {
            ((V14_i *)v11)->Call();
        }
        m_100 = v11;
        m_148 = 1;
        return;
    }
    v21 = *(int *)(g_78bc20 + 0x8c64);
    if (Bool(*(int *)v21 != 0)) {
        ((V13_i *)m_158)->Call();
    }
}

int EInGamePage::Func_006348d0()
{
    return ((V8_i *)m_190)->Call();
}

bool Class_00634900::Func_00634900()
{
    int v28;
    int v26;
    S256 v21;
    int v11;
    int v5;

    v5 = g_78bc20 + 0x989a;
    v11 = 0;
    for (; (unsigned int)v11 < ((unsigned int)m_178 >> 5 & 0x7ffffff); v11 = v11 + 1) {
        v26 = v11 * 12 + m_180;
        v28 = *(int *)(v26 + 8);
        (int)strncpy((char *)(int)&v21, (const char *)v28, 255);
        if ((int)strstr((const char *)v5, (const char *)(int)&v21)) {
            return true;
        }
    }
    return false;
}

void EInGamePage::Func_006349c0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_19c == 2) {
        v5 = 0;
        v21 = g_78bc20 + 0x9a34;
        v11 = ((Unk *)v21)->Func_005d4330();
        ((Unk *)v11)->Func_005cb440("saved.Global.bSeenASIN", (int)&v5);
        if (v5 == 1) {
            v26 = m_16c;
            m_204 = 1;
            if (K(1)) {
                ((V14_i *)v26)->Call();
            }
            m_100 = v26;
        }
    }
}

void EInGamePage::Func_00634a50()
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_100 == (int)this) {
        if (m_114 != -1 && (unsigned char)Func_00405930(0x102)) {
            if (m_19c != m_114) {
                if (m_114 > m_19c) {
                    m_1a0 = 1;
                } else {
                    m_1a0 = 0;
                }
                m_19c = m_114;
                m_1a4 = 0.0f;
                ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(m_138, 0, 0);
            }
        } else {
            switch (m_19c) {
            case 0:
                ((V7_i *)m_18c)->Call();
                break;
            case 1:
                if (m_f0 != -1 || !(unsigned char)Func_00405930(0x102)) {
                    v39 = g_78bc20 + 0x9a34;
                    v5 = ((Unk *)v39)->Func_005d05d0("FigmentHelper");
                    v11 = 0;
                    if (v5 != 0) {
                        ((Unk *)v5)->Func_005cb440("nFigments", (int)&v11);
                    }
                    if (v11 > 0) {
                        v21 = ((Unk *)g_78bc20)->Func_005022c0();
                        ((Unk *)g_78bc20)->Func_005064a0(19);
                    }
                }
                break;
            case 2:
                if (m_f0 == 0) {
                    v45 = g_78bc20 + 0x9a34;
                    v28 = ((Unk *)v45)->Func_005d4330();
                    v26 = 0;
                    ((Unk *)v28)->Func_005cb440("saved.CA.bFord2ScavengerProxPlayed", (int)&v26);
                    if (v26 == 1) {
                        m_148 = 0;
                        v59 = m_158;
                        m_204 = 1;
                        if (K(1)) {
                            ((V14_i *)v59)->Call();
                        }
                        m_100 = v59;
                    }
                } else {
                    if (m_f0 == 1) {
                        Func_006349c0();
                    }
                }
                break;
            case 3:
                ((V7_i *)m_184)->Call();
                break;
            case 4:
                ((V7_i *)m_188)->Call();
                break;
            case 5:
                ((V7_i *)m_190)->Call();
            }
        }
        return;
    }
    ((V9_i *)m_100)->Call();
}

int EInGamePage::Func_00634d10()
{
    int v11;
    int v5;

    if (m_100 != (int)this) {
        v5 = m_15c;
        if (m_100 == v5) {
            *(float *)(g_78bc20 + 0x100) = *(float *)(g_78bc20 + 0x104);
            *(unsigned char *)(g_78bc20 + 0x10c) = 0;
        }
        if (!*(unsigned char *)(m_100 + 0x125)) {
            m_100 = ((V13_i *)m_100)->Call();
        }
        return m_100;
    }
    v11 = *(int *)(g_78bc20 + 0x8c64);
    if (!Bool(*(int *)v11 != 0)) {
        ((V15_i *)this)->Call();
    }
    Func_0062bd30();
    return m_104;
}

void Class_00634df0::Func_00634df0()
{
    if (m_100 == m_15c) {
        ((Unk *)m_15c)->Func_00627380();
    }
}

void Class_00634e20::Func_00634e20()
{
    if (m_100 == m_15c) {
        ((Unk *)m_15c)->Func_00627450();
    }
}

int Class_00634e50::Func_00634e50()
{
    m_0 = (int)&g_718948_c;
    m_0 = (int)&g_718920_c;
    m_11c = 0;
    m_118 = 0;
    m_10 = 0;
    m_114 = 0;
    m_198 = 0;
    m_4 = 0;
    m_14 = 0;
    m_178 = 0.0f;
    m_180 = 0;
    m_17c = 0.0f;
    m_118 = 0;
    m_184 = 0;
    m_188 = 11;
    m_174 = 0;
    m_18c = 0;
    return (int)this;
}

void EJournalPropSheet::Func_00634f30()
{
}

void EJournalPropSheet::Func_00634f40()
{
}

void EJournalPropSheet::Func_00634f50()
{
}

void EJournalPropSheet::Func_00634f60()
{
}

void EJournalPropSheet::Func_00634f70()
{
}

void EJournalPropSheet::Func_00634f80(int a0)
{
}

void EJournalPropSheet::Func_00634f90()
{
}

void EJournalPropSheet::Func_00634fa0()
{
}

void EJournalPropSheet::Func_00634fb0()
{
}

void Class_00634fc0::Func_00634fc0()
{
    m_0 = (int)&g_718920_c;
}

void EGoalSheet::Func_00634fe0(int a0)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(48, 16);
    m_118 = v11 != 0 ? ((Unk *)v11)->Func_0064a460("Journal Required Goals", 20, 0, 15) : 0;
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_198 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    Func_006ed06e((int)this + 0x120, 0, 80);  // msvcr90.dll!memset
    m_c = a0;
}

void EGoalSheet::Func_00635090()
{
    Func_00636db0();
    if (m_118 != 0) {
        delete (D_0064a530 *)m_118;
        m_118 = 0;
    }
}

int EGoalSheet::Func_00635110()
{
    if (m_4 == 0) {
        return ((V1_i *)this)->Call();
    }
    if (m_4 == 1) {
        ((V2_i *)this)->Call();
    }
}

void Class_00635150::Func_00635150(int a0, int a1, int a2)
{
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(a0 + 12);
    v11 = 0;
    for (; v11 < v5; v11 = v11 + 1) {
        v21 = ((Unk *)a0)->Func_0064a870(((int *)a1)[v11]);
        if (m_170 > a2) {
            return;
        }
        if (v21 != 0) {
            if (m_170 == a2 && *(int *)(*(int *)(v21 + 4) + 16) > 0) {
                *(unsigned char *)(v21 + 252) = (*(unsigned char *)(v21 + 252) ? 0 : 1);
            }
            m_170 = m_170 + 1;
            if (*(int *)(v21 + 4) != 0 && *(int *)(*(int *)(v21 + 4) + 16) > 0 && *(unsigned char *)(v21 + 252) && m_170 <= a2) {
                Func_00635150(*(int *)(v21 + 4), v21 + 12, a2);
            }
        }
    }
}

void Func_00635ff0(int a0, int a1, int a2)
{
    int v21;
    int v11;
    int v5;

    if (a2 == 0) {
        return;
    }
    v5 = *(int *)(a0 + 12);
    v11 = 0;
    for (; v11 < v5; v11 = v11 + 1) {
        v21 = ((Unk *)a0)->Func_0064a870(((int *)a1)[v11]);
        if (v21 != 0) {
            ((Unk *)a2)->Func_006a5300(v21);  // ResourceList::PushFront
            if (*(int *)(v21 + 4) != 0 && *(int *)(*(int *)(v21 + 4) + 16) > 0) {
                Func_00635ff0(*(int *)(v21 + 4), v21 + 12, a2);
            }
        }
    }
}

void Class_00636080::Func_00636080(int a0)
{
    if (a0 == 0) {
        return;
    }
    Func_00635ff0(m_118, (int)this + 0x120, a0);
}

void Func_006367d0(int a0, int a1, int a2, int a3, int a4, int a5, int a6)
{
    int v28;
    int v26;
    int v21;
    int v11;
    float v5;

    v11 = *(int *)(a2 + 12);
    v5 = 23.0f;
    v21 = a5 * 10;
    v26 = 0;
    for (; v26 < v11; v26 = v26 + 1) {
        v28 = ((Unk *)a2)->Func_0064a870(((int *)a3)[v26]);
        if (v28 != 0) {
            if (a0 == *(int *)a6) {
                *(float *)a4 = (float)v21 + *(float *)a4;
                *(int *)a1 = v28;
                *(int *)a6 = *(int *)a6 + 1;
                return;
            }
            *(int *)a6 = *(int *)a6 + 1;
            if (*(int *)(v28 + 4) != 0 && *(int *)(*(int *)(v28 + 4) + 16) > 0 && *(unsigned char *)(v28 + 252)) {
                a5 = a5 + 1;
                Func_006367d0(a0, a1, *(int *)(v28 + 4), v28 + 12, a4, a5, a6);
            }
        }
    }
}

int Class_006368d0::Func_006368d0(int a0)
{
    S56 v153;
    int v117;
    int v113;
    int v94;
    int v93;
    float v92;
    S256 v91;
    int v83;
    int v70;
    int v59;
    S12 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    float v11;
    float v5;

    v11 = g_78d1a8_f + 118.0f;
    v93 = 0;
    v70 = 0;
    v59 = 0;
    Func_006367d0(a0, (int)&v70, m_118, (int)this + 0x120, (int)&v11, v93, (int)&v59);
    if (v70 == 0) {
        return 0;
    }
    if (!*(unsigned char *)(v70 + 252) && *(int *)(*(int *)(v70 + 4) + 16) > 0) {
        _snprintf((char *)(int)&v91, 255, "+ %s", v70 + 52);
    } else {
        _snprintf((char *)(int)&v91, 255, "- %s", v70 + 52);
    }
    *(char *)((char *)&v91 + 254) = 0;
    v113 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(g_78bc20 + 0x83b8) - 1);  // ResourceList::GetFromBack
    v28 = *(int *)(v113 + 8);
    v92 = (float)(unsigned int)((Unk *)v28)->Func_00423f00((int)&v91) * g_78d1b0_f;
    v83 = strlen((const char *)(int)&v91);
    v21 = 0;
    v39 = (int)&v91;
    v26 = v39;
    v5 = 0.0f;
    v94 = 0;
    ((Unk *)&v45)->Func_00484550(0, 0);
    ((Unk *)v28)->Func_00426580(v39, 3.7e+02f, (int)&v45, g_78d1b0_f);
    v94 = (unsigned int)(*(int *)&v45) >> 5 & 0x7ffffff;
    v117 = v94;
    ((Unk *)&v45)->Func_00485280();
    ((Unk *)&v45)->Func_00408960(0, 0);
    return v117;
}

void EGoalSheet::Func_00636b00()
{
    if (m_184 > 0) {
        m_184 = m_184 - 1;
        m_188 = m_184 + 11;
    }
}

void EGoalSheet::Func_00636b50()
{
    int v5;

    if (m_174 > 11) {
        v5 = m_174 - 11;
        if (m_184 < v5) {
            m_184 = m_184 + 1;
            m_188 = m_184 + 11;
        }
    }
}

void Class_00636bb0::Func_00636bb0(int a0)
{
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S504 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    if (a0 != 0) {
        a0 = a0 + 2;
        (int)strncpy((char *)(int)&v28, (const char *)a0, 0x1f4);
        *(char *)((char *)&v28 + 499) = 0;
        v59 = (int)&v28;
        v70 = (int)strchr((const char *)v59, 46);
        v21 = atoi((const char *)v59);
        v11 = m_118;
        v45 = (int)this + 0x120;
        v39 = (int)this + 0x11c;
        v70 = v70 + 1;
        v59 = v70;
        if (v59 == 0) {
            m_14 = 0;
            return;
        }
        v70 = (int)strchr((const char *)v59, 46);
        if (v70 != 0) {
            *(unsigned char *)v70 = 0;
            v70 = v70 + 1;
        }
        while (v59 != 0) {
            v83 = atoi((const char *)v59);
            v5 = ((Unk *)v11)->Func_0064a870(((int *)v45)[v83]);
            if (v5 != 0) {
                v11 = *(int *)(v5 + 4);
                v45 = v5 + 12;
                v39 = v5 + 8;
            } else {
                m_14 = 0;
                return;
            }
            v59 = v70;
            if (v59 != 0) {
                v70 = (int)strchr((const char *)v59, 46);
                if (v70 != 0) {
                    *(unsigned char *)v70 = 0;
                    v70 = v70 + 1;
                }
            }
        }
    }
    if (v5 != 0) {
        *(unsigned char *)(v5 + 253) = 1;
    }
}

void EGoalSheet::Func_00636db0()
{
    if (m_118 != 0) {
        Func_00636e50(m_118, (int)this + 0x120);
        ((Unk *)m_118)->Func_0064a7c0();
    }
    Func_006ed06e((int)this + 0x120, 0, 80);  // msvcr90.dll!memset
    m_11c = 0;
    m_10 = 0;
    m_114 = 0;
    m_4 = 0;
    m_184 = 0;
    m_188 = 11;
}

void Class_00636e50::Func_00636e50(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(a0 + 12);
    v11 = 0;
    for (; v11 < v5; v11 = v11 + 1) {
        v21 = ((Unk *)a0)->Func_0064a870(((int *)a1)[v11]);
        if (v21 != 0) {
            Func_00636e50(*(int *)(v21 + 4), v21 + 12);
            ((Unk *)*(int *)(v21 + 4))->Func_0064a7c0();
            delete (D_0064a530 *)*(int *)(v21 + 4);
            *(int *)(v21 + 4) = 0;
        }
    }
}

void Func_00636f20(int a0, int a1, int a2)
{
    int v21;
    int v11;
    int v5;

    *(int *)a2 = *(int *)a2 + *(int *)(a0 + 16);
    v5 = *(int *)(a0 + 12);
    v11 = 0;
    for (; v11 < v5; v11 = v11 + 1) {
        v21 = ((Unk *)a0)->Func_0064a870(((int *)a1)[v11]);
        if (v21 != 0 && *(int *)(v21 + 4) != 0 && *(int *)(*(int *)(v21 + 4) + 16) > 0) {
            Func_00636f20(*(int *)(v21 + 4), v21 + 12, a2);
        }
    }
}

int Class_00636fb0::Func_00636fb0()
{
    int v5;

    v5 = 0;
    Func_00636f20(m_118, (int)this + 0x120, (int)&v5);
    return v5;
}

int Class_00636ff0::Func_00636ff0(int a0, int a1, int a2, int a3)
{
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    S504 v45;
    int v39;
    int v28;
    int v26;
    unsigned char v21;
    int v11;
    int v5;

    v5 = m_118;
    v28 = (int)this + 0x120;
    v26 = (int)this + 0x11c;
    a1 = ((Unk *)g_78bc20)->Func_00504bf0(a1);
    if (a0 != 0) {
        a0 = a0 + 2;
        (int)strncpy((char *)(int)&v45, (const char *)a0, 0x1f4);
        *(char *)((char *)&v45 + 499) = 0;
        v59 = (int)&v45;
        v70 = (int)strchr((const char *)v59, 46);
        if (v70 != 0) {
            *(unsigned char *)v70 = 0;
            v70 = v70 + 1;
        }
        v39 = atoi((const char *)v59);
        v5 = m_118;
        v28 = (int)this + 0x120;
        v26 = (int)this + 0x11c;
        v59 = v70;
        if (v59 != 0) {
            v70 = (int)strchr((const char *)v59, 46);
        } else {
            v70 = 0;
        }
        if (v70 != 0) {
            *(unsigned char *)v70 = 0;
            v70 = v70 + 1;
        }
        while (v59 != 0) {
            v91 = atoi((const char *)v59);
            v83 = ((Unk *)v5)->Func_0064a870(((int *)v28)[v91]);
            if (v83 != 0) {
                v5 = *(int *)(v83 + 4);
                v28 = v83 + 12;
                v26 = v83 + 8;
            } else {
                m_14 = 0;
                return 0;
            }
            v59 = v70;
            if (v59 != 0) {
                v70 = (int)strchr((const char *)v59, 46);
                if (v70 != 0) {
                    *(unsigned char *)v70 = 0;
                    v70 = v70 + 1;
                }
            }
        }
    }
    v11 = 0;
    v92 = 0;
    for (; v92 < *(int *)(v5 + 12); v92 = v92 + 1) {
        v93 = ((Unk *)v5)->Func_0064a870(((int *)v28)[v92]);
        if (v93 != 0) {
            if (strcmp((const char *)(v93 + 52), (const char *)(a1)) == 0) {
                v11 = v93;
                if (a0 != 0) {
                    a0 = a0 - 2;
                    _snprintf((char *)((int)this + 20), 255, "%s.%i", a0, v92);
                    m_112 = 0;
                } else {
                    v94 = (int)!(a3 & 2);
                    _snprintf((char *)((int)this + 20), 255, "U:%i.%i", v94, v92);
                    m_112 = 0;
                }
                break;
            }
        }
    }
    if (v11 == 0) {
        v113 = ((Unk *)v5)->Func_0064a5e0();
        if (v113 == 0) {
            m_14 = 0;
            return 0;
        }
        v11 = ((Unk *)v5)->Func_0064a8c0(v113);
        (int)strncpy((char *)(v11 + 52), (const char *)a1, 200);
        *(unsigned char *)(v11 + 251) = 0;
        ((int *)v28)[*(int *)v26] = v113;
        if (a0 != 0) {
            a0 = a0 - 2;
            _snprintf((char *)((int)this + 20), 255, "%s.%i", a0, *(int *)v26);
            m_112 = 0;
        } else {
            v117 = (int)!(a3 & 2);
            _snprintf((char *)((int)this + 20), 255, "U:%i.%i", v117, *(int *)v26);
            m_112 = 0;
        }
        (int)strncpy((char *)(v11 + 254), (const char *)((int)this + 20), 150);
        *(unsigned char *)(v11 + 0x193) = 0;
        *(int *)v26 = *(int *)v26 + 1;
        if (*(int *)v26 == 20) {
            *(int *)v26 = 0;
        }
        *(unsigned char *)(v11 + 253) = 0;
    }
    v21 = a3 & 1 ? true : false;
    return (int)this + 20;
}

int Class_00637ca0::Func_00637ca0()
{
    int v5;

    m_34 = 0;
    m_fe = 0;
    m_fd = 0;
    memset(&*(S40 *)((int)this + 12), 0, 40);
    v5 = (int)_aligned_malloc(48, 16);
    m_4 = v5 != 0 ? ((Unk *)v5)->Func_0064a460("Journal Sub Goals", 10, 0, 15) : 0;
    m_8 = 0;
    m_fc = 1;
    return (int)this;
}

void Class_00637d50::Func_00637d50()
{
    if (m_4 != 0) {
        ((Unk *)m_4)->Func_0064a7c0();
        delete (D_0064a530 *)m_4;
        m_4 = 0;
    }
}

int Class_00637dc0::Func_00637dc0()
{
    S52 v21;
    int v11;
    S52 v5;

    m_0 = (int)&g_7189f4_c;
    v11 = (int)this + 32;
    ((Unk *)v11)->Func_00649e10();
    ((Unk *)v11)->Func_00408960(0, 0);
    return ((Unk *)((int)this + 20))->Func_00649ce0();
}

int Class_00637e00::Func_00637e00()
{
    m_0 = (int)&g_718948_c;
    m_0 = (int)&g_7189f4_c;
    m_10 = -1;
    ((Unk *)((int)this + 20))->Func_00649c70(15, 0);
    ((Unk *)((int)this + 32))->Func_00649d40(15, 0);
    m_7c = 0;
    m_94 = 0;
    m_a8 = 0.0f;
    return (int)this;
}

void EScrapBookSheet::Func_00637e70(int a0)
{
    int v11;
    int v5;

    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource\\Textures\\MenuUi\\Journal\\ViewReel_Icon1.dds", 1, 0);
    m_80 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource\\Textures\\MenuUi\\Journal\\ViewReel_Icon2.dds", 1, 0);
    m_84 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    m_4 = 0;
    m_8 = 0;
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource\\Textures\\icons\\UI_Icons\\UI_buttonA.tga", 1, 0);
    m_88 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_8c = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/Textures/MenuUI/Journal/Projector_Icon.tga", 1, 0);
    m_90 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    Func_006449f0();
    v11 = (int)this + 160;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    m_c = a0;
}

void Class_00637ff0::Func_006380e0(int a0, int a1, int a2)
{
    int v96;
    S32 v85;
    int v80;
    int v43;
    int v38;
    unsigned char v34;
    unsigned char v24;
    unsigned char v19;
    unsigned char v8;
    S8 v157;
    S60 v153;
    S60 v117;
    S60 v113;
    S60 v94;
    unsigned char v93;
    unsigned char v92;
    S12 v91;
    S60 v83;
    S60 v70;
    S60 v59;
    S60 v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    float v21;
    int v11;
    int v5;

    v5 = Func_00637ff0(a2);
    if (v5 != 0) {
        v92 = 0;
        v34 = 0;
        v21 = 0.0f;
        (int)strncpy((char *)(int)&v34, (const char *)a0, 255);
        v93 = 0;
        (int)strncpy((char *)(int)&v92, (const char *)a1, 255);
        v39 = 0;
        v96 = v5 + 0x214;
        v43 = ((Unk *)v96)->Func_00408bc0(0x208, 1, 0);
        (v80 = v43 * 0x208 + *(int *)(v96 + 8)) ? (memcpy((void *)v80, (void *)&v38, 520), v80) : 0;
    }
}

int Class_00637ff0::Func_006381e0(int a0)
{
    if ((int)strstr((const char *)a0, "CA")) {
        return m_ac;
    }
    if ((int)strstr((const char *)a0, "BB")) {
        return m_b0;
    }
    if ((int)strstr((const char *)a0, "NI")) {
        return m_b4;
    }
    if ((int)strstr((const char *)a0, "SA")) {
        return m_b8;
    }
    if ((int)strstr((const char *)a0, "LL")) {
        return m_bc;
    }
    if ((int)strstr((const char *)a0, "LO")) {
        return m_c0;
    }
    if ((int)strstr((const char *)a0, "MM")) {
        return m_c4;
    }
    if ((int)strstr((const char *)a0, "TH")) {
        return m_c8;
    }
    if ((int)strstr((const char *)a0, "WW")) {
        return m_cc;
    }
    if ((int)strstr((const char *)a0, "AS")) {
        return m_d4;
    }
    if ((int)strstr((const char *)a0, "MC")) {
        return m_d8;
    }
    if ((int)strstr((const char *)a0, "MI")) {
        return m_dc;
    }
    if ((int)strstr((const char *)a0, "BV")) {
        return m_d0;
    }
    return 0;
}

void Class_00637ff0::Func_00638690(int a0, int a1, int a2)
{
    int v96;
    S32 v85;
    int v80;
    int v43;
    int v38;
    unsigned char v34;
    unsigned char v24;
    unsigned char v19;
    unsigned char v8;
    S8 v157;
    S60 v153;
    S60 v117;
    S60 v113;
    S60 v94;
    unsigned char v93;
    unsigned char v92;
    S12 v91;
    S60 v83;
    S60 v70;
    S60 v59;
    S60 v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    float v21;
    int v11;
    int v5;

    if (a0 == 0 || a1 == 0) {
        return;
    }
    v5 = Func_00637ff0(a2);
    if (v5 != 0) {
        v92 = 0;
        v34 = 0;
        v21 = 0.0f;
        (int)strncpy((char *)(int)&v34, (const char *)a0, 255);
        v93 = 0;
        (int)strncpy((char *)(int)&v92, (const char *)a1, 255);
        v39 = 0;
        v96 = v5 + 0x208;
        v43 = ((Unk *)v96)->Func_00408bc0(0x208, 1, 0);
        (v80 = v43 * 0x208 + *(int *)(v96 + 8)) ? (memcpy((void *)v80, (void *)&v38, 520), v80) : 0;
    }
}

void Class_00637ff0::Func_006387a0(int a0, int a1, int a2)
{
    S48 v96;
    S60 v85;
    int v80;
    S8 v43;
    unsigned char v38;
    unsigned char v34;
    unsigned char v24;
    S12 v19;
    S60 v8;
    S60 v157;
    S60 v153;
    S60 v117;
    unsigned char v113;
    unsigned char v94;
    unsigned char v93;
    unsigned char v92;
    S12 v91;
    S60 v83;
    S60 v70;
    S60 v59;
    S60 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    int v21;
    int v11;
    int v5;

    v5 = a0;
    if (*(char *)a0 == 47) {
        v5 = ((Unk *)g_78bc20)->Func_00504bf0(a0);
    }
    v80 = 0;
    for (; (unsigned int)v80 < ((unsigned int)m_20 >> 5 & 0x7ffffff); v80 = v80 + 1) {
        if (strcmp((const char *)(v80 * 0x230 + m_28), (const char *)(a2)) == 0) {
            (int)strncpy((char *)AtN<560>(m_28 + 10, v80), (const char *)v5, 255);
            *(unsigned char *)(m_28 + v80 * 0x230 + 0x108) = 0;
            (int)strncpy((char *)AtN<560>(m_28 + 0x109, v80), (const char *)a1, 255);
            *(unsigned char *)(m_28 + v80 * 0x230 + 0x207) = 0;
            return;
        }
    }
    ((Unk *)&v43)->Func_00638a00();
    (int)strncpy((char *)(int)&v34, (const char *)v5, 255);
    v113 = 0;
    (int)strncpy((char *)(int)&v94, (const char *)a1, 255);
    v113 = 0;
    (int)strncpy((char *)(int)&v43, (const char *)a2, 10);
    v38 = 0;
    v21 = Func_006381e0(a2);
    ((Unk *)((int)this + 32))->Func_00649db0((int)&v43);
    ((Unk *)&v26)->Func_00649ce0();
    ((Unk *)&v28)->Func_00649c10();
    ((Unk *)&v39)->Func_00649c10();
}

int Class_00638a00::Func_00638a00()
{
    ((Unk *)((int)this + 0x208))->Func_00649ba0(15, 0);
    ((Unk *)((int)this + 0x214))->Func_00649ba0(15, 0);
    ((Unk *)((int)this + 0x220))->Func_00649c70(15, 0);
    m_a = 0;
    m_109 = 0;
    m_22c = 0;
    return (int)this;
}

int Class_00638a70::Func_00638a70()
{
    S36 v83;
    int v70;
    S24 v59;
    int v45;
    int v39;
    S24 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_8 = 0;
    m_4 = 0;
    m_94 = 0;
    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_20 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v21 = m_28 + v5 * 0x230 + 0x220;
        if (K(1)) {
            v11 = 0;
            for (; (unsigned int)v11 < ((unsigned int)*(int *)v21 >> 5 & 0x7ffffff); v11 = v11 + 1) {
            }
        }
        ((Unk *)v21)->Func_00408960(0x201, 0);
        v39 = m_28 + v5 * 0x230 + 0x208;
        if (K(1)) {
            v26 = 0;
            for (; (unsigned int)v26 < ((unsigned int)*(int *)v39 >> 5 & 0x7ffffff); v26 = v26 + 1) {
            }
        }
        ((Unk *)v39)->Func_00408960(0x208, 0);
        v70 = m_28 + v5 * 0x230 + 0x214;
        if (K(1)) {
            v45 = 0;
            for (; (unsigned int)v45 < ((unsigned int)*(int *)v70 >> 5 & 0x7ffffff); v45 = v45 + 1) {
            }
        }
        ((Unk *)v70)->Func_00408960(0x208, 0);
    }
    return ((Unk *)((int)this + 32))->Func_00649e10();
}

void EScrapBookSheet::Func_00638be0()
{
}

void EScrapBookSheet::Func_00639b70()
{
}

void EScrapBookSheet::Func_00639b80()
{
}

void EScrapBookSheet::Func_00639c40()
{
    m_a8 = 3e+02f;
    if (m_8 == 0) {
        return;
    }
    if (m_4 == m_8 - 1) {
        return;
    }
    m_4 = m_4 + 1;
    if (m_4 >= m_94 + 5) {
        m_94 = m_94 + 1;
    }
    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

void EScrapBookSheet::Func_00639ce0()
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_10 != -1) {
        if (m_10 == 0) {
            ((V2_i *)this)->Call();
        }
        if (m_10 == 1) {
            ((V1_i *)this)->Call();
        }
        return;
    }
    if (((unsigned int)m_20 >> 5 & 0x7ffffff) < 1) {
        return;
    }
    v5 = m_4 * 0x230 + m_28;
    v11 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
    ((Unk *)*(int *)(v11 + 0x170))->Func_0063a110(v5);
    v21 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
    v26 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
    v28 = *(int *)(v21 + 0x170);
    *(unsigned char *)(v26 + 0x204) = 1;
    if (K(1)) {
        ((V14_i *)v28)->Call();
    }
    *(int *)(v26 + 0x100) = v28;
}

int Class_00626f60::Func_00639de0()
{
    Func_00655fd0();
    m_0 = (int)&g_718b4c_c;
    m_130 = 0;
    m_134 = 0;
    m_f8 = 1;
    m_140 = 0;
    m_104 = 0;
    return (int)this;
}

void EMenuPage::Func_00639e40()
{
}

void EMenuPage::Func_00639e50()
{
}

void EMenuPage::Func_00639e60()
{
}

void EMenuPage::Func_00639e70()
{
}

void EMenuPage::Func_00639e80()
{
}

void Class_0063a010::Func_0063a010()
{
    int v5;

    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource\\Textures\\tutorialbox.tga", 1, 0);
    m_134 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource\\Textures\\Objects\\Vault_reel_front.tga", 1, 0);
    m_138 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource\\Textures\\Objects\\Vault_reel_front_2.tga", 1, 0);
    m_13c = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/Textures/MenuUI/Journal/Projector_IconBIG.tga", 1, 0);
    m_148 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
}

void Class_0063a110::Func_0063a110(int a0)
{
    m_130 = a0;
    m_140 = 0;
    m_144 = 0;
    m_114 = -1;
}

bool Class_0063a150::Func_0063a150(int a0)
{
    if (!_stricmp((const char *)a0, "CA")) {
        return false;
    }
    if (!_stricmp((const char *)a0, "AS")) {
        return false;
    }
    if (!_stricmp((const char *)a0, "LL")) {
        return false;
    }
    return true;
}

int EScrapBookPopup::Func_0063b800()
{
    m_f0 = m_f0 + 1;
    if (m_f0 >= m_e4) {
        m_f0 = 0;
    }
    return ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

int EScrapBookPopup::Func_0063b880()
{
    m_f0 = m_f0 - 1;
    if (m_f0 < 0) {
        m_f0 = m_e4 - 1;
    }
    return ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

void EScrapBookPopup::Func_0063b900()
{
    int v5;

    v5 = m_f0 + 5;
    if (v5 >= m_e4) {
        if ((v5 = m_f0 - 5) < 0) {
            return;
        }
    }
    m_f0 = v5;
    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

void EScrapBookPopup::Func_0063b980()
{
    int v5;

    if ((v5 = m_f0 - 5) < 0) {
        v5 = m_f0 + 5;
        if (v5 >= m_e4) {
            return;
        }
    }
    m_f0 = v5;
    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

int EScrapBookPopup::Func_0063ba00()
{
    int v5;

    m_f0 = 0;
    v5 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
    return v5;
}

int Class_0063ba40::Func_0063ba40()
{
    int v11;
    S56 v5;

    m_0 = (int)&g_718ce4_c;
    v11 = (int)this + 16;
    ((Unk *)v11)->Func_00485280();
    return ((Unk *)v11)->Func_00408960(0, 0);
}

int Class_0063ba80::Func_0063ba80()
{
    m_0 = (int)&g_718948_c;
    m_0 = (int)&g_718ce4_c;
    ((Unk *)((int)this + 16))->Func_00484550(0, 0);
    m_4 = 0;
    m_11f = 0;
    m_20 = 0;
    m_124 = 0;
    m_120 = 0;
    m_134 = 0;
    m_121 = 0;
    return (int)this;
}

void EGameSheet::Func_0063bb00(int a0)
{
    S36 v21;
    S60 v11;
    int v5;

    ((Unk *)((int)this + 16))->Func_00426da0("/GLZJ002TO/");
    ((Unk *)((int)this + 16))->Func_00426da0("/GLZD363TO/");
    if (!*(unsigned char *)(g_78bc20 + 0x9579)) {
        ((Unk *)((int)this + 16))->Func_00426da0("/GLZD364TO/");
        ((Unk *)((int)this + 16))->Func_00426da0("/GLZD292TO/");
    }
    ((Unk *)((int)this + 16))->Func_00426da0("/GLZD293TO/");
    ((Unk *)((int)this + 16))->Func_00426da0("/GLZD582TO/");
    m_134 = (unsigned int)m_10 >> 5 & 0x7ffffff;
    m_8 = (unsigned int)m_10 >> 5 & 0x7ffffff;
    m_c = a0;
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Textures/icons/PsiPowers/basic_braining_patch.tga", 1, 0);
    m_128 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Textures/icons/PsiPowers/Orsman.tga", 1, 0);
    m_12c = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Textures/icons/InventoryItems/Magnet_Patch_alpha.tga", 1, 0);
    m_130 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
}

void EGameSheet::Func_0063bc70()
{
}

void EGameSheet::Func_0063cf30()
{
    unsigned char v21;
    int v11;
    int v5;

    v5 = 4;
    v11 = 2;
    v5 = 5;
    v11 = 3;
    v21 = Func_0063bc80();
    if (m_4 > 0) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_4 = m_4 - 1;
        if (v21 && m_4 == v11) {
            m_4 = v11 - 1;
            if (m_4 < 0) {
                m_4 = 0;
            }
        }
        if (m_11f && m_4 == v5) {
            m_4 = m_4 - 1;
        }
    }
}

void EGameSheet::Func_0063d010()
{
    unsigned char v21;
    int v11;
    int v5;

    v5 = 4;
    v11 = 2;
    v5 = 5;
    v11 = 3;
    v21 = Func_0063bc80();
    if (m_4 < m_8 - 1) {
        m_4 = m_4 + 1;
        if (v21 && m_4 == v11) {
            m_4 = v11 + 1;
            if (m_4 >= m_8) {
                m_4 = m_8 - 1;
            }
        }
        if (m_11f && m_4 == v5) {
            m_4 = m_4 + 1;
        }
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
    }
}

void Class_0063d100::Func_0063d100(int a0, int a1)
{
    S28 v5;

    Func_0063d180();
    ((Unk *)((int)this + 16))->Func_006497d0(0, a0);
    (int)strncpy((char *)((int)this + 32), (const char *)a1, 255);
    m_11e = 0;
    m_11f = 1;
    m_8 = (unsigned int)m_10 >> 5 & 0x7ffffff;
    m_4 = 0;
}

void Class_0063d100::Func_0063d180()
{
    S36 v5;

    if (m_11f) {
        ((Unk *)((int)this + 16))->Func_006498a0(0, 1);
    }
    m_20 = 0;
    m_11f = 0;
    m_8 = (unsigned int)m_10 >> 5 & 0x7ffffff;
    m_4 = 0;
}

int Class_0063d1e0::Func_0063d1e0()
{
    int v21;
    int v11;
    int v5;

    *(float *)(*(int *)(g_78bc20 + 0x8c64) + 24) = 0.0f;
    *(float *)(*(int *)(g_78bc20 + 0x8c64) + 28) = 0.0f;
    v5 = 0;
    for (; v5 < 4; v5 = v5 + 1) {
        v11 = *(int *)(g_78bc20 + 0x8c64) + v5 * 8 + 32;
        *(float *)v11 = 0.0f;
        *(float *)(v11 + 4) = 0.0f;
        v21 = *(int *)(g_78bc20 + 0x8c64) + v5 * 8 + 64;
        *(float *)v21 = 0.0f;
        *(float *)(v21 + 4) = 0.0f;
    }
    *(float *)(*(int *)(g_78bc20 + 0x8c64) + 96) = 0.0f;
    *(float *)(*(int *)(g_78bc20 + 0x8c64) + 100) = 0.0f;
    *(float *)(*(int *)(g_78bc20 + 0x8c64) + 104) = 0.0f;
    *(float *)(*(int *)(g_78bc20 + 0x8c64) + 108) = 0.0f;
    return ((Unk *)g_78bc20)->Func_00503e10();
}

void Class_0063dbc0::Func_0063dbc0()
{
    m_0 = (int)&g_718efc_c;
    delete (D_0063eab0 *)m_1c;
    m_1c = 0;
}

int Class_0063dc30::Func_0063dc30()
{
    m_0 = (int)&g_718948_c;
    m_0 = (int)&g_718efc_c;
    m_1c = 0;
    return (int)this;
}

int EMapSheet::Func_0063dc60(int a0)
{
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    m_c = a0;
    v5 = (int)_aligned_malloc(120, 16);
    m_1c = v5 != 0 ? ((Unk *)v5)->Func_0063e960() : 0;
    v45 = g_78d1a8_f + 2e+02f;
    v39 = g_78d1ac_f + 2e+02f;
    v21 = v45;
    v11 = v39;
    v28 = 256.0f;
    v26 = 256.0f;
    return ((V0_iiiii *)m_1c)->Call(*(int *)(g_78bc20 + 0x8fa0), *(int *)(g_78bc20 + 0x8c64) + 112, (int)&v28, (int)&v21);
}

int EMapSheet::Func_0063dd20()
{
    ((Unk *)m_1c)->Func_0063ef20();
    return ((Unk *)*(int *)(g_78bc20 + 0x8fa0))->Func_00533510(2);
}

void EMapSheet::Func_0063dd50()
{
    ((Unk *)m_1c)->Func_0063eaf0();
}

void Class_0063dd70::Func_0063dd70(int a0)
{
    int v11;
    unsigned char v5;

    v11 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
    v5 = ((Unk *)v11)->Func_00634900();
    if (!v5) {
        return;
    }
    ((V1_iiiiiif *)m_1c)->Call(a0, 1, 0, 0, 0, 0.0f);
}

void EMapSheet::Func_0063e930()
{
}

void EMapSheet::Func_0063e940()
{
}

void EMapSheet::Func_0063e950()
{
}

int Class_0063e960::Func_0063e960()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_0 = (int)&g_718f5c_c;
    v5 = (int)this + 44;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 56;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 12) = 1.0f;
    ((Unk *)((int)this + 108))->Func_00649a60(0, 0);
    v21 = (int)this + 36;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    v26 = (int)this + 44;
    *(float *)v26 = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)(v26 + 8) = 0.0f;
    m_48 = 0.0f;
    v28 = (int)this + 20;
    *(float *)v28 = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    m_58 = 0;
    m_5c = 0;
    m_10 = 0;
    m_c = 0;
    v39 = (int)this + 28;
    *(float *)v39 = 1.0f;
    *(float *)(v39 + 4) = 1.0f;
    m_68 = 0;
    m_4c = 0.0f;
    m_4 = 0;
    m_60 = 0;
    m_50 = 0;
    return (int)this;
}

void EMapRenderWindow::Func_0063eaa0()
{
}

int Class_0063eab0::Func_0063eab0()
{
    int v11;
    S60 v5;

    m_0 = (int)&g_718f5c_c;
    v11 = (int)this + 108;
    ((Unk *)v11)->Func_00649b20();
    return ((Unk *)v11)->Func_00408960(0, 0);
}

void EMapRenderWindow::Func_0063eaf0()
{
    S36 v5;

    if (m_58 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685200(m_58, 1);
        m_58 = 0;
    }
    if (m_5c != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685200(m_5c, 1);
        m_5c = 0;
    }
    m_10 = 0;
    m_4 = 0;
    ((Unk *)((int)this + 108))->Func_00649b20();
    if (m_68 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006833e0(m_68);
        m_68 = 0;
    }
    m_50 = 0;
}

int EMapRenderWindow::Func_0063ebb0(int a0, int a1, int a2, int a3)
{
    S12 v43;
    S60 v38;
    int v34;
    int v24;
    S60 v19;
    int v8;
    S8 v157;
    S60 v153;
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
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_58 != 0 || m_5c != 0) {
        Func_0063eaf0();
    }
    m_14 = *(S8 *)a2;
    v21 = (unsigned int)(*(float *)&m_14);
    v11 = (unsigned int)F(float, 0x18);
    m_58 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006846c0(0, v21, v11, 1, 12, 0);
    m_5c = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00684bb0(v21, v11, 32);
    m_24 = *(S8 *)a3;
    m_10 = 1;
    m_c = 0;
    m_68 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00682f90(1, 3, 0, "Map Pos Tri VB");
    v26 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00683160(m_68, 3, 0, 0);
    v59 = 254.0f;
    v45 = 108.0f;
    v39 = 1.0f;
    v28 = 255.0f;
    ((Unk *)&v59)->Func_005061a0(255.0f);
    *(int *)(v26 + 12) = Func_0041c510((int)&v59);
    *(float *)v26 = -2e+02f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)(v26 + 8) = -2e+02f;
    v8 = v26 + 16;
    *(float *)v8 = 0.0f;
    *(float *)(v8 + 4) = 0.0f;
    *(float *)(v8 + 8) = 4e+02f;
    *(int *)(v26 + 28) = Func_0041c510((int)&v59);
    v34 = v26 + 32;
    *(float *)v34 = 2e+02f;
    *(float *)(v34 + 4) = 0.0f;
    *(float *)(v34 + 8) = -2e+02f;
    *(int *)(v26 + 44) = Func_0041c510((int)&v59);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006831a0(m_68);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_64 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    ((Unk *)((int)this + 108))->Func_00649b20();
    m_50 = a1;
    m_4 = a0;
    v83 = 16811.64f;
    v70 = 20376.344f;
    v92 = -25585.523f;
    v91 = -22514.879f;
    v94 = 6390.717f;
    v93 = 21598.89f;
    v117 = -15100.746f;
    v113 = -7452.1934f;
    return ((Unk *)m_4)->Func_00533800(*(int *)&v117, *(int *)&v113, *(int *)&v94, *(int *)&v93, *(int *)&v92, *(int *)&v91, *(int *)&v83, *(int *)&v70);
}

void Class_0063ef20::Func_0063ef20()
{
}

int Class_0063ef30::Func_0063ef30(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, float a8)
{
    S60 v70;
    S8 v59;
    int v45;
    S12 v39;
    S12 v28;
    int v26;
    S12 v21;
    float v11;
    float v5;

    ((Unk *)&v39)->Func_0063efe0();
    ((Unk *)&v59)->Func_0042b7d0(26, 0);
    v45 = 0;
    ((Unk *)&v59)->Func_0040ba30(a3, -1);
    ((Unk *)&v28)->Func_00507a50((int)&v59);
    *(S12 *)&v39 = *(S12 *)&a0;
    v11 = a8;
    *(S16 *)&v26 = *(S16 *)&a4;
    v5 = 0.0f;
    ((Unk *)((int)this + 108))->Func_00649ad0((int)&v39);
    ((Unk *)&v59)->Func_0040afb0();
    ((Unk *)&v59)->Func_00408960(0, 0);
    return ((Unk *)&v28)->Func_0040bb00();
}

int Class_0063efe0::Func_0063efe0()
{
    int v5;

    m_8 = 0.0f;
    m_4 = 0.0f;
    m_0 = 0.0f;
    v5 = (int)this + 12;
    ((Unk *)v5)->Func_0040af40(26, 0);
    return (int)this;
}

int Class_0063f5a0::Func_0063f5a0(int a0)
{
    int v11;
    S36 v5;

    m_0 = *(S12 *)a0;
    v11 = (int)this + 12;
    ((Unk *)v11)->Func_0040af40(26, 0);
    ((Unk *)v11)->Func_00507a50(a0 + 12);
    *(S16 *)((int)this + 24) = *(S16 *)(a0 + 24);
    m_28 = *(float *)(a0 + 40);
    m_2c = *(float *)(a0 + 44);
    return (int)this;
}
