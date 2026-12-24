// First pass, functions 0x00680000 to 0x0068ffff.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S24 { int m[6]; };

// globals, named after their address
extern char g_71d28c_c;
extern char g_71d3ac_c;
extern char g_791490_c;
extern char g_7922b8_c;
extern char g_7952b8_c;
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

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_iiii {
    virtual int Call(int, int, int);
};
struct V2_i {
    virtual void v0();
    virtual void v1();
    virtual int Call();
};
struct V2_iii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int, int);
};
struct V4_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int Call(int, int);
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

extern "C" __declspec(dllimport) int __stdcall EnterCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall LeaveCriticalSection(int);

// member functions of any class
struct Unk {
    int Func_00401e20(int, int);
    float Func_00422a10();
    int Func_006635c0(int, int);
    int Func_0067adb0(int, int, int);
    int Func_0067d730(int);
    int Func_0067dba0(int);
    int Func_0067dbe0(int);
    int Func_0067fb80();
    int Func_0067fe10();
    int Func_006800e0();
    void Func_006802d0(int, unsigned char);
    void Func_006803d0(int, unsigned char);
    void Func_00680b20(float);
    void Func_00680b40(unsigned char);
    int Func_00680b70(int);
    int Func_00680c10(int);
    int Func_00680c50(int);
    int Func_00680ca0(int);
    int Func_00680cf0(int);
    int Func_00680d40(int);
    int Func_00680d80(int);
    int Func_00680dd0(int);
    int Func_00680e20(int);
    int Func_00680e70(int);
    int Func_00680ec0(int);
    int Func_00680f00(int);
    int Func_00680f40(int);
    int Func_00680f80(int, int);
    void Func_00680f90();
    void Func_00680fd0(int);
    int Func_00681060(int, int, int, int);
    bool Func_006811d0(unsigned char);
    int Func_00681200(int, int, int, int);
    bool Func_00681370(unsigned char);
    int Func_00681420(int, int, int, int);
    bool Func_00681590(unsigned char);
    int Func_006815c0(int, int, int, int);
    bool Func_00681730(unsigned char);
    int Func_00681760(int, int, int, int);
    int Func_006818d0(int);
    bool Func_00681900(unsigned char);
    int Func_00681930(int, int, int, int);
    void Func_00681aa0(int);
    int Func_00681ad0(int, int, int, int);
    void Func_00681c40(int);
    bool Func_00681c70(int, int);
    bool Func_00681de0(int, int);
    bool Func_00681f50(int, int);
    bool Func_006820c0(int, int);
    int Func_00682230(int);
    bool Func_00682270(int, int);
    int Func_006823e0(int);
    int Func_00682490(int);
    int Func_00682e40(int, int, int, int);
    int Func_00682e80(int);
    int Func_00682eb0(int);
    void Func_00682f80(int, int);
    int Func_00682f90(int, int, int, int);
    int Func_00683160(int, int, int, int);
    int Func_006831a0(int);
    int Func_006831d0(int);
    int Func_00683200(int);
    int Func_00683230(int, int, int, int);
    int Func_00683260(int, int, int, int, int);
    int Func_00683290(int, int, int, int, int);
    int Func_00683330(int, int, int, int, int, int);
    int Func_006833e0(int);
    int Func_006834b0(int, int, int);
    int Func_00683680(int, int, int, int, int, int, int, int);
    void Func_00683840();
    int Func_00683950(int, int, int);
    int Func_006839a0();
    int Func_006839d0();
    int Func_006839f0(int, int, int);
    int Func_00683aa0();
    int Func_00683b00(int, int, int);
    int Func_00683c30();
    int Func_00683c90();
    int Func_006840e0(int);
    int Func_00684390();
    int Func_00684570(int);
    int Func_00684610(int);
    int Func_00684640(int);
    int Func_00684680(int);
    int Func_006846c0(int, int, int, int, int, int);
    int Func_00684bb0(int, int, int);
    int Func_00684d10(int, int, int, int);
    int Func_00684e50(int, int, int, int, int);
    int Func_006850a0(int, int, int, int);
    int Func_006858e0(int);
    int Func_00685930(int);
    int Func_00685970(int);
    void Func_006859b0(int, int, int);
    int Func_00685a20(int, int);
    int Func_00685bf0(int);
    void Func_00685d60(int, unsigned char);
    bool Func_00685e20(int, int, int);
    void Func_00686bc0(int, int);
    void Func_00686bd0(int, int);
    void Func_00686be0(int, int);
    int Func_00686c60(int, int, int);
    int Func_00686c80();
    int Func_006874d0(int, int, int, int);
    int Func_00687930(int, int, int);
    bool Func_00688090(int, int, int, unsigned char, int);
    int Func_00688390(int, int);
    bool Func_006884f0(int, int, int, unsigned char);
    int Func_00688670(int, int);
    int Func_00688bf0();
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
    int Func_0068b170(int);
    void Func_0068b410();
    void Func_0068bba0(int);
    void Func_0068c560(int);
    void Func_0068cdd0(int);
    int Func_0068ce10(int);
    void Func_0068d0b0(int, int, int);
    bool Func_0068d140(int);
    void Func_0068d1a0(int);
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
    void Func_0068dd40(float, float);
    void Func_0068ddc0(float, float);
    void Func_0068df40(float, float);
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
    void Func_0068e9d0();
    int Func_0068ea50();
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
    int Func_0068f4e0();
    void Func_0068f500();
    int Func_0068f530();
    void Func_0068f560();
    int Func_0068f5c0(int);
    int Func_0068f600();
    void Func_0068f670();
    void Func_0068f6d0();
    int Func_0068f750();
    int Func_0068f780();
    bool Func_0068f7d0(int);
    int Func_0068f900(int);
    bool Func_0068f9c0(int);
    int Func_0068faf0();
    void Func_0068fb90();
    void Func_0068fbf0();
    void Func_0068fc50();
    void Func_0068fc90();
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
    int Func_006904d0(const char *, int, int, int);
    int Func_006908c0(int);
    int Func_00690920(const char *, int, int, int);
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
    int Func_006919e0(int);
    int Func_00691a90(int);
    int Func_00691cc0(int);
};

