// First pass, ISACTSoundManager.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S48 { int m[12]; };
struct S256 { int m[64]; };
struct S304 { int m[76]; };
struct S2048 { int m[512]; };

// globals, named after their address
extern char g_71d28c_c;
extern char g_71d3ac_c;
extern char g_7932c4_c;
extern char g_793308_c;
extern char g_7952b8_c;
extern float g_71d22c_f;
extern float g_71d248_f;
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
extern int g_781880;
extern int g_781bb0;
extern int g_7932c0;
extern int g_7932c4;
extern int g_7932c4_a[];
extern int g_7932f4;
extern int g_7932f8;
extern int g_7932fc;
extern int g_793304;
extern int g_79331c;
extern int g_793320;
extern int g_793384_a[];

struct D_006905a0 {
    ~D_006905a0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_006909f0 {
    ~D_006909f0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00690e80 {
    ~D_00690e80();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00691310 {
    ~D_00691310();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00691770 {
    ~D_00691770();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V2_i {
    virtual void v0();
    virtual void v1();
    virtual int Call();
};
struct V3_iiii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Call(int, int, int);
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
struct V21_iii {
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
    virtual int Call(int, int);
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
struct V146_iii {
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
    virtual int Call(int, int);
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

extern "C" __declspec(dllimport) int __stdcall FreeLibrary(int);
extern "C" __declspec(dllimport) int __stdcall GetProcAddress(int, const char *);
extern "C" __declspec(dllimport) int __stdcall LoadLibraryA(const char *);

// member functions of any class
struct Unk {
    int Func_00401e20(int, int);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    float Func_00422a10();
    int Func_006635c0(int, int);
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
    int Func_0068b410();
    int Func_0068d4e0();
    void Func_0068ec60(int);
    int Func_0068ecc0(int);
    void Func_0068ecf0();
    int Func_0068f780();
    void Func_0068f8c0(int);
    int Func_0068faf0();
    int Func_0068fb90();
    int Func_0068fbf0();
    int Func_0068fc50();
    int Func_0068fc90();
    int Func_0068fe20();
    int Func_0068fe40();
    int Func_0068fea0();
    int Func_0068fef0();
    int Func_0068ff40();
    int Func_00690150();
    int Func_006901b0();
    void Func_00690380(int);
    void Func_00690410();
    int Func_006904a0(int);
    int Func_006904d0(const char *, int, int, int);
    int Func_006905a0();
    int Func_00690640();
    int Func_00690810(int);
    int Func_006908c0(int);
    int Func_006908f0(int);
    int Func_00690920(const char *, int, int, int);
    int Func_006909f0();
    int Func_00690a90();
    int Func_00690c60(int);
    int Func_00690d10(int);
    int Func_00690d40(int);
    int Func_00690d80(int);
    int Func_00690db0(const char *, int, int, int);
    int Func_00690e80();
    int Func_006910f0(int);
    int Func_006911a0(int);
    int Func_006911d0(int);
    int Func_00691210(int);
    int Func_00691240(const char *, int, int, int);
    int Func_00691310();
    int Func_006913b0();
    int Func_00691580(int);
    int Func_00691630(int);
    int Func_00691670(int);
    int Func_006916a0(const char *, int, int, int);
    int Func_00691770();
    int Func_00691810();
    int Func_006919e0(int);
    int Func_00691a90(int);
    int Func_00691ad0(int);
    int Func_00691b00(int);
};

float Func_00401850(int, int);
int Func_004657e0(int);
int Func_0068a680();
int Func_0068ffe0();
int Func_006900b0();
void Func_006900c0();
int Func_006a6e50(int, int);
int Func_006a6f20(int);
int Func_006ecd7e(int);
int Func_006ecd84(int, int);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);

class Class_00407c90 : public Unk {
public:
    int Func_00690150();

    int m_0;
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

class Class_0068f6d0 : public Unk {
public:
    void Func_0068f8c0(int a0);
    int Func_0068faf0();

    int m_0;
    int m_4;
    char pad8[0x8];
    int m_10;
    int m_14;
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

class Class_006901b0 : public Unk {
public:
    int Func_006901b0();

    char pad0[0xc];
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

class Class_00690380 : public Unk {
public:
    void Func_00690380(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    char pad18[0x8];
    int m_20;
};

class Class_00690410 : public Unk {
public:
    void Func_00690410();

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
};

class Class_006904a0 : public Unk {
public:
    int Func_006904a0(int a0);
};

class EChannel : public Unk {
public:
    void Destruct();
    int Construct();
    int Startup();
    void Shutdown();
    bool Prepare(ESoundCue *soundCue);
    void SetSoundSource(unsigned char a0);
    bool Stop(int a0);
    int FlushPosition();
    void Set2d();
    void Set3d();
    void Pause();
    void Resume();
    int SetSoundSource(ESoundSource *);

    S28 m_0;
};

class EISACTSoundManager : public Unk {
public:
    int Construct(bool a0, bool a1);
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
    void Destruct();
    int GetOpenALDeviceVoiceCount(unsigned char a0);
    void OpenISACT(bool a0);
    void CloseISACT();
    int RegisterMemoryWaveBank(const char *str, bool a1);
    void UnregisterWaveBank(unsigned int a0);
    int LoadSoundBank(const char *str, bool a1);
    void DeleteSoundBank(unsigned int a0);
    void PurgeBanks(const char *str, const char *str2, bool a2);
    void DeleteSoundCue(unsigned int a0);
    int GetCueName(unsigned int a0);
    int PlaySoundCue(unsigned int a0, unsigned int a1, bool a2);
    bool SoundCueIsPlaying(unsigned int a0);
    void StopSoundsOnSource(unsigned int a0);
    int SoundCueNumRefs(unsigned int a0);
    int SoundCueLength(unsigned int a0);
    bool IsSoundCueInCategory(unsigned int a0, SOUNDCATEGORY a1);
    void DoWork(float a0);
    void StopAll();
    void StopCategory(SOUNDCATEGORY a0);
    int SetSoundMuted(SOUNDMUTED a0);
    void MuteCategory(SOUNDCATEGORY a0, float a1);
    int MuteNonCutscene();
    void UnmuteCategory(SOUNDCATEGORY a0);
    int UnmuteNonCutscene();
    void PauseAll();
    void PauseCategory(SOUNDCATEGORY a0);
    void ResumeAll();
    void ResumeCategory(SOUNDCATEGORY a0);
    void PauseNonMenu();
    void ResumeNonMenu();
    void PauseNonBubble();
    void ResumeNonBubble();
    void SetDesiredCategoryVolume(SOUNDCATEGORY a0, float a1, float a2);
    void SetCategoryVolume(SOUNDCATEGORY a0, float a1);
    void SetMusicVolume(float a0, float a1);
    void SetFXVolume(float a0, float a1);
    void SetVoiceVolume(float a0, float a1);
    void SetMasterVolume(float a0, int a1);
    void SetDucking(bool a0);
    void SetTriggerVariable(unsigned int a0, float a1, int a2);
    float GetTriggerVariable(unsigned int a0);
    void SetParameterControl(const char *str, float a1, unsigned int a2, unsigned int a3);
    int RequestSoundSource(void *a0, const EVec3 &vec3, int a2);
    void FreeSoundSource(unsigned int a0, void *a1);
    bool ProcessSoundSource(unsigned int a0, const EVec3 &vec3);
    void SetDistanceFactor(float a0);
    int SetRolloffFactor(int a0);
    int SetSoundSourceEcho(unsigned int a0, int a1);
    bool IsSourcePlayingCategory(unsigned int a0, SOUNDCATEGORY a1);
    bool IsEntityPlayingCategory(void *a0, SOUNDCATEGORY a1);
    void AssociateEntityWithInstance(void *a0, unsigned int a1);
    void SetSoundSourceSleeping(void *a0, bool a1);
    void SetListenerPosition(const EVec3 &vec3);
    void SetListenerOrientation(const EVec3 &vec3, const EVec3 &vec3_2);
    void ReInitChannels();
    int getFurthestSoundSource();
    int isactFindSampleBank(const char *str);
    int isactLoadSampleBank(const char *str, bool a1, int a2, bool a3);
    void Func_0068ec60(int a0);
    int Func_0068ecc0(int a0);
    float isactVolume(float a0);
    void Func_0068ecf0();
    bool isactGetCategoryFromGroupHandle(void *a0, int a1);
    bool isactVoiceCheck(ESoundCue *soundCue);
    void stopAllBySource_0068ee10(unsigned int a0, bool a1);
    void stopAllBySource_0068ee50(ESoundSource *soundSource, int a1);
    void stopAllByCue(unsigned int a0, bool a1);
    int GetSoundBank(unsigned int a0);
    bool InitOpenAL();
    int GetNumOpenALDeviceStrings();
    int GetOpenALDeviceString(unsigned int a0);
    int DebugDumpSounds(int a0);
    int GetOpenALDeviceVoiceCount(const char *);
    int OpenISACT(int);
    int isactLoadSampleBank(int, int, int, int);
    int stopAllBySource_0068ee10(int, int);
    int stopAllBySource_0068ee50(int, int);

    int m_0;
    int m_4;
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
    int m_490;
    int m_494;
    int m_498;
    int m_49c;
    int m_4a0;
    int m_4a4;
    char pad4a8[0x4];
    int m_4ac;
    int m_4b0;
    int m_4b4;
};

class ELoopingSound : public Unk {
public:
    int Construct();
    void Pause();
    void Resume();
    void Update();
    static void UpdateLoops();
    static void PurgeList();
    static int SoundStopped(int);

    char pad0[0x4];
    float m_4;
    int m_8;
    int m_c;
    int m_10;
};

class ESoundBank : public Unk {
public:
    int Construct();
    void Destruct();
    int ConvertNameToISACTContentHandle(char *a0);

    char pad0[0x4];
    int m_4;
    int m_8;
    char padc[0x1];
    unsigned char m_d;
};

class ESoundCue : public Unk {
public:
    int Construct();
    void Destruct();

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

class ESoundManager : public Unk {
public:
    unsigned char Func_0068ad90();
    unsigned char Func_0068adb0();
    float Func_0068add0(int a0);
    float Func_0068adf0(int a0);
    float Func_0068ae10(int a0);
    int Func_0068ae60(int a0);
    int Func_0068ae80(int a0);
    int Construct(int);

    int m_0;
    char pad4[0x4];
    unsigned char m_8;
    unsigned char m_9;
    char pada[0x2a];
    unsigned char m_34;
};

class ESoundSource : public Unk {
public:
    int Construct();
    void Destruct();
    void SetPosition(const EVec3 &vec3, const EVec3 &vec3_2, bool a2);
    void SetEcho(int a0);
    int SetOwner(void *a0);
    int SetPosition(int, int, int);

    S36 m_0;
};

class EWaveBank : public Unk {
public:
    int Construct();
    void Destruct();

    char pad0[0x4];
    int m_4;
    int m_8;
};

// EISACTSoundManager::EISACTSoundManager(bool, bool)
int EISACTSoundManager::Construct(bool a0, bool a1)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((ESoundManager *)this)->Construct(a0);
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
        InitOpenAL();
        g_7932fc = (int)this;
        m_46e = a1;
        OpenISACT(a1);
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
    Func_0068ab50();  // EISACTSoundManager::~EISACTSoundManager()
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EISACTSoundManager::~EISACTSoundManager()
void EISACTSoundManager::Destruct()
{
    int v5;

    m_0 = (int)&g_71d28c_c;
    if (SlotB(m_8)) {
        Space<4>();
        Func_0068d4e0();  // EISACTSoundManager::StopAll()
        delete (D_00690e80 *)m_20;
        m_20 = 0;
        delete (D_006909f0 *)m_1c;
        m_1c = 0;
        delete (D_006905a0 *)m_18;
        m_18 = 0;
        delete (D_00691310 *)m_24;
        m_24 = 0;
        delete (D_00691770 *)m_60;
        m_60 = 0;
        Func_0068b410();  // EISACTSoundManager::CloseISACT()
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_4a4 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            delete (FR *)(((int *)m_4ac)[v5]);
        }
        FreeLibrary(m_4a0);
        m_8 = 0;
    }
    ((Unk *)((int)this + 0x4a4))->Func_00690150();
    m_0 = (int)&g_71d3ac_c;
    Space<48>();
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

// EISACTSoundManager::GetOpenALDeviceVoiceCount(char const*)
int EISACTSoundManager::GetOpenALDeviceVoiceCount(unsigned char a0)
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

// EISACTSoundManager::OpenISACT(bool)
void EISACTSoundManager::OpenISACT(bool a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    m_4b0 = GetOpenALDeviceVoiceCount((const char *)a0);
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
            ((EChannel *)v21)->Startup();
        }
    }
    Func_0068a680();
    Func_006ed06e((int)&g_7932c4_c, 0, 48);  // msvcr90.dll!memset
}

// EISACTSoundManager::CloseISACT()
void EISACTSoundManager::CloseISACT()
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

// EISACTSoundManager::RegisterMemoryWaveBank(char const*, bool)
int EISACTSoundManager::RegisterMemoryWaveBank(const char *str, bool a1)
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S304 v21;
    int v11;
    int v5;

    if (!((V18_b *)this)->Call()) {
        return 0;
    }
    strcpy((char *)(int)&v21, (const char *)str);
    Func_006a6f20((int)&v21);
    v26 = strlen((const char *)(int)&v21);
    v45 = 0;
    for (; v45 < v26; v45 = v45 + 1) {
        if (((char *)&v21)[v45] == 92) {
            ((unsigned char *)&v21)[v45] = 47;
        }
    }
    v59 = 0;
    for (; v59 <= *(int *)(m_18 + 20); v59 = v59 + 1, v28 = v28 + 16) {
        v28 = Elem<24, 16>(m_18, v59);
        if (!Bool((int)(*(int *)v28 != 0))) {
            continue;
        }
        if (strcmp((const char *)(&v21), (const char *)(*(int *)(v28 + 4))) == 0) {
            return *(int *)v28;
        }
    }
    v39 = isactLoadSampleBank((int)&v21, 0, 150, 0);
    if (v39 == -1) {
        return 0;
    }
    v5 = ((Unk *)m_18)->Func_00690640();
    if (v5 == 0) {
        Func_0068ec60(v39);
        return 0;
    }
    v28 = ((Unk *)m_18)->Func_006908f0(v5);
    *(int *)(v28 + 8) = v39;
    *(unsigned char *)(v28 + 12) = 0;
    *(int *)(v28 + 4) = Func_006a6e50((int)&v21, 26);  // StrDup
    *(unsigned char *)(v28 + 13) = a1;
    return v5;
}

// EISACTSoundManager::UnregisterWaveBank(unsigned int)
void EISACTSoundManager::UnregisterWaveBank(unsigned int a0)
{
    if (!((V18_b *)this)->Call() || a0 == 0) {
        return;
    }
    ((Unk *)m_18)->Func_006908c0(a0);
}

// EISACTSoundManager::LoadSoundBank(char const*, bool)
int EISACTSoundManager::LoadSoundBank(const char *str, bool a1)
{
    int v59;
    int v45;
    int v39;
    S304 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (!((V18_b *)this)->Call()) {
        return 0;
    }
    strcpy((char *)(int)&v28, (const char *)str);
    UNUSED((double)(1));
    Func_006a6f20((int)&v28);
    v39 = strlen((const char *)(int)&v28);
    v45 = 0;
    for (; v45 < v39; v45 = v45 + 1) {
        if (((char *)&v28)[v45] == 92) {
            ((unsigned char *)&v28)[v45] = 47;
        }
    }
    v59 = 0;
    for (; v59 <= *(int *)(m_1c + 20); v59 = v59 + 1, v5 = v5 + 16) {
        v5 = Elem<24, 16>(m_1c, v59);
        if (!Bool((int)(*(int *)v5 != 0))) {
            continue;
        }
        if (strcmp((const char *)(&v28), (const char *)(*(int *)(v5 + 8))) == 0) {
            return *(int *)v5;
        }
    }
    if (((V21_iii *)g_7932f8)->Call((int)&v21, (int)str)) {
        return 0;
    }
    v11 = ((Unk *)m_1c)->Func_00690a90();
    if (v11 == 0) {
        return 0;
    }
    v5 = ((Unk *)m_1c)->Func_00690d80(v11);
    *(int *)(v5 + 4) = v21;
    *(int *)(v5 + 8) = Func_006a6e50((int)&v28, 26);  // StrDup
    *(unsigned char *)(v5 + 12) = a1;
    if ((int)strstr((const char *)(int)&v28, "music")) {
        *(unsigned char *)(v5 + 13) = 1;
    }
    Func_0068ecf0();
    return v11;
}

// EISACTSoundManager::DeleteSoundBank(unsigned int)
void EISACTSoundManager::DeleteSoundBank(unsigned int a0)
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

// EISACTSoundManager::PurgeBanks(char const*, char const*, bool)
void EISACTSoundManager::PurgeBanks(const char *str, const char *str2, bool a2)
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
    v45 = str != 0 ? strlen((const char *)str) : 0;
    v26 = 0;
    v28 = v26;
    v39 = v28;
    if (str != 0) {
        (int)strncpy((char *)(int)&v39, (const char *)str, 2);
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
        if (a2 || (!*(unsigned char *)(v11 + 12) && (v70 == 0 || str == 0 || strncmp((const char *)v70, (const char *)(int)&v39, 2)))) {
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
        if (a2 || (!*(unsigned char *)(v59 + 13) && (v92 == 0 || str == 0 || !((V4_biii *)this)->Call(v92, (int)str, (int)str2)))) {
            Func_0068ec60(*(int *)(v59 + 8));
            ((Unk *)m_18)->Func_00690810(v59);
        }
    }
    Func_006900b0();  // ELoopingSound::PurgeList()
}

// EISACTSoundManager::DeleteSoundCue(unsigned int)
void EISACTSoundManager::DeleteSoundCue(unsigned int a0)
{
    if (!((V18_b *)this)->Call() || a0 == 0) {
        return;
    }
    ((Unk *)m_20)->Func_006911a0(a0);
}

// EISACTSoundManager::GetCueName(unsigned int)
int EISACTSoundManager::GetCueName(unsigned int a0)
{
    return (int)"Unknown";
}

// EISACTSoundManager::PlaySoundCue(unsigned int, unsigned int, bool)
int EISACTSoundManager::PlaySoundCue(unsigned int a0, unsigned int a1, bool a2)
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
    if (!isactVoiceCheck((ESoundCue *)v21)) {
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
        ((Unk *)v26)->Func_0068fb90();  // EChannel::Set2d()
    }
    if (!((EChannel *)v26)->Prepare((ESoundCue *)v21)) {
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

// EISACTSoundManager::SoundCueIsPlaying(unsigned int)
bool EISACTSoundManager::SoundCueIsPlaying(unsigned int a0)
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

// EISACTSoundManager::StopSoundsOnSource(unsigned int)
void EISACTSoundManager::StopSoundsOnSource(unsigned int a0)
{
    if (!((V18_b *)this)->Call()) {
        return;
    }
    stopAllBySource_0068ee10((int)a0, 0);
}

// EISACTSoundManager::SoundCueNumRefs(unsigned int)
int EISACTSoundManager::SoundCueNumRefs(unsigned int a0)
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

// EISACTSoundManager::SoundCueLength(unsigned int)
int EISACTSoundManager::SoundCueLength(unsigned int a0)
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

// EISACTSoundManager::IsSoundCueInCategory(unsigned int, SOUNDCATEGORY)
bool EISACTSoundManager::IsSoundCueInCategory(unsigned int a0, SOUNDCATEGORY a1)
{
    int v5;

    if (!((V18_b *)this)->Call()) {
        return false;
    }
    v5 = ((Unk *)m_20)->Func_006911d0(a0);
    if (v5 != 0) {
        return (int)(*(int *)(v5 + 24) == (int)a1);
    }
    return false;
}

// EISACTSoundManager::DoWork(float)
void EISACTSoundManager::DoWork(float a0)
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
        if (!((EChannel *)v28)->Stop((int)this + 60)) {
            ((Unk *)m_60)->Func_006919e0(v28);
        }
    }
    Func_0068ffe0();  // ELoopingSound::UpdateLoops()
    ((V20_i *)g_7932f8)->Call();
    g_793304 = g_793304 + 1;
}

// EISACTSoundManager::StopAll()
void EISACTSoundManager::StopAll()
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
            ((EChannel *)v11)->SetSoundSource((ESoundSource *)1);
            ((Unk *)m_60)->Func_006919e0(v11);
        }
    }
    Func_006900b0();  // ELoopingSound::PurgeList()
}

// EISACTSoundManager::StopCategory(SOUNDCATEGORY)
void EISACTSoundManager::StopCategory(SOUNDCATEGORY a0)
{
    int v5;

    if (!((V18_b *)this)->Call()) {
        return;
    }
    v5 = Func_0068ecc0((int)a0);
    if (v5 != 0) {
        ((V43_ii *)g_7932f8)->Call(v5);
    }
}

// EISACTSoundManager::SetSoundMuted(SOUNDMUTED)
int EISACTSoundManager::SetSoundMuted(SOUNDMUTED a0)
{
    return ((V18_i *)this)->Call();
}

// EISACTSoundManager::MuteCategory(SOUNDCATEGORY, float)
void EISACTSoundManager::MuteCategory(SOUNDCATEGORY a0, float a1)
{
    int v5;

    if (!((V18_b *)this)->Call()) {
        return;
    }
    if ((int)a0 == 11) {
        v5 = 0;
        for (; v5 < 11; v5 = v5 + 1) {
            ((V37_iiff *)this)->Call(v5, 0.0f, a1);
        }
    } else {
        ((V37_iiff *)this)->Call((int)a0, 0.0f, a1);
    }
}

// EISACTSoundManager::MuteNonCutscene()
int EISACTSoundManager::MuteNonCutscene()
{
    return ((V18_i *)this)->Call();
}

// EISACTSoundManager::UnmuteCategory(SOUNDCATEGORY)
void EISACTSoundManager::UnmuteCategory(SOUNDCATEGORY a0)
{
    int v11;
    float v5;

    if (!((V18_b *)this)->Call()) {
        return;
    }
    v5 = 0.15f;
    if ((int)a0 == 11) {
        v11 = 0;
        for (; v11 < 11; v11 = v11 + 1) {
            ((V37_iiff *)this)->Call(v11, g_781ca8_f_a[v11], v5);
        }
    } else {
        ((V37_iiff *)this)->Call((int)a0, g_781ca8_f_a[(int)a0], v5);
    }
}

// EISACTSoundManager::UnmuteNonCutscene()
int EISACTSoundManager::UnmuteNonCutscene()
{
    return ((V18_i *)this)->Call();
}

// EISACTSoundManager::PauseAll()
void EISACTSoundManager::PauseAll()
{
    if (!((V18_b *)this)->Call()) {
        return;
    }
    ((V44_ii *)g_7932f8)->Call(0);
}

// EISACTSoundManager::PauseCategory(SOUNDCATEGORY)
void EISACTSoundManager::PauseCategory(SOUNDCATEGORY a0)
{
    int v5;

    if (!((V18_b *)this)->Call()) {
        return;
    }
    v5 = Func_0068ecc0((int)a0);
    if (v5 != 0) {
        ((V44_ii *)g_7932f8)->Call(v5);
    }
}

// EISACTSoundManager::ResumeAll()
void EISACTSoundManager::ResumeAll()
{
    if (!((V18_b *)this)->Call()) {
        return;
    }
    ((V45_ii *)g_7932f8)->Call(0);
    Func_006900c0();
}

// EISACTSoundManager::ResumeCategory(SOUNDCATEGORY)
void EISACTSoundManager::ResumeCategory(SOUNDCATEGORY a0)
{
    int v5;

    if (!((V18_b *)this)->Call()) {
        return;
    }
    v5 = Func_0068ecc0((int)a0);
    if (v5 != 0) {
        ((V45_ii *)g_7932f8)->Call(v5);
        Func_006900c0();
    }
}

// EISACTSoundManager::PauseNonMenu()
void EISACTSoundManager::PauseNonMenu()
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

// EISACTSoundManager::ResumeNonMenu()
void EISACTSoundManager::ResumeNonMenu()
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

// EISACTSoundManager::PauseNonBubble()
void EISACTSoundManager::PauseNonBubble()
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

// EISACTSoundManager::ResumeNonBubble()
void EISACTSoundManager::ResumeNonBubble()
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

// EISACTSoundManager::SetDesiredCategoryVolume(SOUNDCATEGORY, float, float)
void EISACTSoundManager::SetDesiredCategoryVolume(SOUNDCATEGORY a0, float a1, float a2)
{
    float v11;
    float v5;

    if (!((V18_b *)this)->Call()) {
        return;
    }
    v5 = a1;
    if (a1 > g_71d22c_f) {
        v11 = (float)log10(a1) * 2e+01f;
        v11 = g_781c48_f_a[(int)a0] + (m_34 ? g_781c78_f_a[(int)a0] : 0.0f) + v11;
        a1 = (float)(double)RetF(pow(K(1e+01f), (float)(v11 * 0.05f)));
    } else {
        v11 = -5e+03f;
    }
    g_781cd8_f_a[(int)a0] = a1;
    g_793354_f_a[(int)a0] = a2;
    if (a2 > 0.0f) {
        return;
    }
    ((V38_iif *)this)->Call((int)a0, a1);
}

// EISACTSoundManager::SetCategoryVolume(SOUNDCATEGORY, float)
void EISACTSoundManager::SetCategoryVolume(SOUNDCATEGORY a0, float a1)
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
    v5 = Func_0068ecc0((int)a0);
    if (v5 != 0) {
        ((V149_iif *)g_7932f8)->Call(v5, isactVolume(a1));
    }
}

// EISACTSoundManager::SetMusicVolume(float, float)
void EISACTSoundManager::SetMusicVolume(float a0, float a1)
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

// EISACTSoundManager::SetFXVolume(float, float)
void EISACTSoundManager::SetFXVolume(float a0, float a1)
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

// EISACTSoundManager::SetVoiceVolume(float, float)
void EISACTSoundManager::SetVoiceVolume(float a0, float a1)
{
    if (!((V18_b *)this)->Call()) {
        return;
    }
    m_2c = a0;
    g_781cb8_f = a0;
    ((V37_iiff *)this)->Call(4, a0, a1);
}

// EISACTSoundManager::SetMasterVolume(float, float)
void EISACTSoundManager::SetMasterVolume(float a0, int a1)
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

// EISACTSoundManager::SetDucking(bool)
void EISACTSoundManager::SetDucking(bool a0)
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

// EISACTSoundManager::SetTriggerVariable(unsigned int, float, bool)
void EISACTSoundManager::SetTriggerVariable(unsigned int a0, float a1, int a2)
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

// EISACTSoundManager::GetTriggerVariable(unsigned int)
float EISACTSoundManager::GetTriggerVariable(unsigned int a0)
{
    return 0.0f;
}

// EISACTSoundManager::SetParameterControl(char const*, float, unsigned int, unsigned int)
void EISACTSoundManager::SetParameterControl(const char *str, float a1, unsigned int a2, unsigned int a3)
{
    int v5;

    if (a2 != 0) {
        v5 = ((Unk *)m_60)->Func_00691a90(a2);
        if (v5 != 0) {
            ((V81_iif *)g_7932f8)->Call(*(int *)(v5 + 12), a1);
        }
    }
}

// EISACTSoundManager::RequestSoundSource(void*, EVec3 const&, void*&)
int EISACTSoundManager::RequestSoundSource(void *a0, const EVec3 &vec3, int a2)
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
        v21 = getFurthestSoundSource();
        v26 = ((Unk *)((Unk *)&vec3)->Func_00401e20((int)&v28, (int)this + 60))->Func_00422a10();
        if (*(float *)(v21 + 20) < v26) {
            return 0;
        }
        stopAllBySource_0068ee50(v21, 1);
        *(int *)a2 = *(int *)(v21 + 24);
        ((Unk *)m_24)->Func_00691580(v21);
        v11 = ((Unk *)m_24)->Func_006913b0();
    }
    v5 = ((Unk *)m_24)->Func_00691670(v11);
    ((ESoundSource *)v5)->SetOwner(a0);
    ((ESoundSource *)v5)->SetPosition((int)&vec3, (int)this + 60, 1);
    return v11;
}

// EISACTSoundManager::FreeSoundSource(unsigned int, void*)
void EISACTSoundManager::FreeSoundSource(unsigned int a0, void *a1)
{
    int v5;

    if (!((V18_b *)this)->Call() || (int)a0 == 0) {
        return;
    }
    v5 = ((Unk *)m_24)->Func_00691630((int)a0);
    if (v5 != 0 && (a1 == 0 || (int)a1 == *(int *)(v5 + 24))) {
        stopAllBySource_0068ee10((int)a0, 0);
        ((Unk *)m_24)->Func_00691580(v5);
    }
}

// EISACTSoundManager::ProcessSoundSource(unsigned int, EVec3 const&)
bool EISACTSoundManager::ProcessSoundSource(unsigned int a0, const EVec3 &vec3)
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
        stopAllBySource_0068ee50(v5, 1);
        ((Unk *)m_24)->Func_00691580(v5);
        return false;
    }
    ((ESoundSource *)v5)->SetPosition((int)&vec3, (int)this + 60, 0);
    *(float *)(v5 + 20) = ((Unk *)((Unk *)&vec3)->Func_00401e20((int)&v11, (int)this + 60))->Func_00422a10();
    return true;
}

