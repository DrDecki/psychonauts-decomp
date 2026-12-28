// First pass, HistoryManager.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S48 { int m[12]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S264 { int m[66]; };
struct S512 { int m[128]; };
struct S552 { int m[138]; };

struct N4 {
    char m[4];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

// globals, named after their address
extern S8 g_791390_v2;
extern char g_71c788_c;
extern char g_78d338_c;
extern char g_78d350_c;
extern float g_71c670_f;
extern float g_71c674_f;
extern int g_71c970_a[];
extern int g_71c9c8_a[];
extern int g_7815d0_a[];
extern int g_781d90;
extern int g_78d388;
extern int g_791394;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_iiii {
    virtual int Call(int, int, int);
};
struct V1_i {
    virtual void v0();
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
struct W5_iiii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int __stdcall Call(int, int, int);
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
struct W11_iiiiiii {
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
    virtual int __stdcall Call(int, int, int, int, int, int);
};
struct W14_iiii {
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
    virtual int __stdcall Call(int, int, int);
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
struct W21_iiii {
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
    virtual int __stdcall Call(int, int, int);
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
struct W83_iiiii {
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
    virtual int __stdcall Call(int, int, int, int);
};
struct W86_iii {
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
    virtual int __stdcall Call(int, int);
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
struct W91_ii {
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
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int);
extern "C" __declspec(dllimport) int __stdcall GetWindowInfo(int, int);
extern "C" __declspec(dllimport) int __stdcall GetWindowLongA(int, int);
extern "C" __declspec(dllimport) int __stdcall SetWindowLongA(int, int, int);
extern "C" __declspec(dllimport) int __stdcall SetWindowPos(int, int, int, int, int, int, int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e80(int, float);
    int Func_00433c40(int, float);
    int Func_00433d10(int, int);
    int Func_0067a0a0(float, float);
    float Func_0067a480(int);
    int Func_0067a4c0(int, int);
    int Func_0067a530(int, int);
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
    int Func_0067b6b0(int, int, int, int, int);
    int Func_0067b860(int, int);
    void Func_0067b8d0(int);
    void Func_0067bc70(int);
    bool Func_0067bc80();
    int Func_0067c1a0(int);
    void Func_0067c1f0(int);
    int Func_0067c370(int, int);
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
    void Func_0067cd70(float, float, float, unsigned char);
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
    void Func_0067d370(int, int, int);
    void Func_0067d6e0(int);
    int Func_0067d730(int);
    int Func_0067d760();
    int Func_0067d930(int);
    int Func_0067d960();
    int Func_0067db30(int);
    int Func_0067db60(int);
    int Func_0067dba0(int);
    int Func_0067dbe0(int);
    int Func_00683da0();
    int Func_00683de0();
};

int Func_004657e0(int);
int __stdcall Func_0067a750(int, int, int, int, int, int);
int __stdcall Func_0067a880(int, int);
int __stdcall Func_0067a8b0(int, int, int, int, int, int);
int __stdcall Func_0067a9b0(int, int);
int Func_0067aec0(int, int);
int Func_0067af10(int);
int Func_00688e70(int);
int Func_00689420(int);
float Func_0069c6c0(float, float);
int Func_0069c6e0(int, int, int);
int Func_0069c750(int, int, int);
int Func_006a6e50(int, int);
int __stdcall Func_006eccd6(int, int, int, int, int);
int __stdcall Func_006eccdc(int, int, int, int, int, int, int);
int __stdcall Func_006ecce2(int, int);
int __stdcall Func_006ecce8(int, int, int, int, const char *, int, int, int, int, int);
int __stdcall Func_006eccee(int, int);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);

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
    void Func_0067b8d0(int a0);
    bool Func_0067bc80();
    void Func_0067c1f0(int a0);
    int Func_0067c720();
    int Func_0067c830();
    int Func_0067c880();
    int Func_0067c890();
    bool Func_0067c8d0();
    void Func_0067cbc0();
    void Func_0067cc00(unsigned char a0);
    void Func_0067cd70(float a0, float a1, float a2, unsigned char a3);
    int Func_0067d110();