int Func_00686e30(int);
unsigned char Func_00686e90(int);
unsigned char Func_00686ec0(int);
int Func_00688380();
int Func_00688e70(int);
int Func_00689060(int);
int Func_00689130(int);
void Func_00689570();
void Func_00689580();
void Func_00689590();
void Func_00689b50(int, int, int);
void Func_00689bf0();
int Func_00689c80(int);
void Func_00689ce0();
int Func_00689ea0(int, int, int);
int Func_0068a040(int, int, int);
int Func_0068a1a0(int, int, int, int, int);
int Func_0068a240(int, int, int, int, int);
void Func_0068a410();
void Func_0068a6f0(int);
void Func_0068a720(int);
void Func_0068ffe0();
int Func_00690040(int);
int Func_006900b0();
int Func_006900c0();
int __stdcall Func_006c4a43(int);
int __stdcall Func_006eccf4(int, int, int, int);
int Func_006ed06e(int, int, int);

class Class_0067d930 : public Unk {
public:
    void Func_00681aa0(int a0);
};

class Class_0067db30 : public Unk {
public:
    void Func_00681c40(int a0);
};

class Class_006800e0 : public Unk {
public:
    int Func_006800e0();

    char pad0[0x1c];
    int m_1c;
    int m_20;
    char pad24[0x30c];
    unsigned char m_330;
    char pad331[0x267];
    unsigned char m_598;
    char pad599[0xb];
    int m_5a4;
    char pad5a8[0x1010];
    int m_15b8;
};

class Class_006802d0 : public Unk {
public:
    void Func_006802d0(int a0, unsigned char a1);

    char pad0[0x334];
    int m_334;
    char pad338[0x4c];
    int m_384;
    unsigned char m_388;
    char pad389[0x3];
    int m_38c;
    int m_390;
    int m_394;
};

class Class_006803d0 : public Unk {
public:
    void Func_006803d0(int a0, unsigned char a1);

    char pad0[0x338];
    int m_338;
    unsigned char m_33c;
    char pad33d[0x5b];
    unsigned char m_398;
    char pad399[0x3];
    int m_39c;
    int m_3a0;
    int m_3a4;
    int m_3a8;
    unsigned char m_3ac;
    unsigned char m_3ad;
    unsigned char m_3ae;
};

class Class_00680b20 : public Unk {
public:
    void Func_00680b20(float a0);

    char pad0[0x37c];
    float m_37c;
};

class Class_00680b40 : public Unk {
public:
    void Func_00680b40(unsigned char a0);

    char pad0[0x380];
    unsigned char m_380;
    char pad381[0x217];
    unsigned char m_598;
};

class Class_00680f80 : public Unk {
public:
    int Func_00680f80(int a0, int a1);
};

class Class_00680f90 : public Unk {
public:
    void Func_00680f90();
};

class Class_00680fd0 : public Unk {
public:
    void Func_00680fd0(int a0);