// EISACTSoundManager::SetDistanceFactor(float)
void EISACTSoundManager::SetDistanceFactor(float a0)
{
    if (!((V18_b *)this)->Call()) {
        return;
    }
    ((V46_if *)g_7932f8)->Call(a0);
}

// EISACTSoundManager::SetRolloffFactor(float)
int EISACTSoundManager::SetRolloffFactor(int a0)
{
    return ((V18_i *)this)->Call();
}

// EISACTSoundManager::SetSoundSourceEcho(unsigned int, bool)
int EISACTSoundManager::SetSoundSourceEcho(unsigned int a0, int a1)
{
    return ((V18_i *)this)->Call();
}

// EISACTSoundManager::IsSourcePlayingCategory(unsigned int, SOUNDCATEGORY)
bool EISACTSoundManager::IsSourcePlayingCategory(unsigned int a0, SOUNDCATEGORY a1)
{
    int v21;
    int v11;
    int v5;

    if (!((V18_b *)this)->Call()) {
        return false;
    }
    v5 = 0;
    if (a0 != 0) {
        v5 = ((Unk *)m_24)->Func_00691630(a0);
    }
    v11 = 0;
    for (; v11 < *(int *)(m_60 + 12); v11 = v11 + 1) {
        v21 = Elem<24, 28>(m_60, v11);
        if (Bool((int)(*(int *)v21 != 0)) && *(int *)(Slot(*(int *)(v21 + 16)) + 24) == (int)a1) {
            if (v5 == 0 || v5 == Slot(*(int *)(v21 + 20))) {
                return true;
            }
        }
    }
    return false;
}

