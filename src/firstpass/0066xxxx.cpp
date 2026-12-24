// First pass, functions 0x00660000 to 0x0066ffff.

#include "firstpass.h"

struct S4 { int m[1]; };
struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S128 { int m[32]; };
struct S256 { int m[64]; };
struct S264 { int m[66]; };
struct S304 { int m[76]; };
struct S5924 { int m[1481]; };

// globals, named after their address
extern S16 g_78d308_v4;
extern S16 g_78d318_v4;
extern char g_71b36c_c;
extern char g_71b45c_c;
extern char g_71b544_c;
extern char g_71b6b4_c;
extern char g_71b794_c;
extern char g_71b80c_c;
extern char g_71b8ac_c;
extern char g_71b99c_c;
extern char g_71ba0c_c;
extern char g_71badc_c;
extern char g_71bb34_c;
extern char g_71bc04_c;
extern char g_78d308_c;
extern char g_791508_c;
extern char g_791528_c;
extern char g_7915fc_c;
extern double g_703698_d;
extern float g_71b3d0_f;
extern float g_71b3d4_f;
extern float g_71b4b0_f;
extern float g_71b4b4_f;
extern float g_71b708_f;
extern float g_71b70c_f;
extern float g_71b7fc_f;
extern float g_71b800_f;
extern float g_71b804_f;
extern float g_78d268_f;
extern float g_78d26c_f;
extern int g_77ea38;
extern int g_77ea64;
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
extern int g_781d90;
extern int g_78bc20;
extern int g_78d270;
extern int g_78d2e4;
extern unsigned char g_78d254_b;

// classes with a virtual destructor, the number is its slot
struct DV0 {
    virtual ~DV0();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_i {
    virtual int Call();
};
struct V0_ii {
    virtual int Call(int);
};
struct W6_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int __stdcall Call(int, int);
};
struct W7_iiiii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int __stdcall Call(int, int, int, int);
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
struct V12_ii {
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
    virtual int Call(int);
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
struct V18_ii {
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
    virtual int Call(int);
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
struct V19_is {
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
    virtual int Call(const char *);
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
struct V19_ii {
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
    virtual int Call(int);
};
struct V19_iii {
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
    virtual int Call(int, int);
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
struct V21_i {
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
    virtual int Call();
};
struct V21_is {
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
    virtual int Call(const char *);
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
struct V32_ii {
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

extern "C" __declspec(dllimport) int __cdecl fclose(int);
extern "C" __declspec(dllimport) int __cdecl fopen(int, const char *);

// member functions of any class
struct Unk {
    bool Func_004067d0(int, int, int);
    int Func_00406870(int, int);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    float Func_004234f0(int, int, int);
    int Func_00424340(int, int);
    float Func_00424d20(float, float, int, int, int, int, int, int, float, int, int, float, int);
    float Func_00426580(int, float, int, float);
    bool Func_00441bf0(int);
    int Func_0047c7c0(int, float, float, int, int, int, int, int, float, int, int, int, int);
    int Func_0047fcc0(const char *, int, int);
    int Func_00481b60(int, int);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_004ea720();
    int Func_00503e10();
    bool Func_00507420(int, int, int);
    bool Func_005074c0(int, int, int);
    int Func_00518570(int);
    int Func_00551900(int, int);
    int Func_005536f0();
    bool Func_00554a20();
    int Func_00554a60(int, const char *, int, const char *, float, int, int);
    int Func_00555fa0(int, int, int, int, float, int, int);
    bool Func_005aca40(int, int, int);
    unsigned char Func_005cb440(const char *, int);
    int Func_005d05d0(const char *);
    int Func_00655fd0();
    int Func_00656290(int);
    int Func_00656400(int);
    int Func_00656970();
    int Func_00656c50(const char *);
    int Func_00656ce0(const char *);
    void Func_00660000();
    int Func_00660070();
    void Func_00661620(int);
    void Func_006616b0();
    int Func_00661730();
    void Func_006617c0();
    void Func_006617d0();
    void Func_00661820();
    void Func_00661870();
    int Func_006619d0();
    int Func_00661aa0();
    void Func_00661b30();
    void Func_00661b40();
    void Func_00661bc0();
    int Func_00661c30();
    void Func_00661c50();
    void Func_00661c80();
    void Func_006629a0(int);
    void Func_00662a20();
    int Func_00662a80();
    void Func_00662af0();
    void Func_00662b20();
    int Func_00662bb0();
    int Func_00662c80();
    void Func_00662cc0(float, float);
    void Func_00662d10(float);
    int Func_00663450();
    int Func_006635c0(int, unsigned char);
    int Func_00663630();
    int Func_00663680(int);
    int Func_006636e0(int, unsigned char);
    int Func_00663750(int, unsigned char);
    int Func_006637c0();
    int Func_00663820(int, unsigned char);
    int Func_00663890();
    int Func_006639a0();
    int Func_006641f0(int);
    int Func_00664220();
    int Func_00664240(int);
    void Func_00664330(int);
    int Func_006643b0();
    int Func_006643d0();
    void Func_006644f0();
    int Func_006645f0();
    int Func_00664700();
    bool Func_00664760(int, int, int);
    bool Func_00664760(int, int, unsigned char);
    bool Func_00664820(int, int, int);
    bool Func_00664820(int, int, unsigned char);
    int Func_006648c0();
    int Func_00665030(int);
    int Func_00665060();
    void Func_00665080(int);
    void Func_00665250(int);
    int Func_00665260();
    int Func_00665280();
    void Func_006654b0();
    int Func_00665750();
    int Func_006659f0();
    bool Func_00665af0(int, int, int);
    bool Func_00665af0(int, int, unsigned char);
    bool Func_00665b40(int, int, int);
    bool Func_00665b40(int, int, unsigned char);
    int Func_00665be0();
    int Func_00666710(int);
    int Func_00666740();
    void Func_00666800();
    int Func_00666940(int);
    int Func_00666a10();
    int Func_006674a0(int);
    int Func_006674d0();
    bool Func_00667d60();
    int Func_00667e90();
    int Func_00668000();
    int Func_00668510(int, int);
    int Func_00668580(int, int);
    int Func_00668580(int, unsigned char);
    int Func_006685f0();
    int Func_00668650(int, int);
    int Func_00668650(int, unsigned char);
    int Func_00668720(int, int);
    int Func_00668790(int);
    int Func_006687c0();
    void Func_006687e0();
    void Func_00668a40(int);
    int Func_00668a80();
    int Func_00669300(int);
    int Func_00669330();
    void Func_00669350(int);
    void Func_00669420();
    int Func_006698c0();
    int Func_00669a30(int);
    int Func_00669a60();
    void Func_00669b00();
    int Func_00669c20(int);
    int Func_0066a0e0(int);
    int Func_0066a110();
    int Func_0066a150(int);
    void Func_0066a300();
    void Func_0066a3f0();
    int Func_0066a4e0();
    int Func_0066a5f0(int, int);
    int Func_0066a5f0(int, unsigned char);
    int Func_0066a660();
    int Func_0066a6c0(int, unsigned char);
    int Func_0066a730();
    bool Func_0066a790(int, int, int);
    bool Func_0066a790(int, int, unsigned char);
    bool Func_0066a830(int, int, int);
    bool Func_0066a830(int, int, unsigned char);
    int Func_0066a8f0();
    int Func_0066ac90(int);
    int Func_0066acc0();
    int Func_0066ace0(int);
    void Func_0066ad40(int);
    int Func_0066ad80();
    int Func_0066adc0(int);
    int Func_0066b590(int);
    int Func_0066b5c0();
    void Func_0066b680();
    void Func_0066b7c0(int);
    int Func_0066b890();
    int Func_0066b8c0();
    void Func_0066b8e0();
    void Func_0066b930(int);
    void Func_0066b9b0();
    void Func_0066b9c0();
    int Func_0066b9d0();
    void Func_0066ba00();
    int Func_0066ba80();
    void Func_0066bae0();
    int Func_0066baf0();
    int Func_0066c7f0(int);
    int Func_0066c820();
    int Func_0066c840(int);
    void Func_0066cd30();
    void Func_0066cd60();
    void Func_0066cf50();
    int Func_0066d200();
    int Func_0066d4c0();
    void Func_0066d5d0();
    int Func_0066d880();
    void Func_0066d930();
    int Func_0066d940(int, int, int, int, int);
    void Func_0066dbb0();
    void Func_0066dca0();
    void Func_0066dd10(int);
    void Func_0066e070();
    int Func_0066e100();
    int Func_0066e150(int, int, int, int, int, int);
    float Func_0066e390(int, float, float, int);
    int Func_0066f3b0();
    int Func_0066f470();
    int Func_0066f4b0();
    void Func_0066f4e0();
    void Func_0066f5c0();
    void Func_0066f5d0();
    void Func_0066f640(int, int);
    int Func_0066f8e0();
    int Func_006716b0(const char *, int, int, int);
    int Func_00671780();
    int Func_00671960(int);
    int Func_00671a20(int);
    int Func_00671a70(int);
    int Func_00676740();
    int Func_00676860();
    int Func_00676d80();
    int Func_00676d90(int);
    int Func_00676e90(int);
    int Func_00676f20(int);
    int Func_006770b0(int);
    int Func_006770f0(int);
    int Func_00677130(int, int, int, int, int, float);
    int Func_00677400(int, int);
    int Func_006774f0(int);
    int Func_00677560(int, int);
    int Func_006776e0();
    int Func_00677790();
    int Func_006777b0();
    int Func_00677d40(int);
    int Func_00677e10();
    int Func_00677fd0();
    int Func_00678390();
    int Func_00678750(int);
    int Func_00678a10();
    int Func_00679360();
    int Func_006793a0();
    int Func_0067f770();
    int Func_006859b0(int, int, int);
    int Func_006a5620(int);
};

int Func_00403600(float);
float Func_00403650();
int Func_004053e0(float);
float Func_00405430();
bool Func_004059b0(int, int, int);
int Func_00405b30(int, int);
int Func_00405b70(int);
int Func_00405b80(int);
int Func_00405b90(int);
int Func_005cfee0(int, const char *, int, int, const char *, int, int);
int Func_00651990(int, float, int, int, int, int);
int Func_006638e0(int);
bool Func_006686e0(int, unsigned char, int);
int Func_00677c40();
int Func_006ed06e(int, int, int);

class Class_00407c90 : public Unk {
public:
    int Func_00663630();
    int Func_00663680(int a0);
    int Func_006637c0();
    int Func_00663890();
    int Func_006685f0();
    int Func_00668650(int a0, unsigned char a1);
    int Func_0066a660();
    int Func_0066a730();

    int m_0;
    char pad4[0x4];
    int m_8;
};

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

class Class_00663450 : public Unk {
public:
    int Func_00663450();