    int m_0;
    int m_4;
    int m_8;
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

class Class_006811d0 : public Unk {
public:
    bool Func_006811d0(unsigned char a0);

    char pad0[0x1c];
    int m_1c;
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

class Class_00681370 : public Unk {
public:
    bool Func_00681370(unsigned char a0);

    char pad0[0x1c];
    int m_1c;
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

class Class_00681590 : public Unk {
public:
    bool Func_00681590(unsigned char a0);

    char pad0[0x1c];
    int m_1c;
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

class Class_00681730 : public Unk {
public:
    bool Func_00681730(unsigned char a0);

    char pad0[0x1c];
    int m_1c;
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

    char pad0[0x1c];
    int m_1c;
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

class Class_00682f80 : public Unk {
public:
    void Func_00682f80(int a0, int a1);
};

class Class_00682f90 : public Unk {
public:
    int Func_00682f90(int a0, int a1, int a2, int a3);

    char pad0[0x8];
    int m_8;
    char padc[0x4];
    int m_10;
    char pad14[0x40];
    int m_54;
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

class Class_00683230 : public Unk {
public:
    int Func_00683230(int a0, int a1, int a2, int a3);
    int Func_00683290(int a0, int a1, int a2, int a3, int a4);

    char pad0[0x8];
    int m_8;
    char padc[0x4];
    int m_10;
};

class Class_00683260 : public Unk {
public:
    int Func_00683260(int a0, int a1, int a2, int a3, int a4);
    int Func_00683330(int a0, int a1, int a2, int a3, int a4, int a5);

    char pad0[0x8];
    int m_8;
    int m_c;
    int m_10;
};

class Class_006833e0 : public Unk {
public:
    int Func_006833e0(int a0);

    char pad0[0x8];
    int m_8;
    char padc[0x4];
    int m_10;
    char pad14[0x40];
    int m_54;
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

class Class_00684d10 : public Unk {
public:
    int Func_00684d10(int a0, int a1, int a2, int a3);

    int m_0;
    char pad4[0x5c];
    int m_60;
    char pad64[0x24];
    int m_88;
};

class Class_006858e0 : public Unk {
public:
    int Func_006858e0(int a0);
    int Func_00685930(int a0);
    void Func_006859b0(int a0, int a1, int a2);
    bool Func_00685e20(int a0, int a1, int a2);
    bool Func_00688090(int a0, int a1, int a2, unsigned char a3, int a4);
    int Func_00688390(int a0, int a1);
    bool Func_006884f0(int a0, int a1, int a2, unsigned char a3);
    int Func_00689720();
    int Func_00689770(int a0);
    int Func_006897d0(int a0);

    int m_0;
    int m_4;
    char pad8[0x2bc];
    int m_2c4;
    int m_2c8;
};

class Class_00685970 : public Unk {
public:
    int Func_00685970(int a0);

    int m_0;
};

class Class_00685d60 : public Unk {
public:
    void Func_00685d60(int a0, unsigned char a1);

    int m_0;
};

class Class_00686bc0 : public Unk {
public:
    void Func_00686bc0(int a0, int a1);
};

class Class_00686bd0 : public Unk {
public:
    void Func_00686bd0(int a0, int a1);
};

class Class_00686be0 : public Unk {
public:
    void Func_00686be0(int a0, int a1);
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

    int m_0;
    int m_4;
    unsigned char m_8;
    char pad9[0xf];
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    char pad28[0x43c];
    int m_464;
    int m_468;
    char pad46c[0x1];
    unsigned char m_46d;
    unsigned char m_46e;
    char pad46f[0x1];
    float m_470;
    float m_474;
    char pad478[0x38];
    int m_4b0;
    int m_4b4;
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

class Class_0068ec60 : public Unk {
public:
    void Func_0068ec60(int a0);
};

class Class_0068ece0 : public Unk {
public:
    float Func_0068ece0(float a0);
};

class Class_0068ed60 : public Unk {
public:
    bool Func_0068ed60(int a0, int a1);
};

class Class_0068edb0 : public Unk {
public:
    bool Func_0068edb0(int a0);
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

    char pad0[0x4];
    int m_4;
};

class Class_0068f750 : public Unk {
public:
    int Func_0068f750();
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

class Class_0068faf0 : public Unk {
public:
    int Func_0068faf0();

    int m_0;
    int m_4;
    char pad8[0x8];
    int m_10;
    int m_14;
};

class Class_0068fb90 : public Unk {
public:
    void Func_0068fb90();