// EISACTSoundManager::IsEntityPlayingCategory(void*, SOUNDCATEGORY)
bool EISACTSoundManager::IsEntityPlayingCategory(void *a0, SOUNDCATEGORY a1)
{
    int v11;
    int v5;

    if (!((V18_b *)this)->Call()) {
        return false;
    }
    v5 = 0;
    for (; v5 < *(int *)(m_60 + 12); v5 = v5 + 1) {
        v11 = Elem<24, 28>(m_60, v5);
        if (Bool((int)(*(int *)v11 != 0)) && *(int *)(Slot(*(int *)(v11 + 16)) + 24) == (int)a1 && Slot(*(int *)(v11 + 24)) == (int)a0) {
            return true;
        }
    }
    return false;
}

// EISACTSoundManager::AssociateEntityWithInstance(void*, unsigned int)
void EISACTSoundManager::AssociateEntityWithInstance(void *a0, unsigned int a1)
{
    int v5;

    if (!((V18_b *)this)->Call()) {
        return;
    }
    v5 = ((Unk *)m_60)->Func_00691a90(a1);
    if (v5 != 0) {
        *(int *)(v5 + 24) = (int)a0;
    }
}

// EISACTSoundManager::SetSoundSourceSleeping(void*, bool)
void EISACTSoundManager::SetSoundSourceSleeping(void *a0, bool a1)
{
    int v11;
    int v5;

    if (!((V18_b *)this)->Call()) {
        return;
    }
    v5 = 0;
    for (; v5 <= *(int *)(m_24 + 20); v5 = v5 + 1) {
        v11 = Elem<24, 36>(m_24, v5);
        if (Bool((int)(*(int *)v11 != 0)) && Slot(*(int *)(v11 + 24)) == (int)a0) {
            *(unsigned char *)(v11 + 32) = a1;
            return;
        }
    }
}