    char pad0[0x14];
    int m_14;
    char pad18[0x4];
    int m_1c;
    char pad20[0x4];
    int m_24;
    char pad28[0x290];
    int m_2b8;
    int m_2bc;
    int m_2c0;
    int m_2c4;
    int m_2c8;
    int m_2cc;
    unsigned char m_2d0;
    char pad2d1[0x13];
    int m_2e4;
    char pad2e8[0x3d];
    unsigned char m_325;
    char pad326[0x2];
    int m_328;
    int m_32c;
    char pad330[0x26c];
    int m_59c;
    char pad5a0[0x10a4];
    int m_1644;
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

class Class_0067b6b0 : public Unk {
public:
    int Func_0067b6b0(int a0, int a1, int a2, int a3, int a4);
    int Func_0067c570(int a0, int a1);

    char pad0[0x18];
    int m_18;
    char pad1c[0x8];
    int m_24;
    char pad28[0x6c];
    int m_94;
};

class Class_0067b860 : public Unk {
public:
    int Func_0067b860(int a0, int a1);

    char pad0[0x2b8];
    int m_2b8;
    int m_2bc;
    int m_2c0;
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

class Class_0067c370 : public Unk {
public:
    int Func_0067c370(int a0, int a1);

    char pad0[0x14];
    int m_14;
    char pad18[0xc];
    int m_24;
    char pad28[0x6c];
    int m_94;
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

class Class_0067d370 : public Unk {
public:
    void Func_0067d370(int a0, int a1, int a2);