    char pad0[0x4];
    int m_4;
    char pad8[0x4];
    int m_c;
};

class Class_0068fbf0 : public Unk {
public:
    void Func_0068fbf0();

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
    void Func_0068cdd0(int a0);
    int Func_0068ce10(int a0);
    void Func_0068d0b0(int a0, int a1, int a2);
    bool Func_0068d140(int a0);
    void Func_0068d1a0(int a0);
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
    void Func_0068dd40(float a0, float a1);
    void Func_0068ddc0(float a0, float a1);
    void Func_0068df40(float a0, float a1);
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
    int Func_0068ea50();
    int Func_0068ecc0(int a0);
    void Func_0068ee10(int a0, unsigned char a1);
    void Func_0068ee50(int a0, int a1);
    void Func_0068eed0(int a0, unsigned char a1);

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
    char pad64[0x410];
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

int Class_006800e0::Func_006800e0()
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

void Class_006802d0::Func_006802d0(int a0, unsigned char a1)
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
    *(int *)(a0 + 4);
}

void Class_006803d0::Func_006803d0(int a0, unsigned char a1)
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
    *(unsigned char *)(a0 + 12);
}

void Class_00680b20::Func_00680b20(float a0)
{
    m_37c = a0;
}

void Class_00680b40::Func_00680b40(unsigned char a0)
{
    m_380 = a0;
    m_598 = 0;
}

int Class_00680f80::Func_00680f80(int a0, int a1)
{
    return (int)this;
}

void Class_00680f90::Func_00680f90()
{
}

void Class_00680fd0::Func_00680fd0(int a0)
{
    switch (a0) {
    case 0:
        m_0 = 0x280;
        m_4 = 0x1e0;
        m_8 = 75;
        this;
        return;
    case 1:
        m_0 = 0x320;
        m_4 = 0x258;
        m_8 = 75;
        this;
        return;
    case 2:
        m_0 = 0x320;
        m_4 = 0x258;
        m_8 = 75;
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

bool Class_00681370::Func_00681370(unsigned char a0)
{
    return Func_00681de0(m_1c, a0);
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

void Class_0067db30::Func_00681c40(int a0)
{
    int v5;

    v5 = Func_0067dbe0(a0);
    if (v5 != 0) {
        Func_00682490(v5);
    }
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

void Class_00682f80::Func_00682f80(int a0, int a1)
{
}

int Class_00682f90::Func_00682f90(int a0, int a1, int a2, int a3)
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

int Class_00683230::Func_00683230(int a0, int a1, int a2, int a3)
{
    return Func_00683290(a1, 1, (int)&a0, a2, a3);
}

int Class_00683260::Func_00683260(int a0, int a1, int a2, int a3, int a4)
{
    return Func_00683330(a2, 1, (int)&a0, a1, a3, a4);
}

int Class_00683230::Func_00683290(int a0, int a1, int a2, int a3, int a4)
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        v11 = ((Unk *)m_8)->Func_00684610(((int *)a2)[v5]);
        g_79158c_a[v5] = ((Unk *)m_10)->Func_006818d0(*(int *)(v11 + 16));
        g_79156c_a[v5] = *(int *)(v11 + 20) + a4;
    }
    return Func_00683680(a0, a1, (int)&g_79158c_a, a3, (int)&g_79156c_a, 0, 0, 0);
}

int Class_00683260::Func_00683330(int a0, int a1, int a2, int a3, int a4, int a5)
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
    return Func_00683680(a0, a1, (int)&g_7915cc_a, 0, (int)&g_7915ac_a, v5, a4, a5);
}

int Class_006833e0::Func_006833e0(int a0)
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

int Class_00684d10::Func_00684d10(int a0, int a1, int a2, int a3)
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

int Class_006858e0::Func_006858e0(int a0)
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

int Class_006858e0::Func_00685930(int a0)
{
    int v5;

    if (Func_00686ec0(a0)) {
        return 0;
    }
    v5 = ((Unk *)m_0)->Func_0067d730(a0);
    return *(int *)(v5 + 4);
}

int Class_00685970::Func_00685970(int a0)
{
    int v5;

    if (Func_00686ec0(a0)) {
        return 4;
    }
    v5 = ((Unk *)m_0)->Func_0067d730(a0);
    return *(int *)(v5 + 12);
}

void Class_006858e0::Func_006859b0(int a0, int a1, int a2)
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
    *(int *)(v5 + 20);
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

bool Class_006858e0::Func_00685e20(int a0, int a1, int a2)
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

void Class_00686bc0::Func_00686bc0(int a0, int a1)
{
}

void Class_00686bd0::Func_00686bd0(int a0, int a1)
{
}

void Class_00686be0::Func_00686be0(int a0, int a1)
{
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

int Class_00687930::Func_00687930(int a0, int a1, int a2)
{
    int v5;

    v5 = ((V0_iiii *)g_781d90)->Call(a0, 0x400, 0);
    if (v5 == 0) {
        return 0;
    }
    return Func_006874d0(v5, a0, a1, a2);
}

bool Class_006858e0::Func_00688090(int a0, int a1, int a2, unsigned char a3, int a4)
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

int Func_00688380()
{
    return 0;
}

int Class_006858e0::Func_00688390(int a0, int a1)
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

bool Class_006858e0::Func_006884f0(int a0, int a1, int a2, unsigned char a3)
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

int Func_00688e70(int a0)
{
    return Func_006c4a43(a0);
}

int Func_00689130(int a0)
{
    return Func_00689060(a0);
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

int Class_006858e0::Func_00689720()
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

int Class_006858e0::Func_00689770(int a0)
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

int Class_006858e0::Func_006897d0(int a0)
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
    int v21;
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
        if (Bool((int)(*(int *)v11 != 0))) {
            v21 = *(int *)(v11 + 16);
            if (*(int *)(v21 + 24) == 0) {
                ((V81_iif *)g_7932f8)->Call(*(int *)(v11 + 12), (float)(a1 * 1e+01f));
            }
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
    if (v5 != 0) {
        if (a1 == 0 || a1 == *(int *)(v5 + 24)) {
            Func_0068ee10(a0, 0);
            ((Unk *)m_24)->Func_00691580(v5);
        }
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
    int v26;
    int v21;
    int v11;
    int v5;

    if (!((V18_b *)this)->Call()) {
        return false;
    }
    v5 = 0;
    for (; v5 < *(int *)(m_60 + 12); v5 = v5 + 1) {
        v11 = Elem<24, 28>(m_60, v5);
        if (Bool((int)(*(int *)v11 != 0))) {
            v21 = *(int *)(v11 + 16);
            if (*(int *)(v21 + 24) == a1) {
                v26 = *(int *)(v11 + 24);
                if (v26 == a0) {
                    return true;
                }
            }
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
    int v21;
    int v11;
    int v5;

    if (!((V18_b *)this)->Call()) {
        return;
    }
    v5 = 0;
    for (; v5 <= *(int *)(m_24 + 20); v5 = v5 + 1) {
        v11 = Elem<24, 36>(m_24, v5);
        if (Bool((int)(*(int *)v11 != 0))) {
            v21 = *(int *)(v11 + 24);
            if (v21 == a0) {
                *(unsigned char *)(v11 + 32) = a1;
                return;
            }
        }
    }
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

void Class_0068ec60::Func_0068ec60(int a0)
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

float Class_0068ece0::Func_0068ece0(float a0)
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

bool Class_0068edb0::Func_0068edb0(int a0)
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
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < *(int *)(m_60 + 12); v5 = v5 + 1) {
        v11 = Elem<24, 28>(m_60, v5);
        if (Bool((int)(*(int *)v11 != 0))) {
            v21 = *(int *)(v11 + 20);
            if (v21 == a0) {
                ((Unk *)m_60)->Func_006919e0(v11);
            }
        }
    }
}

void EISACTSoundManager::Func_0068eed0(int a0, unsigned char a1)
{
    int v26;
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
        if (Bool((int)(*(int *)v21 != 0))) {
            v26 = *(int *)(v21 + 16);
            if (v26 == v5) {
                ((Unk *)v21)->Func_0068f900(a1);
            }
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
    this;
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

int Class_0068f750::Func_0068f750()
{
    return ((V59_ii *)g_7932f8)->Call((int)this + 12);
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

int Class_0068faf0::Func_0068faf0()
{
    *(int *)(m_10 + 8) = *(int *)(m_10 + 8) - 1;
    ((Unk *)m_14)->Func_0068fe20();
    m_4 = m_4 & -3;
    return Func_00690040(m_0);
}

void Class_0068fb90::Func_0068fb90()
{
    ((V82_iii *)g_7932f8)->Call(m_c, 1);
    ((V83_iii *)g_7932f8)->Call(m_c, (int)&g_7952b8_c);
    m_4 = m_4 | 4;
}

void Class_0068fbf0::Func_0068fbf0()
{
    ((V82_iii *)g_7932f8)->Call(m_c, 0);
    ((V83_iii *)g_7932f8)->Call(m_c, (int)&g_7952b8_c);
    m_4 = m_4 & -5;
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