// EISACTSoundManager::SetListenerPosition(EVec3 const&)
void EISACTSoundManager::SetListenerPosition(const EVec3 &vec3)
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
    v21 = Func_00401850((int)&vec3, v28);
    __asm { fld v21
    fsqrt
    fstp v21 }
    v26 = v21;
    v39 = v26;
    if (v39 < g_71d22c_f) {
        return;
    }
    *(S12 *)&v11 = *(S12 *)&vec3;
    v5 = -v5;
    ((V51_ii *)g_7932f8)->Call((int)&v11);
    *(S12 *)((int)this + 60) = *(S12 *)&vec3;
}

// EISACTSoundManager::SetListenerOrientation(EVec3 const&, EVec3 const&)
void EISACTSoundManager::SetListenerOrientation(const EVec3 &vec3, const EVec3 &vec3_2)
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
    v28 = Func_00401850((int)&vec3, v45);
    __asm { fld v28
    fsqrt
    fstp v28 }
    v39 = v28;
    v59 = v39;
    if (v59 < g_71d22c_f) {
        v91 = (int)this + 84;
        v70 = Func_00401850((int)&vec3_2, v91);
        __asm { fld v70
        fsqrt
        fstp v70 }
        v83 = v70;
        v92 = v83;
        if (v92 < g_71d22c_f) {
            return;
        }
    }
    *(S12 *)&v11 = *(S12 *)&vec3;
    *(S12 *)&v26 = *(S12 *)&vec3_2;
    v5 = -v5;
    v21 = -v21;
    ((V53_iii *)g_7932f8)->Call((int)&v11, (int)&v26);
    *(S12 *)((int)this + 72) = *(S12 *)&vec3;
    *(S12 *)((int)this + 84) = *(S12 *)&vec3_2;
    (int)this + 84;
}