    char pad0[0xc];
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    unsigned char m_2c;
    char pad2d[0x3];
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    unsigned char m_44;
    char pad45[0x1];
    unsigned char m_46;
    unsigned char m_47;
    unsigned char m_48;
    unsigned char m_49;
    unsigned char m_4a;
    unsigned char m_4b;
    unsigned char m_4c;
    unsigned char m_4d;
    char pad4e[0x2];
    int m_50;
    int m_54;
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

class Class_0067d760 : public Unk {
public:
    int Func_0067d760();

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

class Class_0067d930 : public Unk {
public:
    int Func_0067d930(int a0);
    int Func_0067dba0(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_0067d960 : public Unk {
public:
    int Func_0067d960();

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

class Class_0067db30 : public Unk {
public:
    int Func_0067db30(int a0);
    int Func_0067dbe0(int a0);

    char pad0[0x18];
    int m_18;
};

class EHistoryManager : public Unk {
public:
    int Construct();
    int GetDecayConstants(double a0);

    double m_0;
    double m_8;
    double m_10;
    double m_18;
};

class EHistoryVec1 : public Unk {
public:
    int Construct();
    void Set(float a0, float a1);

    S24 m_0;
};

class EHistoryVec2 : public Unk {
public:
    int Construct();
    void Set(const EVec2 &vec2, float a1);
    int Set(int, float);

    S8 m_0;
};

class EHistoryVec3 : public Unk {
public:
    int Construct();
    void Set(const EVec3 &vec3, float a1);
    int Set(int, float);

    S12 m_0;
};

class EMat2 : public Unk {
public:
    int CovarianceTranslateToLocal(const EVec2 &);
};

class EMat3 : public Unk {
public:
    int CovarianceTranslateToLocal(const EVec3 &);
};

class ERenderer : public Unk {
public:
    void EndPush(unsigned int *a0);
    int GetPrimitiveCount(VBDRAWMODE, unsigned int);
    int Reset(unsigned int);
    int setDefaultShaderConstants();

    int m_0;
    char pad4[0xc];
    int m_10;
    char pad14[0x10];
    int m_24;
    char pad28[0x1614];
    int m_163c;
    int m_1640;
    char pad1644[0x4];
    unsigned char m_1648;
};

class ETexture : public Unk {
public:
    int GetDepthBufferAlias();
    int PreReset();
};

// EHistoryVec1::EHistoryVec1()
int EHistoryVec1::Construct()
{
    memset(&m_0, 0, 24);
    Func_0067a0a0(0.0f, 0.0f);  // EHistoryVec1::Set(float, float)
    return (int)this;
}

// EHistoryVec2::EHistoryVec2()
int EHistoryVec2::Construct()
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
    Set((int)&v11, 0.0f);
    return (int)this;
}

// EHistoryVec3::EHistoryVec3()
int EHistoryVec3::Construct()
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
    Set((int)&v21, 0.0f);
    return (int)this;
}

// EHistoryVec1::Set(float, float)
void EHistoryVec1::Set(float a0, float a1)
{
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = ((EHistoryManager *)&g_78d350_c)->GetDecayConstants(a1);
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

// EHistoryVec2::Set(EVec2 const&, float)
void EHistoryVec2::Set(const EVec2 &vec2, float a1)
{
    S48 v34;
    float v24;
    float v19;
    int v8;
    float v157;
    float v153;
    float v117;
    float v113;
    S16 v94;
    S16 v93;
    S16 v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    S16 v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = ((EHistoryManager *)&g_78d350_c)->GetDecayConstants(a1);
    m_0 = *(S8 *)&vec2;
    *(S16 *)((int)this + 24) = *(S16 *)Func_0069c6e0((int)&v28, (int)&vec2, (int)&vec2);
    v11 = 1;
    for (; (unsigned int)v11 < 3; v11 = v11 + 1) {
        v26 = ((double *)v5)[v11];
        v21 = 1.0f - v26;
        v117 = v21 * (*(float *)&m_0);
        v113 = v21 * KD(F(float, 0x4));
        v70 = v117;
        v59 = v113;
        v8 = (int)this + v11 * 8;
        v157 = v26 * *(float *)v8;
        v153 = v26 * *(float *)(v8 + 4);
        v45 = v157;
        v39 = v153;
        v24 = v70 + v45;
        v19 = v59 + v39;
        v91 = v24;
        v83 = v19;
        ((Memb<0, S8> *)&((S8 *)this)[v11])->Set(*(S8 *)&v91);
        *(S16 *)((int)this + (v11 << 4) + 24) = *(S16 *)((Unk *)((Unk *)((int)this + (v11 << 4) + 24))->Func_0067a670((int)&v92, v26))->Func_0067a6e0((int)&v94, ((Unk *)((int)this + 24))->Func_0067a670((int)&v93, v21));
    }
}

// EHistoryVec3::Set(EVec3 const&, float)
void EHistoryVec3::Set(const EVec3 &vec3, float a1)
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

    v5 = ((EHistoryManager *)&g_78d350_c)->GetDecayConstants(a1);
    m_0 = *(S12 *)&vec3;
    memcpy((void *)((int)this + 36), (void *)Func_0069c750((int)&v28, (int)&vec3, (int)&vec3), 36);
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
    ((EMat2 *)&v5)->CovarianceTranslateToLocal(*(const EVec2 *)((int)this + a1 * 8));
    *(S16 *)a0 = *(S16 *)&v5;
    return a0;
}

int Class_0067a530::Func_0067a530(int a0, int a1)
{
    S36 v5;

    *(S36 *)&v5 = *(S36 *)(int)&((S36 *)((int)this + 36))[a1];
    ((EMat3 *)&v5)->CovarianceTranslateToLocal(*(const EVec3 *)(a1 * 12 + (int)this));
    memcpy((void *)a0, (void *)&v5, 36);
    return a0;
}

// EHistoryManager::EHistoryManager()
int EHistoryManager::Construct()
{
    m_0 = -1.0f;
    m_8 = 0.0f;
    m_10 = 1.0f;
    m_18 = 2.5f;
    return (int)this;
}

// EHistoryManager::GetDecayConstants(double)
int EHistoryManager::GetDecayConstants(double a0)
{
    int v11;
    double v5;

    if (K(0.0f) == a0) {
        return (int)&g_78d338_c;
    } else {
        if (a0 != m_0) {
            m_0 = a0;
            v5 = -2.3025850929940455 * a0;
            v11 = 0;
            for (; (unsigned int)v11 < 3; v11 = v11 + 1) {
                if (((double *)((int)this + 8))[v11] == 0.0f) {
                    ((double *)((int)this + 32))[v11] = 0.0f;
                } else {
                    ((double *)((int)this + 32))[v11] = exp(v5 / ((double *)((int)this + 8))[v11]);
                }
            }
        }
    }
    return (int)this + 32;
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

int Class_0067b6b0::Func_0067b6b0(int a0, int a1, int a2, int a3, int a4)
{
    int v91;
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
    v5 = 0;
    v28 = 0;
    if ((int)strstr((const char *)a2, "fpo")) {
        v26 = Func_006ecce2(a1, (int)&v21);  // d3dx9_40.dll!D3DXCreateBuffer
        if (v26 >= 0) {
            Func_006ed156(((W3_i *)v21)->Call(), a0, a1);  // msvcr90.dll!memcpy
        }
    } else {
        if ((int)strstr((const char *)a2, "hlps")) {
            v39 = (int)&g_71c788_c;
            memset(&*(S16 *)&v70, 0, 16);
            v59 = (int)"1";
            if (K(1)) {
                v70 = (int)"DF_PS_20";
                v83 = (int)"ps_2_0";
            } else {
                v70 = (int)"DF_PS_11";
                v83 = (int)"ps_1_1";
            }
            v26 = Func_006ecce8(a0, a1, (int)&v70, (int)&v39, "main", v83, 32, (int)&v21, (int)&v5, (int)&v28);  // d3dx9_40.dll!D3DXCompileShader
        } else {
            v26 = Func_006eccdc(a0, a1, 0, 0, 0, (int)&v21, (int)&v5);  // d3dx9_40.dll!D3DXAssembleShader
        }
    }
    if (v26 < 0) {
        if (v5 != 0) {
            v91 = ((W3_i *)v5)->Call();
            if (v5 != 0) {
                ((W2_i *)v5)->Call();
                v5 = 0;
            }
        }
        return 0;
    }
    v11 = Func_0067c570(v21, v28);
    if (v21 != 0) {
        ((W2_i *)v21)->Call();
        v21 = 0;
    }
    if (v5 != 0) {
        ((W2_i *)v5)->Call();
        v5 = 0;
    }
    return v11;
}

int Class_0067b860::Func_0067b860(int a0, int a1)
{
    m_2b8 = ((int)new N4[a1]);
    m_2bc = 0;
    m_2c0 = a0;
    return m_2b8;
}

void Class_0067a9e0::Func_0067b8d0(int a0)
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

    if (m_1c == 0) {
        v92 = m_2b8;
        _aligned_free((void *)v92);
        m_2b8 = 0;
        m_2c0 = -1;
        return;
    }
    if (m_2bc == 0) {
        v93 = m_2b8;
        _aligned_free((void *)v93);
        m_2b8 = 0;
        m_2c0 = -1;
        return;
    }
    v11 = ((Unk *)m_14)->Func_0067d930(m_1c);
    v5 = *(int *)*(int *)(v11 + 12);
    v21 = Slot(g_71c970_a[v5]);
    ((ERenderer *)this)->setDefaultShaderConstants();
    if (m_2c0 == 6) {
        v83 = (unsigned int)m_2bc / (unsigned int)(v21 << 2);
        v70 = (unsigned int)v21 >> 2;
        v39 = v70 * 6 * v83;
        v28 = ((int)new N4[v39]);
        v45 = m_2b8;
        v59 = v28;
        v91 = 0;
        for (; (unsigned int)v91 < v83; v91 = v91 + 1) {
            Func_006ed156(v59 + v70 * 0 * 4, v45 + v70 * 0 * 4, v21);  // msvcr90.dll!memcpy
            Func_006ed156(v59 + v70 * 4, v45 + v70 * 4, v21);  // msvcr90.dll!memcpy
            Func_006ed156(v59 + (v70 << 1) * 4, v45 + (v70 << 1) * 4, v21);  // msvcr90.dll!memcpy
            Func_006ed156(v59 + v70 * 3 * 4, v45 + v70 * 0 * 4, v21);  // msvcr90.dll!memcpy
            Func_006ed156(v59 + (v70 << 2) * 4, v45 + (v70 << 1) * 4, v21);  // msvcr90.dll!memcpy
            Func_006ed156(v59 + v70 * 5 * 4, v45 + v70 * 3 * 4, v21);  // msvcr90.dll!memcpy
            v45 = v45 + (v70 << 2) * 4;
            v59 = v59 + v70 * 6 * 4;
        }
        delete (FR *)(m_2b8);
        m_2b8 = 0;
        m_2b8 = v28;
        m_2bc = v39 << 2;
        m_2c0 = 3;
    }
    v26 = ((W87_ii *)*(int *)(m_24 + 4))->Call(*(int *)(v11 + 16));
    if (v26 < 0) {
        Func_00688e70(v26);
    }
    v26 = ((W83_iiiii *)*(int *)(m_24 + 4))->Call(Func_00689420(m_2c0), ((ERenderer *)this)->GetPrimitiveCount((VBDRAWMODE)(m_2c0), (unsigned int)m_2bc / (unsigned int)v21), m_2b8, v21);
    if (v26 < 0) {
        Func_00688e70(v26);
    }
    delete (FR *)(m_2b8);
    m_2b8 = 0;
    m_2c0 = -1;
}

void Class_0067bc70::Func_0067bc70(int a0)
{
}

bool Class_0067a9e0::Func_0067bc80()
{
    return false;
}

// ERenderer::EndPush(unsigned int*)
void ERenderer::EndPush(unsigned int *a0)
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
    Func_0067c1f0((int)a0);
    v5 = 0;
    for (; v5 <= *(int *)(m_0 + 20); v5 = v5 + 1) {
        v11 = Elem<24, 44>(m_0, v5);
        if (Bool((int)(*(int *)v11 != 0))) {
            ((ETexture *)v11)->GetDepthBufferAlias();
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
            ((ETexture *)v11)->PreReset();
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

int Class_0067c370::Func_0067c370(int a0, int a1)
{
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    S8 v39;

    *(unsigned short *)&v39 = 255;
    *(unsigned short *)((int)&v39 + 2) = 0;
    *(unsigned char *)((int)&v39 + 4) = 17;
    *(unsigned char *)((int)&v39 + 5) = 0;
    *(unsigned char *)((int)&v39 + 6) = 0;
    *(unsigned char *)((int)&v39 + 7) = 0;
    v83 = 0;
    v92 = 0;
    while (((int *)a1)[v83] != -1) {
        v94 = g_7815d0_a[((int *)a1)[v83]];
        while (*(unsigned char *)(v94 + 4) != 17) {
            ((S8 *)&g_791390_v2)[v92] = *(S8 *)v94;
            *(unsigned short *)&((S8 *)&g_791390_v2)[v92] = (unsigned short)v83;
            v92 = v92 + 1;
            v94 = v94 + 8;
        }
        v83 = v83 + 1;
    }
    ((S8 *)&g_791390_v2)[v92] = *(S8 *)&v39;
    v92 = v92 + 1;
    v91 = ((W86_iii *)*(int *)(m_24 + 4))->Call((int)&g_791390_v2, (int)&v59);
    if (v91 < 0) {
        Func_00688e70(v91);
        return 0;
    }
    v91 = ((W91_ii *)*(int *)(m_24 + 4))->Call(((W3_ii *)a0)->Call((int)&v70));
    if (v91 < 0) {
        return 0;
    }
    v93 = ((Unk *)m_14)->Func_0067d760();
    v45 = ((Unk *)m_14)->Func_0067d930(v93);
    *(int *)(v45 + 4) = v70;
    *(int *)(v45 + 12) = ((int)new N4[v83]);
    Func_006ed156(*(int *)(v45 + 12), a1, v83 << 2);  // msvcr90.dll!memcpy
    *(int *)(v45 + 16) = v59;
    *(int *)(v45 + 20) = v83;
    m_94 = ((W4_i *)a0)->Call() + m_94;
    return v93;
}

int Class_0067b6b0::Func_0067c570(int a0, int a1)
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

int Class_0067a9e0::Func_0067c830()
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

int Class_0067a9e0::Func_0067c880()
{
    return 0;
}

int Class_0067a9e0::Func_0067c890()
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
        ((ERenderer *)this)->Reset(m_59c);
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

void Class_0067a9e0::Func_0067cd70(float a0, float a1, float a2, unsigned char a3)
{
    float v92;
    float v91;
    float v83;
    int v70;
    float v59;
    float v45;
    float v39;
    float v28;
    int v26;
    S512 v21;
    S512 v11;
    S512 v5;

    if (a0 > g_71c674_f) {
        v39 = 2.5f;
        goto L_67cdcc;
    }
    if (a0 < g_71c670_f) {
        v39 = 0.25f;
        goto L_67cdcc;
    }
    v39 = a0;
    L_67cdcc:;
    a0 = v39;
    if (a1 > g_71c674_f) {
        v45 = 2.5f;
        goto L_67ce22;
    }
    if (a1 < g_71c670_f) {
        v45 = 0.25f;
        goto L_67ce22;
    }
    v45 = a1;
    L_67ce22:;
    a1 = v45;
    if (a2 > g_71c674_f) {
        v59 = 2.5f;
        goto L_67ce78;
    }
    if (a2 < g_71c670_f) {
        v59 = 0.25f;
        goto L_67ce78;
    }
    v59 = a2;
    L_67ce78:;
    a2 = v59;
    if (!a3) {
        v70 = (int)this + 0x164c;
        if ((bool)(a0 == *(float *)v70 && a1 == *(float *)(v70 + 4) && a2 == *(float *)(v70 + 8) ? 1 : 0)) {
            return;
        }
    }
    *(S12 *)((int)this + 0x164c) = *(S12 *)&*(int *)&a0;
    v26 = 0;
    for (; v26 < 0x100; v26 = v26 + 1) {
        v28 = (float)v26 / 256.0f;
        v83 = 1.0f / a0;
        ((unsigned short *)&v21)[v26] = (unsigned short)((float)pow(v28, v83) * 65535.0f);
        v91 = 1.0f / a1;
        ((unsigned short *)&v11)[v26] = (unsigned short)((float)pow(v28, v91) * 65535.0f);
        v92 = 1.0f / a2;
        ((unsigned short *)&v5)[v26] = (unsigned short)((float)pow(v28, v92) * 65535.0f);
    }
    ((W21_iiii *)*(int *)(m_24 + 4))->Call(0, 1, (int)&v21);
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

void Class_0067d370::Func_0067d370(int a0, int a1, int a2)
{
    int v144;
    int v140;
    S32 v106;
    int v102;
    int v96;
    S20 v85;
    int v80;
    int v43;
    S8 v38;
    int v34;
    S8 v24;
    S60 v19;
    int v8;
    int v157;
    S40 v153;
    int v117;
    int v113;
    int v94;
    S32 v93;
    int v92;
    int v91;
    S56 v83;
    S512 v70;
    S552 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S24 v21;
    int v11;
    int v5;

    v11 = a0;
    v5 = a2;
    m_c = a1;
    if (((W5_iiii *)v11)->Call(a1, 0, (int)&v70) >= 0) {
        m_10 = Func_006a6e50((int)&v59, 26);  // StrDup
        m_14 = Func_006a6e50((int)&v70, 26);  // StrDup
        m_18 = v45;
        m_1c = v39;
        m_20 = v28;
        m_24 = v26;
    }
    if (((W14_iiii *)v11)->Call(a1, v5, (int)&v106) >= 0) {
        m_30 = v94;
        m_34 = v117;
        m_38 = v92;
        m_3c = v8;
        m_40 = v157;
        m_44 = (int)((v80 & 0x400) != 0);
        m_28 = v113;
        m_2c = (unsigned int)v113 >= 196 && (unsigned int)v117 >= -0x1fe00 ? 0 : 1;
        m_46 = (int)((v34 & 8) != 0);
        m_47 = (int)((v96 & 0x1000000) != 0);
        m_48 = (int)((unsigned int)v94 >= -0xfe00);
        m_49 = (int)((v80 & 0x10000) != 0);
        m_4a = (int)((v43 & 0x400) != 0);
        m_4b = (int)((v43 & 0x4000000) != 0);
        m_4c = (int)((v102 & 0x10000) != 0);
        m_4d = (int)((v91 & 0x2000200) == 0x2000200);
        m_50 = 0;
        m_54 = 0;
        v140 = 2;
        for (; (unsigned int)v140 <= 4; v140 = v140 + 1) {
            v144 = v140;
            if (((W11_iiiiiii *)v11)->Call(a1, v5, 21, 0, v144, 0) >= 0 && ((W11_iiiiiii *)v11)->Call(a1, v5, 75, 0, v144, 0) >= 0) {
                m_50 = v144;
            }
            if (((W11_iiiiiii *)v11)->Call(a1, v5, 21, 1, v144, 0) >= 0 && ((W11_iiiiiii *)v11)->Call(a1, v5, 75, 1, v144, 0) >= 0) {
                m_54 = v144;
            }
        }
    }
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

int Class_0067d760::Func_0067d760()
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
        v39 = (int)_aligned_malloc(v26 * 24, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 24);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 24 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 24 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 24) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? ((Unk *)v59)->Func_0067d140() : 0;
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

int Class_0067d930::Func_0067d930(int a0)
{
    int v5;

    v5 = Func_0067dba0(a0);
    return v5;
}

int Class_0067d960::Func_0067d960()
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
        v39 = (int)_aligned_malloc(v26 * 76, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 76);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 76 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 76 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 76) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? ((Unk *)v59)->Func_0067d1e0() : 0;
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
