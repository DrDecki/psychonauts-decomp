// First pass, functions 0x00680000 to 0x0068ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S68 { int m[17]; };
struct S256 { int m[64]; };
struct S2048 { int m[512]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern S16 g_7952c4_v4;
extern char g_71d28c_c;
extern char g_71d3ac_c;
extern char g_791490_c;
extern char g_7922b8_c;
extern char g_7932c4_c;
extern char g_793308_c;
extern char g_7952b8_c;
extern char g_7952c4_c;
extern float g_71c96c_f;
extern float g_71d22c_f;
extern float g_71d248_f;
extern float g_7817d0_f;
extern float g_7817d4_f;
extern float g_781c48_f_a[];
extern float g_781c78_f_a[];
extern float g_781ca8_f;
extern float g_781ca8_f_a[];
extern float g_781cac_f;
extern float g_781cb0_f;
extern float g_781cb4_f;
extern float g_781cb8_f;
extern float g_781cbc_f;
extern float g_781cc0_f;
extern float g_781cc4_f;
extern float g_781cc8_f;
extern float g_781ccc_f;
extern float g_781cd0_f;
extern float g_781cd8_f_a[];
extern float g_781d08_f_a[];
extern float g_793354_f_a[];
extern int g_71c970_a[];
extern int g_71ca20_a[];
extern int g_781d90;
extern int g_7914a8;
extern int g_79156c_a[];
extern int g_79158c_a[];
extern int g_7915ac_a[];
extern int g_7915cc_a[];
extern int g_791630_a[];
extern int g_791a30_a[];
extern int g_791ab0_a[];
extern int g_791eb0_a[];
extern int g_7922b0;
extern int g_7922b4;
extern int g_7932b8;
extern int g_7932c0;
extern int g_7932c4_a[];
extern int g_7932f4;
extern int g_7932f8;
extern int g_7932fc;
extern int g_793304;
extern int g_79331c;
extern int g_793320;
extern int g_793384_a[];
extern int g_79613c;

struct D_0067d170 {
    ~D_0067d170();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0067d210 {
    ~D_0067d210();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_iiii {
    virtual int Call(int, int, int);
};
struct V2_i {
    virtual void v0();
    virtual void v1();
    virtual int Call();
};
struct W2_i {
    virtual void v0();
    virtual void v1();
    virtual int __stdcall Call();
};
struct V2_iii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int, int);
};
struct V3_iiii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Call(int, int, int);
};
struct V4_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int Call(int, int);
};
struct V4_biii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool Call(int, int, int);
};
struct V5_iiiib {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call(int, int, int, bool);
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
struct V10_ii {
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
    virtual int Call(int);
};
struct W11_iiiii {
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
    virtual int __stdcall Call(int, int, int, int);
};
struct W12_i {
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
    virtual int __stdcall Call();
};
struct W12_ii {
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
    virtual int __stdcall Call(int);
};
struct W13_i {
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
    virtual int __stdcall Call();
};
struct W13_iiii {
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
    virtual int __stdcall Call(int, int, int);
};
struct W14_i {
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
    virtual int __stdcall Call();
};
struct W17_iii {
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
    virtual int __stdcall Call(int, int);
};
struct V18_b {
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
    virtual bool Call();
};
struct V18_i {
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
    virtual int Call();
};
struct W18_iiii {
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
    virtual int __stdcall Call(int, int, int);
};
struct W19_iiiii {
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
    virtual int __stdcall Call(int, int, int, int);
};
struct W19_iiiiii {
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
    virtual int __stdcall Call(int, int, int, int, int);
};
struct V20_i {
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
    virtual int Call();
};
struct W20_ii {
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
    virtual int __stdcall Call(int);
};
struct W20_iii {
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
    virtual int __stdcall Call(int, int);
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
struct W23_iiiiiiiii {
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
    virtual int __stdcall Call(int, int, int, int, int, int, int, int);
};
struct W24_iiiiiiiiii {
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
    virtual int __stdcall Call(int, int, int, int, int, int, int, int, int);
};
struct W25_iiiiiiii {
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
    virtual int __stdcall Call(int, int, int, int, int, int, int);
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
struct W26_iiiiiii {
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
    virtual int __stdcall Call(int, int, int, int, int, int);
};
struct W27_iiiiiii {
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
    virtual int __stdcall Call(int, int, int, int, int, int);
};
struct W29_iiiiiiiii {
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
    virtual int __stdcall Call(int, int, int, int, int, int, int, int);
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
struct V30_iiii {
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
    virtual int Call(int, int, int);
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
struct V36_iii {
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
    virtual int Call(int, int);
};
struct V37_iiff {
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
    virtual int Call(int, float, float);
};
struct V38_iif {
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
    virtual int Call(int, float);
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
struct V42_ii {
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
    virtual int Call(int);
};
struct V43_ii {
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
    virtual void v42();
    virtual int Call(int);
};
struct V44_ii {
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
    virtual void v42();
    virtual void v43();
    virtual int Call(int);
};
struct V45_ii {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual int Call(int);
};
struct V46_if {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual int Call(float);
};
struct V48_iifi {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual int Call(int, float, int);
};
struct V50_if {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual int Call(float);
};
struct V51_ii {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual int Call(int);
};
struct V53_iii {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual int Call(int, int);
};
struct W57_iii {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual int __stdcall Call(int, int);
};
struct V59_ii {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual int Call(int);
};
struct V60_ii {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual int Call(int);
};
struct V64_iiiif {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual int Call(int, int, int, float);
};
struct W65_iii {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual int __stdcall Call(int, int);
};
struct V66_ii {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual int Call(int);
};
struct V67_iii {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual int Call(int, int);
};
struct W67_iiii {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual int __stdcall Call(int, int, int);
};
struct V69_ii {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual int Call(int);
};
struct W69_iiii {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual int __stdcall Call(int, int, int);
};
struct V71_iiii {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual int Call(int, int, int);
};
struct V75_ii {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual int Call(int);
};
struct V76_ii {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual int Call(int);
};
struct V77_ii {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual int Call(int);
};
struct V78_iii {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual int Call(int, int);
};
struct V81_iif {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual int Call(int, float);
};
struct W81_iiii {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual int __stdcall Call(int, int, int);
};
struct V82_iii {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual int Call(int, int);
};
struct W82_iiiiiii {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual int __stdcall Call(int, int, int, int, int, int);
};
struct V83_iii {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual int Call(int, int);
};
struct W87_ii {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual int __stdcall Call(int);
};
struct W104_ii {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual int __stdcall Call(int);
};
struct W109_iiii {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual int __stdcall Call(int, int, int);
};
struct V149_iif {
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
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual void v140();
    virtual void v141();
    virtual void v142();
    virtual void v143();
    virtual void v144();
    virtual void v145();
    virtual void v146();
    virtual void v147();
    virtual void v148();
    virtual int Call(int, float);
};

extern "C" __declspec(dllimport) int __stdcall EnterCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall LeaveCriticalSection(int);

// member functions of any class
struct Unk {
    int Func_00401e20(int, int);
    int Func_0040aeb0(int, int);
    float Func_00413310();
    float Func_00422a10();
    int Func_006635c0(int, int);
    int Func_0067a9e0(int, int, int);
    int Func_0067a9f0(int, int, int);
    int Func_0067adb0(int, int, int);
    int Func_0067c720();
    int Func_0067d170();
    int Func_0067d210();
    int Func_0067d730(int);
    int Func_0067d930(int);
    int Func_0067db60(int);
    int Func_0067dba0(int);
    int Func_0067dbe0(int);
    int Func_0067f490(int, int, int);
    int Func_0067f770();
    int Func_0067f980(int, int, int, int, float);
    int Func_0067fb50();
    int Func_0067fb60();
    int Func_0067fb80();
    int Func_0067fe10();
    int Func_006800e0();
    int Func_00680190();
    void Func_006802d0(int, unsigned char);
    void Func_006803d0(int, unsigned char);
    void Func_00680560(int);
    void Func_006805d0(int);
    void Func_00680640(int);
    void Func_006806c0(unsigned char);
    void Func_00680700(unsigned char);
    void Func_00680740(int);
    void Func_00680790(unsigned char);
    void Func_006807f0(unsigned char);
    void Func_00680830(int);
    void Func_00680880(unsigned char);
    void Func_006808c0(unsigned char);
    void Func_00680930(float, float, float, float, float);
    void Func_00680a40(unsigned char);
    void Func_00680a80(unsigned char);
    void Func_00680ad0(int);
    void Func_00680b20(float);
    void Func_00680b40(unsigned char);
    void Func_00680b70(int);
    int Func_00680c10(int);
    void Func_00680c10(unsigned char);
    void Func_00680c50(int);
    void Func_00680ca0(int);
    void Func_00680cf0(int);
    int Func_00680d40(int);
    void Func_00680d40(unsigned char);
    void Func_00680d80(int);
    void Func_00680dd0(int);
    void Func_00680e20(int);
    void Func_00680e70(int);
    int Func_00680ec0(int);
    void Func_00680ec0(unsigned char);
    int Func_00680f00(int);
    void Func_00680f00(unsigned char);
    int Func_00680f40(int);
    void Func_00680f40(unsigned char);
    int Func_00680f80(int, int);
    void Func_00680f90();
    int Func_00680fa0();
    void Func_00680fd0(int);
    int Func_00681060(int, int, int, int);
    void Func_00681130();
    bool Func_006811d0(unsigned char);
    int Func_00681200(int, int, int, int);
    void Func_006812d0();
    bool Func_00681370(unsigned char);
    unsigned char Func_006813a0(int);
    int Func_00681420(int, int, int, int);
    void Func_006814f0();
    bool Func_00681590(unsigned char);
    int Func_006815c0(int, int, int, int);
    void Func_00681690();
    bool Func_00681730(unsigned char);
    int Func_00681760(int, int, int, int);
    void Func_00681830();
    int Func_006818d0(int);
    bool Func_00681900(unsigned char);
    int Func_00681930(int, int, int, int);
    void Func_00681a00();
    void Func_00681aa0(int);
    int Func_00681ad0(int, int, int, int);
    void Func_00681ba0();
    void Func_00681c40(int);
    bool Func_00681c70(int, int);
    bool Func_00681c70(int, unsigned char);
    bool Func_00681de0(int, int);
    bool Func_00681de0(int, unsigned char);
    bool Func_00681f50(int, int);
    bool Func_00681f50(int, unsigned char);
    bool Func_006820c0(int, int);
    bool Func_006820c0(int, unsigned char);
    int Func_00682230(int);
    bool Func_00682270(int, int);
    bool Func_00682270(int, unsigned char);
    int Func_006823e0(int);
    int Func_00682490(int);
    int Func_00682d70(int, int);
    int Func_00682e40(int, int, int, int);
    int Func_00682e80(int);
    int Func_00682eb0(int);
    int Func_00682ee0(int);
    void Func_00682f80(int, int);
    int Func_00682f90(int, int, int, int);
    int Func_00683160(int, int, int, int);
    int Func_006831a0(int);
    int Func_006831d0(int);
    int Func_00683200(int);
    void Func_00683290(int, int, int, int, int);
    void Func_00683330(int, int, int, int, int, int);
    int Func_006833e0(int);
    int Func_006834b0(int, int, int);
    void Func_00683680(int, int, int, int, int, int, int, int);
    void Func_00683840();
    int Func_006838c0(int, int);
    int Func_00683950(int, int, int);
    int Func_006839a0();
    int Func_006839d0();
    int Func_006839f0(int, int, int);
    int Func_00683aa0();
    int Func_00683b00(int, int, int);
    int Func_00683c30();
    int Func_00683c90();
    void Func_00683da0();
    void Func_00683de0();
    int Func_00683e60();
    int Func_00684040(int);
    int Func_006840e0(int);
    int Func_00684110();
    int Func_006842f0(int);
    int Func_00684390();
    int Func_00684570(int);
    int Func_00684610(int);
    int Func_00684640(int);
    int Func_00684680(int);
    int Func_006846c0(int, int, int, int, int, int);
    int Func_006848c0(int, int, int, int);
    int Func_00684a30(int, int, int, int, int, int);
    int Func_00684bb0(int, int, int);
    int Func_00684d10(int, int, int, int);
    int Func_00684e50(int, int, int, int, int);
    int Func_00684e50(int, int, int, unsigned char, int);
    int Func_006850a0(int, int, int, int);
    int Func_006850a0(int, int, unsigned char, int);
    int Func_00685200(int, unsigned char);
    void Func_00685430(int, int);
    int Func_006858e0(int);
    int Func_00685930(int);
    int Func_00685970(int);
    void Func_006859b0(int, int, int);
    int Func_00685a20(int, int);
    int Func_00685bf0(int);
    int Func_00685cb0(int, int, int, int, int);
    void Func_00685d60(int, unsigned char);
    bool Func_00685e20(int, int, int);
    bool Func_006863f0(int);
    bool Func_00686430(int);
    void Func_006865b0(int, int);
    int Func_006867e0(int, int);
    int Func_00686890(int, int);
    int Func_00686940(int, int);
    int Func_00686980(int, int);
    int Func_006869c0(int, int);
    int Func_00686a00(int, int);
    int Func_00686a40(int, int);
    int Func_00686a80(int, int);
    int Func_00686ac0(int, int);
    int Func_00686b00(int, int);
    int Func_00686b40(int, int);
    int Func_00686b80(int, float);
    int Func_00686b80(int, int);
    void Func_00686bc0(int, int);
    void Func_00686bd0(int, int);
    void Func_00686be0(int, int);
    int Func_00686bf0(int, int);
    int Func_00686bf0(int, unsigned char);
    int Func_00686c60(int, int, int);
    int Func_00686c80();
    void Func_00686ca0();
    void Func_00686cf0();
    float Func_006873e0();
    int Func_006874d0(int, int, int, int);
    int Func_00687930(int, int, int);
    bool Func_00688090(int, int, int, int, int);
    bool Func_00688090(int, int, int, unsigned char, int);
    int Func_006882b0(int);
    int Func_00688390(int, int);
    bool Func_006884f0(int, int, int, unsigned char);
    int Func_00688670(int, int);
    int Func_00688820(int, int, int);
    int Func_00688bf0();
    int Func_00688dd0(int);
    int Func_00689720();
    int Func_00689770(int);
    int Func_006897d0(int);
    int Func_00689820(int);
    int Func_00689870();
    int Func_00689a40(int);
    int Func_00689ae0(int);
    int Func_00689b10(int);
    int Func_0068a750(unsigned char, unsigned char);
    unsigned char Func_0068a9c0();
    int Func_0068a9e0();
    unsigned char Func_0068a9f0();
    float Func_0068aa10(int);
    float Func_0068aa30(int);
    float Func_0068aa50(int);
    int Func_0068aaa0(int);
    void Func_0068aac0();
    void Func_0068aad0();
    void Func_0068aae0();
    void Func_0068aaf0(int);
    int Func_0068ab00();
    bool Func_0068ab10(int);
    int Func_0068ab20(int);
    int Func_0068ab50();
    unsigned char Func_0068ad90();
    unsigned char Func_0068adb0();
    float Func_0068add0(int);
    float Func_0068adf0(int);
    float Func_0068ae10(int);
    int Func_0068ae60(int);
    int Func_0068ae80(int);
    int Func_0068aeb0(int);
    int Func_0068b000(int);
    int Func_0068b000(unsigned char);
    int Func_0068b170(int);
    void Func_0068b170(unsigned char);
    void Func_0068b410();
    void Func_0068bba0(int);
    void Func_0068c560(int);
    void Func_0068c610(int, int, unsigned char);
    void Func_0068cdd0(int);
    int Func_0068ce10(int);
    int Func_0068ce30(int, int, unsigned char);
    void Func_0068d0b0(int, int, int);
    bool Func_0068d140(int);
    void Func_0068d1a0(int);
    int Func_0068d1e0(int);
    int Func_0068d230(int);
    bool Func_0068d280(int, int);
    void Func_0068d2e0(float);
    void Func_0068d4e0();
    void Func_0068d570(int);
    int Func_0068d5d0(int);
    void Func_0068d5f0(int, float);
    int Func_0068d680();
    void Func_0068d6a0(int);
    int Func_0068d750();
    void Func_0068d770();
    void Func_0068d7b0(int);
    void Func_0068d810();
    void Func_0068d850(int);
    void Func_0068d8b0();
    void Func_0068d960();
    void Func_0068da30();
    void Func_0068dac0();
    void Func_0068dc60(int, float);
    void Func_0068dd40(float, float);
    void Func_0068ddc0(float, float);
    void Func_0068df40(float, float);
    void Func_0068dfa0(float, int);
    void Func_0068e020(unsigned char);
    void Func_0068e190(int, float, int);
    float Func_0068e270(int);
    void Func_0068e280(int, float, int, int);
    int Func_0068e2e0(int, int, int);
    void Func_0068e3e0(int, int);
    bool Func_0068e460(int, int);
    void Func_0068e510(float);
    int Func_0068e550(int);
    int Func_0068e570(int, int);
    bool Func_0068e650(int, int);
    void Func_0068e6f0(int, int);
    void Func_0068e740(int, unsigned char);
    void Func_0068e7d0(int);
    void Func_0068e890(int, int);
    void Func_0068e9d0();
    int Func_0068ea50();
    int Func_0068eb00(int);
    int Func_0068eba0(int, unsigned char, int, unsigned char);
    void Func_0068ec60(int);
    int Func_0068ecc0(int);
    float Func_0068ece0(float);
    int Func_0068ecf0();
    bool Func_0068ed60(int, int);
    bool Func_0068edb0(int);
    int Func_0068ee10(int, int);
    void Func_0068ee10(int, unsigned char);
    void Func_0068ee50(int, int);
    int Func_0068eed0(int, int);
    void Func_0068eed0(int, unsigned char);
    int Func_0068ef60(int);
    bool Func_0068ef90();
    int Func_0068f3b0();
    int Func_0068f3d0(int);
    int Func_0068f410(int);
    int Func_0068f4e0();
    void Func_0068f500();
    int Func_0068f530();
    void Func_0068f560();
    int Func_0068f5c0(int);
    int Func_0068f600();
    void Func_0068f670();
    void Func_0068f6d0();
    int Func_0068f700();
    int Func_0068f750();
    void Func_0068f780();
    bool Func_0068f7d0(int);
    void Func_0068f8c0(int);
    int Func_0068f900(int);
    void Func_0068f900(unsigned char);
    bool Func_0068f9c0(int);
    int Func_0068faf0();
    int Func_0068fb40();
    void Func_0068fb90();
    void Func_0068fbf0();
    void Func_0068fc50();
    void Func_0068fc90();
    int Func_0068fcd0();
    void Func_0068fd30();
    int Func_0068fd40(int, int, int);
    void Func_0068fd40(int, int, unsigned char);
    void Func_0068fde0(int);
    int Func_0068fdf0(int);
    int Func_0068fe20();
    int Func_0068fe40();
    int Func_0068fe60();
    void Func_0068fea0();
    void Func_0068fef0();
    void Func_0068ff40();
    int Func_006901b0();
    int Func_006904a0(int);
    int Func_006904d0(const char *, int, int, int);
    int Func_00690810(int);
    int Func_006908c0(int);
    int Func_00690920(const char *, int, int, int);
    int Func_00690c60(int);
    int Func_00690d10(int);
    int Func_00690d40(int);
    int Func_00690db0(const char *, int, int, int);
    int Func_006910f0(int);
    int Func_006911a0(int);
    int Func_006911d0(int);
    int Func_00691210(int);
    int Func_00691240(const char *, int, int, int);
    int Func_006913b0();
    int Func_00691580(int);
    int Func_00691630(int);
    int Func_00691670(int);
    int Func_006916a0(const char *, int, int, int);
    int Func_00691810();
    int Func_006919e0(int);
    int Func_00691a90(int);
    int Func_00691ad0(int);
    int Func_00691cc0(int);
};

float Func_00401850(int, int);
int Func_004657e0(int);
int Func_00682970(int, float, float, float);
int Func_00686e30(int);
bool Func_00686e90(int);
bool Func_00686ec0(int);
int Func_00686ef0(int, int, float, float);
int Func_00688380();
int Func_00688380(int);
int Func_00688e70(int);
int Func_00688e80(int);
int Func_00688eb0(int);
int Func_00688f40(int);
int Func_00688fd0(int);
int Func_00689060(int);
int Func_00689130(int);
int Func_00689270(int);
int Func_006892d0(int);
int Func_00689330(int);
int Func_006893c0(int);
int Func_00689420(int);
int Func_00689490(int, int, int);
void Func_006894c0(int, int, int, int);
int Func_00689520(int, int, int);
int Func_00689550(int, int);
void Func_00689570();
void Func_00689580();
void Func_00689590();
void Func_00689b50(int, int, int);
void Func_00689bf0();
void Func_00689c80(int);
void Func_00689ce0();
int Func_00689ea0(int, int, int);
int Func_0068a040(int, int, int);
int Func_0068a1a0(int, int, int, int, int);
int Func_0068a240(int, int, int, int, int);
void Func_0068a410();
int Func_0068a680();
void Func_0068a6f0(int);
void Func_0068a720(int);
void Func_0068ffe0();
int Func_00690040(int);
int Func_006900b0();
int Func_006900c0();
int Func_006a6f20(int);
int __stdcall Func_006c4a43(int);
int __stdcall Func_006eccf4(int, int, int, int);
int Func_006ecd7e(int);
int Func_006ecd84(int, int);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);

class Class_0067a9e0 : public Unk {
public:
    int Func_006800e0();
    void Func_006802d0(int a0, unsigned char a1);
    void Func_006803d0(int a0, unsigned char a1);
    void Func_00680560(int a0);
    void Func_006805d0(int a0);
    void Func_00680640(int a0);
    void Func_006806c0(unsigned char a0);
    void Func_00680700(unsigned char a0);
    void Func_00680740(int a0);
    void Func_00680790(unsigned char a0);
    void Func_006807f0(unsigned char a0);
    void Func_00680830(int a0);
    void Func_00680880(unsigned char a0);
    void Func_006808c0(unsigned char a0);
    void Func_00680930(float a0, float a1, float a2, float a3, float a4);
    void Func_00680a40(unsigned char a0);
    void Func_00680a80(unsigned char a0);
    void Func_00680ad0(int a0);
    void Func_00680b20(float a0);
    void Func_00680b40(unsigned char a0);
    void Func_00680b70(int a0);
    void Func_00680c10(unsigned char a0);
    void Func_00680c50(int a0);
    void Func_00680ca0(int a0);
    void Func_00680cf0(int a0);
    void Func_00680d40(unsigned char a0);
    void Func_00680d80(int a0);
    void Func_00680dd0(int a0);
    void Func_00680e20(int a0);
    void Func_00680e70(int a0);
    void Func_00680ec0(unsigned char a0);
    void Func_00680f00(unsigned char a0);
    void Func_00680f40(unsigned char a0);
    void Func_00683290(int a0, int a1, int a2, int a3, int a4);
    void Func_00683330(int a0, int a1, int a2, int a3, int a4, int a5);
    int Func_006833e0(int a0);
    void Func_00683680(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7);
    int Func_006838c0(int a0, int a1);
    int Func_006846c0(int a0, int a1, int a2, int a3, int a4, int a5);
    int Func_006848c0(int a0, int a1, int a2, int a3);
    int Func_00684a30(int a0, int a1, int a2, int a3, int a4, int a5);
    int Func_00684bb0(int a0, int a1, int a2);
    int Func_00684d10(int a0, int a1, int a2, int a3);
    int Func_00684e50(int a0, int a1, int a2, unsigned char a3, int a4);
    int Func_006850a0(int a0, int a1, unsigned char a2, int a3);
    int Func_00685200(int a0, unsigned char a1);
    int Func_006858e0(int a0);
    int Func_00685930(int a0);
    int Func_00685970(int a0);
    void Func_006859b0(int a0, int a1, int a2);
    int Func_00685a20(int a0, int a1);
    int Func_00685bf0(int a0);
    bool Func_00685e20(int a0, int a1, int a2);
    bool Func_006863f0(int a0);
    bool Func_00686430(int a0);
    void Func_006865b0(int a0, int a1);
    int Func_006867e0(int a0, int a1);
    int Func_00686890(int a0, int a1);
    int Func_00686940(int a0, int a1);
    int Func_00686980(int a0, int a1);
    int Func_006869c0(int a0, int a1);
    int Func_00686a00(int a0, int a1);
    int Func_00686a40(int a0, int a1);
    int Func_00686a80(int a0, int a1);
    int Func_00686ac0(int a0, int a1);
    int Func_00686b00(int a0, int a1);
    int Func_00686b40(int a0, int a1);
    int Func_00686b80(int a0, int a1);
    void Func_00686bc0(int a0, int a1);
    void Func_00686bd0(int a0, int a1);
    void Func_00686be0(int a0, int a1);
    int Func_00686bf0(int a0, unsigned char a1);
    bool Func_00688090(int a0, int a1, int a2, unsigned char a3, int a4);
    int Func_006882b0(int a0);
    int Func_00688390(int a0, int a1);
    bool Func_006884f0(int a0, int a1, int a2, unsigned char a3);
    int Func_00688820(int a0, int a1, int a2);
    int Func_00689720();
    int Func_00689770(int a0);
    int Func_006897d0(int a0);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    char pad18[0x4];
    int m_1c;
    int m_20;
    int m_24;
    char pad28[0x2c];
    int m_54;
    char pad58[0x8];
    int m_60;
    char pad64[0x24];
    int m_88;
    char pad8c[0x14];
    float m_a0;
    char pada4[0x4];
    int m_a8;
    char padac[0x218];
    int m_2c4;
    int m_2c8;
    char pad2cc[0x52];
    unsigned char m_31e;
    char pad31f[0x2];
    unsigned char m_321;
    unsigned char m_322;
    unsigned char m_323;
    unsigned char m_324;
    char pad325[0xb];
    unsigned char m_330;
    char pad331[0x3];
    int m_334;
    int m_338;
    unsigned char m_33c;
    char pad33d[0x3];
    int m_340;
    int m_344;
    int m_348;
    unsigned char m_34c;
    unsigned char m_34d;
    char pad34e[0x2];
    int m_350;
    unsigned char m_354;
    unsigned char m_355;
    char pad356[0x2];
    int m_358;
    unsigned char m_35c;
    unsigned char m_35d;
    char pad35e[0x2];
    float m_360;
    float m_364;
    float m_368;
    float m_36c;
    float m_370;
    unsigned char m_374;
    unsigned char m_375;
    char pad376[0x2];
    int m_378;
    float m_37c;
    unsigned char m_380;
    char pad381[0x3];
    int m_384;
    unsigned char m_388;
    char pad389[0x3];
    int m_38c;
    int m_390;
    int m_394;
    unsigned char m_398;
    char pad399[0x3];
    int m_39c;
    int m_3a0;
    int m_3a4;
    int m_3a8;
    unsigned char m_3ac;
    unsigned char m_3ad;
    unsigned char m_3ae;
    char pad3af[0x1e9];
    unsigned char m_598;
    char pad599[0x8];
    unsigned char m_5a1;
    char pad5a2[0x2];
    int m_5a4;
    char pad5a8[0x1010];
    int m_15b8;
};

class Class_0067d930 : public Unk {
public:
    void Func_00681aa0(int a0);
};

class Class_0067db30 : public Unk {
public:
    void Func_00681c40(int a0);
};

class Class_0067fa50 : public Unk {
public:
    int Func_00682f90(int a0, int a1, int a2, int a3);
    int Func_006834b0(int a0, int a1, int a2);