// EISACTSoundManager::ReInitChannels()
void EISACTSoundManager::ReInitChannels()
{
    int v5;

    if (!((V18_b *)this)->Call()) {
        return;
    }
    v5 = 0;
    for (; v5 < *(int *)(m_60 + 12); v5 = v5 + 1) {
        ((Unk *)Elem<24, 28>(m_60, v5))->Func_0068f780();  // EChannel::Shutdown()
        ((EChannel *)Elem<24, 28>(m_60, v5))->Startup();
    }
}

// EISACTSoundManager::getFurthestSoundSource()
int EISACTSoundManager::getFurthestSoundSource()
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

// EISACTSoundManager::isactFindSampleBank(char const*)
int EISACTSoundManager::isactFindSampleBank(const char *str)
{
    int v11;
    int v5;

    v5 = (int)strrchr((const char *)str, '/');
    if (v5 == 0) {
        v5 = (int)strrchr((const char *)str, '\\');
    }
    if (v5 != 0) {
        v5 = v5 + 1;
    } else {
        v5 = (int)str;
    }
    for (v11 = 0; v11 < 256; v11 = v11 + 1) {
        if (_stricmp((const char *)v5, (const char *)*(int *)&((S8 *)&g_781880)[v11]) == 0) {
            return (int)&((S8 *)&g_781880)[v11];
        }
    }
    return 0;
}

