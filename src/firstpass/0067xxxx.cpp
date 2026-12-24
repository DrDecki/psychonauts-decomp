// First pass, functions 0x00670000 to 0x0067ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S100 { int m[25]; };
struct S128 { int m[32]; };
struct S264 { int m[66]; };
struct S304 { int m[76]; };
struct S5924 { int m[1481]; };

// globals, named after their address
extern S16 g_78d308_v4;
extern S16 g_78d318_v4;
extern S16 g_791508_v4;
extern S16 g_79155c_v4;
extern char g_705540_c;
extern char g_71be44_c;
extern char g_71bf44_c;
extern char g_71bfc4_c;
extern char g_71c014_c;
extern char g_71c06c_c;
extern char g_71c0c4_c;
extern char g_71c11c_c;
extern char g_71c17c_c;
extern char g_71c1d4_c;
extern char g_71c264_c;
extern char g_78d2f8_c;
extern char g_78d350_c;
extern char g_78d388_c;
extern char g_791490_c;
extern char g_791508_c;
extern char g_7915fc_c;
extern char g_7952b0_c;
extern float g_71bd68_f;
extern float g_71bd6c_f;
extern float g_71bfb8_f;
extern int g_71c970_a[];
extern int g_71c9c8_a[];
extern int g_781d90;
extern int g_78bc20;
extern int g_78d2e4;
extern int g_78d388;
extern int g_7914a8;

struct D_0066f4b0 {
    ~D_0066f4b0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00671340 {
    ~D_00671340();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_006789e0 {
    ~D_006789e0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00681130 {
    ~D_00681130();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_006812d0 {
    ~D_006812d0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_006814f0 {
    ~D_006814f0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00681690 {
    ~D_00681690();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00681830 {
    ~D_00681830();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00681a00 {
    ~D_00681a00();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00681ba0 {
    ~D_00681ba0();
    void operator delete(void *p) { _aligned_free(p); }
};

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
struct V0_iiii {
    virtual int Call(int, int, int);
};
struct V1_i {
    virtual void v0();
    virtual int Call();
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
struct V3_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Call();
};
struct W3_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int __stdcall Call();
};
struct W3_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int __stdcall Call(int);
};
struct V4_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int Call();
};
struct W4_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int __stdcall Call();
};
struct W4_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int __stdcall Call(int, int);
};
struct V5_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call();
};
struct W5_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int __stdcall Call();
};
struct W5_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int __stdcall Call(int);
};
struct V6_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int Call(int);
};
struct W6_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int __stdcall Call(int);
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
struct V7_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int Call(int);
};
struct W7_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int __stdcall Call(int);
};
struct W7_iiii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int __stdcall Call(int, int, int);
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
struct V8_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int Call(int);
};
struct W8_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int __stdcall Call(int, int);
};
struct V9_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual int Call(int);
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
struct W16_ii {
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
    virtual int __stdcall Call(int);
};
struct W16_iiiiiii {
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
    virtual int __stdcall Call(int, int, int, int, int, int);
};
struct V17_i {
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
    virtual int Call();
};
struct W17_iiiii {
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
    virtual int __stdcall Call(int, int, int, int);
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
struct W18_iii {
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
    virtual int __stdcall Call(int, int);
};
struct W18_iiiii {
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
    virtual int __stdcall Call(int, int, int, int);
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
struct W20_iiiii {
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
    virtual int __stdcall Call(int, int, int, int);
};
struct V21_f {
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
    virtual float Call();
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
struct W28_iiiiiiiii {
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
    virtual int __stdcall Call(int, int, int, int, int, int, int, int);
};
struct W34_iiiiii {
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
    virtual int __stdcall Call(int, int, int, int, int);
};
struct W38_iii {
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
    virtual int __stdcall Call(int, int);
};
struct W40_ii {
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
    virtual int __stdcall Call(int);
};
struct W41_i {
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
    virtual int __stdcall Call();
};
struct W42_i {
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
    virtual int __stdcall Call();
};
struct W43_iiiiifi {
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
    virtual int __stdcall Call(int, int, int, int, float, int);
};
struct W92_ii {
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
    virtual int __stdcall Call(int);
};
struct W100_iiiii {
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
    virtual int __stdcall Call(int, int, int, int);
};
struct W106_ii {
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
    virtual int __stdcall Call(int);
};
struct W107_ii {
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
    virtual int __stdcall Call(int);
};
struct W118_iii {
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
    virtual int __stdcall Call(int, int);
};

extern "C" __declspec(dllimport) int __stdcall AdjustWindowRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall DeleteCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall GetDesktopWindow();
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int);
extern "C" __declspec(dllimport) int __stdcall GetWindowInfo(int, int);
extern "C" __declspec(dllimport) int __stdcall GetWindowLongA(int, int);
extern "C" __declspec(dllimport) int __stdcall InitializeCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall SetWindowLongA(int, int, int);
extern "C" __declspec(dllimport) int __stdcall SetWindowPos(int, int, int, int, int, int, int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e80(int, float);
    int Func_004021c0();
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    float Func_004234f0(int, int, int);
    int Func_00423f00(int);
    float Func_00424d20(float, float, int, int, int, int, int, int, float, int, int, float, int);
    int Func_00433c40(int, float);
    int Func_00433d10(int, int);
    int Func_00475e50(float);
    int Func_0047c7c0(int, float, float, int, int, int, int, int, float, int, int, int, int);
    int Func_0047fcc0(const char *, int, int);
    int Func_00481b60(int, int);
    int Func_00489e20(int, int);
    int Func_00489eb0();
    int Func_00504bf0(const char *);
    int Func_00504bf0(int);
    bool Func_0054dff0(int);
    unsigned char Func_00550530(int);
    int Func_00552aa0(int);
    bool Func_00553c40(int, int, int);
    int Func_00555fa0(S8, S8, float, int, int);
    unsigned char Func_005cb440(const char *, int);
    int Func_005d05d0(const char *);
    int Func_00653340();
    int Func_00655fd0();
    int Func_00656290(int);
    int Func_00656400(int);
    int Func_00656c50(const char *);
    int Func_00656ce0(const char *);
    int Func_0066f4b0();
    int Func_0066f8e0();
    int Func_0066f900(int);
    int Func_0066fee0(int);
    void Func_00670880();
    void Func_00670900();
    int Func_00670970();
    void Func_006709e0();
    int Func_00670a60();
    void Func_00670ac0();
    void Func_00670b30();
    int Func_00670bc0(int, int, int, int);
    void Func_00670da0(int);
    void Func_00670e70(int);
    void Func_00670f20(int);
    int Func_00670fc0(int, int);
    int Func_006710d0(int, int);
    void Func_006711d0();
    int Func_00671270(const char *, int, int, int);
    int Func_00671270(int, int, int, int);
    void Func_00671340();
    int Func_00671680(int);
    int Func_006716b0(int, int, int, int);
    int Func_00671a20(int);
    int Func_00671a70(int);
    int Func_00671aa0(int);
    int Func_00671af0();
    void Func_00671c40();
    void Func_00671c50(int, int);
    void Func_00671ce0();
    void Func_00671e20(int, int, int);
    void Func_00671e90(int, int, int, int);
    int Func_00671f00(float);
    float Func_006721a0();
    void Func_006722e0(float, unsigned char, float);
    int Func_00672350(float);
    void Func_00673380();
    void Func_006733a0();
    int Func_00673420();
    void Func_006734d0();
    void Func_006734e0();
    void Func_006735d0();
    int Func_00673640();
    bool Func_00673660();
    void Func_006736c0();
    int Func_00674950(int);
    void Func_00674a60();
    void Func_00674ab0();
    void Func_00674ad0();
    void Func_00674b00();
    int Func_00674cf0();
    int Func_00674d80();
    void Func_00674e70();
    bool Func_00674f00();
    void Func_00674f60();
    void Func_00674f80();
    void Func_00675010();
    void Func_00675090(int);
    int Func_00675250();
    void Func_00676350();
    int Func_00676380(int);
    void Func_00676490();
    void Func_006764a0();
    int Func_00676680();
    void Func_00676700();
    int Func_00676740();
    int Func_00676830(int);
    int Func_00676860();
    void Func_006768e0();
    void Func_00676950();
    bool Func_00676b90();
    void Func_00676d00();
    void Func_00676d80();
    void Func_00676d90(int);
    void Func_00676dd0(int);
    void Func_00676e00(int);
    void Func_00676e30(int);
    void Func_00676e60(int);
    int Func_00676e90(int);
    void Func_00676f20(int);
    void Func_00676f50(int);
    int Func_00676f80(int);
    int Func_00676fb0(int);
    int Func_00677030(int);
    int Func_00677060(int);
    void Func_00677060(unsigned char);
    int Func_006770b0(int);
    void Func_006770b0(unsigned char);
    void Func_006770f0(int);
    int Func_00677130(int, int, int, int, int, float);
    void Func_00677130(int, int, int, int, unsigned char, float);
    void Func_006773a0(int);
    int Func_00677400(int, int);
    void Func_006774f0(int);
    int Func_00677510(int, int, int, float);
    int Func_00677560(int, int);
    int Func_006776e0();
    int Func_00677760(int);
    int Func_00677790();
    void Func_006777b0();
    void Func_00677880(unsigned char);
    void Func_00677900();
    int Func_00677d40(int);
    int Func_00677de0(int);
    int Func_00677e10();
    void Func_00677e30();
    void Func_00677fb0(int);
    void Func_00677fd0();
    int Func_00678090();
    void Func_006781e0(unsigned char);
    unsigned char Func_00678200();
    int Func_00678220(int);
    int Func_00678250();
    void Func_00678270();
    void Func_00678360(int);
    int Func_00678390();
    int Func_006784b0(int);
    int Func_006784e0();
    int Func_00678500(int);
    int Func_00678690(int);
    int Func_006786c0();
    int Func_006786e0(unsigned char);
    void Func_00678710(int);
    int Func_00678750(int);
    int Func_00678820(int);
    int Func_00678850();
    void Func_00678870();
    void Func_00678920();
    int Func_006789b0(int, int);
    void Func_006789e0();
    int Func_00678a10();
    int Func_00678ca0(int);
    int Func_00678cd0();
    int Func_00678d20(int);
    int Func_00678ec0(unsigned char);
    void Func_00678f20();
    void Func_00679160(int);
    void Func_00679230(int, int);
    void Func_006792a0(int);
    void Func_00679330();
    int Func_00679360();
    int Func_006793a0();
    float Func_00679450();
    int Func_00679470(int);
    int Func_006794a0();
    void Func_00679b50(int);
    void Func_00679b90(int);
    void Func_00679bd0(float);
    float Func_00679c20();
    int Func_00679ca0(int, int);
    int Func_00679ca0(int, unsigned char);
    int Func_00679d10(int, int);
    int Func_00679d10(int, unsigned char);
    int Func_00679da0();
    bool Func_00679e20(int);
    bool Func_00679ea0(int);
    int Func_00679f20();
    int Func_00679f60();
    int Func_00679ff0();
    void Func_0067a0a0(float, float);
    int Func_0067a160(int, float);
    void Func_0067a310(int, float);
    float Func_0067a480(int);
    int Func_0067a4c0(int, int);
    int Func_0067a530(int, int);
    int Func_0067a580();
    int Func_0067a5c0(double);
    int Func_0067a670(int, float);
    int Func_0067a6e0(int, int);
    void Func_0067a9e0(int, int, int);
    void Func_0067a9f0(int, int, int);
    void Func_0067aa00(int, int, int, int);
    bool Func_0067aa10(int, int);
    void Func_0067ab90();
    bool Func_0067acb0(int);
    int Func_0067ad20(int);
    void Func_0067adb0(int, int, int);
    void Func_0067bc70(int);
    bool Func_0067bc80();
    bool Func_0067bc90(int, int);
    void Func_0067bed0(int);
    int Func_0067c1a0(int);
    void Func_0067c1f0(int);
    int Func_0067c570(int, int);
    int Func_0067c720();
    int Func_0067c830();
    int Func_0067c880();
    int Func_0067c890();
    bool Func_0067c8d0();
    void Func_0067cbc0();
    int Func_0067cc00(int);
    void Func_0067cc00(unsigned char);
    int Func_0067cd70(S12, int);
    int Func_0067d0e0();
    int Func_0067d110();
    int Func_0067d140();
    void Func_0067d170();
    int Func_0067d1e0();
    void Func_0067d210();
    void Func_0067d260(int, int, int);
    void Func_0067d2a0(int, int, int);
    int Func_0067d310();
    void Func_0067d330();
    int Func_0067d370(int, int, int);
    void Func_0067d6e0(int);
    int Func_0067d730(int);
    int Func_0067d930(int);
    int Func_0067d960();
    int Func_0067db30(int);
    int Func_0067db60(int);
    int Func_0067dba0(int);
    int Func_0067dbe0(int);
    bool Func_0067dc20(int, int);
    void Func_0067e140(int);
    bool Func_0067e170();
    void Func_0067e1c0();
    bool Func_0067e5e0();
    void Func_0067e630();
    void Func_0067e680(unsigned char);
    void Func_0067e6b0();
    int Func_0067e6c0(int);
    void Func_0067e6c0(unsigned char);
    void Func_0067e840(int);
    void Func_0067ebc0(int, int);
    void Func_0067ebf0(int, int);
    void Func_0067ec20(int);
    void Func_0067ecb0();
    void Func_0067ed00(int);
    void Func_0067edb0(int);
    void Func_0067edf0(int);
    void Func_0067f980(int, unsigned char, unsigned char, unsigned char, float);
    void Func_0067fa20(int, int, int, int, int);
    bool Func_0067fa30();
    void Func_0067fa40();
    void Func_0067fa50(int, int);
    int Func_0067fb30();
    void Func_0067fb40();
    int Func_0067fb50();
    int Func_0067fb60();
    int Func_0067fb70();
    void Func_0067fb80();
    void Func_0067fe10();
    int Func_006800e0();
    int Func_006802d0(int, int);
    int Func_006803d0(int, int);
    int Func_00680560(int);
    int Func_006805d0(int);
    int Func_00680640(int);
    int Func_006806c0(int);
    int Func_00680700(int);
    int Func_00680740(int);
    int Func_00680790(int);
    int Func_006807f0(int);
    int Func_00680830(int);
    int Func_00680880(int);
    int Func_006808c0(int);
    int Func_00680930(float, float, float, float, float);
    int Func_00680a40(int);
    int Func_00680a80(int);
    int Func_00680ad0(int);
    int Func_00680b20(float);
    int Func_00680b40(int);
    int Func_00681060(const char *, int, int, int);
    int Func_00681130();
    bool Func_006811d0(int);
    int Func_00681200(const char *, int, int, int);
    int Func_006812d0();
    bool Func_00681370(int);
    int Func_00681420(const char *, int, int, int);
    int Func_006814f0();
    bool Func_00681590(int);
    int Func_006815c0(const char *, int, int, int);
    int Func_00681690();
    bool Func_00681730(int);
    int Func_00681760(const char *, int, int, int);
    int Func_00681830();
    int Func_006818d0(int);
    bool Func_00681900(int);
    int Func_00681930(const char *, int, int, int);
    int Func_00681a00();
    int Func_00681aa0(int);
    int Func_00681ad0(const char *, int, int, int);
    int Func_00681ba0();
    int Func_00681c40(int);
    int Func_006834b0(int, int, int);
    int Func_00683c90();
    int Func_00683da0();
    int Func_00683de0();
    int Func_00685430(int, int);
    int Func_006859b0(int, int, int);
    int Func_00686ca0();
    int Func_00686cf0();
    int Func_00699ad0(int);
    int Func_00699be0(int);
    int Func_006a5030(int);
    int Func_006a5300(int);
    int Func_006a5620(int);
};

int Func_004058e0(int);
int Func_00405910(int);
int Func_00405930(int);
bool Func_00405db0(int);
int Func_0041c510(int);
int Func_00465660(int);
int Func_00465670(int);
int Func_004657e0(int);
int Func_00651990(int, float, int, int, int, int);
void Func_00677c40();
int __stdcall Func_0067a750(int, int, int, int, int, int);
int __stdcall Func_0067a880(int, int);
int __stdcall Func_0067a8b0(int, int, int, int, int, int);
int __stdcall Func_0067a9b0(int, int);
int Func_0067aec0(int, int);
int Func_0067af10(int);
int Func_0067f330(int, int);
int Func_00688e70(int);
int Func_00692480(int, int, int, int);
float Func_0069c6c0(float, float);
int Func_0069c750(int, int, int);
int Func_006a6e50(int, int);
int __stdcall Func_006eccd0(int);
int __stdcall Func_006eccd6(int, int, int, int, int);
int __stdcall Func_006eccee(int, int);
int Func_006ed06e(int, int, int);

class Class_00407c90 : public Unk {
public:
    int Func_00679d10(int a0, unsigned char a1);
    int Func_00679da0();

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_00626f60 : public Unk {
public:
    int Func_00673420();
    int Func_00674d80();

    int m_0;
    char pad4[0xec];
    int m_f0;
    int m_f4;
    char padf8[0x16];
    unsigned char m_10e;
    char pad10f[0x5];
    int m_114;
    char pad118[0xc];
    unsigned char m_124;
    unsigned char m_125;
    char pad126[0x6];
    int m_12c;
    float m_130;
    char pad134[0x100];
    int m_234;
    int m_238;
    int m_23c;
    char pad240[0x4];
    int m_244;
    char pad248[0xe30];
    int m_1078;
};

class Class_006639a0 : public Unk {
public:
    int Func_00676740();
    void Func_006770f0(int a0);
    void Func_006773a0(int a0);
    int Func_006776e0();
    int Func_00677d40(int a0);
    int Func_00678090();
    int Func_00678390();
    int Func_00678750(int a0);
    int Func_00678a10();
    int Func_006793a0();

    int m_0;
    char pad4[0x4];
    int m_8;
    char padc[0x48];
    int m_54;
    int m_58;
    int m_5c;
    char pad60[0x10];
    int m_70;
    char pad74[0x4];
    unsigned char m_78;
    char pad79[0x3];
    float m_7c;
    int m_80;
    float m_84;
    float m_88;
    int m_8c;
    int m_90;
    unsigned char m_94;
};

class Class_00670880 : public Unk {
public:
    void Func_00670880();

    char pad0[0x118];
    int m_118;
    int m_11c;
};

class Class_00670900 : public Unk {
public:
    void Func_00670900();

    char pad0[0x118];
    int m_118;
};

class Class_00670970 : public Unk {
public:
    int Func_00670970();