    S8 m_0;
    S8 m_8;
};

class Class_006635c0 : public Unk {
public:
    int Func_006635c0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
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

class Class_00663820 : public Unk {
public:
    int Func_00663820(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_006639a0 : public Unk {
public:
    int Func_006639a0();
    int Func_006648c0();
    int Func_00666a10();
    int Func_00668720(int a0, int a1);
    int Func_00668a80();
    int Func_00669c20(int a0);
    int Func_0066a8f0();
    int Func_0066adc0(int a0);
    void Func_0066b680();

    int m_0;
    char pad4[0x78];
    int m_7c;
    int m_80;
    char pad84[0xc];
    int m_90;
    int m_94;
    int m_98;
    int m_9c;
    int m_a0;
    int m_a4;
    int m_a8;
    int m_ac;
    int m_b0;
    int m_b4;
};

class Class_00664760 : public Unk {
public:
    bool Func_00664760(int a0, int a1, unsigned char a2);
};

class Class_00664820 : public Unk {
public:
    bool Func_00664820(int a0, int a1, unsigned char a2);
};

class Class_00665af0 : public Unk {
public:
    bool Func_00665af0(int a0, int a1, unsigned char a2);

    char pad0[0xc];
    int m_c;
};

class Class_00665b40 : public Unk {
public:
    bool Func_00665b40(int a0, int a1, unsigned char a2);
};

class Class_00666800 : public Unk {
public:
    void Func_00666800();

    char pad0[0xa0];
    int m_a0;
    int m_a4;
    int m_a8;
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

class Class_00668580 : public Unk {
public:
    int Func_00668580(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00668a40 : public Unk {
public:
    void Func_00668a40(int a0);

    char pad0[0x98];
    int m_98;
    int m_9c;
    unsigned char m_a0;
};

class Class_0066a150 : public Unk {
public:
    int Func_0066a150(int a0);

    int m_0;
    char pad4[0x58];
    int m_5c;
    char pad60[0x1c];
    int m_7c;
    int m_80;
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

class Class_0066a6c0 : public Unk {
public:
    int Func_0066a6c0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0066a790 : public Unk {
public:
    bool Func_0066a790(int a0, int a1, unsigned char a2);
};

class Class_0066a830 : public Unk {
public:
    bool Func_0066a830(int a0, int a1, unsigned char a2);
};

class Class_0066b8e0 : public Unk {
public:
    void Func_0066b8e0();

    int m_0;
    char pad4[0x12c];
    int m_130;
};

class Class_0066bae0 : public Unk {
public:
    void Func_0066bae0();
};

class Class_0066cd60 : public Unk {
public:
    void Func_0066cd60();
    void Func_0066d5d0();
};

class Class_0066cf50 : public Unk {
public:
    void Func_0066cf50();
};

class Class_0066d200 : public Unk {
public:
    int Func_0066d200();
};

class Class_0066d4c0 : public Unk {
public:
    int Func_0066d4c0();

    char pad0[0x9c];
    int m_9c;
    int m_a0;
    int m_a4;
    int m_a8;
    int m_ac;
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

class Class_0066d940 : public Unk {
public:
    int Func_0066d940(int a0, int a1, int a2, int a3, int a4);
    void Func_0066dca0();

    int m_0;
    char pad4[0x4];
    int m_8;
    int m_c;
};

class Class_0066dbb0 : public Unk {
public:
    void Func_0066dbb0();
    void Func_0066dd10(int a0);

    int m_0;
    unsigned char m_4;
    char pad5[0x3];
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
    void Func_0066f640(int a0, int a1);

    char pad0[0x8];
    int m_8;
    int m_c;
    int m_10;
    char pad14[0xfe];
    unsigned char m_112;
    char pad113[0x1];
    int m_114;
    int m_118;
    int m_11c;
    int m_120;
    char pad124[0x8];
    int m_12c;
    float m_130;
    float m_134;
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
    void Func_006644f0();
    int Func_006645f0();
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
    void Func_006654b0();
    int Func_00665750();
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
    void Func_00661620(int a0);
    void Func_006616b0();
    int Func_00661730();
    void Func_006617c0();
    void Func_006617d0();
    void Func_00661820();
    void Func_00661870();
    int Func_006619d0();

    int m_0;
    char pad4[0xe0];
    int m_e4;
    char pade8[0x8];
    int m_f0;
    char padf4[0x8];
    unsigned char m_fc;
    char padfd[0x3];
    int m_100;
    int m_104;
    char pad108[0xc];
    int m_114;
    char pad118[0x8];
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
    void Func_006629a0(int a0);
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
    int Func_00668000();
    int Func_00668510(int a0, int a1);

    int m_0;
    char pad4[0x94];
    int m_98;
    int m_9c;
    int m_a0;
    int m_a4;
    int m_a8;
    int m_ac;
    int m_b0;
    int m_b4;
    int m_b8;
    char padbc[0x4];
    int m_c0;
};

class EKBGridBoundary : public Unk {
public:
    int Func_00669a30(int a0);
    void Func_00669b00();

    char pad0[0x54];
    int m_54;
    char pad58[0x24];
    int m_7c;
    int m_80;
    char pad84[0x4];
    int m_88;
};

class EKBTextButton : public Unk {
public:
    int Func_00668790(int a0);
    int Func_006687c0();
    void Func_006687e0();

    int m_0;
    char pad4[0x4];
    int m_8;
    char padc[0x10];
    float m_1c;
    char pad20[0x8];
    float m_28;
    char pad2c[0x28];
    int m_54;
    char pad58[0x34];
    int m_8c;
    int m_90;
    char pad94[0x4];
    int m_98;
    int m_9c;
    unsigned char m_a0;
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
    void Func_00669420();

    int m_0;
    char pad4[0x50];
    int m_54;
    char pad58[0x20];
    unsigned char m_78;
    char pad79[0x3];
    int m_7c;
    char pad80[0x4];
    float m_84;
    unsigned char m_88;
    unsigned char m_89;
    char pad8a[0x2];
    int m_8c;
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
    int Func_00666740();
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
    void Func_0066b930(int a0);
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
    int Func_0066b5c0();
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

    int m_0;
    char pad4[0x98];
    int m_9c;
    int m_a0;
    int m_a4;
    int m_a8;
    char padac[0x14];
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

void ECameraPage::Func_00661620(int a0)
{
    int v5;

    m_e4 = K(3) - 1;
    v5 = (int)this + 232;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    Func_00656ce0("OptionsMenu");
    Func_00656c50("ControllerMenu");
    m_132 = *(unsigned char *)(g_78bc20 + 173);
    m_133 = *(unsigned char *)(g_78bc20 + 174);
    Func_00656400(a0);
}

void ECameraPage::Func_006616b0()
{
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x8c80);
    v5 = (int)&((S5924 *)(v11 + 32))[*(int *)(v11 + 12)];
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
    v5 = (int)&((S5924 *)(v11 + 32))[*(int *)(v11 + 12)];
    *(unsigned char *)(v5 + 2) = m_132;
    *(unsigned char *)(v5 + 3) = m_133;
    *(unsigned char *)(v5 + 4) = m_134;
    v21 = *(int *)(g_78bc20 + 0x8c80);
    return ((Unk *)(int)&((S5924 *)(v21 + 20))[*(int *)(v21 + 12)])->Func_005536f0();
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
        return;
    case 2:
        m_134 = 1;
    }
}

void ECameraPage::Func_00661870()
{
    switch (m_114) {
    case 0:
        Func_00656290(0);
    case 1:
        ((V13_i *)m_104)->Call();
        ((V11_ii *)*(int *)(g_78bc20 + 0x198))->Call(((V8_isii *)*(int *)(g_78bc20 + 0x198))->Call("JournalDown", 0, 0));
    case 2:
        m_132 = 1;
        m_f0 = 0;
    case 3:
        m_132 = 0;
        m_f0 = 0;
    case 4:
        m_133 = 1;
        m_f0 = 1;
    case 5:
        m_133 = 0;
        m_f0 = 1;
    case 6:
        m_134 = 1;
        m_f0 = 2;
    case 7:
        m_134 = 0;
        m_f0 = 2;
    }
    if (m_114 != -1) {
        return;
    }
    Func_00656290(0);
}

int ECameraPage::Func_006619d0()
{
    int v21;
    int v11;
    int v5;

    ((V15_i *)this)->Call();
    v11 = *(int *)(g_78bc20 + 0x8c80);
    v5 = (int)&((S5924 *)(v11 + 32))[*(int *)(v11 + 12)];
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

void EControllerPage::Func_006629a0(int a0)
{
    int v5;

    m_e4 = K(2) - 1;
    v5 = (int)this + 232;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    Func_00656ce0("OptionsMenu");
    Func_00656c50("ControllerMenu");
    m_130 = *(unsigned char *)(g_78bc20 + 185);
    Func_00656400(a0);
}

void EControllerPage::Func_00662a20()
{
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x8c80);
    v5 = (int)&((S5924 *)(v11 + 32))[*(int *)(v11 + 12)];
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
    v5 = (int)&((S5924 *)(v11 + 32))[*(int *)(v11 + 12)];
    *(unsigned char *)(v5 + 20) = m_130;
    v21 = *(int *)(g_78bc20 + 0x8c80);
    return ((Unk *)(int)&((S5924 *)(v21 + 20))[*(int *)(v21 + 12)])->Func_005536f0();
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
    v5 = (int)&((S5924 *)(v11 + 32))[*(int *)(v11 + 12)];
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

int Class_00663450::Func_00663450()
{
    int v59;
    int v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = 1.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 1.0f;
    *(S8 *)&v59 = m_0;
    v39 = (*(float *)&m_8);
    v28 = F(float, 0x4);
    ((Unk *)*(int *)(g_78bc20 + 0x8c84))->Func_00555fa0(v59, v45, *(int *)&v39, *(int *)&v28, 0.1f, (int)&v26, -1);
    *(S8 *)&v59 = m_0;
    v39 = (*(float *)&m_0);
    v28 = F(float, 0xc);
    ((Unk *)*(int *)(g_78bc20 + 0x8c84))->Func_00555fa0(v59, v45, *(int *)&v39, *(int *)&v28, 0.1f, (int)&v26, -1);
    *(S8 *)&v59 = m_8;
    v39 = (*(float *)&m_8);
    v28 = F(float, 0x4);
    ((Unk *)*(int *)(g_78bc20 + 0x8c84))->Func_00555fa0(v59, v45, *(int *)&v39, *(int *)&v28, 0.1f, (int)&v26, -1);
    *(S8 *)&v59 = m_8;
    v39 = (*(float *)&m_0);
    v28 = F(float, 0xc);
    return ((Unk *)*(int *)(g_78bc20 + 0x8c84))->Func_00555fa0(v59, v45, *(int *)&v39, *(int *)&v28, 0.1f, (int)&v26, -1);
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

int Class_00407c90::Func_00663630()
{
    S24 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    return Func_00408960(4, 0);
}

int Class_00407c90::Func_00663680(int a0)
{
    S32 v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(4, 1, 0);
    v11 = m_8 + v5 * 4;
    v11 != 0 ? (*(int *)v11 = *(int *)a0, v11) : 0;
    return v5;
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

int Class_00407c90::Func_006637c0()
{
    S48 v11;
    int v5;

    if (K(1)) {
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

int Class_00407c90::Func_00663890()
{
    S24 v11;
    int v5;

    if (K(1)) {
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

int Class_006639a0::Func_006639a0()
{
    float v144;
    float v140;
    float v106;
    float v102;
    S8 v96;
    int v85;
    S8 v80;
    int v43;
    S8 v38;
    int v34;
    S8 v24;
    S8 v19;
    int v8;
    S8 v157;
    int v153;
    S8 v117;
    int v113;
    S8 v94;
    S8 v93;
    int v92;
    S8 v91;
    int v83;
    S8 v70;
    int v59;
    S8 v45;
    int v39;
    S8 v28;
    S8 v26;
    int v21;
    int v11;
    int v5;

    Func_006776e0();
    m_0 = (int)&g_71b45c_c;
    m_90 = 0;
    m_94 = 0;
    m_98 = 0;
    m_9c = 0;
    m_a0 = 0;
    v106 = 4e+02f;
    v102 = 4e+02f;
    (*(float *)&v26) = v106;
    *(float *)((char *)&v26 + 4) = v102;
    Func_00676f20((int)&v26);
    v144 = (6.4e+02f - g_71b3d0_f) * 0.5f;
    v140 = (4.8e+02f - g_71b3d4_f) * 0.5f;
    (*(float *)&v28) = v144;
    *(float *)((char *)&v28 + 4) = v140;
    Func_00676e90((int)&v28);
    v39 = (int)_aligned_malloc(152, 16);
    v11 = v39 != 0 ? ((Unk *)v39)->Func_00677d40(0) : 0;
    ((V19_is *)v11)->Call("/GLPC063TO/");
    (*(float *)&v45) = 101.01f;
    *(float *)((char *)&v45 + 4) = 53.33f;
    ((V11_ii *)v11)->Call((int)&v45);
    *(unsigned char *)(v11 + 148) = 0;
    *(S16 *)(v11 + 60) = g_78d318_v4;
    ((Unk *)v11)->Func_00677fd0();
    Func_006770f0(v11);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/textures/MenuUI/Journal/Options_MouseIcon.dds", 1, 0);
    v59 = (int)_aligned_malloc(152, 16);
    v21 = v59 != 0 ? ((Unk *)v59)->Func_00678750(((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0)) : 0;
    (*(float *)&v70) = 37.5f;
    *(float *)((char *)&v70 + 4) = 100.65f;
    ((V11_ii *)v21)->Call((int)&v70);
    ((V19_i *)v21)->Call();
    Func_006770f0(v21);
    v83 = (int)_aligned_malloc(152, 16);
    v11 = v83 != 0 ? ((Unk *)v83)->Func_00677d40(0) : 0;
    ((V19_is *)v11)->Call("/GLPC038TO/");
    (*(float *)&v91) = 146.76f;
    *(float *)((char *)&v91 + 4) = 100.74f;
    ((V11_ii *)v11)->Call((int)&v91);
    *(S16 *)(v11 + 60) = g_78d318_v4;
    *(unsigned char *)(v11 + 148) = 0;
    ((Unk *)v11)->Func_00677fd0();
    Func_006770f0(v11);
    v92 = (int)_aligned_malloc(144, 16);
    m_9c = v92 != 0 ? ((Unk *)v92)->Func_006793a0() : 0;
    (*(float *)&v93) = 112.11f;
    *(float *)((char *)&v93 + 4) = 136.54f;
    ((V11_ii *)m_9c)->Call((int)&v93);
    (*(float *)&v94) = 2.5e+02f;
    *(float *)((char *)&v94 + 4) = 2e+01f;
    ((V12_ii *)m_9c)->Call((int)&v94);
    Func_006770f0(m_9c);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/textures/MenuUI/Journal/Options_ControllerIconPC.dds", 1, 0);
    v113 = (int)_aligned_malloc(152, 16);
    v21 = v113 != 0 ? ((Unk *)v113)->Func_00678750(((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0)) : 0;
    (*(float *)&v117) = 37.5f;
    *(float *)((char *)&v117 + 4) = 233.3f;
    ((V11_ii *)v21)->Call((int)&v117);
    ((V19_i *)v21)->Call();
    Func_006770f0(v21);
    v153 = (int)_aligned_malloc(152, 16);
    v11 = v153 != 0 ? ((Unk *)v153)->Func_00677d40(0) : 0;
    ((V19_is *)v11)->Call("/GLPC039TO/");
    (*(float *)&v157) = 167.23f;
    *(float *)((char *)&v157 + 4) = 234.11f;
    ((V11_ii *)v11)->Call((int)&v157);
    *(S16 *)(v11 + 60) = g_78d318_v4;
    *(unsigned char *)(v11 + 148) = 0;
    ((Unk *)v11)->Func_00677fd0();
    Func_006770f0(v11);
    v8 = (int)_aligned_malloc(144, 16);
    m_a0 = v8 != 0 ? ((Unk *)v8)->Func_006793a0() : 0;
    (*(float *)&v19) = 115.25f;
    *(float *)((char *)&v19 + 4) = 268.22f;
    ((V11_ii *)m_a0)->Call((int)&v19);
    (*(float *)&v24) = 2.5e+02f;
    *(float *)((char *)&v24 + 4) = 2e+01f;
    ((V12_ii *)m_a0)->Call((int)&v24);
    Func_006770f0(m_a0);
    v34 = (int)_aligned_malloc(152, 16);
    v11 = v34 != 0 ? ((Unk *)v34)->Func_00677d40(0) : 0;
    ((V19_is *)v11)->Call("/GLPC028TO/");
    (*(float *)&v38) = 4e+01f;
    *(float *)((char *)&v38 + 4) = 327.83f;
    ((V11_ii *)v11)->Call((int)&v38);
    *(unsigned char *)(v11 + 148) = 0;
    ((Unk *)v11)->Func_00677fd0();
    Func_006770f0(v11);
    m_98 = v11;
    v43 = (int)_aligned_malloc(152, 16);
    v11 = v43 != 0 ? ((Unk *)v43)->Func_00677d40(0) : 0;
    ((V19_is *)v11)->Call("/GLPC026TO/");
    (*(float *)&v80) = 2e+02f;
    *(float *)((char *)&v80 + 4) = 327.83f;
    ((V11_ii *)v11)->Call((int)&v80);
    *(unsigned char *)(v11 + 148) = 0;
    ((Unk *)v11)->Func_00677fd0();
    Func_006770f0(v11);
    m_90 = v11;
    v85 = (int)_aligned_malloc(152, 16);
    v11 = v85 != 0 ? ((Unk *)v85)->Func_00677d40(0) : 0;
    ((V19_is *)v11)->Call("/GLPC027TO/");
    (*(float *)&v96) = 2.5e+02f;
    *(float *)((char *)&v96 + 4) = 327.83f;
    ((V11_ii *)v11)->Call((int)&v96);
    *(unsigned char *)(v11 + 148) = 0;
    ((Unk *)v11)->Func_00677fd0();
    Func_006770f0(v11);
    m_94 = v11;
    return (int)this;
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
    v11 = (int)&((S5924 *)(v26 + 20))[*(int *)(v26 + 12)];
    if (v11 != 0) {
        ((Unk *)v11)->Func_00664760(v28, (int)&v5, 0);
    }
    v5 = ((V20_f *)m_a0)->Call();
    v70 = g_77f600;
    v59 = *(int *)(g_78bc20 + 0x8c80);
    v39 = (int)&((S5924 *)(v59 + 20))[*(int *)(v59 + 12)];
    if (v39 != 0) {
        ((Unk *)v39)->Func_00664760(v70, (int)&v5, 0);
    }
    v83 = *(int *)(g_78bc20 + 0x8c80);
    return ((Unk *)v83)->Func_00551900(*(int *)(v83 + 12), 0);
}

void EAdvancedOptionsWidget::Func_006644f0()
{
    unsigned char v93;
    int v92;
    int v91;
    S12 v83;
    S60 v70;
    int v59;
    unsigned char v45;
    int v39;
    int v28;
    S12 v26;
    S60 v21;
    int v11;
    float v5;

    v39 = g_77f5fc;
    v28 = *(int *)(g_78bc20 + 0x8c80);
    v11 = (int)&((S5924 *)(v28 + 20))[*(int *)(v28 + 12)];
    if (v11 != 0) {
        v45 = ((Unk *)v11)->Func_005074c0(v39, (int)&v5, 0);
        goto L_66454f;
    }
    v45 = 0;
    L_66454f:;
    if (v45) {
        Func_004053e0(v5);
    }
    v92 = g_77f600;
    v91 = *(int *)(g_78bc20 + 0x8c80);
    v59 = (int)&((S5924 *)(v91 + 20))[*(int *)(v91 + 12)];
    if (v59 != 0) {
        v93 = ((Unk *)v59)->Func_005074c0(v92, (int)&v5, 0);
        goto L_6645cc;
    }
    v93 = 0;
    L_6645cc:;
    if (v93) {
        Func_00403600(v5);
    }
}

int EAdvancedOptionsWidget::Func_006645f0()
{
    unsigned char v93;
    int v92;
    int v91;
    S12 v83;
    S60 v70;
    int v59;
    unsigned char v45;
    int v39;
    int v28;
    S12 v26;
    S60 v21;
    int v11;
    float v5;

    v39 = g_77f5fc;
    v28 = *(int *)(g_78bc20 + 0x8c80);
    v11 = (int)&((S5924 *)(v28 + 20))[*(int *)(v28 + 12)];
    if (v11 != 0) {
        v45 = ((Unk *)v11)->Func_00664820(v39, (int)&v5, 0);
        goto L_66464f;
    }
    v45 = 0;
    L_66464f:;
    if (v45) {
        Func_004053e0(v5);
    }
    v92 = g_77f600;
    v91 = *(int *)(g_78bc20 + 0x8c80);
    v59 = (int)&((S5924 *)(v91 + 20))[*(int *)(v91 + 12)];
    if (v59 != 0) {
        v93 = ((Unk *)v59)->Func_00664820(v92, (int)&v5, 0);
        goto L_6646cc;
    }
    v93 = 0;
    L_6646cc:;
    if (v93) {
        Func_00403600(v5);
    }
    return Func_00664700();
}

int EAdvancedOptionsWidget::Func_00664700()
{
    ((V19_if *)m_9c)->Call(Func_00405430());
    return ((V19_if *)m_a0)->Call(Func_00403650());
}

bool Class_00664760::Func_00664760(int a0, int a1, unsigned char a2)
{
    unsigned char v59;
    float v45;
    S28 v39;
    int v28;
    unsigned char v26;
    float v21;
    S28 v11;
    int v5;

    v21 = *(float *)a1;
    v5 = ((Unk *)((int)this + 0x16fc))->Func_00406870(a0, a2);
    if (v5 != 0) {
        *(float *)(v5 + 12) = v21;
        *(int *)(v5 + 4) = 3;
        v26 = 1;
        goto L_6647b0;
    }
    v26 = 0;
    L_6647b0:;
    if (v26) {
        return true;
    } else {
        v45 = *(float *)a1;
        v28 = ((Unk *)((int)this + 0x1710))->Func_00406870(a0, a2);
        if (v28 != 0) {
            *(float *)(v28 + 12) = v45;
            *(int *)(v28 + 4) = 3;
            v59 = 1;
            goto L_664805;
        }
        v59 = 0;
        L_664805:;
        if (v59) {
            return true;
        } else {
            return false;
        }
    }
}

bool Class_00664820::Func_00664820(int a0, int a1, unsigned char a2)
{
    unsigned char v39;
    S28 v28;
    int v26;
    unsigned char v21;
    S28 v11;
    int v5;

    v5 = ((Unk *)((int)this + 0x16fc))->Func_00406870(a0, a2);
    if (v5 != 0) {
        *(float *)a1 = *(float *)(v5 + 8);
        v21 = 1;
        goto L_664860;
    }
    v21 = 0;
    L_664860:;
    if (v21) {
        return true;
    } else {
        v26 = ((Unk *)((int)this + 0x1710))->Func_00406870(a0, a2);
        if (v26 != 0) {
            *(float *)a1 = *(float *)(v26 + 8);
            v39 = 1;
            goto L_6648a5;
        }
        v39 = 0;
        L_6648a5:;
        if (v39) {
            return true;
        } else {
            return false;
        }
    }
}

int Class_006639a0::Func_006648c0()
{
    float v102;
    float v96;
    float v85;
    float v80;
    S8 v43;
    int v38;
    S8 v34;
    int v24;
    S8 v19;
    int v8;
    S8 v157;
    int v153;
    S8 v117;
    int v113;
    S8 v94;
    int v93;
    S8 v92;
    int v91;
    S8 v83;
    int v70;
    S8 v59;
    int v45;
    S8 v39;
    int v28;
    S8 v26;
    S8 v21;
    int v11;
    int v5;

    Func_006776e0();
    m_0 = (int)&g_71b544_c;
    m_90 = 0;
    m_94 = 0;
    m_98 = 0;
    m_9c = 0;
    m_a0 = 0;
    m_a4 = 0;
    m_a8 = 0;
    m_ac = 0;
    m_b0 = 0;
    v85 = 4e+02f;
    v80 = g_71b4b4_f + 4e+01f;
    (*(float *)&v21) = v85;
    *(float *)((char *)&v21 + 4) = v80;
    Func_00676f20((int)&v21);
    v102 = (6.4e+02f - g_71b4b0_f) * 0.5f;
    v96 = (4.8e+02f - g_71b4b4_f) * 0.5f;
    (*(float *)&v26) = v102;
    *(float *)((char *)&v26 + 4) = v96;
    Func_00676e90((int)&v26);
    v28 = (int)_aligned_malloc(152, 16);
    v11 = v28 != 0 ? ((Unk *)v28)->Func_00677d40(0) : 0;
    ((V19_is *)v11)->Call("/GLPC041TO/");
    (*(float *)&v39) = 101.01f;
    *(float *)((char *)&v39 + 4) = 53.33f;
    ((V11_ii *)v11)->Call((int)&v39);
    *(unsigned char *)(v11 + 148) = 0;
    *(S16 *)(v11 + 60) = g_78d318_v4;
    ((Unk *)v11)->Func_00677fd0();
    Func_006770f0(v11);
    v45 = (int)_aligned_malloc(132, 16);
    v5 = v45 != 0 ? ((Unk *)v45)->Func_00678390() : 0;
    ((V21_is *)v5)->Call("/GLPC042TO/");
    (*(float *)&v59) = 37.86f;
    *(float *)((char *)&v59 + 4) = 90.48f;
    ((V11_ii *)v5)->Call((int)&v59);
    Func_006770f0(v5);
    m_9c = v5;
    v70 = (int)_aligned_malloc(132, 16);
    v5 = v70 != 0 ? ((Unk *)v70)->Func_00678390() : 0;
    ((V21_is *)v5)->Call("/GLPC043TO/");
    (*(float *)&v83) = 45.44f;
    *(float *)((char *)&v83 + 4) = 135.72f;
    ((V11_ii *)v5)->Call((int)&v83);
    Func_006770f0(v5);
    m_a0 = v5;
    v91 = (int)_aligned_malloc(132, 16);
    v5 = v91 != 0 ? ((Unk *)v91)->Func_00678390() : 0;
    ((V21_is *)v5)->Call("/GLPC044TO/");
    (*(float *)&v92) = 55.53f;
    *(float *)((char *)&v92 + 4) = 180.95f;
    ((V11_ii *)v5)->Call((int)&v92);
    Func_006770f0(v5);
    m_a4 = v5;
    v93 = (int)_aligned_malloc(132, 16);
    v5 = v93 != 0 ? ((Unk *)v93)->Func_00678390() : 0;
    ((V21_is *)v5)->Call("/GLPC045TO/");
    (*(float *)&v94) = 55.53f;
    *(float *)((char *)&v94 + 4) = 225.95f;
    ((V11_ii *)v5)->Call((int)&v94);
    Func_006770f0(v5);
    m_a8 = v5;
    v113 = (int)_aligned_malloc(132, 16);
    v5 = v113 != 0 ? ((Unk *)v113)->Func_00678390() : 0;
    ((V21_is *)v5)->Call("/GLPC071TO/");
    (*(float *)&v117) = 81.53f;
    *(float *)((char *)&v117 + 4) = 270.95f;
    ((V11_ii *)v5)->Call((int)&v117);
    Func_006770f0(v5);
    m_ac = v5;
    v153 = (int)_aligned_malloc(132, 16);
    v5 = v153 != 0 ? ((Unk *)v153)->Func_00678390() : 0;
    ((V21_is *)v5)->Call("/GLPC072TO/");
    (*(float *)&v157) = 47.53f;
    *(float *)((char *)&v157 + 4) = 310.95f;
    ((V11_ii *)v5)->Call((int)&v157);
    Func_006770f0(v5);
    m_b0 = v5;
    v8 = (int)_aligned_malloc(152, 16);
    v11 = v8 != 0 ? ((Unk *)v8)->Func_00677d40(0) : 0;
    ((V19_is *)v11)->Call("/GLPC028TO/");
    (*(float *)&v19) = 4e+01f;
    *(float *)((char *)&v19 + 4) = 367.83f;
    ((V11_ii *)v11)->Call((int)&v19);
    *(unsigned char *)(v11 + 148) = 0;
    ((Unk *)v11)->Func_00677fd0();
    Func_006770f0(v11);
    m_98 = v11;
    v24 = (int)_aligned_malloc(152, 16);
    v11 = v24 != 0 ? ((Unk *)v24)->Func_00677d40(0) : 0;
    ((V19_is *)v11)->Call("/GLPC026TO/");
    (*(float *)&v34) = 2e+02f;
    *(float *)((char *)&v34 + 4) = 367.83f;
    ((V11_ii *)v11)->Call((int)&v34);
    *(unsigned char *)(v11 + 148) = 0;
    ((Unk *)v11)->Func_00677fd0();
    Func_006770f0(v11);
    m_90 = v11;
    v38 = (int)_aligned_malloc(152, 16);
    v11 = v38 != 0 ? ((Unk *)v38)->Func_00677d40(0) : 0;
    ((V19_is *)v11)->Call("/GLPC027TO/");
    (*(float *)&v43) = 2.5e+02f;
    *(float *)((char *)&v43 + 4) = 367.83f;
    ((V11_ii *)v11)->Call((int)&v43);
    *(unsigned char *)(v11 + 148) = 0;
    ((Unk *)v11)->Func_00677fd0();
    Func_006770f0(v11);
    m_94 = v11;
    return (int)this;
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
    m_0 = (int)&g_71b544_c;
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
    v21 = (int)&((S5924 *)(v28 + 20))[*(int *)(v28 + 12)];
    if (v21 != 0) {
        ((Unk *)v21)->Func_005aca40(v39, (int)&v5, 0);
    }
    v5 = ((V19_b *)m_a8)->Call();
    v83 = g_77f5f8;
    v70 = *(int *)(g_78bc20 + 0x8c80);
    v45 = (int)&((S5924 *)(v70 + 20))[*(int *)(v70 + 12)];
    if (v45 != 0) {
        ((Unk *)v45)->Func_005aca40(v83, (int)&v5, 0);
    }
    v5 = ((V19_b *)m_ac)->Call();
    v94 = g_77f5ec;
    v93 = *(int *)(g_78bc20 + 0x8c80);
    v91 = (int)&((S5924 *)(v93 + 20))[*(int *)(v93 + 12)];
    if (v91 != 0) {
        ((Unk *)v91)->Func_005aca40(v94, (int)&v5, 0);
    }
    v5 = ((V19_b *)m_b0)->Call();
    v157 = g_77f5f0;
    v153 = *(int *)(g_78bc20 + 0x8c80);
    v113 = (int)&((S5924 *)(v153 + 20))[*(int *)(v153 + 12)];
    if (v113 != 0) {
        ((Unk *)v113)->Func_005aca40(v157, (int)&v5, 0);
    }
    v8 = *(int *)(g_78bc20 + 0x8c80);
    return ((Unk *)v8)->Func_00551900(*(int *)(v8 + 12), 0);
}

void ECameraOptionsWidget::Func_006654b0()
{
    unsigned char v144;
    int v140;
    int v106;
    S16 v102;
    int v96;
    unsigned char v85;
    int v80;
    int v43;
    S8 v38;
    int v34;
    unsigned char v24;
    int v19;
    int v8;
    S8 v157;
    int v153;
    unsigned char v117;
    int v113;
    int v94;
    S8 v93;
    int v92;
    unsigned char v91;
    int v83;
    int v70;
    S8 v59;
    int v45;
    unsigned char v39;
    int v28;
    int v26;
    S8 v21;
    int v11;
    unsigned char v5;

    v28 = g_77f5e0;
    v26 = *(int *)(g_78bc20 + 0x8c80);
    v11 = (int)&((S5924 *)(v26 + 20))[*(int *)(v26 + 12)];
    if (v11 != 0) {
        v39 = ((Unk *)v11)->Func_00507420(v28, (int)&v5, 0);
        goto L_66550f;
    }
    v39 = 0;
    L_66550f:;
    if (v39) {
        *(unsigned char *)(g_78bc20 + 173) = v5;
    }
    v83 = g_77f5e4;
    v70 = *(int *)(g_78bc20 + 0x8c80);
    v45 = (int)&((S5924 *)(v70 + 20))[*(int *)(v70 + 12)];
    if (v45 != 0) {
        v91 = ((Unk *)v45)->Func_00507420(v83, (int)&v5, 0);
        goto L_665576;
    }
    v91 = 0;
    L_665576:;
    if (v91) {
        *(unsigned char *)(g_78bc20 + 174) = v5;
    }
    v113 = g_77f5e8;
    v94 = *(int *)(g_78bc20 + 0x8c80);
    v92 = (int)&((S5924 *)(v94 + 20))[*(int *)(v94 + 12)];
    if (v92 != 0) {
        v117 = ((Unk *)v92)->Func_00507420(v113, (int)&v5, 0);
        goto L_6655dd;
    }
    v117 = 0;
    L_6655dd:;
    if (v117) {
        *(unsigned char *)(g_78bc20 + 175) = v5;
    }
    v19 = g_77f5f8;
    v8 = *(int *)(g_78bc20 + 0x8c80);
    v153 = (int)&((S5924 *)(v8 + 20))[*(int *)(v8 + 12)];
    if (v153 != 0) {
        v24 = ((Unk *)v153)->Func_00507420(v19, (int)&v5, 0);
        goto L_665644;
    }
    v24 = 0;
    L_665644:;
    if (v24) {
        *(unsigned char *)(g_78bc20 + 235) = v5;
    }
    v80 = g_77f5ec;
    v43 = *(int *)(g_78bc20 + 0x8c80);
    v34 = (int)&((S5924 *)(v43 + 20))[*(int *)(v43 + 12)];
    if (v34 != 0) {
        v85 = ((Unk *)v34)->Func_00507420(v80, (int)&v5, 0);
        goto L_6656ab;
    }
    v85 = 0;
    L_6656ab:;
    if (v85) {
        *(unsigned char *)(g_78bc20 + 238) = v5;
    }
    v140 = g_77f5f0;
    v106 = *(int *)(g_78bc20 + 0x8c80);
    v96 = (int)&((S5924 *)(v106 + 20))[*(int *)(v106 + 12)];
    if (v96 != 0) {
        v144 = ((Unk *)v96)->Func_00507420(v140, (int)&v5, 0);
        goto L_665727;
    }
    v144 = 0;
    L_665727:;
    if (v144) {
        *(unsigned char *)(g_78bc20 + 239) = v5;
    }
}

int ECameraOptionsWidget::Func_00665750()
{
    unsigned char v144;
    int v140;
    int v106;
    S16 v102;
    int v96;
    unsigned char v85;
    int v80;
    int v43;
    S8 v38;
    int v34;
    unsigned char v24;
    int v19;
    int v8;
    S8 v157;
    int v153;
    unsigned char v117;
    int v113;
    int v94;
    S8 v93;
    int v92;
    unsigned char v91;
    int v83;
    int v70;
    S8 v59;
    int v45;
    unsigned char v39;
    int v28;
    int v26;
    S8 v21;
    int v11;
    unsigned char v5;

    v28 = g_77f5e0;
    v26 = *(int *)(g_78bc20 + 0x8c80);
    v11 = (int)&((S5924 *)(v26 + 20))[*(int *)(v26 + 12)];
    if (v11 != 0) {
        v39 = ((Unk *)v11)->Func_00665b40(v28, (int)&v5, 0);
        goto L_6657af;
    }
    v39 = 0;
    L_6657af:;
    if (v39) {
        *(unsigned char *)(g_78bc20 + 173) = v5;
    }
    v83 = g_77f5e4;
    v70 = *(int *)(g_78bc20 + 0x8c80);
    v45 = (int)&((S5924 *)(v70 + 20))[*(int *)(v70 + 12)];
    if (v45 != 0) {
        v91 = ((Unk *)v45)->Func_00665b40(v83, (int)&v5, 0);
        goto L_665816;
    }
    v91 = 0;
    L_665816:;
    if (v91) {
        *(unsigned char *)(g_78bc20 + 174) = v5;
    }
    v113 = g_77f5e8;
    v94 = *(int *)(g_78bc20 + 0x8c80);
    v92 = (int)&((S5924 *)(v94 + 20))[*(int *)(v94 + 12)];
    if (v92 != 0) {
        v117 = ((Unk *)v92)->Func_00665b40(v113, (int)&v5, 0);
        goto L_66587d;
    }
    v117 = 0;
    L_66587d:;
    if (v117) {
        *(unsigned char *)(g_78bc20 + 175) = v5;
    }
    v19 = g_77f5f8;
    v8 = *(int *)(g_78bc20 + 0x8c80);
    v153 = (int)&((S5924 *)(v8 + 20))[*(int *)(v8 + 12)];
    if (v153 != 0) {
        v24 = ((Unk *)v153)->Func_00665b40(v19, (int)&v5, 0);
        goto L_6658e4;
    }
    v24 = 0;
    L_6658e4:;
    if (v24) {
        *(unsigned char *)(g_78bc20 + 235) = v5;
    }
    v80 = g_77f5ec;
    v43 = *(int *)(g_78bc20 + 0x8c80);
    v34 = (int)&((S5924 *)(v43 + 20))[*(int *)(v43 + 12)];
    if (v34 != 0) {
        v85 = ((Unk *)v34)->Func_00665b40(v80, (int)&v5, 0);
        goto L_66594b;
    }
    v85 = 0;
    L_66594b:;
    if (v85) {
        *(unsigned char *)(g_78bc20 + 238) = v5;
    }
    v140 = g_77f5f0;
    v106 = *(int *)(g_78bc20 + 0x8c80);
    v96 = (int)&((S5924 *)(v106 + 20))[*(int *)(v106 + 12)];
    if (v96 != 0) {
        v144 = ((Unk *)v96)->Func_00665b40(v140, (int)&v5, 0);
        goto L_6659c7;
    }
    v144 = 0;
    L_6659c7:;
    if (v144) {
        *(unsigned char *)(g_78bc20 + 239) = v5;
    }
    return Func_006659f0();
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

bool Class_00665af0::Func_00665af0(int a0, int a1, unsigned char a2)
{
    S12 v21;
    S60 v11;
    int v5;

    v5 = (int)&((S5924 *)((int)this + 20))[m_c];
    if (v5 != 0) {
        return ((Unk *)v5)->Func_005aca40(a0, a1, a2);
    } else {
        return false;
    }
}

bool Class_00665b40::Func_00665b40(int a0, int a1, unsigned char a2)
{
    unsigned char v39;
    S28 v28;
    int v26;
    unsigned char v21;
    S28 v11;
    int v5;

    v5 = ((Unk *)((int)this + 0x16fc))->Func_00406870(a0, a2);
    if (v5 != 0) {
        *(unsigned char *)a1 = *(unsigned char *)(v5 + 8);
        v21 = 1;
        goto L_665b80;
    }
    v21 = 0;
    L_665b80:;
    if (v21) {
        return true;
    } else {
        v26 = ((Unk *)((int)this + 0x1710))->Func_00406870(a0, a2);
        if (v26 != 0) {
            *(unsigned char *)a1 = *(unsigned char *)(v26 + 8);
            v39 = 1;
            goto L_665bc5;
        }
        v39 = 0;
        L_665bc5:;
        if (v39) {
            return true;
        } else {
            return false;
        }
    }
}

int EPCControlsWidget::Func_00666710(int a0)
{
    Func_00666740();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EPCControlsWidget::Func_00666740()
{
    m_0 = (int)&g_71b6b4_c;
    delete (DV0 *)m_a0;
    delete (DV0 *)m_a4;
    delete (DV0 *)m_a8;
    return Func_00677790();
}

void Class_00666800::Func_00666800()
{
    int v21;
    int v11;
    int v5;

    v5 = (int)_aligned_malloc(172, 16);
    m_a0 = v5 != 0 ? ((Unk *)v5)->Func_00668a80() : 0;
    ((V18_ii *)m_a0)->Call(0);
    *(int *)(m_a0 + 124) = (int)this;
    v11 = (int)_aligned_malloc(164, 16);
    m_a4 = v11 != 0 ? ((Unk *)v11)->Func_006639a0() : 0;
    ((V18_ii *)m_a4)->Call(0);
    *(int *)(m_a4 + 124) = (int)this;
    v21 = (int)_aligned_malloc(180, 16);
    m_a8 = v21 != 0 ? ((Unk *)v21)->Func_006648c0() : 0;
    ((V18_ii *)m_a8)->Call(0);
    *(int *)(m_a8 + 124) = (int)this;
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

int Class_006639a0::Func_00666a10()
{
    S8 v227;
    int v223;
    S8 v198;
    int v194;
    S8 v190;
    S8 v148;
    int v144;
    S8 v140;
    int v106;
    S8 v102;
    int v96;
    S8 v85;
    int v80;
    S8 v43;
    int v38;
    S8 v34;
    int v24;
    S8 v19;
    int v8;
    S8 v157;
    int v153;
    S8 v117;
    S8 v113;
    int v94;
    S8 v93;
    int v92;
    S8 v91;
    int v83;
    S8 v70;
    S8 v59;
    float v45;
    int v39;
    int v28;
    int v26;
    float v21;
    int v11;
    int v5;

    Func_006776e0();
    m_0 = (int)&g_71b794_c;
    m_90 = 0;
    m_94 = 0;
    m_98 = 0;
    m_9c = 0;
    m_a0 = 0;
    m_a4 = 0;
    m_a8 = 0;
    m_ac = 0;
    m_b0 = 0;
    m_b4 = 0;
    ((Unk *)((int)this + 184))->Func_00668580(0, 0);
    v45 = 5.4e+02f;
    v21 = 4.8e+02f;
    (*(float *)&v59) = v45;
    *(float *)((char *)&v59 + 4) = v21;
    Func_00676f20((int)&v59);
    (*(float *)&v70) = (6.4e+02f - v45) * 0.5f;
    *(float *)((char *)&v70 + 4) = (4.8e+02f - v21) * 0.5f;
    Func_00676e90((int)&v70);
    v11 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/textures/MenuUI/Journal/Options_VideoIcon.dds", 1, 0);
    v83 = (int)_aligned_malloc(152, 16);
    v39 = v83 != 0 ? ((Unk *)v83)->Func_00678750(((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v11, 0)) : 0;
    (*(float *)&v91) = 97.0f;
    *(float *)((char *)&v91 + 4) = 5e+01f;
    ((V11_ii *)v39)->Call((int)&v91);
    ((V19_i *)v39)->Call();
    Func_006770f0(v39);
    v92 = (int)_aligned_malloc(152, 16);
    v28 = v92 != 0 ? ((Unk *)v92)->Func_00677d40(0) : 0;
    (*(float *)&v93) = 173.0f;
    *(float *)((char *)&v93 + 4) = 75.0f;
    ((V11_ii *)v28)->Call((int)&v93);
    ((V19_is *)v28)->Call("/GLPC047TO/");
    *(unsigned char *)(v28 + 148) = 0;
    ((Unk *)v28)->Func_00677fd0();
    *(S16 *)(v28 + 60) = *(S16 *)(v28 + 44);
    Func_006770f0(v28);
    v94 = (int)_aligned_malloc(160, 16);
    v5 = v94 != 0 ? ((Unk *)v94)->Func_00678a10() : 0;
    (*(float *)&v113) = 7e+01f;
    *(float *)((char *)&v113 + 4) = 1.3e+02f;
    ((V11_ii *)v5)->Call((int)&v113);
    (*(float *)&v117) = 4e+02f;
    *(float *)((char *)&v117 + 4) = 24.0f;
    ((V12_ii *)v5)->Call((int)&v117);
    *(S16 *)(v5 + 60) = *(S16 *)(v5 + 44);
    Func_006770f0(v5);
    m_98 = v5;
    v153 = (int)_aligned_malloc(132, 16);
    v26 = v153 != 0 ? ((Unk *)v153)->Func_00678390() : 0;
    ((V21_is *)v26)->Call("/GLPC048TO/");
    (*(float *)&v157) = 57.0f;
    *(float *)((char *)&v157 + 4) = 1.7e+02f;
    ((V11_ii *)v26)->Call((int)&v157);
    Func_006770f0(v26);
    m_9c = v26;
    v8 = (int)_aligned_malloc(132, 16);
    v26 = v8 != 0 ? ((Unk *)v8)->Func_00678390() : 0;
    ((V21_is *)v26)->Call("/GLPC049TO/");
    (*(float *)&v19) = 365.0f;
    *(float *)((char *)&v19 + 4) = 1.7e+02f;
    ((V11_ii *)v26)->Call((int)&v19);
    Func_006770f0(v26);
    m_a0 = v26;
    v24 = (int)_aligned_malloc(132, 16);
    v26 = v24 != 0 ? ((Unk *)v24)->Func_00678390() : 0;
    ((V21_is *)v26)->Call("/GLPC050TO/");
    (*(float *)&v34) = 57.0f;
    *(float *)((char *)&v34 + 4) = 2.1e+02f;
    ((V11_ii *)v26)->Call((int)&v34);
    Func_006770f0(v26);
    m_a4 = v26;
    if ((*(unsigned char *)(*(int *)(g_78bc20 + 0x194) + 0x2d0) && (unsigned int)*(int *)(*(int *)(g_78bc20 + 0x194) + 0x328) < 2) || (!*(unsigned char *)(*(int *)(g_78bc20 + 0x194) + 0x2d0) && (unsigned int)*(int *)(*(int *)(g_78bc20 + 0x194) + 0x32c) < 2)) {
        ((V18_ii *)m_a4)->Call(0);
        ((Unk *)m_a4)->Func_006770b0(0);
    }
    v38 = (int)_aligned_malloc(132, 16);
    v26 = v38 != 0 ? ((Unk *)v38)->Func_00678390() : 0;
    ((V21_is *)v26)->Call("/GLPC051TO/");
    (*(float *)&v43) = 365.0f;
    *(float *)((char *)&v43 + 4) = 2.1e+02f;
    ((V11_ii *)v26)->Call((int)&v43);
    Func_006770f0(v26);
    m_a8 = v26;
    v80 = (int)_aligned_malloc(132, 16);
    v26 = v80 != 0 ? ((Unk *)v80)->Func_00678390() : 0;
    ((V21_is *)v26)->Call("/GLPC052TO/");
    (*(float *)&v85) = 57.0f;
    *(float *)((char *)&v85 + 4) = 2.5e+02f;
    ((V11_ii *)v26)->Call((int)&v85);
    Func_006770f0(v26);
    m_ac = v26;
    v96 = (int)_aligned_malloc(132, 16);
    v26 = v96 != 0 ? ((Unk *)v96)->Func_00678390() : 0;
    ((V21_is *)v26)->Call("/GLPC053TO/");
    (*(float *)&v102) = 365.0f;
    *(float *)((char *)&v102 + 4) = 2.5e+02f;
    ((V11_ii *)v26)->Call((int)&v102);
    Func_006770f0(v26);
    m_b0 = v26;
    v106 = (int)_aligned_malloc(152, 16);
    v28 = v106 != 0 ? ((Unk *)v106)->Func_00677d40(0) : 0;
    (*(float *)&v140) = 76.63f;
    *(float *)((char *)&v140 + 4) = 311.75f;
    ((V11_ii *)v28)->Call((int)&v140);
    ((V19_is *)v28)->Call("/GLPC054TO/");
    ((Unk *)v28)->Func_00677fd0();
    *(S16 *)(v28 + 60) = *(S16 *)(v28 + 44);
    Func_006770f0(v28);
    v144 = (int)_aligned_malloc(144, 16);
    m_b4 = v144 != 0 ? ((Unk *)v144)->Func_006793a0() : 0;
    (*(float *)&v148) = 245.18f;
    *(float *)((char *)&v148 + 4) = 307.7f;
    ((V11_ii *)m_b4)->Call((int)&v148);
    (*(float *)&v190) = 2e+02f;
    *(float *)((char *)&v190 + 4) = 32.0f;
    ((V12_ii *)m_b4)->Call((int)&v190);
    Func_006770f0(m_b4);
    v194 = (int)_aligned_malloc(152, 16);
    v28 = v194 != 0 ? ((Unk *)v194)->Func_00677d40(0) : 0;
    ((V19_is *)v28)->Call("/GLPC026TO/");
    (*(float *)&v198) = 145.01f;
    *(float *)((char *)&v198 + 4) = 3.9e+02f;
    ((V11_ii *)v28)->Call((int)&v198);
    *(unsigned char *)(v28 + 148) = 0;
    ((Unk *)v28)->Func_00677fd0();
    Func_006770f0(v28);
    m_90 = v28;
    v223 = (int)_aligned_malloc(152, 16);
    v28 = v223 != 0 ? ((Unk *)v223)->Func_00677d40(0) : 0;
    ((V19_is *)v28)->Call("/GLPC027TO/");
    (*(float *)&v227) = 290.25f;
    *(float *)((char *)&v227 + 4) = 3.9e+02f;
    ((V11_ii *)v28)->Call((int)&v227);
    *(unsigned char *)(v28 + 148) = 0;
    ((Unk *)v28)->Func_00677fd0();
    Func_006770f0(v28);
    m_94 = v28;
    return (int)this;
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

int EDisplayOptionsWidget::Func_00668000()
{
    int v38;
    int v34;
    int v24;
    int v19;
    S12 v8;
    int v157;
    int v153;
    int v117;
    int v113;
    S8 v94;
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
    S256 v21;
    int v11;
    int v5;

    v157 = (int)this + 184;
    if (K(1)) {
        v153 = 0;
        for (; (unsigned int)v153 < ((unsigned int)*(int *)v157 >> 5 & 0x7ffffff); v153 = v153 + 1) {
        }
    }
    ((Unk *)v157)->Func_00408960(12, 0);
    v59 = *(int *)*(int *)(*(int *)(g_78bc20 + 0x194) + 36);
    v83 = *(int *)(*(int *)(g_78bc20 + 0x194) + 0x2e4);
    v70 = ((W6_iii *)v59)->Call(v83, 22);
    v5 = 0;
    for (; (unsigned int)v5 < v70; v5 = v5 + 1) {
        ((W7_iiiii *)v59)->Call(v83, 22, v5, (int)&v45);
        v91 = Func_00668510(v45, v39);
        if (v91 != 0) {
            if ((unsigned int)v28 > *(int *)(v91 + 8) && (unsigned int)v28 <= 75) {
                *(int *)(v91 + 8) = v28;
            }
        } else {
            v92 = ((Unk *)((int)this + 184))->Func_00668650(1, 0);
            *(int *)(v92 * 12 + m_c0) = v45;
            *(int *)(m_c0 + v92 * 12 + 4) = v39;
            *(int *)(m_c0 + v92 * 12 + 8) = v28;
        }
    }
    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_b8 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v93 = 0;
        for (; (unsigned int)v93 < ((unsigned int)m_b8 >> 5 & 0x7ffffff) - 1; v93 = v93 + 1) {
            v19 = (v93 + 1) * 12 + m_c0;
            v24 = (v93 + 1) * 12 + m_c0;
            v34 = v93 * 12 + m_c0;
            if ((unsigned int)(*(int *)v19 * *(int *)(v24 + 4)) < *(int *)v34 * *(int *)(m_c0 + v93 * 12 + 4)) {
                *(S12 *)&v113 = *(S12 *)(m_c0 + v93 * 12);
                v38 = (v93 + 1) * 12 + m_c0;
                *(S12 *)(m_c0 + v93 * 12) = *(S12 *)v38;
                *(S12 *)(m_c0 + (v93 + 1) * 12) = *(S12 *)&v113;
            }
        }
    }
    ((V21_i *)m_98)->Call();
    v11 = 0;
    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_b8 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v117 = v5 * 12 + m_c0;
        if (*(int *)(v117 + 8) != 0) {
            _snprintf((char *)(int)&v21, 255, "%dx%d %dhz", *(int *)v117, *(int *)(v117 + 4), *(int *)(v117 + 8));
        } else {
            _snprintf((char *)(int)&v21, 255, "%dx%d", *(int *)v117, *(int *)(v117 + 4));
        }
        ((V19_iii *)m_98)->Call((int)&v21, v117);
        if (*(int *)v117 == *(int *)(*(int *)(g_78bc20 + 0x194) + 0x2c4) && *(int *)(v117 + 4) == *(int *)(*(int *)(g_78bc20 + 0x194) + 0x2c8)) {
            v11 = v5;
        }
    }
    return ((V20_ii *)m_98)->Call(v11);
}

int EDisplayOptionsWidget::Func_00668510(int a0, int a1)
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

int Class_00407c90::Func_006685f0()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(12, 0);
    return Func_00408960(0, 0);
}

int Class_00407c90::Func_00668650(int a0, unsigned char a1)
{
    S32 v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(12, a0, a1);
    if (K(1)) {
        v11 = v5;
        for (; v11 < v5 + a0; v11 = v11 + 1) {
            (v21 = v11 * 12 + m_8) ? (*(int *)v21 = 0, *(int *)(v21 + 4) = 0, *(int *)(v21 + 8) = 0, v21) : 0;
        }
    }
    return v5;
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

int Class_006639a0::Func_00668720(int a0, int a1)
{
    float v11;
    float v5;

    Func_00677d40(0);
    m_0 = (int)&g_71b80c_c;
    (*(unsigned char *)&m_a0) = 0;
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

void EKBTextButton::Func_006687e0()
{
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    float v70;
    float v59;
    float v45;
    int v39;
    S16 v28;
    float v26;
    float v21;
    int v11;
    int v5;

    ((V19_ii *)this)->Call(Func_00405b90(Func_00405b30(m_9c, m_98)));
    Func_00676d80();
    v39 = m_8c;
    v83 = (int)this + 28;
    v70 = KD(*(float *)(v83 + 8)) - *(float *)v83;
    *(int *)&v70 = *(int *)&v70 & 0x7fffffff;
    v26 = v70 * 0.5f + m_1c;
    v21 = m_28 - 6.0f;
    v11 = 8;
    v5 = Bool((int)((m_8 & 2) != 0)) ? (int)this + 60 : (int)this + 44;
    ((Unk *)m_90)->Func_00424d20(v26, v21, v39, v11, v5, (int)this + 124, (int)this + 76, m_54, 0.0f, 0, 0, 0.0f, 0);
    *(S16 *)&v28 = *(S16 *)((int)this + 28);
    v59 = 1.0f;
    v45 = 1.25f;
    Func_00677400((int)&v28, (int)&v59);
    if (m_a0) {
        v91 = *(int *)(g_78bc20 + 0x8c84);
        *(unsigned char *)(v91 + 49) = 1;
        Func_00677560((int)&v28, (int)&g_791528_c);
        v92 = *(int *)(g_78bc20 + 0x8c84);
        *(unsigned char *)(v92 + 49) = 0;
        return;
    }
    if (Bool((int)((m_8 & 2) != 0)) && !g_78d254_b) {
        v93 = *(int *)(g_78bc20 + 0x8c84);
        *(unsigned char *)(v93 + 49) = 1;
        Func_00677560((int)&v28, (int)&g_78d308_c);
        v94 = *(int *)(g_78bc20 + 0x8c84);
        *(unsigned char *)(v94 + 49) = 0;
    }
}

void Class_00668a40::Func_00668a40(int a0)
{
    Func_004059b0(m_9c, a0, m_98);
    g_78d254_b = 0;
    m_a0 = 0;
}

int Class_006639a0::Func_00668a80()
{
    float v223;
    int v198;
    float v194;
    float v190;
    int v148;
    float v144;
    S8 v140;
    int v106;
    S8 v102;
    int v96;
    S8 v85;
    int v80;
    S8 v43;
    int v38;
    S8 v34;
    int v24;
    S8 v19;
    int v8;
    S8 v157;
    int v153;
    float v117;
    float v113;
    int v94;
    S8 v93;
    S8 v92;
    int v91;
    S8 v83;
    S8 v70;
    float v59;
    float v45;
    float v39;
    int v28;
    int v26;
    int v21;
    float v11;
    int v5;

    Func_006776e0();
    m_0 = (int)&g_71b8ac_c;
    v39 = 4e+01f;
    v59 = 6.4e+02f - v39 * 2.0f;
    v11 = 4.8e+02f - v39 * 2.0f;
    (*(float *)&v70) = v59;
    *(float *)((char *)&v70 + 4) = v11;
    Func_00676f20((int)&v70);
    (*(float *)&v83) = v39;
    *(float *)((char *)&v83 + 4) = v39;
    Func_00676e90((int)&v83);
    v45 = g_71b800_f * 6.0f + g_71b7fc_f * 5.0f;
    v91 = (int)_aligned_malloc(140, 16);
    m_94 = v91 != 0 ? ((Unk *)v91)->Func_006698c0() : 0;
    (*(float *)&v92) = v59 - 4e+01f;
    *(float *)((char *)&v92 + 4) = v45;
    ((V12_ii *)m_94)->Call((int)&v92);
    (*(float *)&v93) = 3e+01f;
    *(float *)((char *)&v93 + 4) = 8e+01f;
    ((V11_ii *)m_94)->Call((int)&v93);
    Func_006770f0(m_94);
    v94 = (int)_aligned_malloc(156, 16);
    m_90 = v94 != 0 ? (v148 = m_94 + 12, v144 = KD(*(float *)(v148 + 12)) - *(float *)(v148 + 4), *(int *)&v144 = *(int *)&v144 & 0x7fffffff, v190 = v144, v198 = m_94 + 12, v194 = KD(*(float *)(v198 + 8)) - *(float *)v198, *(int *)&v194 = *(int *)&v194 & 0x7fffffff, v223 = v194, v117 = v223, v113 = v190, ((Unk *)v94)->Func_00669c20((int)&v117)) : 0;
    ((Unk *)m_94)->Func_006770f0(m_90);
    v153 = (int)_aligned_malloc(152, 16);
    v21 = v153 != 0 ? ((Unk *)v153)->Func_00677d40(0) : 0;
    ((V19_is *)v21)->Call("/GLPC028TO/");
    ((Unk *)v21)->Func_00677fd0();
    (*(float *)&v157) = 175.25f;
    *(float *)((char *)&v157 + 4) = 357.0f;
    ((V11_ii *)v21)->Call((int)&v157);
    Func_006770f0(v21);
    m_9c = v21;
    v8 = (int)_aligned_malloc(152, 16);
    v21 = v8 != 0 ? ((Unk *)v8)->Func_00677d40(0) : 0;
    ((V19_is *)v21)->Call("/GLPC026TO/");
    ((Unk *)v21)->Func_00677fd0();
    (*(float *)&v19) = 335.88f;
    *(float *)((char *)&v19 + 4) = 357.0f;
    ((V11_ii *)v21)->Call((int)&v19);
    Func_006770f0(v21);
    m_98 = v21;
    v24 = (int)_aligned_malloc(152, 16);
    v21 = v24 != 0 ? ((Unk *)v24)->Func_00677d40(0) : 0;
    ((V19_is *)v21)->Call("/GLPC027TO/");
    ((Unk *)v21)->Func_00677fd0();
    (*(float *)&v34) = 404.38f;
    *(float *)((char *)&v34 + 4) = 357.0f;
    ((V11_ii *)v21)->Call((int)&v34);
    Func_006770f0(v21);
    m_a0 = v21;
    v38 = (int)_aligned_malloc(152, 16);
    v21 = v38 != 0 ? ((Unk *)v38)->Func_00677d40(0) : 0;
    ((V19_is *)v21)->Call("/GLPC036TO/");
    (*(float *)&v43) = 253.0f;
    *(float *)((char *)&v43 + 4) = 24.0f;
    ((V11_ii *)v21)->Call((int)&v43);
    ((Unk *)v21)->Func_00677fd0();
    *(S16 *)(v21 + 60) = g_78d318_v4;
    Func_006770f0(v21);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/textures/MenuUI/Journal/Options_KeyboardIcon.dds", 1, 0);
    v80 = (int)_aligned_malloc(152, 16);
    v28 = v80 != 0 ? ((Unk *)v80)->Func_00678750(((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0)) : 0;
    (*(float *)&v85) = 177.0f;
    *(float *)((char *)&v85 + 4) = 2.0f;
    ((V11_ii *)v28)->Call((int)&v85);
    Func_006770f0(v28);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\UI\\ArrowSquare.tga", 1, 0);
    v26 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v96 = (int)_aligned_malloc(152, 16);
    m_a4 = v96 != 0 ? ((Unk *)v96)->Func_00678750(((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0)) : 0;
    *(float *)(m_a4 + 132) = 9e+01f;
    (*(float *)&v102) = 112.0f;
    *(float *)((char *)&v102 + 4) = 34.0f;
    ((V11_ii *)m_a4)->Call((int)&v102);
    *(S16 *)(m_a4 + 44) = g_78d318_v4;
    *(S16 *)(m_a4 + 60) = g_78d308_v4;
    ((V18_ii *)m_a4)->Call(0);
    Func_006770f0(m_a4);
    v106 = (int)_aligned_malloc(152, 16);
    m_a8 = v106 != 0 ? ((Unk *)v106)->Func_00678750(((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0)) : 0;
    *(float *)(m_a8 + 132) = -9e+01f;
    (*(float *)&v140) = 107.0f;
    *(float *)((char *)&v140 + 4) = 3.5e+02f;
    ((V11_ii *)m_a8)->Call((int)&v140);
    *(S16 *)(m_a8 + 44) = g_78d318_v4;
    *(S16 *)(m_a8 + 60) = g_78d308_v4;
    Func_006770f0(m_a8);
    return (int)this;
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
    m_0 = (int)&g_71b8ac_c;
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

void EKeyboardBindingsWidget::Func_00669420()
{
    float v148;
    float v144;
    float v140;
    float v106;
    int v102;
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    float v24;
    float v19;
    int v8;
    int v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    int v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    S8 v39;
    S8 v28;
    int v26;
    int v21;
    float v11;
    float v5;

    Func_00676d80();
    m_84 = m_84 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    v70 = m_84 / 6e+02f;
    if (v70 > 1.0f) {
        v70 = 1.0f;
    }
    if (m_88 && v70 == 1.0f) {
        m_78 = 1;
    } else {
        m_78 = 0;
    }
    v38 = 4;
    v34 = (int)&v59;
    while ((v38 = v38 - 1) >= 0) {
        v34 = v34 + 8;
    }
    v93 = v70 * 1.8e+02f + -1.8e+02f;
    if (!(g_78d270 & 1)) {
        g_78d270 = g_78d270 | 1;
        g_78d268_f = 6.4e+02f;
        g_78d26c_f = 5.2e+02f;
    }
    v11 = (6.4e+02f - g_78d268_f) * 0.5f;
    v5 = (4.8e+02f - g_78d26c_f) * 0.5f;
    v91 = v11;
    v83 = v5;
    if (m_88) {
        v59 = -1e+02f;
        v45 = 9.5e+02f;
        v43 = (int)&v39;
        *(float *)v43 = -3e+02f;
        *(float *)(v43 + 4) = 7.6e+02f;
        v80 = (int)&v28;
        *(float *)v80 = -2e+02f;
        *(float *)(v80 + 4) = 6.8e+02f;
        v26 = *(int *)&v91;
        v21 = *(int *)&v83;
    } else {
        *(int *)&v59 = *(int *)&v91;
        *(int *)&v45 = *(int *)&v83;
        v85 = (int)&v39;
        *(float *)v85 = 1.6e+02f;
        *(float *)(v85 + 4) = 5.8e+02f;
        v96 = (int)&v28;
        *(float *)v96 = 8e+01f;
        *(float *)(v96 + 4) = 6.6e+02f;
        v102 = (int)&v26;
        *(float *)v102 = 1.2e+02f;
        *(float *)(v102 + 4) = 8.5e+02f;
        v93 = v70 * -1.8e+02f + 1.8e+02f;
    }
    Func_00651990((int)&v113, v70, (int)&v59, (int)&v39, (int)&v28, (int)&v26);
    v92 = *(int *)(g_78bc20 + 0x89e0);
    if (v92 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006859b0(v92, (int)&v8, (int)&v157);
        v140 = g_78d268_f / (float)(unsigned int)v8;
        v106 = g_78d26c_f / (float)(unsigned int)v157;
        v24 = v140;
        v19 = v106;
        v148 = (float)(unsigned int)v8 / 2.0f;
        v144 = (float)(unsigned int)v157 / 2.0f;
        v153 = v148;
        v117 = v144;
        v113 = (float)(unsigned int)v8 * v24 / 3.5f + v113;
        v94 = (float)(unsigned int)v157 / 2.0f + v94;
        ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(v92, v113, v94, m_54, (int)&g_7915fc_c, (int)&g_791508_c, (int)&v153, (int)&v24, v93, 0, 0, 0, 0);
    }
    if (!m_88 && v70 == 1.0f) {
        g_78d2e4 = 0;
        if (m_89 && m_7c != 0) {
            ((V19_i *)m_7c)->Call();
            m_89 = 0;
        } else {
            if (m_8c != 0) {
                ((V19_i *)m_8c)->Call();
                m_8c = 0;
            }
        }
        ((V18_ii *)this)->Call(0);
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

void EKBGridBoundary::Func_00669b00()
{
    int v93;
    int v92;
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

    Func_00676d80();
    if (m_7c == 0) {
        return;
    }
    v26 = 1.0f;
    v21 = 1.0f;
    v11 = 1.0f;
    v5 = 0.5f;
    v70 = 0;
    for (; (unsigned int)v70 < ((unsigned int)m_80 >> 5 & 0x7ffffff); v70 = v70 + 1) {
        *(S16 *)&v59 = *(S16 *)((int *)m_88)[v70];
        v92 = (int)this + 28;
        v59 = v59 + *(float *)v92;
        v45 = v45 + *(float *)(v92 + 4);
        v93 = (int)this + 28;
        v39 = v39 + *(float *)v93;
        v28 = v28 + *(float *)(v93 + 4);
        v91 = 1.1f;
        v83 = 1.25f;
        Func_00677400((int)&v59, (int)&v91);
        Func_00677130(m_7c, (int)&v59, (int)&v26, m_54, 0, 0.0f);
    }
}

int Class_006639a0::Func_00669c20(int a0)
{
    int v223;
    S32 v198;
    int v194;
    int v190;
    float v148;
    float v144;
    int v140;
    S8 v106;
    int v102;
    int v96;
    float v85;
    float v80;
    float v43;
    float v38;
    int v34;
    float v24;
    float v19;
    float v8;
    S8 v157;
    S8 v153;
    int v117;
    S8 v113;
    S8 v94;
    int v93;
    S8 v92;
    S8 v91;
    int v83;
    S8 v70;
    S8 v59;
    int v45;
    int v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    Func_00676740();
    m_0 = (int)&g_71b99c_c;
    ((Unk *)((int)this + 132))->Func_0066a5f0(0, 0);
    ((Unk *)((int)this + 144))->Func_0066a5f0(0, 0);
    m_7c = 0;
    m_80 = 15;
    v19 = *(float *)a0;
    v8 = g_71b7fc_f * 2e+01f + g_71b800_f * 21.0f;
    (*(float *)&v59) = v19;
    *(float *)((char *)&v59 + 4) = v8;
    Func_00676f20((int)&v59);
    (*(float *)&v70) = 0.0f;
    *(float *)((char *)&v70 + 4) = 0.0f;
    Func_00676e90((int)&v70);
    v34 = (int)this + 12;
    v24 = KD(*(float *)(v34 + 8)) - *(float *)v34;
    *(int *)&v24 = *(int *)&v24 & 0x7fffffff;
    v26 = (v24 - g_71b804_f - g_71b7fc_f * g_703698_d) * 0.5f;
    v5 = 0.0f;
    v21 = 0.67f;
    v11 = 0.67f;
    v28 = 0;
    for (; v28 < 21; v28 = v28 + 1) {
        v21 = 0.67f;
        v11 = 0.67f;
        v83 = (int)_aligned_malloc(152, 16);
        v45 = v83 != 0 ? ((Unk *)v83)->Func_00677d40(Func_00405b80(v28)) : 0;
        v43 = 1.8e+02f;
        v38 = 25.0f;
        (*(float *)&v91) = v43;
        *(float *)((char *)&v91 + 4) = v38;
        ((V12_ii *)v45)->Call((int)&v91);
        (*(float *)&v92) = 0.0f;
        *(float *)((char *)&v92 + 4) = v5 - 5.0f;
        ((V11_ii *)v45)->Call((int)&v92);
        *(S16 *)(v45 + 60) = g_78d318_v4;
        ((Unk *)v45)->Func_006774f0((int)&v21);
        Func_006770f0(v45);
        v21 = 0.9f;
        v11 = 0.9f;
        v93 = (int)_aligned_malloc(164, 16);
        v39 = v93 != 0 ? ((Unk *)v93)->Func_00668720(v28, 0) : 0;
        v80 = 25.0f;
        (*(float *)&v94) = v26;
        *(float *)((char *)&v94 + 4) = v80;
        ((V12_ii *)v39)->Call((int)&v94);
        v85 = g_71b7fc_f + g_71b804_f;
        (*(float *)&v113) = v85;
        *(float *)((char *)&v113 + 4) = v5;
        ((V11_ii *)v39)->Call((int)&v113);
        ((Unk *)v39)->Func_006774f0((int)&v21);
        v140 = (int)this + 132;
        v96 = ((Unk *)v140)->Func_00408bc0(4, 1, 0);
        v102 = *(int *)(v140 + 8) + v96 * 4;
        v102 != 0 ? (*(int *)v102 = v39, v102) : 0;
        Func_006770f0(v39);
        v117 = (int)_aligned_malloc(164, 16);
        v39 = v117 != 0 ? ((Unk *)v117)->Func_00668720(v28, 1) : 0;
        v144 = 25.0f;
        (*(float *)&v153) = v26;
        *(float *)((char *)&v153 + 4) = v144;
        ((V12_ii *)v39)->Call((int)&v153);
        v148 = g_71b7fc_f + ((double)v26 + (g_71b7fc_f + g_71b804_f));
        (*(float *)&v157) = v148;
        *(float *)((char *)&v157 + 4) = v5;
        ((V11_ii *)v39)->Call((int)&v157);
        ((Unk *)v39)->Func_006774f0((int)&v21);
        v223 = (int)this + 144;
        v190 = ((Unk *)v223)->Func_00408bc0(4, 1, 0);
        v194 = *(int *)(v223 + 8) + v190 * 4;
        v194 != 0 ? (*(int *)v194 = v39, v194) : 0;
        Func_006770f0(v39);
        v5 = g_71b7fc_f + g_71b800_f + v5;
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
    S44 v11;
    S60 v5;

    m_0 = (int)&g_71b99c_c;
    ((Unk *)((int)this + 144))->Func_0066a660();
    ((Unk *)((int)this + 132))->Func_0066a660();
    return Func_00676860();
}

int Class_0066a150::Func_0066a150(int a0)
{
    float v39;
    int v28;
    int v26;
    int v21;
    float v11;
    float v5;

    v26 = m_80;
    v21 = m_7c + a0;
    if (v21 > v26) {
        v28 = v26;
        goto L_66a19a;
    }
    if (v21 < 0) {
        v28 = 0;
        goto L_66a19a;
    }
    v28 = v21;
    L_66a19a:;
    m_7c = v28;
    v39 = (g_71b800_f + g_71b7fc_f) * ((float)m_7c * -1.0f);
    v11 = 0.0f;
    v5 = v39;
    ((V11_ii *)this)->Call((int)&v11);
    if (m_7c == 0) {
        ((Unk *)*(int *)(*(int *)(m_5c + 92) + 164))->Func_006770b0(0);
        ((V18_ii *)*(int *)(*(int *)(m_5c + 92) + 164))->Call(0);
    } else {
        ((Unk *)*(int *)(*(int *)(m_5c + 92) + 164))->Func_006770b0(1);
        ((V18_ii *)*(int *)(*(int *)(m_5c + 92) + 164))->Call(1);
    }
    if (m_7c == m_80) {
        ((Unk *)*(int *)(*(int *)(m_5c + 92) + 168))->Func_006770b0(0);
        return ((V18_ii *)*(int *)(*(int *)(m_5c + 92) + 168))->Call(0);
    }
    ((Unk *)*(int *)(*(int *)(m_5c + 92) + 168))->Func_006770b0(1);
    return ((V18_ii *)*(int *)(*(int *)(m_5c + 92) + 168))->Call(1);
}

void Class_0066a300::Func_0066a300()
{
    int v91;
    S12 v83;
    S60 v70;
    int v59;
    int v45;
    S12 v39;
    S60 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = 0;
    for (; (unsigned int)v21 < 21; v21 = v21 + 1) {
        v11 = Func_00405b70(v21);
        v45 = *(int *)(g_78bc20 + 0x8c80);
        v26 = (int)&((S5924 *)(v45 + 20))[*(int *)(v45 + 12)];
        if (v26 != 0) {
            ((Unk *)v26)->Func_0066a790(v11, (int)&v5, 0);
        }
        Func_004059b0(v21, v5, 0);
        v91 = *(int *)(g_78bc20 + 0x8c80);
        v59 = (int)&((S5924 *)(v91 + 20))[*(int *)(v91 + 12)];
        if (v59 != 0) {
            ((Unk *)v59)->Func_0066a790(v11, (int)&v5, 1);
        }
        Func_004059b0(v21, v5, 1);
    }
}

void Class_0066a3f0::Func_0066a3f0()
{
    int v91;
    S12 v83;
    S60 v70;
    int v59;
    int v45;
    S12 v39;
    S60 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = 0;
    for (; (unsigned int)v21 < 21; v21 = v21 + 1) {
        v11 = Func_00405b70(v21);
        v45 = *(int *)(g_78bc20 + 0x8c80);
        v26 = (int)&((S5924 *)(v45 + 20))[*(int *)(v45 + 12)];
        if (v26 != 0) {
            ((Unk *)v26)->Func_004067d0(v11, (int)&v5, 0);
        }
        Func_004059b0(v21, v5, 0);
        v91 = *(int *)(g_78bc20 + 0x8c80);
        v59 = (int)&((S5924 *)(v91 + 20))[*(int *)(v91 + 12)];
        if (v59 != 0) {
            ((Unk *)v59)->Func_004067d0(v11, (int)&v5, 1);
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
        v26 = (int)&((S5924 *)(v39 + 20))[*(int *)(v39 + 12)];
        if (v26 != 0) {
            ((Unk *)v26)->Func_0066a830(v11, (int)&v5, 0);
        }
        v5 = Func_00405b30(v21, 1);
        v70 = *(int *)(g_78bc20 + 0x8c80);
        v45 = (int)&((S5924 *)(v70 + 20))[*(int *)(v70 + 12)];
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

int Class_00407c90::Func_0066a660()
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

int Class_0066a6c0::Func_0066a6c0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_0066a730()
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

bool Class_0066a790::Func_0066a790(int a0, int a1, unsigned char a2)
{
    unsigned char v39;
    S28 v28;
    int v26;
    unsigned char v21;
    S28 v11;
    int v5;

    v5 = ((Unk *)((int)this + 0x16fc))->Func_00406870(a0, a2);
    if (v5 != 0) {
        *(int *)a1 = *(int *)(v5 + 8);
        v21 = 1;
        goto L_66a7d0;
    }
    v21 = 0;
    L_66a7d0:;
    if (v21) {
        return true;
    } else {
        v26 = ((Unk *)((int)this + 0x1710))->Func_00406870(a0, a2);
        if (v26 != 0) {
            *(int *)a1 = *(int *)(v26 + 8);
            v39 = 1;
            goto L_66a815;
        }
        v39 = 0;
        L_66a815:;
        if (v39) {
            return true;
        } else {
            return false;
        }
    }
}

bool Class_0066a830::Func_0066a830(int a0, int a1, unsigned char a2)
{
    unsigned char v59;
    int v45;
    S28 v39;
    int v28;
    unsigned char v26;
    int v21;
    S28 v11;
    int v5;

    v21 = *(int *)a1;
    v5 = ((Unk *)((int)this + 0x16fc))->Func_00406870(a0, a2);
    if (v5 != 0) {
        *(int *)(v5 + 12) = v21;
        *(int *)(v5 + 4) = 4;
        v26 = 1;
        goto L_66a880;
    }
    v26 = 0;
    L_66a880:;
    if (v26) {
        return true;
    } else {
        v45 = *(int *)a1;
        v28 = ((Unk *)((int)this + 0x1710))->Func_00406870(a0, a2);
        if (v28 != 0) {
            *(int *)(v28 + 12) = v45;
            *(int *)(v28 + 4) = 4;
            v59 = 1;
            goto L_66a8d5;
        }
        v59 = 0;
        L_66a8d5:;
        if (v59) {
            return true;
        } else {
            return false;
        }
    }
}

int Class_006639a0::Func_0066a8f0()
{
    float v102;
    float v96;
    int v85;
    float v80;
    float v43;
    float v38;
    float v34;
    int v24;
    float v19;
    float v8;
    int v157;
    float v153;
    float v117;
    int v113;
    float v94;
    float v93;
    int v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    int v26;
    int v21;
    float v11;
    int v5;

    Func_006776e0();
    m_0 = (int)&g_71ba0c_c;
    m_90 = 0;
    m_94 = 0;
    v39 = 4e+01f;
    v28 = 2e+01f;
    v45 = 6.4e+02f - v39 * 2.0f;
    v11 = 4.8e+02f - v39 * 2.0f;
    v70 = v45;
    v59 = v11;
    Func_00676f20((int)&v70);
    v91 = v39;
    v83 = v39;
    Func_00676e90((int)&v91);
    v92 = (int)_aligned_malloc(152, 16);
    v21 = v92 != 0 ? ((Unk *)v92)->Func_00677d40(0) : 0;
    ((V19_is *)v21)->Call("/GLPC029TO/");
    v94 = 245.0f;
    v93 = 316.0f;
    ((V11_ii *)v21)->Call((int)&v94);
    *(unsigned char *)(v21 + 148) = 0;
    ((Unk *)v21)->Func_00677fd0();
    Func_006770f0(v21);
    m_90 = v21;
    v113 = (int)_aligned_malloc(152, 16);
    v21 = v113 != 0 ? ((Unk *)v113)->Func_00677d40(0) : 0;
    ((V19_is *)v21)->Call("/GLPC038TO/");
    v153 = 198.0f;
    v117 = 1.6e+02f;
    ((V11_ii *)v21)->Call((int)&v153);
    *(unsigned char *)(v21 + 148) = 0;
    ((Unk *)v21)->Func_00677fd0();
    Func_006770f0(v21);
    v157 = (int)_aligned_malloc(152, 16);
    v21 = v157 != 0 ? ((Unk *)v157)->Func_00677d40(0) : 0;
    ((V19_is *)v21)->Call("Mouse Settings");
    v19 = 207.0f;
    v8 = 71.0f;
    ((V11_ii *)v21)->Call((int)&v19);
    *(unsigned char *)(v21 + 148) = 0;
    ((Unk *)v21)->Func_00677fd0();
    Func_006770f0(v21);
    v24 = (int)_aligned_malloc(144, 16);
    m_94 = v24 != 0 ? ((Unk *)v24)->Func_006793a0() : 0;
    v38 = 153.0f;
    v34 = 1.9e+02f;
    ((V11_ii *)m_94)->Call((int)&v38);
    v80 = 2.5e+02f;
    v43 = 2e+01f;
    ((V12_ii *)m_94)->Call((int)&v80);
    Func_006770f0(m_94);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/textures/MenuUI/Journal/Options_MouseIcon.dds", 1, 0);
    v85 = (int)_aligned_malloc(152, 16);
    v26 = v85 != 0 ? ((Unk *)v85)->Func_00678750(((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0)) : 0;
    v102 = 134.0f;
    v96 = 52.0f;
    ((V11_ii *)v26)->Call((int)&v102);
    ((V19_i *)v26)->Call();
    Func_006770f0(v26);
    return (int)this;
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

int Class_006639a0::Func_0066adc0(int a0)
{
    float v144;
    int v140;
    float v106;
    float v102;
    int v96;
    float v85;
    float v80;
    float v43;
    S8 v38;
    int v34;
    S8 v24;
    int v19;
    S8 v8;
    int v157;
    S8 v153;
    int v117;
    S8 v113;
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
    S8 v26;
    int v21;
    int v11;
    int v5;

    Func_006776e0();
    m_0 = (int)&g_71badc_c;
    m_90 = 0;
    m_94 = 0;
    m_98 = 0;
    m_9c = 0;
    m_a0 = 0;
    m_a4 = 0;
    m_a8 = 0;
    m_ac = 0;
    m_90 = a0;
    v80 = 4e+02f;
    v43 = 4e+02f;
    (*(float *)&v26) = v80;
    *(float *)((char *)&v26 + 4) = v43;
    Func_00676f20((int)&v26);
    v96 = (int)this + 12;
    v85 = KD(*(float *)(v96 + 12)) - *(float *)(v96 + 4);
    *(int *)&v85 = *(int *)&v85 & 0x7fffffff;
    v102 = v85;
    v140 = (int)this + 12;
    v106 = KD(*(float *)(v140 + 8)) - *(float *)v140;
    *(int *)&v106 = *(int *)&v106 & 0x7fffffff;
    v144 = v106;
    (*(float *)&v28) = (6.4e+02f - v144) * 0.5f;
    *(float *)((char *)&v28 + 4) = (4.8e+02f - v102) * 0.5f;
    Func_00676e90((int)&v28);
    v39 = (int)_aligned_malloc(152, 16);
    v11 = v39 != 0 ? ((Unk *)v39)->Func_00677d40(0) : 0;
    ((V19_is *)v11)->Call("/GLPC029TO/");
    (*(float *)&v45) = 164.01f;
    *(float *)((char *)&v45 + 4) = 330.5f;
    ((V11_ii *)v11)->Call((int)&v45);
    *(unsigned char *)(v11 + 148) = 0;
    ((Unk *)v11)->Func_00677fd0();
    Func_006770f0(v11);
    m_94 = v11;
    v59 = (int)_aligned_malloc(152, 16);
    v11 = v59 != 0 ? ((Unk *)v59)->Func_00677d40(0) : 0;
    ((V19_is *)v11)->Call("/GLPC030TO/");
    (*(float *)&v70) = 140.38f;
    *(float *)((char *)&v70 + 4) = 41.88f;
    ((V11_ii *)v11)->Call((int)&v70);
    ((Unk *)v11)->Func_00677fd0();
    *(S16 *)(v11 + 60) = g_78d318_v4;
    Func_006770f0(v11);
    v83 = (int)_aligned_malloc(152, 16);
    v11 = v83 != 0 ? ((Unk *)v83)->Func_00677d40(0) : 0;
    ((V19_is *)v11)->Call("/GLPC055TO/");
    (*(float *)&v91) = 213.88f;
    *(float *)((char *)&v91 + 4) = 266.26f;
    ((V11_ii *)v11)->Call((int)&v91);
    *(unsigned char *)(v11 + 148) = 0;
    ((Unk *)v11)->Func_00677fd0();
    Func_006770f0(v11);
    m_98 = v11;
    v92 = (int)_aligned_malloc(152, 16);
    v11 = v92 != 0 ? ((Unk *)v92)->Func_00677d40(0) : 0;
    ((V19_is *)v11)->Call("/GLPC046TO/");
    (*(float *)&v93) = 211.01f;
    *(float *)((char *)&v93 + 4) = 192.75f;
    ((V11_ii *)v11)->Call((int)&v93);
    *(unsigned char *)(v11 + 148) = 0;
    ((Unk *)v11)->Func_00677fd0();
    Func_006770f0(v11);
    m_9c = v11;
    v94 = (int)_aligned_malloc(152, 16);
    v11 = v94 != 0 ? ((Unk *)v94)->Func_00677d40(0) : 0;
    ((V19_is *)v11)->Call("/GLPC033TO/");
    (*(float *)&v113) = 209.25f;
    *(float *)((char *)&v113 + 4) = 115.75f;
    ((V11_ii *)v11)->Call((int)&v113);
    *(unsigned char *)(v11 + 148) = 0;
    ((Unk *)v11)->Func_00677fd0();
    Func_006770f0(v11);
    m_a0 = v11;
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/textures/MenuUI/Journal/Options_SoundIcon.dds", 1, 0);
    v117 = (int)_aligned_malloc(152, 16);
    v21 = v117 != 0 ? ((Unk *)v117)->Func_00678750(((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0)) : 0;
    (*(float *)&v153) = 104.38f;
    *(float *)((char *)&v153 + 4) = 247.63f;
    ((V11_ii *)v21)->Call((int)&v153);
    ((V19_i *)v21)->Call();
    Func_006770f0(v21);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/textures/MenuUI/Journal/Options_VideoIcon.dds", 1, 0);
    v157 = (int)_aligned_malloc(152, 16);
    v21 = v157 != 0 ? ((Unk *)v157)->Func_00678750(((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0)) : 0;
    (*(float *)&v8) = 105.0f;
    *(float *)((char *)&v8 + 4) = 169.5f;
    ((V11_ii *)v21)->Call((int)&v8);
    ((V19_i *)v21)->Call();
    Func_006770f0(v21);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/textures/MenuUI/Journal/Options_KeyboardIcon.dds", 1, 0);
    v19 = (int)_aligned_malloc(152, 16);
    v21 = v19 != 0 ? ((Unk *)v19)->Func_00678750(((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0)) : 0;
    (*(float *)&v24) = 127.88f;
    *(float *)((char *)&v24 + 4) = 89.38f;
    ((V11_ii *)v21)->Call((int)&v24);
    ((V19_i *)v21)->Call();
    Func_006770f0(v21);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/textures/MenuUI/Journal/Options_MouseIcon.dds", 1, 0);
    v34 = (int)_aligned_malloc(152, 16);
    v21 = v34 != 0 ? ((Unk *)v34)->Func_00678750(((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0)) : 0;
    (*(float *)&v38) = 65.0f;
    *(float *)((char *)&v38 + 4) = 89.26f;
    ((V11_ii *)v21)->Call((int)&v38);
    ((V19_i *)v21)->Call();
    Func_006770f0(v21);
    Func_0066b680();
    return (int)this;
}

int EPCOptionsWidget::Func_0066b590(int a0)
{
    Func_0066b5c0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EPCOptionsWidget::Func_0066b5c0()
{
    m_0 = (int)&g_71badc_c;
    delete (DV0 *)m_a8;
    delete (DV0 *)m_a4;
    delete (DV0 *)m_ac;
    return Func_00677790();
}

void Class_006639a0::Func_0066b680()
{
    int v21;
    int v11;
    int v5;

    v5 = (int)_aligned_malloc(196, 16);
    m_a8 = v5 != 0 ? ((Unk *)v5)->Func_00666a10() : 0;
    ((V18_ii *)m_a8)->Call(0);
    *(int *)(m_a8 + 124) = (int)this;
    v11 = (int)_aligned_malloc(196, 16);
    m_a4 = v11 != 0 ? ((Unk *)v11)->Func_0066baf0() : 0;
    ((V18_ii *)m_a4)->Call(0);
    *(int *)(m_a4 + 124) = (int)this;
    v21 = (int)_aligned_malloc(172, 16);
    m_ac = v21 != 0 ? ((Unk *)v21)->Func_00665be0() : 0;
    ((V18_ii *)m_ac)->Call(0);
    *(int *)(m_ac + 124) = (int)this;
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
    m_0 = (int)&g_71bb34_c;
    m_130 = 0;
    return (int)this;
}

int EPCOptionsPage::Func_0066b8c0()
{
    return ((V0_i *)this)->Call();
}

void Class_0066b8e0::Func_0066b8e0()
{
    m_0 = (int)&g_71bb34_c;
    delete (DV0 *)m_130;
}

void EPCOptionsPage::Func_0066b930(int a0)
{
    int v5;

    Func_00656ce0("MainMenu");
    Func_00656c50("OptionsMenu");
    Func_00656400(a0);
    v5 = (int)_aligned_malloc(176, 16);
    m_130 = v5 != 0 ? ((Unk *)v5)->Func_0066adc0((int)this) : 0;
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
        if (K(1)) {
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

void Class_0066cf50::Func_0066cf50()
{
    unsigned char v96;
    int v85;
    int v80;
    S28 v43;
    int v38;
    unsigned char v34;
    int v24;
    int v19;
    S28 v8;
    int v157;
    unsigned char v153;
    int v117;
    int v113;
    S28 v94;
    int v93;
    unsigned char v92;
    int v91;
    int v83;
    S28 v70;
    int v59;
    unsigned char v45;
    int v39;
    int v28;
    S28 v26;
    int v21;
    unsigned char v11;
    float v5;

    v39 = g_77f628;
    v28 = g_78bc20 + 0x17c;
    v21 = ((Unk *)v28)->Func_00406870(v39, 0);
    if (v21 != 0) {
        v5 = *(float *)(v21 + 12);
        v45 = 1;
        goto L_66cfa2;
    }
    v45 = 0;
    L_66cfa2:;
    if (v45) {
        ((V42_iff *)*(int *)(g_78bc20 + 0x198))->Call(v5, 0.0f);
    }
    v91 = g_77f62c;
    v83 = g_78bc20 + 0x17c;
    v59 = ((Unk *)v83)->Func_00406870(v91, 0);
    if (v59 != 0) {
        v5 = *(float *)(v59 + 12);
        v92 = 1;
        goto L_66d01d;
    }
    v92 = 0;
    L_66d01d:;
    if (v92) {
        ((V40_iff *)*(int *)(g_78bc20 + 0x198))->Call(v5, 0.0f);
    }
    v117 = g_77f630;
    v113 = g_78bc20 + 0x17c;
    v93 = ((Unk *)v113)->Func_00406870(v117, 0);
    if (v93 != 0) {
        v5 = *(float *)(v93 + 12);
        v153 = 1;
        goto L_66d0ab;
    }
    v153 = 0;
    L_66d0ab:;
    if (v153) {
        ((V39_iff *)*(int *)(g_78bc20 + 0x198))->Call(v5, 0.0f);
    }
    v24 = g_77f634;
    v19 = g_78bc20 + 0x17c;
    v157 = ((Unk *)v19)->Func_00406870(v24, 0);
    if (v157 != 0) {
        v5 = *(float *)(v157 + 12);
        v34 = 1;
        goto L_66d145;
    }
    v34 = 0;
    L_66d145:;
    if (v34) {
        ((V41_iff *)*(int *)(g_78bc20 + 0x198))->Call(v5, 0.0f);
    }
    v85 = g_77f638;
    v80 = g_78bc20 + 0x17c;
    v38 = ((Unk *)v80)->Func_00406870(v85, 0);
    if (v38 != 0) {
        v11 = *(unsigned char *)(v38 + 12);
        v96 = 1;
        goto L_66d1df;
    }
    v96 = 0;
    L_66d1df:;
    if (v96) {
        *(unsigned char *)(g_78bc20 + 186) = v11;
    }
}

int Class_0066d200::Func_0066d200()
{
    unsigned char v96;
    int v85;
    int v80;
    S28 v43;
    int v38;
    unsigned char v34;
    int v24;
    int v19;
    S28 v8;
    int v157;
    unsigned char v153;
    int v117;
    int v113;
    S28 v94;
    int v93;
    unsigned char v92;
    int v91;
    int v83;
    S28 v70;
    int v59;
    unsigned char v45;
    int v39;
    int v28;
    S28 v26;
    int v21;
    unsigned char v11;
    float v5;

    v39 = g_77f628;
    v28 = g_78bc20 + 0x17c;
    v21 = ((Unk *)v28)->Func_00406870(v39, 0);
    if (v21 != 0) {
        v5 = *(float *)(v21 + 8);
        v45 = 1;
        goto L_66d252;
    }
    v45 = 0;
    L_66d252:;
    if (v45) {
        ((V42_iff *)*(int *)(g_78bc20 + 0x198))->Call(v5, 0.0f);
    }
    v91 = g_77f62c;
    v83 = g_78bc20 + 0x17c;
    v59 = ((Unk *)v83)->Func_00406870(v91, 0);
    if (v59 != 0) {
        v5 = *(float *)(v59 + 8);
        v92 = 1;
        goto L_66d2cd;
    }
    v92 = 0;
    L_66d2cd:;
    if (v92) {
        ((V40_iff *)*(int *)(g_78bc20 + 0x198))->Call(v5, 0.0f);
    }
    v117 = g_77f630;
    v113 = g_78bc20 + 0x17c;
    v93 = ((Unk *)v113)->Func_00406870(v117, 0);
    if (v93 != 0) {
        v5 = *(float *)(v93 + 8);
        v153 = 1;
        goto L_66d35b;
    }
    v153 = 0;
    L_66d35b:;
    if (v153) {
        ((V39_iff *)*(int *)(g_78bc20 + 0x198))->Call(v5, 0.0f);
    }
    v24 = g_77f634;
    v19 = g_78bc20 + 0x17c;
    v157 = ((Unk *)v19)->Func_00406870(v24, 0);
    if (v157 != 0) {
        v5 = *(float *)(v157 + 8);
        v34 = 1;
        goto L_66d3f5;
    }
    v34 = 0;
    L_66d3f5:;
    if (v34) {
        ((V41_iff *)*(int *)(g_78bc20 + 0x198))->Call(v5, 0.0f);
    }
    v85 = g_77f638;
    v80 = g_78bc20 + 0x17c;
    v38 = ((Unk *)v80)->Func_00406870(v85, 0);
    if (v38 != 0) {
        v11 = *(unsigned char *)(v38 + 8);
        v96 = 1;
        goto L_66d48f;
    }
    v96 = 0;
    L_66d48f:;
    if (v96) {
        *(unsigned char *)(g_78bc20 + 186) = v11;
    }
    return Func_0066d4c0();
}

int Class_0066d4c0::Func_0066d4c0()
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

void Class_0066cd60::Func_0066d5d0()
{
    int v80;
    int v43;
    S28 v38;
    int v34;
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
    unsigned char v70;
    int v59;
    int v45;
    S28 v39;
    int v28;
    float v26;
    S264 v21;
    int v11;
    int v5;

    _snprintf((char *)(int)&v21, 0x104, "%s\\AudioSettings.ini", *(int *)(g_781d90 + 12));
    v70 = *(unsigned char *)(g_78bc20 + 186);
    v59 = g_77f638;
    v45 = g_78bc20 + 0x17c;
    v28 = ((Unk *)v45)->Func_00406870(v59, 0);
    if (v28 != 0) {
        *(unsigned char *)(v28 + 12) = v70;
        *(int *)(v28 + 4) = 1;
    }
    v26 = *(float *)(*(int *)(g_78bc20 + 0x198) + 0x470);
    v93 = g_77f628;
    v92 = g_78bc20 + 0x17c;
    v83 = ((Unk *)v92)->Func_00406870(v93, 0);
    if (v83 != 0) {
        *(float *)(v83 + 12) = v26;
        *(int *)(v83 + 4) = 3;
    }
    v26 = *(float *)(*(int *)(g_78bc20 + 0x198) + 48);
    v153 = g_77f630;
    v117 = g_78bc20 + 0x17c;
    v94 = ((Unk *)v117)->Func_00406870(v153, 0);
    if (v94 != 0) {
        *(float *)(v94 + 12) = v26;
        *(int *)(v94 + 4) = 3;
    }
    v26 = *(float *)(*(int *)(g_78bc20 + 0x198) + 40);
    v24 = g_77f62c;
    v19 = g_78bc20 + 0x17c;
    v157 = ((Unk *)v19)->Func_00406870(v24, 0);
    if (v157 != 0) {
        *(float *)(v157 + 12) = v26;
        *(int *)(v157 + 4) = 3;
    }
    v26 = *(float *)(*(int *)(g_78bc20 + 0x198) + 44);
    v80 = g_77f634;
    v43 = g_78bc20 + 0x17c;
    v34 = ((Unk *)v43)->Func_00406870(v80, 0);
    if (v34 != 0) {
        *(float *)(v34 + 12) = v26;
        *(int *)(v34 + 4) = 3;
    }
    v5 = fopen((int)&v21, "w");
    if (v5 != 0) {
        ((Unk *)(g_78bc20 + 0x17c))->Func_00518570(v5);
        fclose(v5);
    }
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

int Class_0066d940::Func_0066d940(int a0, int a1, int a2, int a3, int a4)
{
    float v157;
    int v153;
    int v117;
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
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v94 = g_78bc20 + 0x9a34;
    v11 = ((Unk *)v94)->Func_005d05d0("Global");
    if (v11 != 0) {
        v26 = 0;
        v28 = 0;
        ((Unk *)v11)->Func_005cb440("saved.Global.bDisableTutorialBoxes", (int)&v26);
        ((Unk *)v11)->Func_005cb440("saved.Global.bLoadedFromMainMenu", (int)&v28);
        if (v26 == 1 && v28 == 0) {
            return -1;
        }
    }
    v113 = *(int *)(g_78bc20 + 0x8c64);
    if (Bool(*(int *)v113 != 0)) {
        v117 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
        if (Bool((int)(*(int *)(v117 + 0x100) == *(int *)(v117 + 0x15c)))) {
            return -1;
        }
    }
    v5 = ((Unk *)m_8)->Func_00671780();
    if (v5 == 0) {
        return -1;
    }
    v21 = ((Unk *)m_8)->Func_00671a70(v5);
    ((Unk *)v21)->Func_0066e150(m_c, a0, a1, a2, a3, a4);
    m_0 = v21;
    v153 = *(int *)(g_78bc20 + 0x8c64);
    if (!Bool(*(int *)v153 != 0)) {
        ((V30_ii *)*(int *)(g_78bc20 + 0x198))->Call(11);
        ((V32_ii *)*(int *)(g_78bc20 + 0x198))->Call(2);
        ((V32_ii *)*(int *)(g_78bc20 + 0x198))->Call(0);
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8458), 0, 0);
        if (((Unk *)*(int *)(g_78bc20 + 0x8c68))->Func_00554a20()) {
            v157 = 0.4f;
            v70 = 0.0f;
            v59 = 0.0f;
            v45 = 0.0f;
            v39 = v157;
            v93 = 0.0f;
            v92 = 0.0f;
            v91 = 0.0f;
            v83 = 0.0f;
            ((Unk *)*(int *)(g_78bc20 + 0x8c68))->Func_00554a60((int)&v93, "", (int)&v70, "", 0.0f, 0, 50);
        }
    }
    Func_0066dca0();
    return *(int *)v21;
}

void Class_0066dbb0::Func_0066dbb0()
{
    int v83;
    S28 v70;
    S4 v59;
    S16 v45;
    S60 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (*(int *)(m_0 + 0x108) != -1 && m_0 != 0 && ((Unk *)m_8)->Func_00671a20(*(int *)m_0)) {
        ((Unk *)&v70)->Func_004ea720();  // EControlState::EControlState
        Func_006ed06e((int)&v70, 0, 128);  // msvcr90.dll!memset
        v28 = -1;
        v26 = -1;
        v21 = -1;
        v11 = -1;
        if (*(unsigned char *)(m_0 + 4)) {
            ((unsigned char *)&v59)[*(int *)(m_0 + 0x108)] = 1;
        } else {
            *(char *)((char *)&v59 + 1) = 1;
            (*(unsigned char *)&v59) = 0;
        }
        Func_0066dd10((int)&v70);
        m_4 = 1;
        *(float *)(*(int *)(g_78bc20 + 0x8c64) + 8) = 2e+02f;
    }
}

void Class_0066d940::Func_0066dca0()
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

void Class_0066dbb0::Func_0066dd10(int a0)
{
    float v24;
    int v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    int v91;
    int v83;
    int v70;
    int v59;
    S28 v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    S36 v11;
    S60 v5;

    *(S128 *)&v45 = *(S128 *)a0;
    if (m_0 != 0 && *(int *)(m_0 + 0x108) != -1 && v39) {
        if (*(unsigned char *)(m_0 + 4)) {
            v39 = 0;
            v28 = 0;
            ((unsigned char *)&v39)[*(int *)(m_0 + 0x108)] = 1;
        } else {
            v28 = 1;
            v39 = 0;
        }
    }
    if (v28 || v39) {
        v83 = 0;
        v70 = 0;
        v59 = 0;
        v83 = *(int *)(m_8 + 24);
        for (; v59 <= *(int *)(m_8 + 20); v59 = v59 + 1, v83 = v83 + 0x520) {
            if (m_0 == v83) {
                if (!*(unsigned char *)(m_0 + 4) && v39) {
                    return;
                }
                v91 = 0;
                if (v39) {
                    v91 = 1;
                }
                if (*(int *)(v83 + 0x104) != 0) {
                    Func_005cfee0(*(int *)(v83 + 0x104), "TutorialChoice", 0, 1, "si", v83 + 5, v91);
                }
                ((Unk *)m_8)->Func_00671960(v83);
                if (v70 != 0 && !Bool((int)(*(int *)v70 != 0))) {
                    v70 = Elem<24, 0x520>(m_8, *(int *)(m_8 + 20));
                }
                m_0 = v70;
                if (*(int *)(m_8 + 16) == 0) {
                    v19 = *(int *)(g_78bc20 + 0x8c64);
                    if (!Bool(*(int *)v19 != 0) && !((Unk *)*(int *)(g_78bc20 + 0x8190))->Func_00441bf0(g_77ea38) && !((Unk *)*(int *)(g_78bc20 + 0x8190))->Func_00441bf0(g_77ea64)) {
                        ((V32_ii *)*(int *)(g_78bc20 + 0x198))->Call(11);
                    }
                    v113 = 0.0f;
                    v94 = 0.0f;
                    v93 = 0.0f;
                    v92 = 0.0f;
                    v24 = 0.4f;
                    v8 = 0.0f;
                    v157 = 0.0f;
                    v153 = 0.0f;
                    v117 = v24;
                    ((Unk *)*(int *)(g_78bc20 + 0x8c68))->Func_00554a60((int)&v8, "", (int)&v113, "", 0.0f, 0, 50);
                    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8458), 0, 0);
                }
                return;
            }
            v70 = v83;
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
}

void Class_0066f4e0::Func_0066f640(int a0, int a1)
{
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    float v45;
    int v39;
    int v28;
    int v26;
    unsigned char v21;
    int v11;
    float v5;

    Func_0066f5d0();
    (int)strncpy((char *)((int)this + 20), (const char *)a0, 255);
    m_112 = 0;
    m_10 = a1;
    m_c = 7;
    if ((m_10 & 1) && (m_10 & 8)) {
        m_10 = m_10 & -9;
    }
    if ((m_10 & 1)) {
        m_11c = 2;
    } else {
        if ((m_10 & 2)) {
            if ((m_10 & 8)) {
                m_11c = 0;
            } else {
                m_11c = 1;
            }
        } else {
            if ((m_10 & 8)) {
                m_11c = 0;
            } else {
                if ((m_10 & 4)) {
                    m_11c = 0;
                }
            }
        }
    }
    v59 = 35;
    m_138 = 0.0f;
    m_13c = 0.0f;
    ((Unk *)m_12c)->Func_00424340((int)&v26, (int)&v28);
    m_13c = ((Unk *)m_12c)->Func_00426580((int)this + 20, 3.8e+02f, (int)this + 0x120, m_130);
    m_138 = (float)(unsigned int)((unsigned int)m_120 >> 5 & 0x7ffffff);
    if ((m_10 & 1)) {
        m_138 = m_138 + 3.0f;
    } else {
        if ((m_10 & 2)) {
            m_138 = m_138 + 2.0f;
        }
    }
    v5 = 3e+01f;
    v45 = 0.0f;
    v21 = 1;
    v83 = (int)this + 0x120;
    v70 = 0;
    for (; Bool((int)((unsigned int)v70 < ((unsigned int)*(int *)v83 >> 5 & 0x7ffffff))); v70 = v70 + 1) {
        v91 = v70 * 12 + *(int *)(v83 + 8);
        v92 = *(int *)(v91 + 8);
        ((Unk *)m_12c)->Func_004234f0(v92, (int)&v11, (int)&v39);
        if (v21) {
            v45 = (float)v11 * m_134 + v45;
            v21 = 0;
        } else {
            v45 = v45 + v5;
        }
    }
    v45 = (float)v39 * m_134 + v45;
    m_150 = v45;
}

int Class_0066f8e0::Func_0066f8e0()
{
    return m_c;
}