// EISACTSoundManager::isactLoadSampleBank(char const*, bool, int, bool)
int EISACTSoundManager::isactLoadSampleBank(const char *str, bool a1, int a2, bool a3)
{
    int v11;
    int v5;

    v11 = isactFindSampleBank(str);
    if (v11 == 0) {
        return -1;
    }
    v5 = *(int *)(v11 + 4);
    if (((int *)((int)this + 100))[v5] != 0) {
        return v5;
    }
    if (a1) {
        g_7932c0 = ((V5_iiiib *)g_7932f8)->Call(v5, (int)str, a2, (int)(a3 != 0));
    } else {
        g_7932c0 = ((V3_iiii *)g_7932f8)->Call(v5, (int)str, 0);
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

// EISACTSoundManager::isactVolume(float)
float EISACTSoundManager::isactVolume(float a0)
{
    return a0;
}

void EISACTSoundManager::Func_0068ecf0()
{
    int v5;

    for (v5 = 0; v5 < 12; v5 = v5 + 1) {
        if (((V146_iii *)g_7932f8)->Call((int)&((int *)&g_7932c4)[v5], ((int *)&g_781bb0)[v5])) {
            ((int *)&g_7932c4)[v5] = 0;
        }
    }
}

// EISACTSoundManager::isactGetCategoryFromGroupHandle(void*, unsigned int*)
bool EISACTSoundManager::isactGetCategoryFromGroupHandle(void *a0, int a1)
{
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < 12; v5 = v5 + 1) {
        if (g_7932c4_a[v5] == (int)a0) {
            *(int *)a1 = v5;
            return true;
        }
    }
    return false;
}

// EISACTSoundManager::isactVoiceCheck(ESoundCue*)
bool EISACTSoundManager::isactVoiceCheck(ESoundCue *soundCue)
{
    int v11;
    int v5;

    ((V42_ii *)g_7932f8)->Call((int)&v5);
    ((V36_iii *)g_7932f8)->Call(*(int *)((int)soundCue + 28), (int)&v11);
    return (int)(v5 >= v11);
}

// EISACTSoundManager::stopAllBySource(unsigned int, bool)
void EISACTSoundManager::stopAllBySource_0068ee10(unsigned int a0, bool a1)
{
    int v5;

    v5 = ((Unk *)m_24)->Func_00691630(a0);
    if (v5 != 0) {
        stopAllBySource_0068ee50(v5, a1);
    }
}

// EISACTSoundManager::stopAllBySource(ESoundSource*, bool)
void EISACTSoundManager::stopAllBySource_0068ee50(ESoundSource *soundSource, int a1)
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < *(int *)(m_60 + 12); v5 = v5 + 1) {
        v11 = Elem<24, 28>(m_60, v5);
        if (Bool((int)(*(int *)v11 != 0)) && Slot(*(int *)(v11 + 20)) == (int)soundSource) {
            ((Unk *)m_60)->Func_006919e0(v11);
        }
    }
}

// EISACTSoundManager::stopAllByCue(unsigned int, bool)
void EISACTSoundManager::stopAllByCue(unsigned int a0, bool a1)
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
            ((EChannel *)v21)->SetSoundSource((ESoundSource *)a1);
        }
    }
}

// EISACTSoundManager::GetSoundBank(unsigned int)
int EISACTSoundManager::GetSoundBank(unsigned int a0)
{
    int v5;

    v5 = ((Unk *)m_1c)->Func_00690d40(a0);
    return v5;
}

// EISACTSoundManager::InitOpenAL()
bool EISACTSoundManager::InitOpenAL()
{
    int v8;
    S8 v157;
    int v153;
    int v117;
    int v113;
    S8 v94;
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

    m_4a0 = LoadLibraryA("OpenAL32.dll");
    if (m_4a0 == 0) {
        return false;
    }
    m_48c = GetProcAddress(m_4a0, "alcGetString");
    m_478 = GetProcAddress(m_4a0, "alcOpenDevice");
    m_47c = GetProcAddress(m_4a0, "alcCloseDevice");
    m_480 = GetProcAddress(m_4a0, "alcCreateContext");
    m_484 = GetProcAddress(m_4a0, "alcDestroyContext");
    m_488 = GetProcAddress(m_4a0, "alcMakeContextCurrent");
    m_490 = GetProcAddress(m_4a0, "alIsExtensionPresent");
    m_494 = GetProcAddress(m_4a0, "alGenSources");
    m_498 = GetProcAddress(m_4a0, "alDeleteSources");
    m_49c = GetProcAddress(m_4a0, "alGetError");
    v5 = ((int (*)(int, int))m_48c)(0, 0x1005);
    if (v5 != 0) {
        while (strlen((const char *)v5)) {
            v28 = Func_006a6e50(v5, 26);  // StrDup
            v91 = (int)this + 0x4a4;
            v59 = ((Unk *)v91)->Func_00408bc0(4, 1, 0);
            v70 = *(int *)(v91 + 8) + v59 * 4;
            v70 != 0 ? (*(int *)v70 = v28, v70) : 0;
            v5 = v5 + strlen((const char *)v5) + 1;
        }
    } else {
        v5 = ((int (*)(int, int))m_48c)(0, 0x1004);
        if (v5 != 0) {
            v39 = Func_006a6e50(v5, 26);  // StrDup
            v113 = (int)this + 0x4a4;
            v92 = ((Unk *)v113)->Func_00408bc0(4, 1, 0);
            v93 = *(int *)(v113 + 8) + v92 * 4;
            v93 != 0 ? (*(int *)v93 = v39, v93) : 0;
        }
    }
    if (!((unsigned int)m_4a4 >> 5 & 0x7ffffff)) {
        v11 = ((int (*)(int))m_478)(0);
        if (v11 != 0) {
            v21 = ((int (*)(int, int))m_480)(v11, 0);
            if (v21 != 0) {
                ((int (*)(int))m_488)(v21);
                v5 = ((int (*)(int, int))m_48c)(v11, 0x1005);
                if (v5 != 0) {
                    v45 = Func_006a6e50(v5, 26);  // StrDup
                    v8 = (int)this + 0x4a4;
                    v117 = ((Unk *)v8)->Func_00408bc0(4, 1, 0);
                    v153 = *(int *)(v8 + 8) + v117 * 4;
                    v153 != 0 ? (*(int *)v153 = v45, v153) : 0;
                }
                ((int (*)(int))m_488)(0);
                ((int (*)(int))m_484)(v21);
            }
            ((int (*)(int))m_47c)(v11);
        }
    }
    v26 = 0;
    for (; (unsigned int)v26 < ((unsigned int)m_4a4 >> 5 & 0x7ffffff); v26 = v26 + 1) {
    }
    return true;
}