    char pad0[0x140];
    float m_140;
    char pad144[0x4];
    unsigned char m_148;
};

class Class_006709e0 : public Unk {
public:
    void Func_006709e0();

    char pad0[0xc];
    int m_c;
    int m_10;
    char pad14[0x104];
    int m_118;
};

class Class_00670a60 : public Unk {
public:
    int Func_00670a60();

    char pad0[0x4];
    int m_4;
    char pad8[0x4];
    unsigned char m_c;
};

class Class_00670ac0 : public Unk {
public:
    void Func_00670ac0();

    char pad0[0x4];
    int m_4;
};

class Class_00670b30 : public Unk {
public:
    void Func_00670b30();

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_00670da0 : public Unk {
public:
    void Func_00670da0(int a0);

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_00670e70 : public Unk {
public:
    void Func_00670e70(int a0);

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_00670f20 : public Unk {
public:
    void Func_00670f20(int a0);

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_006710d0 : public Unk {
public:
    int Func_006710d0(int a0, int a1);

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_006711d0 : public Unk {
public:
    void Func_006711d0();

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_00671270 : public Unk {
public:
    int Func_00671270(int a0, int a1, int a2, int a3);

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

class Class_00671340 : public Unk {
public:
    void Func_00671340();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_00671680 : public Unk {
public:
    int Func_00671680(int a0);
    int Func_00671aa0(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_006716b0 : public Unk {
public:
    int Func_006716b0(int a0, int a1, int a2, int a3);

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

class Class_00671a20 : public Unk {
public:
    int Func_00671a20(int a0);
    int Func_00671a70(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_00671af0 : public Unk {
public:
    int Func_00671af0();

    int m_0;
    int m_4;
    float m_8;
    char padc[0x12c];
    int m_138;
    int m_13c;
    int m_140;
    float m_144;
    float m_148;
    float m_14c;
    unsigned char m_150;
    char pad151[0x3];
    float m_154;
    float m_158;
    float m_15c;
    unsigned char m_160;
};

class Class_00671c40 : public Unk {
public:
    void Func_00671c40();
};

class Class_00671c50 : public Unk {
public:
    void Func_00671c50(int a0, int a1);
    void Func_00671e20(int a0, int a1, int a2);
    void Func_00671e90(int a0, int a1, int a2, int a3);

    int m_0;
    int m_4;
    float m_8;
    S8 m_c;
    char pad14[0xfe];
    unsigned char m_112;
    char pad113[0x9];
    int m_11c;
    char pad120[0x18];
    int m_138;
    char pad13c[0x8];
    float m_144;
    float m_148;
    float m_14c;
};

class Class_00671ce0 : public Unk {
public:
    void Func_00671ce0();

    int m_0;
    int m_4;
    float m_8;
    S8 m_c;
    char pad14[0xfe];
    unsigned char m_112;
    char pad113[0x1];
    S8 m_114;
    int m_11c;
    char pad120[0x18];
    int m_138;
    char pad13c[0x4];
    int m_140;
    float m_144;
    float m_148;
    float m_14c;
    char pad150[0x4];
    float m_154;
    float m_158;
};

class Class_006721a0 : public Unk {
public:
    float Func_006721a0();

    char pad0[0x150];
    unsigned char m_150;
    char pad151[0x3];
    float m_154;
    float m_158;
    float m_15c;
    unsigned char m_160;
};

class Class_006722e0 : public Unk {
public:
    void Func_006722e0(float a0, unsigned char a1, float a2);

    int m_0;
    char pad4[0x14c];
    unsigned char m_150;
    char pad151[0x3];
    float m_154;
    float m_158;
    float m_15c;
    unsigned char m_160;
};

class Class_00673380 : public Unk {
public:
    void Func_00673380();

    int m_0;
};

class Class_006733a0 : public Unk {
public:
    void Func_006733a0();

    int m_0;
    char pad4[0x4];
    float m_8;
};

class Class_00673660 : public Unk {
public:
    bool Func_00673660();

    char pad0[0xf0];
    int m_f0;
};

class Class_00674a60 : public Unk {
public:
    void Func_00674a60();
    void Func_00674ab0();

    char pad0[0xe4];
    int m_e4;
    char pade8[0x4c];
    int m_134;
};

class Class_00674f00 : public Unk {
public:
    bool Func_00674f00();

    char pad0[0xf0];
    int m_f0;
};

class Class_00675090 : public Unk {
public:
    void Func_00675090(int a0);

    char pad0[0x233];
    unsigned char m_233;
};

class Class_00677130 : public Unk {
public:
    void Func_00677130(int a0, int a1, int a2, int a3, unsigned char a4, float a5);
};

class Class_006774f0 : public Unk {
public:
    void Func_006774f0(int a0);

    char pad0[0x4c];
    S8 m_4c;
};

class Class_00677790 : public Unk {
public:
    int Func_00677790();

    int m_0;
};

class Class_00677e10 : public Unk {
public:
    int Func_00677e10();

    int m_0;
};

class Class_00677fd0 : public Unk {
public:
    void Func_00677fd0();

    int m_0;
    char pad4[0x48];
    float m_4c;
    float m_50;
    char pad54[0x38];
    int m_8c;
    int m_90;
};

class Class_006789b0 : public Unk {
public:
    int Func_006789b0(int a0, int a1);

    int m_0;
    int m_4;
};

class Class_006789e0 : public Unk {
public:
    void Func_006789e0();

    int m_0;
};

class Class_00679ca0 : public Unk {
public:
    int Func_00679ca0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00679e20 : public Unk {
public:
    bool Func_00679e20(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00679ea0 : public Unk {
public:
    bool Func_00679ea0(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00679f20 : public Unk {
public:
    int Func_00679f20();
    void Func_0067a0a0(float a0, float a1);

    S24 m_0;
};

class Class_00679f60 : public Unk {
public:
    int Func_00679f60();
};

class Class_00679ff0 : public Unk {
public:
    int Func_00679ff0();
    void Func_0067a310(int a0, float a1);

    S12 m_0;
};

class Class_0067a480 : public Unk {
public:
    float Func_0067a480(int a0);
};

class Class_0067a4c0 : public Unk {
public:
    int Func_0067a4c0(int a0, int a1);
};

class Class_0067a530 : public Unk {
public:
    int Func_0067a530(int a0, int a1);
};

class Class_0067a580 : public Unk {
public:
    int Func_0067a580();

    double m_0;
    double m_8;
    double m_10;
    double m_18;
};

class Class_0067a670 : public Unk {
public:
    int Func_0067a670(int a0, float a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_0067a6e0 : public Unk {
public:
    int Func_0067a6e0(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_0067a9e0 : public Unk {
public:
    void Func_0067a9e0(int a0, int a1, int a2);
    void Func_0067a9f0(int a0, int a1, int a2);
    void Func_0067adb0(int a0, int a1, int a2);
    bool Func_0067bc80();
    bool Func_0067bc90(int a0, int a1);
    void Func_0067bed0(int a0);
    void Func_0067c1f0(int a0);
    int Func_0067c720();
    bool Func_0067c8d0();
    void Func_0067cbc0();
    void Func_0067cc00(unsigned char a0);
    int Func_0067d110();
    bool Func_0067dc20(int a0, int a1);
    void Func_0067e140(int a0);
    void Func_0067e1c0();
    void Func_0067e680(unsigned char a0);
    void Func_0067e6b0();
    void Func_0067e6c0(unsigned char a0);
    void Func_0067e840(int a0);
    void Func_0067ec20(int a0);
    void Func_0067ecb0();
    void Func_0067ed00(int a0);
    int Func_0067fb50();
    int Func_0067fb60();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    char pad28[0x7c];
    float m_a4;
    char pada8[0xbc];
    int m_164;
    char pad168[0x150];
    int m_2b8;
    char pad2bc[0x4];
    int m_2c0;
    int m_2c4;
    int m_2c8;
    int m_2cc;
    unsigned char m_2d0;
    char pad2d1[0x3];
    float m_2d4;
    unsigned char m_2d8;
    unsigned char m_2d9;
    char pad2da[0x2];
    int m_2dc;
    int m_2e0;
    int m_2e4;
    char pad2e8[0x3d];
    unsigned char m_325;
    char pad326[0x2];
    int m_328;
    int m_32c;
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
    char pad35e[0x16];
    unsigned char m_374;
    unsigned char m_375;
    char pad376[0x2];
    int m_378;
    float m_37c;
    unsigned char m_380;
    char pad381[0x13f];
    int m_4c0;
    int m_4c4;
    char pad4c8[0xc8];
    int m_590;
    int m_594;
    char pad598[0x4];
    int m_59c;
    unsigned char m_5a0;
    unsigned char m_5a1;
    unsigned char m_5a2;
    unsigned char m_5a3;
    int m_5a4;
    char pad5a8[0x1010];
    int m_15b8;
    char pad15bc[0x80];
    int m_163c;
    int m_1640;
    int m_1644;
    unsigned char m_1648;
};

class Class_0067aa00 : public Unk {
public:
    void Func_0067aa00(int a0, int a1, int a2, int a3);
};

class Class_0067aa10 : public Unk {
public:
    bool Func_0067aa10(int a0, int a1);

    int m_0;
    char pad4[0x20];
    int m_24;
};

class Class_0067ab90 : public Unk {
public:
    void Func_0067ab90();

    char pad0[0x24];
    int m_24;
    char pad28[0x2f5];
    unsigned char m_31d;
    char pad31e[0x131e];
    int m_163c;
    int m_1640;
};

class Class_0067acb0 : public Unk {
public:
    bool Func_0067acb0(int a0);

    char pad0[0x31d];
    unsigned char m_31d;
    char pad31e[0x1322];
    int m_1640;
};

class Class_0067ad20 : public Unk {
public:
    int Func_0067ad20(int a0);

    char pad0[0x31d];
    unsigned char m_31d;
    char pad31e[0x131e];
    int m_163c;
};

class Class_0067bc70 : public Unk {
public:
    void Func_0067bc70(int a0);
};

class Class_0067c1a0 : public Unk {
public:
    int Func_0067c1a0(int a0);

    char pad0[0x4];
    int m_4;
};

class Class_0067c570 : public Unk {
public:
    int Func_0067c570(int a0, int a1);

    char pad0[0x18];
    int m_18;
    char pad1c[0x8];
    int m_24;
    char pad28[0x6c];
    int m_94;
};

class Class_0067c830 : public Unk {
public:
    int Func_0067c830();

    char pad0[0x24];
    int m_24;
};

class Class_0067c880 : public Unk {
public:
    int Func_0067c880();
};

class Class_0067c890 : public Unk {
public:
    int Func_0067c890();

    char pad0[0x24];
    int m_24;
};

class Class_0067d0e0 : public Unk {
public:
    int Func_0067d0e0();

    char pad0[0x24];
    int m_24;
};

class Class_0067d140 : public Unk {
public:
    int Func_0067d140();

    char pad0[0x4];
    int m_4;
    char pad8[0x4];
    int m_c;
    char pad10[0x4];
    int m_14;
};

class Class_0067d170 : public Unk {
public:
    void Func_0067d170();

    char pad0[0x4];
    int m_4;
    char pad8[0x4];
    int m_c;
    int m_10;
};

class Class_0067d1e0 : public Unk {
public:
    int Func_0067d1e0();

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_0067d210 : public Unk {
public:
    void Func_0067d210();

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_0067d260 : public Unk {
public:
    void Func_0067d260(int a0, int a1, int a2);

    char pad0[0x14];
    int m_14;
    char pad18[0x4];
    int m_1c;
};

class Class_0067d2a0 : public Unk {
public:
    void Func_0067d2a0(int a0, int a1, int a2);

    char pad0[0x18];
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
};

class Class_0067d310 : public Unk {
public:
    int Func_0067d310();
};

class Class_0067d330 : public Unk {
public:
    void Func_0067d330();

    char pad0[0x10];
    int m_10;
    int m_14;
};

class Class_0067d6e0 : public Unk {
public:
    void Func_0067d6e0(int a0);

    char pad0[0x45];
    unsigned char m_45;
};

class Class_0067d730 : public Unk {
public:
    int Func_0067d730(int a0);
    int Func_0067db60(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_0067d930 : public Unk {
public:
    int Func_0067d930(int a0);
    int Func_0067dba0(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_0067db30 : public Unk {
public:
    int Func_0067db30(int a0);
    int Func_0067dbe0(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_0067e170 : public Unk {
public:
    bool Func_0067e170();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
};

class Class_0067e5e0 : public Unk {
public:
    bool Func_0067e5e0();

    char pad0[0x24];
    int m_24;
    char pad28[0x578];
    unsigned char m_5a0;
};

class Class_0067e630 : public Unk {
public:
    void Func_0067e630();

    char pad0[0x24];
    int m_24;
    char pad28[0x578];
    unsigned char m_5a0;
};

class Class_0067ebc0 : public Unk {
public:
    void Func_0067ebc0(int a0, int a1);

    char pad0[0x590];
    int m_590;
    int m_594;
};

class Class_0067ebf0 : public Unk {
public:
    void Func_0067ebf0(int a0, int a1);

    char pad0[0x2c4];
    int m_2c4;
    int m_2c8;
};

class Class_0067edb0 : public Unk {
public:
    void Func_0067edb0(int a0);

    char pad0[0x14];
    int m_14;
    char pad18[0x7c];
    int m_94;
};

class Class_0067edf0 : public Unk {
public:
    void Func_0067edf0(int a0);

    char pad0[0x18];
    int m_18;
    char pad1c[0x78];
    int m_94;
};

class Class_0067f980 : public Unk {
public:
    void Func_0067f980(int a0, unsigned char a1, unsigned char a2, unsigned char a3, float a4);

    char pad0[0x24];
    int m_24;
};

class Class_0067fa20 : public Unk {
public:
    void Func_0067fa20(int a0, int a1, int a2, int a3, int a4);
};

class Class_0067fa30 : public Unk {
public:
    bool Func_0067fa30();
};

class Class_0067fa40 : public Unk {
public:
    void Func_0067fa40();
};

class Class_0067fa50 : public Unk {
public:
    void Func_0067fa50(int a0, int a1);

    char pad0[0x10];
    int m_10;
};

class Class_0067fb30 : public Unk {
public:
    int Func_0067fb30();
};

class Class_0067fb40 : public Unk {
public:
    void Func_0067fb40();
};

class Class_0067fb70 : public Unk {
public:
    int Func_0067fb70();
};

class Class_0067fb80 : public Unk {
public:
    void Func_0067fb80();

    char pad0[0x4];
    int m_4;
    char pad8[0x4c];
    int m_54;
    unsigned char m_58;
    char pad59[0x3];
    int m_5c;
    int m_60;
    int m_64;
};

class Class_0067fe10 : public Unk {
public:
    void Func_0067fe10();

    char pad0[0x8];
    int m_8;
    unsigned char m_c;
    char padd[0x5b];
    unsigned char m_68;
    char pad69[0x3];
    int m_6c;
    int m_70;
    int m_74;
    int m_78;
    unsigned char m_7c;
    unsigned char m_7d;
    unsigned char m_7e;
};

class EAdvancedOptionsWidget : public Unk {
public:
    void Func_006768e0();
    void Func_00676950();
    bool Func_00676b90();
    void Func_00676d00();
    void Func_00676dd0(int a0);
    void Func_00676e30(int a0);
    void Func_00676e60(int a0);
    int Func_00676e90(int a0);
    void Func_00676f20(int a0);
    void Func_00676f50(int a0);
    int Func_00676f80(int a0);
    int Func_00676fb0(int a0);
    int Func_00677030(int a0);
    void Func_00677060(unsigned char a0);
    void Func_00677880(unsigned char a0);
    void Func_00677900();

    int m_0;
    char pad4[0x4];
    int m_8;
    S8 m_c;
    float m_14;
    float m_18;
    S8 m_1c;
    float m_24;
    float m_28;
    char pad2c[0x28];
    int m_54;
    char pad58[0x4];
    int m_5c;
    char pad60[0x10];
    int m_70;
    char pad74[0x4];
    unsigned char m_78;
    char pad79[0x3];
    int m_7c;
    int m_80;
    float m_84;
    unsigned char m_88;
    unsigned char m_89;
    char pad8a[0x2];
    int m_8c;
};

class EBitmapButton : public Unk {
public:
    int Func_00678820(int a0);
    int Func_00678850();
    void Func_00678870();
    void Func_00678920();

    int m_0;
    char pad4[0x4];
    int m_8;
    char padc[0x48];
    int m_54;
    char pad58[0x24];
    unsigned char m_7c;
    char pad7d[0x3];
    int m_80;
    float m_84;
};

class ECheckBox : public Unk {
public:
    void Func_006781e0(unsigned char a0);
    unsigned char Func_00678200();
    int Func_00678220(int a0);
    int Func_00678250();
    void Func_00678270();
    void Func_00678360(int a0);

    int m_0;
    char pad4[0x4];
    int m_8;
    char padc[0x48];
    int m_54;
    char pad58[0x24];
    unsigned char m_7c;
    char pad7d[0x3];
    int m_80;
    int m_84;
};

class EKBTextButton : public Unk {
public:
    int Func_00677510(int a0, int a1, int a2, float a3);
    int Func_00677560(int a0, int a1);
    void Func_00677fb0(int a0);

    char pad0[0x54];
    int m_54;
    char pad58[0x34];
    int m_8c;
};

class ELabelCheckBox : public Unk {
public:
    int Func_006784b0(int a0);
    int Func_006784e0();
    int Func_00678500(int a0);
    int Func_00678690(int a0);
    int Func_006786c0();
    int Func_006786e0(unsigned char a0);
    void Func_00678710(int a0);

    int m_0;
    char pad4[0x78];
    int m_7c;
    int m_80;
};

class ELeftRightSelector : public Unk {
public:
    int Func_00678ca0(int a0);
    int Func_00678cd0();
    int Func_00678d20(int a0);
    int Func_00678ec0(unsigned char a0);
    void Func_00678f20();
    void Func_00679160(int a0);
    void Func_00679230(int a0, int a1);
    void Func_006792a0(int a0);
    void Func_00679330();
    int Func_00679360();

    int m_0;
    char pad4[0x4];
    int m_8;
    char padc[0x10];
    float m_1c;
    float m_20;
    float m_24;
    float m_28;
    char pad2c[0xc];
    float m_38;
    char pad3c[0x18];
    int m_54;
    char pad58[0x28];
    int m_80;
    int m_84;
    int m_88;
    int m_8c;
    int m_90;
    int m_94;
    char pad98[0x4];
    int m_9c;
};

class ELoadGamePage : public Unk {
public:
    void Func_006734d0();
    void Func_006734e0();
    void Func_006735d0();
    int Func_00673640();
    void Func_006736c0();
    int Func_00674950(int a0);
    void Func_00674ad0();
    void Func_00674b00();
    int Func_00674cf0();

    int m_0;
    char pad4[0xe0];
    int m_e4;
    char pade8[0x8];
    int m_f0;
    int m_f4;
    char padf8[0x3];
    unsigned char m_fb;
    char padfc[0x4];
    int m_100;
    char pad104[0x10];
    int m_114;
    char pad118[0x4];
    float m_11c;
    char pad120[0x11];
    unsigned char m_131;
    unsigned char m_132;
    char pad133[0x1];
    int m_134;
    char pad138[0xf3c];
    int m_1074;
    int m_1078;
    int m_107c;
};

class ESaveGamePage : public Unk {
public:
    void Func_00674e70();
    void Func_00674f60();
    void Func_00674f80();
    void Func_00675010();
    int Func_00675250();
    void Func_00676350();
    int Func_00676380(int a0);
    void Func_00676490();
    void Func_006764a0();
    int Func_00676680();
    void Func_00676700();

    int m_0;
    char pad4[0xe0];
    int m_e4;
    char pade8[0x8];
    int m_f0;
    int m_f4;
    char padf8[0x3];
    unsigned char m_fb;
    char padfc[0x4];
    int m_100;
    char pad104[0x10];
    int m_114;
    char pad118[0x4];
    float m_11c;
    char pad120[0x5];
    unsigned char m_125;
    char pad126[0xa];
    float m_130;
    unsigned char m_134;
    char pad135[0xff];
    int m_234;
    int m_238;
    int m_23c;
    char pad240[0x4];
    int m_244;
    int m_248;
};

class ESlider : public Unk {
public:
    float Func_00679450();
    int Func_00679470(int a0);
    int Func_006794a0();
    void Func_00679b50(int a0);
    void Func_00679b90(int a0);
    void Func_00679bd0(float a0);
    float Func_00679c20();

    int m_0;
    char pad4[0x18];
    float m_1c;
    char pad20[0x5c];
    float m_7c;
    char pad80[0x8];
    float m_88;
};

class ETextButton : public Unk {
public:
    int Func_00677de0(int a0);
    void Func_00677e30();

    char pad0[0x8];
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
    unsigned char m_94;
};

class EWidget : public Unk {
public:
    int Func_00676830(int a0);
    void Func_00676d80();
};

class EWidgetMenu : public Unk {
public:
    void Func_00676d90(int a0);
    void Func_00676e00(int a0);
    void Func_006770b0(unsigned char a0);
    int Func_00677760(int a0);
    void Func_006777b0();

    int m_0;
    char pad4[0x4];
    int m_8;
    char padc[0x50];
    int m_5c;
    char pad60[0x18];
    unsigned char m_78;
    char pad79[0xb];
    float m_84;
    unsigned char m_88;
    unsigned char m_89;
};

void Class_00670880::Func_00670880()
{
    m_118 = m_118 + 1;
    if (m_118 >= m_11c) {
        m_118 = m_11c - 1;
        return;
    }
    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

void Class_00670900::Func_00670900()
{
    m_118 = m_118 - 1;
    if (m_118 < 0) {
        m_118 = 0;
        return;
    }
    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

int Class_00670970::Func_00670970()
{
    m_140 = 0.0f;
    m_148 = 0;
    return ((V11_ii *)*(int *)(g_78bc20 + 0x198))->Call(((V8_isii *)*(int *)(g_78bc20 + 0x198))->Call("JournalDown", 0, 0));
}

void Class_006709e0::Func_006709e0()
{
    if ((m_10 & 1)) {
        if (m_118 == 0) {
            m_c = 0;
        } else {
            if (m_118 == 1) {
                m_c = 1;
            }
        }
        return;
    }
    if ((m_10 & 2)) {
        m_c = 2;
        return;
    }
    if ((m_10 & 4)) {
        m_c = 2;
    }
}

int Class_00670a60::Func_00670a60()
{
    int v5;

    v5 = (int)_aligned_malloc(48, 16);
    m_4 = v5 != 0 ? ((Unk *)v5)->Func_00671270("Message box's", 5, 0, 15) : 0;
    m_c = 0;
    return (int)this;
}

void Class_00670ac0::Func_00670ac0()
{
    if (m_4 != 0) {
        delete (D_00671340 *)m_4;
        m_4 = 0;
    }
}

void Class_00670b30::Func_00670b30()
{
    int v11;
    int v5;

    v11 = 0;
    v5 = 0;
    v5 = 0;
    v11 = Elem<24, 0x154>(m_4, v5);
    for (; v5 <= *(int *)(m_4 + 20); v5 = v5 + 1, v11 = v11 + 0x154) {
        if (!Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        if (*(int *)v11 == m_8) {
            ((Unk *)v11)->Func_006709e0();
        }
    }
}

void Class_00670da0::Func_00670da0(int a0)
{
    int v21;
    int v11;
    int v5;

    v21 = 0;
    v11 = 0;
    v5 = 0;
    v5 = 0;
    v21 = Elem<24, 0x154>(m_4, v5);
    for (; v5 <= *(int *)(m_4 + 20); v5 = v5 + 1, v21 = v21 + 0x154) {
        if (!Bool((int)(*(int *)v21 != 0))) {
            continue;
        }
        if (*(int *)v21 == m_8) {
            if (*(int *)(v21 + 4) != 0) {
                if (((bool (*)())*(int *)(v21 + 4))()) {
                    Func_00670fc0(v21, v11);
                }
            } else {
                ((Unk *)v21)->Func_0066f900(a0);
            }
            return;
        }
        v11 = v21;
    }
}

void Class_00670e70::Func_00670e70(int a0)
{
    int v21;
    int v11;
    int v5;

    v21 = 0;
    v11 = 0;
    v5 = 0;
    v5 = 0;
    v21 = Elem<24, 0x154>(m_4, v5);
    for (; v5 <= *(int *)(m_4 + 20); v5 = v5 + 1, v21 = v21 + 0x154) {
        if (!Bool((int)(*(int *)v21 != 0))) {
            continue;
        }
        if (*(int *)v21 == a0 && *(int *)v21 == m_8) {
            Func_00670fc0(v21, v11);
        }
        v11 = v21;
    }
}

void Class_00670f20::Func_00670f20(int a0)
{
    int v21;
    int v11;
    int v5;

    v21 = 0;
    v11 = 0;
    v5 = 0;
    v5 = 0;
    v21 = Elem<24, 0x154>(m_4, v5);
    for (; v5 <= *(int *)(m_4 + 20); v5 = v5 + 1, v21 = v21 + 0x154) {
        if (!Bool((int)(*(int *)v21 != 0))) {
            continue;
        }
        if (*(int *)v21 == a0 && *(int *)v21 == m_8) {
            ((Unk *)v21)->Func_00670970();
        }
        v11 = v21;
    }
}

int Class_006710d0::Func_006710d0(int a0, int a1)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = 0;
    v11 = 0;
    v5 = 0;
    v5 = 0;
    v21 = Elem<24, 0x154>(m_4, v5);
    for (; v5 <= *(int *)(m_4 + 20); v5 = v5 + 1, v21 = v21 + 0x154) {
        if (!Bool((int)(*(int *)v21 != 0))) {
            continue;
        }
        if (*(int *)v21 == a0) {
            if (a1 != 0) {
                (int)strncpy((char *)a1, (const char *)(v21 + 20), 255);
                *(unsigned char *)(a1 + 254) = 0;
            }
            v26 = ((Unk *)v21)->Func_0066f8e0();
            if (*(int *)v21 == m_8 && v26 != 7) {
                Func_00670fc0(v21, v11);
            }
            return v26;
        }
        v11 = v21;
    }
    return 7;
}

void Class_006711d0::Func_006711d0()
{
    int v21;
    int v11;
    int v5;

    v21 = 0;
    v5 = 102;
    v11 = 0;
    v11 = 0;
    v21 = Elem<24, 0x154>(m_4, v11);
    for (; v11 <= *(int *)(m_4 + 20); v11 = v11 + 1, v21 = v21 + 0x154) {
        if (!Bool((int)(*(int *)v21 != 0))) {
            continue;
        }
        if (*(int *)v21 == m_8) {
            ((Unk *)v21)->Func_0066fee0(v5);
            return;
        }
    }
}

int Class_00671270::Func_00671270(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 0x154, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 0x154 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_00671340::Func_00671340()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 0x154 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 0x154) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((D_0066f4b0 *)v11)->~D_0066f4b0();
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_00671680::Func_00671680(int a0)
{
    int v5;

    v5 = Func_00671aa0(a0);
    return v5;
}

int Class_006716b0::Func_006716b0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 0x520, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 0x520 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

int Class_00671a20::Func_00671a20(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 0x520 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00671a20::Func_00671a70(int a0)
{
    int v5;

    v5 = Func_00671a20(a0);
    return v5;
}

int Class_00671680::Func_00671aa0(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 0x154 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00671af0::Func_00671af0()
{
    int v21;
    int v11;
    int v5;

    m_8 = 0.0f;
    m_138 = 0;
    m_0 = 0;
    m_4 = 0;
    v5 = (int)this + 0x128;
    *(float *)v5 = 1.0f;
    *(float *)(v5 + 4) = 1.0f;
    *(float *)(v5 + 8) = 1.0f;
    *(float *)(v5 + 12) = 1.0f;
    v11 = (int)this + 0x120;
    *(float *)v11 = 0.85f;
    *(float *)(v11 + 4) = 0.85f;
    v21 = (int)this + 0x114;
    *(float *)v21 = 3.2e+02f;
    *(float *)(v21 + 4) = 1.9e+02f;
    m_13c = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/Textures/icons/Bubble/Clairvoyanceable_Burst.tga", 1, 0);
    m_140 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/Textures/UI/Sayline Heads/Ford_BadgeHintIcon.tga", 1, 0);
    m_144 = 0.0f;
    m_148 = 0.0f;
    m_150 = 0;
    m_154 = 1.0f;
    m_15c = 0.0f;
    m_160 = 0;
    m_158 = 1.0f;
    m_14c = 0.0f;
    return (int)this;
}

void Class_00671c40::Func_00671c40()
{
}

void Class_00671c50::Func_00671c50(int a0, int a1)
{
    int v5;

    m_8 = 0.0f;
    m_c = *(S8 *)&a0;
    m_4 = 1;
    m_144 = 0.0f;
    m_148 = 0.0f;
    v5 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(g_78bc20 + 0x83ac) - 1);  // ResourceList::GetFromBack
    m_11c = *(int *)(v5 + 8);
    m_14c = 0.0f;
}

void Class_00671ce0::Func_00671ce0()
{
    int v5;

    m_0 = 2;
    m_140 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/Textures/UI/Sayline Heads/Ford_BadgeHintIcon.tga", 1, 0);
    m_138 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_140, 0);
    (int)strncpy((char *)((int)this + 20), (const char *)((Unk *)g_78bc20)->Func_00504bf0("/GLZF027TO/"), 255);
    m_112 = 0;
    m_144 = 0.0f;
    m_148 = 0.0f;
    m_158 = 0.0f;
    m_154 = 1e+02f;
    m_4 = 3;
    m_8 = g_71bd68_f + g_71bd6c_f + g_71bd68_f;
    m_c = m_114;
    v5 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(g_78bc20 + 0x83ac) - 1);  // ResourceList::GetFromBack
    m_11c = *(int *)(v5 + 8);
    m_14c = 0.0f;
}

void Class_00671c50::Func_00671e20(int a0, int a1, int a2)
{
    m_0 = 1;
    m_138 = 0;
    if (a2 != 0) {
        (int)strncpy((char *)((int)this + 20), (const char *)((Unk *)g_78bc20)->Func_00504bf0(a2), 255);
        m_112 = 0;
    }
    Func_00671c50(a0, a1);
}

void Class_00671c50::Func_00671e90(int a0, int a1, int a2, int a3)
{
    m_0 = 2;
    m_138 = a3;
    (int)strncpy((char *)((int)this + 20), (const char *)((Unk *)g_78bc20)->Func_00504bf0("/GLZF027TO/"), 255);
    m_112 = 0;
    Func_00671c50(a0, a1);
}

float Class_006721a0::Func_006721a0()
{
    float v5;

    m_15c = m_15c - RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
    if (m_15c <= 0.0f) {
        m_15c = 0.0f;
    } else {
        return m_150 ? 0.0f : 1.0f;
    }
    m_158 = m_158 + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
    v5 = m_158 / m_154;
    if (v5 > 1.0f) {
        v5 = 1.0f;
        m_158 = m_154;
        if (!m_150) {
            m_160 = 0;
        }
    }
    if (v5 < 0.0f) {
        v5 = 0.0f;
    }
    return m_150 ? v5 : 1.0f - v5;
}

void Class_006722e0::Func_006722e0(float a0, unsigned char a1, float a2)
{
    if (m_0 == 0) {
        return;
    }
    if (a0 <= 0.0f) {
        a0 = 1e+02f;
    }
    m_150 = a1;
    m_154 = a0;
    m_15c = a2;
    m_158 = 0.0f;
    m_160 = 1;
}

void Class_00673380::Func_00673380()
{
    m_0 = 0;
}

void Class_006733a0::Func_006733a0()
{
    if (m_0 == 0) {
        return;
    }
    m_8 = m_8 + RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
    switch (m_0) {
    case 1:
        Func_00671f00(m_8);
        return;
    case 2:
        Func_00672350(m_8);
    }
}

int Class_00626f60::Func_00673420()
{
    S304 v5;

    Func_00655fd0();
    m_0 = (int)&g_71be44_c;
    ((Unk *)&v5)->Func_00655fd0();
    m_f4 = 0;
    m_f0 = 0;
    F(unsigned char, 0x131) = 0;
    (*(unsigned char *)&m_130) = 0;
    m_1078 = 0;
    F(unsigned char, 0x132) = 0;
    m_10e = 1;
    m_114 = 0;
    return (int)this;
}

void ELoadGamePage::Func_006734d0()
{
}

void ELoadGamePage::Func_006734e0()
{
    int v11;
    int v5;

    if (m_100 == (int)this && m_f0 < m_e4) {
        m_f0 = m_f0 + 1;
        if (m_f0 == m_e4) {
            v11 = *(int *)(g_78bc20 + 0x8c80);
            v5 = AtN<756>((int)&((S5924 *)(v11 + 20))[*(int *)(v11 + 12)] + 0x231, m_e4);
            if (!*(unsigned char *)v5) {
                m_f0 = m_f0 - 1;
                return;
            }
        }
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
    }
}

void ELoadGamePage::Func_006735d0()
{
    if (m_100 == (int)this && m_f0 > 0) {
        m_f0 = m_f0 - 1;
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
    }
}

int ELoadGamePage::Func_00673640()
{
    return ((V0_i *)this)->Call();
}

bool Class_00673660::Func_00673660()
{
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x8c80);
    v5 = AtN<756>((int)&((S5924 *)(v11 + 20))[*(int *)(v11 + 12)] + 0x231, m_f0);
    return ((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_0054dff0(v5);
}

void ELoadGamePage::Func_006736c0()
{
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x8c80);
    v5 = AtN<756>((int)&((S5924 *)(v11 + 20))[*(int *)(v11 + 12)] + 0x231, m_f0);
    if (*(unsigned char *)v5) {
        m_131 = 1;
        m_1078 = ((Unk *)*(int *)(g_78bc20 + 0x88d8))->Func_00670bc0(((Unk *)g_78bc20)->Func_00504bf0("/GLZD343TO/"), 1, 0, 0);
    }
}

int ELoadGamePage::Func_00674950(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    m_f4 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource\\Textures\\SaylineCloud.tga", 1, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_107c = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v21 = (int)this + 232;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    Func_00656ce0("InGameMenu");
    Func_00656c50("LoadGameMenu");
    v11 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(g_78bc20 + 0x83ac) - 1);  // ResourceList::GetFromBack
    m_1074 = *(int *)(v11 + 8);
    m_134 = 7;
    v26 = m_134;
    m_e4 = v26 - 1;
    return Func_00656400(a0);
}

void Class_00674a60::Func_00674a60()
{
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x8c80);
    ((Unk *)v5)->Func_00552aa0(0);
    m_134 = 7;
    v11 = m_134;
    m_e4 = v11 - 1;
}

void Class_00674a60::Func_00674ab0()
{
    Func_00674a60();
}

void ELoadGamePage::Func_00674ad0()
{
    m_f4 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\MenuUi\\Load_Save\\LoadGameBackground.tga", 1, 0);
}

void ELoadGamePage::Func_00674b00()
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = m_134;
    if (m_114 != -1 && m_114 != v5 && (unsigned char)Func_00405930(0x102)) {
        if (m_114 < m_134) {
            m_f0 = m_114;
        } else {
            if (m_114 == m_134 + 1) {
                Func_006736c0();
            } else {
                if (m_114 == m_134 + 2) {
                    ((V13_i *)this)->Call();
                }
            }
        }
        return;
    }
    v26 = *(int *)(g_78bc20 + 0x8c80);
    v11 = AtN<756>((int)&((S5924 *)(v26 + 20))[*(int *)(v26 + 12)] + 0x231, m_f0);
    if (*(unsigned char *)v11) {
        if (*(int *)(g_78bc20 + 0x8238) == *(int *)(g_78bc20 + 0x88c4)) {
            v28 = *(int *)(g_78bc20 + 0x8c80);
            v21 = AtN<756>((int)&((S5924 *)(v28 + 20))[*(int *)(v28 + 12)] + 0x231, m_f0);
            if (((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_00550530(v21)) {
                ((Unk *)*(int *)(g_78bc20 + 0x8c64))->Func_00653340();
                ((V22_i *)*(int *)(g_78bc20 + 0x198))->Call();
            }
            return;
        }
        m_132 = 1;
        m_1078 = ((Unk *)*(int *)(g_78bc20 + 0x88d8))->Func_00670bc0(((Unk *)g_78bc20)->Func_00504bf0("/GLZD344TO/"), 1, 0, 0);
    }
}

int ELoadGamePage::Func_00674cf0()
{
    if (m_fb == 1) {
        ((V15_i *)this)->Call();
        m_11c = 0.0f;
        m_fb = 0;
    }
    ((V11_ii *)*(int *)(g_78bc20 + 0x198))->Call(((V8_isii *)*(int *)(g_78bc20 + 0x198))->Call("JournalDown", 0, 0));
    return (int)this;
}

int Class_00626f60::Func_00674d80()
{
    S304 v5;

    Func_00655fd0();
    m_0 = (int)&g_71bf44_c;
    ((Unk *)&v5)->Func_00655fd0();
    m_f4 = 0;
    m_f0 = 0;
    m_23c = 0;
    m_238 = 0;
    m_234 = 0;
    m_244 = 0;
    m_12c = 0;
    m_125 = 0;
    m_124 = 0;
    m_10e = 1;
    m_114 = -1;
    m_130 = 0.0f;
    return (int)this;
}

void ESaveGamePage::Func_00674e70()
{
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x8c80);
    v5 = AtN<756>((int)&((S5924 *)(v11 + 20))[*(int *)(v11 + 12)] + 0x231, m_f0 + 1);
    if (*(unsigned char *)v5) {
        m_134 = 1;
        m_244 = ((Unk *)*(int *)(g_78bc20 + 0x88d8))->Func_00670bc0(((Unk *)g_78bc20)->Func_00504bf0("/GLZD343TO/"), 1, 0, 0);
    }
}

bool Class_00674f00::Func_00674f00()
{
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x8c80);
    v5 = AtN<756>((int)&((S5924 *)(v11 + 20))[*(int *)(v11 + 12)] + 0x231, m_f0 + 1);
    return ((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_0054dff0(v5);
}

void ESaveGamePage::Func_00674f60()
{
    Func_00676700();
}

void ESaveGamePage::Func_00674f80()
{
    if (m_125) {
        return;
    }
    if (m_100 == (int)this && m_f0 < m_e4 - 1) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 + 1;
    }
}

void ESaveGamePage::Func_00675010()
{
    if (m_125) {
        return;
    }
    if (m_100 == (int)this && m_f0 > 0) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 - 1;
    }
}

void Class_00675090::Func_00675090(int a0)
{
    (int)strncpy((char *)((int)this + 0x135), (const char *)a0, 255);
    m_233 = 0;
}

int ESaveGamePage::Func_00675250()
{
    return ((V0_i *)this)->Call();
}

void ESaveGamePage::Func_00676350()
{
    Func_00656290(1);
    m_130 = 3.5e+02f;
}

int ESaveGamePage::Func_00676380(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    m_23c = 6;
    v21 = m_23c;
    m_e4 = v21 - 1;
    m_f4 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource\\Textures\\SaylineCloud.tga", 1, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_248 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v26 = (int)this + 232;
    *(float *)v26 = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    Func_00656ce0("InGameMenu");
    Func_00656c50("SaveGameMenu");
    v11 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(g_78bc20 + 0x83ac) - 1);  // ResourceList::GetFromBack
    m_234 = *(int *)(v11 + 8);
    return Func_00656400(a0);
}

void ESaveGamePage::Func_00676490()
{
}

void ESaveGamePage::Func_006764a0()
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_125) {
        return;
    }
    v5 = m_23c - 1;
    if (m_114 != -1 && m_114 != v5 && (unsigned char)Func_00405930(0x102)) {
        if (m_114 < v5) {
            m_f0 = m_114;
        } else {
            if (m_114 == v5 + 1) {
                Func_00674e70();
            } else {
                if (m_114 == v5 + 2) {
                    ((V13_i *)this)->Call();
                }
            }
        }
        return;
    }
    v11 = 0;
    v39 = g_78bc20 + 0x9a34;
    v26 = ((Unk *)v39)->Func_005d05d0("Global");
    if (v26 != 0) {
        ((Unk *)v26)->Func_005cb440("player.bDartIsDying", (int)&v11);
    }
    if (v11 > 0) {
        return;
    }
    v28 = g_78bc20 + 0x989a;
    if (!((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_00553c40(m_f0 + 1, v28, 1)) {
        return;
    }
    v45 = *(int *)(g_78bc20 + 0x8c80);
    v21 = AtN<756>((int)&((S5924 *)(v45 + 20))[*(int *)(v45 + 12)] + 0x231, m_f0 + 1);
    if (*(unsigned char *)v21) {
        m_134 = 1;
        m_244 = ((Unk *)*(int *)(g_78bc20 + 0x88d8))->Func_00670bc0(((Unk *)g_78bc20)->Func_00504bf0("/GLZD346TO/"), 1, 0, 0);
        return;
    }
    Func_00676350();
}

int ESaveGamePage::Func_00676680()
{
    if (m_fb == 1) {
        Func_00676700();
        m_11c = 0.0f;
        m_fb = 0;
    }
    ((V11_ii *)*(int *)(g_78bc20 + 0x198))->Call(((V8_isii *)*(int *)(g_78bc20 + 0x198))->Call("JournalDown", 0, 0));
    return (int)this;
}

void ESaveGamePage::Func_00676700()
{
    int v5;

    if (m_238 != 0) {
        v5 = m_238;
        _aligned_free((void *)v5);
        m_238 = 0;
    }
}

int Class_006639a0::Func_00676740()
{
    int v21;
    S12 v11;
    int v5;

    m_0 = (int)&g_71bfc4_c;
    m_8 = 0;
    *(S16 *)((int)this + 44) = g_78d318_v4;
    *(S16 *)((int)this + 60) = g_791508_v4;
    v5 = (int)this + 76;
    *(float *)v5 = 0.75f;
    *(float *)(v5 + 4) = 0.75f;
    m_58 = 0;
    m_5c = 0;
    v21 = (int)this + 96;
    ((Unk *)v21)->Func_006a5030(1);  // ContextListBase::ContextListBase
    m_78 = 1;
    memset(&*(S16 *)((int)this + 12), 0, 16);
    memset(&*(S16 *)((int)this + 28), 0, 16);
    Func_006773a0(60);
    return (int)this;
}

int EWidget::Func_00676830(int a0)
{
    Func_00676860();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void EAdvancedOptionsWidget::Func_006768e0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (!(unsigned char)(m_8 & 1 ? 0 : 1)) {
        return;
    }
    ((V4_i *)this)->Call();
    v21 = m_70;
    v5 = v21;
    while (v5 != 0) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        ((V1_i *)v11)->Call();
    }
}

void EAdvancedOptionsWidget::Func_00676950()
{
    int v83;
    float v70;
    int v59;
    float v45;
    int v39;
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    m_8 = m_8 & -29;
    *(S16 *)((int)this + 28) = *(S16 *)((int)this + 12);
    v5 = m_5c;
    while (v5 != 0) {
        if (*(int *)(v5 + 92) != 0) {
            v26 = v5 + 12;
            v21 = (int)this + 28;
            *(float *)v21 = *(float *)v21 + *(float *)v26;
            *(float *)(v21 + 4) = *(float *)(v21 + 4) + *(float *)(v26 + 4);
        } else {
            v39 = v5 + 28;
            v28 = (int)this + 28;
            *(float *)v28 = *(float *)v28 + *(float *)v39;
            *(float *)(v28 + 4) = *(float *)(v28 + 4) + *(float *)(v39 + 4);
        }
        v5 = *(int *)(v5 + 92);
    }
    v59 = (int)this + 12;
    v45 = KD(*(float *)(v59 + 8)) - *(float *)v59;
    *(int *)&v45 = *(int *)&v45 & 0x7fffffff;
    m_24 = (*(float *)&m_1c) + v45;
    v83 = (int)this + 12;
    v70 = KD(*(float *)(v83 + 12)) - *(float *)(v83 + 4);
    *(int *)&v70 = *(int *)&v70 & 0x7fffffff;
    m_28 = F(float, 0x20) + v70;
    v11 = ((Unk *)((int)this + 28))->Func_00679e20(((V17_i *)g_78bc20)->Call());
    if (v11) {
        if (!Bool((int)((m_8 & 2) != 0))) {
            m_8 = m_8 | 4;
        }
        m_8 = m_8 | 2;
        if (m_5c != 0) {
            *(int *)(m_5c + 8) = *(int *)(m_5c + 8) & -3;
        }
    } else {
        if (Bool((int)((m_8 & 2) != 0))) {
            m_8 = m_8 | 8;
        }
        m_8 = m_8 & -3;
    }
    m_8 = m_8 | 16;
    v5 = m_5c;
    while (v5 != 0) {
        if (!((Unk *)((int)this + 28))->Func_00679ea0(v5 + 28)) {
            m_8 = m_8 & -17;
            return;
        }
        v5 = *(int *)(v5 + 92);
    }
}

bool EAdvancedOptionsWidget::Func_00676b90()
{
    return Bool((int)((m_8 & 2) != 0)) && Func_00405db0(0);
}

void EAdvancedOptionsWidget::Func_00676d00()
{
    int v26;
    int v21;
    int v11;
    int v5;

    if ((int)this == 0) {
        return;
    }
    if (!Bool((int)((m_8 & 16) != 0))) {
        return;
    }
    ((V5_i *)this)->Call();
    v21 = m_70;
    v5 = v21;
    while (v5 != 0 && m_78) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        ((V3_i *)v11)->Call();
    }
}

void EWidget::Func_00676d80()
{
}

void EWidgetMenu::Func_00676d90(int a0)
{
    if (m_5c != 0 && m_78) {
        ((V6_ii *)m_5c)->Call(a0);
    }
}

void EAdvancedOptionsWidget::Func_00676dd0(int a0)
{
    if (m_5c != 0) {
        ((V7_ii *)m_5c)->Call(a0);
    }
}

void EWidgetMenu::Func_00676e00(int a0)
{
    if (m_5c != 0) {
        ((V8_ii *)m_5c)->Call(a0);
    }
}

void EAdvancedOptionsWidget::Func_00676e30(int a0)
{
    if (m_5c != 0) {
        ((V9_ii *)m_5c)->Call(a0);
    }
}

void EAdvancedOptionsWidget::Func_00676e60(int a0)
{
    if (m_5c != 0) {
        ((V10_ii *)m_5c)->Call(a0);
    }
}

int EAdvancedOptionsWidget::Func_00676e90(int a0)
{
    int v59;
    float v45;
    int v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v39 = (int)this + 12;
    v28 = KD(*(float *)(v39 + 8)) - *(float *)v39;
    *(int *)&v28 = *(int *)&v28 & 0x7fffffff;
    v5 = v28;
    v59 = (int)this + 12;
    v45 = KD(*(float *)(v59 + 12)) - *(float *)(v59 + 4);
    *(int *)&v45 = *(int *)&v45 & 0x7fffffff;
    v11 = v45;
    m_c = *(S8 *)a0;
    v26 = v5;
    v21 = v11;
    return ((V12_ii *)this)->Call((int)&v26);
}

void EAdvancedOptionsWidget::Func_00676f20(int a0)
{
    m_14 = (*(float *)&m_c) + *(float *)a0;
    m_18 = F(float, 0x10) + *(float *)(a0 + 4);
}

void EAdvancedOptionsWidget::Func_00676f50(int a0)
{
    *(S16 *)((int)this + 44) = *(S16 *)a0;
}

int EAdvancedOptionsWidget::Func_00676f80(int a0)
{
    *(S8 *)a0 = m_c;
    return a0;
}

int EAdvancedOptionsWidget::Func_00676fb0(int a0)
{
    float v39;
    int v28;
    float v26;
    float v21;
    int v11;
    float v5;

    v11 = (int)this + 12;
    v5 = KD(*(float *)(v11 + 12)) - *(float *)(v11 + 4);
    *(int *)&v5 = *(int *)&v5 & 0x7fffffff;
    v21 = v5;
    v28 = (int)this + 12;
    v26 = KD(*(float *)(v28 + 8)) - *(float *)v28;
    *(int *)&v26 = *(int *)&v26 & 0x7fffffff;
    v39 = v26;
    *(float *)a0 = v39;
    *(float *)(a0 + 4) = v21;
    return a0;
}

int EAdvancedOptionsWidget::Func_00677030(int a0)
{
    *(S16 *)a0 = *(S16 *)((int)this + 44);
    return a0;
}

void EAdvancedOptionsWidget::Func_00677060(unsigned char a0)
{
    if (a0) {
        m_8 = m_8 & -2;
        return;
    }
    m_8 = m_8 & -13;
    m_8 = m_8 | 1;
}

void EWidgetMenu::Func_006770b0(unsigned char a0)
{
    if (a0) {
        m_8 = m_8 & 16;
        return;
    }
    m_8 = m_8 & -17;
}

void Class_006639a0::Func_006770f0(int a0)
{
    ((Unk *)((int)this + 96))->Func_006a5300(a0);  // ResourceList::PushFront
    *(int *)(a0 + 92) = (int)this;
    ((Unk *)a0)->Func_006773a0(m_54 + 1);
}

void Class_00677130::Func_00677130(int a0, int a1, int a2, int a3, unsigned char a4, float a5)
{
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    S12 v91;
    float v83;
    float v70;
    int v59;
    int v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (a0 == 0) {
        return;
    }
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006859b0(a0, (int)&v59, (int)&v45);
    v92 = KD(*(float *)(a1 + 12)) - *(float *)(a1 + 4);
    *(int *)&v92 = *(int *)&v92 & 0x7fffffff;
    v93 = v92;
    v94 = KD(*(float *)(a1 + 8)) - *(float *)a1;
    *(int *)&v94 = *(int *)&v94 & 0x7fffffff;
    v117 = v94 / (float)(unsigned int)v59;
    v113 = v93 / (float)(unsigned int)v45;
    v39 = v117;
    v28 = v113;
    v157 = (float)(unsigned int)v59 * 0.5f;
    v153 = (float)(unsigned int)v45 * 0.5f;
    v26 = v157;
    v21 = v153;
    v8 = KD(*(float *)(a1 + 8)) - *(float *)a1;
    *(int *)&v8 = *(int *)&v8 & 0x7fffffff;
    v11 = *(float *)a1 - ((float)(unsigned int)v59 - v8) * 0.5f;
    v19 = KD(*(float *)(a1 + 12)) - *(float *)(a1 + 4);
    *(int *)&v19 = *(int *)&v19 & 0x7fffffff;
    v5 = *(float *)(a1 + 4) - ((float)(unsigned int)v45 - v19) * 0.5f;
    if (a4) {
        v70 = 2.0f;
        *(S16 *)&v91 = *(S16 *)a2;
        ((Unk *)&v91)->Func_00475e50(0.25f);
        v83 = *(float *)(a2 + 12);
        ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(a0, (float)(v11 + v70), (float)(v5 + v70), a3, (int)&g_7915fc_c, (int)&v91, (int)&v26, (int)&v39, a5, 0, 0, 0, 0);
        a3 = a3 + 1;
    }
    ((Unk *)*(int *)(g_78bc20 + 0x1a4))->Func_0047c7c0(a0, v11, v5, a3, (int)&g_7915fc_c, a2, (int)&v26, (int)&v39, a5, 0, 0, 0, 0);
}

void Class_006639a0::Func_006773a0(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    m_54 = a0;
    v21 = m_70;
    v5 = v21;
    while (v5 != 0) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        ((Unk *)v11)->Func_006773a0(a0 + 1);
    }
}

void Class_006774f0::Func_006774f0(int a0)
{
    m_4c = *(S8 *)a0;
    this;
}

int EKBTextButton::Func_00677510(int a0, int a1, int a2, float a3)
{
    return ((Unk *)*(int *)(g_78bc20 + 0x8c84))->Func_00555fa0(*(S8 *)a0, *(S8 *)a1, a3, a2, m_54);
}

int EKBTextButton::Func_00677560(int a0, int a1)
{
    float v19;
    float v8;
    float v157;
    float v153;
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
    float v26;
    float v21;
    float v11;
    float v5;

    v39 = *(float *)a0;
    v28 = *(float *)(a0 + 4);
    v26 = v39;
    v21 = v28;
    v59 = *(float *)(a0 + 8);
    v45 = *(float *)(a0 + 4);
    v11 = v59;
    v5 = v45;
    Func_00677510((int)&v26, (int)&v11, a1, 0.3f);
    v83 = *(float *)a0;
    v70 = *(float *)(a0 + 12);
    v26 = v83;
    v21 = v70;
    v92 = *(float *)(a0 + 8);
    v91 = *(float *)(a0 + 12);
    v11 = v92;
    v5 = v91;
    Func_00677510((int)&v26, (int)&v11, a1, 0.3f);
    v94 = *(float *)a0;
    v93 = *(float *)(a0 + 4);
    v26 = v94;
    v21 = v93;
    v117 = *(float *)a0;
    v113 = *(float *)(a0 + 12);
    v11 = v117;
    v5 = v113;
    Func_00677510((int)&v26, (int)&v11, a1, 0.3f);
    v157 = *(float *)(a0 + 8);
    v153 = *(float *)(a0 + 4);
    v26 = v157;
    v21 = v153;
    v19 = *(float *)(a0 + 8);
    v8 = *(float *)(a0 + 12);
    v11 = v19;
    v5 = v8;
    return Func_00677510((int)&v26, (int)&v11, a1, 0.3f);
}

int Class_006639a0::Func_006776e0()
{
    Func_00676740();
    m_0 = (int)&g_71c014_c;
    (*(int *)&m_7c) = 0;
    m_80 = 0;
    (*(unsigned char *)&m_88) = 1;
    F(unsigned char, 0x89) = 0;
    m_8c = 0;
    m_80 = *(int *)(g_78bc20 + 0x89e0);
    m_84 = 0.0f;
    return (int)this;
}

int EWidgetMenu::Func_00677760(int a0)
{
    Func_00677790();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_00677790::Func_00677790()
{
    m_0 = (int)&g_71c014_c;
    return Func_00676860();
}

void EWidgetMenu::Func_006777b0()
{
    Func_004058e0(0);
    if (g_78d2e4 == (int)this) {
        return;
    }
    if (g_78d2e4 != 0) {
        ((V20_ii *)g_78d2e4)->Call(0);
    }
    g_78d2e4 = (int)this;
    ((V18_ii *)this)->Call(1);
    Func_006770b0(1);
    m_84 = 0.0f;
    m_88 = 1;
    m_89 = 0;
    ((V11_ii *)*(int *)(g_78bc20 + 0x198))->Call(((V8_isii *)*(int *)(g_78bc20 + 0x198))->Call("JournalUp", 0, 0));
}

void EAdvancedOptionsWidget::Func_00677880(unsigned char a0)
{
    if (g_78d2e4 == (int)this) {
        m_89 = a0;
        m_84 = 0.0f;
        m_88 = 0;
        ((V11_ii *)*(int *)(g_78bc20 + 0x198))->Call(((V8_isii *)*(int *)(g_78bc20 + 0x198))->Call("JournalDown", 0, 0));
    }
}

void EAdvancedOptionsWidget::Func_00677900()
{
    int v106;
    float v102;
    int v96;
    float v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    int v93;
    int v92;
    float v91;
    float v83;
    float v70;
    S8 v59;
    S8 v45;
    int v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    Func_00676d80();
    v94 = *(float *)(g_78bc20 + 0x14c) * 1e+03f;
    v117 = 2e+01f;
    if (v94 > v117) {
        v94 = v117;
    }
    m_84 = m_84 + v94;
    v91 = m_84 / g_71bfb8_f;
    if (v91 > 1.0f) {
        v91 = 1.0f;
    }
    if (m_88 && v91 == 1.0f) {
        m_78 = 1;
    } else {
        m_78 = 0;
    }
    v19 = 4;
    v8 = (int)&v83;
    while ((v19 = v19 - 1) >= 0) {
        v8 = v8 + 8;
    }
    *(S8 *)&v93 = m_1c;
    v113 = v91 * 1.8e+02f + -1.8e+02f;
    if (m_88) {
        v83 = 3e+02f;
        v70 = 6.5e+02f;
        v24 = (int)&v59;
        *(float *)v24 = -5e+01f;
        *(float *)(v24 + 4) = 4.6e+02f;
        v34 = (int)&v45;
        *(float *)v34 = -1e+01f;
        *(float *)(v34 + 4) = 3.8e+02f;
        v39 = v93;
        v28 = v92;
    } else {
        *(int *)&v83 = v93;
        *(int *)&v70 = v92;
        v38 = (int)&v59;
        *(float *)v38 = 1.6e+02f;
        *(float *)(v38 + 4) = 3.8e+02f;
        v43 = (int)&v45;
        *(float *)v43 = -5e+01f;
        *(float *)(v43 + 4) = 4.6e+02f;
        v80 = (int)&v39;
        *(float *)v80 = -1e+01f;
        *(float *)(v80 + 4) = 6.5e+02f;
        v113 = v91 * -1.8e+02f + 1.8e+02f;
    }
    Func_00651990((int)&v157, v91, (int)&v83, (int)&v59, (int)&v45, (int)&v39);
    v26 = v157;
    v21 = v153;
    v96 = (int)this + 28;
    v85 = KD(*(float *)(v96 + 8)) - *(float *)v96;
    *(int *)&v85 = *(int *)&v85 & 0x7fffffff;
    v11 = v157 + v85;
    v106 = (int)this + 28;
    v102 = KD(*(float *)(v106 + 12)) - *(float *)(v106 + 4);
    *(int *)&v102 = *(int *)&v102 & 0x7fffffff;
    v5 = v153 + v102;
    if (m_80 != 0) {
        Func_00677130(m_80, (int)&v26, (int)&g_791508_c, m_54, 0, v113);
    }
    if (!m_88 && v91 == 1.0f) {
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

void Func_00677c40()
{
    int v21;
    unsigned char v11;
    int v5;

    v5 = g_78d2e4;
    if (v5 == 0) {
        return;
    }
    if (Func_00405db0(1) && *(unsigned char *)(v5 + 120)) {
        ((V20_ii *)v5)->Call(1);
    }
    if (!Bool((int)(*(int *)(*(int *)(*(int *)(g_78bc20 + 0x88d8) + 4) + 16) > 0)) && !Bool((int)(*(int *)(*(int *)(*(int *)(g_78bc20 + 0x88dc) + 8) + 16) > 0))) {
        v21 = 0;
    } else {
        v21 = 1;
    }
    v11 = (unsigned char)v21;
    if (!v11) {
        ((V1_i *)v5)->Call();
    }
    if (*(unsigned char *)(v5 + 120) && !v11) {
        ((V2_i *)v5)->Call();
    }
    ((V3_i *)v5)->Call();
    if (v5 != 0 && v5 != g_78d2e4) {
        ((Unk *)v5)->Func_006770b0(0);
    }
}

int Class_006639a0::Func_00677d40(int a0)
{
    int v5;

    Func_00676740();
    m_0 = (int)&g_71c06c_c;
    m_94 = 1;
    *(S16 *)((int)this + 124) = g_79155c_v4;
    m_8c = a0;
    v5 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(g_78bc20 + 0x83ac) - 1);  // ResourceList::GetFromBack
    m_90 = *(int *)(v5 + 8);
    return (int)this;
}

int ETextButton::Func_00677de0(int a0)
{
    Func_00677e10();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_00677e10::Func_00677e10()
{
    m_0 = (int)&g_71c06c_c;
    return Func_00676860();
}

void ETextButton::Func_00677e30()
{
    int v45;
    float v39;
    int v28;
    float v26;
    float v21;
    int v11;
    int v5;

    if (!(unsigned char)(m_8 & 1 ? 0 : 1)) {
        return;
    }
    if (m_90 == 0 || m_8c == 0) {
        return;
    }
    Func_00676d80();
    v28 = ((Unk *)g_78bc20)->Func_00504bf0(m_8c);
    v11 = 0;
    if (m_94) {
        v45 = (int)this + 28;
        v39 = KD(*(float *)(v45 + 8)) - *(float *)v45;
        *(int *)&v39 = *(int *)&v39 & 0x7fffffff;
        v26 = v39 * 0.5f + m_1c;
        v21 = m_28;
        v11 = v11 | 8;
    } else {
        v26 = m_1c;
        v21 = m_28;
    }
    if (!(unsigned char)(m_8 & 1 ? 0 : 1)) {
        v5 = (int)&g_78d2f8_c;
    } else {
        v5 = Bool((int)((m_8 & 2) != 0)) ? (int)this + 60 : (int)this + 44;
    }
    ((Unk *)m_90)->Func_00424d20(v26, v21, v28, v11, v5, (int)this + 124, (int)this + 76, m_54, 0.0f, 0, 0, 0.0f, 0);
}

void EKBTextButton::Func_00677fb0(int a0)
{
    m_8c = a0;
}

void Class_00677fd0::Func_00677fd0()
{
    float v59;
    float v45;
    int v39;
    int v28;
    float v26;
    int v21;
    int v11;
    float v5;

    if (m_90 == 0 || m_8c == 0) {
        return;
    }
    v39 = ((Unk *)g_78bc20)->Func_00504bf0(m_8c);
    ((Unk *)m_90)->Func_004234f0(v39, (int)&v11, (int)&v21);
    v28 = ((Unk *)m_90)->Func_00423f00(v39);
    v26 = (float)(unsigned int)v28 * m_4c;
    v5 = (float)v11;
    v5 = v5 * m_50;
    v59 = v26;
    v45 = v5;
    ((V12_ii *)this)->Call((int)&v59);
}

int Class_006639a0::Func_00678090()
{
    float v45;
    float v39;
    float v28;
    float v26;
    int v21;
    int v11;
    int v5;

    Func_00676740();
    m_0 = (int)&g_71c0c4_c;
    (*(unsigned char *)&m_7c) = 0;
    m_80 = 0;
    (*(int *)&m_84) = 0;
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/textures/MenuUI/Journal/Check.dds", 1, 0);
    (*(int *)&m_84) = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/textures/MenuUI/Journal/CheckBox.dds", 1, 0);
    m_80 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006859b0(m_80, (int)&v21, (int)&v11);
    v45 = (float)(unsigned int)v21;
    v39 = (float)(unsigned int)v11;
    v28 = v45;
    v26 = v39;
    Func_00676f20((int)&v28);
    *(S16 *)((int)this + 136) = g_791508_v4;
    return (int)this;
}

void ECheckBox::Func_006781e0(unsigned char a0)
{
    m_7c = a0;
}

unsigned char ECheckBox::Func_00678200()
{
    return m_7c;
}

int ECheckBox::Func_00678220(int a0)
{
    Func_00678250();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ECheckBox::Func_00678250()
{
    m_0 = (int)&g_71c0c4_c;
    return Func_00676860();
}

void ECheckBox::Func_00678270()
{
    int v5;

    Func_00676d80();
    v5 = 0;
    if (!(unsigned char)(m_8 & 1 ? 0 : 1)) {
        v5 = (int)&g_78d2f8_c;
    } else {
        v5 = Bool((int)((m_8 & 2) != 0)) ? (int)this + 60 : (int)this + 44;
    }
    Func_00677130(m_80, (int)this + 28, v5, m_54, 0, 0.0f);
    if (m_7c && (unsigned char)(m_8 & 1 ? 0 : 1)) {
        Func_00677130(m_84, (int)this + 28, (int)this + 136, m_54 + 1, 1, 0.0f);
    }
}

void ECheckBox::Func_00678360(int a0)
{
    m_7c = (m_7c ? 0 : 1);
    Func_00676d90(a0);
}

int Class_006639a0::Func_00678390()
{
    int v28;
    float v26;
    float v21;
    int v11;
    int v5;

    Func_00676740();
    m_0 = (int)&g_71c11c_c;
    v5 = (int)_aligned_malloc(152, 16);
    (*(int *)&m_7c) = v5 != 0 ? ((Unk *)v5)->Func_00678090() : 0;
    v11 = (int)_aligned_malloc(152, 16);
    m_80 = v11 != 0 ? ((Unk *)v11)->Func_00677d40(0) : 0;
    Func_006770f0((*(int *)&m_7c));
    Func_006770f0(m_80);
    *(S16 *)(m_80 + 60) = *(S16 *)(m_80 + 44);
    v28 = m_80;
    *(unsigned char *)(v28 + 148) = 0;
    v26 = 1.2e+02f;
    v21 = 32.0f;
    Func_00678500((int)&v26);
    return (int)this;
}

int ELabelCheckBox::Func_006784b0(int a0)
{
    Func_006784e0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ELabelCheckBox::Func_006784e0()
{
    m_0 = (int)&g_71c11c_c;
    return Func_00676860();
}

int ELabelCheckBox::Func_00678500(int a0)
{
    float v43;
    float v38;
    int v34;
    float v24;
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
    float v26;
    float v21;
    float v11;
    float v5;

    Func_00676f20(a0);
    v83 = *(float *)(a0 + 4);
    v70 = *(float *)(a0 + 4);
    v26 = v83;
    v21 = v70;
    ((V12_ii *)m_7c)->Call((int)&v26);
    ((V11_ii *)m_7c)->Call((int)&g_7952b0_c);
    v11 = 8.0f;
    v5 = 3.0f;
    v92 = (int)this + 12;
    v91 = KD(*(float *)(v92 + 12)) - *(float *)(v92 + 4);
    *(int *)&v91 = *(int *)&v91 & 0x7fffffff;
    v93 = v91;
    v113 = (int)this + 12;
    v94 = KD(*(float *)(v113 + 8)) - *(float *)v113;
    *(int *)&v94 = *(int *)&v94 & 0x7fffffff;
    v117 = v94;
    v157 = (int)this + 12;
    v153 = KD(*(float *)(v157 + 12)) - *(float *)(v157 + 4);
    *(int *)&v153 = *(int *)&v153 & 0x7fffffff;
    v8 = v153;
    v19 = KD(v93) - v5;
    v39 = KD(v117) - v8;
    v28 = v19;
    ((V12_ii *)m_80)->Call((int)&v39);
    v34 = (int)this + 12;
    v24 = KD(*(float *)(v34 + 12)) - *(float *)(v34 + 4);
    *(int *)&v24 = *(int *)&v24 & 0x7fffffff;
    v38 = v24;
    v43 = v11 + v38;
    v59 = v43;
    v45 = 0.0f;
    return ((V11_ii *)m_80)->Call((int)&v59);
}

int ELabelCheckBox::Func_00678690(int a0)
{
    return ((V19_ii *)m_80)->Call(a0);
}

int ELabelCheckBox::Func_006786c0()
{
    return ((V20_i *)m_7c)->Call();
}

int ELabelCheckBox::Func_006786e0(unsigned char a0)
{
    return ((V19_ii *)m_7c)->Call(a0);
}

void ELabelCheckBox::Func_00678710(int a0)
{
    if (a0 == m_7c) {
        Func_00676d90((int)this);
        return;
    }
    Func_00676d90(a0);
}

int Class_006639a0::Func_00678750(int a0)
{
    Func_00676740();
    m_0 = (int)&g_71c17c_c;
    (*(unsigned char *)&m_7c) = 1;
    m_80 = a0;
    m_84 = 0.0f;
    *(S16 *)((int)this + 44) = g_791508_v4;
    *(S16 *)((int)this + 60) = g_791508_v4;
    *(S16 *)((int)this + 136) = g_791508_v4;
    if (a0 != 0) {
        Func_00678920();
    }
    return (int)this;
}

int EBitmapButton::Func_00678820(int a0)
{
    Func_00678850();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EBitmapButton::Func_00678850()
{
    m_0 = (int)&g_71c17c_c;
    return Func_00676860();
}

void EBitmapButton::Func_00678870()
{
    int v5;

    Func_00676d80();
    if (m_80 == 0) {
        return;
    }
    v5 = (int)this + 44;
    if (Bool((int)((m_8 & 2) != 0))) {
        if ((unsigned char)Func_00405910(0x102)) {
            v5 = (int)this + 136;
        } else {
            v5 = (int)this + 60;
        }
    }
    Func_00677130(m_80, (int)this + 28, v5, m_54, m_7c, m_84);
}

void EBitmapButton::Func_00678920()
{
    float v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    if (m_80 == 0) {
        return;
    }
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006859b0(m_80, (int)&v11, (int)&v5);
    v39 = (float)(unsigned int)v11;
    v28 = (float)(unsigned int)v5;
    v26 = v39;
    v21 = v28;
    ((V12_ii *)this)->Call((int)&v26);
}

int Class_006789b0::Func_006789b0(int a0, int a1)
{
    m_0 = Func_006a6e50(a0, 26);  // StrDup
    m_4 = a1;
    return (int)this;
}

void Class_006789e0::Func_006789e0()
{
    int v5;

    v5 = m_0;
    _aligned_free((void *)v5);
}

int Class_006639a0::Func_00678a10()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Func_00676740();
    m_0 = (int)&g_71c1d4_c;
    (*(int *)&m_7c) = 0;
    (*(int *)&m_84) = 0;
    (*(int *)&m_88) = 0;
    m_8c = -1;
    m_90 = 0;
    ((Unk *)((int)this + 148))->Func_00679ca0(0, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("Workresource\\Textures\\UI\\ArrowSquare.tga", 1, 0);
    v21 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/Textures/SaylineCloud.dds", 1, 0);
    m_80 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    v28 = (int)_aligned_malloc(152, 16);
    v11 = v28 != 0 ? ((Unk *)v28)->Func_00678750(v21) : 0;
    *(float *)(v11 + 132) = 1.8e+02f;
    *(int *)(v11 + 128) = v21;
    *(S16 *)(v11 + 44) = g_78d318_v4;
    *(S16 *)(v11 + 60) = g_78d308_v4;
    (*(int *)&m_84) = v11;
    v39 = (int)_aligned_malloc(152, 16);
    v11 = v39 != 0 ? ((Unk *)v39)->Func_00678750(v21) : 0;
    *(float *)(v11 + 132) = 0.0f;
    *(int *)(v11 + 128) = v21;
    *(S16 *)(v11 + 44) = g_78d318_v4;
    *(S16 *)(v11 + 60) = g_78d308_v4;
    (*(int *)&m_88) = v11;
    Func_006770f0((*(int *)&m_84));
    Func_006770f0((*(int *)&m_88));
    v26 = ((Unk *)(g_78bc20 + 0x20c))->Func_006a5620(*(int *)(g_78bc20 + 0x83ac) - 1);  // ResourceList::GetFromBack
    m_90 = *(int *)(v26 + 8);
    return (int)this;
}

int ELeftRightSelector::Func_00678ca0(int a0)
{
    Func_00678cd0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ELeftRightSelector::Func_00678cd0()
{
    int v11;
    S56 v5;

    m_0 = (int)&g_71c1d4_c;
    Func_00679330();
    v11 = (int)this + 148;
    ((Unk *)v11)->Func_00679da0();
    ((Unk *)v11)->Func_00408960(0, 0);
    return Func_00676860();
}

int ELeftRightSelector::Func_00678d20(int a0)
{
    float v43;
    int v38;
    float v34;
    float v24;
    int v19;
    float v8;
    float v157;
    int v153;
    float v117;
    float v113;
    int v94;
    float v93;
    float v92;
    int v91;
    float v83;
    float v70;
    int v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    Func_00676f20(a0);
    v59 = (int)this + 12;
    v45 = KD(*(float *)(v59 + 12)) - *(float *)(v59 + 4);
    *(int *)&v45 = *(int *)&v45 & 0x7fffffff;
    v70 = v45;
    v91 = (int)this + 12;
    v83 = KD(*(float *)(v91 + 12)) - *(float *)(v91 + 4);
    *(int *)&v83 = *(int *)&v83 & 0x7fffffff;
    v92 = v83;
    v11 = v92;
    v5 = v70;
    ((V12_ii *)m_84)->Call((int)&v11);
    v94 = (int)this + 12;
    v93 = KD(*(float *)(v94 + 12)) - *(float *)(v94 + 4);
    *(int *)&v93 = *(int *)&v93 & 0x7fffffff;
    v113 = v93;
    v153 = (int)this + 12;
    v117 = KD(*(float *)(v153 + 12)) - *(float *)(v153 + 4);
    *(int *)&v117 = *(int *)&v117 & 0x7fffffff;
    v157 = v117;
    v26 = v157;
    v21 = v113;
    ((V12_ii *)m_88)->Call((int)&v26);
    v19 = (int)this + 12;
    v8 = KD(*(float *)(v19 + 8)) - *(float *)v19;
    *(int *)&v8 = *(int *)&v8 & 0x7fffffff;
    v24 = v8;
    v38 = m_84 + 12;
    v34 = KD(*(float *)(v38 + 8)) - *(float *)v38;
    *(int *)&v34 = *(int *)&v34 & 0x7fffffff;
    v43 = v34;
    v39 = KD(v24) - v43;
    v28 = 0.0f;
    return ((V11_ii *)m_84)->Call((int)&v39);
}

int ELeftRightSelector::Func_00678ec0(unsigned char a0)
{
    Func_00677060(a0);
    ((V18_ii *)m_84)->Call(a0);
    return ((V18_ii *)m_88)->Call(a0);
}

void ELeftRightSelector::Func_00678f20()
{
    int v80;
    float v43;
    int v38;
    float v34;
    int v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    int v70;
    S12 v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    Func_00676d80();
    v5 = Func_00679360();
    if (v5 != 0) {
        v70 = *(int *)v5;
        v24 = (int)this + 28;
        v19 = KD(*(float *)(v24 + 8)) - *(float *)v24;
        *(int *)&v19 = *(int *)&v19 & 0x7fffffff;
        v26 = v19 * 0.5f + m_1c;
        v21 = m_28;
        v11 = 0;
        if (!(unsigned char)(m_8 & 1 ? 0 : 1)) {
            v11 = (int)&g_78d2f8_c;
        } else {
            v11 = Bool((int)((m_8 & 2) != 0)) ? (int)this + 60 : (int)this + 44;
        }
        v39 = 1.0f;
        v28 = 1.0f;
        *(S16 *)&v59 = *(S16 *)((int)this + 44);
        ((Unk *)&v59)->Func_00475e50(0.25f);
        v45 = m_38;
        ((Unk *)m_90)->Func_00424d20(v26, v21, v70, 8, v11, (int)&v59, (int)&v39, m_54 + 1, 0.0f, 0, 0, 0.0f, 0);
    }
    if (m_80 != 0) {
        v93 = 1.0f;
        v92 = 1.0f;
        v91 = 1.0f;
        v83 = 0.5f;
        v38 = m_88 + 12;
        v34 = KD(*(float *)(v38 + 8)) - *(float *)v38;
        *(int *)&v34 = *(int *)&v34 & 0x7fffffff;
        v153 = m_1c + v34;
        v117 = m_20;
        v80 = m_84 + 12;
        v43 = KD(*(float *)(v80 + 8)) - *(float *)v80;
        *(int *)&v43 = *(int *)&v43 & 0x7fffffff;
        v113 = m_24 - v43;
        v94 = m_28;
        v8 = 1.0f;
        v157 = 1.2f;
        Func_00677400((int)&v153, (int)&v8);
        Func_00677130(m_80, (int)&v153, (int)&v93, m_54, 0, 0.0f);
    }
}

void ELeftRightSelector::Func_00679160(int a0)
{
    if (!((unsigned int)m_94 >> 5 & 0x7ffffff)) {
        return;
    }
    if (Bool((int)((*(int *)(m_88 + 8) & 2) != 0)) && m_8c > 0) {
        m_8c = m_8c - 1;
    } else {
        if (Bool((int)((*(int *)(m_84 + 8) & 2) != 0)) && m_8c < (int)(((unsigned int)m_94 >> 5 & 0x7ffffff) - 1)) {
            m_8c = m_8c + 1;
        }
    }
    Func_00676d90(a0);
}

void ELeftRightSelector::Func_00679230(int a0, int a1)
{
    int v21;
    S20 v11;
    int v5;

    v5 = ((Unk *)((int)this + 148))->Func_00679d10(1, 0);
    v21 = m_9c + v5 * 8;
    *(int *)v21 = Func_006a6e50(a0, 26);  // StrDup
    *(int *)(m_9c + v5 * 8 + 4) = a1;
    m_8c = 0;
}

void ELeftRightSelector::Func_006792a0(int a0)
{
    int v21;
    int v11;
    int v5;

    v5 = (unsigned int)m_94 >> 5 & 0x7ffffff;
    v11 = v5 - 1;
    if (a0 > v11) {
        v21 = v11;
        goto L_6792f0;
    }
    if (a0 < 0) {
        v21 = 0;
        goto L_6792f0;
    }
    v21 = a0;
    L_6792f0:;
    m_8c = v21;
    if (!((unsigned int)m_94 >> 5 & 0x7ffffff)) {
        m_8c = -1;
    }
}

void ELeftRightSelector::Func_00679330()
{
    S32 v5;

    ((Unk *)((int)this + 148))->Func_00679da0();
    m_8c = -1;
}

int ELeftRightSelector::Func_00679360()
{
    if (!((unsigned int)m_94 >> 5 & 0x7ffffff)) {
        return 0;
    }
    return m_9c + m_8c * 8;
}

int Class_006639a0::Func_006793a0()
{
    int v5;

    Func_00676740();
    m_0 = (int)&g_71c264_c;
    m_7c = 0.5f;
    m_80 = 0;
    (*(int *)&m_84) = 0;
    m_88 = 4.0f;
    (*(unsigned char *)&m_8c) = 1;
    F(unsigned char, 0x8d) = 1;
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0("WorkResource/Textures/MenuUI/Journal/SliderBar.dds", 1, 0);
    m_80 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(v5, 0);
    return (int)this;
}

float ESlider::Func_00679450()
{
    return m_7c;
}

int ESlider::Func_00679470(int a0)
{
    Func_006794a0();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int ESlider::Func_006794a0()
{
    m_0 = (int)&g_71c264_c;
    return Func_00676860();
}

void ESlider::Func_00679b50(int a0)
{
    if (a0 == (int)this) {
        ((V19_if *)this)->Call(((V21_f *)this)->Call());
    }
    Func_00676d90(a0);
}

void ESlider::Func_00679b90(int a0)
{
    if (a0 == (int)this) {
        ((V19_if *)this)->Call(((V21_f *)this)->Call());
    }
    Func_00676e00(a0);
}

void ESlider::Func_00679bd0(float a0)
{
    float v5;

    if (a0 > K(1.0f)) {
        v5 = 1.0f;
        goto L_679c0d;
    }
    if (a0 < K(0.0f)) {
        v5 = 0.0f;
        goto L_679c0d;
    }
    v5 = a0;
    L_679c0d:;
    m_7c = v5;
}

float ESlider::Func_00679c20()
{
    int v26;
    float v21;
    float v11;
    float v5;

    v5 = *(float *)((V17_i *)g_78bc20)->Call() - m_1c - m_88;
    v26 = (int)this + 12;
    v21 = KD(*(float *)(v26 + 8)) - *(float *)v26;
    *(int *)&v21 = *(int *)&v21 & 0x7fffffff;
    v11 = v21 - m_88 * 2.0f;
    return v5 / v11;
}

int Class_00679ca0::Func_00679ca0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_00679d10(int a0, unsigned char a1)
{
    S32 v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(8, a0, a1);
    if (K(1)) {
        v11 = v5;
        for (; v11 < v5 + a0; v11 = v11 + 1) {
            v21 = m_8 + v11 * 8;
            v21 != 0 ? (*(int *)v21 = 0, *(int *)(v21 + 4) = 0, v21) : 0;
        }
    }
    return v5;
}

int Class_00407c90::Func_00679da0()
{
    S24 v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = m_8 + v5 * 8;
            ((D_006789e0 *)v11)->~D_006789e0();
        }
    }
    return Func_00408960(8, 0);
}

bool Class_00679e20::Func_00679e20(int a0)
{
    return *(float *)a0 >= m_0 && *(float *)a0 <= m_8 && *(float *)(a0 + 4) >= m_4 && *(float *)(a0 + 4) <= m_c;
}

bool Class_00679ea0::Func_00679ea0(int a0)
{
    return m_8 >= *(float *)a0 && m_0 <= *(float *)(a0 + 8) && m_c >= *(float *)(a0 + 4) && m_4 <= *(float *)(a0 + 12);
}

int Class_00679f20::Func_00679f20()
{
    memset(&m_0, 0, 24);
    Func_0067a0a0(0.0f, 0.0f);
    return (int)this;
}

int Class_00679f60::Func_00679f60()
{
    int v39;
    int v28;
    int v26;
    int v21;
    float v11;
    float v5;

    v26 = 3;
    v21 = (int)this;
    while ((v26 = v26 - 1) >= 0) {
        v21 = v21 + 8;
    }
    v39 = 3;
    v28 = (int)this + 24;
    while ((v39 = v39 - 1) >= 0) {
        v28 = v28 + 16;
    }
    Func_006ed06e((int)this, 0, 72);  // msvcr90.dll!memset
    v11 = 0.0f;
    v5 = 0.0f;
    Func_0067a160((int)&v11, 0.0f);
    return (int)this;
}

int Class_00679ff0::Func_00679ff0()
{
    int v45;
    int v39;
    int v28;
    int v26;
    float v21;
    float v11;
    float v5;

    v28 = 3;
    v26 = (int)this;
    while ((v28 = v28 - 1) >= 0) {
        *(float *)(v26 + 8) = 0.0f;
        *(float *)(v26 + 4) = 0.0f;
        *(float *)v26 = 0.0f;
        v26 = v26 + 12;
    }
    v45 = 3;
    v39 = (int)this + 36;
    while ((v45 = v45 - 1) >= 0) {
        v39 = v39 + 36;
    }
    Func_006ed06e((int)this, 0, 144);  // msvcr90.dll!memset
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    Func_0067a310((int)&v21, 0.0f);
    return (int)this;
}

void Class_00679f20::Func_0067a0a0(float a0, float a1)
{
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = ((Unk *)&g_78d350_c)->Func_0067a5c0(a1);
    (*(float *)&m_0) = a0;
    F(float, 0xc) = Func_0069c6c0(a0, a0);
    v11 = 1;
    for (; (unsigned int)v11 < 3; v11 = v11 + 1) {
        v26 = ((double *)v5)[v11];
        v21 = 1.0f - v26;
        ((float *)(int)this)[v11] = ((float *)(int)this)[v11] * v26 + (*(float *)&m_0) * v21;
        ((float *)((int)this + 12))[v11] = ((float *)((int)this + 12))[v11] * v26 + F(float, 0xc) * v21;
    }
}

void Class_00679ff0::Func_0067a310(int a0, float a1)
{
    S24 v94;
    S60 v93;
    S60 v92;
    S36 v91;
    S36 v83;
    S36 v70;
    S12 v59;
    S12 v45;
    S12 v39;
    S36 v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = ((Unk *)&g_78d350_c)->Func_0067a5c0(a1);
    m_0 = *(S12 *)a0;
    memcpy((void *)((int)this + 36), (void *)Func_0069c750((int)&v28, a0, a0), 36);
    v11 = 1;
    for (; (unsigned int)v11 < 3; v11 = v11 + 1) {
        v26 = ((double *)v5)[v11];
        v21 = 1.0f - v26;
        *(S12 *)(v11 * 12 + (int)this) = *(S12 *)((Unk *)((Unk *)(v11 * 12 + (int)this))->Func_00401e80((int)&v39, v26))->Func_00401dc0((int)&v59, Func_00401e80((int)&v45, v21));
        memcpy((void *)(int)&((S36 *)((int)this + 36))[v11], (void *)((Unk *)((Unk *)(int)&((S36 *)((int)this + 36))[v11])->Func_00433c40((int)&v70, v26))->Func_00433d10((int)&v91, ((Unk *)((int)this + 36))->Func_00433c40((int)&v83, v21)), 36);
    }
}

float Class_0067a480::Func_0067a480(int a0)
{
    float v11;
    float v5;

    v11 = ((float *)(int)this)[a0];
    v5 = ((float *)((int)this + 12))[a0] - RetF(v11 * v11);
    return v5;
}

int Class_0067a4c0::Func_0067a4c0(int a0, int a1)
{
    S16 v5;

    *(S16 *)&v5 = *(S16 *)((int)this + (a1 << 4) + 24);
    ((Unk *)&v5)->Func_00699ad0((int)this + a1 * 8);
    *(S16 *)a0 = *(S16 *)&v5;
    return a0;
}

int Class_0067a530::Func_0067a530(int a0, int a1)
{
    S36 v5;

    *(S36 *)&v5 = *(S36 *)(int)&((S36 *)((int)this + 36))[a1];
    ((Unk *)&v5)->Func_00699be0(a1 * 12 + (int)this);
    memcpy((void *)a0, (void *)&v5, 36);
    return a0;
}

int Class_0067a580::Func_0067a580()
{
    m_0 = -1.0f;
    m_8 = 0.0f;
    m_10 = 1.0f;
    m_18 = 2.5f;
    return (int)this;
}

int Class_0067a670::Func_0067a670(int a0, float a1)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = a1 * m_0;
    v21 = a1 * m_4;
    v11 = a1 * m_8;
    v5 = a1 * m_c;
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

int Class_0067a6e0::Func_0067a6e0(int a0, int a1)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v26 = *(float *)a1 + m_0;
    v21 = *(float *)(a1 + 4) + m_4;
    v11 = *(float *)(a1 + 8) + m_8;
    v5 = *(float *)(a1 + 12) + m_c;
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    *(float *)(a0 + 8) = v11;
    *(float *)(a0 + 12) = v5;
    return a0;
}

int __stdcall Func_0067a750(int a0, int a1, int a2, int a3, int a4, int a5)
{
    int v28;
    int v26;
    int v21;
    int v11;
    S264 v5;

    while (!strncmp((const char *)a2, "..\\", 3) || !strncmp((const char *)a2, "../", 3)) {
        a2 = a2 + 3;
    }
    _snprintf((char *)(int)&v5, 0x104, "Workresource\\VertexShaders\\%s", a2);
    v21 = ((V0_iiii *)g_781d90)->Call((int)&v5, 0x400, 0);
    if (v21 == 0) {
        return -0x7fffbffb;
    }
    v26 = ((V5_i *)v21)->Call();
    v28 = (int)_aligned_malloc(v26, 16);
    v11 = v28;
    ((V2_iii *)v21)->Call(v11, K(1) * v26);
    ((V1_i *)v21)->Call();
    *(int *)a5 = v26;
    *(int *)a4 = v11;
    return 0;
}

int __stdcall Func_0067a880(int a0, int a1)
{
    int v5;

    v5 = a1;
    _aligned_free((void *)v5);
    a1 = 0;
    return 0;
}

int __stdcall Func_0067a8b0(int a0, int a1, int a2, int a3, int a4, int a5)
{
    int v28;
    int v26;
    int v21;
    int v11;
    S264 v5;

    _snprintf((char *)(int)&v5, 0x104, "Workresource\\PixelShaders\\HLPS\\%s", a2);
    v21 = ((V0_iiii *)g_781d90)->Call((int)&v5, 0x400, 0);
    if (v21 == 0) {
        return -0x7fffbffb;
    }
    v26 = ((V5_i *)v21)->Call();
    v28 = (int)_aligned_malloc(v26, 16);
    v11 = v28;
    ((V2_iii *)v21)->Call(v11, K(1) * v26);
    ((V1_i *)v21)->Call();
    *(int *)a5 = v26;
    *(int *)a4 = v11;
    return 0;
}

int __stdcall Func_0067a9b0(int a0, int a1)
{
    int v5;

    v5 = a1;
    _aligned_free((void *)v5);
    a1 = 0;
    return 0;
}

void Class_0067a9e0::Func_0067a9e0(int a0, int a1, int a2)
{
}

void Class_0067a9e0::Func_0067a9f0(int a0, int a1, int a2)
{
}

void Class_0067aa00::Func_0067aa00(int a0, int a1, int a2, int a3)
{
}

bool Class_0067aa10::Func_0067aa10(int a0, int a1)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (a0 == -2) {
        v21 = 0;
        v5 = v21;
        v11 = ((W28_iiiiiiiii *)*(int *)(m_24 + 4))->Call(*(int *)(m_24 + 0x148), *(int *)(m_24 + 0x14c), 21, 0, 0, 1, (int)&v5, 0);
        if (v11 < 0) {
            return false;
        }
        if (((W18_iiiii *)*(int *)(m_24 + 4))->Call(0, 0, 0, (int)&v21) < 0) {
            ((W2_i *)v5)->Call();
            return false;
        }
        ((W34_iiiiii *)*(int *)(m_24 + 4))->Call(v21, 0, v5, 0, 2);
        Func_006eccd6(a1, 0, v5, 0, 0);  // d3dx9_40.dll!D3DXSaveSurfaceToFileA
        ((W2_i *)v5)->Call();
        ((W2_i *)v21)->Call();
    } else {
        v26 = ((Unk *)m_0)->Func_0067d730(a0);
        if (v26 == 0) {
            return false;
        }
        if (((W18_iii *)*(int *)(v26 + 28))->Call(0, (int)&v28) < 0) {
            return false;
        }
        Func_006eccd6(a1, 4, v28, 0, 0);  // d3dx9_40.dll!D3DXSaveSurfaceToFileA
        ((W2_i *)v28)->Call();
    }
    return true;
}

void Class_0067ab90::Func_0067ab90()
{
    int v21;
    int v11;
    int v5;

    if (!m_31d) {
        return;
    }
    v5 = m_163c;
    while (v5 != 0 && *(int *)v5 != -1) {
        v5 = *(int *)(v5 + 8);
    }
    if (v5 == 0) {
        v21 = (int)_aligned_malloc(12, 16);
        v5 = v21 != 0 ? (*(int *)v21 = -1, *(int *)(v21 + 4) = 0, *(int *)(v21 + 8) = 0, v21) : 0;
        v11 = ((W118_iii *)*(int *)(m_24 + 4))->Call(9, v5 + 4);
        if (v11 < 0) {
            Func_00688e70(v11);
            return;
        }
        *(int *)(v5 + 8) = m_163c;
        m_163c = v5;
    }
    ((W6_ii *)*(int *)(v5 + 4))->Call(2);
    m_1640 = v5;
}

bool Class_0067acb0::Func_0067acb0(int a0)
{
    int v5;

    if (!m_31d) {
        return false;
    }
    if (m_1640 == 0) {
        return false;
    }
    v5 = m_1640;
    m_1640 = 0;
    *(int *)v5 = a0;
    ((W6_ii *)*(int *)(v5 + 4))->Call(1);
    return true;
}

int Class_0067ad20::Func_0067ad20(int a0)
{
    int v11;
    int v5;

    if (!m_31d) {
        return 0;
    }
    v11 = m_163c;
    while (v11 != 0) {
        if (*(int *)v11 == a0) {
            break;
        }
        v11 = *(int *)(v11 + 8);
    }
    if (v11 == 0) {
        return 0;
    }
    v5 = 0;
    ((W7_iiii *)*(int *)(v11 + 4))->Call((int)&v5, 4, 1);
    *(int *)v11 = -1;
    return v5;
}

void Class_0067a9e0::Func_0067adb0(int a0, int a1, int a2)
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (a2 == 0) {
        v5 = ((W100_iiiii *)*(int *)(m_24 + 4))->Call(0, 0, 0, 0);
        if (v5 < 0) {
            Func_00688e70(v5);
        }
        return;
    }
    v11 = 0;
    for (; v11 < a2; v11 = v11 + 1) {
        v28 = ((int *)a0)[v11];
        v45 = g_71c970_a[*(int *)(v28 + 4)];
        v39 = v45;
        v59 = g_71c9c8_a[*(int *)(v28 + 4)];
        v21 = v59;
        v26 = ((int *)a1)[v11];
        v5 = ((W100_iiiii *)*(int *)(m_24 + 4))->Call(v11, *(int *)(v28 + 32), v26 * v39, v21);
        if (v5 < 0) {
            Func_00688e70(v5);
        }
    }
}

int Func_0067aec0(int a0, int a1)
{
    int v11;
    int v5;

    v5 = a1;
    v11 = a0;
    for (; *(unsigned char *)v11; v11 = v11 + 1) {
        v5 = (*(unsigned char *)v11 ^ v5) * 0x1000193;
    }
    return Func_0067af10(v5);
}

int Func_0067af10(int a0)
{
    a0 = (a0 << 13) + a0;
    a0 = (unsigned int)a0 >> 7 ^ a0;
    a0 = a0 + a0 * 8;
    a0 = (unsigned int)a0 >> 17 ^ a0;
    a0 = (a0 << 5) + a0;
    return a0;
}

void Class_0067bc70::Func_0067bc70(int a0)
{
}

bool Class_0067a9e0::Func_0067bc80()
{
    return false;
}

bool Class_0067a9e0::Func_0067bc90(int a0, int a1)
{
    float v83;
    float v70;
    float v59;
    int v45;
    float v39;
    float v28;
    float v26;
    int v21;
    int v11;
    int v5;

    if (a0 == 0) {
        a0 = GetDesktopWindow();
    }
    m_1644 = a0;
    v11 = 1;
    v45 = 0;
    ((Unk *)((int)this + 0x2d8))->Func_0067d370(*(int *)m_24, v45, v11);
    if (!Func_0067c8d0()) {
        return false;
    }
    Func_0067c1f0(a1);
    v5 = 66;
    v5 = v5 | 4;
    v21 = ((W16_iiiiiii *)*(int *)m_24)->Call(v45, v11, a0, v5, m_24 + 0x148, m_24 + 4);
    if (v21 < 0) {
        Func_00688e70(v21);
        v5 = v5 & -65;
        v5 = v5 | 32;
        v21 = ((W16_iiiiiii *)*(int *)m_24)->Call(v45, v11, a0, v5, m_24 + 0x148, m_24 + 4);
        if (v21 < 0) {
            Func_00688e70(v21);
            Func_004657e0(103);
            return false;
        }
    }
    Func_00465670(*(int *)(m_24 + 4));
    ((Unk *)((int)this + 0x2d8))->Func_0067d6e0(*(int *)(m_24 + 4));
    m_1648 = 0;
    m_163c = 0;
    m_1640 = 0;
    Func_0067cc00(0);
    ((W23_iiiiiiiii *)*(int *)(m_24 + 4))->Call(0x280, 0x1e0, 1, 1, 21, 0, (int)&g_78d388_c, 0);
    v83 = m_2d4;
    v70 = m_2d4;
    v59 = m_2d4;
    v39 = v83;
    v28 = v70;
    v26 = v59;
    Func_0067cd70(*(S12 *)&v39, 1);
    return true;
}

void Class_0067a9e0::Func_0067bed0(int a0)
{
    float v93;
    float v92;
    float v91;
    int v83;
    int v70;
    int v59;
    S8 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = 0;
    Func_0067c1f0(a0);
    v5 = 0;
    for (; v5 <= *(int *)(m_0 + 20); v5 = v5 + 1) {
        v11 = Elem<24, 44>(m_0, v5);
        if (Bool((int)(*(int *)v11 != 0))) {
            ((Unk *)v11)->Func_00686ca0();
        }
    }
    if (g_78d388 != 0) {
        v21 = ((W2_i *)g_78d388)->Call();
        g_78d388 = 0;
    }
    while (m_163c != 0) {
        v26 = m_163c;
        m_163c = *(int *)(v26 + 8);
        v83 = v26;
        v70 = v83;
        v70 != 0 ? ((Unk *)v70)->Func_0067c1a0(1) : 0;
    }
    m_1640 = 0;
    v5 = 0;
    for (; v5 <= *(int *)(m_10 + 20); v5 = v5 + 1) {
        v28 = Elem<24, 36>(m_10, v5);
        if (Bool((int)(*(int *)v28 != 0))) {
            ((Unk *)v28)->Func_00683da0();
        }
    }
    Func_0067d110();
    if (((W16_ii *)*(int *)(m_24 + 4))->Call(m_24 + 0x148) < 0) {
        return;
    }
    m_1648 = 0;
    v5 = 0;
    for (; v5 <= *(int *)(m_0 + 20); v5 = v5 + 1) {
        v11 = Elem<24, 44>(m_0, v5);
        if (Bool((int)(*(int *)v11 != 0))) {
            ((Unk *)v11)->Func_00686cf0();
        }
    }
    ((W23_iiiiiiiii *)*(int *)(m_24 + 4))->Call(0x280, 0x1e0, 1, 1, 21, 0, (int)&g_78d388, 0);
    v5 = 0;
    for (; v5 <= *(int *)(m_10 + 20); v5 = v5 + 1) {
        v39 = Elem<24, 36>(m_10, v5);
        if (Bool((int)(*(int *)v39 != 0))) {
            ((Unk *)v39)->Func_00683de0();
        }
    }
    Func_0067cc00(1);
    if (K(1)) {
        *(S12 *)&v59 = *(S12 *)((int)this + 0x164c);
        v93 = 1.0f;
        v92 = 0.0f;
        v91 = 0.0f;
        Func_0067cd70(*(S12 *)&v93, 1);
        Func_0067cd70(*(S12 *)&v59, 1);
    }
}

int Class_0067c1a0::Func_0067c1a0(int a0)
{
    if (m_4 != 0) {
        ((W2_i *)m_4)->Call();
        m_4 = 0;
    }
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void Class_0067a9e0::Func_0067c1f0(int a0)
{
    Func_006ed06e(m_24 + 0x148, 0, 56);  // msvcr90.dll!memset
    *(int *)(m_24 + 0x168) = (int)!m_2d0;
    *(int *)(m_24 + 0x150) = 21;
    *(int *)(m_24 + 0x148) = m_2c4;
    *(int *)(m_24 + 0x14c) = m_2c8;
    *(int *)(m_24 + 0x16c) = 1;
    *(int *)(m_24 + 0x170) = 75;
    *(int *)(m_24 + 0x160) = 2;
    if ((a0 & 1)) {
        *(int *)(m_24 + 0x17c) = 0;
    } else {
        *(int *)(m_24 + 0x17c) = -0x80000000;
    }
    if (m_2d0) {
        *(int *)(m_24 + 0x178) = m_2cc;
    }
    if ((a0 & 2)) {
        if (m_2d0) {
            if (m_328 != 0) {
                *(int *)(m_24 + 0x158) = m_328;
                *(int *)(m_24 + 0x160) = 1;
            }
            return;
        }
        if (m_32c != 0) {
            *(int *)(m_24 + 0x158) = m_32c;
            *(int *)(m_24 + 0x160) = 1;
        }
    }
}

int Class_0067c570::Func_0067c570(int a0, int a1)
{
    int v113;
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
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = ((W106_ii *)*(int *)(m_24 + 4))->Call(((W3_ii *)a0)->Call((int)&v11));
    if (v26 < 0) {
        return 0;
    }
    v28 = a1;
    if (v28 == 0) {
        ((W4_iii *)v11)->Call(0, (int)&v45);
        v113 = v45;
        v93 = (int)_aligned_malloc(v113, 16);
        v39 = v93;
        ((W4_iii *)v11)->Call(v39, (int)&v45);
        v59 = Func_006eccee(v39, (int)&v28);  // d3dx9_40.dll!D3DXGetShaderConstantTable
        v94 = v39;
        _aligned_free((void *)v94);
        if (v59 < 0) {
            v28 = 0;
        }
        a1 = v28;
    }
    v21 = ((Unk *)m_18)->Func_0067d960();
    v5 = ((Unk *)m_18)->Func_0067db30(v21);
    *(int *)(v5 + 4) = v11;
    *(int *)(v5 + 8) = a1;
    Func_006ed06e(v5 + 12, 0, 64);  // msvcr90.dll!memset
    if (v28 != 0) {
        ((W5_ii *)v28)->Call((int)&v83);
        v91 = 0;
        for (; (unsigned int)v91 < v70; v91 = v91 + 1) {
            if (v91 == 16) {
                break;
            }
            v92 = ((W8_iii *)v28)->Call(0, v91);
            if (v92 != 0) {
                ((int *)(v5 + 12))[v91] = v92;
            }
        }
    }
    m_94 = ((W4_i *)a0)->Call() + m_94;
    return v21;
}

int Class_0067a9e0::Func_0067c720()
{
    int v21;
    int v11;
    int v5;

    v21 = 0;
    v5 = 0;
    v11 = ((W18_iiiii *)*(int *)(m_24 + 4))->Call(0, 0, 0, (int)&v21);
    if (v11 < 0) {
        return 0;
    }
    v11 = ((W18_iii *)g_78d388)->Call(0, (int)&v5);
    if (v11 < 0) {
        ((W2_i *)v21)->Call();
        return 0;
    }
    v11 = ((W34_iiiiii *)*(int *)(m_24 + 4))->Call(v21, 0, v5, 0, m_325 ? 2 : 0);
    if (v11 < 0) {
        ((W2_i *)v21)->Call();
        ((W2_i *)v5)->Call();
        return 0;
    }
    ((W2_i *)v21)->Call();
    ((W2_i *)v5)->Call();
    return g_78d388;
}

int Class_0067c830::Func_0067c830()
{
    int v11;
    int v5;

    v11 = ((W38_iii *)*(int *)(m_24 + 4))->Call(0, (int)&v5);
    if (v11 < 0) {
        Func_00688e70(v11);
        return 0;
    }
    return v5;
}

int Class_0067c880::Func_0067c880()
{
    return 0;
}

int Class_0067c890::Func_0067c890()
{
    int v11;
    int v5;

    v11 = ((W40_ii *)*(int *)(m_24 + 4))->Call((int)&v5);
    if (v11 < 0) {
        return 0;
    }
    return v5;
}

bool Class_0067a9e0::Func_0067c8d0()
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

    if (m_2d0) {
        v39 = 22;
        v26 = ((W6_iii *)*(int *)m_24)->Call(m_2e4, v39);
        v28 = v26;
        v91 = 0;
        for (; (unsigned int)v91 < v26; v91 = v91 + 1) {
            ((W7_iiiii *)*(int *)m_24)->Call(m_2e4, v39, v91, (int)&v83);
            if (v83 == m_2c4 && v70 == m_2c8 && v59 == m_2cc) {
                return true;
            } else {
                if (v83 == m_2c4 && v70 == m_2c8 && v59 == 0) {
                    v28 = v91;
                }
            }
        }
        if ((unsigned int)v28 < v26) {
            m_2cc = 0;
            return true;
        }
        v21 = 0;
        v11 = 0x270f;
        v92 = 0;
        for (; (unsigned int)v92 < v26; v92 = v92 + 1) {
            ((W7_iiiii *)*(int *)m_24)->Call(m_2e4, v39, v92, (int)&v83);
            if (v83 == m_2c4 && v70 == m_2c8) {
                v93 = 0;
                if ((unsigned int)v59 > m_2cc) {
                    v93 = v59 - m_2cc;
                } else {
                    v93 = m_2cc - v59;
                }
                if ((unsigned int)v93 < v11) {
                    v11 = v93;
                    v21 = v59;
                }
            }
        }
        if ((unsigned int)v21 > 0) {
            m_2cc = v21;
            return true;
        }
        v94 = 0;
        for (; (unsigned int)v94 < v26; v94 = v94 + 1) {
            ((W7_iiiii *)*(int *)m_24)->Call(m_2e4, v39, v94, (int)&v83);
            if (v83 == 0x280 && v70 == 0x1e0) {
                m_2c4 = 0x280;
                m_2c8 = 0x1e0;
                m_2cc = v59;
                return true;
            }
        }
        Func_004657e0(104);
        return false;
    }
    v5 = ((W8_iii *)*(int *)m_24)->Call(m_2e4, m_24 + 0x138);
    if (v5 < 0) {
        Func_00688e70(v5);
        Func_004657e0(105);
        return false;
    }
    return true;
}

void Class_0067a9e0::Func_0067cbc0()
{
    if (((W3_i *)*(int *)(m_24 + 4))->Call() == -0x7789f797) {
        Func_0067e140(m_59c);
    }
}

void Class_0067a9e0::Func_0067cc00(unsigned char a0)
{
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S16 v28;
    int v26;
    S12 v21;
    int v11;
    S20 v5;

    if (!m_2d0) {
        v39 = 0;
        Func_006ed06e((int)&v28, 0, 56);  // msvcr90.dll!memset
        SetWindowLongA(m_1644, -16, GetWindowLongA(m_1644, -16) | 0xc00000);
        SetWindowLongA(m_1644, -20, GetWindowLongA(m_1644, -20) & -9);
        SetWindowPos(m_1644, -2, 0, 0, 0, 0, 51);
        GetWindowInfo(m_1644, (int)&v39);
        *(S16 *)&v83 = *(S16 *)&v26;
        if (a0 && (v83 <= 0 || v70 <= 0)) {
            v92 = GetSystemMetrics(8);
            v91 = GetSystemMetrics(4);
            if (v83 <= 0) {
                v83 = v92;
            }
            if (v70 <= 0) {
                v70 = v91;
            }
        }
        v59 = v83 + m_2c4;
        v45 = v70 + m_2c8;
        AdjustWindowRect((int)&v83, v11, 0);
        SetWindowPos(m_1644, 0, v83, v70, v59 - v83, v45 - v70, 4);
    }
}

int Class_0067d0e0::Func_0067d0e0()
{
    return ((W4_i *)*(int *)(m_24 + 4))->Call();
}

int Class_0067a9e0::Func_0067d110()
{
    return ((W5_i *)*(int *)(m_24 + 4))->Call();
}

int Class_0067d140::Func_0067d140()
{
    m_4 = 0;
    m_c = 0;
    m_14 = 0;
    return (int)this;
}

void Class_0067d170::Func_0067d170()
{
    int v5;

    if (m_4 != 0) {
        ((W2_i *)m_4)->Call();
    }
    v5 = m_c;
    _aligned_free((void *)v5);
    m_c = 0;
    if (m_10 != 0) {
        ((W2_i *)m_10)->Call();
    }
}

int Class_0067d1e0::Func_0067d1e0()
{
    m_4 = 0;
    m_8 = 0;
    return (int)this;
}

void Class_0067d210::Func_0067d210()
{
    if (m_4 != 0) {
        ((W2_i *)m_4)->Call();
    }
    if (m_8 != 0) {
        ((W2_i *)m_8)->Call();
    }
}

void Class_0067d260::Func_0067d260(int a0, int a1, int a2)
{
    int v11;
    int v5;

    if (m_1c == 0) {
        return;
    }
    v5 = ((Unk *)m_14)->Func_0067d930(m_1c);
    if (v5 != 0) {
        v11 = *(int *)(v5 + 8);
    }
}

void Class_0067d2a0::Func_0067d2a0(int a0, int a1, int a2)
{
    int v11;
    int v5;

    if (m_20 == 0) {
        return;
    }
    v5 = ((Unk *)m_18)->Func_0067db30(m_20);
    if (v5 != 0) {
        v11 = *(int *)(v5 + 8);
        if (v11 != 0) {
            ((W20_iiiii *)v11)->Call(*(int *)(m_24 + 4), ((int *)(v5 + 12))[a0], a1, a2);
        }
    }
}

int Class_0067d310::Func_0067d310()
{
    Func_006ed06e((int)this, 0, 88);  // msvcr90.dll!memset
    return (int)this;
}

void Class_0067d330::Func_0067d330()
{
    int v11;
    int v5;

    v5 = m_10;
    _aligned_free((void *)v5);
    v11 = m_14;
    _aligned_free((void *)v11);
}

void Class_0067d6e0::Func_0067d6e0(int a0)
{
    int v11;
    int v5;

    v5 = a0;
    if (((W118_iii *)v5)->Call(9, (int)&v11) >= 0) {
        ((W2_i *)v11)->Call();
        m_45 = 1;
    }
}

int Class_0067d730::Func_0067d730(int a0)
{
    int v5;

    v5 = Func_0067db60(a0);
    return v5;
}

int Class_0067d930::Func_0067d930(int a0)
{
    int v5;

    v5 = Func_0067dba0(a0);
    return v5;
}

int Class_0067db30::Func_0067db30(int a0)
{
    int v5;

    v5 = Func_0067dbe0(a0);
    return v5;
}

int Class_0067d730::Func_0067db60(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 44 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_0067d930::Func_0067dba0(int a0)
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

int Class_0067db30::Func_0067dbe0(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 76 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

bool Class_0067a9e0::Func_0067dc20(int a0, int a1)
{
    S20 v92;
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

    g_7914a8 = (int)this;
    v11 = (int)_aligned_malloc(0x194, 16);
    m_24 = v11;
    Func_006ed06e(m_24, 0, 0x194);  // msvcr90.dll!memset
    *(int *)m_24 = Func_006eccd0(32);  // d3d9.dll!Direct3DCreate9
    if (*(int *)m_24 == 0) {
        Func_004657e0(101);
        return false;
    } else {
        Func_00465660(*(int *)m_24);
    }
    Func_006ed06e((int)this + 40, 0, 0x13c);  // msvcr90.dll!memset
    InitializeCriticalSection((int)&g_791490_c);
    if (!Func_0067bc90(a0, a1)) {
        return false;
    }
    v21 = (int)_aligned_malloc(20, 16);
    m_5a4 = v21 != 0 ? (*(int *)v21 = (int)&g_705540_c, ((Unk *)v21)->Func_00489e20(0x101, 5), ((Unk *)v21)->Func_00489eb0(), v21) : 0;
    v26 = (int)_aligned_malloc(20, 16);
    m_15b8 = v26 != 0 ? (*(int *)v26 = (int)&g_705540_c, ((Unk *)v26)->Func_00489e20(8, 5), ((Unk *)v26)->Func_00489eb0(), v26) : 0;
    Func_006800e0();
    v5 = ((W7_ii *)*(int *)(m_24 + 4))->Call(m_24 + 8);
    if (v5 < 0) {
        Func_00688e70(v5);
        Func_004657e0(106);
        return false;
    }
    if ((unsigned int)(*(int *)(m_24 + 212) & 0xff00) >> 8 < 2) {
        Func_004657e0(112);
    }
    if ((unsigned int)(*(int *)(m_24 + 204) & 0xff00) >> 8 < 2) {
        Func_004657e0(113);
    }
    m_2d8 = (int)((*(int *)(m_24 + 68) & 0x2000) != 0);
    m_2dc = (char)((unsigned int)(*(int *)(m_24 + 212) & 0xff00) >> 8);
    m_2e0 = (char)(*(int *)(m_24 + 212) & 255);
    m_2d9 = (int)(m_2dc >= 1);
    v28 = (int)_aligned_malloc(48, 16);
    m_0 = v28 != 0 ? ((Unk *)v28)->Func_00681060("Textures", 0x400, 1, 5) : 0;
    v39 = (int)_aligned_malloc(48, 16);
    m_4 = v39 != 0 ? ((Unk *)v39)->Func_00681200("Palettes", 0x100, 1, 5) : 0;
    v45 = (int)_aligned_malloc(48, 16);
    m_8 = v45 != 0 ? ((Unk *)v45)->Func_00681420("Vertex Buffers", 0x1000, 1, 5) : 0;
    v59 = (int)_aligned_malloc(48, 16);
    m_c = v59 != 0 ? ((Unk *)v59)->Func_006815c0("Index Buffers", 0x400, 1, 5) : 0;
    v70 = (int)_aligned_malloc(48, 16);
    m_10 = v70 != 0 ? ((Unk *)v70)->Func_00681760("Vertex Pools", 128, 1, 5) : 0;
    v83 = (int)_aligned_malloc(48, 16);
    m_14 = v83 != 0 ? ((Unk *)v83)->Func_00681930("Vertex Shaders", 0x400, 1, 5) : 0;
    v91 = (int)_aligned_malloc(48, 16);
    m_18 = v91 != 0 ? ((Unk *)v91)->Func_00681ad0("Pixel Shaders", 0x400, 1, 5) : 0;
    m_4c0 = -1;
    m_4c4 = -3;
    m_590 = 0;
    m_594 = 0;
    m_59c = a1;
    m_5a0 = 0;
    m_5a1 = 0;
    m_5a2 = 0;
    m_5a3 = 0;
    Func_006ed06e((int)this + 0x4d0, 0, 64);  // msvcr90.dll!memset
    Func_006ed06e((int)this + 0x510, 0, 64);  // msvcr90.dll!memset
    Func_006ed06e((int)this + 0x550, 0, 64);  // msvcr90.dll!memset
    Func_006ed06e((int)this + 0x168, 0, 0x150);  // msvcr90.dll!memset
    m_2b8 = 0;
    m_2c0 = -1;
    return true;
}

void Class_0067a9e0::Func_0067e140(int a0)
{
    Func_0067bed0(a0);
    m_59c = a0;
}

bool Class_0067e170::Func_0067e170()
{
    ((Unk *)m_0)->Func_006811d0(0);
    ((Unk *)m_4)->Func_00681370(0);
    ((Unk *)m_8)->Func_00681590(0);
    ((Unk *)m_c)->Func_00681730(0);
    return ((Unk *)m_10)->Func_00681900(0);
}

void Class_0067a9e0::Func_0067e1c0()
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Func_00685430(0, 0);
    v5 = 0;
    v11 = Elem<24, 36>(m_10, v5);
    for (; v5 <= *(int *)(m_10 + 20); v5 = v5 + 1, v11 = v11 + 36) {
        if (Bool((int)(*(int *)v11 != 0))) {
            ((Unk *)v11)->Func_00683c90();
        }
    }
    while (m_163c != 0) {
        v21 = m_163c;
        m_163c = *(int *)(v21 + 8);
        v28 = v21;
        v26 = v28;
        v26 != 0 ? ((Unk *)v26)->Func_0067c1a0(1) : 0;
    }
    DeleteCriticalSection((int)&g_791490_c);
    Func_0067ecb0();
    Func_0067ed00(0);
    delete (DV0 *)m_5a4;
    m_5a4 = 0;
    delete (DV0 *)m_15b8;
    m_15b8 = 0;
    delete (D_00681130 *)m_0;
    m_0 = 0;
    delete (D_006812d0 *)m_4;
    m_4 = 0;
    delete (D_006814f0 *)m_8;
    m_8 = 0;
    delete (D_00681690 *)m_c;
    m_c = 0;
    delete (D_00681830 *)m_10;
    m_10 = 0;
    delete (D_00681a00 *)m_14;
    m_14 = 0;
    delete (D_00681ba0 *)m_18;
    m_18 = 0;
    if (*(int *)(m_24 + 4) != 0) {
        ((W2_i *)*(int *)(m_24 + 4))->Call();
        *(int *)(m_24 + 4) = 0;
    }
    if (*(int *)m_24 != 0) {
        ((W2_i *)*(int *)m_24)->Call();
        *(int *)m_24 = 0;
    }
    _aligned_free((void *)Slot(m_24));
    m_24 = 0;
    g_7914a8 = 0;
}

bool Class_0067e5e0::Func_0067e5e0()
{
    int v5;

    v5 = ((W41_i *)*(int *)(m_24 + 4))->Call();
    if (v5 < 0) {
        Func_00688e70(v5);
        return false;
    }
    m_5a0 = 1;
    return true;
}

void Class_0067e630::Func_0067e630()
{
    int v5;

    v5 = ((W42_i *)*(int *)(m_24 + 4))->Call();
    if (v5 < 0) {
        Func_00688e70(v5);
    }
    m_5a0 = 0;
}

void Class_0067a9e0::Func_0067e680(unsigned char a0)
{
    Func_0067e6b0();
    Func_0067e6c0(a0);
}

void Class_0067a9e0::Func_0067e6b0()
{
}

void Class_0067a9e0::Func_0067e6c0(unsigned char a0)
{
    int v11;
    S128 v5;

    ((Unk *)&v5)->Func_004021c0();
    Func_0067e840((int)&v5);
    Func_00685430(0, 0);
    Func_0067ecb0();
    Func_0067ed00(0);
    if (m_1648) {
        Func_0067cbc0();
    } else {
        v11 = ((W17_iiiii *)*(int *)(m_24 + 4))->Call(0, 0, 0, 0);
        if (v11 < 0) {
            if (v11 == -0x7789f798) {
                m_1648 = 1;
            }
            Func_00688e70(v11);
        }
    }
    Func_006800e0();
    if (!Func_0067bc80()) {
        m_a4 = 0.0f + m_a4;
        *(S100 *)((int)this + 0x100) = *(S100 *)((int)this + 156);
        Func_006ed06e((int)this + 156, 0, 100);  // msvcr90.dll!memset
        if (a0) {
            m_164 = m_164 + 1;
        }
    }
    m_5a3 = 0;
}

void Class_0067a9e0::Func_0067e840(int a0)
{
    unsigned char v5;

    v5 = m_330;
    if (!v5 || *(int *)(a0 + 4) != m_334) {
        Func_006802d0(a0, v5);
    }
    if (!v5 || *(int *)(a0 + 8) != m_338 || *(unsigned char *)(a0 + 12) != m_33c) {
        Func_006803d0(a0, v5);
    }
    if (!v5 || *(int *)(a0 + 16) != m_340) {
        Func_00680560(*(int *)(a0 + 16));
    }
    if (!v5 || *(int *)(a0 + 20) != m_344) {
        Func_006805d0(*(int *)(a0 + 20));
    }
    if (!v5 || *(int *)(a0 + 24) != m_348) {
        Func_00680640(*(int *)(a0 + 24));
    }
    if (!v5 || *(unsigned char *)(a0 + 28) != m_34c) {
        Func_006806c0(*(unsigned char *)(a0 + 28));
    }
    if (!v5 || *(unsigned char *)(a0 + 29) != m_34d) {
        Func_00680700(*(unsigned char *)(a0 + 29));
    }
    if (!v5 || *(int *)(a0 + 32) != m_350) {
        Func_00680740(*(int *)(a0 + 32));
    }
    if (!v5 || *(unsigned char *)(a0 + 36) != m_354) {
        Func_00680790(*(unsigned char *)(a0 + 36));
    }
    if (!v5 || *(unsigned char *)(a0 + 37) != m_355) {
        Func_006807f0(*(unsigned char *)(a0 + 37));
    }
    if (!v5 || *(int *)(a0 + 40) != m_358) {
        Func_00680830(*(int *)(a0 + 40));
    }
    if (!v5 || *(unsigned char *)(a0 + 44) != m_35c) {
        Func_00680880(*(unsigned char *)(a0 + 44));
    }
    if (!v5 || *(unsigned char *)(a0 + 45) != m_35d) {
        Func_006808c0(*(unsigned char *)(a0 + 45));
        Func_00680930(*(float *)(a0 + 48), *(float *)(a0 + 52), *(float *)(a0 + 56), *(float *)(a0 + 60), *(float *)(a0 + 64));
    }
    if (!v5 || *(unsigned char *)(a0 + 68) != m_374) {
        Func_00680a40(*(unsigned char *)(a0 + 68));
    }
    if (!v5 || *(unsigned char *)(a0 + 69) != m_375) {
        Func_00680a80(*(unsigned char *)(a0 + 69));
    }
    if (!v5 || *(int *)(a0 + 72) != m_378) {
        Func_00680ad0(*(int *)(a0 + 72));
    }
    if (!v5 || *(float *)(a0 + 76) != m_37c) {
        Func_00680b20(*(float *)(a0 + 76));
    }
    if (!v5 || *(unsigned char *)(a0 + 80) != m_380) {
        Func_00680b40(*(unsigned char *)(a0 + 80));
    }
    m_330 = 1;
}

void Class_0067ebc0::Func_0067ebc0(int a0, int a1)
{
    *(int *)a0 = m_590;
    *(int *)a1 = m_594;
}

void Class_0067ebf0::Func_0067ebf0(int a0, int a1)
{
    *(int *)a0 = m_2c4;
    *(int *)a1 = m_2c8;
}

void Class_0067a9e0::Func_0067ec20(int a0)
{
    int v5;

    if (a0 != m_1c) {
        Func_0067adb0(0, 0, 0);
        v5 = ((Unk *)m_14)->Func_0067dba0(a0);
        if (v5 != 0) {
            ((W92_ii *)*(int *)(m_24 + 4))->Call(*(int *)(v5 + 4));
        } else {
            ((W92_ii *)*(int *)(m_24 + 4))->Call(0);
        }
        m_1c = a0;
    }
}

void Class_0067a9e0::Func_0067ecb0()
{
    if (m_1c != 0) {
        Func_0067adb0(0, 0, 0);
        ((W92_ii *)*(int *)(m_24 + 4))->Call(0);
        m_1c = 0;
    }
}

void Class_0067a9e0::Func_0067ed00(int a0)
{
    int v11;
    int v5;

    if (a0 != m_20) {
        if (a0 == 0) {
            ((W107_ii *)*(int *)(m_24 + 4))->Call(0);
        } else {
            v5 = ((Unk *)m_18)->Func_0067db30(a0);
            ((W107_ii *)*(int *)(m_24 + 4))->Call(*(int *)(v5 + 4));
        }
        m_20 = a0;
        v11 = m_15b8;
        Func_006ed06e(*(int *)(v11 + 4), 0, *(int *)(v11 + 12) << 2);  // msvcr90.dll!memset
    }
}

void Class_0067edb0::Func_0067edb0(int a0)
{
    if (a0 == 0) {
        return;
    }
    ((Unk *)m_14)->Func_00681aa0(a0);
    m_94 = -1;
}

void Class_0067edf0::Func_0067edf0(int a0)
{
    if (a0 == 0) {
        return;
    }
    ((Unk *)m_18)->Func_00681c40(a0);
    m_94 = -1;
}

int Func_0067f330(int a0, int a1)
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

    v39 = 0.0f;
    v28 = 0.0f;
    v26 = 0.0f;
    v21 = 1.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    v70 = 0.0f;
    v59 = 1.0f;
    v45 = 0.0f;
    switch (a1) {
    case 0:
        v21 = 0.0f;
        v11 = 0.0f;
        v5 = -1.0f;
        v70 = 0.0f;
        v59 = 1.0f;
        v45 = 0.0f;
        break;
    case 1:
        v21 = 0.0f;
        v11 = 0.0f;
        v5 = 1.0f;
        v70 = 0.0f;
        v59 = 1.0f;
        v45 = 0.0f;
        break;
    case 2:
        v21 = 0.0f;
        v11 = 1.0f;
        v5 = 0.0f;
        v70 = 1.0f;
        v59 = 0.0f;
        v45 = 0.0f;
        break;
    case 3:
        v21 = 0.0f;
        v11 = -1.0f;
        v5 = 0.0f;
        v70 = -1.0f;
        v59 = 0.0f;
        v45 = 0.0f;
        break;
    case 4:
        v21 = -1.0f;
        v11 = 0.0f;
        v5 = 0.0f;
        v70 = 0.0f;
        v59 = 1.0f;
        v45 = 0.0f;
        break;
    case 5:
        v21 = 1.0f;
        v11 = 0.0f;
        v5 = 0.0f;
        v70 = 0.0f;
        v59 = 1.0f;
        v45 = 0.0f;
    }
    Func_00692480(a0, (int)&v39, (int)&v21, (int)&v70);
    return a0;
}

void Class_0067f980::Func_0067f980(int a0, unsigned char a1, unsigned char a2, unsigned char a3, float a4)
{
    int v28;
    S60 v26;
    int v21;
    int v11;
    int v5;

    v11 = 0;
    if (a1) {
        v11 = v11 | 1;
    }
    if (a2) {
        v11 = v11 | 2;
    }
    if (a3) {
        v11 = v11 | 4;
    }
    v5 = Func_0041c510(a0);
    v21 = ((W43_iiiiifi *)*(int *)(m_24 + 4))->Call(0, 0, v11, v5, a4, 0);
    if (v21 < 0) {
        Func_00688e70(v21);
    }
}

void Class_0067fa20::Func_0067fa20(int a0, int a1, int a2, int a3, int a4)
{
}

bool Class_0067fa30::Func_0067fa30()
{
    return false;
}

void Class_0067fa40::Func_0067fa40()
{
}

void Class_0067fa50::Func_0067fa50(int a0, int a1)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    return;
    v5 = (int)this + (a0 << 4) + 0x168;
    *(int *)(v5 + 4) = a1;
    v39 = (unsigned int)a1 >> 16;
    *(int *)(v5 + 8) = (unsigned int)v39 > 1 ? v39 : 1;
    v11 = 0;
    for (; (unsigned int)v11 < *(int *)(v5 + 8); v11 = v11 + 1) {
        v21 = (unsigned int)a1 < 0x10000 ? a1 : 0x10000;
        a1 = a1 - v21;
        v26 = Func_006834b0(a0, v21, 8);
        v28 = ((Unk *)m_10)->Func_006818d0(v26);
        if (v11 == 0) {
            *(int *)v5 = *(int *)v28;
        }
    }
    *(int *)(v5 + 12) = 0;
}

int Class_0067fb30::Func_0067fb30()
{
    return 0;
}

void Class_0067fb40::Func_0067fb40()
{
}

int Class_0067a9e0::Func_0067fb50()
{
    return 0x280;
}

int Class_0067a9e0::Func_0067fb60()
{
    return 0x1e0;
}

int Class_0067fb70::Func_0067fb70()
{
    return 60;
}

void Class_0067fb80::Func_0067fb80()
{
    switch (m_4) {
    case 1:
        m_54 = 1;
        m_58 = 1;
        m_5c = 1;
        m_60 = 2;
        m_64 = 1;
        return;
    case 2:
        m_54 = 4;
        m_58 = 0;
        m_5c = 1;
        m_60 = 1;
        m_64 = 2;
        return;
    case 3:
        m_54 = 4;
        m_58 = 1;
        m_5c = 1;
        m_60 = 5;
        m_64 = 7;
        return;
    case 4:
        m_54 = 4;
        m_58 = 1;
        m_5c = 1;
        m_60 = 1;
        m_64 = 1;
        return;
    case 5:
        m_54 = 4;
        m_58 = 1;
        m_5c = 1;
        m_60 = 5;
        m_64 = 1;
        return;
    case 6:
        m_54 = 4;
        m_58 = 1;
        m_5c = 1;
        m_60 = 6;
        m_64 = 1;
        return;
    case 7:
        m_54 = 4;
        m_58 = 1;
        m_5c = 2;
        m_60 = 5;
        m_64 = 1;
        return;
    case 8:
        m_54 = 4;
        m_58 = 1;
        m_5c = 1;
        m_60 = 2;
        m_64 = 3;
        return;
    case 9:
        m_54 = 4;
        m_58 = 1;
        m_5c = 1;
        m_60 = 4;
        m_64 = 1;
        return;
    case 10:
        m_54 = 4;
        m_58 = 1;
        m_5c = 1;
        m_60 = 4;
        m_64 = 3;
        return;
    case 11:
        m_54 = 3;
        m_58 = 0;
        m_5c = 1;
        m_60 = 1;
        m_64 = 2;
    }
}

void Class_0067fe10::Func_0067fe10()
{
    switch (m_8) {
    case 1:
        m_68 = 0;
        m_6c = 8;
        m_70 = 1;
        m_74 = 1;
        m_78 = 1;
        m_7c = 0;
        m_7d = 255;
        m_7e = 255;
        return;
    case 2:
        m_68 = 1;
        m_6c = 8;
        m_70 = 3;
        m_74 = 1;
        m_78 = 1;
        m_7c = m_c;
        m_7d = 255;
        m_7e = 255;
        return;
    case 3:
        m_68 = 1;
        m_6c = 3;
        m_70 = 1;
        m_74 = 1;
        m_78 = 1;
        m_7c = m_c;
        m_7d = 255;
        m_7e = 255;
        return;
    case 4:
        m_68 = 1;
        m_6c = 6;
        m_70 = 1;
        m_74 = 1;
        m_78 = 1;
        m_7c = m_c;
        m_7d = 255;
        m_7e = 255;
        return;
    case 5:
        m_68 = 1;
        m_6c = 8;
        m_70 = 3;
        m_74 = 1;
        m_78 = 1;
        m_7c = m_c;
        m_7d = 255;
        m_7e = m_c;
        return;
    case 6:
        m_68 = 1;
        m_6c = 8;
        m_70 = 3;
        m_74 = 1;
        m_78 = 1;
        m_7c = 0;
        m_7d = 255;
        m_7e = m_c;
        return;
    case 7:
        m_68 = 1;
        m_6c = 3;
        m_70 = 1;
        m_74 = 1;
        m_78 = 1;
        m_7c = m_c;
        m_7d = m_c;
        m_7e = 255;
        return;
    case 8:
        m_68 = 1;
        m_6c = 6;
        m_70 = 1;
        m_74 = 1;
        m_78 = 1;
        m_7c = m_c;
        m_7d = m_c;
        m_7e = 255;
    }
}