    char pad0[0x8];
    int m_8;
    char padc[0x4];
    int m_10;
    char pad14[0x10];
    int m_24;
    char pad28[0x28];
    int m_50;
    int m_54;
    char pad58[0x40];
    int m_98;
};

class Class_00680f80 : public Unk {
public:
    int Func_00680f80(int a0, int a1);
};

class Class_00680f90 : public Unk {
public:
    void Func_00680f90();
};

class Class_00680fa0 : public Unk {
public:
    int Func_00680fa0();
    void Func_00680fd0(int a0);

    S20 m_0;
};

class Class_00681060 : public Unk {
public:
    int Func_00681060(int a0, int a1, int a2, int a3);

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

class Class_00681130 : public Unk {
public:
    void Func_00681130();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_006811d0 : public Unk {
public:
    bool Func_006811d0(unsigned char a0);
    bool Func_00681c70(int a0, unsigned char a1);

    char pad0[0xc];
    int m_c;
    char pad10[0x4];
    int m_14;
    int m_18;
    int m_1c;
    char pad20[0x8];
    int m_28;
    int m_2c;
};

class Class_00681200 : public Unk {
public:
    int Func_00681200(int a0, int a1, int a2, int a3);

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

class Class_006812d0 : public Unk {
public:
    void Func_006812d0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_00681370 : public Unk {
public:
    bool Func_00681370(unsigned char a0);
    bool Func_00681de0(int a0, unsigned char a1);

    char pad0[0xc];
    int m_c;
    char pad10[0x4];
    int m_14;
    int m_18;
    int m_1c;
    char pad20[0x8];
    int m_28;
    int m_2c;
};

class Class_006813a0 : public Unk {
public:
    unsigned char Func_006813a0(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00681420 : public Unk {
public:
    int Func_00681420(int a0, int a1, int a2, int a3);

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

class Class_006814f0 : public Unk {
public:
    void Func_006814f0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_00681590 : public Unk {
public:
    bool Func_00681590(unsigned char a0);
    bool Func_00681f50(int a0, unsigned char a1);

    char pad0[0xc];
    int m_c;
    char pad10[0x4];
    int m_14;
    int m_18;
    int m_1c;
    char pad20[0x8];
    int m_28;
    int m_2c;
};

class Class_006815c0 : public Unk {
public:
    int Func_006815c0(int a0, int a1, int a2, int a3);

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

class Class_00681690 : public Unk {
public:
    void Func_00681690();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_00681730 : public Unk {
public:
    bool Func_00681730(unsigned char a0);
    bool Func_006820c0(int a0, unsigned char a1);

    char pad0[0xc];
    int m_c;
    char pad10[0x4];
    int m_14;
    int m_18;
    int m_1c;
    char pad20[0x8];
    int m_28;
    int m_2c;
};

class Class_00681760 : public Unk {
public:
    int Func_00681760(int a0, int a1, int a2, int a3);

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

class Class_00681830 : public Unk {
public:
    void Func_00681830();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_006818d0 : public Unk {
public:
    int Func_006818d0(int a0);
    int Func_00682230(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_00681900 : public Unk {
public:
    bool Func_00681900(unsigned char a0);
    bool Func_00682270(int a0, unsigned char a1);

    char pad0[0xc];
    int m_c;
    char pad10[0x4];
    int m_14;
    int m_18;
    int m_1c;
    char pad20[0x8];
    int m_28;
    int m_2c;
};

class Class_00681930 : public Unk {
public:
    int Func_00681930(int a0, int a1, int a2, int a3);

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

class Class_00681a00 : public Unk {
public:
    void Func_00681a00();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_00681ad0 : public Unk {
public:
    int Func_00681ad0(int a0, int a1, int a2, int a3);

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

class Class_00681ba0 : public Unk {
public:
    void Func_00681ba0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_00682d70 : public Unk {
public:
    int Func_00682d70(int a0, int a1);

    char pad0[0xc];
    int m_c;
    char pad10[0x14];
    int m_24;
    char pad28[0x30];
    int m_58;
    int m_5c;
};

class Class_00682e40 : public Unk {
public:
    int Func_00682e40(int a0, int a1, int a2, int a3);

    char pad0[0xc];
    int m_c;
};

class Class_00682e80 : public Unk {
public:
    int Func_00682e80(int a0);

    char pad0[0xc];
    int m_c;
};

class Class_00682eb0 : public Unk {
public:
    int Func_00682eb0(int a0);

    char pad0[0xc];
    int m_c;
};

class Class_00682ee0 : public Unk {
public:
    int Func_00682ee0(int a0);

    char pad0[0xc];
    int m_c;
    char pad10[0x48];
    int m_58;
    int m_5c;
};

class Class_00682f80 : public Unk {
public:
    void Func_00682f80(int a0, int a1);
};

class Class_00683160 : public Unk {
public:
    int Func_00683160(int a0, int a1, int a2, int a3);

    char pad0[0x8];
    int m_8;
};

class Class_006831a0 : public Unk {
public:
    int Func_006831a0(int a0);

    char pad0[0x8];
    int m_8;
};

class Class_006831d0 : public Unk {
public:
    int Func_006831d0(int a0);

    char pad0[0x8];
    int m_8;
};

class Class_00683200 : public Unk {
public:
    int Func_00683200(int a0);

    char pad0[0x8];
    int m_8;
};

class Class_00683840 : public Unk {
public:
    void Func_00683840();

    char pad0[0x10];
    int m_10;
};

class Class_00683950 : public Unk {
public:
    int Func_00683950(int a0, int a1, int a2);

    char pad0[0xc];
    int m_c;
    int m_10;
    int m_14;
};

class Class_006839a0 : public Unk {
public:
    int Func_006839a0();

    char pad0[0x10];
    int m_10;
};

class Class_006839d0 : public Unk {
public:
    int Func_006839d0();

    char pad0[0xc];
    int m_c;
};

class Class_006839f0 : public Unk {
public:
    int Func_006839f0(int a0, int a1, int a2);

    char pad0[0x4];
    int m_4;
    char pad8[0x4];
    int m_c;
    int m_10;
};

class Class_00683aa0 : public Unk {
public:
    int Func_00683aa0();

    char pad0[0xc];
    int m_c;
    int m_10;
};

class Class_00683b00 : public Unk {
public:
    int Func_00683b00(int a0, int a1, int a2);

    char pad0[0x4];
    int m_4;
    int m_8;
    char padc[0xc];
    int m_18;
    char pad1c[0x4];
    int m_20;
};

class Class_00683c30 : public Unk {
public:
    int Func_00683c30();

    char pad0[0x18];
    int m_18;
    char pad1c[0x4];
    int m_20;
};

class Class_00683c90 : public Unk {
public:
    int Func_00683c90();

    char pad0[0x4];
    int m_4;
    int m_8;
    int m_c;
    char pad10[0x10];
    int m_20;
};

class Class_00683da0 : public Unk {
public:
    void Func_00683da0();

    char pad0[0x8];
    int m_8;
    char padc[0x14];
    int m_20;
};

class Class_00683de0 : public Unk {
public:
    void Func_00683de0();

    char pad0[0x4];
    int m_4;
    int m_8;
    int m_c;
};

class Class_006840e0 : public Unk {
public:
    int Func_006840e0(int a0);
    int Func_00684640(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_00684610 : public Unk {
public:
    int Func_00684610(int a0);
    int Func_00684680(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_00685430 : public Unk {
public:
    void Func_00685430(int a0, int a1);
};

class Class_00685cb0 : public Unk {
public:
    int Func_00685cb0(int a0, int a1, int a2, int a3, int a4);

    char pad0[0x24];
    int m_24;
};

class Class_00685d60 : public Unk {
public:
    void Func_00685d60(int a0, unsigned char a1);

    int m_0;
};

class Class_00686c60 : public Unk {
public:
    int Func_00686c60(int a0, int a1, int a2);
};

class Class_00686c80 : public Unk {
public:
    int Func_00686c80();

    char pad0[0x24];
    int m_24;
};

class Class_00686ca0 : public Unk {
public:
    void Func_00686ca0();

    char pad0[0x8];
    int m_8;
    int m_c;
    char pad10[0xc];
    int m_1c;
};

class Class_00686cf0 : public Unk {
public:
    void Func_00686cf0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
};

class Class_006873e0 : public Unk {
public:
    float Func_006873e0();

    float m_0;
    float m_4;
    float m_8;
};

class Class_00687930 : public Unk {
public:
    int Func_00687930(int a0, int a1, int a2);
};

class Class_00688670 : public Unk {
public:
    int Func_00688670(int a0, int a1);
};

class Class_00689820 : public Unk {
public:
    int Func_00689820(int a0);

    char pad0[0x4];
    int m_4;
};

class Class_00689ae0 : public Unk {
public:
    int Func_00689ae0(int a0);
    int Func_00689b10(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_0068a750 : public Unk {
public:
    int Func_0068a750(unsigned char a0, unsigned char a1);
    int Func_0068b000(unsigned char a0);
    void Func_0068b170(unsigned char a0);

    int m_0;
    int m_4;
    unsigned char m_8;
    char pad9[0xf];
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    char pad28[0x38];
    int m_60;
    char pad64[0x400];
    int m_464;
    int m_468;
    unsigned char m_46c;
    unsigned char m_46d;
    unsigned char m_46e;
    char pad46f[0x1];
    float m_470;
    float m_474;
    int m_478;
    int m_47c;
    int m_480;
    int m_484;
    int m_488;
    int m_48c;
    char pad490[0x4];
    int m_494;
    int m_498;
    int m_49c;
    char pad4a0[0x10];
    int m_4b0;
    int m_4b4;
};

class Class_0068aeb0 : public Unk {
public:
    int Func_0068aeb0(int a0);

    char pad0[0x478];
    int m_478;
    int m_47c;
    int m_480;
    int m_484;
    int m_488;
    char pad48c[0x8];
    int m_494;
    int m_498;
    int m_49c;
};

class Class_0068b410 : public Unk {
public:
    void Func_0068b410();

    int m_0;
    char pad4[0x478];
    int m_47c;
    char pad480[0x4];
    int m_484;
    int m_488;
    char pad48c[0x24];
    int m_4b0;
    int m_4b4;
};

class Class_0068e9d0 : public Unk {
public:
    void Func_0068e9d0();

    int m_0;
    char pad4[0x5c];
    int m_60;
};

class Class_0068eba0 : public Unk {
public:
    int Func_0068eba0(int a0, unsigned char a1, int a2, unsigned char a3);
};

class Class_0068ed60 : public Unk {
public:
    bool Func_0068ed60(int a0, int a1);
};

class Class_0068ef60 : public Unk {
public:
    int Func_0068ef60(int a0);

    char pad0[0x1c];
    int m_1c;
};

class Class_0068f3b0 : public Unk {
public:
    int Func_0068f3b0();

    char pad0[0x4a4];
    int m_4a4;
};

class Class_0068f3d0 : public Unk {
public:
    int Func_0068f3d0(int a0);

    char pad0[0x4a4];
    int m_4a4;
    char pad4a8[0x4];
    int m_4ac;
};

class Class_0068f4e0 : public Unk {
public:
    int Func_0068f4e0();

    char pad0[0x8];
    int m_8;
};

class Class_0068f500 : public Unk {
public:
    void Func_0068f500();

    char pad0[0x4];
    int m_4;
};

class Class_0068f530 : public Unk {
public:
    int Func_0068f530();

    char pad0[0x4];
    int m_4;
    int m_8;
    char padc[0x1];
    unsigned char m_d;
};

class Class_0068f560 : public Unk {
public:
    void Func_0068f560();

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_0068f5c0 : public Unk {
public:
    int Func_0068f5c0(int a0);

    char pad0[0x4];
    int m_4;
};

class Class_0068f600 : public Unk {
public:
    int Func_0068f600();

    char pad0[0x4];
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    unsigned char m_14;
    char pad15[0x3];
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
};

class Class_0068f670 : public Unk {
public:
    void Func_0068f670();

    char pad0[0x1c];
    int m_1c;
    int m_20;
    int m_24;
};

class Class_0068f6d0 : public Unk {
public:
    void Func_0068f6d0();
    void Func_0068f8c0(int a0);
    void Func_0068f900(unsigned char a0);
    bool Func_0068f9c0(int a0);
    int Func_0068faf0();
    int Func_0068fb40();

    int m_0;
    int m_4;
    char pad8[0x4];
    int m_c;
    int m_10;
    int m_14;
};

class Class_0068f700 : public Unk {
public:
    int Func_0068f700();
    void Func_0068fbf0();

    S28 m_0;
};

class Class_0068f750 : public Unk {
public:
    int Func_0068f750();
};

class Class_0068f780 : public Unk {
public:
    void Func_0068f780();

    S28 m_0;
};

class Class_0068f7d0 : public Unk {
public:
    bool Func_0068f7d0(int a0);

    char pad0[0x4];
    int m_4;
    int m_8;
    int m_c;
    int m_10;
};

class Class_0068fb90 : public Unk {
public:
    void Func_0068fb90();

    char pad0[0x4];
    int m_4;
    char pad8[0x4];
    int m_c;
};

class Class_0068fc50 : public Unk {
public:
    void Func_0068fc50();

    char pad0[0x4];
    int m_4;
    char pad8[0x4];
    int m_c;
};

class Class_0068fc90 : public Unk {
public:
    void Func_0068fc90();

    char pad0[0x4];
    int m_4;
    char pad8[0x4];
    int m_c;
};

class Class_0068fcd0 : public Unk {
public:
    int Func_0068fcd0();

    S36 m_0;
};

class Class_0068fd30 : public Unk {
public:
    void Func_0068fd30();
};

class Class_0068fd40 : public Unk {
public:
    void Func_0068fd40(int a0, int a1, unsigned char a2);

    char pad0[0x4];
    int m_4;
    char pad8[0xc];
    float m_14;
};

class Class_0068fde0 : public Unk {
public:
    void Func_0068fde0(int a0);
};

class Class_0068fdf0 : public Unk {
public:
    int Func_0068fdf0(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_0068fe20 : public Unk {
public:
    int Func_0068fe20();

    char pad0[0x1c];
    int m_1c;
};

class Class_0068fe40 : public Unk {
public:
    int Func_0068fe40();

    char pad0[0x4];
    int m_4;
    char pad8[0x14];
    int m_1c;
};

class Class_0068fe60 : public Unk {
public:
    int Func_0068fe60();

    char pad0[0x4];
    float m_4;
    int m_8;
    int m_c;
    int m_10;
};

class Class_0068fea0 : public Unk {
public:
    void Func_0068fea0();
    void Func_0068fef0();
    void Func_0068ff40();

    char pad0[0x4];
    float m_4;
    int m_8;
    int m_c;
};

class EISACTSoundManager : public Unk {
public:
    unsigned char Func_0068a9c0();
    int Func_0068a9e0();
    unsigned char Func_0068a9f0();
    float Func_0068aa10(int a0);
    float Func_0068aa30(int a0);
    float Func_0068aa50(int a0);
    int Func_0068aaa0(int a0);
    void Func_0068aac0();
    void Func_0068aad0();
    void Func_0068aae0();
    void Func_0068aaf0(int a0);
    int Func_0068ab00();
    bool Func_0068ab10(int a0);
    int Func_0068ab20(int a0);
    void Func_0068bba0(int a0);
    void Func_0068c560(int a0);
    void Func_0068c610(int a0, int a1, unsigned char a2);
    void Func_0068cdd0(int a0);
    int Func_0068ce10(int a0);
    int Func_0068ce30(int a0, int a1, unsigned char a2);
    void Func_0068d0b0(int a0, int a1, int a2);
    bool Func_0068d140(int a0);
    void Func_0068d1a0(int a0);
    int Func_0068d1e0(int a0);
    int Func_0068d230(int a0);
    bool Func_0068d280(int a0, int a1);
    void Func_0068d2e0(float a0);
    void Func_0068d4e0();
    void Func_0068d570(int a0);
    int Func_0068d5d0(int a0);
    void Func_0068d5f0(int a0, float a1);
    int Func_0068d680();
    void Func_0068d6a0(int a0);
    int Func_0068d750();
    void Func_0068d770();
    void Func_0068d7b0(int a0);
    void Func_0068d810();
    void Func_0068d850(int a0);
    void Func_0068d8b0();
    void Func_0068d960();
    void Func_0068da30();
    void Func_0068dac0();
    void Func_0068dc60(int a0, float a1);
    void Func_0068dd40(float a0, float a1);
    void Func_0068ddc0(float a0, float a1);
    void Func_0068df40(float a0, float a1);
    void Func_0068dfa0(float a0, int a1);
    void Func_0068e020(unsigned char a0);
    void Func_0068e190(int a0, float a1, int a2);
    float Func_0068e270(int a0);
    void Func_0068e280(int a0, float a1, int a2, int a3);
    int Func_0068e2e0(int a0, int a1, int a2);
    void Func_0068e3e0(int a0, int a1);
    bool Func_0068e460(int a0, int a1);
    void Func_0068e510(float a0);
    int Func_0068e550(int a0);
    int Func_0068e570(int a0, int a1);
    bool Func_0068e650(int a0, int a1);
    void Func_0068e6f0(int a0, int a1);
    void Func_0068e740(int a0, unsigned char a1);
    void Func_0068e7d0(int a0);
    void Func_0068e890(int a0, int a1);
    int Func_0068ea50();
    void Func_0068ec60(int a0);
    int Func_0068ecc0(int a0);
    float Func_0068ece0(float a0);
    bool Func_0068edb0(int a0);
    void Func_0068ee10(int a0, unsigned char a1);
    void Func_0068ee50(int a0, int a1);
    void Func_0068eed0(int a0, unsigned char a1);
    int Func_0068f410(int a0);

    int m_0;
    char pad4[0x4];
    unsigned char m_8;
    unsigned char m_9;
    char pada[0xe];
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    float m_28;
    float m_2c;
    float m_30;
    unsigned char m_34;
    char pad35[0x2b];
    int m_60;
    char pad64[0x400];
    int m_464;
    char pad468[0x8];
    float m_470;
    float m_474;
};

class ESoundManager : public Unk {
public:
    unsigned char Func_0068ad90();
    unsigned char Func_0068adb0();
    float Func_0068add0(int a0);
    float Func_0068adf0(int a0);
    float Func_0068ae10(int a0);
    int Func_0068ae60(int a0);
    int Func_0068ae80(int a0);

    int m_0;
    char pad4[0x4];
    unsigned char m_8;
    unsigned char m_9;
    char pada[0x2a];
    unsigned char m_34;
};

int Class_0067a9e0::Func_006800e0()
{
    int v21;
    int v11;
    int v5;

    m_330 = 0;
    v5 = 0;
    for (; v5 < 4; v5 = v5 + 1) {
        *(unsigned char *)((int)this + v5 * 68 + 0x3b0) = 0;
    }
    m_1c = -1;
    m_20 = -1;
    m_598 = 0;
    v11 = m_5a4;
    Func_006ed06e(*(int *)(v11 + 4), 0, *(int *)(v11 + 12) << 2);  // msvcr90.dll!memset
    v21 = m_15b8;
    return Func_006ed06e(*(int *)(v21 + 4), 0, *(int *)(v21 + 12) << 2);  // msvcr90.dll!memset
}

void Class_0067a9e0::Func_006802d0(int a0, unsigned char a1)
{
    ((Unk *)a0)->Func_0067fb80();
    if (!a1 || *(int *)(a0 + 84) != m_384) {
        Func_00680b70(*(int *)(a0 + 84));
    }
    if (!a1 || *(unsigned char *)(a0 + 88) != m_388) {
        Func_00680c10(*(unsigned char *)(a0 + 88));
    }
    if (!a1 || *(int *)(a0 + 92) != m_38c) {
        Func_00680c50(*(int *)(a0 + 92));
    }
    if (!a1 || *(int *)(a0 + 96) != m_390) {
        Func_00680ca0(*(int *)(a0 + 96));
    }
    if (!a1 || *(int *)(a0 + 100) != m_394) {
        Func_00680cf0(*(int *)(a0 + 100));
    }
    m_334 = *(int *)(a0 + 4);
}

void Class_0067a9e0::Func_006803d0(int a0, unsigned char a1)
{
    ((Unk *)a0)->Func_0067fe10();
    if (!a1 || *(unsigned char *)(a0 + 104) != m_398) {
        Func_00680d40(*(unsigned char *)(a0 + 104));
    }
    if (!a1 || *(int *)(a0 + 108) != m_39c) {
        Func_00680d80(*(int *)(a0 + 108));
    }
    if (!a1 || *(int *)(a0 + 112) != m_3a0) {
        Func_00680dd0(*(int *)(a0 + 112));
    }
    if (!a1 || *(int *)(a0 + 116) != m_3a4) {
        Func_00680e20(*(int *)(a0 + 116));
    }
    if (!a1 || *(int *)(a0 + 120) != m_3a8) {
        Func_00680e70(*(int *)(a0 + 120));
    }
    if (!a1 || *(unsigned char *)(a0 + 124) != m_3ac) {
        Func_00680ec0(*(unsigned char *)(a0 + 124));
    }
    if (!a1 || *(unsigned char *)(a0 + 125) != m_3ad) {
        Func_00680f00(*(unsigned char *)(a0 + 125));
    }
    if (!a1 || *(unsigned char *)(a0 + 126) != m_3ae) {
        Func_00680f40(*(unsigned char *)(a0 + 126));
    }
    m_338 = *(int *)(a0 + 8);
    m_33c = *(unsigned char *)(a0 + 12);
}

void Class_0067a9e0::Func_00680560(int a0)
{
    int v5;

    switch (a0) {
    case 1:
        v5 = 1;
        break;
    case 2:
        v5 = 2;
    }
    ((W57_iii *)*(int *)(m_24 + 4))->Call(9, v5);
    m_340 = a0;
}

void Class_0067a9e0::Func_006805d0(int a0)
{
    int v5;

    switch (a0) {
    case 1:
        v5 = 3;
        break;
    case 2:
        v5 = 2;
    }
    ((W57_iii *)*(int *)(m_24 + 4))->Call(8, v5);
    m_344 = a0;
}

void Class_0067a9e0::Func_00680640(int a0)
{
    int v5;

    switch (a0) {
    case 1:
        v5 = 1;
        break;
    case 2:
        v5 = 2;
        break;
    case 3:
        v5 = 3;
    }
    ((W57_iii *)*(int *)(m_24 + 4))->Call(22, v5);
    m_348 = a0;
}

void Class_0067a9e0::Func_006806c0(unsigned char a0)
{
    ((W57_iii *)*(int *)(m_24 + 4))->Call(7, a0);
    m_34c = a0;
}

void Class_0067a9e0::Func_00680700(unsigned char a0)
{
    ((W57_iii *)*(int *)(m_24 + 4))->Call(14, a0);
    m_34d = a0;
}

void Class_0067a9e0::Func_00680740(int a0)
{
    ((W57_iii *)*(int *)(m_24 + 4))->Call(23, Func_00688f40(a0));
    m_350 = a0;
}

void Class_0067a9e0::Func_00680790(unsigned char a0)
{
    float v5;

    v5 = (float)a0 * -5e-06f;
    ((W57_iii *)*(int *)(m_24 + 4))->Call(195, *(int *)&v5);
    m_354 = a0;
}

void Class_0067a9e0::Func_006807f0(unsigned char a0)
{
    ((W57_iii *)*(int *)(m_24 + 4))->Call(15, a0);
    m_355 = a0;
}

void Class_0067a9e0::Func_00680830(int a0)
{
    ((W57_iii *)*(int *)(m_24 + 4))->Call(25, Func_00688f40(a0));
    m_358 = a0;
}

void Class_0067a9e0::Func_00680880(unsigned char a0)
{
    ((W57_iii *)*(int *)(m_24 + 4))->Call(24, a0);
    m_35c = a0;
}

void Class_0067a9e0::Func_006808c0(unsigned char a0)
{
    ((W57_iii *)*(int *)(m_24 + 4))->Call(156, a0);
    ((W57_iii *)*(int *)(m_24 + 4))->Call(157, a0);
    m_35d = a0;
}

void Class_0067a9e0::Func_00680930(float a0, float a1, float a2, float a3, float a4)
{
    ((W57_iii *)*(int *)(m_24 + 4))->Call(154, *(int *)&a0);
    ((W57_iii *)*(int *)(m_24 + 4))->Call(155, *(int *)&a1);
    ((W57_iii *)*(int *)(m_24 + 4))->Call(158, *(int *)&a2);
    ((W57_iii *)*(int *)(m_24 + 4))->Call(159, *(int *)&a3);
    ((W57_iii *)*(int *)(m_24 + 4))->Call(160, *(int *)&a4);
    m_360 = a0;
    m_364 = a1;
    m_368 = a2;
    m_36c = a3;
    m_370 = a4;
}

void Class_0067a9e0::Func_00680a40(unsigned char a0)
{
    ((W57_iii *)*(int *)(m_24 + 4))->Call(29, a0);
    m_374 = a0;
}

void Class_0067a9e0::Func_00680a80(unsigned char a0)
{
    if (m_324) {
        ((W57_iii *)*(int *)(m_24 + 4))->Call(28, a0);
        m_375 = a0;
    }
}

void Class_0067a9e0::Func_00680ad0(int a0)
{
    if (m_324) {
        ((W57_iii *)*(int *)(m_24 + 4))->Call(34, a0);
        m_378 = a0;
    }
}

void Class_0067a9e0::Func_00680b20(float a0)
{
    m_37c = a0;
}

void Class_0067a9e0::Func_00680b40(unsigned char a0)
{
    m_380 = a0;
    m_598 = 0;
}

void Class_0067a9e0::Func_00680b70(int a0)
{
    int v5;

    switch (a0) {
    case 1:
        v5 = 0;
        break;
    case 2:
        v5 = 7;
        break;
    case 3:
        v5 = 8;
        break;
    case 4:
        v5 = 15;
    }
    ((W57_iii *)*(int *)(m_24 + 4))->Call(168, v5);
    m_384 = a0;
}

void Class_0067a9e0::Func_00680c10(unsigned char a0)
{
    ((W57_iii *)*(int *)(m_24 + 4))->Call(27, a0);
    m_388 = a0;
}

void Class_0067a9e0::Func_00680c50(int a0)
{
    ((W57_iii *)*(int *)(m_24 + 4))->Call(171, Func_00688e80(a0));
    m_38c = a0;
}

void Class_0067a9e0::Func_00680ca0(int a0)
{
    ((W57_iii *)*(int *)(m_24 + 4))->Call(19, Func_00688eb0(a0));
    m_390 = a0;
}

void Class_0067a9e0::Func_00680cf0(int a0)
{
    ((W57_iii *)*(int *)(m_24 + 4))->Call(20, Func_00688eb0(a0));
    m_394 = a0;
}

void Class_0067a9e0::Func_00680d40(unsigned char a0)
{
    ((W57_iii *)*(int *)(m_24 + 4))->Call(52, a0);
    m_398 = a0;
}

void Class_0067a9e0::Func_00680d80(int a0)
{
    ((W57_iii *)*(int *)(m_24 + 4))->Call(56, Func_00688f40(a0));
    m_39c = a0;
}

void Class_0067a9e0::Func_00680dd0(int a0)
{
    ((W57_iii *)*(int *)(m_24 + 4))->Call(55, Func_00688fd0(a0));
    m_3a0 = a0;
}

void Class_0067a9e0::Func_00680e20(int a0)
{
    ((W57_iii *)*(int *)(m_24 + 4))->Call(53, Func_00688fd0(a0));
    m_3a4 = a0;
}

void Class_0067a9e0::Func_00680e70(int a0)
{
    ((W57_iii *)*(int *)(m_24 + 4))->Call(54, Func_00688fd0(a0));
    m_3a8 = a0;
}

void Class_0067a9e0::Func_00680ec0(unsigned char a0)
{
    ((W57_iii *)*(int *)(m_24 + 4))->Call(57, a0);
    m_3ac = a0;
}

void Class_0067a9e0::Func_00680f00(unsigned char a0)
{
    ((W57_iii *)*(int *)(m_24 + 4))->Call(58, a0);
    m_3ad = a0;
}

void Class_0067a9e0::Func_00680f40(unsigned char a0)
{
    ((W57_iii *)*(int *)(m_24 + 4))->Call(59, a0);
    m_3ae = a0;
}

int Class_00680f80::Func_00680f80(int a0, int a1)
{
    return (int)this;
}

void Class_00680f90::Func_00680f90()
{
}

int Class_00680fa0::Func_00680fa0()
{
    memset(&m_0, 0, 20);
    Func_00680fd0(1);
    return (int)this;
}

void Class_00680fa0::Func_00680fd0(int a0)
{
    switch (a0) {
    case 0:
        (*(int *)&m_0) = 0x280;
        F(int, 0x4) = 0x1e0;
        F(int, 0x8) = 75;
        return;
    case 1:
        (*(int *)&m_0) = 0x320;
        F(int, 0x4) = 0x258;
        F(int, 0x8) = 75;
        return;
    case 2:
        (*(int *)&m_0) = 0x320;
        F(int, 0x4) = 0x258;
        F(int, 0x8) = 75;
    }
}

int Class_00681060::Func_00681060(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 44, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 44 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_00681130::Func_00681130()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 44 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 44) {
            if (Bool((int)(*(int *)v11 != 0)) && (K(0) & 1)) {
                _aligned_free((void *)v11);
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

bool Class_006811d0::Func_006811d0(unsigned char a0)
{
    return Func_00681c70(m_1c, a0);
}

int Class_00681200::Func_00681200(int a0, int a1, int a2, int a3)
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

void Class_006812d0::Func_006812d0()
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

bool Class_00681370::Func_00681370(unsigned char a0)
{
    return Func_00681de0(m_1c, a0);
}

unsigned char Class_006813a0::Func_006813a0(int a0)
{
    return m_0 == *(float *)a0 && m_4 == *(float *)(a0 + 4) && m_8 == *(float *)(a0 + 8) && m_c == *(float *)(a0 + 12) ? 0 : 1;
}

int Class_00681420::Func_00681420(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 24, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 24 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_006814f0::Func_006814f0()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 24 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 24) {
            if (Bool((int)(*(int *)v11 != 0)) && (K(0) & 1)) {
                _aligned_free((void *)v11);
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

bool Class_00681590::Func_00681590(unsigned char a0)
{
    return Func_00681f50(m_1c, a0);
}

int Class_006815c0::Func_006815c0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 20, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 20 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_00681690::Func_00681690()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 20 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 20) {
            if (Bool((int)(*(int *)v11 != 0)) && (K(0) & 1)) {
                _aligned_free((void *)v11);
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

bool Class_00681730::Func_00681730(unsigned char a0)
{
    return Func_006820c0(m_1c, a0);
}

int Class_00681760::Func_00681760(int a0, int a1, int a2, int a3)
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

void Class_00681830::Func_00681830()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 36 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 36) {
            if (Bool((int)(*(int *)v11 != 0)) && (K(0) & 1)) {
                _aligned_free((void *)v11);
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_006818d0::Func_006818d0(int a0)
{
    int v5;

    v5 = Func_00682230(a0);
    return v5;
}

bool Class_00681900::Func_00681900(unsigned char a0)
{
    return Func_00682270(m_1c, a0);
}

int Class_00681930::Func_00681930(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 24, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 24 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_00681a00::Func_00681a00()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 24 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 24) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((D_0067d170 *)v11)->~D_0067d170();
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

void Class_0067d930::Func_00681aa0(int a0)
{
    int v5;

    v5 = Func_0067dba0(a0);
    if (v5 != 0) {
        Func_006823e0(v5);
    }
}

int Class_00681ad0::Func_00681ad0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 76, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 76 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_00681ba0::Func_00681ba0()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 76 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 76) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((D_0067d210 *)v11)->~D_0067d210();
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

void Class_0067db30::Func_00681c40(int a0)
{
    int v5;

    v5 = Func_0067dbe0(a0);
    if (v5 != 0) {
        Func_00682490(v5);
    }
}

bool Class_006811d0::Func_00681c70(int a0, unsigned char a1)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_c == a0 || (!a1 && !(m_2c & 1))) {
        return true;
    }
    m_14 = -1;
    v5 = 0;
    v21 = v5 * 44 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v21 = v21 + 44) {
        if (Bool((int)(*(int *)v21 != 0))) {
            m_14 = v5;
        }
    }
    if (a0 <= 0) {
        if (m_14 == -1) {
            a0 = 1;
        } else {
            a0 = m_14 + 1;
        }
    }
    if (m_14 >= a0) {
        return false;
    }
    v45 = m_28;
    v28 = (int)_aligned_malloc(a0 * 44, 16);
    v11 = v28;
    if (v11 != 0) {
        Func_006ed156(v11, m_18, (m_14 + 1) * 44);  // msvcr90.dll!memcpy
        v39 = m_18;
        _aligned_free((void *)v39);
        m_18 = v11;
        v26 = m_14 + 1;
        for (; v26 < a0; v26 = v26 + 1) {
            *(int *)(v26 * 44 + m_18) = 0;
        }
        m_c = a0;
    }
    return true;
}

bool Class_00681370::Func_00681de0(int a0, unsigned char a1)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_c == a0 || (!a1 && !(m_2c & 1))) {
        return true;
    }
    m_14 = -1;
    v5 = 0;
    v21 = v5 * 12 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v21 = v21 + 12) {
        if (Bool((int)(*(int *)v21 != 0))) {
            m_14 = v5;
        }
    }
    if (a0 <= 0) {
        if (m_14 == -1) {
            a0 = 1;
        } else {
            a0 = m_14 + 1;
        }
    }
    if (m_14 >= a0) {
        return false;
    }
    v45 = m_28;
    v28 = (int)_aligned_malloc(a0 * 12, 16);
    v11 = v28;
    if (v11 != 0) {
        Func_006ed156(v11, m_18, (m_14 + 1) * 12);  // msvcr90.dll!memcpy
        v39 = m_18;
        _aligned_free((void *)v39);
        m_18 = v11;
        v26 = m_14 + 1;
        for (; v26 < a0; v26 = v26 + 1) {
            *(int *)(v26 * 12 + m_18) = 0;
        }
        m_c = a0;
    }
    return true;
}

bool Class_00681590::Func_00681f50(int a0, unsigned char a1)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_c == a0 || (!a1 && !(m_2c & 1))) {
        return true;
    }
    m_14 = -1;
    v5 = 0;
    v21 = v5 * 24 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v21 = v21 + 24) {
        if (Bool((int)(*(int *)v21 != 0))) {
            m_14 = v5;
        }
    }
    if (a0 <= 0) {
        if (m_14 == -1) {
            a0 = 1;
        } else {
            a0 = m_14 + 1;
        }
    }
    if (m_14 >= a0) {
        return false;
    }
    v45 = m_28;
    v28 = (int)_aligned_malloc(a0 * 24, 16);
    v11 = v28;
    if (v11 != 0) {
        Func_006ed156(v11, m_18, (m_14 + 1) * 24);  // msvcr90.dll!memcpy
        v39 = m_18;
        _aligned_free((void *)v39);
        m_18 = v11;
        v26 = m_14 + 1;
        for (; v26 < a0; v26 = v26 + 1) {
            *(int *)(v26 * 24 + m_18) = 0;
        }
        m_c = a0;
    }
    return true;
}

bool Class_00681730::Func_006820c0(int a0, unsigned char a1)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_c == a0 || (!a1 && !(m_2c & 1))) {
        return true;
    }
    m_14 = -1;
    v5 = 0;
    v21 = v5 * 20 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v21 = v21 + 20) {
        if (Bool((int)(*(int *)v21 != 0))) {
            m_14 = v5;
        }
    }
    if (a0 <= 0) {
        if (m_14 == -1) {
            a0 = 1;
        } else {
            a0 = m_14 + 1;
        }
    }
    if (m_14 >= a0) {
        return false;
    }
    v45 = m_28;
    v28 = (int)_aligned_malloc(a0 * 20, 16);
    v11 = v28;
    if (v11 != 0) {
        Func_006ed156(v11, m_18, (m_14 + 1) * 20);  // msvcr90.dll!memcpy
        v39 = m_18;
        _aligned_free((void *)v39);
        m_18 = v11;
        v26 = m_14 + 1;
        for (; v26 < a0; v26 = v26 + 1) {
            *(int *)(v26 * 20 + m_18) = 0;
        }
        m_c = a0;
    }
    return true;
}

int Class_006818d0::Func_00682230(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 36 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

bool Class_00681900::Func_00682270(int a0, unsigned char a1)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_c == a0 || (!a1 && !(m_2c & 1))) {
        return true;
    }
    m_14 = -1;
    v5 = 0;
    v21 = v5 * 36 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v21 = v21 + 36) {
        if (Bool((int)(*(int *)v21 != 0))) {
            m_14 = v5;
        }
    }
    if (a0 <= 0) {
        if (m_14 == -1) {
            a0 = 1;
        } else {
            a0 = m_14 + 1;
        }
    }
    if (m_14 >= a0) {
        return false;
    }
    v45 = m_28;
    v28 = (int)_aligned_malloc(a0 * 36, 16);
    v11 = v28;
    if (v11 != 0) {
        Func_006ed156(v11, m_18, (m_14 + 1) * 36);  // msvcr90.dll!memcpy
        v39 = m_18;
        _aligned_free((void *)v39);
        m_18 = v11;
        v26 = m_14 + 1;
        for (; v26 < a0; v26 = v26 + 1) {
            *(int *)(v26 * 36 + m_18) = 0;
        }
        m_c = a0;
    }
    return true;
}

int Func_00682970(int a0, float a1, float a2, float a3)
{
    float v39;
    float v28;
    float v26;
    float v21;
    int v11;
    float v5;

    if (a1 > K(1.0f)) {
        a1 = 1.0f;
        goto L_6829aa;
    }
    if (a1 < K(0.0f)) {
        a1 = 0.0f;
        goto L_6829aa;
    }
    a1 = a1;
    L_6829aa:;
    if (a2 > K(1.0f)) {
        a2 = 1.0f;
        goto L_6829de;
    }
    if (a2 < K(0.0f)) {
        a2 = 0.0f;
        goto L_6829de;
    }
    a2 = a2;
    L_6829de:;
    if (a3 > K(1.0f)) {
        a3 = 1.0f;
        goto L_682a12;
    }
    if (a3 < K(0.0f)) {
        a3 = 0.0f;
        goto L_682a12;
    }
    a3 = a3;
    L_682a12:;
    if (a2 == 0.0f) {
        *(float *)a0 = a3;
        *(float *)(a0 + 4) = a3;
        *(float *)(a0 + 8) = a3;
        *(float *)(a0 + 12) = 1.0f;
        return a0;
    }
    v26 = a1 * 6.0f;
    if (v26 >= 6.0f) {
        v26 = v26 - 6.0f;
    }
    v11 = (int)v26;
    v21 = v26 - (float)v11;
    v5 = (1.0f - a2) * a3;
    v28 = (1.0f - a2 * v21) * a3;
    v39 = (1.0f - (1.0f - v21) * a2) * a3;
    switch (v11) {
    case 0:
        *(float *)a0 = a3;
        *(float *)(a0 + 4) = v39;
        *(float *)(a0 + 8) = v5;
        *(float *)(a0 + 12) = 1.0f;
        return a0;
    case 1:
        *(float *)a0 = v28;
        *(float *)(a0 + 4) = a3;
        *(float *)(a0 + 8) = v5;
        *(float *)(a0 + 12) = 1.0f;
        return a0;
    case 2:
        *(float *)a0 = v5;
        *(float *)(a0 + 4) = a3;
        *(float *)(a0 + 8) = v39;
        *(float *)(a0 + 12) = 1.0f;
        return a0;
    case 3:
        *(float *)a0 = v5;
        *(float *)(a0 + 4) = v28;
        *(float *)(a0 + 8) = a3;
        *(float *)(a0 + 12) = 1.0f;
        return a0;
    case 4:
        *(float *)a0 = v39;
        *(float *)(a0 + 4) = v5;
        *(float *)(a0 + 8) = a3;
        *(float *)(a0 + 12) = 1.0f;
        return a0;
    case 5:
        *(float *)a0 = a3;
        *(float *)(a0 + 4) = v5;
        *(float *)(a0 + 8) = v28;
        *(float *)(a0 + 12) = 1.0f;
        return a0;
    }
    *(S16 *)a0 = g_7952c4_v4;
    return a0;
}

int Class_00682d70::Func_00682d70(int a0, int a1)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = a0 << 1;
    v5 = 8;
    v21 = 1;
    v26 = 0;
    v39 = ((W27_iiiiiii *)*(int *)(m_24 + 4))->Call(v11, v5, 101, v21, (int)&v26, 0);
    if (v39 < 0) {
        Func_00688e70(v39);
        return 0;
    }
    m_5c = m_5c + a0;
    m_58 = m_58 + v11;
    v45 = ((Unk *)m_c)->Func_00683e60();
    v28 = ((Unk *)m_c)->Func_006840e0(v45);
    *(int *)(v28 + 4) = a0;
    *(int *)(v28 + 16) = v26;
    return *(int *)v28;
}

int Class_00682e40::Func_00682e40(int a0, int a1, int a2, int a3)
{
    int v5;

    v5 = ((Unk *)m_c)->Func_006840e0(a0);
    return ((Unk *)v5)->Func_006839f0(a1, a2, a3);
}

int Class_00682e80::Func_00682e80(int a0)
{
    int v5;

    v5 = ((Unk *)m_c)->Func_006840e0(a0);
    return ((Unk *)v5)->Func_00683aa0();
}

int Class_00682eb0::Func_00682eb0(int a0)
{
    int v5;

    v5 = ((Unk *)m_c)->Func_006840e0(a0);
    return *(int *)(v5 + 4);
}

int Class_00682ee0::Func_00682ee0(int a0)
{
    int v21;
    int v11;
    int v5;

    EnterCriticalSection((int)&g_791490_c);
    v11 = ((Unk *)m_c)->Func_006840e0(a0);
    m_5c = m_5c - *(int *)(v11 + 4);
    m_58 = m_58 - (*(int *)(v11 + 4) << 1);
    v5 = *(int *)(v11 + 16);
    if (v5 != 0) {
        ((W2_i *)v5)->Call();
        v5 = 0;
    }
    ((Unk *)m_c)->Func_00684040(v11);
    return LeaveCriticalSection((int)&g_791490_c);
}

void Class_00682f80::Func_00682f80(int a0, int a1)
{
}

int Class_0067fa50::Func_00682f90(int a0, int a1, int a2, int a3)
{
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

    EnterCriticalSection((int)&g_791490_c);
    v11 = 0;
    a2 = a2 & -2;
    if ((a2 & 1)) {
        v28 = 0;
        v39 = Elem<24, 36>(m_10, v28);
        for (; v28 <= *(int *)(m_10 + 20); v28 = v28 + 1, v39 = v39 + 36) {
            if (!Bool((int)(*(int *)v39 != 0)) || *(int *)(v39 + 8) != a2 || *(int *)(v39 + 4) != a0 || (unsigned int)(*(int *)(v39 + 16) + a1) > *(int *)(v39 + 12)) {
                continue;
            }
            v11 = v39;
            break;
        }
    }
    if ((a2 & 1)) {
        v45 = (unsigned int)a1 > 0x2000 ? a1 : 0x2000;
    } else {
        v45 = a1;
    }
    v59 = Func_006834b0(a0, v45, a2);
    if (v59 == 0) {
        v70 = 0;
        LeaveCriticalSection((int)&g_791490_c);
        return v70;
    }
    v11 = ((Unk *)m_10)->Func_006818d0(v59);
    v26 = ((Unk *)m_8)->Func_00684390();
    v21 = ((Unk *)m_8)->Func_00684610(v26);
    *(int *)(v21 + 4) = a0;
    *(int *)(v21 + 8) = a2;
    *(int *)(v21 + 12) = a1;
    if (v11 != 0) {
        *(int *)(v21 + 16) = *(int *)v11;
        *(int *)(v21 + 20) = *(int *)(v11 + 16);
        *(int *)(v11 + 20) = *(int *)(v11 + 20) + 1;
        *(int *)(v11 + 16) = *(int *)(v11 + 16) + a1;
        m_54 = m_54 + a1;
    }
    v83 = *(int *)v21;
    LeaveCriticalSection((int)&g_791490_c);
    return v83;
}

int Class_00683160::Func_00683160(int a0, int a1, int a2, int a3)
{
    int v5;

    v5 = ((Unk *)m_8)->Func_00684610(a0);
    return ((Unk *)v5)->Func_00683950(a1, a2, a3);
}

int Class_006831a0::Func_006831a0(int a0)
{
    int v5;

    v5 = ((Unk *)m_8)->Func_00684610(a0);
    return ((Unk *)v5)->Func_006839a0();
}

int Class_006831d0::Func_006831d0(int a0)
{
    int v5;

    v5 = ((Unk *)m_8)->Func_00684610(a0);
    return *(int *)(v5 + 12);
}

int Class_00683200::Func_00683200(int a0)
{
    int v5;

    v5 = ((Unk *)m_8)->Func_00684610(a0);
    return *(int *)(v5 + 8);
}

void Class_0067a9e0::Func_00683290(int a0, int a1, int a2, int a3, int a4)
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        v11 = ((Unk *)m_8)->Func_00684610(((int *)a2)[v5]);
        g_79158c_a[v5] = ((Unk *)m_10)->Func_006818d0(*(int *)(v11 + 16));
        g_79156c_a[v5] = *(int *)(v11 + 20) + a4;
    }
    Func_00683680(a0, a1, (int)&g_79158c_a, a3, (int)&g_79156c_a, 0, 0, 0);
}

void Class_0067a9e0::Func_00683330(int a0, int a1, int a2, int a3, int a4, int a5)
{
    int v21;
    int v11;
    int v5;

    v11 = 0;
    for (; v11 < a1; v11 = v11 + 1) {
        v21 = ((Unk *)m_8)->Func_00684610(((int *)a2)[v11]);
        g_7915cc_a[v11] = ((Unk *)m_10)->Func_006818d0(*(int *)(v21 + 16));
        g_7915ac_a[v11] = *(int *)(v21 + 20);
    }
    v5 = ((Unk *)m_c)->Func_006840e0(a3);
    Func_00683680(a0, a1, (int)&g_7915cc_a, 0, (int)&g_7915ac_a, v5, a4, a5);
}

int Class_0067a9e0::Func_006833e0(int a0)
{
    int v21;
    int v11;
    int v5;

    EnterCriticalSection((int)&g_791490_c);
    v11 = ((Unk *)m_8)->Func_00684610(a0);
    Func_0067adb0(0, 0, 0);
    if (*(int *)(v11 + 16) != 0) {
        v21 = ((Unk *)m_10)->Func_006818d0(*(int *)(v11 + 16));
        *(int *)(v21 + 20) = *(int *)(v21 + 20) - 1;
        if (*(int *)(v21 + 20) != 0) {
            *(unsigned char *)(v21 + 28) = 1;
        } else {
            if ((*(int *)(v21 + 8) & 1)) {
                *(int *)(v21 + 16) = 0;
                *(unsigned char *)(v21 + 28) = 0;
            } else {
                ((Unk *)v21)->Func_00683c90();
            }
        }
        m_54 = m_54 - *(int *)(v11 + 12);
    }
    ((Unk *)*(int *)(g_7914a8 + 8))->Func_00684570(v11);
    return LeaveCriticalSection((int)&g_791490_c);
}

int Class_0067fa50::Func_006834b0(int a0, int a1, int a2)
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

    EnterCriticalSection((int)&g_791490_c);
    v94 = g_71c970_a[a0];
    v26 = a1 * v94;
    v91 = (K(0x1000) - 1 & v26) ? ((unsigned int)v26 >> 12 << 12) + 0x1000 : v26;
    v5 = g_71ca20_a[a0];
    v70 = 1;
    v83 = 0;
    if ((a2 & 4)) {
        v83 = v83 | 64;
    }
    if ((a2 & 2)) {
        v70 = 0;
        v83 = v83 | 0x208;
    }
    v21 = 0;
    v59 = ((W26_iiiiiii *)*(int *)(m_24 + 4))->Call(v26, v83, v5, v70, (int)&v21, 0);
    if (v59 < 0) {
        Func_00688e70(v59);
        v92 = 0;
        LeaveCriticalSection((int)&g_791490_c);
        return v92;
    }
    v28 = 0;
    if ((a2 & 0xff0000)) {
        v28 = (unsigned int)(a2 & 0xff0000) >> 16;
    }
    ((int *)((int)this + 40))[v28] = ((int *)((int)this + 40))[v28] + v26;
    m_50 = m_50 + a1;
    m_98 = v91 - v26 + m_98;
    v11 = ((Unk *)m_10)->Func_00684110();
    v39 = ((Unk *)m_10)->Func_006818d0(v11);
    *(int *)(v39 + 4) = a0;
    *(int *)(v39 + 8) = a2;
    *(int *)(v39 + 12) = a1;
    *(int *)(v39 + 32) = v21;
    v93 = *(int *)v39;
    LeaveCriticalSection((int)&g_791490_c);
    return v93;
}

void Class_0067a9e0::Func_00683680(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
    int v26;
    int v21;
    int v11;
    int v5;

    Func_00680190();
    v11 = Func_00689420(a0);
    v26 = Func_006838c0(a0, a5 != 0 ? a6 : a3);
    Func_0067adb0(a2, a4, a1);
    if (m_1c == 0) {
        return;
    }
    v5 = ((Unk *)m_14)->Func_0067d930(m_1c);
    v21 = ((W87_ii *)*(int *)(m_24 + 4))->Call(*(int *)(v5 + 16));
    if (v21 < 0) {
        Func_00688e70(v21);
    }
    if (a5 != 0) {
        v21 = ((W104_ii *)*(int *)(m_24 + 4))->Call(*(int *)(a5 + 16));
        if (v21 < 0) {
            Func_00688e70(v21);
        }
        v21 = ((W82_iiiiiii *)*(int *)(m_24 + 4))->Call(v11, *(int *)a4, 0, *(int *)(*(int *)a2 + 12) - *(int *)a4, 0, v26);
        if (v21 < 0) {
            Func_00688e70(v21);
        }
    } else {
        v21 = ((W81_iiii *)*(int *)(m_24 + 4))->Call(v11, 0, v26);
        if (v21 < 0) {
            Func_00688e70(v21);
        }
    }
    m_a0 = 0.0f + m_a0;
    m_a8 = m_a8 + 1;
}

void Class_00683840::Func_00683840()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = Elem<24, 36>(m_10, v5);
    for (; v5 <= *(int *)(m_10 + 20); v5 = v5 + 1, v11 = v11 + 36) {
        if (!Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        if ((*(int *)(v11 + 8) & 10)) {
            continue;
        }
        if (*(int *)(v11 + 16) == 0) {
            ((Unk *)v11)->Func_00683c90();
        }
    }
}

int Class_0067a9e0::Func_006838c0(int a0, int a1)
{
    switch (a0) {
    case 0:
        return a1;
    case 1:
        return (unsigned int)a1 >> 1;
    case 2:
        return a1 - 1;
    case 3:
        return (unsigned int)a1 / 3;
    case 4:
        return a1 - 2;
    case 5:
        return a1 - 2;
    case 6:
        return (unsigned int)a1 >> 2;
    case 7:
        return ((unsigned int)a1 >> 1) - 1;
    }
    return 0;
}

int Class_00683950::Func_00683950(int a0, int a1, int a2)
{
    int v5;

    if (a0 == 0) {
        a0 = m_c;
    }
    v5 = ((Unk *)*(int *)(g_7914a8 + 16))->Func_006818d0(m_10);
    return ((Unk *)v5)->Func_00683b00(a0, m_14 + a1, a2);
}

int Class_006839a0::Func_006839a0()
{
    int v5;

    v5 = ((Unk *)*(int *)(g_7914a8 + 16))->Func_006818d0(m_10);
    return ((Unk *)v5)->Func_00683c30();
}

int Class_006839d0::Func_006839d0()
{
    return m_c;
}

int Class_006839f0::Func_006839f0(int a0, int a1, int a2)
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    EnterCriticalSection((int)&g_791490_c);
    if (a0 == 0) {
        a0 = m_4;
    }
    v11 = m_10;
    v39 = a1 << 1;
    v45 = a0 << 1;
    v28 = 0;
    if ((a2 & 1)) {
        v28 = v28 | 16;
    }
    v26 = ((W11_iiiii *)v11)->Call(v39, v45, (int)&v5, v28);
    if (v26 < 0) {
        Func_00688e70(v26);
    }
    m_c = m_c + 1;
    v59 = v5;
    LeaveCriticalSection((int)&g_791490_c);
    return v59;
}

int Class_00683aa0::Func_00683aa0()
{
    int v21;
    int v11;
    int v5;

    EnterCriticalSection((int)&g_791490_c);
    v5 = m_10;
    v21 = ((W12_i *)v5)->Call();
    if (v21 < 0) {
        Func_00688e70(v21);
    }
    m_c = m_c - 1;
    return LeaveCriticalSection((int)&g_791490_c);
}

int Class_00683b00::Func_00683b00(int a0, int a1, int a2)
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

    EnterCriticalSection((int)&g_791490_c);
    v11 = m_20;
    v83 = g_71c970_a[m_4];
    v39 = a1 * v83;
    v91 = g_71c970_a[m_4];
    v45 = a0 * v91;
    v28 = 0;
    if ((a2 & 1)) {
        v28 = v28 | 16;
    }
    if ((m_8 & 8)) {
        v28 = v28 | 0x1000;
    }
    if ((m_8 & 2) && !(a2 & 1)) {
        v28 = v28 | 0x2000;
    }
    v26 = ((W11_iiiii *)v11)->Call(v39, v45, (int)&v5, v28);
    if (v26 < 0) {
        Func_00688e70(v26);
        v59 = 0;
        LeaveCriticalSection((int)&g_791490_c);
        return v59;
    }
    m_18 = m_18 + 1;
    *(float *)(g_7914a8 + 156) = 0.0f + *(float *)(g_7914a8 + 156);
    v70 = v5;
    LeaveCriticalSection((int)&g_791490_c);
    return v70;
}

int Class_00683c30::Func_00683c30()
{
    int v21;
    int v11;
    int v5;

    EnterCriticalSection((int)&g_791490_c);
    v5 = m_20;
    v21 = ((W12_i *)v5)->Call();
    if (v21 < 0) {
        Func_00688e70(v21);
    }
    m_18 = m_18 - 1;
    return LeaveCriticalSection((int)&g_791490_c);
}

int Class_00683c90::Func_00683c90()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    EnterCriticalSection((int)&g_791490_c);
    v39 = g_71c970_a[m_4];
    v11 = m_c * v39;
    v28 = (K(0x1000) - 1 & v11) ? ((unsigned int)v11 >> 12 << 12) + 0x1000 : v11;
    v21 = (unsigned int)(m_8 & 0xff0000) >> 16;
    ((int *)(g_7914a8 + 40))[v21] = ((int *)(g_7914a8 + 40))[v21] - v11;
    *(int *)(g_7914a8 + 80) = *(int *)(g_7914a8 + 80) - m_c;
    *(int *)(g_7914a8 + 152) = *(int *)(g_7914a8 + 152) - (v28 - v11);
    ((Unk *)*(int *)(g_7914a8 + 16))->Func_006842f0((int)this);
    v5 = m_20;
    if (v5 != 0) {
        ((W2_i *)v5)->Call();
        v5 = 0;
    }
    return LeaveCriticalSection((int)&g_791490_c);
}

void Class_00683da0::Func_00683da0()
{
    if (!(m_8 & 2)) {
        return;
    }
    ((W2_i *)m_20)->Call();
    m_20 = 0;
}

void Class_00683de0::Func_00683de0()
{
    int v11;
    int v5;

    if (!(m_8 & 2)) {
        return;
    }
    v11 = g_71c970_a[m_4];
    v5 = ((W26_iiiiiii *)*(int *)(*(int *)(g_7914a8 + 36) + 4))->Call(m_c * v11, 0x208, g_71ca20_a[m_4], 0, (int)this + 32, 0);
}

int Class_006840e0::Func_006840e0(int a0)
{
    int v5;

    v5 = Func_00684640(a0);
    return v5;
}

int Class_00684610::Func_00684610(int a0)
{
    int v5;

    v5 = Func_00684680(a0);
    return v5;
}

int Class_006840e0::Func_00684640(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 20 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00684610::Func_00684680(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 24 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_0067a9e0::Func_006846c0(int a0, int a1, int a2, int a3, int a4, int a5)
{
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

    EnterCriticalSection((int)&g_791490_c);
    a4 = a4 & -5;
    v11 = 0;
    v26 = 1;
    if ((a4 & 128)) {
        v11 = v11 | 0x200;
        v26 = 0;
    }
    if ((a4 & 8)) {
        v11 = v11 | 1;
        v26 = 0;
    }
    v59 = (a4 & 4) ? Func_00689130(a0) : Func_00689060(a0);
    v45 = ((W23_iiiiiiiii *)*(int *)(m_24 + 4))->Call(a1, a2, a3, v11, v59, v26, (int)&v28, 0);
    if (v45 < 0) {
        Func_00688e70(v45);
        v83 = 0;
        LeaveCriticalSection((int)&g_791490_c);
        return v83;
    }
    v5 = a5 != 0 ? a5 : ((Unk *)m_0)->Func_00688bf0();
    v21 = ((Unk *)m_0)->Func_0067d730(v5);
    *(int *)(v21 + 4) = a0;
    *(int *)(v21 + 8) = 0;
    *(int *)(v21 + 12) = a4;
    *(int *)(v21 + 16) = a1;
    *(int *)(v21 + 20) = a2;
    *(int *)(v21 + 24) = a3;
    *(int *)(v21 + 28) = v28;
    v91 = (int)_aligned_malloc(8, 16);
    *(int *)(v21 + 32) = v91;
    if ((*(int *)(v21 + 12) & 4)) {
        m_88 = Func_00685a20(v5, -1) + m_88;
    } else {
        v70 = (unsigned int)(a4 & 0xff0000) >> 16;
        ((int *)((int)this + 96))[v70] = Func_00685a20(v5, -1) + ((int *)((int)this + 96))[v70];
    }
    v92 = v5;
    LeaveCriticalSection((int)&g_791490_c);
    return v92;
}

int Class_0067a9e0::Func_006848c0(int a0, int a1, int a2, int a3)
{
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

    EnterCriticalSection((int)&g_791490_c);
    v39 = Func_00689060(a0);
    v28 = ((W25_iiiiiiii *)*(int *)(m_24 + 4))->Call(a1, a2, 0, v39, 1, (int)&v21, 0);
    if (v28 < 0) {
        Func_00688e70(v28);
        v59 = 0;
        LeaveCriticalSection((int)&g_791490_c);
        return v59;
    }
    v5 = ((Unk *)m_0)->Func_00688bf0();
    v11 = ((Unk *)m_0)->Func_0067d730(v5);
    *(int *)(v11 + 4) = a0;
    *(int *)(v11 + 8) = 1;
    *(int *)(v11 + 16) = a1;
    *(int *)(v11 + 20) = a1;
    *(int *)(v11 + 24) = a2;
    *(int *)(v11 + 28) = v21;
    v70 = (int)_aligned_malloc(8, 16);
    *(int *)(v11 + 32) = v70;
    *(int *)(v11 + 12) = a3;
    if ((*(int *)(v11 + 12) & 4)) {
        m_88 = Func_00685a20(v5, -1) + m_88;
    } else {
        v45 = (unsigned int)(a3 & 0xff0000) >> 16;
        ((int *)((int)this + 96))[v45] = Func_00685a20(v5, -1) + ((int *)((int)this + 96))[v45];
    }
    v83 = v5;
    LeaveCriticalSection((int)&g_791490_c);
    return v83;
}

int Class_0067a9e0::Func_00684a30(int a0, int a1, int a2, int a3, int a4, int a5)
{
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

    EnterCriticalSection((int)&g_791490_c);
    v39 = Func_00689060(a0);
    v28 = ((W24_iiiiiiiiii *)*(int *)(m_24 + 4))->Call(a1, a2, a3, a4, 0, v39, 1, (int)&v21, 0);
    if (v28 < 0) {
        Func_00688e70(v28);
        v59 = 0;
        LeaveCriticalSection((int)&g_791490_c);
        return v59;
    }
    v5 = ((Unk *)m_0)->Func_00688bf0();
    v11 = ((Unk *)m_0)->Func_0067d730(v5);
    *(int *)(v11 + 4) = a0;
    *(int *)(v11 + 8) = 2;
    *(int *)(v11 + 16) = a1;
    *(int *)(v11 + 20) = a2;
    *(int *)(v11 + 24) = a4;
    *(int *)(v11 + 28) = v21;
    v70 = (int)_aligned_malloc(8, 16);
    *(int *)(v11 + 32) = v70;
    *(int *)(v11 + 12) = a5;
    if ((*(int *)(v11 + 12) & 4)) {
        m_88 = Func_00685a20(v5, -1) + m_88;
    } else {
        v45 = (unsigned int)(a5 & 0xff0000) >> 16;
        ((int *)((int)this + 96))[v45] = Func_00685a20(v5, -1) + ((int *)((int)this + 96))[v45];
    }
    v83 = v5;
    LeaveCriticalSection((int)&g_791490_c);
    return v83;
}

int Class_0067a9e0::Func_00684bb0(int a0, int a1, int a2)
{
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    EnterCriticalSection((int)&g_791490_c);
    v39 = 0;
    v45 = a2 - 16 ? 75 : 80;
    v28 = ((W29_iiiiiiiii *)*(int *)(m_24 + 4))->Call(a0, a1, v45, 0, 0, 0, (int)&v21, 0);
    if (v28 < 0) {
        Func_00688e70(v28);
        v59 = 0;
        LeaveCriticalSection((int)&g_791490_c);
        return v59;
    }
    v5 = ((Unk *)m_0)->Func_00688bf0();
    v11 = ((Unk *)m_0)->Func_0067d730(v5);
    *(int *)(v11 + 4) = -1;
    *(int *)(v11 + 8) = 3;
    *(int *)(v11 + 12) = v39;
    *(int *)(v11 + 16) = a0;
    *(int *)(v11 + 20) = a1;
    *(int *)(v11 + 24) = 0;
    *(int *)(v11 + 28) = v21;
    *(int *)(v11 + 32) = 0;
    if ((*(int *)(v11 + 12) & 4)) {
        m_88 = Func_00685a20(v5, -1) + m_88;
    } else {
        m_60 = Func_00685a20(v5, -1) + m_60;
    }
    v70 = v5;
    LeaveCriticalSection((int)&g_791490_c);
    return v70;
}

int Class_0067a9e0::Func_00684d10(int a0, int a1, int a2, int a3)
{
    int v21;
    int v11;
    int v5;

    v21 = ((Unk *)m_0)->Func_0067d730(a0);
    if (a1 == 0) {
        return Func_006846c0(*(int *)(v21 + 4), a2, a3, *(int *)(v21 + 24), *(int *)(v21 + 12), 0);
    } else {
        if (a1 == 3) {
            return Func_00684bb0(a2, a3, 32);
        }
    }
    v5 = ((Unk *)m_0)->Func_00688bf0();
    v11 = ((Unk *)m_0)->Func_0067d730(v5);
    *(int *)(v11 + 4) = 0;
    *(int *)(v11 + 8) = a1;
    *(int *)(v11 + 12) = 20;
    *(int *)(v11 + 16) = a2;
    *(int *)(v11 + 20) = a3;
    *(int *)(v11 + 24) = *(int *)(v21 + 24);
    *(int *)(v11 + 28) = ((Unk *)v21)->Func_00686c60(a1, a2, a3);
    *(int *)(v11 + 32) = 0;
    if ((*(int *)(v11 + 12) & 4)) {
        m_88 = Func_00685a20(v5, -1) + m_88;
    } else {
        m_60 = Func_00685a20(v5, -1) + m_60;
    }
    return v5;
}

int Class_0067a9e0::Func_00684e50(int a0, int a1, int a2, unsigned char a3, int a4)
{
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

    EnterCriticalSection((int)&g_791490_c);
    if (a0 == -2) {
        v113 = 0;
        LeaveCriticalSection((int)&g_791490_c);
        return v113;
        v45 = Func_0067c720();
        if (v45 == 0) {
            v117 = 0;
            LeaveCriticalSection((int)&g_791490_c);
            return v117;
        }
        v26 = ((W13_iiii *)v45)->Call((int)&v39, 0, 0);
        v11 = v28;
        v5 = v39;
        m_5a1 = 1;
    } else {
        if (a0 == -1) {
        } else {
            v59 = ((Unk *)m_0)->Func_0067d730(a0);
            switch (*(int *)(v59 + 8)) {
            case 0:
                v70 = *(int *)(v59 + 28);
                v83 = *(int *)(v59 + 32);
                v26 = ((W19_iiiii *)v70)->Call(a1, v83, 0, 0);
                v11 = *(int *)(v83 + 4);
                v5 = *(int *)v83;
                break;
            case 1:
                v91 = *(int *)(v59 + 28);
                v92 = *(int *)(v59 + 32);
                v26 = ((W19_iiiiii *)v91)->Call(a4, a1, v92, 0, 0);
                v11 = *(int *)(v92 + 4);
                v5 = *(int *)v92;
                break;
            case 2:
                v93 = *(int *)(v59 + 28);
                v94 = *(int *)(v59 + 32);
                v26 = ((W19_iiiii *)v93)->Call(a1, v94, 0, 0);
                v11 = *(int *)(v94 + 8);
                v5 = *(int *)(v94 + 4);
            }
            if (v26 >= 0) {
                *(int *)(v59 + 40) = *(int *)(v59 + 40) + 1;
            }
            if (a3 && !(*(int *)(v59 + 12) & 4) && !Func_00686e90(*(int *)(v59 + 4))) {
                Func_0067a9f0(a0, a1, a4);
            }
        }
    }
    if (v26 < 0) {
        Func_00688e70(v26);
        v153 = 0;
        LeaveCriticalSection((int)&g_791490_c);
        return v153;
    }
    if (a2 != 0) {
        *(int *)a2 = v5;
    }
    v157 = v11;
    LeaveCriticalSection((int)&g_791490_c);
    return v157;
}

int Class_0067a9e0::Func_006850a0(int a0, int a1, unsigned char a2, int a3)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    EnterCriticalSection((int)&g_791490_c);
    if (a0 == -2) {
        v21 = Func_0067c720();
        v11 = ((W14_i *)v21)->Call();
        m_5a1 = 0;
    } else {
        if (a0 == -1) {
        } else {
            v26 = ((Unk *)m_0)->Func_0067d730(a0);
            if (a2 && !(*(int *)(v26 + 12) & 4) && !Func_00686e90(*(int *)(v26 + 4))) {
                Func_0067a9e0(a0, a1, a3);
            }
            switch (*(int *)(v26 + 8)) {
            case 0:
                v28 = *(int *)(v26 + 28);
                v11 = ((W20_ii *)v28)->Call(a1);
                break;
            case 1:
                v39 = *(int *)(v26 + 28);
                v11 = ((W20_iii *)v39)->Call(a3, a1);
                break;
            case 2:
                v45 = *(int *)(v26 + 28);
                v11 = ((W20_ii *)v45)->Call(a1);
            }
            if (v11 >= 0) {
                *(int *)(v26 + 40) = *(int *)(v26 + 40) - 1;
            }
        }
    }
    if (v11 < 0) {
        Func_00688e70(v11);
    }
    return LeaveCriticalSection((int)&g_791490_c);
}

int Class_0067a9e0::Func_00685200(int a0, unsigned char a1)
{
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

    EnterCriticalSection((int)&g_791490_c);
    v5 = ((Unk *)m_0)->Func_0067db60(a0);
    if (v5 == 0) {
        return LeaveCriticalSection((int)&g_791490_c);
    }
    if ((*(int *)(v5 + 12) & 4)) {
        m_88 = m_88 - Func_00685a20(a0, -1);
    } else {
        v21 = (unsigned int)(*(int *)(v5 + 12) & 0xff0000) >> 16;
        ((int *)((int)this + 96))[v21] = ((int *)((int)this + 96))[v21] - Func_00685a20(a0, -1);
    }
    Func_00685430(0, 0);
    switch (*(int *)(v5 + 8)) {
    case 0:
        v26 = *(int *)(v5 + 28);
        if ((*(int *)(v5 + 12) & 16)) {
            v59 = v26;
            _aligned_free((void *)v59);
            v26 = 0;
        } else {
            ((W2_i *)v26)->Call();
        }
        break;
    case 1:
        v28 = *(int *)(v5 + 28);
        if ((*(int *)(v5 + 12) & 16)) {
            v70 = v28;
            _aligned_free((void *)v70);
            v28 = 0;
        } else {
            ((W2_i *)v28)->Call();
        }
        break;
    case 2:
        v39 = *(int *)(v5 + 28);
        if ((*(int *)(v5 + 12) & 16)) {
            v83 = v39;
            _aligned_free((void *)v83);
            v39 = 0;
        } else {
            ((W2_i *)v39)->Call();
        }
        break;
    case 3:
        v45 = *(int *)(v5 + 28);
        if ((*(int *)(v5 + 12) & 16)) {
            v91 = v45;
            _aligned_free((void *)v91);
            v45 = 0;
            break;
        }
        ((W2_i *)v45)->Call();
    }
    *(int *)(v5 + 28) = 0;
    v92 = *(int *)(v5 + 32);
    _aligned_free((void *)v92);
    *(int *)(v5 + 32) = 0;
    if (a1) {
        ((Unk *)m_0)->Func_00688dd0(v5);
    }
    return LeaveCriticalSection((int)&g_791490_c);
}

void Class_00685430::Func_00685430(int a0, int a1)
{
    int v28;
    int v26;
    unsigned char v21;
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < a1; v5 = v5 + 1) {
        v11 = v5 * 68 + a0;
        v21 = *(unsigned char *)((int)this + v5 * 68 + 0x3b0);
        if (*(int *)(v11 + 4) != 0 && *(int *)(v11 + 32) == 1) {
            v26 = Func_00685970(*(int *)(v11 + 4));
            if (!Func_00686ec0(*(int *)(v11 + 4)) && (v26 & 1)) {
                *(int *)(v11 + 32) = 2;
            }
            if (Func_00686ec0(*(int *)(v11 + 4)) || (v26 & 6)) {
                *(int *)(v11 + 32) = 3;
            }
        }
        if (!v21 || *(int *)(v11 + 4) != *(int *)((int)this + v5 * 68 + 0x3b4)) {
            Func_006865b0(v5, *(int *)(v11 + 4));
        }
        if (!v21 || *(int *)(v11 + 32) != *(int *)((int)this + v5 * 68 + 0x3d0)) {
            Func_006867e0(v5, *(int *)(v11 + 32));
        }
        if (!v21 || *(int *)(v11 + 36) != *(int *)((int)this + v5 * 68 + 0x3d4)) {
            Func_00686890(v5, *(int *)(v11 + 36));
        }
        if (!v21 || *(int *)(v11 + 40) != *(int *)((int)this + v5 * 68 + 0x3d8)) {
            Func_00686940(v5, *(int *)(v11 + 40));
        }
        if (!v21 || *(int *)(v11 + 8) != *(int *)((int)this + v5 * 68 + 0x3b8)) {
            Func_00686980(v5, *(int *)(v11 + 8));
        }
        if (!v21 || *(int *)(v11 + 12) != *(int *)((int)this + v5 * 68 + 0x3bc)) {
            Func_006869c0(v5, *(int *)(v11 + 12));
        }
        if (!v21 || *(int *)(v11 + 16) != *(int *)((int)this + v5 * 68 + 0x3c0)) {
            Func_00686a00(v5, *(int *)(v11 + 16));
        }
        if (!v21 || *(int *)(v11 + 20) != *(int *)((int)this + v5 * 68 + 0x3c4)) {
            Func_00686a40(v5, *(int *)(v11 + 20));
        }
        if (!v21 || *(int *)(v11 + 24) != *(int *)((int)this + v5 * 68 + 0x3c8)) {
            Func_00686a80(v5, *(int *)(v11 + 24));
        }
        if (!v21 || *(int *)(v11 + 28) != *(int *)((int)this + v5 * 68 + 0x3cc)) {
            Func_00686ac0(v5, *(int *)(v11 + 28));
        }
        if (!v21 || *(int *)(v11 + 52) != *(int *)((int)this + v5 * 68 + 0x3e4)) {
            Func_00686b00(v5, *(int *)(v11 + 52));
        }
        if (!v21 || *(int *)(v11 + 44) != *(int *)((int)this + v5 * 68 + 0x3dc)) {
            Func_00686b40(v5, *(int *)(v11 + 44));
        }
        if (!v21 || *(float *)(v11 + 48) != *(float *)((int)this + v5 * 68 + 0x3e0)) {
            Func_00686b80(v5, *(float *)(v11 + 48));
        }
        if (!v21 || *(unsigned char *)(v11 + 56) != *(unsigned char *)((int)this + v5 * 68 + 0x3e8)) {
            Func_00686bc0(v5, *(unsigned char *)(v11 + 56));
        }
        if (!v21 || *(unsigned char *)(v11 + 57) != *(unsigned char *)((int)this + v5 * 68 + 0x3e9)) {
            Func_00686bd0(v5, *(unsigned char *)(v11 + 57));
        }
        if (!v21 || *(int *)(v11 + 60) != *(int *)((int)this + v5 * 68 + 0x3ec)) {
            Func_00686be0(v5, *(int *)(v11 + 60));
        }
        if (!v21 || *(unsigned char *)(v11 + 64) != *(unsigned char *)((int)this + v5 * 68 + 0x3f0)) {
            Func_00686bf0(v5, *(unsigned char *)(v11 + 64));
        }
        *(S68 *)(int)&((S68 *)((int)this + 0x3b0))[v5] = *(S68 *)v11;
    }
    v28 = a1;
    for (; (unsigned int)v28 < 4; v28 = v28 + 1) {
        if (*(int *)((int)this + v28 * 68 + 0x3b4) != 0) {
            Func_006865b0(v28, 0);
            *(int *)((int)this + v28 * 68 + 0x3b4) = 0;
        }
    }
}

int Class_0067a9e0::Func_006858e0(int a0)
{
    int v5;

    if (a0 == -1 || a0 == -2) {
        return 0;
    }
    if (a0 == -3) {
        return 3;
    }
    v5 = ((Unk *)m_0)->Func_0067d730(a0);
    return *(int *)(v5 + 8);
}

int Class_0067a9e0::Func_00685930(int a0)
{
    int v5;

    if (Func_00686ec0(a0)) {
        return 0;
    }
    v5 = ((Unk *)m_0)->Func_0067d730(a0);
    return *(int *)(v5 + 4);
}

int Class_0067a9e0::Func_00685970(int a0)
{
    int v5;

    if (Func_00686ec0(a0)) {
        return 4;
    }
    v5 = ((Unk *)m_0)->Func_0067d730(a0);
    return *(int *)(v5 + 12);
}

void Class_0067a9e0::Func_006859b0(int a0, int a1, int a2)
{
    int v5;

    if (Func_00686ec0(a0)) {
        *(int *)a1 = m_2c4;
        *(int *)a2 = m_2c8;
        return;
    }
    v5 = ((Unk *)m_0)->Func_0067d730(a0);
    *(int *)a1 = *(int *)(v5 + 16);
    *(int *)a2 = *(int *)(v5 + 20);
}

int Class_0067a9e0::Func_00685a20(int a0, int a1)
{
    S24 v157;
    int v153;
    int v117;
    S16 v113;
    int v94;
    int v93;
    int v92;
    S24 v91;
    int v83;
    int v70;
    S24 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (Func_00686ec0(a0)) {
        return Func_0067fb50() * Func_0067fb60() << 2;
    }
    v5 = ((Unk *)m_0)->Func_0067d730(a0);
    if ((*(int *)(v5 + 12) & 16)) {
        return 0;
    }
    if (a1 == -1) {
        v11 = Func_00685bf0(a0);
        v21 = 0;
        v28 = 0;
        for (; v28 < v11; v28 = v28 + 1) {
            v21 = Func_00685a20(a0, v28) + v21;
        }
        v26 = (K(0x1000) - 1 & v21) ? ((unsigned int)v21 >> 12 << 12) + 0x1000 : v21;
        return v26;
    }
    switch (*(int *)(v5 + 8)) {
    case 0:
        Func_00689490(*(int *)(v5 + 28), a1, (int)&v59);
        return v45 * v39;
    case 1:
        Func_006894c0(*(int *)(v5 + 28), a1, 0, (int)&v91);
        return v83 * v70;
    case 2:
        Func_00689520(*(int *)(v5 + 28), a1, (int)&v113);
        return v94 * v93;
    case 3:
        Func_00689550(*(int *)(v5 + 28), (int)&v157);
        return v153 * v117;
    }
    return 0;
}

int Class_0067a9e0::Func_00685bf0(int a0)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (Func_00686ec0(a0)) {
        return 0;
    }
    v5 = ((Unk *)m_0)->Func_0067d730(a0);
    switch (*(int *)(v5 + 8)) {
    case 0:
        v11 = *(int *)(v5 + 28);
        return ((W13_i *)v11)->Call();
    case 1:
        v21 = *(int *)(v5 + 28);
        return ((W13_i *)v21)->Call();
    case 2:
        v26 = *(int *)(v5 + 28);
        return ((W13_i *)v26)->Call();
    case 3:
        v28 = *(int *)(v5 + 28);
        return 1;
    }
    return 0;
}

int Class_00685cb0::Func_00685cb0(int a0, int a1, int a2, int a3, int a4)
{
    ((W67_iiii *)*(int *)(m_24 + 4))->Call(a0, 7, a1);
    ((W67_iiii *)*(int *)(m_24 + 4))->Call(a0, 8, a2);
    ((W67_iiii *)*(int *)(m_24 + 4))->Call(a0, 9, a3);
    return ((W67_iiii *)*(int *)(m_24 + 4))->Call(a0, 10, a4);
}

void Class_00685d60::Func_00685d60(int a0, unsigned char a1)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = a1 ? 4 : 5;
    v5 = ((Unk *)m_0)->Func_0067d730(a0);
    switch (*(int *)(v5 + 8)) {
    case 0:
        v26 = *(int *)(v5 + 28);
        v21 = Func_006eccf4(v26, 0, 0, v11);  // d3dx9_40.dll!D3DXFilterTexture
        break;
    case 1:
        v28 = *(int *)(v5 + 28);
        v21 = Func_006eccf4(v28, 0, 0, v11);  // d3dx9_40.dll!D3DXFilterTexture
        break;
    case 2:
        v39 = *(int *)(v5 + 28);
        v21 = Func_006eccf4(v39, 0, 0, v11);  // d3dx9_40.dll!D3DXFilterTexture
    default:
        return;
    }
    if (v21 < 0) {
        Func_00688e70(v21);
    }
}

bool Class_0067a9e0::Func_00685e20(int a0, int a1, int a2)
{
    int v190;
    int v148;
    int v144;
    int v140;
    unsigned char v106;
    unsigned char v102;
    unsigned char v96;
    unsigned char v85;
    int v80;
    unsigned char v43;
    unsigned char v38;
    unsigned char v34;
    unsigned char v24;
    unsigned char v19;
    int v8;
    int v157;
    int v153;
    unsigned char v117;
    unsigned char v113;
    unsigned char v94;
    unsigned char v93;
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

    Func_006859b0(a0, (int)&v59, (int)&v45);
    v70 = v59 * v45;
    v21 = v70 * 3;
    v28 = v70;
    if ((unsigned int)v21 <= v28 + 0x400) {
        return false;
    }
    v140 = (int)_aligned_malloc(v21, 16);
    v11 = v140;
    v26 = Func_00684e50(a0, 0, 0, 1, 0);
    v39 = v11;
    v92 = 0;
    for (; (unsigned int)v92 < v70; v92 = v92 + 1) {
        v117 = *(unsigned char *)v26;
        v26 = v26 + 1;
        v113 = *(unsigned char *)v26;
        v26 = v26 + 1;
        v94 = *(unsigned char *)v26;
        v26 = v26 + 1;
        v93 = *(unsigned char *)v26;
        v26 = v26 + 1;
        *(unsigned char *)v39 = v94;
        v39 = v39 + 1;
        *(unsigned char *)v39 = v113;
        v39 = v39 + 1;
        *(unsigned char *)v39 = v117;
        v39 = v39 + 1;
    }
    Func_006850a0(a0, 0, 1, 0);
    Func_00689b50(v11, v21, 1);
    Func_0068a410();
    Func_00689bf0();
    v144 = (int)_aligned_malloc(0x300, 16);
    v83 = v144;
    Func_00689c80(v83);
    Func_00689ce0();
    v91 = Func_00685bf0(a0);
    *(int *)a1 = Func_006846c0(14, v59, v45, v91, 0, 0);
    v153 = 0;
    for (; (unsigned int)v153 < v91; v153 = v153 + 1) {
        v157 = ((unsigned int)v59 >> v153) * ((unsigned int)v45 >> v153);
        v26 = Func_00684e50(a0, v153, 0, 1, 0);
        v39 = Func_00684e50(*(int *)a1, v153, 0, 0, 0);
        v8 = 0;
        for (; (unsigned int)v8 < v157; v8 = v8 + 1) {
            v43 = *(unsigned char *)v26;
            v26 = v26 + 1;
            v38 = *(unsigned char *)v26;
            v26 = v26 + 1;
            v34 = *(unsigned char *)v26;
            v26 = v26 + 1;
            v19 = *(unsigned char *)v26;
            v26 = v26 + 1;
            v24 = Func_00689ea0(v34, v38, v43);
            *(unsigned char *)v39 = v24;
            v39 = v39 + 1;
        }
        Func_006850a0(a0, v153, 1, 0);
        Func_006850a0(*(int *)a1, v153, 1, 0);
    }
    *(int *)a2 = Func_00689720();
    v5 = Func_00689770(*(int *)a2);
    v26 = v83;
    v80 = 0;
    for (; (unsigned int)v80 < 0x100; v80 = v80 + 1) {
        v102 = *(unsigned char *)v26;
        v26 = v26 + 1;
        v96 = *(unsigned char *)v26;
        v26 = v26 + 1;
        v106 = *(unsigned char *)v26;
        v26 = v26 + 1;
        v85 = 255;
        *(int *)v5 = v85 << 24 | v106 << 16 | v96 << 8 | v102;
        v5 = v5 + 4;
    }
    Func_006897d0(*(int *)a2);
    v148 = v11;
    _aligned_free((void *)v148);
    v190 = v83;
    _aligned_free((void *)v190);
    return true;
}

bool Class_0067a9e0::Func_006863f0(int a0)
{
    switch (Func_00685930(a0)) {
    case 0:
    case 11:
        return true;
    }
    return Func_00686430(a0);
}

bool Class_0067a9e0::Func_00686430(int a0)
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = ((Unk *)m_0)->Func_0067d730(a0);
    if ((*(int *)(v5 + 12) & 32)) {
        return (int)((*(int *)(v5 + 12) & 64) != 0);
    }
    *(int *)(v5 + 12) = *(int *)(v5 + 12) | 32;
    if (*(int *)(v5 + 4) == 3) {
        *(int *)(v5 + 12) = *(int *)(v5 + 12) | 64;
        return true;
    }
    if (*(int *)(v5 + 4) == 9) {
        Func_006859b0(a0, (int)&v26, (int)&v21);
        v28 = (unsigned int)(v26 * v21) >> 4;
        v11 = Func_00684e50(a0, 0, 0, 0, 0);
        v39 = 0;
        for (; v39 < v28; v39 = v39 + 1) {
            if (*(unsigned short *)v11 < *(unsigned short *)(v11 + 2)) {
                v45 = (*(unsigned short *)(v11 + 4) << 16) + *(unsigned short *)(v11 + 6);
                v59 = 0;
                for (; (unsigned int)v59 < 32; v59 = v59 + 2) {
                    if ((3 << v59 & v45) == 3 << v59) {
                        Func_006850a0(a0, 0, 1, 0);
                        *(int *)(v5 + 12) = *(int *)(v5 + 12) | 64;
                        return true;
                    }
                }
            }
            v11 = v11 + 8;
        }
        Func_006850a0(a0, 0, 1, 0);
    }
    return false;
}

void Class_0067a9e0::Func_006865b0(int a0, int a1)
{
    float v93;
    float v92;
    float v91;
    float v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    unsigned char v26;
    int v21;
    int v11;
    int v5;

    if (a1 == -1) {
        v11 = Func_0067c720();
        if (v11 != 0 && ((W65_iii *)*(int *)(m_24 + 4))->Call(a0, v11) >= 0) {
            return;
        }
        a1 = 0;
    } else {
        if (a1 == -2) {
            a1 = 0;
        } else {
            if (a1 == -3) {
                a1 = 0;
            }
        }
    }
    v5 = a1;
    if (v5 != 0) {
        v21 = ((Unk *)m_0)->Func_0067d730(v5);
        switch (*(int *)(v21 + 8)) {
        case 0:
            v28 = *(int *)(v21 + 28);
            ((W65_iii *)*(int *)(m_24 + 4))->Call(a0, v28);
            break;
        case 1:
            v39 = *(int *)(v21 + 28);
            ((W65_iii *)*(int *)(m_24 + 4))->Call(a0, v39);
            break;
        case 2:
            v45 = *(int *)(v21 + 28);
            ((W65_iii *)*(int *)(m_24 + 4))->Call(a0, v45);
            break;
        case 3:
            v59 = ((Unk *)v21)->Func_00686c80();
            ((W65_iii *)*(int *)(m_24 + 4))->Call(a0, v59);
        }
        v26 = 0;
        if (K(0)) {
            v70 = 16;
            v93 = (float)(unsigned int)*(int *)(v21 + 16);
            v92 = (float)(unsigned int)*(int *)(v21 + 20);
            v91 = g_7817d4_f;
            v83 = g_7817d0_f;
            ((W109_iiii *)*(int *)(m_24 + 4))->Call(a0 + 16, (int)&v93, 1);
        }
        return;
    }
    ((W65_iii *)*(int *)(m_24 + 4))->Call(a0, 0);
}

int Class_0067a9e0::Func_006867e0(int a0, int a1)
{
    int v5;

    if (!m_31e && a1 == 4) {
        a1 = 3;
    }
    v5 = Func_00689270(a1);
    ((W69_iiii *)*(int *)(m_24 + 4))->Call(a0, 1, v5);
    ((W69_iiii *)*(int *)(m_24 + 4))->Call(a0, 2, v5);
    return ((W69_iiii *)*(int *)(m_24 + 4))->Call(a0, 3, v5);
}

int Class_0067a9e0::Func_00686890(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    v11 = Func_006892d0(a1);
    v5 = v11;
    if (v5 == 3 && !m_322) {
        v5 = 2;
    }
    ((W69_iiii *)*(int *)(m_24 + 4))->Call(a0, 6, v5);
    v21 = v11;
    if (v21 == 3 && !m_323) {
        v21 = 2;
    }
    return ((W69_iiii *)*(int *)(m_24 + 4))->Call(a0, 5, v21);
}

int Class_0067a9e0::Func_00686940(int a0, int a1)
{
    return ((W69_iiii *)*(int *)(m_24 + 4))->Call(a0, 7, Func_006892d0(a1));
}

int Class_0067a9e0::Func_00686980(int a0, int a1)
{
    return ((W67_iiii *)*(int *)(m_24 + 4))->Call(a0, 1, Func_00689330(a1));
}

int Class_0067a9e0::Func_006869c0(int a0, int a1)
{
    return ((W67_iiii *)*(int *)(m_24 + 4))->Call(a0, 2, Func_006893c0(a1));
}

int Class_0067a9e0::Func_00686a00(int a0, int a1)
{
    return ((W67_iiii *)*(int *)(m_24 + 4))->Call(a0, 3, Func_006893c0(a1));
}

int Class_0067a9e0::Func_00686a40(int a0, int a1)
{
    return ((W67_iiii *)*(int *)(m_24 + 4))->Call(a0, 4, Func_00689330(a1));
}

int Class_0067a9e0::Func_00686a80(int a0, int a1)
{
    return ((W67_iiii *)*(int *)(m_24 + 4))->Call(a0, 5, Func_006893c0(a1));
}

int Class_0067a9e0::Func_00686ac0(int a0, int a1)
{
    return ((W67_iiii *)*(int *)(m_24 + 4))->Call(a0, 6, Func_006893c0(a1));
}

int Class_0067a9e0::Func_00686b00(int a0, int a1)
{
    return ((W69_iiii *)*(int *)(m_24 + 4))->Call(a0, 4, a1);
}

int Class_0067a9e0::Func_00686b40(int a0, int a1)
{
    return ((W69_iiii *)*(int *)(m_24 + 4))->Call(a0, 10, a1);
}

int Class_0067a9e0::Func_00686b80(int a0, int a1)
{
    return ((W69_iiii *)*(int *)(m_24 + 4))->Call(a0, 8, a1);
}

void Class_0067a9e0::Func_00686bc0(int a0, int a1)
{
}

void Class_0067a9e0::Func_00686bd0(int a0, int a1)
{
}

void Class_0067a9e0::Func_00686be0(int a0, int a1)
{
}

int Class_0067a9e0::Func_00686bf0(int a0, unsigned char a1)
{
    if (a1) {
        return ((W67_iiii *)*(int *)(m_24 + 4))->Call(a0, 24, 0x100);
    }
    return ((W67_iiii *)*(int *)(m_24 + 4))->Call(a0, 24, 0);
}

int Class_00686c60::Func_00686c60(int a0, int a1, int a2)
{
    int v5;

    v5 = 0;
    return v5;
}

int Class_00686c80::Func_00686c80()
{
    return m_24;
}

void Class_00686ca0::Func_00686ca0()
{
    int v5;

    if ((m_c & 136 || m_8 == 3) && m_1c != 0) {
        v5 = ((W2_i *)m_1c)->Call();
        m_1c = 0;
    }
}

void Class_00686cf0::Func_00686cf0()
{
    int v11;
    int v5;

    if ((m_c & 136)) {
        v11 = 0;
        if ((m_c & 128)) {
            v11 = v11 | 0x200;
        }
        if ((m_c & 8)) {
            v11 = v11 | 1;
        }
        v5 = ((W23_iiiiiiiii *)*(int *)(*(int *)(g_7914a8 + 36) + 4))->Call(m_10, m_14, m_18, v11, Func_00689060(m_4), 0, (int)this + 28, 0);
        if ((m_c & 8)) {
            ((Unk *)g_7914a8)->Func_0067f490(m_0, 0, 0);
            ((Unk *)g_7914a8)->Func_0067f980((int)&g_7952c4_c, 1, 0, 0, 1.0f);
            ((Unk *)g_7914a8)->Func_0067f770();
        }
        return;
    }
    if (m_8 == 3) {
        v5 = ((W29_iiiiiiiii *)*(int *)(*(int *)(g_7914a8 + 36) + 4))->Call(m_10, m_14, 75, 0, 0, 0, (int)this + 28, 0);
    }
}

int Func_00686e30(int a0)
{
    switch (a0) {
    case 0:
    case 1:
    case 13:
        return 4;
    case 2:
    case 3:
    case 4:
    case 5:
    case 12:
        return 2;
    case 6:
    case 7:
    case 8:
    case 14:
        return 1;
    }
    return 0;
}

bool Func_00686e90(int a0)
{
    return a0 >= 9 && a0 <= 11;
}

bool Func_00686ec0(int a0)
{
    return (unsigned int)a0 >= -3 && (unsigned int)a0 <= -1;
}

int Func_00686ef0(int a0, int a1, float a2, float a3)
{
    S20 v26;
    float v21;
    float v11;
    float v5;

    a2 = a2 * 2.0f - 1.0f;
    a3 = a3 * 2.0f - 1.0f;
    *(S12 *)&v21 = g_7952b8_v3;
    switch (a1) {
    case 0:
        v21 = 1.0f;
        v11 = -a3;
        v5 = -a2;
        break;
    case 1:
        v21 = -1.0f;
        v11 = -a3;
        v5 = a2;
        break;
    case 2:
        v21 = a2;
        v11 = 1.0f;
        v5 = a3;
        break;
    case 3:
        v21 = a2;
        v11 = -1.0f;
        v5 = -a3;
        break;
    case 4:
        v21 = a2;
        v11 = -a3;
        v5 = 1.0f;
        break;
    case 5:
        v21 = -a2;
        v11 = -a3;
        v5 = -1.0f;
    }
    ((Unk *)&v21)->Func_00413310();  // Vector3::Normalize
    *(S12 *)a0 = *(S12 *)&v21;
    return a0;
}

float Class_006873e0::Func_006873e0()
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

    v21 = m_8;
    *(int *)&v21 = *(int *)&v21 & 0x7fffffff;
    v26 = v21;
    v28 = m_4;
    *(int *)&v28 = *(int *)&v28 & 0x7fffffff;
    v39 = v28;
    v45 = m_0;
    *(int *)&v45 = *(int *)&v45 & 0x7fffffff;
    v59 = v45;
    if (v59 > v39) {
        v70 = v59;
    } else {
        v70 = v39;
    }
    v11 = v70 > v26 ? v70 : v26;
    if (v11 < g_71c96c_f) {
        return 0.0f;
    }
    v5 = 1.0f / v11;
    m_0 = m_0 * v5;
    m_4 = m_4 * v5;
    m_8 = m_8 * v5;
    return v11;
}

int Class_00687930::Func_00687930(int a0, int a1, int a2)
{
    int v5;

    v5 = ((V0_iiii *)g_781d90)->Call(a0, 0x400, 0);
    if (v5 == 0) {
        return 0;
    }
    return Func_006874d0(v5, a0, a1, a2);
}

bool Class_0067a9e0::Func_00688090(int a0, int a1, int a2, unsigned char a3, int a4)
{
    int v93;
    int v92;
    int v91;
    int v83;
    unsigned char v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Func_006859b0(a0, (int)&v28, (int)&v26);
    v5 = Func_006858e0(a0);
    v11 = Func_00685930(a0);
    v39 = Func_00685bf0(a0);
    if (a4 != 0) {
        v39 = a4;
    }
    v45 = 0;
    for (; (unsigned int)v45 < v39; v45 = v45 + 1) {
        v59 = 0;
        v70 = a4 != 0 && v45 != 0 ? 0 : 1;
        if (v70) {
            v59 = Func_00684e50(a0, v45, (int)&v21, 0, a1);
        }
        if (Func_00686e90(v11)) {
            v93 = (unsigned int)v26 >> 2;
            v83 = v21 * ((unsigned int)v93 > 1 ? v93 : 1);
            if (v70) {
                ((V2_iii *)a2)->Call(v59, v83);
            } else {
                ((V4_iii *)a2)->Call(v83, 1);
            }
        } else {
            v91 = Func_00686e30(v11) * v28;
            v92 = 0;
            for (; (unsigned int)v92 < v26; v92 = v92 + 1) {
                if (v70) {
                    ((V2_iii *)a2)->Call(v59, v91);
                    v59 = v59 + v21;
                } else {
                    ((V4_iii *)a2)->Call(v91, 1);
                }
            }
        }
        if (v70) {
            Func_006850a0(a0, v45, a3, a1);
        }
        v28 = (unsigned int)v28 >> 1;
        v26 = (unsigned int)v26 >> 1;
        v21 = (unsigned int)v21 >> 1;
        if (v11 == 9) {
            v21 = (unsigned int)v21 > 8 ? v21 : 8;
        } else {
            v21 = (unsigned int)v21 > 16 ? v21 : 16;
        }
    }
    return true;
}

int Class_0067a9e0::Func_006882b0(int a0)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = ((Unk *)m_0)->Func_0067d730(a0);
    v5 = Func_006858e0(a0);
    v21 = 0;
    switch (v5) {
    case 0:
        v21 = Func_00688390(a0, -1) + v21;
        break;
    case 1:
        v26 = 0;
        for (; (unsigned int)v26 <= 5; v26 = v26 + 1) {
            v28 = Func_00688380(v21);
            v21 = v21 + v28;
            v21 = Func_00688390(a0, v26) + v21;
        }
        break;
    case 2:
        return 0;
    case 3:
        return 0;
    default:
        return 0;
    }
    return v21;
}

int Func_00688380()
{
    return 0;
}

int Class_0067a9e0::Func_00688390(int a0, int a1)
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
    unsigned char v26;
    int v21;
    int v11;
    int v5;

    v26 = 0;
    v45 = 0;
    Func_006859b0(a0, (int)&v39, (int)&v28);
    v5 = Func_006858e0(a0);
    v11 = Func_00685930(a0);
    v21 = Func_00685a20(a0, 0);
    v59 = Func_00685bf0(a0);
    v70 = 0;
    for (; (unsigned int)v70 < v59; v70 = v70 + 1) {
        v91 = Func_00684e50(a0, v70, (int)&v83, v26, a1);
        if (Func_00686e90(v11)) {
            v94 = (unsigned int)v28 >> 2;
            v45 = v83 * ((unsigned int)v94 > 1 ? v94 : 1) + v45;
        } else {
            v92 = Func_00686e30(v11) * v39;
            v93 = 0;
            for (; (unsigned int)v93 < v28; v93 = v93 + 1) {
                v45 = v45 + v83;
            }
        }
        Func_006850a0(a0, v70, v26, a1);
        v39 = (unsigned int)v39 >> 1;
        v28 = (unsigned int)v28 >> 1;
        v21 = (unsigned int)v21 >> 2;
    }
    return v45;
}

bool Class_0067a9e0::Func_006884f0(int a0, int a1, int a2, unsigned char a3)
{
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

    Func_006859b0(a0, (int)&v28, (int)&v26);
    v5 = Func_006858e0(a0);
    v11 = Func_00685930(a0);
    v21 = Func_00685a20(a0, 0);
    v39 = Func_00685bf0(a0);
    v45 = 0;
    for (; (unsigned int)v45 < v39; v45 = v45 + 1) {
        v70 = Func_00684e50(a0, v45, (int)&v59, a3, a1);
        if (Func_00686e90(v11)) {
            v93 = (unsigned int)v26 >> 2;
            v83 = v59 * ((unsigned int)v93 > 1 ? v93 : 1);
            ((V2_iii *)a2)->Call(v70, v83);
        } else {
            v91 = Func_00686e30(v11) * v28;
            v92 = 0;
            for (; (unsigned int)v92 < v26; v92 = v92 + 1) {
                ((V2_iii *)a2)->Call(v70, v91);
                v70 = v70 + v59;
            }
        }
        Func_006850a0(a0, v45, a3, a1);
        v28 = (unsigned int)v28 >> 1;
        v26 = (unsigned int)v26 >> 1;
        v21 = (unsigned int)v21 >> 2;
    }
    return true;
}

int Class_00688670::Func_00688670(int a0, int a1)
{
    return 0;
}

int Class_0067a9e0::Func_00688820(int a0, int a1, int a2)
{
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
    unsigned short v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S16 v11;
    int v5;

    Func_006ed06e((int)&v70, 0, 44);  // msvcr90.dll!memset
    ((V2_iii *)a0)->Call((int)&v70, K(44) * K(1));
    if (v59 == 14) {
        ((Unk *)a0)->Func_0040aeb0((int)&v83, 2);  // EFileReader::ReadBytes
        if (v83) {
            v92 = Func_00689720();
            v91 = Func_00689770(v92);
            ((V2_iii *)a0)->Call(v91, K(4) << 8);
            Func_006897d0(v92);
            v93 = (int)_aligned_malloc(4, 16);
            *(int *)a1 = v93;
            *(int *)*(int *)a1 = v92;
        }
    }
    switch (v45) {
    case 0:
        if (a2 != 0) {
            Func_006846c0(v59, v28, v26, v21, v39, *(int *)a2);
            v157 = *(int *)(a0 + 16);
            Func_00688090(*(int *)a2, -1, v157, 0, 0);
        } else {
            v5 = Func_006846c0(v59, v28, v26, v21, v39, 0);
            v8 = *(int *)(a0 + 16);
            Func_00688090(v5, -1, v8, 0, 0);
        }
        break;
    case 1:
        if (m_321) {
            v5 = Func_006848c0(v59, v28, v21, 0);
            v19 = *(int *)(a0 + 16);
            Func_00688090(v5, 1, v19, 0, 0);
            v24 = *(int *)(a0 + 16);
            Func_00688090(v5, 3, v24, 0, 0);
            v34 = *(int *)(a0 + 16);
            Func_00688090(v5, 5, v34, 0, 0);
            v38 = *(int *)(a0 + 16);
            Func_00688090(v5, 0, v38, 0, 0);
            v43 = *(int *)(a0 + 16);
            Func_00688090(v5, 2, v43, 0, 0);
            v80 = *(int *)(a0 + 16);
            Func_00688090(v5, 4, v80, 0, 0);
        } else {
            v5 = Func_006848c0(v59, v28, 1, 0);
            v85 = *(int *)(a0 + 16);
            Func_00688090(v5, 1, v85, 0, v21);
            v96 = *(int *)(a0 + 16);
            Func_00688090(v5, 3, v96, 0, v21);
            v102 = *(int *)(a0 + 16);
            Func_00688090(v5, 5, v102, 0, v21);
            v106 = *(int *)(a0 + 16);
            Func_00688090(v5, 0, v106, 0, v21);
            v140 = *(int *)(a0 + 16);
            Func_00688090(v5, 2, v140, 0, v21);
            v144 = *(int *)(a0 + 16);
            Func_00688090(v5, 4, v144, 0, v21);
        }
        break;
    case 2:
        v94 = 0;
        return v94;
    case 3:
        v113 = 0;
        return v113;
    default:
        v117 = 0;
        return v117;
    }
    v153 = v5;
    return v153;
}

int Func_00688e70(int a0)
{
    return Func_006c4a43(a0);
}

int Func_00688e80(int a0)
{
    switch (a0) {
    case 1:
        return 1;
    case 2:
        return 3;
    }
    return 0;
}

int Func_00688eb0(int a0)
{
    switch (a0) {
    case 1:
        return 2;
    case 2:
        return 1;
    case 3:
        return 3;
    case 4:
        return 9;
    case 5:
        return 5;
    case 6:
        return 7;
    case 7:
        return 6;
    case 8:
        return 8;
    }
    return 0;
}

int Func_00688f40(int a0)
{
    switch (a0) {
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 4:
        return 4;
    case 5:
        return 5;
    case 6:
        return 6;
    case 7:
        return 7;
    case 8:
        return 8;
    }
    return 0;
}

int Func_00688fd0(int a0)
{
    switch (a0) {
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 4:
        return 4;
    case 5:
        return 5;
    case 6:
        return 6;
    case 7:
        return 7;
    case 8:
        return 8;
    }
    return 0;
}

int Func_00689060(int a0)
{
    switch (a0) {
    case 0:
        return 21;
    case 1:
        return 22;
    case 2:
        return 26;
    case 3:
        return 25;
    case 4:
        return 24;
    case 5:
        return 23;
    case 6:
        return 50;
    case 7:
        return 50;
    case 8:
        return 50;
    case 9:
        return 0x31545844;
    case 10:
        return 0x33545844;
    case 11:
        return 0x35545844;
    case 12:
        return 60;
    case 13:
        return 64;
    case 14:
        return 50;
    }
    return 0;
}

int Func_00689130(int a0)
{
    return Func_00689060(a0);
}

int Func_00689270(int a0)
{
    switch (a0) {
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 4:
        return 4;
    }
    return 0;
}

int Func_006892d0(int a0)
{
    switch (a0) {
    case 1:
        return 0;
    case 2:
        return 1;
    case 3:
        return 2;
    case 4:
        return 3;
    }
    return 0;
}

int Func_00689330(int a0)
{
    switch (a0) {
    case 1:
        return 1;
    case 2:
        return 4;
    case 3:
        return 2;
    case 4:
        return 3;
    case 5:
        return 7;
    case 6:
        return 8;
    case 7:
        return 10;
    case 8:
        return 24;
    }
    return 0;
}

int Func_006893c0(int a0)
{
    switch (a0) {
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 0;
    case 4:
        return 4;
    case 5:
        return 3;
    }
    return 0;
}

int Func_00689420(int a0)
{
    switch (a0) {
    case 0:
        return 1;
    case 1:
        return 2;
    case 2:
        return 3;
    case 3:
        return 4;
    case 4:
        return 5;
    case 5:
        return 6;
    }
    return 0;
}

int Func_00689490(int a0, int a1, int a2)
{
    int v5;

    v5 = a0;
    return ((W17_iii *)v5)->Call(a1, a2);
}

void Func_006894c0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v5 = a0;
    ((W18_iiii *)v5)->Call(a2, a1, (int)&v11);
    ((W12_ii *)v11)->Call(a3);
    if (v11 != 0) {
        ((W2_i *)v11)->Call();
        v11 = 0;
    }
}

int Func_00689520(int a0, int a1, int a2)
{
    int v5;

    v5 = a0;
    return ((W17_iii *)v5)->Call(a1, a2);
}

int Func_00689550(int a0, int a1)
{
    int v5;

    v5 = a0;
    return ((W12_ii *)v5)->Call(a1);
}

void Func_00689570()
{
}

void Func_00689580()
{
}

void Func_00689590()
{
}

int Class_0067a9e0::Func_00689720()
{
    int v21;
    int v11;
    int v5;

    v11 = ((Unk *)m_4)->Func_00689870();
    v5 = ((Unk *)m_4)->Func_00689ae0(v11);
    v21 = (int)_aligned_malloc(0x400, 16);
    *(int *)(v5 + 8) = v21;
    return v11;
}

int Class_0067a9e0::Func_00689770(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    EnterCriticalSection((int)&g_791490_c);
    v11 = ((Unk *)m_4)->Func_00689ae0(a0);
    v5 = *(int *)(v11 + 8);
    *(int *)(v11 + 4) = *(int *)(v11 + 4) + 1;
    v26 = v5;
    LeaveCriticalSection((int)&g_791490_c);
    return v26;
}

int Class_0067a9e0::Func_006897d0(int a0)
{
    int v11;
    int v5;

    EnterCriticalSection((int)&g_791490_c);
    v5 = ((Unk *)m_4)->Func_00689ae0(a0);
    *(int *)(v5 + 4) = *(int *)(v5 + 4) - 1;
    return LeaveCriticalSection((int)&g_791490_c);
}

int Class_00689820::Func_00689820(int a0)
{
    int v11;
    int v5;

    v5 = ((Unk *)m_4)->Func_00689ae0(a0);
    v11 = *(int *)(v5 + 8);
    _aligned_free((void *)v11);
    *(int *)(v5 + 8) = 0;
    return ((Unk *)m_4)->Func_00689a40(v5);
}

int Class_00689ae0::Func_00689ae0(int a0)
{
    int v5;

    v5 = Func_00689b10(a0);
    return v5;
}

int Class_00689ae0::Func_00689b10(int a0)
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

void Func_00689b50(int a0, int a1, int a2)
{
    int v11;
    int v5;

    g_7932b8 = a0;
    g_7922b4 = a1;
    g_7922b0 = a2;
    v11 = 0;
    for (; v11 < 0x100; v11 = v11 + 1) {
        v5 = (v11 << 4) + (int)&g_7922b8_c;
        *(int *)(v5 + 8) = (v11 << 12) / 0x100;
        *(int *)(v5 + 4) = *(int *)(v5 + 8);
        *(int *)v5 = *(int *)(v5 + 4);
        g_791ab0_a[v11] = 0x100;
        g_791eb0_a[v11] = 0;
    }
}

void Func_00689bf0()
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 0x100; v5 = v5 + 1) {
        v21 = 0;
        for (; v21 < 3; v21 = v21 + 1) {
            v11 = ((int *)((v5 << 4) + 0x7922b8))[v21] + 8 >> 4;
            if (v11 > 255) {
                v11 = 255;
            }
            ((int *)((v5 << 4) + 0x7922b8))[v21] = v11;
        }
        *(int *)((v5 << 4) + 0x7922c4) = v5;
    }
}

void Func_00689c80(int a0)
{
    int v11;
    int v5;

    v11 = 0;
    for (; v11 < 0x100; v11 = v11 + 1) {
        v5 = 2;
        for (; v5 >= 0; v5 = v5 - 1) {
            *(unsigned char *)a0 = *(unsigned char *)((v11 << 4) + v5 * 4 + 0x7922b8);
            a0 = a0 + 1;
        }
    }
}

void Func_00689ce0()
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = 0;
    v39 = 0;
    v11 = 0;
    for (; v11 < 0x100; v11 = v11 + 1) {
        v5 = (v11 << 4) + (int)&g_7922b8_c;
        v45 = v11;
        v28 = *(int *)(v5 + 4);
        v59 = v11 + 1;
        for (; v59 < 0x100; v59 = v59 + 1) {
            v26 = (v59 << 4) + (int)&g_7922b8_c;
            if (*(int *)(v26 + 4) < v28) {
                v45 = v59;
                v28 = *(int *)(v26 + 4);
            }
        }
        v26 = (v45 << 4) + (int)&g_7922b8_c;
        if (v11 != v45) {
            v59 = *(int *)v26;
            *(int *)v26 = *(int *)v5;
            *(int *)v5 = v59;
            v59 = *(int *)(v26 + 4);
            *(int *)(v26 + 4) = *(int *)(v5 + 4);
            *(int *)(v5 + 4) = v59;
            v59 = *(int *)(v26 + 8);
            *(int *)(v26 + 8) = *(int *)(v5 + 8);
            *(int *)(v5 + 8) = v59;
            v59 = *(int *)(v26 + 12);
            *(int *)(v26 + 12) = *(int *)(v5 + 12);
            *(int *)(v5 + 12) = v59;
        }
        if (v28 != v21) {
            g_791630_a[v21] = v39 + v11 >> 1;
            v59 = v21 + 1;
            for (; v59 < v28; v59 = v59 + 1) {
                g_791630_a[v59] = v11;
            }
            v21 = v28;
            v39 = v11;
        }
    }
    g_791630_a[v21] = v39 + 255 >> 1;
    v59 = v21 + 1;
    for (; v59 < 0x100; v59 = v59 + 1) {
        g_791630_a[v59] = 255;
    }
}

int Func_00689ea0(int a0, int a1, int a2)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = 0x3e8;
    v28 = -1;
    v26 = g_791630_a[a1];
    v45 = v26 - 1;
    while (v26 < 0x100 || v45 >= 0) {
        if (v26 < 0x100) {
            v5 = (v26 << 4) + (int)&g_7922b8_c;
            v39 = *(int *)(v5 + 4) - a1;
            if (v39 >= v21) {
                v26 = 0x100;
            } else {
                v26 = v26 + 1;
                if (v39 < 0) {
                    v39 = -v39;
                }
                if ((v11 = *(int *)v5 - a0) < 0) {
                    v11 = -v11;
                }
                v39 = v39 + v11;
                if (v39 < v21) {
                    if ((v11 = *(int *)(v5 + 8) - a2) < 0) {
                        v11 = -v11;
                    }
                    v39 = v39 + v11;
                    if (v39 < v21) {
                        v21 = v39;
                        v28 = *(int *)(v5 + 12);
                    }
                }
            }
        }
        if (v45 >= 0) {
            v5 = (v45 << 4) + (int)&g_7922b8_c;
            v39 = a1 - *(int *)(v5 + 4);
            if (v39 >= v21) {
                v45 = -1;
            } else {
                v45 = v45 - 1;
                if (v39 < 0) {
                    v39 = -v39;
                }
                if ((v11 = *(int *)v5 - a0) < 0) {
                    v11 = -v11;
                }
                v39 = v39 + v11;
                if (v39 < v21) {
                    if ((v11 = *(int *)(v5 + 8) - a2) < 0) {
                        v11 = -v11;
                    }
                    v39 = v39 + v11;
                    if (v39 < v21) {
                        v21 = v39;
                        v28 = *(int *)(v5 + 12);
                    }
                }
            }
        }
    }
    return v28;
}

int Func_0068a040(int a0, int a1, int a2)
{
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

    v26 = 0x7fffffff;
    v91 = v26;
    v59 = -1;
    v92 = v59;
    v5 = (int)&g_791eb0_a;
    v39 = (int)&g_791ab0_a;
    v28 = 0;
    for (; v28 < 0x100; v28 = v28 + 1) {
        v21 = (v28 << 4) + (int)&g_7922b8_c;
        if ((v45 = *(int *)v21 - a0) < 0) {
            v45 = -v45;
        }
        if ((v11 = *(int *)(v21 + 4) - a1) < 0) {
            v11 = -v11;
        }
        v45 = v45 + v11;
        if ((v11 = *(int *)(v21 + 8) - a2) < 0) {
            v11 = -v11;
        }
        v45 = v45 + v11;
        if (v45 < v26) {
            v26 = v45;
            v59 = v28;
        }
        v70 = v45 - (*(int *)v5 >> 12);
        if (v70 < v91) {
            v91 = v70;
            v92 = v28;
        }
        v83 = *(int *)v39 >> 10;
        *(int *)v39 = *(int *)v39 - v83;
        v39 = v39 + 4;
        *(int *)v5 = (v83 << 10) + *(int *)v5;
        v5 = v5 + 4;
    }
    g_791ab0_a[v59] = g_791ab0_a[v59] + 64;
    g_791eb0_a[v59] = g_791eb0_a[v59] - 0x10000;
    return v92;
}

void Func_0068a410()
{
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

    g_79613c = (g_7922b0 - 1) / 3 + 30;
    v5 = g_7932b8;
    v11 = g_7932b8 + g_7922b4;
    v70 = g_7922b4 / (g_7922b0 * 3);
    v91 = v70 / 100;
    v21 = 0x400;
    v39 = 0x800;
    v83 = v39 >> 6;
    if (v83 <= 1) {
        v83 = 0;
    }
    v26 = 0;
    for (; v26 < v83; v26 = v26 + 1) {
        g_791a30_a[v26] = (v83 * v83 - v26 * v26 << 8) / (v83 * v83) * v21;
    }
    if ((g_7922b4 % 0x1f3)) {
        v28 = 0x5d9;
    } else {
        if ((g_7922b4 % 0x1eb)) {
            v28 = 0x5c1;
        } else {
            if ((g_7922b4 % 0x1e7)) {
                v28 = 0x5b5;
            } else {
                v28 = 0x5e5;
            }
        }
    }
    v26 = 0;
    while (v26 < v70) {
        v59 = *(unsigned char *)v5 << 4;
        v45 = *(unsigned char *)(v5 + 1) << 4;
        v92 = *(unsigned char *)(v5 + 2) << 4;
        v93 = Func_0068a040(v59, v45, v92);
        Func_0068a1a0(v21, v93, v59, v45, v92);
        if (v83 != 0) {
            Func_0068a240(v83, v93, v59, v45, v92);
        }
        v5 = v5 + v28;
        if ((unsigned int)v5 >= v11) {
            v5 = v5 - g_7922b4;
        }
        v26 = v26 + 1;
        if (!(v26 % v91)) {
            v21 = v21 - v21 / g_79613c;
            v39 = v39 - v39 / 30;
            v83 = v39 >> 6;
            if (v83 <= 1) {
                v83 = 0;
            }
            v93 = 0;
            for (; v93 < v83; v93 = v93 + 1) {
                g_791a30_a[v93] = (v83 * v83 - v93 * v93 << 8) / (v83 * v83) * v21;
            }
        }
    }
}

void Func_0068a6f0(int a0)
{
    if (g_7932fc != 0) {
        *(int *)(g_7932fc + 4) = *(int *)(g_7932fc + 4) + a0;
    }
}

void Func_0068a720(int a0)
{
    if (g_7932fc != 0) {
        *(int *)(g_7932fc + 4) = *(int *)(g_7932fc + 4) - a0;
    }
}

int Class_0068a750::Func_0068a750(unsigned char a0, unsigned char a1)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Func_00691cc0(a0);
    m_0 = (int)&g_71d28c_c;
    ((Unk *)((int)this + 0x4a4))->Func_006635c0(0, 0);
    m_470 = 1.0f;
    m_46d = 0;
    m_46e = 1;
    m_20 = 0;
    m_1c = 0;
    m_18 = 0;
    m_474 = 0.0f;
    m_4b0 = 0;
    m_4b4 = 0;
    if (!a0) {
    } else {
        Func_0068ef90();
        g_7932fc = (int)this;
        m_46e = a1;
        Func_0068b170(a1);
        v5 = (int)_aligned_malloc(48, 16);
        m_18 = v5 != 0 ? ((Unk *)v5)->Func_006904d0("Wave Banks", 128, 0, 0) : 0;
        v11 = (int)_aligned_malloc(48, 16);
        m_1c = v11 != 0 ? ((Unk *)v11)->Func_00690920("Sound Banks", 64, 0, 0) : 0;
        v21 = (int)_aligned_malloc(48, 16);
        m_20 = v21 != 0 ? ((Unk *)v21)->Func_00690db0("Sound Cues", 0x400, 0, 0) : 0;
        v26 = (int)_aligned_malloc(48, 16);
        m_24 = v26 != 0 ? ((Unk *)v26)->Func_00691240("Sound Sources", 64, 0, 0) : 0;
        m_464 = ((Unk *)m_24)->Func_006913b0();
        v28 = ((Unk *)m_24)->Func_00691670(m_464);
        *(int *)(v28 + 4) = *(int *)(v28 + 4) | 4;
        m_468 = ((Unk *)m_24)->Func_006913b0();
        v39 = ((Unk *)m_24)->Func_00691670(m_468);
        *(int *)(v39 + 4) = *(int *)(v39 + 4) | 4;
        m_4 = 0;
        g_793304 = 0;
        m_8 = 1;
    }
    return (int)this;
}

unsigned char EISACTSoundManager::Func_0068a9c0()
{
    return m_8;
}

int EISACTSoundManager::Func_0068a9e0()
{
    return 0;
}

unsigned char EISACTSoundManager::Func_0068a9f0()
{
    return m_9;
}

float EISACTSoundManager::Func_0068aa10(int a0)
{
    return g_781cd8_f_a[a0];
}

float EISACTSoundManager::Func_0068aa30(int a0)
{
    return g_781d08_f_a[a0];
}

float EISACTSoundManager::Func_0068aa50(int a0)
{
    return g_781c48_f_a[a0] + (m_34 ? g_781c78_f_a[a0] : 0.0f);
}

int EISACTSoundManager::Func_0068aaa0(int a0)
{
    return g_793384_a[a0];
}

void EISACTSoundManager::Func_0068aac0()
{
}

void EISACTSoundManager::Func_0068aad0()
{
}

void EISACTSoundManager::Func_0068aae0()
{
}

void EISACTSoundManager::Func_0068aaf0(int a0)
{
}

int EISACTSoundManager::Func_0068ab00()
{
    return 0;
}

bool EISACTSoundManager::Func_0068ab10(int a0)
{
    return true;
}

int EISACTSoundManager::Func_0068ab20(int a0)
{
    Func_0068ab50();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

unsigned char ESoundManager::Func_0068ad90()
{
    return m_8;
}

unsigned char ESoundManager::Func_0068adb0()
{
    return m_9;
}

float ESoundManager::Func_0068add0(int a0)
{
    return g_781cd8_f_a[a0];
}

float ESoundManager::Func_0068adf0(int a0)
{
    return g_781d08_f_a[a0];
}

float ESoundManager::Func_0068ae10(int a0)
{
    return g_781c48_f_a[a0] + (m_34 ? g_781c78_f_a[a0] : 0.0f);
}

int ESoundManager::Func_0068ae60(int a0)
{
    return g_793384_a[a0];
}

int ESoundManager::Func_0068ae80(int a0)
{
    m_0 = (int)&g_71d3ac_c;
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_0068aeb0::Func_0068aeb0(int a0)
{
    int v39;
    S2048 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v21 = 0;
    v11 = 0;
    v5 = ((int (*)(int))m_478)(a0);
    if (v5 == 0) {
        return 0;
    }
    v21 = ((int (*)(int, int))m_480)(v5, 0);
    if (v21 != 0) {
        ((int (*)(int))m_488)(v21);
        v39 = 0;
        for (; v39 < 0x200; v39 = v39 + 1) {
            ((int (*)(int, int))m_494)(1, (int)&v28 + v39 * 4);
            if (((int (*)())m_49c)()) {
                break;
            }
            v11 = v11 + 1;
        }
        ((int (*)(int, int))m_498)(v11, (int)&v28);
        ((int (*)(int))m_488)(0);
        ((int (*)(int))m_484)(v21);
    }
    ((int (*)(int))m_47c)(v5);
    return v11;
}

int Class_0068a750::Func_0068b000(unsigned char a0)
{
    int v39;
    S256 v28;
    int v26;
    unsigned char v21;
    int v11;
    int v5;

    v5 = 0;
    v11 = 47;
    if (a0) {
        v5 = ((int (*)(const char *))m_478)("DirectSound3D");
        if (v5 != 0) {
            v39 = ((int (*)(int, int))m_480)(v5, 0);
            ((int (*)(int))m_488)(v39);
            ((int (*)(int, int))m_494)(47, (int)&v28);
            v21 = (int)(((int (*)())m_49c)() != 0);
            ((int (*)(int, int))m_498)(47, (int)&v28);
            ((int (*)(int))m_488)(0);
            ((int (*)(int))m_484)(v39);
            if (v21) {
                ((int (*)(int))m_47c)(v5);
                v5 = 0;
            }
        }
        if (v5 != 0) {
            return v5;
        }
    }
    v5 = ((int (*)(const char *))m_478)("DirectSound");
    if (v5 != 0) {
        return v5;
    }
    return ((int (*)(int))m_478)(0);
}

void Class_0068a750::Func_0068b170(unsigned char a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    m_4b0 = Func_0068b000(a0);
    if (m_4b0 != 0) {
        m_4b4 = ((int (*)(int, int))m_480)(m_4b0, 0);
        ((int (*)(int, int))m_48c)(m_4b0, 0x1005);
    } else {
        Func_004657e0(102);
    }
    if (m_4b4 != 0) {
        ((int (*)(int))m_488)(m_4b4);
    }
    m_46c = 0;
    if (!m_46c) {
        m_46d = 0;
    }
    g_7932f4 = Func_006ecd84(m_4b4, 0x100);  // audiodrv.dll!ord_3
    if (g_7932f4 == 0) {
        g_7932fc = 0;
        return;
    }
    g_7932f8 = Func_006ecd7e(g_7932f4);  // isactwin.dll!ord_2
    if (g_7932f8 == 0) {
        ((V8_i *)g_7932f4)->Call();
        g_7932f4 = 0;
        g_7932fc = 0;
        return;
    }
    ((V46_if *)g_7932f8)->Call(0.002f);
    Func_006ed06e((int)this + 100, 0, 0x400);  // msvcr90.dll!memset
    v5 = 0;
    ((V42_ii *)g_7932f8)->Call((int)&v5);
    if (v5 == 0) {
        ((V41_i *)g_7932f8)->Call();
        g_7932f8 = 0;
        ((V8_i *)g_7932f4)->Call();
        g_7932f4 = 0;
        return;
    }
    if (v5 > 64) {
        v5 = 64;
    }
    if (v5 > 0) {
        v26 = (int)_aligned_malloc(48, 16);
        m_60 = v26 != 0 ? ((Unk *)v26)->Func_006916a0("ISACT Channels", v5, 0, 0) : 0;
        v11 = 0;
        for (; v11 < *(int *)(m_60 + 12); v11 = v11 + 1) {
            v21 = Elem<24, 28>(m_60, v11);
            memset(&*(S28 *)v21, 0, 28);
            ((Unk *)v21)->Func_0068f750();
        }
    }
    Func_0068a680();
    Func_006ed06e((int)&g_7932c4_c, 0, 48);  // msvcr90.dll!memset
}

void Class_0068b410::Func_0068b410()
{
    if (!((V18_b *)this)->Call()) {
        return;
    }
    if (g_7932f8 != 0) {
        ((V2_i *)g_7932f8)->Call();
        ((V41_i *)g_7932f8)->Call();
        g_7932f8 = 0;
    }
    if (g_7932f4 != 0) {
        ((V8_i *)g_7932f4)->Call();
        g_7932f4 = 0;
    }
    if (m_4b4 != 0) {
        ((int (*)(int))m_488)(0);
        ((int (*)(int))m_484)(m_4b4);
        m_4b4 = 0;
    }
    if (m_4b0 != 0) {
        ((int (*)(int))m_47c)(m_4b0);
        m_4b0 = 0;
    }
}

void EISACTSoundManager::Func_0068bba0(int a0)
{
    if (!((V18_b *)this)->Call() || a0 == 0) {
        return;
    }
    ((Unk *)m_18)->Func_006908c0(a0);
}

void EISACTSoundManager::Func_0068c560(int a0)
{
    int v11;
    int v5;

    if (!((V18_b *)this)->Call() || a0 == 0) {
        return;
    }
    v5 = 0;
    v11 = Elem<24, 40>(m_20, v5);
    for (; v5 <= *(int *)(m_20 + 20); v5 = v5 + 1, v11 = v11 + 40) {
        if (!Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        if (*(int *)(v11 + 4) == a0) {
            ((Unk *)m_20)->Func_006910f0(v11);
        }
    }
    ((Unk *)m_1c)->Func_00690d10(a0);
    Func_0068ecf0();
}

void EISACTSoundManager::Func_0068c610(int a0, int a1, unsigned char a2)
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
    int v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    int v11;
    int v5;

    if (!((V18_b *)this)->Call()) {
        return;
    }
    ((V22_i *)this)->Call();
    v45 = a0 != 0 ? strlen((const char *)a0) : 0;
    v26 = 0;
    v28 = v26;
    v39 = v28;
    if (a0 != 0) {
        (int)strncpy((char *)(int)&v39, (const char *)a0, 2);
        Func_006a6f20((int)&v39);
    }
    v5 = 0;
    v11 = Elem<24, 16>(m_1c, v5);
    for (; v5 <= *(int *)(m_1c + 20); v5 = v5 + 1, v11 = v11 + 16) {
        if (!Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v93 = *(int *)(v11 + 8);
        v70 = (int)strrchr((const char *)v93, 47);
        if (v70 == 0) {
            v94 = *(int *)(v11 + 8);
            v70 = (int)strrchr((const char *)v94, 92);
        }
        if (v70 != 0) {
            v70 = v70 + 1;
        } else {
            v70 = *(int *)(v11 + 8);
        }
        if (a2 || (!*(unsigned char *)(v11 + 12) && (v70 == 0 || a0 == 0 || strncmp((const char *)v70, (const char *)(int)&v39, 2)))) {
            v91 = 0;
            for (; v91 <= *(int *)(m_20 + 20); v91 = v91 + 1) {
                v83 = Elem<24, 40>(m_20, v91);
                if (!Bool((int)(*(int *)v83 != 0))) {
                    continue;
                }
                if (*(int *)(v83 + 4) == *(int *)v11) {
                    ((Unk *)m_20)->Func_006910f0(v83);
                }
            }
            ((Unk *)m_1c)->Func_00690c60(v11);
        }
    }
    v5 = 0;
    for (; v5 <= *(int *)(m_18 + 20); v5 = v5 + 1) {
        v59 = Elem<24, 16>(m_18, v5);
        if (!Bool((int)(*(int *)v59 != 0))) {
            continue;
        }
        v113 = *(int *)(v59 + 4);
        v92 = (int)strrchr((const char *)v113, 47);
        if (v92 == 0) {
            v117 = *(int *)(v59 + 4);
            v92 = (int)strrchr((const char *)v117, 92);
        }
        if (v92 != 0) {
            v92 = v92 + 1;
        } else {
            v92 = *(int *)(v59 + 4);
        }
        if (a2 || (!*(unsigned char *)(v59 + 13) && (v92 == 0 || a0 == 0 || !((V4_biii *)this)->Call(v92, a0, a1)))) {
            Func_0068ec60(*(int *)(v59 + 8));
            ((Unk *)m_18)->Func_00690810(v59);
        }
    }
    Func_006900b0();
}

void EISACTSoundManager::Func_0068cdd0(int a0)
{
    if (!((V18_b *)this)->Call() || a0 == 0) {
        return;
    }
    ((Unk *)m_20)->Func_006911a0(a0);
}

int EISACTSoundManager::Func_0068ce10(int a0)
{
    return (int)"Unknown";
}

int EISACTSoundManager::Func_0068ce30(int a0, int a1, unsigned char a2)
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (!((V18_b *)this)->Call() || a0 == 0) {
        return 0;
    }
    v21 = ((Unk *)m_20)->Func_006911d0(a0);
    if (v21 == 0) {
        return 0;
    }
    if (!Func_0068edb0(v21)) {
        return 0;
    }
    v5 = 0;
    if (a1 != 0) {
        v5 = ((Unk *)m_24)->Func_00691630(a1);
    } else {
        v5 = ((Unk *)m_24)->Func_00691630(m_464);
    }
    if (v5 == 0) {
        return 0;
    }
    if (v5 != 0 && (unsigned char)(*(int *)(v5 + 4) & 4 ? 0 : 1) && !a2 && !*(unsigned char *)(v21 + 20) && *(float *)(v5 + 20) > g_71d248_f) {
        return 0;
    }
    if (v5 != 0 && *(int *)(v5 + 28) != 0 && *(unsigned char *)(v21 + 20)) {
        v28 = 0;
        for (; v28 <= g_79331c; v28 = v28 + 1) {
            v39 = v28 * 20 + g_793320;
            if (!Bool((int)(*(int *)v39 != 0))) {
                continue;
            }
            if (*(int *)(v39 + 8) == v5 && *(int *)(v39 + 16) == v21) {
                return 0;
            }
        }
    }
    v11 = ((Unk *)m_60)->Func_00691810();
    if (v11 == 0) {
        return 0;
    }
    v26 = ((Unk *)m_60)->Func_00691ad0(v11);
    if (Bool((int)((*(int *)(v5 + 4) & 4) != 0))) {
        ((Unk *)v26)->Func_0068fb90();
    }
    if (!((Unk *)v26)->Func_0068f7d0(v21)) {
        ((Unk *)m_60)->Func_006919e0(v26);
        return 0;
    }
    ((Unk *)v26)->Func_0068f8c0(v5);
    *(int *)(v5 + 28) = *(int *)(v5 + 28) + 1;
    if (!a2 && v5 != 0 && (unsigned char)(*(int *)(v5 + 4) & 4 ? 0 : 1) && *(unsigned char *)(v21 + 20)) {
        v45 = ((Unk *)&g_793308_c)->Func_006901b0();
        v59 = ((Unk *)&g_793308_c)->Func_006904a0(v45);
        *(int *)(v59 + 8) = v5;
        *(float *)(v59 + 4) = 9e+06f;
        *(int *)(v59 + 12) = *(int *)v26;
        *(int *)(v59 + 16) = v21;
    }
    return *(int *)v26;
}

void EISACTSoundManager::Func_0068d0b0(int a0, int a1, int a2)
{
    int v5;

    if (!((V18_b *)this)->Call() || a0 == 0) {
        return;
    }
    v5 = 0;
    if (a1 != 0) {
        Func_0068ee10(a1, 0);
        return;
    }
    if (a2 != 0) {
        v5 = ((Unk *)m_60)->Func_00691a90(a2);
        if (v5 != 0) {
            ((Unk *)v5)->Func_0068f900(0);
        }
        return;
    }
    if (a0 != 0) {
        Func_0068eed0(a0, 0);
    }
}

bool EISACTSoundManager::Func_0068d140(int a0)
{
    int v5;

    if (!((V18_b *)this)->Call() || a0 == 0) {
        return false;
    }
    v5 = ((Unk *)m_20)->Func_00691210(a0);
    if (v5 == 0) {
        return false;
    }
    return (int)(*(int *)(v5 + 8) > 0);
}

void EISACTSoundManager::Func_0068d1a0(int a0)
{
    if (!((V18_b *)this)->Call()) {
        return;
    }
    Func_0068ee10(a0, 0);
}

int EISACTSoundManager::Func_0068d1e0(int a0)
{
    int v5;

    if (!((V18_b *)this)->Call() || a0 == 0) {
        return -1;
    }
    v5 = ((Unk *)m_20)->Func_00691210(a0);
    if (v5 == 0) {
        return 0;
    }
    return *(int *)(v5 + 8);
}

int EISACTSoundManager::Func_0068d230(int a0)
{
    int v5;

    if (!((V18_b *)this)->Call() || a0 == 0) {
        return 0;
    }
    v5 = ((Unk *)m_20)->Func_00691210(a0);
    if (v5 == 0) {
        return 0;
    }
    return *(int *)(v5 + 16);
}

bool EISACTSoundManager::Func_0068d280(int a0, int a1)
{
    int v5;

    if (!((V18_b *)this)->Call()) {
        return false;
    }
    v5 = ((Unk *)m_20)->Func_006911d0(a0);
    if (v5 != 0) {
        return (int)(*(int *)(v5 + 24) == a1);
    }
    return false;
}

void EISACTSoundManager::Func_0068d2e0(float a0)
{
    int v28;
    int v26;
    float v21;
    float v11;
    int v5;

    if (!((V18_b *)this)->Call()) {
        return;
    }
    v5 = 0;
    for (; v5 < 12; v5 = v5 + 1) {
        if (g_793354_f_a[v5] > 0.0f) {
            v11 = g_781cd8_f_a[v5] - g_781d08_f_a[v5];
            v21 = a0 / g_793354_f_a[v5];
            if (v21 > 1.0f) {
                v21 = 1.0f;
            }
            g_781d08_f_a[v5] = v11 * v21 + g_781d08_f_a[v5];
            g_793354_f_a[v5] = g_793354_f_a[v5] - a0;
            if (g_793354_f_a[v5] < 0.0f) {
                g_793354_f_a[v5] = 0.0f;
            }
            ((V38_iif *)this)->Call(v5, g_781d08_f_a[v5]);
        }
    }
    v5 = 0;
    for (; v5 < *(int *)(m_24 + 12); v5 = v5 + 1) {
        v26 = Elem<24, 36>(m_24, v5);
        if (!Bool((int)(*(int *)v26 != 0))) {
            continue;
        }
        ((Unk *)v26)->Func_0068fe40();
    }
    v5 = 0;
    for (; v5 < *(int *)(m_60 + 12); v5 = v5 + 1) {
        v28 = Elem<24, 28>(m_60, v5);
        if (!Bool((int)(*(int *)v28 != 0))) {
            continue;
        }
        if (!((Unk *)v28)->Func_0068f9c0((int)this + 60)) {
            ((Unk *)m_60)->Func_006919e0(v28);
        }
    }
    Func_0068ffe0();
    ((V20_i *)g_7932f8)->Call();
    g_793304 = g_793304 + 1;
}

void EISACTSoundManager::Func_0068d4e0()
{
    int v11;
    int v5;

    if (!((V18_b *)this)->Call()) {
        return;
    }
    v5 = 0;
    for (; v5 < *(int *)(m_60 + 12); v5 = v5 + 1) {
        v11 = Elem<24, 28>(m_60, v5);
        if (Bool((int)(*(int *)v11 != 0))) {
            ((Unk *)v11)->Func_0068f900(1);
            ((Unk *)m_60)->Func_006919e0(v11);
        }
    }
    Func_006900b0();
}

void EISACTSoundManager::Func_0068d570(int a0)
{
    int v5;

    if (!((V18_b *)this)->Call()) {
        return;
    }
    v5 = Func_0068ecc0(a0);
    if (v5 != 0) {
        ((V43_ii *)g_7932f8)->Call(v5);
    }
}

int EISACTSoundManager::Func_0068d5d0(int a0)
{
    return ((V18_i *)this)->Call();
}

void EISACTSoundManager::Func_0068d5f0(int a0, float a1)
{
    int v5;

    if (!((V18_b *)this)->Call()) {
        return;
    }
    if (a0 == 11) {
        v5 = 0;
        for (; v5 < 11; v5 = v5 + 1) {
            ((V37_iiff *)this)->Call(v5, 0.0f, a1);
        }
    } else {
        ((V37_iiff *)this)->Call(a0, 0.0f, a1);
    }
}

int EISACTSoundManager::Func_0068d680()
{
    return ((V18_i *)this)->Call();
}

void EISACTSoundManager::Func_0068d6a0(int a0)
{
    int v11;
    float v5;

    if (!((V18_b *)this)->Call()) {
        return;
    }
    v5 = 0.15f;
    if (a0 == 11) {
        v11 = 0;
        for (; v11 < 11; v11 = v11 + 1) {
            ((V37_iiff *)this)->Call(v11, g_781ca8_f_a[v11], v5);
        }
    } else {
        ((V37_iiff *)this)->Call(a0, g_781ca8_f_a[a0], v5);
    }
}

int EISACTSoundManager::Func_0068d750()
{
    return ((V18_i *)this)->Call();
}

void EISACTSoundManager::Func_0068d770()
{
    if (!((V18_b *)this)->Call()) {
        return;
    }
    ((V44_ii *)g_7932f8)->Call(0);
}

void EISACTSoundManager::Func_0068d7b0(int a0)
{
    int v5;

    if (!((V18_b *)this)->Call()) {
        return;
    }
    v5 = Func_0068ecc0(a0);
    if (v5 != 0) {
        ((V44_ii *)g_7932f8)->Call(v5);
    }
}

void EISACTSoundManager::Func_0068d810()
{
    if (!((V18_b *)this)->Call()) {
        return;
    }
    ((V45_ii *)g_7932f8)->Call(0);
    Func_006900c0();
}

void EISACTSoundManager::Func_0068d850(int a0)
{
    int v5;

    if (!((V18_b *)this)->Call()) {
        return;
    }
    v5 = Func_0068ecc0(a0);
    if (v5 != 0) {
        ((V45_ii *)g_7932f8)->Call(v5);
        Func_006900c0();
    }
}

void EISACTSoundManager::Func_0068d8b0()
{
    if (!((V18_b *)this)->Call()) {
        return;
    }
    ((V30_ii *)this)->Call(0);
    ((V30_ii *)this)->Call(3);
    ((V30_ii *)this)->Call(4);
    ((V30_ii *)this)->Call(5);
    ((V30_ii *)this)->Call(6);
    ((V30_ii *)this)->Call(7);
    ((V30_ii *)this)->Call(9);
    ((V30_ii *)this)->Call(10);
    ((V30_ii *)this)->Call(1);
}

void EISACTSoundManager::Func_0068d960()
{
    if (!((V18_b *)this)->Call()) {
        return;
    }
    ((V32_ii *)this)->Call(0);
    ((V32_ii *)this)->Call(3);
    ((V32_ii *)this)->Call(4);
    ((V32_ii *)this)->Call(5);
    ((V32_ii *)this)->Call(6);
    ((V32_ii *)this)->Call(7);
    ((V32_ii *)this)->Call(9);
    ((V32_ii *)this)->Call(10);
    ((V32_ii *)this)->Call(1);
}

void EISACTSoundManager::Func_0068da30()
{
    if (!((V18_b *)this)->Call()) {
        return;
    }
    ((V30_ii *)this)->Call(0);
    ((V30_ii *)this)->Call(3);
    ((V30_ii *)this)->Call(4);
    ((V30_ii *)this)->Call(5);
    ((V30_ii *)this)->Call(6);
    ((V30_ii *)this)->Call(7);
    ((V30_ii *)this)->Call(9);
}

void EISACTSoundManager::Func_0068dac0()
{
    if (!((V18_b *)this)->Call()) {
        return;
    }
    ((V32_ii *)this)->Call(0);
    ((V32_ii *)this)->Call(3);
    ((V32_ii *)this)->Call(4);
    ((V32_ii *)this)->Call(5);
    ((V32_ii *)this)->Call(6);
    ((V32_ii *)this)->Call(7);
    ((V32_ii *)this)->Call(9);
}

void EISACTSoundManager::Func_0068dc60(int a0, float a1)
{
    int v11;
    int v5;

    if (!((V18_b *)this)->Call()) {
        return;
    }
    if (a1 > 1.0f) {
        a1 = 1.0f;
    }
    if (a1 < 0.0f) {
        v11 = (int)a1;
    } else {
        if (a1 > g_71d22c_f) {
            v11 = (int)((float)log10(a1) * 2e+01f * 1e+02f);
        } else {
            v11 = -0x1388;
        }
    }
    v5 = Func_0068ecc0(a0);
    if (v5 != 0) {
        ((V149_iif *)g_7932f8)->Call(v5, Func_0068ece0(a1));
    }
}

void EISACTSoundManager::Func_0068dd40(float a0, float a1)
{
    if (!((V18_b *)this)->Call()) {
        return;
    }
    m_30 = a0;
    g_781ca8_f = a0;
    g_781ccc_f = a0;
    ((V37_iiff *)this)->Call(0, a0, a1);
    ((V37_iiff *)this)->Call(9, a0, a1);
}

void EISACTSoundManager::Func_0068ddc0(float a0, float a1)
{
    if (!((V18_b *)this)->Call()) {
        return;
    }
    m_28 = a0;
    g_781cb0_f = a0;
    g_781cb4_f = a0;
    g_781cbc_f = a0;
    g_781cc0_f = a0;
    g_781cc4_f = a0;
    g_781cc8_f = a0;
    g_781cd0_f = a0;
    g_781cac_f = a0;
    ((V37_iiff *)this)->Call(2, a0, a1);
    ((V37_iiff *)this)->Call(3, a0, a1);
    ((V37_iiff *)this)->Call(5, a0, a1);
    ((V37_iiff *)this)->Call(6, a0, a1);
    ((V37_iiff *)this)->Call(7, a0, a1);
    ((V37_iiff *)this)->Call(8, a0, a1);
    ((V37_iiff *)this)->Call(10, a0, a1);
    ((V37_iiff *)this)->Call(1, a0, a1);
}

void EISACTSoundManager::Func_0068df40(float a0, float a1)
{
    if (!((V18_b *)this)->Call()) {
        return;
    }
    m_2c = a0;
    g_781cb8_f = a0;
    ((V37_iiff *)this)->Call(4, a0, a1);
}

void EISACTSoundManager::Func_0068dfa0(float a0, int a1)
{
    if (!((V18_b *)this)->Call()) {
        return;
    }
    m_470 = a0;
    if (a0 > K(1.0f)) {
        a0 = 1.0f;
        goto L_68dffd;
    }
    if (a0 < K(0.0f)) {
        a0 = 0.0f;
        goto L_68dffd;
    }
    a0 = a0;
    L_68dffd:;
    ((V50_if *)g_7932f8)->Call(a0);
}

void EISACTSoundManager::Func_0068e020(unsigned char a0)
{
    float v5;

    if (!((V18_b *)this)->Call()) {
        return;
    }
    if (a0 == m_34) {
        return;
    }
    v5 = 0.15f;
    m_34 = a0;
    ((V37_iiff *)this)->Call(0, m_30, v5);
    ((V37_iiff *)this)->Call(1, m_28, v5);
    ((V37_iiff *)this)->Call(2, m_28, v5);
    ((V37_iiff *)this)->Call(3, m_28, v5);
    ((V37_iiff *)this)->Call(5, m_28, v5);
    ((V37_iiff *)this)->Call(6, m_28, v5);
    ((V37_iiff *)this)->Call(7, m_28, v5);
    ((V37_iiff *)this)->Call(4, m_2c, v5);
}

void EISACTSoundManager::Func_0068e190(int a0, float a1, int a2)
{
    int v11;
    int v5;

    if (!((V18_b *)this)->Call()) {
        return;
    }
    m_474 = a1;
    if (a1 > 0.3f) {
        a1 = 0.25f;
    }
    v5 = 0;
    for (; v5 < *(int *)(m_60 + 12); v5 = v5 + 1) {
        v11 = Elem<24, 28>(m_60, v5);
        if (Bool((int)(*(int *)v11 != 0)) && *(int *)(Slot(*(int *)(v11 + 16)) + 24) == 0) {
            ((V81_iif *)g_7932f8)->Call(*(int *)(v11 + 12), (float)(a1 * 1e+01f));
        }
    }
}

float EISACTSoundManager::Func_0068e270(int a0)
{
    return 0.0f;
}

void EISACTSoundManager::Func_0068e280(int a0, float a1, int a2, int a3)
{
    int v5;

    if (a2 != 0) {
        v5 = ((Unk *)m_60)->Func_00691a90(a2);
        if (v5 != 0) {
            ((V81_iif *)g_7932f8)->Call(*(int *)(v5 + 12), a1);
        }
    }
}

int EISACTSoundManager::Func_0068e2e0(int a0, int a1, int a2)
{
    S12 v39;
    S12 v28;
    float v26;
    int v21;
    int v11;
    int v5;

    if (!((V18_b *)this)->Call()) {
        return 0;
    }
    v11 = ((Unk *)m_24)->Func_006913b0();
    *(int *)a2 = 0;
    if (v11 == 0) {
        v21 = Func_0068ea50();
        v26 = ((Unk *)((Unk *)a1)->Func_00401e20((int)&v28, (int)this + 60))->Func_00422a10();
        if (*(float *)(v21 + 20) < v26) {
            return 0;
        }
        Func_0068ee50(v21, 1);
        *(int *)a2 = *(int *)(v21 + 24);
        ((Unk *)m_24)->Func_00691580(v21);
        v11 = ((Unk *)m_24)->Func_006913b0();
    }
    v5 = ((Unk *)m_24)->Func_00691670(v11);
    ((Unk *)v5)->Func_0068fdf0(a0);
    ((Unk *)v5)->Func_0068fd40(a1, (int)this + 60, 1);
    return v11;
}

void EISACTSoundManager::Func_0068e3e0(int a0, int a1)
{
    int v5;

    if (!((V18_b *)this)->Call() || a0 == 0) {
        return;
    }
    v5 = ((Unk *)m_24)->Func_00691630(a0);
    if (v5 != 0 && (a1 == 0 || a1 == *(int *)(v5 + 24))) {
        Func_0068ee10(a0, 0);
        ((Unk *)m_24)->Func_00691580(v5);
    }
}

bool EISACTSoundManager::Func_0068e460(int a0, int a1)
{
    S12 v21;
    S12 v11;
    int v5;

    if (!((V18_b *)this)->Call() || a0 == 0) {
        return false;
    }
    v5 = ((Unk *)m_24)->Func_00691630(a0);
    if (v5 == 0) {
        return false;
    }
    if (*(int *)(v5 + 28) == 0) {
        Func_0068ee50(v5, 1);
        ((Unk *)m_24)->Func_00691580(v5);
        return false;
    }
    ((Unk *)v5)->Func_0068fd40(a1, (int)this + 60, 0);
    *(float *)(v5 + 20) = ((Unk *)((Unk *)a1)->Func_00401e20((int)&v11, (int)this + 60))->Func_00422a10();
    return true;
}

void EISACTSoundManager::Func_0068e510(float a0)
{
    if (!((V18_b *)this)->Call()) {
        return;
    }
    ((V46_if *)g_7932f8)->Call(a0);
}

int EISACTSoundManager::Func_0068e550(int a0)
{
    return ((V18_i *)this)->Call();
}

int EISACTSoundManager::Func_0068e570(int a0, int a1)
{
    return ((V18_i *)this)->Call();
}

bool EISACTSoundManager::Func_0068e650(int a0, int a1)
{
    int v11;
    int v5;

    if (!((V18_b *)this)->Call()) {
        return false;
    }
    v5 = 0;
    for (; v5 < *(int *)(m_60 + 12); v5 = v5 + 1) {
        v11 = Elem<24, 28>(m_60, v5);
        if (Bool((int)(*(int *)v11 != 0)) && *(int *)(Slot(*(int *)(v11 + 16)) + 24) == a1 && Slot(*(int *)(v11 + 24)) == a0) {
            return true;
        }
    }
    return false;
}

void EISACTSoundManager::Func_0068e6f0(int a0, int a1)
{
    int v5;

    if (!((V18_b *)this)->Call()) {
        return;
    }
    v5 = ((Unk *)m_60)->Func_00691a90(a1);
    if (v5 != 0) {
        *(int *)(v5 + 24) = a0;
    }
}

void EISACTSoundManager::Func_0068e740(int a0, unsigned char a1)
{
    int v11;
    int v5;

    if (!((V18_b *)this)->Call()) {
        return;
    }
    v5 = 0;
    for (; v5 <= *(int *)(m_24 + 20); v5 = v5 + 1) {
        v11 = Elem<24, 36>(m_24, v5);
        if (Bool((int)(*(int *)v11 != 0)) && Slot(*(int *)(v11 + 24)) == a0) {
            *(unsigned char *)(v11 + 32) = a1;
            return;
        }
    }
}

void EISACTSoundManager::Func_0068e7d0(int a0)
{
    float v39;
    int v28;
    float v26;
    float v21;
    S8 v11;
    float v5;

    if (!((V18_b *)this)->Call()) {
        return;
    }
    v28 = (int)this + 60;
    v21 = Func_00401850(a0, v28);
    __asm { fld v21
    fsqrt
    fstp v21 }
    v26 = v21;
    v39 = v26;
    if (v39 < g_71d22c_f) {
        return;
    }
    *(S12 *)&v11 = *(S12 *)a0;
    v5 = -v5;
    ((V51_ii *)g_7932f8)->Call((int)&v11);
    *(S12 *)((int)this + 60) = *(S12 *)a0;
}

void EISACTSoundManager::Func_0068e890(int a0, int a1)
{
    float v92;
    int v91;
    float v83;
    float v70;
    float v59;
    int v45;
    float v39;
    float v28;
    S8 v26;
    float v21;
    S8 v11;
    float v5;

    if (!((V18_b *)this)->Call()) {
        return;
    }
    v45 = (int)this + 72;
    v28 = Func_00401850(a0, v45);
    __asm { fld v28
    fsqrt
    fstp v28 }
    v39 = v28;
    v59 = v39;
    if (v59 < g_71d22c_f) {
        v91 = (int)this + 84;
        v70 = Func_00401850(a1, v91);
        __asm { fld v70
        fsqrt
        fstp v70 }
        v83 = v70;
        v92 = v83;
        if (v92 < g_71d22c_f) {
            return;
        }
    }
    *(S12 *)&v11 = *(S12 *)a0;
    *(S12 *)&v26 = *(S12 *)a1;
    v5 = -v5;
    v21 = -v21;
    ((V53_iii *)g_7932f8)->Call((int)&v11, (int)&v26);
    *(S12 *)((int)this + 72) = *(S12 *)a0;
    *(S12 *)((int)this + 84) = *(S12 *)a1;
    (int)this + 84;
}

void Class_0068e9d0::Func_0068e9d0()
{
    int v5;

    if (!((V18_b *)this)->Call()) {
        return;
    }
    v5 = 0;
    for (; v5 < *(int *)(m_60 + 12); v5 = v5 + 1) {
        ((Unk *)Elem<24, 28>(m_60, v5))->Func_0068f780();
        ((Unk *)Elem<24, 28>(m_60, v5))->Func_0068f750();
    }
}

int EISACTSoundManager::Func_0068ea50()
{
    int v21;
    int v11;
    int v5;

    if (!((V18_b *)this)->Call()) {
        return 0;
    }
    v5 = 0;
    v11 = 0;
    v21 = 0;
    for (; v21 < *(int *)(m_24 + 12); v21 = v21 + 1) {
        v5 = Elem<24, 36>(m_24, v21);
        if (Bool((int)((*(int *)(v5 + 4) & 4) != 0))) {
            continue;
        }
        if (v11 == 0) {
            v11 = v5;
        } else {
            if (*(float *)(v5 + 20) > *(float *)(v11 + 20)) {
                v11 = v5;
            }
        }
    }
    return v11;
}

int Class_0068eba0::Func_0068eba0(int a0, unsigned char a1, int a2, unsigned char a3)
{
    int v11;
    int v5;

    v11 = Func_0068eb00(a0);
    if (v11 == 0) {
        return -1;
    }
    v5 = *(int *)(v11 + 4);
    if (((int *)((int)this + 100))[v5] != 0) {
        return v5;
    }
    if (a1) {
        g_7932c0 = ((V5_iiiib *)g_7932f8)->Call(v5, a0, a2, (int)(a3 != 0));
    } else {
        g_7932c0 = ((V3_iiii *)g_7932f8)->Call(v5, a0, 0);
    }
    if (g_7932c0 != 0) {
        return -1;
    }
    ((int *)((int)this + 100))[v5] = v11;
    return v5;
}

void EISACTSoundManager::Func_0068ec60(int a0)
{
    if (a0 < 0 || a0 > 255) {
        return;
    }
    if (((int *)((int)this + 100))[a0] == 0) {
        return;
    }
    if (((V10_ii *)g_7932f8)->Call(a0)) {
        return;
    }
    ((int *)((int)this + 100))[a0] = 0;
}

int EISACTSoundManager::Func_0068ecc0(int a0)
{
    return g_7932c4_a[a0];
}

float EISACTSoundManager::Func_0068ece0(float a0)
{
    return a0;
}

bool Class_0068ed60::Func_0068ed60(int a0, int a1)
{
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < 12; v5 = v5 + 1) {
        if (g_7932c4_a[v5] == a0) {
            *(int *)a1 = v5;
            return true;
        }
    }
    return false;
}

bool EISACTSoundManager::Func_0068edb0(int a0)
{
    int v11;
    int v5;

    ((V42_ii *)g_7932f8)->Call((int)&v5);
    ((V36_iii *)g_7932f8)->Call(*(int *)(a0 + 28), (int)&v11);
    return (int)(v5 >= v11);
}

void EISACTSoundManager::Func_0068ee10(int a0, unsigned char a1)
{
    int v5;

    v5 = ((Unk *)m_24)->Func_00691630(a0);
    if (v5 != 0) {
        Func_0068ee50(v5, a1);
    }
}

void EISACTSoundManager::Func_0068ee50(int a0, int a1)
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < *(int *)(m_60 + 12); v5 = v5 + 1) {
        v11 = Elem<24, 28>(m_60, v5);
        if (Bool((int)(*(int *)v11 != 0)) && Slot(*(int *)(v11 + 20)) == a0) {
            ((Unk *)m_60)->Func_006919e0(v11);
        }
    }
}

void EISACTSoundManager::Func_0068eed0(int a0, unsigned char a1)
{
    int v21;
    int v11;
    int v5;

    v5 = ((Unk *)m_20)->Func_006911d0(a0);
    if (v5 == 0) {
        return;
    }
    v11 = 0;
    for (; v11 < *(int *)(m_60 + 12); v11 = v11 + 1) {
        v21 = Elem<24, 28>(m_60, v11);
        if (Bool((int)(*(int *)v21 != 0)) && Slot(*(int *)(v21 + 16)) == v5) {
            ((Unk *)v21)->Func_0068f900(a1);
        }
    }
}

int Class_0068ef60::Func_0068ef60(int a0)
{
    int v5;

    v5 = ((Unk *)m_1c)->Func_00690d40(a0);
    return v5;
}

int Class_0068f3b0::Func_0068f3b0()
{
    return (unsigned int)m_4a4 >> 5 & 0x7ffffff;
}

int Class_0068f3d0::Func_0068f3d0(int a0)
{
    if ((unsigned int)a0 < ((unsigned int)m_4a4 >> 5 & 0x7ffffff)) {
        return ((int *)m_4ac)[a0];
    }
    return 0;
}

int EISACTSoundManager::Func_0068f410(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v21 = 0;
    for (; v21 < *(int *)(m_60 + 12); v21 = v21 + 1) {
        v26 = Elem<24, 28>(m_60, v21);
        if (Bool((int)(*(int *)v26 != 0))) {
            Bool((int)((*(int *)(v26 + 4) & 4) != 0)) ? (int)"2d" : (int)"3d";
            Bool((int)((*(int *)(v26 + 4) & 16) != 0)) ? (int)"PAUSED" : (int)"PLAYING";
            v5 = v5 + 1;
        }
    }
    return ((V42_ii *)g_7932f8)->Call((int)&v11);
}

int Class_0068f4e0::Func_0068f4e0()
{
    m_8 = -1;
    return (int)this;
}

void Class_0068f500::Func_0068f500()
{
    int v5;

    v5 = m_4;
    _aligned_free((void *)v5);
    m_4 = 0;
}

int Class_0068f530::Func_0068f530()
{
    m_4 = 0;
    m_8 = 0;
    m_d = 0;
    return (int)this;
}

void Class_0068f560::Func_0068f560()
{
    int v5;

    if (m_4 != 0) {
        g_7932c0 = ((V26_ii *)g_7932f8)->Call(m_4);
    }
    v5 = m_8;
    _aligned_free((void *)v5);
    m_8 = 0;
}

int Class_0068f5c0::Func_0068f5c0(int a0)
{
    int v5;

    if (((V30_iiii *)g_7932f8)->Call((int)&v5, a0, m_4)) {
        return 0;
    }
    return v5;
}

int Class_0068f600::Func_0068f600()
{
    m_4 = 0;
    m_8 = 0;
    m_c = 0;
    m_10 = 0;
    m_14 = 0;
    m_18 = -1;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0;
    return (int)this;
}

void Class_0068f670::Func_0068f670()
{
    int v11;
    int v5;

    m_1c = 0;
    v5 = m_24;
    _aligned_free((void *)v5);
    m_24 = 0;
    v11 = m_20;
    _aligned_free((void *)v11);
    m_20 = 0;
}

void Class_0068f6d0::Func_0068f6d0()
{
    if (Bool((int)((m_4 & 2) != 0))) {
        Func_0068f900(1);
    }
}

int Class_0068f700::Func_0068f700()
{
    int v5;

    v5 = F(int, 0xc);
    memset(&m_0, 0, 28);
    F(int, 0xc) = v5;
    Func_0068fbf0();
    return (int)this;
}

int Class_0068f750::Func_0068f750()
{
    return ((V59_ii *)g_7932f8)->Call((int)this + 12);
}

void Class_0068f780::Func_0068f780()
{
    if (F(int, 0xc) != 0) {
        ((V60_ii *)g_7932f8)->Call(F(int, 0xc));
    }
    memset(&m_0, 0, 28);
}

bool Class_0068f7d0::Func_0068f7d0(int a0)
{
    int v5;

    if (((V67_iii *)g_7932f8)->Call(m_c, *(int *)(a0 + 28))) {
        return false;
    }
    if (*(int *)(a0 + 32) != 0) {
        v5 = ((Unk *)g_7932fc)->Func_0068ef60(*(int *)(a0 + 4));
        if (v5 != 0) {
            ((V64_iiiif *)g_7932f8)->Call(m_c, *(int *)(a0 + 32), *(int *)(v5 + 4), 0.0f);
        }
    } else {
        ((V66_ii *)g_7932f8)->Call(m_c);
    }
    m_10 = a0;
    m_8 = g_793304;
    m_4 = m_4 | 10;
    *(int *)(m_10 + 8) = *(int *)(m_10 + 8) + 1;
    return true;
}

void Class_0068f6d0::Func_0068f8c0(int a0)
{
    m_14 = a0;
    if ((unsigned char)(*(int *)(m_14 + 4) & 4 ? 0 : 1)) {
        Func_0068fb40();
    }
}

void Class_0068f6d0::Func_0068f900(unsigned char a0)
{
    ((V77_ii *)g_7932f8)->Call(m_c);
    a0 ? (int)"true" : (int)"false";
    if (a0) {
        ((V69_ii *)g_7932f8)->Call(m_c);
        ((V66_ii *)g_7932f8)->Call(m_c);
        Func_0068faf0();
    }
    if ((m_4 & 8)) {
        if (!a0) {
            Func_0068faf0();
        }
        m_4 = m_4 & -9;
    }
}

bool Class_0068f6d0::Func_0068f9c0(int a0)
{
    float v11;
    S32 v5;

    if (!Bool((int)((m_4 & 2) != 0))) {
        return false;
    }
    if ((unsigned char)(*(int *)(m_14 + 4) & 4 ? 0 : 1) && Bool((int)((*(int *)(m_14 + 4) & 8) != 0))) {
        Func_0068fb40();
    }
    if ((m_4 & 8)) {
        if (!((V71_iiii *)g_7932f8)->Call(m_c, 0, 0)) {
            m_4 = m_4 & -9;
            if (*(int *)(m_10 + 24) == 0) {
                v11 = *(float *)(g_7932fc + 0x474);
                ((V48_iifi *)g_7932fc)->Call(0, v11, 0);
            }
            return true;
        }
        Func_0068faf0();
        return false;
    }
    g_7932c0 = ((V78_iii *)g_7932f8)->Call(m_c, (int)&v5);
    if ((*(int *)&v5) == 0) {
        Func_0068faf0();
        return false;
    }
    return true;
}

int Class_0068f6d0::Func_0068faf0()
{
    *(int *)(m_10 + 8) = *(int *)(m_10 + 8) - 1;
    ((Unk *)m_14)->Func_0068fe20();
    m_4 = m_4 & -3;
    return Func_00690040(m_0);
}

int Class_0068f6d0::Func_0068fb40()
{
    S8 v11;
    float v5;

    *(S12 *)&v11 = *(S12 *)(m_14 + 8);
    v5 = -v5;
    return ((V83_iii *)g_7932f8)->Call(m_c, (int)&v11);
}

void Class_0068fb90::Func_0068fb90()
{
    ((V82_iii *)g_7932f8)->Call(m_c, 1);
    ((V83_iii *)g_7932f8)->Call(m_c, (int)&g_7952b8_c);
    m_4 = m_4 | 4;
}

void Class_0068f700::Func_0068fbf0()
{
    ((V82_iii *)g_7932f8)->Call(F(int, 0xc), 0);
    ((V83_iii *)g_7932f8)->Call(F(int, 0xc), (int)&g_7952b8_c);
    F(int, 0x4) = F(int, 0x4) & -5;
}

void Class_0068fc50::Func_0068fc50()
{
    ((V75_ii *)g_7932f8)->Call(m_c);
    m_4 = m_4 | 16;
}

void Class_0068fc90::Func_0068fc90()
{
    ((V76_ii *)g_7932f8)->Call(m_c);
    m_4 = m_4 & -17;
}

int Class_0068fcd0::Func_0068fcd0()
{
    int v5;

    v5 = (int)this + 8;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    memset(&m_0, 0, 36);
    F(int, 0x4) = F(int, 0x4) & -5;
    return (int)this;
}

void Class_0068fd30::Func_0068fd30()
{
}

void Class_0068fd40::Func_0068fd40(int a0, int a1, unsigned char a2)
{
    S24 v28;
    S12 v26;
    S12 v21;
    float v11;
    float v5;

    v5 = 0.1f;
    v11 = ((Unk *)((Unk *)a0)->Func_00401e20((int)&v21, (int)this + 8))->Func_00422a10();
    if (a2 || v11 > v5) {
        *(S12 *)((int)this + 8) = *(S12 *)a0;
        m_14 = ((Unk *)((Unk *)a0)->Func_00401e20((int)&v26, a1))->Func_00422a10();
        m_4 = m_4 | 8;
    }
}

void Class_0068fde0::Func_0068fde0(int a0)
{
}

int Class_0068fdf0::Func_0068fdf0(int a0)
{
    int v5;

    v5 = m_18;
    m_18 = a0;
    return v5;
}

int Class_0068fe20::Func_0068fe20()
{
    m_1c = m_1c - 1;
    return m_1c;
}

int Class_0068fe40::Func_0068fe40()
{
    m_4 = m_4 & -9;
    return m_1c;
}

int Class_0068fe60::Func_0068fe60()
{
    m_4 = 9e+06f;
    m_8 = 0;
    m_c = 0;
    m_10 = 0;
    return (int)this;
}

void Class_0068fea0::Func_0068fea0()
{
    int v5;

    v5 = ((Unk *)*(int *)(g_7932fc + 96))->Func_00691a90(m_c);
    if (v5 != 0) {
        ((Unk *)v5)->Func_0068fc50();
        *(unsigned char *)(m_8 + 33) = 1;
        return;
    }
    Func_00690040(m_c);
}

void Class_0068fea0::Func_0068fef0()
{
    int v5;

    v5 = ((Unk *)*(int *)(g_7932fc + 96))->Func_00691a90(m_c);
    if (v5 != 0) {
        ((Unk *)v5)->Func_0068fc90();
        *(unsigned char *)(m_8 + 33) = 0;
        return;
    }
    Func_00690040(m_c);
}

void Class_0068fea0::Func_0068ff40()
{
    int v5;

    v5 = ((Unk *)*(int *)(g_7932fc + 96))->Func_00691a90(m_c);
    if (v5 != 0) {
        if (Bool((int)((*(int *)(v5 + 4) & 16) != 0))) {
            if (!*(unsigned char *)(m_8 + 32) && *(float *)(m_8 + 20) < m_4) {
                Func_0068fef0();
            }
            return;
        }
        if (*(unsigned char *)(m_8 + 32) || *(float *)(m_8 + 20) >= m_4) {
            Func_0068fea0();
        }
    }
}

void Func_0068ffe0()
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 <= g_79331c; v5 = v5 + 1) {
        v11 = v5 * 20 + g_793320;
        if (Bool((int)(*(int *)v11 != 0))) {
            ((Unk *)v11)->Func_0068ff40();
        }
    }
}