// EISACTSoundManager::GetNumOpenALDeviceStrings()
int EISACTSoundManager::GetNumOpenALDeviceStrings()
{
    return (unsigned int)m_4a4 >> 5 & 0x7ffffff;
}

// EISACTSoundManager::GetOpenALDeviceString(unsigned int)
int EISACTSoundManager::GetOpenALDeviceString(unsigned int a0)
{
    if ((unsigned int)a0 < ((unsigned int)m_4a4 >> 5 & 0x7ffffff)) {
        return ((int *)m_4ac)[a0];
    }
    return 0;
}

// EISACTSoundManager::DebugDumpSounds(bool)
int EISACTSoundManager::DebugDumpSounds(int a0)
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

// EWaveBank::EWaveBank()
int EWaveBank::Construct()
{
    m_8 = -1;
    return (int)this;
}

// EWaveBank::~EWaveBank()
void EWaveBank::Destruct()
{
    int v5;

    v5 = m_4;
    _aligned_free((void *)v5);
    m_4 = 0;
}

// ESoundBank::ESoundBank()
int ESoundBank::Construct()
{
    m_4 = 0;
    m_8 = 0;
    m_d = 0;
    return (int)this;
}

// ESoundBank::~ESoundBank()
void ESoundBank::Destruct()
{
    int v5;

    if (m_4 != 0) {
        g_7932c0 = ((V26_ii *)g_7932f8)->Call(m_4);
    }
    v5 = m_8;
    _aligned_free((void *)v5);
    m_8 = 0;
}

// ESoundBank::ConvertNameToISACTContentHandle(char*)
int ESoundBank::ConvertNameToISACTContentHandle(char *a0)
{
    int v5;

    if (((V30_iiii *)g_7932f8)->Call((int)&v5, (int)a0, m_4)) {
        return 0;
    }
    return v5;
}

// ESoundCue::ESoundCue()
int ESoundCue::Construct()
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

// ESoundCue::~ESoundCue()
void ESoundCue::Destruct()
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

// EChannel::~EChannel()
void EChannel::Destruct()
{
    if (Bool((int)((F(int, 0x4) & 2) != 0))) {
        SetSoundSource((ESoundSource *)1);
    }
}

// EChannel::EChannel()
int EChannel::Construct()
{
    int v5;

    v5 = F(int, 0xc);
    memset(&m_0, 0, 28);
    F(int, 0xc) = v5;
    Func_0068fbf0();  // EChannel::Set3d()
    return (int)this;
}

// EChannel::Startup()
int EChannel::Startup()
{
    return ((V59_ii *)g_7932f8)->Call((int)this + 12);
}

// EChannel::Shutdown()
void EChannel::Shutdown()
{
    if (F(int, 0xc) != 0) {
        ((V60_ii *)g_7932f8)->Call(F(int, 0xc));
    }
    memset(&m_0, 0, 28);
}

// EChannel::Prepare(ESoundCue*)
bool EChannel::Prepare(ESoundCue *soundCue)
{
    int v5;

    if (((V67_iii *)g_7932f8)->Call(F(int, 0xc), *(int *)((int)soundCue + 28))) {
        return false;
    }
    if (*(int *)((int)soundCue + 32) != 0) {
        v5 = ((EISACTSoundManager *)g_7932fc)->GetSoundBank(*(int *)((int)soundCue + 4));
        if (v5 != 0) {
            ((V64_iiiif *)g_7932f8)->Call(F(int, 0xc), *(int *)((int)soundCue + 32), *(int *)(v5 + 4), 0.0f);
        }
    } else {
        ((V66_ii *)g_7932f8)->Call(F(int, 0xc));
    }
    F(int, 0x10) = (int)soundCue;
    F(int, 0x8) = g_793304;
    F(int, 0x4) = F(int, 0x4) | 10;
    *(int *)(F(int, 0x10) + 8) = *(int *)(F(int, 0x10) + 8) + 1;
    return true;
}

void Class_0068f6d0::Func_0068f8c0(int a0)
{
    m_14 = a0;
    if ((unsigned char)(*(int *)(m_14 + 4) & 4 ? 0 : 1)) {
        ((EChannel *)this)->FlushPosition();
    }
}

// EChannel::SetSoundSource(ESoundSource*)
void EChannel::SetSoundSource(unsigned char a0)
{
    ((V77_ii *)g_7932f8)->Call(F(int, 0xc));
    a0 ? (int)"true" : (int)"false";
    if (a0) {
        ((V69_ii *)g_7932f8)->Call(F(int, 0xc));
        ((V66_ii *)g_7932f8)->Call(F(int, 0xc));
        Func_0068faf0();
    }
    if ((F(int, 0x4) & 8)) {
        if (!a0) {
            Func_0068faf0();
        }
        F(int, 0x4) = F(int, 0x4) & -9;
    }
}

// EChannel::Stop(bool)
bool EChannel::Stop(int a0)
{
    float v11;
    S32 v5;

    if (!Bool((int)((F(int, 0x4) & 2) != 0))) {
        return false;
    }
    if ((unsigned char)(*(int *)(F(int, 0x14) + 4) & 4 ? 0 : 1) && Bool((int)((*(int *)(F(int, 0x14) + 4) & 8) != 0))) {
        FlushPosition();
    }
    if ((F(int, 0x4) & 8)) {
        if (!((V71_iiii *)g_7932f8)->Call(F(int, 0xc), 0, 0)) {
            F(int, 0x4) = F(int, 0x4) & -9;
            if (*(int *)(F(int, 0x10) + 24) == 0) {
                v11 = *(float *)(g_7932fc + 0x474);
                ((V48_iifi *)g_7932fc)->Call(0, v11, 0);
            }
            return true;
        }
        Func_0068faf0();
        return false;
    }
    g_7932c0 = ((V78_iii *)g_7932f8)->Call(F(int, 0xc), (int)&v5);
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
    return ELoopingSound::SoundStopped(m_0);
}

