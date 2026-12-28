// First pass, Renderer.cpp.

#include "firstpass.h"

struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S60 { int m[15]; };
struct S100 { int m[25]; };
struct S128 { int m[32]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern S16 g_7952c4_v4;
extern char g_705540_c;
extern char g_791490_c;
extern float g_71c828_f;
extern float g_7914ac_f;
extern float g_7914b0_f;
extern float g_7914b4_f;
extern float g_7914b8_f;
extern float g_7914bc_f;
extern float g_7914c0_f;
extern float g_7914c4_f;
extern float g_7914c8_f;
extern int g_7914a8;
extern int g_7914cc;

struct D_0067d170 {
    ~D_0067d170();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0067d210 {
    ~D_0067d210();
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
struct V0_ii {
    virtual int Call(int);
};
struct W2_i {
    virtual void v0();
    virtual void v1();
    virtual int __stdcall Call();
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
struct W37_iii {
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
    virtual int __stdcall Call(int, int);
};
struct W39_ii {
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
struct W94_iiii {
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
    virtual int __stdcall Call(int, int, int);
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

extern "C" __declspec(dllimport) int __stdcall DeleteCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall InitializeCriticalSection(int);

// member functions of any class
struct Unk {
    int Func_004021c0();
    int Func_00433e50(int, int);
    int Func_00489e20(int, int);
    int Func_00489eb0();
    int Func_0067adb0(int, int, int);
    bool Func_0067bc80();
    bool Func_0067bc90(int, int);
    int Func_0067c1a0(int);
    int Func_0067c830();
    int Func_0067c880();
    int Func_0067c890();
    int Func_0067cbc0();
    int Func_0067d170();
    int Func_0067d210();
    int Func_0067d730(int);
    int Func_0067db30(int);
    int Func_0067dba0(int);
    int Func_0067dbe0(int);
    bool Func_0067e5e0();
    void Func_0067e630();
    int Func_0067e6b0();
    void Func_0067ec20(int);
    void Func_0067ecb0();
    void Func_0067edb0(int);
    void Func_0067edf0(int);
    int Func_0067f770();
    void Func_0067fa20(int, int, int, int, int);
    void Func_0067fa50(int, int);
    void Func_0067fb40();
    int Func_0067fb50();
    int Func_0067fb60();
    int Func_0067fb70();
    int Func_0067fb80();
    int Func_0067fe10();
    void Func_00680930(float, float, float, float, float);
    int Func_00680a80(int);
    void Func_00680a80(unsigned char);
    void Func_00680ad0(int);
    int Func_00680b20(float);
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
    int Func_00681060(const char *, int, int, int);
    int Func_00681060(int, int, int, int);
    void Func_00681130();
    bool Func_006811d0(int);
    bool Func_006811d0(unsigned char);
    int Func_00681200(const char *, int, int, int);
    int Func_00681200(int, int, int, int);
    void Func_006812d0();
    bool Func_00681370(int);
    bool Func_00681370(unsigned char);
    unsigned char Func_006813a0(int);
    int Func_00681420(const char *, int, int, int);
    int Func_00681420(int, int, int, int);
    void Func_006814f0();
    bool Func_00681590(int);
    bool Func_00681590(unsigned char);
    int Func_006815c0(const char *, int, int, int);
    int Func_006815c0(int, int, int, int);
    void Func_00681690();
    bool Func_00681730(int);
    bool Func_00681730(unsigned char);
    int Func_00681760(const char *, int, int, int);
    int Func_00681760(int, int, int, int);
    void Func_00681830();
    int Func_006818d0(int);
    bool Func_00681900(int);
    bool Func_00681900(unsigned char);
    int Func_00681930(const char *, int, int, int);
    int Func_00681930(int, int, int, int);
    void Func_00681a00();
    void Func_00681aa0(int);
    int Func_00681ad0(const char *, int, int, int);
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
    void Func_006823e0(int);
    void Func_00682490(int);
    int Func_00686c80();
};

int Func_0041c510(int);
int Func_00465660(int);
int Func_004657e0(int);
int Func_00682540(int, int, int);
int Func_00682790(int, int);
int Func_00682970(int, float, float, float);
bool Func_00686ec0(int);
int Func_00688e70(int);
int Func_00688e80(int);
int Func_00688eb0(int);
int Func_00688f40(int);
int Func_00688fd0(int);
int Func_00689580(int);
int Func_00689590(int);
int Func_00691d70(int, float, float, float);
int Func_00691eb0(int, float, float, float);
int Func_00692480(int, int, int, int);
int Func_006924d0(int, float, float, float, float);
int Func_00692660(int, float, float, float, float);
int __stdcall Func_006eccd0(int);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);

class Class_0067a9e0 : public Unk {
public:
    void Func_0067ec20(int a0);
    void Func_0067ecb0();
    int Func_0067fb50();
    int Func_0067fb60();
    void Func_00680930(float a0, float a1, float a2, float a3, float a4);
    void Func_00680a80(unsigned char a0);
    void Func_00680ad0(int a0);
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

    char pad0[0x14];
    int m_14;
    char pad18[0x4];
    int m_1c;
    char pad20[0x4];
    int m_24;
    char pad28[0x2fc];
    unsigned char m_324;
    char pad325[0x3b];
    float m_360;
    float m_364;
    float m_368;
    float m_36c;
    float m_370;
    char pad374[0x1];
    unsigned char m_375;
    char pad376[0x2];
    int m_378;
    char pad37c[0xc];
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
};

class Class_0067d930 : public Unk {
public:
    void Func_00681aa0(int a0);
    void Func_006823e0(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    char pad18[0x8];
    int m_20;
};

class Class_0067db30 : public Unk {
public:
    void Func_00681c40(int a0);
    void Func_00682490(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    char pad18[0x8];
    int m_20;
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

class Class_0067fa20 : public Unk {
public:
    void Func_0067fa20(int a0, int a1, int a2, int a3, int a4);
};

class Class_0067fa50 : public Unk {
public:
    void Func_0067fa50(int a0, int a1);

    char pad0[0x10];
    int m_10;
};

class Class_0067fb40 : public Unk {
public:
    void Func_0067fb40();
};

class Class_0067fb70 : public Unk {
public:
    int Func_0067fb70();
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

class EDisplayOptions : public Unk {
public:
    int Construct();
    void LoadPreset(DISPLAYPRESET a0);
    int LoadPreset(int);

    S20 m_0;
};

class EIndexBuffer : public Unk {
public:
    int Unlock();
};

class ERenderProfileZone : public Unk {
public:
    int Construct(const char *str, const EVec4 &vec4);
    void Destruct();
};

class ERenderState : public Unk {
public:
    void convertBlendModeToSubStates();
    void convertStencilModeToSubStates();

    char pad0[0x4];
    int m_4;
    int m_8;
    unsigned char m_c;
    char padd[0x47];
    int m_54;
    unsigned char m_58;
    char pad59[0x3];
    int m_5c;
    int m_60;
    int m_64;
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

class ERenderer : public Unk {
public:
    bool Init(void *a0, unsigned int a1);
    void Reset(unsigned int a0);
    bool RestoreSize();
    void Shutdown();
    void Present(bool a0);
    void BeginSwap();
    void EndSwap(bool a0);
    void SetRenderState(ERenderState *renderState);
    void GetViewportDimensions(int a0, int a1);
    void GetRenderTargetDimensions(int a0, int a1);
    void SetVertexShader(unsigned int a0);
    void SetVertexShaderConstant(int a0, const EVec4 *vec4, int a2);
    void SetPixelShaderConstant(int a0, const EVec4 *vec4, int a2);
    static int CreatePerspectiveTexGenMatrix(int a0, int a1, int a2, int a3, float a4, float a5, float a6, float a7);
    static int CreateOrthoTexGenMatrix(int a0, int a1, int a2, int a3, float a4, float a5, float a6, float a7);
    static int CreateCubemapViewMatrix(int a0, int a1);
    int SetRenderTarget(unsigned int a0, unsigned int a1, CUBEMAPFACE a2);
    void RestoreRenderTarget();
    void ClearRenderTarget(const EVec4 &vec4, bool a1, bool a2, bool a3, float a4);
    bool SetScissorsRegion();
    void PersistDisplay();
    int GetVBlankCount();
    int invalidateRenderStates();
    void setDefaultShaderConstants();
    void setBlendMode(ERenderState *renderState, bool a1);
    void setStencilMode(ERenderState *renderState, bool a1);
    void setShadeMode(SHADEMODE a0);
    void setFillMode(FILLMODE a0);
    void setCullMode(CULLMODE a0);
    void setZBufferEnable(bool a0);
    void setZBufferWriteEnable(bool a0);
    void setZBufferCompareFunc(COMPAREFUNC a0);
    void setZBias(unsigned char a0);
    void setAlphaTestEnable(bool a0);
    void setAlphaTestCompareFunc(COMPAREFUNC a0);
    void setAlphaTestRefValue(unsigned char a0);
    void setSpecularEnable(bool a0);
    void setFogEnable(bool a0);
    void setWireframeOffset(float a0);
    void setFastColorFillEnable(bool a0);
    void setColorWriteMode(COLORWRITEMODE a0);
    int CreateVertexPool(int, int, int);
    int EndPush(unsigned int *);
    int EndSwap(int);
    int GetTextureDimensions(unsigned int, unsigned int &, unsigned int &);
    int SetRenderState(int);
    int SetTextureStages(ETextureStageState *, unsigned int);
    int SetVertexShader(int);
    int SetVertexShaderConstant(int, int, int);
    int setAlphaTestCompareFunc(int);
    int setAlphaTestEnable(int);
    int setAlphaTestRefValue(int);
    int setBlendMode(int, int);
    int setColorWriteMode(int);
    int setCullMode(int);
    int setFastColorFillEnable(int);
    int setFillMode(int);
    int setFogEnable(int);
    int setShadeMode(int);
    int setSpecularEnable(int);
    int setStencilMode(int, int);
    int setZBias(int);
    int setZBufferCompareFunc(int);
    int setZBufferEnable(int);
    int setZBufferWriteEnable(int);
    int & Part_0067ee30_91(int p, unsigned int n);
    double Part_00680190_1(float a100);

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
    char pad2cc[0xc];
    unsigned char m_2d8;
    unsigned char m_2d9;
    char pad2da[0x2];
    int m_2dc;
    int m_2e0;
    char pad2e4[0x4c];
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
    char pad3af[0x111];
    int m_4c0;
    int m_4c4;
    char pad4c8[0xc8];
    int m_590;
    int m_594;
    unsigned char m_598;
    char pad599[0x3];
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
    char pad1640[0x8];
    unsigned char m_1648;
};

// ERenderer::Init(void*, unsigned int)
bool ERenderer::Init(void *a0, unsigned int a1)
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
    if (!Func_0067bc90((int)a0, a1)) {
        return false;
    }
    v21 = (int)_aligned_malloc(20, 16);
    m_5a4 = v21 != 0 ? (*(int *)v21 = (int)&g_705540_c, ((Unk *)v21)->Func_00489e20(0x101, 5), ((Unk *)v21)->Func_00489eb0(), v21) : 0;
    v26 = (int)_aligned_malloc(20, 16);
    m_15b8 = v26 != 0 ? (*(int *)v26 = (int)&g_705540_c, ((Unk *)v26)->Func_00489e20(8, 5), ((Unk *)v26)->Func_00489eb0(), v26) : 0;
    invalidateRenderStates();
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

// ERenderer::Reset(unsigned int)
void ERenderer::Reset(unsigned int a0)
{
    EndPush((unsigned int *)a0);
    m_59c = a0;
}

// ERenderer::RestoreSize()
bool ERenderer::RestoreSize()
{
    ((Unk *)m_0)->Func_006811d0(0);
    ((Unk *)m_4)->Func_00681370(0);
    ((Unk *)m_8)->Func_00681590(0);
    ((Unk *)m_c)->Func_00681730(0);
    return ((Unk *)m_10)->Func_00681900(0);
}

// ERenderer::Shutdown()
void ERenderer::Shutdown()
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    SetTextureStages(0, 0);
    v5 = 0;
    v11 = Elem<24, 36>(m_10, v5);
    for (; v5 <= *(int *)(m_10 + 20); v5 = v5 + 1, v11 = v11 + 36) {
        if (Bool((int)(*(int *)v11 != 0))) {
            ((EIndexBuffer *)v11)->Unlock();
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
    SetVertexShader(0);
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

// ERenderer::Present(bool)
void ERenderer::Present(bool a0)
{
    Func_0067e6b0();  // ERenderer::BeginSwap()
    EndSwap(a0);
}

// ERenderer::BeginSwap()
void ERenderer::BeginSwap()
{
}

// ERenderer::EndSwap(bool)
void ERenderer::EndSwap(bool a0)
{
    int v11;
    S128 v5;

    ((Unk *)&v5)->Func_004021c0();
    SetRenderState((int)&v5);
    SetTextureStages(0, 0);
    Func_0067ecb0();
    SetVertexShader(0);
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
    invalidateRenderStates();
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

// ERenderer::SetRenderState(ERenderState*)
void ERenderer::SetRenderState(ERenderState *renderState)
{
    unsigned char v5;

    v5 = m_330;
    if (!v5 || *(int *)((int)renderState + 4) != m_334) {
        setBlendMode((int)renderState, v5);
    }
    if (!v5 || *(int *)((int)renderState + 8) != m_338 || *(unsigned char *)((int)renderState + 12) != m_33c) {
        setStencilMode((int)renderState, v5);
    }
    if (!v5 || *(int *)((int)renderState + 16) != m_340) {
        setShadeMode(*(int *)((int)renderState + 16));
    }
    if (!v5 || *(int *)((int)renderState + 20) != m_344) {
        setFillMode(*(int *)((int)renderState + 20));
    }
    if (!v5 || *(int *)((int)renderState + 24) != m_348) {
        setCullMode(*(int *)((int)renderState + 24));
    }
    if (!v5 || *(unsigned char *)((int)renderState + 28) != m_34c) {
        setZBufferEnable(*(unsigned char *)((int)renderState + 28));
    }
    if (!v5 || *(unsigned char *)((int)renderState + 29) != m_34d) {
        setZBufferWriteEnable(*(unsigned char *)((int)renderState + 29));
    }
    if (!v5 || *(int *)((int)renderState + 32) != m_350) {
        setZBufferCompareFunc(*(int *)((int)renderState + 32));
    }
    if (!v5 || *(unsigned char *)((int)renderState + 36) != m_354) {
        setZBias(*(unsigned char *)((int)renderState + 36));
    }
    if (!v5 || *(unsigned char *)((int)renderState + 37) != m_355) {
        setAlphaTestEnable(*(unsigned char *)((int)renderState + 37));
    }
    if (!v5 || *(int *)((int)renderState + 40) != m_358) {
        setAlphaTestCompareFunc(*(int *)((int)renderState + 40));
    }
    if (!v5 || *(unsigned char *)((int)renderState + 44) != m_35c) {
        setAlphaTestRefValue(*(unsigned char *)((int)renderState + 44));
    }
    if (!v5 || *(unsigned char *)((int)renderState + 45) != m_35d) {
        setSpecularEnable(*(unsigned char *)((int)renderState + 45));
        Func_00680930(*(float *)((int)renderState + 48), *(float *)((int)renderState + 52), *(float *)((int)renderState + 56), *(float *)((int)renderState + 60), *(float *)((int)renderState + 64));
    }
    if (!v5 || *(unsigned char *)((int)renderState + 68) != m_374) {
        setFogEnable(*(unsigned char *)((int)renderState + 68));
    }
    if (!v5 || *(unsigned char *)((int)renderState + 69) != m_375) {
        Func_00680a80(*(unsigned char *)((int)renderState + 69));
    }
    if (!v5 || *(int *)((int)renderState + 72) != m_378) {
        Func_00680ad0(*(int *)((int)renderState + 72));
    }
    if (!v5 || *(float *)((int)renderState + 76) != m_37c) {
        Func_00680b20(*(float *)((int)renderState + 76));  // ERenderer::setWireframeOffset(float)
    }
    if (!v5 || *(unsigned char *)((int)renderState + 80) != m_380) {
        setFastColorFillEnable(*(unsigned char *)((int)renderState + 80));
    }
    m_330 = 1;
}

// ERenderer::GetViewportDimensions(unsigned int&, unsigned int&)
void ERenderer::GetViewportDimensions(int a0, int a1)
{
    *(int *)a0 = m_590;
    *(int *)a1 = m_594;
}

// ERenderer::GetRenderTargetDimensions(unsigned int&, unsigned int&)
void ERenderer::GetRenderTargetDimensions(int a0, int a1)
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

// ERenderer::SetVertexShader(unsigned int)
void ERenderer::SetVertexShader(unsigned int a0)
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

inline int & ERenderer::Part_0067ee30_91(int p, unsigned int n)
{
    return ((int *)*(int *)(p + 4))[n >> 5];
}

// ERenderer::SetVertexShaderConstant(int, EVec4 const*, int)
void ERenderer::SetVertexShaderConstant(int a0, const EVec4 *vec4, int a2)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    v5 = 0;
    v11 = 0;
    for (; v11 < a2; v11 = v11 + 1) {
        v26 = v11 + a0;
        if (!Bool((int)((1 << (unsigned int)v26 % 32 & ((int *)*(int *)(m_5a4 + 4))[(unsigned int)v26 >> 5]) != 0)) || ((Unk *)((int)this + (v11 + a0 << 4) + 0x5a8))->Func_006813a0((v11 << 4) + (int)vec4)) {
            v5 = 1;
            break;
        }
    }
    if (!v5) {
        return;
    }
    ((W94_iiii *)*(int *)(m_24 + 4))->Call(a0, (int)vec4, a2);
    v21 = 0;
    for (; v21 < a2; v21 = v21 + 1) {
        v39 = v21 + a0;
        v28 = m_5a4;
        Part_0067ee30_91(v28, v39) |= 1 << (unsigned int)v39 % 32;
    }
    Func_006ed156((int)this + (a0 << 4) + 0x5a8, (int)vec4, a2 << 4);  // msvcr90.dll!memcpy
}

// ERenderer::SetPixelShaderConstant(int, EVec4 const*, int)
void ERenderer::SetPixelShaderConstant(int a0, const EVec4 *vec4, int a2)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    v5 = 0;
    v11 = 0;
    for (; v11 < a2; v11 = v11 + 1) {
        v26 = v11 + a0;
        if (!Bool((int)((1 << (unsigned int)v26 % 32 & ((int *)*(int *)(m_15b8 + 4))[(unsigned int)v26 >> 5]) != 0)) || ((Unk *)((int)this + (v11 + a0 << 4) + 0x15bc))->Func_006813a0((v11 << 4) + (int)vec4)) {
            v5 = 1;
            break;
        }
    }
    if (!v5) {
        return;
    }
    ((W109_iiii *)*(int *)(m_24 + 4))->Call(a0, (int)vec4, a2);
    v21 = 0;
    for (; v21 < a2; v21 = v21 + 1) {
        v39 = v21 + a0;
        v28 = m_15b8;
        *(int *)(int)Enum(*(int *)(v28 + 4) + ((unsigned int)v39 >> 5) * 4) |= 1 << (unsigned int)v39 % 32;
    }
    Func_006ed156((int)this + (a0 << 4) + 0x15bc, (int)vec4, a2 << 4);  // msvcr90.dll!memcpy
}

// ERenderer::CreatePerspectiveTexGenMatrix(EVec3 const&, EVec3 const&, EVec3 const&, float, float, float, float)
int ERenderer::CreatePerspectiveTexGenMatrix(int a0, int a1, int a2, int a3, float a4, float a5, float a6, float a7)
{
    A64 v45;
    A64 v39;
    A64 v28;
    A64 v26;
    A64 v21;
    A64 v11;
    A64 v5;

    ((Unk *)Func_00691d70((int)&v21, 0.5f, 0.5f, 0.0f))->Func_00433e50((int)&v11, Func_00691eb0((int)&v5, 0.5f, 0.5f, 1.0f));
    Func_00692480((int)&v26, a1, a2, a3);
    Func_006924d0((int)&v28, a4, a5, a6, a7);
    ((Unk *)((Unk *)&v11)->Func_00433e50((int)&v45, (int)&v28))->Func_00433e50((int)&v39, (int)&v26);
    memcpy((void *)a0, (void *)&v39, 64);
    return a0;
}

// ERenderer::CreateOrthoTexGenMatrix(EVec3 const&, EVec3 const&, EVec3 const&, float, float, float, float)
int ERenderer::CreateOrthoTexGenMatrix(int a0, int a1, int a2, int a3, float a4, float a5, float a6, float a7)
{
    A64 v45;
    A64 v39;
    A64 v28;
    A64 v26;
    A64 v21;
    A64 v11;
    A64 v5;

    ((Unk *)Func_00691d70((int)&v21, 0.5f, 0.5f, 0.0f))->Func_00433e50((int)&v11, Func_00691eb0((int)&v5, 0.5f, 0.5f, 1.0f));
    Func_00692480((int)&v26, a1, a2, a3);
    Func_00692660((int)&v28, a4, a5, a6, a7);
    ((Unk *)((Unk *)&v11)->Func_00433e50((int)&v45, (int)&v28))->Func_00433e50((int)&v39, (int)&v26);
    (*(float *)((int)&v39 + 8)) = 0.0f;
    (*(float *)((int)&v39 + 24)) = 0.0f;
    (*(float *)((int)&v39 + 40)) = 0.0f;
    (*(float *)((int)&v39 + 56)) = 1.0f;
    memcpy((void *)a0, (void *)&v39, 64);
    return a0;
}

// ERenderer::CreateCubemapViewMatrix(CUBEMAPFACE)
int ERenderer::CreateCubemapViewMatrix(int a0, int a1)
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

// ERenderer::SetRenderTarget(unsigned int, unsigned int, CUBEMAPFACE)
int ERenderer::SetRenderTarget(unsigned int a0, unsigned int a1, CUBEMAPFACE a2)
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
    unsigned char v5;

    if (a0 == -1 && a1 == -3) {
        return Func_0067f770();  // ERenderer::RestoreRenderTarget()
    }
    if (m_4c0 == -1) {
        *(int *)(m_24 + 0x180) = Func_0067c830();
        *(int *)(m_24 + 0x184) = Func_0067c880();
        *(int *)(m_24 + 0x188) = Func_0067c890();
    }
    v21 = 0;
    if (a0 != 0) {
        v28 = ((Unk *)m_0)->Func_0067d730(a0);
        if (*(int *)(v28 + 8) == 0) {
            v39 = *(int *)(v28 + 28);
            v26 = ((W18_iii *)v39)->Call(0, (int)&v21);
            if (v26 < 0) {
                return Func_00688e70(v26);
            }
        } else {
            if (*(int *)(v28 + 8) == 1) {
                v45 = *(int *)(v28 + 28);
                v26 = ((W18_iiii *)v45)->Call((int)a2, 0, (int)&v21);
                if (v26 < 0) {
                    return Func_00688e70(v26);
                }
            } else {
                if (*(int *)(v28 + 8) == 3) {
                    v21 = ((Unk *)v28)->Func_00686c80();
                }
            }
        }
    }
    v11 = 0;
    if (a1 != 0) {
        v59 = ((Unk *)m_0)->Func_0067d730(a1);
        v11 = *(int *)(v59 + 28);
    }
    v5 = 0;
    if (!Func_00686ec0(a0) && !Func_00686ec0(m_4c0) && (int)(a1 != 0) == (int)(m_4c4 != 0)) {
        v70 = ((Unk *)m_0)->Func_0067d730(m_4c0);
        v83 = ((Unk *)m_0)->Func_0067d730(a0);
        if (*(int *)(v83 + 4) == *(int *)(v70 + 4) && *(int *)(v83 + 8) == *(int *)(v70 + 8) && *(int *)(v83 + 16) == *(int *)(v70 + 16) && *(int *)(v83 + 20) == *(int *)(v70 + 20) && *(int *)(v83 + 12) == *(int *)(v70 + 12)) {
            v5 = 1;
        }
    }
    v26 = ((W37_iii *)*(int *)(m_24 + 4))->Call(0, v21);
    if (!(v26 >= 0) || (v26 = ((W39_ii *)*(int *)(m_24 + 4))->Call(v11), v26 < 0)) {
        UNUSED(ParW(1));
        Func_00688e70(v26);
    }
    if (v21 != 0) {
        ((W2_i *)v21)->Call();
        v21 = 0;
    }
    m_4c0 = a0;
    m_4c4 = a1;
    GetTextureDimensions(m_4c0, *(unsigned int *)((int)this + 0x590), *(unsigned int *)((int)this + 0x594));
    m_598 = 0;
}

// ERenderer::RestoreRenderTarget()
void ERenderer::RestoreRenderTarget()
{
    int v5;

    if (m_4c0 != -1) {
        if (*(int *)(m_24 + 0x180) != 0) {
            Func_00689580(*(int *)(m_24 + 0x180));
        }
        if (*(int *)(m_24 + 0x184) != 0) {
            Func_00689580(*(int *)(m_24 + 0x184));
        }
        if (*(int *)(m_24 + 0x188) != 0) {
            Func_00689590(*(int *)(m_24 + 0x188));
        }
        v5 = ((W37_iii *)*(int *)(m_24 + 4))->Call(0, *(int *)(m_24 + 0x180));
        if (!(v5 >= 0) || (v5 = ((W39_ii *)*(int *)(m_24 + 4))->Call(*(int *)(m_24 + 0x188)), v5 < 0)) {
            Func_00688e70(v5);
        }
        if (*(int *)(m_24 + 0x180) != 0) {
            ((W2_i *)*(int *)(m_24 + 0x180))->Call();
            *(int *)(m_24 + 0x180) = 0;
        }
        if (*(int *)(m_24 + 0x184) != 0) {
            ((W2_i *)*(int *)(m_24 + 0x184))->Call();
            *(int *)(m_24 + 0x184) = 0;
        }
        if (*(int *)(m_24 + 0x188) != 0) {
            ((W2_i *)*(int *)(m_24 + 0x188))->Call();
            *(int *)(m_24 + 0x188) = 0;
        }
    }
    m_4c0 = -1;
    m_4c4 = -3;
    m_590 = m_2c4;
    m_594 = m_2c8;
    m_598 = 0;
}

// ERenderer::ClearRenderTarget(EVec4 const&, bool, bool, bool, float)
void ERenderer::ClearRenderTarget(const EVec4 &vec4, bool a1, bool a2, bool a3, float a4)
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
    v5 = Func_0041c510((int)&vec4);
    v21 = ((W43_iiiiifi *)*(int *)(m_24 + 4))->Call(0, 0, v11, v5, a4, 0);
    if (v21 < 0) {
        Func_00688e70(v21);
    }
}

void Class_0067fa20::Func_0067fa20(int a0, int a1, int a2, int a3, int a4)
{
}

// ERenderer::SetScissorsRegion(ERect, bool)
bool ERenderer::SetScissorsRegion()
{
    return false;
}

// ERenderer::PersistDisplay()
void ERenderer::PersistDisplay()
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
        v26 = ((ERenderer *)this)->CreateVertexPool(a0, v21, 8);
        v28 = ((Unk *)m_10)->Func_006818d0(v26);
        if (v11 == 0) {
            *(int *)v5 = *(int *)v28;
        }
    }
    *(int *)(v5 + 12) = 0;
}

// ERenderer::GetVBlankCount()
int ERenderer::GetVBlankCount()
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

// ERenderState::convertBlendModeToSubStates()
void ERenderState::convertBlendModeToSubStates()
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

// ERenderState::convertStencilModeToSubStates()
void ERenderState::convertStencilModeToSubStates()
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

// ERenderer::invalidateRenderStates()
int ERenderer::invalidateRenderStates()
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

inline double ERenderer::Part_00680190_1(float a100)
{
    return -a100;
}

// ERenderer::setDefaultShaderConstants()
void ERenderer::setDefaultShaderConstants()
{
    int v70;
    int v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (m_598) {
        return;
    }
    if (!(g_7914cc & 1)) {
        g_7914cc = g_7914cc | 1;
        g_7914ac_f = 0.0f;
        g_7914b0_f = 0.0f;
        g_7914b4_f = 0.0f;
        g_7914b8_f = 0.0f;
        g_7914bc_f = 1.0f;
        g_7914c0_f = 1.0f;
        g_7914c4_f = 1.0f;
        g_7914c8_f = 1.0f;
    }
    SetVertexShaderConstant(0, (int)&g_7914ac_f, 2);
    GetTextureDimensions(m_4c0, *(unsigned int *)&v70, *(unsigned int *)&v59);
    v11 = (float)(unsigned int)v70;
    v45 = (float)(unsigned int)v59;
    if (m_380) {
        if (!(m_59c & 2)) {
            v11 = v11 * 0.5f;
        }
        v45 = v45 * 0.5f;
    }
    v5 = 1.0f;
    v39 = Part_00680190_1(v5) / v11;
    v28 = KD(v5) / v45;
    v26 = 0.0f;
    v21 = 0.0f;
    SetVertexShaderConstant(50, (int)&v39, 1);
    m_598 = 1;
}

// ERenderer::setBlendMode(ERenderState*, bool)
void ERenderer::setBlendMode(ERenderState *renderState, bool a1)
{
    ((Unk *)renderState)->Func_0067fb80();  // ERenderState::convertBlendModeToSubStates()
    if (!a1 || *(int *)((int)renderState + 84) != m_384) {
        setColorWriteMode(*(int *)((int)renderState + 84));
    }
    if (!a1 || *(unsigned char *)((int)renderState + 88) != m_388) {
        Func_00680c10(*(unsigned char *)((int)renderState + 88));
    }
    if (!a1 || *(int *)((int)renderState + 92) != m_38c) {
        Func_00680c50(*(int *)((int)renderState + 92));
    }
    if (!a1 || *(int *)((int)renderState + 96) != m_390) {
        Func_00680ca0(*(int *)((int)renderState + 96));
    }
    if (!a1 || *(int *)((int)renderState + 100) != m_394) {
        Func_00680cf0(*(int *)((int)renderState + 100));
    }
    m_334 = *(int *)((int)renderState + 4);
}

// ERenderer::setStencilMode(ERenderState*, bool)
void ERenderer::setStencilMode(ERenderState *renderState, bool a1)
{
    ((Unk *)renderState)->Func_0067fe10();  // ERenderState::convertStencilModeToSubStates()
    if (!a1 || *(unsigned char *)((int)renderState + 104) != m_398) {
        Func_00680d40(*(unsigned char *)((int)renderState + 104));
    }
    if (!a1 || *(int *)((int)renderState + 108) != m_39c) {
        Func_00680d80(*(int *)((int)renderState + 108));
    }
    if (!a1 || *(int *)((int)renderState + 112) != m_3a0) {
        Func_00680dd0(*(int *)((int)renderState + 112));
    }
    if (!a1 || *(int *)((int)renderState + 116) != m_3a4) {
        Func_00680e20(*(int *)((int)renderState + 116));
    }
    if (!a1 || *(int *)((int)renderState + 120) != m_3a8) {
        Func_00680e70(*(int *)((int)renderState + 120));
    }
    if (!a1 || *(unsigned char *)((int)renderState + 124) != m_3ac) {
        Func_00680ec0(*(unsigned char *)((int)renderState + 124));
    }
    if (!a1 || *(unsigned char *)((int)renderState + 125) != m_3ad) {
        Func_00680f00(*(unsigned char *)((int)renderState + 125));
    }
    if (!a1 || *(unsigned char *)((int)renderState + 126) != m_3ae) {
        Func_00680f40(*(unsigned char *)((int)renderState + 126));
    }
    m_338 = *(int *)((int)renderState + 8);
    m_33c = *(unsigned char *)((int)renderState + 12);
}

// ERenderer::setShadeMode(SHADEMODE)
void ERenderer::setShadeMode(SHADEMODE a0)
{
    int v5;

    switch ((int)a0) {
    case 1:
        v5 = 1;
        break;
    case 2:
        v5 = 2;
    }
    ((W57_iii *)*(int *)(m_24 + 4))->Call(9, v5);
    m_340 = (int)a0;
}

// ERenderer::setFillMode(FILLMODE)
void ERenderer::setFillMode(FILLMODE a0)
{
    int v5;

    switch ((int)a0) {
    case 1:
        v5 = 3;
        break;
    case 2:
        v5 = 2;
    }
    ((W57_iii *)*(int *)(m_24 + 4))->Call(8, v5);
    m_344 = (int)a0;
}

// ERenderer::setCullMode(CULLMODE)
void ERenderer::setCullMode(CULLMODE a0)
{
    int v5;

    switch ((int)a0) {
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
    m_348 = (int)a0;
}

// ERenderer::setZBufferEnable(bool)
void ERenderer::setZBufferEnable(bool a0)
{
    ((W57_iii *)*(int *)(m_24 + 4))->Call(7, a0);
    m_34c = a0;
}

// ERenderer::setZBufferWriteEnable(bool)
void ERenderer::setZBufferWriteEnable(bool a0)
{
    ((W57_iii *)*(int *)(m_24 + 4))->Call(14, a0);
    m_34d = a0;
}

// ERenderer::setZBufferCompareFunc(COMPAREFUNC)
void ERenderer::setZBufferCompareFunc(COMPAREFUNC a0)
{
    ((W57_iii *)*(int *)(m_24 + 4))->Call(23, Func_00688f40((int)a0));
    m_350 = (int)a0;
}

// ERenderer::setZBias(unsigned char)
void ERenderer::setZBias(unsigned char a0)
{
    float v5;

    v5 = (float)a0 * -5e-06f;
    ((W57_iii *)*(int *)(m_24 + 4))->Call(195, *(int *)&v5);
    m_354 = a0;
}

// ERenderer::setAlphaTestEnable(bool)
void ERenderer::setAlphaTestEnable(bool a0)
{
    ((W57_iii *)*(int *)(m_24 + 4))->Call(15, a0);
    m_355 = a0;
}

// ERenderer::setAlphaTestCompareFunc(COMPAREFUNC)
void ERenderer::setAlphaTestCompareFunc(COMPAREFUNC a0)
{
    ((W57_iii *)*(int *)(m_24 + 4))->Call(25, Func_00688f40((int)a0));
    m_358 = (int)a0;
}

// ERenderer::setAlphaTestRefValue(unsigned char)
void ERenderer::setAlphaTestRefValue(unsigned char a0)
{
    ((W57_iii *)*(int *)(m_24 + 4))->Call(24, a0);
    m_35c = a0;
}

// ERenderer::setSpecularEnable(bool)
void ERenderer::setSpecularEnable(bool a0)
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

// ERenderer::setFogEnable(bool)
void ERenderer::setFogEnable(bool a0)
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

// ERenderer::setWireframeOffset(float)
void ERenderer::setWireframeOffset(float a0)
{
    m_37c = a0;
}

// ERenderer::setFastColorFillEnable(bool)
void ERenderer::setFastColorFillEnable(bool a0)
{
    m_380 = a0;
    m_598 = 0;
}

// ERenderer::setColorWriteMode(COLORWRITEMODE)
void ERenderer::setColorWriteMode(COLORWRITEMODE a0)
{
    int v5;

    switch ((int)a0) {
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
    m_384 = (int)a0;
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

// ERenderProfileZone::ERenderProfileZone(char const*, EVec4 const&)
int ERenderProfileZone::Construct(const char *str, const EVec4 &vec4)
{
    return (int)this;
}

// ERenderProfileZone::~ERenderProfileZone()
void ERenderProfileZone::Destruct()
{
}

// EDisplayOptions::EDisplayOptions()
int EDisplayOptions::Construct()
{
    memset(&m_0, 0, 20);
    LoadPreset(1);
    return (int)this;
}

// EDisplayOptions::LoadPreset(DISPLAYPRESET)
void EDisplayOptions::LoadPreset(DISPLAYPRESET a0)
{
    switch ((int)a0) {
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

void Class_0067d930::Func_006823e0(int a0)
{
    int v5;

    *(int *)a0 = 0;
    ((D_0067d170 *)a0)->~D_0067d170();
    v5 = *(int *)a0 & 0xffff;
    if (v5 < m_20) {
        m_20 = v5;
    }
    if (v5 == m_14) {
        do {
            a0 = a0 - 24;
            m_14 = m_14 - 1;
        } while (m_14 >= 0 && !Bool((int)(*(int *)a0 != 0)));
    }
    m_10 = m_10 - 1;
}

void Class_0067db30::Func_00682490(int a0)
{
    int v5;

    *(int *)a0 = 0;
    ((D_0067d210 *)a0)->~D_0067d210();
    v5 = *(int *)a0 & 0xffff;
    if (v5 < m_20) {
        m_20 = v5;
    }
    if (v5 == m_14) {
        do {
            a0 = a0 - 76;
            m_14 = m_14 - 1;
        } while (m_14 >= 0 && !Bool((int)(*(int *)a0 != 0)));
    }
    m_10 = m_10 - 1;
}

int Func_00682540(int a0, int a1, int a2)
{
    float v59;
    float v45;
    float v39;
    float v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    unsigned char v5;

    switch (a2) {
    case 0:
        v26 = (unsigned int)a1 >> 16 & 255;
        v21 = (unsigned int)a1 >> 8 & 255;
        v11 = a1 & 255;
        v5 = (unsigned int)a1 >> 24;
        break;
    case 1:
        v26 = (unsigned int)a1 >> 16 & 255;
        v21 = (unsigned int)a1 >> 8 & 255;
        v11 = a1 & 255;
        v5 = 0;
        break;
    case 2:
        v26 = (unsigned int)a1 >> 8 & 15;
        v21 = (unsigned int)a1 >> 4 & 15;
        v11 = a1 & 15;
        v5 = (unsigned int)a1 >> 12 & 15;
        break;
    case 3:
        v26 = (unsigned int)a1 >> 10 & 31;
        v21 = (unsigned int)a1 >> 5 & 31;
        v11 = a1 & 31;
        v5 = (unsigned int)a1 >> 15 & 31;
        break;
    case 4:
        v26 = (unsigned int)a1 >> 10 & 31;
        v21 = (unsigned int)a1 >> 5 & 31;
        v11 = a1 & 31;
        v5 = 0;
        break;
    case 5:
        v26 = (unsigned int)a1 >> 11 & 31;
        v21 = (unsigned int)a1 >> 5 & 31;
        v11 = a1 & 31;
        v5 = 0;
        break;
    case 6:
        v26 = 255;
        v21 = 255;
        v11 = 255;
        v5 = (unsigned char)a1;
        break;
    case 7:
        v26 = a1 & 255;
        v21 = a1 & 255;
        v11 = a1 & 255;
        v5 = 255;
        break;
    case 8:
        v26 = a1 & 255;
        v21 = a1 & 255;
        v11 = a1 & 255;
        v5 = a1 & 255;
    }
    v59 = g_71c828_f * K((float)(v26));
    v45 = g_71c828_f * KD((float)K(v21));
    v39 = g_71c828_f * KD((float)K(v11));
    v28 = g_71c828_f * KD((float)(v5));
    *(float *)a0 = v59;
    *(float *)(a0 + 4) = v45;
    *(float *)(a0 + 8) = v39;
    *(float *)(a0 + 12) = v28;
    return a0;
}

int Func_00682790(int a0, int a1)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v28 = (unsigned int)(*(float *)a0 * 255.0f);
    v26 = (unsigned int)(*(float *)(a0 + 4) * 255.0f);
    v21 = (unsigned int)(*(float *)(a0 + 8) * 255.0f);
    v5 = (unsigned int)(*(float *)(a0 + 12) * 255.0f);
    switch (a1) {
    case 0:
        v11 = (v5 << 24) + (v28 << 16) + ((v26 << 8) + v21);
        break;
    case 1:
        v11 = (v28 << 16) + K(v26 << 8) + v21;
        break;
    case 2:
        v11 = ((unsigned int)v5 >> 4 << 12) + ((unsigned int)v28 >> 4 << 8) + ((unsigned int)v26 >> 4 << 4) + ((unsigned int)v21 >> 4);
        break;
    case 3:
        v11 = ((unsigned int)v5 >> 7 << 15) + ((unsigned int)v28 >> 3 << 10) + ((unsigned int)v26 >> 3 << 5) + ((unsigned int)v21 >> 3);
        break;
    case 4:
        v11 = ((unsigned int)v28 >> 3 << 10) + ((unsigned int)v26 >> 3 << 5) + ((unsigned int)v21 >> 3);
    case 5:
        v11 = ((unsigned int)v28 >> 3 << 11) + ((unsigned int)v26 >> 2 << 5) + ((unsigned int)v21 >> 3);
        break;
    case 6:
        v11 = v5;
        break;
    case 7:
    case 8:
        v11 = v28;
    }
    return v11;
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