// EChannel::FlushPosition()
int EChannel::FlushPosition()
{
    S8 v11;
    float v5;

    *(S12 *)&v11 = *(S12 *)(F(int, 0x14) + 8);
    v5 = -v5;
    return ((V83_iii *)g_7932f8)->Call(F(int, 0xc), (int)&v11);
}

// EChannel::Set2d()
void EChannel::Set2d()
{
    ((V82_iii *)g_7932f8)->Call(F(int, 0xc), 1);
    ((V83_iii *)g_7932f8)->Call(F(int, 0xc), (int)&g_7952b8_c);
    F(int, 0x4) = F(int, 0x4) | 4;
}

// EChannel::Set3d()
void EChannel::Set3d()
{
    ((V82_iii *)g_7932f8)->Call(F(int, 0xc), 0);
    ((V83_iii *)g_7932f8)->Call(F(int, 0xc), (int)&g_7952b8_c);
    F(int, 0x4) = F(int, 0x4) & -5;
}

// EChannel::Pause()
void EChannel::Pause()
{
    ((V75_ii *)g_7932f8)->Call(F(int, 0xc));
    F(int, 0x4) = F(int, 0x4) | 16;
}

// EChannel::Resume()
void EChannel::Resume()
{
    ((V76_ii *)g_7932f8)->Call(F(int, 0xc));
    F(int, 0x4) = F(int, 0x4) & -17;
}

// ESoundSource::ESoundSource()
int ESoundSource::Construct()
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

// ESoundSource::~ESoundSource()
void ESoundSource::Destruct()
{
}

// ESoundSource::SetPosition(EVec3 const&, EVec3 const&, bool)
void ESoundSource::SetPosition(const EVec3 &vec3, const EVec3 &vec3_2, bool a2)
{
    S24 v28;
    S12 v26;
    S12 v21;
    float v11;
    float v5;

    v5 = 0.1f;
    v11 = ((Unk *)((Unk *)&vec3)->Func_00401e20((int)&v21, (int)this + 8))->Func_00422a10();
    if (a2 || v11 > v5) {
        *(S12 *)((int)this + 8) = *(S12 *)&vec3;
        F(float, 0x14) = ((Unk *)((Unk *)&vec3)->Func_00401e20((int)&v26, (int)&vec3_2))->Func_00422a10();
        F(int, 0x4) = F(int, 0x4) | 8;
    }
}

// ESoundSource::SetEcho(bool)
void ESoundSource::SetEcho(int a0)
{
}

// ESoundSource::SetOwner(void*)
int ESoundSource::SetOwner(void *a0)
{
    int v5;

    v5 = F(int, 0x18);
    F(int, 0x18) = (int)a0;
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

// ELoopingSound::ELoopingSound()
int ELoopingSound::Construct()
{
    m_4 = 9e+06f;
    m_8 = 0;
    m_c = 0;
    m_10 = 0;
    return (int)this;
}

// ELoopingSound::Pause()
void ELoopingSound::Pause()
{
    int v5;

    v5 = ((Unk *)*(int *)(g_7932fc + 96))->Func_00691a90(m_c);
    if (v5 != 0) {
        ((Unk *)v5)->Func_0068fc50();  // EChannel::Pause()
        *(unsigned char *)(m_8 + 33) = 1;
        return;
    }
    ELoopingSound::SoundStopped(m_c);
}

// ELoopingSound::Resume()
void ELoopingSound::Resume()
{
    int v5;

    v5 = ((Unk *)*(int *)(g_7932fc + 96))->Func_00691a90(m_c);
    if (v5 != 0) {
        ((Unk *)v5)->Func_0068fc90();  // EChannel::Resume()
        *(unsigned char *)(m_8 + 33) = 0;
        return;
    }
    ELoopingSound::SoundStopped(m_c);
}

// ELoopingSound::Update()
void ELoopingSound::Update()
{
    int v5;

    v5 = ((Unk *)*(int *)(g_7932fc + 96))->Func_00691a90(m_c);
    if (v5 != 0) {
        if (Bool((int)((*(int *)(v5 + 4) & 16) != 0))) {
            if (!*(unsigned char *)(m_8 + 32) && *(float *)(m_8 + 20) < m_4) {
                Func_0068fef0();  // ELoopingSound::Resume()
            }
            return;
        }
        if (*(unsigned char *)(m_8 + 32) || *(float *)(m_8 + 20) >= m_4) {
            Func_0068fea0();  // ELoopingSound::Pause()
        }
    }
}

// ELoopingSound::UpdateLoops()
void ELoopingSound::UpdateLoops()
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 <= g_79331c; v5 = v5 + 1) {
        v11 = v5 * 20 + g_793320;
        if (Bool((int)(*(int *)v11 != 0))) {
            ((Unk *)v11)->Func_0068ff40();  // ELoopingSound::Update()
        }
    }
}

// ELoopingSound::PurgeList()
void ELoopingSound::PurgeList()
{
    ((Unk *)&g_793308_c)->Func_00690410();
}

void Func_006900c0()
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 <= g_79331c; v5 = v5 + 1) {
        v11 = v5 * 20 + g_793320;
        if (Bool((int)(*(int *)v11 != 0))) {
            v21 = ((Unk *)*(int *)(g_7932fc + 96))->Func_00691a90(*(int *)(v11 + 12));
            if (v21 != 0 && Bool((int)((*(int *)(v21 + 4) & 16) != 0))) {
                ((Unk *)v21)->Func_0068fc50();  // EChannel::Pause()
            }
        }
    }
}

int Class_00407c90::Func_00690150()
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

int Class_006901b0::Func_006901b0()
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

    if (m_10 == m_c && (m_2c & 1)) {
        v26 = m_c << 1;
        v70 = m_28;
        v39 = (int)_aligned_malloc(v26 * 20, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 20);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 20 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 20 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 20) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? ((ELoopingSound *)v59)->Construct() : 0;
        v83 = m_24;
        m_24 = m_24 + 1;
        *(int *)v11 = K(v83 << 16) | v5 & 0xffff;
        if (m_24 == 0) {
            m_24 = -0x8000;
        }
        m_10 = m_10 + 1;
        m_20 = v5 + 1;
        if (m_14 < v5) {
            m_14 = v5;
        }
        return *(int *)v11;
    }
    return 0;
}

void Class_00690380::Func_00690380(int a0)
{
    int v5;

    *(int *)a0 = 0;
    v5 = *(int *)a0 & 0xffff;
    if (v5 < m_20) {
        m_20 = v5;
    }
    if (v5 == m_14) {
        do {
            a0 = a0 - 20;
            m_14 = m_14 - 1;
        } while (m_14 >= 0 && !Bool((int)(*(int *)a0 != 0)));
    }
    m_10 = m_10 - 1;
}

void Class_00690410::Func_00690410()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = v5 * 20 + m_18;
    for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 20) {
        if (Bool((int)(*(int *)v11 != 0))) {
            *(int *)v11 = 0;
        }
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
}

int Class_006904a0::Func_006904a0(int a0)
{
    int v5;

    v5 = Func_00691b00(a0);
    return v5;
}
