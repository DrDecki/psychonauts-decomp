// First pass, GameApp.cpp.

#include "firstpass.h"

struct S4 { int m[1]; };
struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S100 { int m[25]; };
struct S104 { int m[26]; };
struct S128 { int m[32]; };
struct S144 { int m[36]; };
struct S256 { int m[64]; };
struct S264 { int m[66]; };
struct S304 { int m[76]; };
struct S1024 { int m[256]; };
struct S5924 { int m[1481]; };

// globals, named after their address
extern char g_703630_c;
extern char g_703640_c;
extern char g_703650_c;
extern char g_709828_c;
extern char g_70abbc_c;
extern char g_70b068_c;
extern char g_70b62c_c;
extern char g_70b648_c;
extern char g_70b658_c;
extern char g_70b66c_c;
extern char g_70b6a0_c;
extern char g_70b6c8_c;
extern char g_70b6f0_c;
extern char g_70b70c_c;
extern char g_782f4c_c;
extern char g_782f80_c;
extern char g_78bd18_c;
extern char g_791490_c;
extern char g_79155c_c;
extern char g_7933e0_c;
extern float g_78be24_f;
extern int g_77f560_a[];
extern int g_77f5e0;
extern int g_77f5e4;
extern int g_77f5e8;
extern int g_77f5ec;
extern int g_77f5f0;
extern int g_77f5f4;
extern int g_77f5f8;
extern int g_77f5fc;
extern int g_77f600;
extern int g_77f628;
extern int g_77f62c;
extern int g_77f630;
extern int g_77f634;
extern int g_77f638;
extern int g_77f63c;
extern int g_77f640;
extern int g_77f644;
extern int g_77f648;
extern int g_77f64c;
extern int g_781d90;
extern int g_782f24;
extern int g_783a30;
extern int g_78bc10;
extern int g_78bc14;
extern int g_78bc20;
extern int g_78bd0c;
extern int g_78bd10;
extern int g_78be1c;
extern int g_78be28;
extern int g_78cd9c;
extern int g_78cda0;
extern unsigned char g_7817cf_b;
extern unsigned char g_78bc24_b;
extern unsigned char g_78be20_b;

struct D_00423160 {
    ~D_00423160();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_004d37a0 {
    ~D_004d37a0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_004f27d0 {
    ~D_004f27d0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00507cb0 {
    ~D_00507cb0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_005cada0 {
    ~D_005cada0();
    void operator delete(void *p) { _aligned_free(p); }
};

// classes that are only known from new, the number is the size
struct Q_00507be0_48 {
    Q_00507be0_48(const char *, int, int, int);
    void *operator new(size_t size) { return _aligned_malloc(size, 16); }
    char m[48];
};

// classes with a virtual destructor, the number is its slot
struct DV0 {
    virtual ~DV0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct DV1 {
    virtual void v0();
    virtual ~DV1();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_isii {
    virtual int Call(const char *, int, int);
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
struct V1_ii {
    virtual void v0();
    virtual int Call(int);
};
struct V1_iiii {
    virtual void v0();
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
struct V3_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Call();
};
struct V4_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool Call();
};
struct V4_bi {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool Call(int);
};
struct V4_biii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool Call(int, int, int);
};
struct V5_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call();
};
struct V5_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call(int, int);
};
struct V6_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual bool Call();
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
struct V7_iisi {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int Call(int, const char *, int);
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
struct V12_iiii {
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
    virtual int Call(int, int, int);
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
struct V13_bi {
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
    virtual bool Call(int);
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
struct V14_ii {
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
    virtual int Call(int);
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
struct V25_iif {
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
    virtual int Call(int, float);
};
struct V26_i {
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
    virtual int Call();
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
struct V27_ii {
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
    virtual int Call(int);
};
struct V28_b {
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
    virtual bool Call();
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
struct V29_i {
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
    virtual int Call();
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
struct V31_i {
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
struct V65_i {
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
    virtual int Call();
};
struct V66_i {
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
    virtual int Call();
};

extern "C" __declspec(dllimport) int __stdcall EnterCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall GetUserDefaultUILanguage();
extern "C" __declspec(dllimport) int __stdcall GetVersionExA(int);
extern "C" __declspec(dllimport) int __stdcall GlobalMemoryStatus(int);
extern "C" __declspec(dllimport) int __stdcall LeaveCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall Sleep(int);
extern "C" __declspec(dllimport) int __cdecl _vsnprintf(int, int, int, int);
extern "C" __declspec(dllimport) int __cdecl fclose(int);
extern "C" __declspec(dllimport) int __cdecl fopen(int, const char *);
extern "C" __declspec(dllimport) int __cdecl isalpha(int);

// member functions of any class
struct Unk {
    int Func_004021c0();
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040aeb0(int, int);
    int Func_0040af40(int, int);
    int Func_0040afb0();
    int Func_0040ba30(const char *, int);
    int Func_0040ba30(int, int);
    int Func_0040bb00();
    int Func_0040bef0(int);
    int Func_0040bf70(int);
    int Func_00413970();
    int Func_00418e20();
    int Func_00418e30();
    int Func_00418e80();
    int Func_00418e90();
    int Func_00420210();
    int Func_00422f80(int);
    int Func_004297f0();
    int Func_0042b7d0(int, int);
    int Func_0042efd0();
    int Func_004458e0(int, int);
    int Func_004459b0();
    int Func_00446180(int);
    int Func_00446330();
    int Func_00446390(float);
    int Func_0045a480(int, int);
    int Func_0046df00(int, int);
    bool Func_0047f350();
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_0048a170();
    int Func_0048a2d0();
    int Func_00498370();
    int Func_004cad80();
    int Func_004ea720();
    int Func_004fa170(int);
    int Func_004fa560(int);
    int Func_004fa580(int);
    int Func_004facd0();
    int Func_004faf30();
    int Func_004faf40();
    int Func_004fb260();
    int Func_004fb380();
    int Func_004fb3d0();
    void Func_004fbd30();
    int Func_004ff560();
    void Func_004ffa40(int, unsigned char);
    int Func_00500100();
    void Func_00501630();
    int Func_00503870();
    int Func_00504180(int);
    bool Func_00504220();
    int Func_00504280();
    int Func_005061a0(float);
    int Func_00506610();
    int Func_00506710();
    void Func_00506e90();
    int Func_00507000(int, int);
    int Func_00507000(int, unsigned char);
    int Func_00507070();
    int Func_005070f0(int, int);
    int Func_005070f0(int, unsigned char);
    int Func_00507160(int);
    int Func_005071b0();
    int Func_00507230(int);
    int Func_005072d0();
    bool Func_00507320(int, int, int);
    bool Func_00507320(int, int, unsigned char);
    void Func_00507370(int);
    bool Func_00507420(int, int, int);
    bool Func_00507420(int, int, unsigned char);
    bool Func_005074c0(int, int, int);
    bool Func_005074c0(int, int, unsigned char);
    void Func_00507560();
    void Func_005075f0();
    int Func_00507660(int);
    int Func_00507860();
    void Func_005078c0(int, int);
    void Func_005078d0();
    bool Func_005078f0(int);
    void Func_00507910();
    void Func_00507920();
    void Func_00507930();
    bool Func_00507940();
    int Func_00507a50(int);
    bool Func_00507b80(int);
    bool Func_00507b80(unsigned char);
    bool Func_00507bb0(int);
    bool Func_00507bb0(unsigned char);
    int Func_00507be0(const char *, int, int, int);
    int Func_00507be0(int, int, int, int);
    void Func_00507cb0();
    int Func_00507d40();
    bool Func_00507f80(int, int);
    bool Func_00507f80(int, unsigned char);
    bool Func_005080f0(int, int);
    bool Func_005080f0(int, unsigned char);
    int Func_00509cd0();
    int Func_00509d20();
    int Func_00509d50();
    int Func_00517bf0();
    bool Func_00517cf0();
    int Func_005d0780();
    int Func_005d40b0(int, int);
    int Func_00651a60();
    int Func_00652de0();
    int Func_0067adb0(int, int, int);
    int Func_0067d110();
    bool Func_0067e5e0();
    int Func_0067e630();
    int Func_0067fb40();
    int Func_0067fb50();
    int Func_0067fb60();
    int Func_006846c0(int, int, int, int, int, int);
    bool Func_006aaef0();
    int Func_006aaf30(int, int, int);
};

int Func_00402700();
int Func_00403600(float);
int Func_004053e0(float);
int Func_00405930(int);
int Func_00405b30(int, int);
int Func_00405b90(int);
int Func_00405c20();
bool Func_00405d50(int);
int Func_00406ba0();
int Func_0040a7c0(int, int, const char *, ...);
int Func_0041c510(int);
int Func_0041f450(int, int);
bool Func_00465440();
int Func_00482df0(int, const char *, int);
int Func_00482df0(int, const char *, int, int);
int Func_004f8f00();
void Func_005016a0(int);
void Func_005016e0(int, int);
void Func_00504270();
bool Func_00504650(int, const char *, int, int);
bool Func_00504650(int, int, int, int);
int Func_00507f40(int, int, int);
bool Func_0058a4e0(int);
int Func_005cfee0(int, const char *, int, int, const char *, int);
int Func_005cfee0(int, const char *, int, int, int);
int Func_006a6ed0(int, int);
int Func_006a6f20(int);
float Func_006a7130(int, int);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);
void InitDbgCollideStats();
bool IsInputFromJoystick(PHYSICAL_INPUT);
float _KillDeadzone(float, float);
int sprintf_safe(char *, int, const char *, int);
int Lua_DoCallStackDump(lua_State *, int, int);
unsigned char PCGameApp_IsSteamEnabled();
int sprintf_safe(int, int, const char *, int);
int sprintf_safe(int, int, const char *, int, int);

class Class_00407c90 : public Unk {
public:
    int Func_00507070();
    int Func_00507160(int a0);
    int Func_005071b0();
    int Func_005072d0();
    int Func_00507a50(int a0);

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_004cad80 : public Unk {
public:
    int Func_00504180(int a0);
};

class Class_004d4ab0 : public Unk {
public:
    void Func_00507370(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    char pad18[0x8];
    int m_20;
};

class Class_004fa170 : public Unk {
public:
    int Func_004fa170(int a0);
};

class Class_004fa560 : public Unk {
public:
    int Func_004fa560(int a0);

    char pad0[0x8c8c];
    int m_8c8c;
};

class Class_004fa580 : public Unk {
public:
    int Func_004fa580(int a0);
};

class Class_004ffa40 : public Unk {
public:
    void Func_004ffa40(int a0, unsigned char a1);

    char pad0[0x9034];
    unsigned char m_9034;
    char pad9035[0x8c9];
    unsigned char m_98fe;
    char pad98ff[0x1];
    unsigned char m_9900;
};

class Class_00501630 : public Unk {
public:
    void Func_00501630();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
};

class Class_00504220 : public Unk {
public:
    bool Func_00504220();

    char pad0[0xb2];
    unsigned char m_b2;
};

class Class_005061a0 : public Unk {
public:
    int Func_005061a0(float a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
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

class Class_00507230 : public Unk {
public:
    int Func_00507230(int a0);

    int m_0;
    char pad4[0xc];
    int m_10;
    char pad14[0x10];
    S8 m_24;
    float m_2c;
    float m_30;
};

class Class_00507320 : public Unk {
public:
    bool Func_00507320(int a0, int a1, unsigned char a2);

    char pad0[0xc];
    int m_c;
};

class Class_00507420 : public Unk {
public:
    bool Func_00507420(int a0, int a1, unsigned char a2);
};

class Class_005074c0 : public Unk {
public:
    bool Func_005074c0(int a0, int a1, unsigned char a2);
};

class Class_00507560 : public Unk {
public:
    void Func_00507560();

    int m_0;
};

class Class_005075f0 : public Unk {
public:
    void Func_005075f0();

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

class Class_00507b80 : public Unk {
public:
    bool Func_00507b80(unsigned char a0);
    bool Func_00507f80(int a0, unsigned char a1);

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

class Class_00507bb0 : public Unk {
public:
    bool Func_00507bb0(unsigned char a0);
    bool Func_005080f0(int a0, unsigned char a1);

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

class Class_00507d40 : public Unk {
public:
    int Func_00507d40();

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

class DebugTextHelper : public Unk {
public:
    int Construct(GameApp *gameApp, unsigned int a1);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
};

class DisplayTextHelper : public Unk {
public:
    int Construct(GameApp *gameApp, unsigned int a1, int a2, int a3, int a4);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
};

class E2DLinesManager : public Unk {
public:
    int Purge();
    int RequestRender();
};

class EAnimManager : public Unk {
public:
    int ReadPackFile(int, int);
    int onEndLevel();
};

class EBitmap : public Unk {
public:
    int Construct();
    bool Init(int, int, int, int, int);
};

class EBlendAnimManager : public Unk {
public:
    int FinishAsyncRequests();
};

class ECamera : public Unk {
public:
    int CleanupReferences();
    int Construct();
    int Init(CAMERATYPE);
    static int ResetStaticGlobals();
};

class ECameraPath : public Unk {
public:
    int Destruct();
};

class EControlHandler : public Unk {
public:
    static bool PauseControls(int, int);
    static int StaticInit();
};

class EDebugHooks : public Unk {
public:
    int Construct();
};

class EDecalManager : public Unk {
public:
    int CleanupReferences();
    int Clear();
    bool RestoreSize();
};

class EDialogChoiceControlHandler : public Unk {
public:
    int PreloadLevelTexture();
    int ResetDialogBubble();
};

class EDialogManager : public Unk {
public:
    int Construct();
    int SetProximityHint(int, int);
};

class EDomain : public Unk {
public:
    int Clear();
    int CreateChildDomain(const char *, ECollisionManager *);
    int FindDomain(const char *);
    int InvalidateCachedData();
    unsigned char LoadDomain_0041ee40(EFileReader &, DATATYPE);
    unsigned char LoadDomain_0041f070(const char *, DATATYPE);
    int SetSleepFlag(int);
};

class EEntity : public Unk {
public:
    unsigned char GetValue_004218e0(const char *, int &);
    int IsSimulationCulled();
    int getSplineController();
};

class EEntityIter : public Unk {
public:
    int Construct(int, int, int);
    int Destruct();
};

class EFigmentControlHandler : public Unk {
public:
    int OffscreenRender();
    int RequestRender();
    int SetupAssets();
    int UnloadAssets();
};

class EFigmentInfo : public Unk {
public:
    int Construct();
    int Destruct();
    int ParseData(const char *);
};

class EFileManager : public Unk {
public:
    int AddReadPath(int, int);
    bool Exists(const char *, EFileLoc);
    int GetDirectory(int, const char *, const char *, int);
};

class EFileStream : public Unk {
public:
    int Destruct();
};

class EFont : public Unk {
public:
    int Construct();
    int Destruct();
    float DisplayText2(float, float, int, int, int, int, int, int, float, int, int, float, int);
    bool Load(const char *);
    float WordWrap(const char *, float, EArray<EString> &, float);
};

class EFreezeManager : public Unk {
public:
    int CleanupReferences();
    int Construct();
    int LevelReset();
};

class EGameProfile : public Unk {
public:
    int UpdateOptionsToGame();
};

class EGameSettingsList : public Unk {
public:
    int FindSetting(int, int);
    int ReadSettingsFromFile(int);
};

class EGameTextureManager : public Unk {
public:
    int AddProceduralTexture(int, int, const char *);
    int AddTexture(const char *, unsigned int, EBitmap *);
    int DeleteTexture(int, int);
    int FindTextureByHandle(unsigned int);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
    int PurgeTextures(int);
    bool ReadPackFile_00483320(int, int);
    int ReadPackFile_004833f0(int, int);
    int ValidateTextures();
};

class EGraphicsSettings : public Unk {
public:
    int Construct(const char *);
};

class EHashBase : public Unk {
public:
    int Find(const char *, void *);
};

class EHealthBar : public Unk {
public:
    int ResetHealth();
};

class EISACTSoundManager : public Unk {
public:
    int Construct(int, int);
};

class EInGamePage : public Unk {
public:
    void Func_004fbd30();
    bool IsMapAvailable();
    int SetForceJournal(int);

    char pad0[0x140];
    float m_140;
    float m_144;
};

class EIngameCreditsInterface : public Unk {
public:
    int EndCredits();
    int HandleControls(Input &);
    int Render();
    int SetupAssets();
    int UnloadLevel();
};

class ELevelPage : public Unk {
public:
    int AddLevelToPreferences(char *);
};

class ELightManager : public Unk {
public:
    int SetPsiLightColor(const EVec3 &);
};

class EListBase : public Unk {
public:
    int AddTail_006a5300(void *);
    int Construct(int);
    int FindIndex(unsigned int);
    int RemoveAll();
};

class ELoadSaveGame : public Unk {
public:
    bool CanSaveGameInSlot(int, const char *, int);
    int Frame();
    int LoadLuaSaveableStateFromString(EString &);
    unsigned char LoadTableToGame(int);
    int Save(const char *, int, int);
    int SaveLuaSaveableStateToString(EString &);
};

class ELoadingScreen : public Unk {
public:
    static int DisplayLoadingScreen();
    static int DisplayLoadingTextOneshot();
    static int HideLoadingScreen();
};

class ELogFile : public Unk {
public:
    int CloseLog();
    int Construct();
    int Destruct();
    bool OpenLog(int, int);
};

class EMemFile : public Unk {
public:
    int Construct();
    int Destruct();
    bool Open(int, int, int, int);
    int ReadString(char *, int);
};

class EMesh : public Unk {
public:
    int SetBaseTexture(int, int, int);
};

class EMeshFragManager : public Unk {
public:
    int CreateDummyBlendVBs();
};

class EMeshManager : public Unk {
public:
    int DumpDebugInfo();
    static bool Initialize();
    int LoadMesh(const char *, DATATYPE);
    int PurgeCache(int);
    int ReadPackFile_00455200(EFileReader &);
    int ReadPackFile_00455320(const char *);
    int UnloadMesh(EMesh *);
};

class EMessageBoxManager : public Unk {
public:
    int AddMessageBox(int, int, int, int);
    int GetMsgBoxResult(unsigned int, char *);
    int Handle_controls(Input *);
    int RenderAll();
};

class ENavMesh : public Unk {
public:
    int CleanupReferences();
};

class EParticleManager : public Unk {
public:
    int ResetFrame();
    int StartRender();
    static int StaticCleanupReferences();
};

class EPhysics : public Unk {
public:
    unsigned char SetAbsTrans(const EMat4 &, unsigned int);
    static int StaticCleanupReferences();
};

class EPlayerEntity : public Unk {
public:
    int OnUnloadLevel();
    int Reset();
};

class EPrefs : public Unk {
public:
    int Construct();
    int ReadPrefs();

    unsigned char m_0;
    unsigned char m_1;
    unsigned char m_2;
    unsigned char m_3;
    unsigned char m_4;
    unsigned char m_5;
    unsigned char m_6;
    unsigned char m_7;
    unsigned char m_8;
    unsigned char m_9;
    unsigned char m_a;
    unsigned char m_b;
    unsigned char m_c;
    unsigned char m_d;
    unsigned char m_e;
    unsigned char m_f;
    unsigned char m_10;
    unsigned char m_11;
    unsigned char m_12;
    unsigned char m_13;
};

class EProfileControlHandler : public Unk {
public:
    int CheckForCorruptMessage();
    int CheckForDeleteProfileconfirmation();
    int CheckForOverwriteProfileconfirmation();
};

class EProfileOneShot : public Unk {
public:
    int Construct(const char *);
    int Destruct();
};

class EProfilerStats : public Unk {
public:
    int Construct();
};

class EPsiBlastManager : public Unk {
public:
    int CleanupReferences();
    int SetAmmo(int);
};

class ERankupCheering : public Unk {
public:
    int SetCheerToBling();
};

class ERecordPlayback : public Unk {
public:
    int OverrideAttractMode();
    int Playback(Input *, float *);
    int Record(const Input &, float);
};

class ERenderPatchManager : public Unk {
public:
    int ResetFrame();
    bool RestoreSize();
};

class ERenderSplineManager : public Unk {
public:
    int ResetFrame();
    bool RestoreSize();
};

class ERenderer : public Unk {
public:
    int BeginSwap();
    int ClearRenderTarget(int, int, int, int, float);
    int DeleteTexture(int, int);
    int EndSwap(int);
    int LockVertexBuffer(unsigned int, unsigned int, unsigned int, unsigned int);
    int ReleaseUnusedVertexPools();
    int RestoreRenderTarget();
    bool RestoreSize();
    int SetRenderState(ERenderState *);
    int SetRenderTarget(unsigned int, unsigned int, CUBEMAPFACE);
    int SetTextureStages(ETextureStageState *, unsigned int);
    int UnlockVertexBuffer(unsigned int);
};

class ESayLineDisplayManager : public Unk {
public:
    int CleanupReferences();
    unsigned char DeleteAllDialog(int);
    unsigned char LevelPurge();
};

class EScene : public Unk {
public:
    int GetNavMesh();
    int Reset();
};

class EScreenFade : public Unk {
public:
    int InitScreenFade(int, const char *, int, const char *, float, int, int);
    int PreProcess();
};

class EScriptObject : public Unk {
public:
    static unsigned char CallMethodf(int, const char *, const char *, const char *);
    static unsigned char CallMethodf(int, const char *, const char *, int);
    static unsigned char CallMethodf(int, const char *, const char *, int, int);
    static unsigned char CallMethodf(int, const char *, int);
    int DelayedDelete();
    int Destruct();
    unsigned char GetTableValue_005cb410(const char *, float &);
    unsigned char GetTableValue_005cb440(const char *, int &);
    int SendMessage(const char *, EScriptObject *, const char *, EMessagePriority);
    unsigned char SetTableValue_005cb510(const char *, int);
};

class EScriptSpriteManager : public Unk {
public:
    int PurgeSprites();
};

class EScriptTextManager : public Unk {
public:
    int PurgeAllLines();
};

class EScriptVM : public Unk {
public:
    static unsigned char CallFunctionf(int, const char *, const char *, int, int, int);
    unsigned char CheckOrCreateTable(EScriptObject *, const char *);
    int CleanupReferences();
    int Construct();
    int CreateScriptObject(int, const char *, int, int, int, int, int, int);
    bool CutsceneOverride();
    int FindScriptByName(const char *);
    unsigned char GetScriptTableValue_005d25e0(const EScriptObject *, const char *, const char **);
    bool InCutscene();
    int ReadPackFile_005cccc0(EFileReader &);
    bool ReadPackFile_005cd2c0(int, int);
    int RemoveScript(int, int);
    bool RunLuaCommands(const char *, EScriptObject *, float *, unsigned int);
    int SendStateMessageToAllScripts(SCRIPT_STATE_MESSAGE);
    unsigned char SetScriptTableValueToBlankTable(const EScriptObject *, const char *);
    int UnloadingLevel();
};

class ESlideshowControlHandler : public Unk {
public:
    int OffscreenBlurr();
    int RequestRender();
    int SetupAssets();
    int UnloadAssets();
};

class ESoundSettings : public Unk {
public:
    int Construct(const char *);
};

class ESpriteManager : public Unk {
public:
    int DrawAll(const EVec2 *, const EVec2 *);
    int PreprocessAll();
    int ResetFrame();
    bool RestoreSize();
};

class ETKControlHandler : public Unk {
public:
    int LoadMeshes(const char *);
    int UnloadMeshes(const char *);
};

class EText3DManager : public Unk {
public:
    int DrawAll();
    int ResetFrame();
};

class ETiming : public Unk {
public:
    int Construct();
    float LatchSubTimer(const char *);
};

class ETriggerBase : public Unk {
public:
    static int StaticCleanupReferences();
    static int onUnloadLevel1();
    static int onUnloadLevel2();
};

class ETutorialBoxManager : public Unk {
public:
    int Handle_Controls(Input *);
    int RenderAll();
};

class EUIMenu : public Unk {
public:
    int DrawMenus();
    int DrawMouseCursor(unsigned int);
    int FindMenu(const char *);
    int Handle_Controls(Input *);
    int LevelCleanup();
    int OffScreenRender(const Input *);
    int ReInit();
    int ResetAttractModeTimer();
    int ReturnToGame();
    int ShowInGame(int);
    int StartUp(const char *);
    int ToggleInGameMenu();
};

class EUserInterfaceManager : public Unk {
public:
    int CleanupReferences();
    int Construct();
    int DisplayInventory(int, int);
    int PauseModeFrame();
    int UnloadLevel();
};

class EUserItems : public Unk {
public:
    int AddCollectible(int, int, int);
};

class GameApp : public Unk {
public:
    int Construct();
    int SetLanguage(EGameLanguage a0);
    void GetLanguageString(EGameLanguage a0);
    void DelayedDelete_004fa190(EEntity *entity);
    int DelayedDelete_004fa240(EScriptObject *scriptObject);
    int initUIMenu();
    int ReturnToStartMenu();
    void SetCameraType_004fa3d0(unsigned int a0, CAMERATYPE a1);
    void SetCameraType_004fa400(ECamera *camera, CAMERATYPE a1);
    void AssignCameraToChannel_004fa440(unsigned int a0, unsigned int a1);
    void AssignCameraToChannel_004fa490(ECamera *camera, unsigned int a1);
    int GetCurrentCamera();
    void ProcessDebugInput(Input &input);
    void ProcessGlobalInput(Input &input);
    void RefreshAllSettings();
    void RefreshGlobalSettings();
    int RefreshInputSettings();
    void RefreshGraphicsSettings();
    void RefreshSoundSettings();
    void ResetRenderStatistics();
    int ResetFrame();
    void SetDelayedStartMusic();
    void SetDelayedStartAmbFx();
    bool InGameMenuInitFrame();
    bool InGameMenuRenderFrame();
    unsigned char RenderFrame();
    void CleanupDestroyedEntities(bool a0);
    void CleanupReferences();
    int InvalidateCachedData();
    bool EndFrame();
    void SetActiveSkyBox(unsigned int a0);
    unsigned char SetSkyBox(const char *str, unsigned int a1);
    void LoadIndividualPackFiles(const char *str, bool a1);
    unsigned char LoadPackFile(const char *str, bool a1);
    int RebootLuaAndEntities();
    void loadLevel();
    int unloadLevel();
    bool InitInput(void *a0);
    int IsJoystickPresent(int a0);
    void UpdateInput(Input *input, Input *input2);
    int GetCurrentControllerPort();
    unsigned char SetControlHandler(CONTROL_HANDLER_TYPE a0, void *a1);
    int GetControlHandlerByType(CONTROL_HANDLER_TYPE a0);
    int GetControlHandlerType();
    void LoadSoundData(const char *str, bool a1, bool a2);
    void InitSound(void *a0);
    void InitSoundFiles(void *a0);
    void ShutdownSound();
    void DisplayTextv(unsigned int a0, unsigned int a1, unsigned int a2, const char *str, char *a4);
    static void DisplayText(int a0, int a1, int a2, int a3, int a4, int a5);
    int LoadFont(const char *str);
    void SetControlsFromCurrentCamera();
    int GetSavedGamesDirectory(EArray<EString> &a0);
    static bool RendererInputCallback();
    int InitClairvoyanceCloud(int a0, int a1, int a2, int a3);
    void ExitClairvoyanceCloud();
    int KillRumble();
    int ResetCameras();
    void processLevelFigments();
    bool UnloadLocalizedLevelTextBank();
    int InternalLookupLinecode(const char *str);
    int LookupLocalizedString(const char *str);
    void ReplaceButtonTokens(char *a0);
    void AddProceduralTextOnMeshEntity(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, float a8, float a9);
    int UnloadTextMeshTextures();
    void offscreenDrawAllTextToTextures();
    int DumpEntityInfo();
    void SetUIControlHandler(CONTROL_HANDLER_TYPE a0);
    bool InControlHandler(CONTROL_HANDLER_TYPE a0);
    void OverrideIngameLoading(bool a0);
    void UpdateMemoryTracking();
    void GetRetailMemState(int a0, int a1);
    void ui_assetSwap();
    void AddCheatInput(unsigned char a0);
    void UpdateCheatCodes(Input *input);
    float GetPlayedTimeSecs();
    int RegisterSplineFigment(const char *str);
    void Func_00506e90();
    void UpdateRumble(int a0);
    void Func_005078c0(int a0, int a1);
    void Func_005078d0();
    bool CreateSaveGame(const char *str, unsigned int a1, unsigned int a2, char *a3, int a4, int a5);
    bool Func_005078f0(int a0);
    void SetWindowActive(int a0);
    void Func_00507910();
    void Func_00507920();
    void Func_00507930();
    bool Func_00507940();
    int AddCheatInput(int);
    int AssignCameraToChannel_004fa490(int, int);
    int BlitTexture(int, int, int, int, int, int, float, int, int);
    int CaptureEnvironmentMap(unsigned int, float);
    int CaptureScreenShot();
    int CleanupDestroyedEntities(int);
    int CopyFrameBuffer();
    int Destruct();
    int DisplayTextv(int, int, int, int, int);
    int GetLanguageString(int);
    int GetScreenImageTexture();
    int InitEntities();
    bool InitPixelShaders();
    bool InitVertexShaders();
    int LoadIndividualPackFiles(int, int);
    int LoadLocalizedTextBank(const char *);
    unsigned char LoadPackFile(int, int);
    int LoadSoundData(const char *, int, int);
    int LoadSoundData(int, int, int);
    int RenderSceneGeometry();
    int RenderSceneOverlays();
    int RenderSpriteOverlays();
    int ReplaceButtonTokens(int);
    int SetActiveSkyBox(int);
    int SetCameraType_004fa400(int, int);
    int SetRenderCamera(ECamera *);
    int ShowDebugMemory(int, int);
    int ShowMemoryDumpInfo(DisplayTextHelper &);
    int ShutdownEntities();
    bool ShutdownPixelShaders();
    bool ShutdownVertexShaders();
    int UpdateVisibilityQuerys();
    int renderMonitorsToTexture();
    int renderProjectedLightsToTexture();
    int renderProjectedShadowsToTexture();
    int renderReflections(int, int);
    int requestRenderDebugScreen(DisplayTextHelper &);
    void Part_004fa490_1();
    void Part_004ff1b0_1(int a100, int a101, int &a102, int &a103);
    void Part_004ffa90_1(int &a100, int &a101);
    void Part_004ffa90_2(int &a100, int &a101, int a200);
    void Part_005036b0_1(int &v28);
    int Part_00503fa0_1(int &a100);
    void Part_00503fa0_2(int a100, int a101);
    void Part_00503fa0_3(int a100, int a101);
    int Mgr_00504280();

    int m_0;
    char pad4[0xc];
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    char pad2c[0x12];
    unsigned char m_3e;
    char pad3f[0x1f];
    unsigned char m_5e;
    char pad5f[0x6];
    unsigned char m_65;
    char pad66[0x52];
    unsigned char m_b8;
    unsigned char m_b9;
    unsigned char m_ba;
    char padbb[0x5];
    unsigned char m_c0;
    unsigned char m_c1;
    unsigned char m_c2;
    char padc3[0x5];
    unsigned char m_c8;
    char padc9[0x1];
    unsigned char m_ca;
    unsigned char m_cb;
    unsigned char m_cc;
    char padcd[0x10];
    unsigned char m_dd;
    unsigned char m_de;
    char paddf[0x5];
    unsigned char m_e4;
    unsigned char m_e5;
    char pade6[0x2];
    unsigned char m_e8;
    unsigned char m_e9;
    unsigned char m_ea;
    char padeb[0x2d];
    int m_118;
    float m_11c;
    char pad120[0x24];
    int m_144;
    float m_148;
    float m_14c;
    double m_150;
    double m_158;
    double m_160;
    char pad168[0x28];
    int m_190;
    int m_194;
    int m_198;
    int m_19c;
    int m_1a0;
    int m_1a4;
    int m_1a8;
    char pad1ac[0x4];
    int m_1b0;
    int m_1b4;
    int m_1b8;
    int m_1bc;
    int m_1c0;
    int m_1c4;
    int m_1c8;
    int m_1cc;
    int m_1d0;
    int m_1d4;
    int m_1d8;
    int m_1dc;
    int m_1e0;
    int m_1e4;
    char pad1e8[0x14];
    int m_1fc;
    int m_200;
    unsigned char m_204;
    unsigned char m_205;
    unsigned char m_206;
    unsigned char m_207;
    unsigned char m_208;
    unsigned char m_209;
    unsigned char m_20a;
    char pad20b[0x1];
    int m_20c;
    char pad210[0x18];
    int m_228;
    int m_22c;
    int m_230;
    unsigned char m_234;
    char pad235[0x3];
    int m_238;
    int m_23c;
    char pad240[0xc0];
    int m_300;
    char pad304[0x28];
    float m_32c;
    float m_330;
    int m_334;
    int m_338;
    int m_33c;
    int m_340;
    int m_344;
    int m_348;
    int m_34c;
    int m_350;
    int m_354;
    int m_358;
    int m_35c;
    char pad360[0x7c50];
    int m_7fb0;
    int m_7fb4;
    int m_7fb8;
    char pad7fbc[0xc];
    int m_7fc8;
    int m_7fcc;
    char pad7fd0[0x8];
    int m_7fd8;
    char pad7fdc[0xc];
    int m_7fe8;
    char pad7fec[0xc];
    int m_7ff8;
    int m_7ffc;
    char pad8000[0xc];
    int m_800c;
    char pad8010[0x8];
    int m_8018;
    int m_801c;
    int m_8020;
    int m_8024;
    int m_8028;
    int m_802c;
    int m_8030;
    int m_8034;
    int m_8038;
    int m_803c;
    int m_8040;
    int m_8044;
    int m_8048;
    int m_804c;
    int m_8050;
    int m_8054;
    int m_8058;
    int m_805c;
    int m_8060;
    int m_8064;
    int m_8068;
    int m_806c;
    int m_8070;
    int m_8074;
    int m_8078;
    int m_807c;
    int m_8080;
    int m_8084;
    int m_8088;
    int m_808c;
    int m_8090;
    int m_8094;
    int m_8098;
    char pad809c[0x8];
    int m_80a4;
    int m_80a8;
    char pad80ac[0x4];
    int m_80b0;
    int m_80b4;
    int m_80b8;
    int m_80bc;
    int m_80c0;
    char pad80c4[0x68];
    int m_812c;
    int m_8130;
    int m_8134;
    char pad8138[0x4];
    int m_813c;
    int m_8140;
    int m_8144;
    int m_8148;
    int m_814c;
    int m_8150;
    int m_8154;
    char pad8158[0x10];
    int m_8168;
    int m_816c;
    int m_8170;
    int m_8174;
    int m_8178;
    int m_817c;
    int m_8180;
    int m_8184;
    int m_8188;
    int m_818c;
    int m_8190;
    int m_8194;
    int m_8198;
    int m_819c;
    unsigned char m_81a0;
    char pad81a1[0x3];
    int m_81a4;
    int m_81a8;
    int m_81ac;
    int m_81b0;
    int m_81b4;
    int m_81b8;
    char pad81bc[0x18];
    float m_81d4;
    float m_81d8;
    float m_81dc;
    float m_81e0;
    float m_81e4;
    float m_81e8;
    char pad81ec[0x48];
    int m_8234;
    int m_8238;
    int m_823c;
    int m_8240;
    char pad8244[0x50];
    int m_8294;
    int m_8298;
    int m_829c;
    int m_82a0;
    unsigned char m_82a4;
    char pad82a5[0xa];
    unsigned char m_82af;
    char pad82b0[0x64];
    int m_8314;
    int m_8318;
    int m_831c;
    int m_8320;
    char pad8324[0x70];
    unsigned char m_8394;
    char pad8395[0xf];
    int m_83a4;
    int m_83a8;
    int m_83ac;
    int m_83b0;
    int m_83b4;
    char pad83b8[0x4];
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
    float m_845c;
    unsigned char m_8460;
    unsigned char m_8461;
    unsigned char m_8462;
    unsigned char m_8463;
    unsigned char m_8464;
    char pad8465[0x3];
    int m_8468;
    int m_846c;
    int m_8470;
    unsigned char m_8474;
    unsigned char m_8475;
    unsigned char m_8476;
    char pad8477[0x19];
    unsigned char m_8490;
    unsigned char m_8491;
    unsigned char m_8492;
    char pad8493[0x1];
    int m_8494;
    int m_8498;
    char pad849c[0x400];
    int m_889c;
    char pad88a0[0x18];
    int m_88b8;
    char pad88bc[0x4];
    int m_88c0;
    int m_88c4;
    int m_88c8;
    int m_88cc;
    int m_88d0;
    int m_88d4;
    int m_88d8;
    int m_88dc;
    int m_88e0;
    int m_88e4;
    char pad88e8[0x4];
    int m_88ec;
    int m_88f0;
    int m_88f4;
    int m_88f8;
    int m_88fc;
    char pad8900[0x2c];
    int m_892c;
    char pad8930[0x4];
    int m_8934;
    int m_8938;
    char pad893c[0x14];
    int m_8950;
    char pad8954[0x8];
    int m_895c;
    char pad8960[0x95];
    unsigned char m_89f5;
    char pad89f6[0x262];
    unsigned char m_8c58;
    char pad8c59[0xb];
    int m_8c64;
    int m_8c68;
    int m_8c6c;
    int m_8c70;
    char pad8c74[0x8];
    int m_8c7c;
    int m_8c80;
    int m_8c84;
    int m_8c88;
    int m_8c8c;
    int m_8c90;
    int m_8c94;
    char pad8c98[0x304];
    int m_8f9c;
    int m_8fa0;
    char pad8fa4[0x78];
    int m_901c;
    int m_9020;
    char pad9024[0xc];
    int m_9030;
    unsigned char m_9034;
    unsigned char m_9035;
    unsigned char m_9036;
    char pad9037[0x1];
    float m_9038;
    float m_903c;
    char pad9040[0xc];
    float m_904c;
    char pad9050[0x51d];
    unsigned char m_956d;
    char pad956e[0x2];
    int m_9570;
    unsigned char m_9574;
    char pad9575[0x1];
    unsigned char m_9576;
    unsigned char m_9577;
    unsigned char m_9578;
    unsigned char m_9579;
    char pad957a[0x6];
    unsigned char m_9580;
    char pad9581[0x1];
    unsigned char m_9582;
    unsigned char m_9583;
    char pad9584[0x4];
    int m_9588;
    char pad958c[0x4];
    int m_9590;
    int m_9594;
    char pad9598[0x4];
    int m_959c;
    char pad95a0[0x2f0];
    int m_9890;
    char pad9894[0x4];
    unsigned short m_9898;
    unsigned char m_989a;
    char pad989b[0x3];
    unsigned char m_989e;
    char pad989f[0x2d];
    unsigned char m_98cc;
    char pad98cd[0x31];
    unsigned char m_98fe;
    unsigned char m_98ff;
    unsigned char m_9900;
    char pad9901[0x12f];
    int m_9a30;
    char pad9a34[0x2e0];
    unsigned char m_9d14;
    char pad9d15[0x7];
    int m_9d1c;
    int m_9d20;
    int m_9d24;
    float m_9d28;
    float m_9d2c;
    float m_9d30;
    int m_9d34;
    float m_9d38;
    float m_9d3c;
    float m_9d40;
    float m_9d44;
    float m_9d48;
    int m_9d4c;
    float m_9d50;
    float m_9d54;
    float m_9d58;
    float m_9d5c;
    float m_9d60;
    int m_9d64;
    float m_9d68;
    float m_9d6c;
    float m_9d70;
    float m_9d74;
    float m_9d78;
    int m_9d7c;
    float m_9d80;
    float m_9d84;
    float m_9d88;
    float m_9d8c;
    float m_9d90;
    int m_9d94;
    float m_9d98;
    float m_9d9c;
    float m_9da0;
    float m_9da4;
    float m_9da8;
    int m_9dac;
    float m_9db0;
    float m_9db4;
    int m_9db8;
    char pad9dbc[0xc];
    int m_9dc8;
    char pad9dcc[0x4];
    int m_9dd0;
    char pad9dd4[0xc];
    int m_9de0;
    char pad9de4[0x4];
    int m_9de8;
    float m_9dec;
    float m_9df0;
    char pad9df4[0x8];
    int m_9dfc;
    float m_9e00;
    int m_9e04;
};

class SingletonDFConsole : public Unk {
public:
    static int AddString(const char *);
    static int AddStringf(const char *, int);
};

// _KillDeadzone(float, float)
float _KillDeadzone(float a0, float a1)
{
    if (a0 > a1) {
        a0 = (a0 - a1) / (1.0f - a1);
    } else {
        if (-a1 > a0) {
            a0 = (a0 + a1) / (1.0f - a1);
        } else {
            a0 = 0.0f;
        }
    }
    return a0;
}

// EPrefs::EPrefs()
int EPrefs::Construct()
{
    S16 v28;
    int v26;
    S12 v21;
    S60 v11;
    S60 v5;

    m_0 = 1;
    m_1 = 1;
    m_4 = 0;
    m_6 = 0;
    m_7 = 0;
    m_8 = 0;
    m_9 = 0;
    m_3 = 0;
    m_a = 0;
    m_b = 0;
    m_c = 1;
    m_2 = 1;
    m_d = 1;
    m_e = 0;
    m_f = 0;
    m_10 = 1;
    m_5 = 0;
    m_11 = 0;
    m_12 = 0;
    m_13 = 0;
    Func_006ed06e((int)&v28, 0, 148);  // msvcr90.dll!memset
    (*(int *)&v28) = 148;
    GetVersionExA((int)&v28);
    if ((unsigned int)v26 > 1) {
        m_13 = 1;
    } else {
        m_13 = 0;
    }
    return (int)this;
}

// EPrefs::ReadPrefs()
int EPrefs::ReadPrefs()
{
    unsigned char v148;
    S52 v144;
    int v140;
    int v106;
    unsigned char v102;
    unsigned char v96;
    unsigned char v85;
    unsigned char v80;
    unsigned char v43;
    unsigned char v38;
    unsigned char v34;
    unsigned char v24;
    unsigned char v19;
    unsigned char v8;
    unsigned char v157;
    unsigned char v153;
    unsigned char v117;
    unsigned char v113;
    int v94;
    int v93;
    int v92;
    S8 v91;
    int v83;
    S304 v70;
    S304 v59;
    int v45;
    int v39;
    S24 v28;
    S304 v26;
    int v21;
    int v11;
    S8 v5;

    ((ELogFile *)&v5)->Construct();
    v11 = (int)"../psychonauts.ini";
    v21 = Func_004f8f00();
    if (((ELogFile *)&v5)->OpenLog(v11, 0)) {
        v39 = ((ELogFile *)&v5)->CloseLog();
        v93 = (int)_aligned_malloc(v39, 16);
        v45 = v93;
        ((Unk *)&v5)->Func_006aaf30(v45, 1, v39);
        ((Unk *)&v5)->Func_006aaef0();
        ((EMemFile *)&v28)->Construct();
        if (!((EMemFile *)&v28)->Open(v45, v39, 0, 1)) {
            v94 = v45;
            _aligned_free((void *)v94);
            ((EMemFile *)&v28)->Destruct();
            return ((ELogFile *)&v5)->Destruct();
        }
        while (((EMemFile *)&v28)->ReadString((char *)&v70, 0x12c)) {
            if (!isalpha(*(char *)&v70)) {
                continue;
            }
            sscanf((const char *)(int)&v70, "%s %s", (int)&v59, (int)&v26);
            if (!_stricmp((const char *)(int)&v59, "sound")) {
                m_0 = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "debug_server")) {
                m_1 = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "main_menu")) {
                m_2 = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "ingame_menu")) {
                m_3 = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "demo_build")) {
                m_4 = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "start_log")) {
                m_6 = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "wait_for_connect")) {
                m_b = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "manage_sounds")) {
                m_c = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "dvd_environment")) {
                m_f = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "production_loading")) {
                m_10 = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "oxm_build")) {
                m_5 = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "simple_debug_combo")) {
                *(unsigned char *)(g_78bc20 + 183) = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "dead_lso_break")) {
                *(unsigned char *)(g_78bc20 + 153) = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "rumble_pack")) {
                *(unsigned char *)(g_78bc20 + 184) = (int)(*(char *)&v26 != 48);
                continue;
            }
            *(unsigned char *)(g_78bc20 + 185) = *(unsigned char *)(g_78bc20 + 184);
            if (!_stricmp((const char *)(int)&v59, "compress_bumpmaps")) {
                *(unsigned char *)(g_78bc20 + 188) = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "auto_reduce_textures")) {
                *(unsigned char *)(g_78bc20 + 189) = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "auto_reduce_break")) {
                *(unsigned char *)(g_78bc20 + 190) = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "showtargets")) {
                *(unsigned char *)(g_78bc20 + 63) = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "buildtext")) {
                *(unsigned char *)(g_78bc20 + 196) = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "attractmode")) {
                *(unsigned char *)(g_78bc20 + 215) = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "no_hud")) {
                *(unsigned char *)(g_78bc20 + 214) = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "print_memdump")) {
                *(unsigned char *)(g_78bc20 + 222) = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "break_on_rawstring")) {
                m_e = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "debug_sound_streams")) {
                m_11 = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "showperformanceinfo") && *(char *)&v26 != 48) {
                *(int *)(g_78bc20 + 44) = 1;
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "showmemoryinfo") && *(char *)&v26 != 48) {
                *(int *)(g_78bc20 + 44) = 3;
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "showmemoryinfodeltas") && *(char *)&v26 != 48) {
                *(int *)(g_78bc20 + 44) = 4;
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "showplayerinfo") && *(char *)&v26 != 48) {
                *(int *)(g_78bc20 + 44) = 7;
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "showcamerainfo") && *(char *)&v26 != 48) {
                *(int *)(g_78bc20 + 44) = 8;
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "cacheshaders")) {
                g_7817cf_b = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "rendering_cutscene")) {
                m_a = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "subtitles")) {
                *(unsigned char *)(g_78bc20 + 186) = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "first_half_demo")) {
                *(unsigned char *)(g_78bc20 + 231) = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "TT_Localization")) {
                v113 = *(char *)&v26 != 48;
                *(unsigned char *)((K(6) << 3) + 0x7957b8) = v113;
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "TT_Physics")) {
                v117 = *(char *)&v26 != 48;
                *(unsigned char *)((K(7) << 3) + 0x7957b8) = v117;
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "TT_Anim")) {
                v153 = *(char *)&v26 != 48;
                *(unsigned char *)((K(8) << 3) + 0x7957b8) = v153;
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "TT_Render")) {
                v157 = *(char *)&v26 != 48;
                *(unsigned char *)((K(9) << 3) + 0x7957b8) = v157;
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "TT_Script")) {
                v8 = *(char *)&v26 != 48;
                *(unsigned char *)((K(10) << 3) + 0x7957b8) = v8;
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "TT_Action")) {
                v19 = *(char *)&v26 != 48;
                *(unsigned char *)((K(11) << 3) + 0x7957b8) = v19;
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "TT_Camera")) {
                v24 = *(char *)&v26 != 48;
                *(unsigned char *)((K(12) << 3) + 0x7957b8) = v24;
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "TT_Sound")) {
                v34 = *(char *)&v26 != 48;
                *(unsigned char *)((K(13) << 3) + 0x7957b8) = v34;
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "TT_Mesh")) {
                v38 = *(char *)&v26 != 48;
                *(unsigned char *)((K(14) << 3) + 0x7957b8) = v38;
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "TT_dubois")) {
                v43 = *(char *)&v26 != 48;
                *(unsigned char *)((K(15) << 3) + 0x7957b8) = v43;
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "TT_Jon")) {
                v80 = *(char *)&v26 != 48;
                *(unsigned char *)((K(16) << 3) + 0x7957b8) = v80;
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "TT_Lance")) {
                v85 = *(char *)&v26 != 48;
                *(unsigned char *)((K(17) << 3) + 0x7957b8) = v85;
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "TT_Wavey")) {
                v96 = *(char *)&v26 != 48;
                *(unsigned char *)((K(18) << 3) + 0x7957b8) = v96;
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "TT_Wilson")) {
                v102 = *(char *)&v26 != 48;
                *(unsigned char *)((K(19) << 3) + 0x7957b8) = v102;
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "script_debug")) {
                m_7 = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "texture_debug")) {
                m_8 = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (!_stricmp((const char *)(int)&v59, "anim_debug")) {
                m_9 = (int)(*(char *)&v26 != 48);
                continue;
            }
            if (strcmp((const char *)(&v59), (const char *)("language")) == 0) {
                if (!_stricmp((const char *)(int)&v26, "french")) {
                    v21 = 1;
                } else {
                    if (!_stricmp((const char *)(int)&v26, "german")) {
                        v21 = 2;
                    } else {
                        if (!_stricmp((const char *)(int)&v26, "english")) {
                            v21 = 0;
                        } else {
                            if (!_stricmp((const char *)(int)&v26, "nonsense")) {
                                v21 = 0;
                            }
                        }
                    }
                }
                continue;
            }
            if (strcmp((const char *)(&v59), (const char *)("prepend_resource_dir")) == 0) {
                Func_0040a7c0((int)&v91, 0, "D:/%s", (int)&v26);
                v106 = v83;
                if (((EFileManager *)g_781d90)->Exists((const char *)v106, (EFileLoc)9)) {
                    v140 = v83;
                    ((EFileManager *)g_781d90)->AddReadPath(v140, 1);
                }
                ((Unk *)&v91)->Func_0040afb0();
                ((Unk *)&v91)->Func_00408960(0, 0);
                continue;
            }
            if (strcmp((const char *)(&v59), (const char *)("mesh_debug")) == 0) {
                v148 = *(char *)&v26 != 48;
                *(unsigned char *)((K(14) << 3) + 0x7957b8) = v148;
                continue;
            }
        }
        ((EMemFile *)&v28)->Destruct();
    }
    ((GameApp *)g_78bc20)->GetLanguageString(v21);
    m_2 = 1;
    if (!m_f) {
        v92 = ((V0_isii *)g_781d90)->Call("Levels/CAKC.plb", 0x400, 0);
        if (v92 == 0) {
            m_f = 1;
        } else {
            ((V1_i *)v92)->Call();
        }
    }
    return ((ELogFile *)&v5)->Destruct();
}

int Func_004f8f00()
{
    unsigned short v5;

    if (PCGameApp_IsSteamEnabled()) {
        return 0;
    } else {
        v5 = (unsigned short)GetUserDefaultUILanguage() & 0x3ff;
        switch (v5) {
        case 9:
            return 0;
        case 7:
            return 2;
        case 12:
            return 1;
        }
        return 0;
    }
}

// GameApp::GameApp()
int GameApp::Construct()
{
    int v148;
    int v144;
    S28 v140;
    int v106;
    int v102;
    int v96;
    int v85;
    S12 v80;
    int v43;
    S12 v38;
    int v34;
    S12 v24;
    int v19;
    S12 v8;
    int v157;
    S20 v153;
    int v117;
    S8 v113;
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
    S12 v26;
    int v21;
    int v11;
    int v5;

    m_0 = (int)&g_70abbc_c;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0x8000;
    m_28 = 0;
    ((EDebugHooks *)((int)this + 44))->Construct();
    m_148 = 0.0f;
    m_150 = 0.0f;
    m_158 = 0.0f;
    m_160 = 0.0f;
    ((EGraphicsSettings *)((int)this + 0x168))->Construct("DisplaySettings");
    ((ESoundSettings *)((int)this + 0x17c))->Construct("AudioSettings");
    m_190 = 0;
    m_194 = 0;
    m_198 = 0;
    m_19c = 0;
    m_1dc = 0;
    m_1e0 = 0;
    m_1e4 = 0;
    ((Unk *)((int)this + 0x1e8))->Func_0045a480(0, 0);
    m_204 = 0;
    m_205 = 0;
    m_206 = 0;
    m_207 = 0;
    m_208 = 0;
    m_209 = 0;
    m_20a = 0;
    v28 = (int)this + 0x20c;
    ((EListBase *)v28)->Construct(1);
    m_228 = 0;
    m_22c = -1;
    m_230 = 0;
    m_234 = 0;
    m_238 = 0;
    m_23c = 0;
    v39 = (int)this + 0x240;
    memcpy((void *)v39, (void *)&g_7933e0_c, 64);
    v45 = (int)this + 0x280;
    memcpy((void *)v45, (void *)&g_7933e0_c, 64);
    v59 = (int)this + 0x2c0;
    memcpy((void *)v59, (void *)&g_7933e0_c, 64);
    v70 = (int)this + 0x304;
    *(float *)(v70 + 8) = 0.0f;
    *(float *)(v70 + 4) = 0.0f;
    *(float *)v70 = 0.0f;
    m_32c = 0.0f;
    m_330 = 1.0f;
    m_334 = 0;
    m_338 = 0;
    m_33c = 0;
    m_340 = 0;
    m_344 = 0;
    m_348 = 0;
    m_34c = 0;
    m_350 = 0;
    m_354 = 0;
    m_358 = 0;
    m_35c = 0;
    m_7fb0 = 0;
    m_7fb4 = 0;
    m_7fb8 = 0;
    m_7fc8 = 0;
    m_7fcc = 0;
    m_7fd8 = 0;
    m_7fe8 = 0;
    m_7ff8 = 0;
    m_7ffc = 0;
    m_800c = 0;
    m_8018 = 0;
    m_801c = 0;
    m_8020 = 0;
    m_8024 = 0;
    m_8028 = 0;
    m_802c = 0;
    m_8030 = 0;
    m_8034 = 0;
    m_8038 = 0;
    m_803c = 0;
    m_8040 = 0;
    m_8044 = 0;
    m_8048 = 0;
    m_804c = 0;
    m_8050 = 0;
    m_8054 = 0;
    m_8058 = 0;
    m_805c = 0;
    m_8060 = 0;
    m_8064 = 0;
    m_8068 = 0;
    m_806c = 0;
    m_8070 = 0;
    m_8074 = 0;
    m_8078 = 0;
    m_807c = 0;
    m_8080 = 0;
    m_8084 = 0;
    m_8088 = 0;
    m_808c = 0;
    m_8090 = 0;
    m_8094 = 0;
    m_8098 = 0;
    m_80a4 = 0;
    m_80a8 = 0;
    m_80b0 = 0;
    m_80b4 = 0;
    m_80b8 = 0;
    m_80bc = 0;
    m_80c0 = 0;
    m_812c = 0;
    m_8130 = 0;
    m_8134 = 0;
    m_813c = 0;
    m_8140 = 0;
    m_8144 = 0;
    m_8148 = 0;
    m_814c = 0;
    m_8150 = 0;
    m_8154 = 0;
    m_8168 = 0;
    m_818c = 0;
    m_8190 = 0;
    m_81a0 = 0;
    m_81a4 = 0;
    m_81a8 = 0;
    m_81ac = 0;
    m_81b0 = 0;
    m_81b4 = 0;
    m_81b8 = 0;
    ((Unk *)((int)this + 0x81bc))->Func_00413970();
    v92 = 4;
    v91 = (int)this + 0x81ec;
    while ((v92 = v92 - 1) >= 0) {
        v91 = v91 + 8;
    }
    v94 = 4;
    v93 = (int)this + 0x820c;
    while ((v94 = v94 - 1) >= 0) {
        v93 = v93 + 8;
    }
    m_8234 = 0;
    m_8238 = 0;
    m_823c = 0;
    m_8240 = 0;
    ((Unk *)((int)this + 0x8294))->Func_004ea720();  // EControlState::EControlState
    ((Unk *)((int)this + 0x8314))->Func_004ea720();  // EControlState::EControlState
    m_8394 = 0;
    v117 = (int)this + 0x8398;
    ((Unk *)v117)->Func_0040af40(26, 0);
    m_83a4 = 0;
    m_83a8 = 0;
    m_83ac = 0;
    m_83b0 = 0;
    m_845c = 0.0f;
    m_8460 = 0;
    m_8461 = 0;
    m_8462 = 0;
    m_8463 = 0;
    m_8464 = 0;
    m_8468 = 0;
    m_846c = 0;
    m_8470 = 0;
    m_8474 = 0;
    m_8475 = 0;
    m_8476 = 0;
    ((Unk *)((int)this + 0x8478))->Func_00413970();
    m_8490 = 0;
    m_8491 = 0;
    m_8492 = 0;
    m_8494 = 0;
    m_8498 = 0;
    m_889c = 0;
    ((Unk *)((int)this + 0x88a0))->Func_00507000(0, 0);
    ((Unk *)((int)this + 0x88ac))->Func_00507000(0, 0);
    ((Unk *)((int)this + 0x88b8))->Func_005070f0(0, 0);
    m_88c4 = 0;
    m_88c8 = 0;
    m_88cc = 0;
    m_88d0 = 0;
    m_88d4 = 0;
    m_88d8 = 0;
    m_88dc = 0;
    m_88e0 = 0;
    m_88e4 = 0;
    m_88ec = 0;
    m_88f0 = 0;
    m_88f4 = 0;
    m_88f8 = 0;
    m_88fc = 0;
    ((ETiming *)((int)this + 0x8904))->Construct();
    m_892c = 0;
    ((EUserInterfaceManager *)((int)this + 0x8930))->Construct();
    m_8c64 = 0;
    m_8c6c = 0;
    m_8c70 = 0;
    m_8c7c = 0;
    m_8c80 = 0;
    m_8c84 = 0;
    m_8c88 = 0;
    m_8c8c = 0;
    m_8c90 = 0;
    m_8c94 = 0;
    m_8fa0 = 0;
    v157 = (int)this + 0x8fa4;
    ((EListBase *)v157)->Construct(1);
    v19 = (int)this + 0x8fbc;
    ((EListBase *)v19)->Construct(1);
    v34 = (int)this + 0x8fd4;
    ((EListBase *)v34)->Construct(1);
    v43 = (int)this + 0x8fec;
    ((EListBase *)v43)->Construct(1);
    v85 = (int)this + 0x9004;
    ((EListBase *)v85)->Construct(1);
    m_901c = 0;
    m_9020 = 0;
    v96 = (int)this + 0x9024;
    ((Unk *)v96)->Func_0040af40(26, 0);
    m_9030 = 0;
    m_9034 = 0;
    ((Bits8<0, 1> *)&m_9035)->v = 0;
    ((Bits8<1, 1> *)&m_9035)->v = 0;
    ((Bits8<2, 1> *)&m_9035)->v = 0;
    ((Bits8<3, 1> *)&m_9035)->v = 0;
    ((Bits8<4, 1> *)&m_9035)->v = 0;
    ((Bits8<5, 1> *)&m_9035)->v = 0;
    ((Bits8<6, 1> *)&m_9035)->v = 1;
    ((Bits8<7, 1> *)&m_9035)->v = 1;
    ((Bits8<0, 1> *)&m_9036)->v = 0;
    m_9038 = 0.0f;
    m_903c = 1e+05f;
    ((EPrefs *)((int)this + 0x9574))->Construct();
    ((Unk *)((int)this + 0x9588))->Func_0046df00(0, 0);
    ((Unk *)((int)this + 0x9594))->Func_004458e0(0, 0);
    ((EDialogManager *)((int)this + 0x95a0))->Construct();
    m_9890 = 0;
    m_9898 = 0;
    m_98fe = 0;
    m_98ff = 0;
    m_9900 = 0;
    ((EScriptVM *)((int)this + 0x9a34))->Construct();
    m_9d14 = 1;
    m_9d1c = 0;
    m_9d20 = 0;
    v106 = 6;
    v102 = (int)this + 0x9d28;
    while ((v106 = v106 - 1) >= 0) {
        *(float *)(v102 + 8) = 0.0f;
        *(float *)(v102 + 4) = 0.0f;
        *(float *)v102 = 0.0f;
        v102 = v102 + 24;
    }
    m_9db8 = -1;
    ((Unk *)((int)this + 0x9dbc))->Func_00484550(0, 0);
    ((Unk *)((int)this + 0x9dc8))->Func_00484550(0, 0);
    ((Unk *)((int)this + 0x9dd4))->Func_00484550(0, 0);
    ((Unk *)((int)this + 0x9de0))->Func_00484550(0, 0);
    m_9dec = 0.0f;
    m_9dfc = 0;
    m_9e00 = 0.0f;
    m_9e04 = 0;
    Func_006ed06e((int)this + 0x8294, 0, 128);  // msvcr90.dll!memset
    Func_006ed06e((int)this + 0x8314, 0, 128);  // msvcr90.dll!memset
    v5 = 0;
    for (; v5 < 20; v5 = v5 + 1) {
        ((int *)((int)this + 0x8244))[v5] = 0;
    }
    v144 = (int)this + 0x8398;
    ((Unk *)v144)->Func_0040ba30("*.plb", -1);
    v148 = (int)this + 0x9040;
    *(float *)v148 = 1.0f;
    *(float *)(v148 + 4) = 1.0f;
    *(float *)(v148 + 8) = 1.0f;
    *(float *)(v148 + 12) = 1.0f;
    v11 = (int)_aligned_malloc(124, 16);
    m_892c = v11 != 0 ? ((EProfilerStats *)v11)->Construct() : 0;
    v21 = (int)_aligned_malloc(88, 16);
    m_1dc = v21 != 0 ? ((EFreezeManager *)v21)->Construct() : 0;
    m_989a = 0;
    m_98cc = 0;
    GetLanguageString(0);
    memset(&*(S8 *)((int)this + 0x9df4), 0, 8);
    return (int)this;
}

// GameApp::SetLanguage(EGameLanguage)
int GameApp::SetLanguage(EGameLanguage a0)
{
    Destruct();
    if (((int)a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// GameApp::GetLanguageString(EGameLanguage)
void GameApp::GetLanguageString(EGameLanguage a0)
{
    m_9570 = (int)a0;
    (int)strncpy((char *)((int)this + 0x9554), (const char *)g_77f560_a[(int)a0], 26);
    m_956d = 0;
}

int Class_004fa170::Func_004fa170(int a0)
{
    return g_77f560_a[a0];
}

// GameApp::DelayedDelete(EEntity*)
void GameApp::DelayedDelete_004fa190(EEntity *entity)
{
    int v28;
    S8 v26;
    int v21;
    int v11;
    int v5;

    if (entity != 0) {
        if (Bool((int)((*(int *)((int)entity + 100) & 3) != 0))) {
            return;
        }
        v28 = (int)this + 0x9588;
        v5 = ((Unk *)v28)->Func_00408bc0(4, 1, 0);
        if (K(1)) {
            v11 = v5;
            for (; v11 < v5 + 1; v11 = v11 + 1) {
                v21 = *(int *)(v28 + 8) + v11 * 4;
            }
        }
        ((int *)m_9590)[v5] = (int)entity;
        ((V14_i *)entity)->Call();
    }
}

// GameApp::DelayedDelete(EScriptObject*)
int GameApp::DelayedDelete_004fa240(EScriptObject *scriptObject)
{
    int v39;
    S8 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (Bool((int)(*(unsigned char *)((int)scriptObject + 30) != 0))) {
        v5 = (int)scriptObject;
    }
    v39 = (int)this + 0x9594;
    v11 = ((Unk *)v39)->Func_00408bc0(4, 1, 0);
    if (K(1)) {
        v21 = v11;
        for (; v21 < v11 + 1; v21 = v21 + 1) {
            v26 = *(int *)(v39 + 8) + v21 * 4;
        }
    }
    ((int *)m_959c)[v11] = (int)scriptObject;
    return ((EScriptObject *)scriptObject)->DelayedDelete();
}

// GameApp::initUIMenu()
int GameApp::initUIMenu()
{
    int v5;

    if (m_9583 || m_9578) {
        v5 = m_8c64;
        *(unsigned char *)(v5 + 144) = 0;
        m_9577 = 1;
        return ((EUIMenu *)m_8c64)->StartUp("MainMenu");
    }
    if (m_9576) {
        m_9577 = 1;
        return ((EUIMenu *)m_8c64)->StartUp("MainMenu");
    }
    ((EUIMenu *)m_8c64)->StartUp("MainMenu");
    m_9577 = 1;
}

// GameApp::ReturnToStartMenu()
int GameApp::ReturnToStartMenu()
{
    m_98ff = 1;
    return ((V22_i *)*(int *)(g_78bc20 + 0x198))->Call();
}

// GameApp::SetCameraType(unsigned int, CAMERATYPE)
void GameApp::SetCameraType_004fa3d0(unsigned int a0, CAMERATYPE a1)
{
    SetCameraType_004fa400(((Unk *)g_78bc20)->Func_004fa560(a0), (int)a1);
}

// GameApp::SetCameraType(ECamera*, CAMERATYPE)
void GameApp::SetCameraType_004fa400(ECamera *camera, CAMERATYPE a1)
{
    int v5;

    v5 = *(int *)camera;
    ((ECamera *)camera)->Init(a1);
    if (v5 == 0 || a1 == 0) {
        Func_00503870();  // GameApp::SetControlsFromCurrentCamera()
    }
}

// GameApp::AssignCameraToChannel(unsigned int, unsigned int)
void GameApp::AssignCameraToChannel_004fa440(unsigned int a0, unsigned int a1)
{
    int v5;

    v5 = Func_004fa560(a0);
    if (v5 == *(int *)((int)this + (a1 << 6) + 0x8c98)) {
        return;
    }
    AssignCameraToChannel_004fa490(v5, a1);
}

inline void GameApp::Part_004fa490_1()
{
    int v5;
    v5 = GetCurrentCamera();
    ((Bits8<0, 1> *)&*(unsigned char *)(v5 + 0x530))->v = 1;
}

// GameApp::AssignCameraToChannel(ECamera*, unsigned int)
void GameApp::AssignCameraToChannel_004fa490(ECamera *camera, unsigned int a1)
{
    int v21;
    int v11;
    int v5;

    v5 = *(int *)((int)this + (a1 << 6) + 0x8c98) != 0 ? (v21 = *(int *)((int)this + (a1 << 6) + 0x8c98), (int)Enum(*(int *)v21)) : -1;
    *(int *)((int)this + (a1 << 6) + 0x8c98) = (int)camera;
    v11 = camera != 0 ? (int)Enum(*(int *)camera) : -1;
    if (a1 == 0) {
        Part_004fa490_1();
        if (v5 == 0 || v11 == 0) {
            Func_00503870();  // GameApp::SetControlsFromCurrentCamera()
        }
    }
}

int Class_004fa560::Func_004fa560(int a0)
{
    return a0 * 0xab0 + m_8c8c;
}

int Class_004fa580::Func_004fa580(int a0)
{
    return (int)this + (a0 << 6) + 0x8c98;
}

// GameApp::GetCurrentCamera()
int GameApp::GetCurrentCamera()
{
    return *(int *)Func_004fa580(0);
}

// GameApp::ProcessDebugInput(Input&)
void GameApp::ProcessDebugInput(Input &input)
{
    int v59;
    unsigned char v45;
    unsigned char v39;
    unsigned char v28;
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    v21 = 0;
    for (; v21 <= 7; v21 = v21 + 1) {
        if ((*(unsigned char *)((int)&input + v21 + 16) || *(unsigned char *)((int)&input + v21 + 52)) && EScriptVM::CallFunctionf((int)this + 0x9a34, "DebugAnalogInput", "ii/b", v21, *(unsigned char *)((int)&input + v21 + 16), (int)&v5) && v5) {
            *(unsigned char *)((int)&input + v21 + 28) = 0;
            *(unsigned char *)((int)&input + v21 + 16) = 0;
        }
    }
    v11 = 224;
    v26 = 0;
    for (; v26 < 12; v26 = v26 + 1) {
        if (*(unsigned char *)((int)&input + v26 + 28)) {
            *(unsigned char *)(v26 + 0x78bc6c) = 1;
        }
        if (!*(unsigned char *)(v26 + 0x78bc6c)) {
            continue;
        }
        v39 = *(unsigned char *)((int)&input + v26 + 16);
        v28 = *(unsigned char *)((int)&input + v26 + 52);
        if (v39 > 224 || v28 > v39) {
            v45 = (int)(v39 > 224);
            if (EScriptVM::CallFunctionf((int)this + 0x9a34, "DebugDigitalInput", "ib/b", v26, v45, (int)&v5) && v5) {
                *(unsigned char *)((int)&input + v26 + 28) = 0;
                *(unsigned char *)((int)&input + v26 + 16) = 0;
            }
            *(unsigned char *)(v26 + 0x78bc6c) = 0;
        }
    }
    v59 = 0;
    for (; v59 < 4; v59 = v59 + 1) {
        if (*(int *)((int)&input + 108) == v59 * 0x2328 && EScriptVM::CallFunctionf((int)this + 0x9a34, "DebugDigitalInput", "ib/b", v59 + 12, 0, (int)&v5) && v5) {
            *(int *)((int)&input + 108) = -1;
            break;
        }
    }
    if (!*(unsigned char *)(g_78bc20 + 0x9576)) {
        if (m_8294 == 0 && m_8314 != 0) {
            m_8294 = m_8314;
        }
        if (m_82a0 == 0 && m_8320 != 0) {
            m_82a0 = m_8320;
        }
        if (m_829c == 0 && m_831c != 0) {
            m_829c = m_831c;
        }
        if (m_8298 == 0 && m_8318 != 0) {
            m_8298 = m_8318;
        }
    }
}

// GameApp::ProcessGlobalInput(Input&)
void GameApp::ProcessGlobalInput(Input &input)
{
    S8 v34;
    S8 v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    unsigned char v113;
    unsigned char v94;
    unsigned char v93;
    unsigned char v92;
    S8 v91;
    int v83;
    unsigned char v70;
    unsigned char v59;
    unsigned char v45;
    unsigned char v39;
    int v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    unsigned char v5;

    if (Bool((int)(*(int *)(*(int *)(m_88d8 + 4) + 16) > 0)) || InControlHandler((CONTROL_HANDLER_TYPE)17) || InControlHandler((CONTROL_HANDLER_TYPE)19) || Bool((int)(*(int *)(*(int *)(m_88dc + 8) + 16) > 0)) || (v92 = *(unsigned char *)(g_78bc20 + 0x8c58), v92)) {
        return;
    }
    v21 = InControlHandler((CONTROL_HANDLER_TYPE)18);
    v11 = InControlHandler((CONTROL_HANDLER_TYPE)14);
    v28 = (int)this + 0x8314;
    v5 = (strncmp((const char *)((int)this + 0x989a), "CABU", 4) ? 0 : 1);
    if (((*(unsigned char *)((int)&input + 24) && *(unsigned char *)((int)&input + 37)) || (*(unsigned char *)((int)&input + 25) && *(unsigned char *)((int)&input + 36))) && ((Bits8<2, 1> *)&m_9035)->v && m_e4) {
        *(unsigned char *)((int)&input + 36) = 0;
        *(unsigned char *)((int)&input + 30) = 0;
        *(unsigned char *)((int)&input + 29) = 0;
        v39 = *(unsigned char *)(g_78bc20 + 0x9577);
        *(unsigned char *)(g_78bc20 + 0x9577) = 0;
        v117 = *(int *)(m_8c64 + 0x1d0);
        ((EInGamePage *)v117)->SetForceJournal(0);
        ((EUIMenu *)m_8c64)->ToggleInGameMenu();
        *(unsigned char *)(g_78bc20 + 0x9577) = v39;
    }
    if (!v5 && *(unsigned char *)((int)&input + 36) && !v21 && ((Bits8<2, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v && !Bool(*(int *)(v153 = *(int *)(g_78bc20 + 0x8c64), v153) != 0)) {
        ((EUserInterfaceManager *)(g_78bc20 + 0x8930))->DisplayInventory(0, 0);
    }
    if (!v5 && *(unsigned char *)((int)&input + 39) && !v11 && ((Bits8<2, 1> *)&m_9035)->v && !Bool(*(int *)(v157 = m_8c64, v157) != 0)) {
        v83 = ((EUIMenu *)m_8c64)->FindMenu("InGameMenu");
        if (v83 != 0) {
            *(int *)((int)&input + 108) = -1;
            ((EInGamePage *)v83)->SetForceJournal(1);
            ((EUIMenu *)m_8c64)->ToggleInGameMenu();
        }
    }
    if (*(unsigned char *)((int)&input + 28) && ((Bits8<2, 1> *)&m_9035)->v && !Bool(*(int *)(v8 = m_8c64, v8) != 0) && ((ESayLineDisplayManager *)*(int *)(g_78bc20 + 0x8c70))->DeleteAllDialog(0)) {
        *(unsigned char *)((int)&input + 28) = 0;
        m_209 = 1;
    }
    if (*(unsigned char *)((int)&input + 29) && ((EScriptVM *)((int)this + 0x9a34))->InCutscene() && !Bool(*(int *)(v19 = m_8c64, v19) != 0)) {
        ((EScriptVM *)((int)this + 0x9a34))->CutsceneOverride();
        if (!InControlHandler((CONTROL_HANDLER_TYPE)14)) {
            *(unsigned char *)((int)&input + 29) = 0;
        }
    }
    if (m_9900) {
        *(__int64 *)&v24 = ReadTSC();
        *(__int64 *)&v91 = -*(__int64 *)&v24;
        Func_00500100();  // GameApp::loadLevel()
        *(__int64 *)&v34 = ReadTSC();
        *(__int64 *)&v91 = *(__int64 *)&v91 + *(__int64 *)&v34;
        Func_006a7130(*(int *)&v91, *(int *)((int)&v91 + 4));
    }
    if (m_98ff) {
        if (((Bits8<2, 1> *)&m_9035)->v) {
            unloadLevel();
            m_98cc = 0;
            m_989a = 0;
            ((EUIMenu *)m_8c64)->ReInit();
        }
        m_98ff = 0;
    }
    if (m_9d14) {
        ((EUIMenu *)m_8c64)->Handle_Controls((Input *)&input);
    }
}

// GameApp::RefreshAllSettings()
void GameApp::RefreshAllSettings()
{
    Func_004facd0();  // GameApp::RefreshGlobalSettings()
    RefreshInputSettings();
    Func_004faf30();  // GameApp::RefreshGraphicsSettings()
    Func_004faf40();  // GameApp::RefreshSoundSettings()
}

// GameApp::RefreshGlobalSettings()
void GameApp::RefreshGlobalSettings()
{
    int v24;
    int v19;
    S16 v8;
    int v157;
    int v153;
    int v117;
    S8 v113;
    int v94;
    int v93;
    int v92;
    int v91;
    S8 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S8 v28;
    int v26;
    S40 v21;
    float v11;
    float v5;

    if (m_8c80 != 0) {
        ((Unk *)m_8c80)->Func_00507320(g_77f5e0, g_78bc20 + 173, 0);
        ((Unk *)m_8c80)->Func_00507320(g_77f5e4, g_78bc20 + 174, 0);
        ((Unk *)m_8c80)->Func_00507320(g_77f5e8, g_78bc20 + 175, 0);
        ((Unk *)m_8c80)->Func_00507320(g_77f5f8, g_78bc20 + 235, 0);
        ((Unk *)m_8c80)->Func_00507320(g_77f5ec, g_78bc20 + 238, 0);
        v59 = g_78bc20 + 239;
        v45 = g_77f5f0;
        v39 = m_8c80;
        v26 = (int)&((S5924 *)(v39 + 20))[*(int *)(v39 + 12)];
        if (v26 != 0) {
            ((Unk *)v26)->Func_00507420(v45, v59, 0);
        }
        v93 = g_78bc20 + 185;
        v92 = g_77f5f4;
        v91 = m_8c80;
        v70 = (int)&((S5924 *)(v91 + 20))[*(int *)(v91 + 12)];
        if (v70 != 0) {
            ((Unk *)v70)->Func_00507420(v92, v93, 0);
        }
        v153 = g_77f5fc;
        v117 = m_8c80;
        v94 = (int)&((S5924 *)(v117 + 20))[*(int *)(v117 + 12)];
        if (v94 != 0) {
            ((Unk *)v94)->Func_005074c0(v153, (int)&v5, 0);
        }
        Func_004053e0(v5);
        v24 = g_77f600;
        v19 = m_8c80;
        v157 = (int)&((S5924 *)(v19 + 20))[*(int *)(v19 + 12)];
        if (v157 != 0) {
            ((Unk *)v157)->Func_005074c0(v24, (int)&v11, 0);
        }
        Func_00403600(v11);
    }
}

// GameApp::RefreshInputSettings()
int GameApp::RefreshInputSettings()
{
    return Func_00405c20();
}

// GameApp::RefreshGraphicsSettings()
void GameApp::RefreshGraphicsSettings()
{
}

// GameApp::RefreshSoundSettings()
void GameApp::RefreshSoundSettings()
{
    unsigned char v85;
    int v80;
    int v43;
    S44 v38;
    int v34;
    unsigned char v24;
    int v19;
    int v8;
    S16 v157;
    int v153;
    unsigned char v117;
    int v113;
    int v94;
    S16 v93;
    int v92;
    unsigned char v91;
    int v83;
    int v70;
    S8 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S8 v21;
    int v11;
    float v5;

    v39 = g_78bc20 + 186;
    v28 = g_77f638;
    v26 = m_8c80;
    v11 = (int)&((S5924 *)(v26 + 20))[*(int *)(v26 + 12)];
    if (v11 != 0) {
        ((Unk *)v11)->Func_00507420(v28, v39, 0);
    }
    if (m_8c70 != 0 && !m_ba) {
        ((ESayLineDisplayManager *)m_8c70)->DeleteAllDialog(1);
    }
    if (m_198 != 0) {
        v83 = g_77f628;
        v70 = m_8c80;
        v45 = (int)&((S5924 *)(v70 + 20))[*(int *)(v70 + 12)];
        if (v45 != 0) {
            v91 = ((Unk *)v45)->Func_005074c0(v83, (int)&v5, 0);
            goto L_4fb038;
        }
        v91 = 0;
        L_4fb038:;
        if (v91) {
            ((V42_iff *)m_198)->Call(v5, 0.0f);
        }
        v113 = g_77f62c;
        v94 = m_8c80;
        v92 = (int)&((S5924 *)(v94 + 20))[*(int *)(v94 + 12)];
        if (v92 != 0) {
            v117 = ((Unk *)v92)->Func_005074c0(v113, (int)&v5, 0);
            goto L_4fb0c0;
        }
        v117 = 0;
        L_4fb0c0:;
        if (v117) {
            ((V40_iff *)m_198)->Call(v5, 0.0f);
        }
        v19 = g_77f630;
        v8 = m_8c80;
        v153 = (int)&((S5924 *)(v8 + 20))[*(int *)(v8 + 12)];
        if (v153 != 0) {
            v24 = ((Unk *)v153)->Func_005074c0(v19, (int)&v5, 0);
            goto L_4fb148;
        }
        v24 = 0;
        L_4fb148:;
        if (v24) {
            ((V39_iff *)m_198)->Call(v5, 0.0f);
        }
        v80 = g_77f634;
        v43 = m_8c80;
        v34 = (int)&((S5924 *)(v43 + 20))[*(int *)(v43 + 12)];
        if (v34 != 0) {
            v85 = ((Unk *)v34)->Func_005074c0(v80, (int)&v5, 0);
            goto L_4fb1e5;
        }
        v85 = 0;
        L_4fb1e5:;
        if (v85) {
            ((V41_iff *)m_198)->Call(v5, 0.0f);
        }
    }
}

// InitDbgCollideStats()
void InitDbgCollideStats()
{
    Func_006ed06e((int)&g_782f4c_c, 0, 48);  // msvcr90.dll!memset
    g_78bc14 = 0;
    g_78bc10 = 0;
}

// GameApp::ResetRenderStatistics()
void GameApp::ResetRenderStatistics()
{
    m_816c = 0;
    m_8170 = 0;
    m_8174 = 0;
    m_8178 = 0;
    m_817c = 0;
    m_8180 = 0;
    m_8184 = 0;
}

// GameApp::ResetFrame()
int GameApp::ResetFrame()
{
    ((Unk *)m_1b0)->Func_00446330();
    ((EParticleManager *)m_1b4)->ResetFrame();
    ((ESpriteManager *)m_1a4)->ResetFrame();
    ((EText3DManager *)m_1a8)->ResetFrame();
    ((Unk *)m_1bc)->Func_004297f0();
    ((Unk *)m_1a0)->Func_0048a2d0();
    ((ERenderSplineManager *)m_1d0)->ResetFrame();
    ((ERenderPatchManager *)m_1d4)->ResetFrame();
    ((Unk *)m_1d8)->Func_0042efd0();
    ((Unk *)m_1c4)->Func_00418e30();
    return ((Unk *)m_1c8)->Func_00418e90();
}

// GameApp::SetDelayedStartMusic()
void GameApp::SetDelayedStartMusic()
{
    if (m_845c > 0.0f) {
        m_8460 = 1;
        ((V30_ii *)*(int *)(g_78bc20 + 0x198))->Call(0);
    }
}

// GameApp::SetDelayedStartAmbFx()
void GameApp::SetDelayedStartAmbFx()
{
    if (m_845c > 0.0f) {
        m_8461 = 1;
        ((V30_ii *)*(int *)(g_78bc20 + 0x198))->Call(6);
    }
}

// GameApp::InGameMenuInitFrame()
bool GameApp::InGameMenuInitFrame()
{
    float v223;
    int v198;
    int v194;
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
    float v19;
    unsigned char v8;
    unsigned char v157;
    unsigned char v153;
    unsigned char v117;
    float v113;
    S128 v94;
    int v93;
    int v92;
    unsigned char v91;
    unsigned char v83;
    unsigned char v70;
    unsigned char v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((V12_iii *)this)->Call((int)this + 0x8294, (int)this + 0x8314);
    ResetFrame();
    Func_004fb260();  // GameApp::ResetRenderStatistics()
    m_8474 = 0;
    m_8475 = 0;
    m_8476 = 0;
    m_8490 = 0;
    m_8491 = 0;
    m_8492 = 0;
    m_8494 = 0;
    ((EListBase *)((int)this + 0x8fa4))->RemoveAll();
    ((EListBase *)((int)this + 0x8fbc))->RemoveAll();
    ((EListBase *)((int)this + 0x8fd4))->RemoveAll();
    ((EListBase *)((int)this + 0x8fec))->RemoveAll();
    ((EListBase *)((int)this + 0x9004))->RemoveAll();
    v91 = InControlHandler((CONTROL_HANDLER_TYPE)19);
    v70 = InControlHandler((CONTROL_HANDLER_TYPE)17);
    if (((Bits8<2, 1> *)&m_9035)->v) {
        v92 = ((V14_i *)this)->Call();
        if (!((V11_ii *)this)->Call(v92 - 1)) {
            ((V26_i *)this)->Call();
        }
        if (!m_9d14) {
            ((V27_i *)this)->Call();
        }
        Func_00506e90();
    }
    v59 = ((V28_b *)this)->Call();
    if (m_9579 && ((Bits8<2, 1> *)&m_9035)->v) {
        v113 = m_9e00;
        if (v113 != 0.0f) {
            if (v59 || !m_9d14) {
                v117 = *(unsigned char *)(m_895c + 8);
                if (!v117 || !m_9d14) {
                    m_9038 = m_9038 - RetF(m_14c * 1e+03f);
                }
                if (m_9038 <= 0.0f) {
                    m_9038 = 0.0f;
                    m_8394 = 1;
                }
            } else {
                v19 = m_9e00;
                m_9038 = v19;
            }
        }
    }
    if (m_8c6c != 0 && (v24 = *(unsigned char *)(m_8c6c + 26), v24)) {
        if (m_82a4 || m_82af) {
            ((ERecordPlayback *)m_8c6c)->OverrideAttractMode();
        }
        ((ERecordPlayback *)m_8c6c)->Playback((Input *)((int)this + 0x8294), (float *)((int)this + 0x14c));
    } else {
        m_14c = ((ETiming *)((int)this + 0x8904))->LatchSubTimer("Main") * 0.001f;
        if (m_8c6c != 0 && (v34 = *(unsigned char *)(m_8c6c + 25), v34)) {
            ((ERecordPlayback *)m_8c6c)->Record(*(const Input *)((int)this + 0x8294), m_14c);
        }
    }
    m_158 = m_14c + m_158;
    m_190 = m_190 + 1;
    ((Unk *)m_194)->Func_0067e5e0();
    if (v70) {
        ((ESlideshowControlHandler *)m_88d4)->OffscreenBlurr();
    }
    ((Unk *)&v94)->Func_004ea720();  // EControlState::EControlState
    v93 = m_9d14 ? (int)this + 0x8294 : (int)&v94;
    ((EUIMenu *)m_8c64)->OffScreenRender((const Input *)v93);
    ((Unk *)m_194)->Func_0067e630();
    ((ESpriteManager *)m_1a4)->ResetFrame();
    ((Unk *)*(int *)(g_78bc20 + 0x1b0))->Func_00446330();
    ((EText3DManager *)m_1a8)->ResetFrame();
    v83 = 1;
    v85 = *(unsigned char *)(m_895c + 8);
    if (!v85) {
        ((EUIMenu *)m_8c64)->DrawMouseCursor(m_1fc);
    }
    ((EUserInterfaceManager *)((int)this + 0x8930))->PauseModeFrame();
    if (Bool((int)(*(int *)(*(int *)(m_88d8 + 4) + 16) > 0))) {
        ((EMessageBoxManager *)m_88d8)->Handle_controls((Input *)((int)this + 0x8294));
        ((EMessageBoxManager *)m_88d8)->RenderAll();
        v83 = 0;
    } else {
        if (Bool((int)(*(int *)(*(int *)(m_88dc + 8) + 16) > 0))) {
            if (m_9d14) {
                ((ETutorialBoxManager *)m_88dc)->Handle_Controls((Input *)((int)this + 0x8294));
            }
            ((ETutorialBoxManager *)m_88dc)->RenderAll();
            v83 = 0;
        } else {
            v96 = *(unsigned char *)(m_895c + 8);
            if (v96) {
                ((EIngameCreditsInterface *)m_895c)->HandleControls(*(Input *)((int)this + 0x8294));
                ((EIngameCreditsInterface *)m_895c)->Render();
                v83 = 0;
            }
        }
    }
    if (m_8234 != 0) {
        ((V14_ii *)m_8234)->Call((int)this + 0x8294);
        v83 = 0;
    }
    if (v83 && m_9d14) {
        ((EUIMenu *)m_8c64)->Handle_Controls((Input *)((int)this + 0x8294));
    }
    v140 = m_8c64;
    if (Bool(*(int *)v140 != 0) && !v70 && !v91) {
        ((EUIMenu *)m_8c64)->DrawMenus();
    } else {
        v144 = *(int *)(m_8c64 + 0x1d0);
        ((Unk *)v144)->Func_004fbd30();
        v148 = *(int *)(m_8c64 + 0x1d0);
        *(float *)(v148 + 0x154) = 1.0f;
    }
    ((ESlideshowControlHandler *)m_88d4)->RequestRender();
    ((EFigmentControlHandler *)m_88cc)->RequestRender();
    if (InControlHandler((CONTROL_HANDLER_TYPE)12)) {
        v190 = m_88c4;
        ((EProfileControlHandler *)v190)->CheckForCorruptMessage();
        ((EProfileControlHandler *)v190)->CheckForDeleteProfileconfirmation();
        ((EProfileControlHandler *)v190)->CheckForOverwriteProfileconfirmation();
    }
    v198 = m_83b4;
    v45 = (int)&g_709828_c;
    v39 = (int)this;
    v28 = v198;
    v26 = 50;
    v21 = 45;
    v11 = 15;
    v194 = ((EListBase *)((int)this + 0x20c))->FindIndex(v198 - 1);
    v5 = *(int *)(v194 + 8);
    requestRenderDebugScreen(*(DisplayTextHelper *)&v45);
    ((EScreenFade *)m_8c68)->PreProcess();
    ((ESpriteManager *)m_1a4)->PreprocessAll();
    ((E2DLinesManager *)m_8c84)->RequestRender();
    ((Unk *)*(int *)(g_78bc20 + 0x1b0))->Func_00446390(0.0f);
    ((ELoadSaveGame *)m_8c80)->Frame();
    v223 = m_14c;
    ((V19_if *)*(int *)(g_78bc20 + 0x198))->Call(v223);
    return true;
}

void EInGamePage::Func_004fbd30()
{
    m_140 = m_140 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    m_144 = m_144 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
}

// GameApp::InGameMenuRenderFrame()
bool GameApp::InGameMenuRenderFrame()
{
    int v5;

    v5 = GetCurrentCamera();
    SetRenderCamera((ECamera *)v5);
    ((ERenderer *)m_194)->RestoreRenderTarget();
    ((Unk *)m_194)->Func_0067e5e0();
    BlitTexture(GetScreenImageTexture(), -1, 2, 0, 0, 0, 0.0f, 0, 0);
    ((EText3DManager *)m_1a8)->DrawAll();
    ((ESpriteManager *)m_1a4)->DrawAll(0, 0);
    ((EFigmentControlHandler *)m_88cc)->OffscreenRender();
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->BeginSwap();
    ((Unk *)m_194)->Func_0067e630();
    ((ERenderer *)m_194)->EndSwap(1);
    Func_00506710();  // GameApp::ui_assetSwap()
    return true;
}

// GameApp::RenderFrame()
unsigned char GameApp::RenderFrame()
{
    unsigned char v28;
    unsigned char v26;
    int v21;
    int v11;
    int v5;

    EnterCriticalSection((int)&g_791490_c);
    if (((Bits8<0, 1> *)&m_9036)->v) {
        v26 = ((V6_b *)this)->Call();
        LeaveCriticalSection((int)&g_791490_c);
        return v26;
    }
    v5 = GetCurrentCamera();
    v21 = *(int *)Slot(m_1cc);
    SetRenderCamera((ECamera *)v5);
    if (((Bits8<2, 1> *)&m_9035)->v && !((Unk *)K(Func_004fa580(0)))->Func_00517cf0()) {
        ((Unk *)m_194)->Func_0067e5e0();
        renderMonitorsToTexture();
        if (m_5e) {
            renderProjectedShadowsToTexture();
            renderProjectedLightsToTexture();
        }
        if (m_65) {
            renderReflections(-1, -1);
        }
        ((Unk *)m_194)->Func_0067e630();
    }
    if (m_ca) {
        CaptureEnvironmentMap(m_118, m_11c);
        m_ca = 0;
    }
    SetAt<Bits8<4, 1>, 0x530>(v5, 1);
    if (m_cb) {
        ShutdownVertexShaders();
        InitVertexShaders();
        m_cb = 0;
    }
    if (m_cc) {
        ShutdownPixelShaders();
        InitPixelShaders();
        m_cc = 0;
    }
    SetRenderCamera((ECamera *)v5);
    ((ERenderer *)m_194)->RestoreRenderTarget();
    ((Unk *)m_194)->Func_0067e5e0();
    if (!SlotB(*(unsigned char *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d5))) {
        ((EParticleManager *)m_1b4)->StartRender();
    }
    if (((Bits8<2, 1> *)&m_9035)->v) {
        UpdateVisibilityQuerys();
    }
    if (((Bits8<2, 1> *)&m_9035)->v && !SlotB(*(unsigned char *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d5))) {
        RenderSceneGeometry();
    } else {
        if (!m_9579) {
            ((ERenderer *)m_194)->ClearRenderTarget((int)&g_79155c_c, 1, 1, 1, 1.0f);
        }
    }
    ((EText3DManager *)m_1a8)->DrawAll();
    ((Unk *)m_1c8)->Func_00418e80();
    ((Unk *)m_1c4)->Func_00418e20();
    if (m_c0 && m_c1) {
        CaptureScreenShot();
    }
    if (!m_c8) {
        RenderSceneOverlays();
        RenderSpriteOverlays();
    }
    if (!((Bits8<1, 1> *)&m_9035)->v) {
        ((ERenderer *)m_194)->BeginSwap();
    }
    if (m_c8) {
        RenderSceneOverlays();
        RenderSpriteOverlays();
    }
    ((Unk *)m_194)->Func_0067e630();
    if (m_9034) {
        CopyFrameBuffer();
    }
    if (m_c0) {
        CaptureScreenShot();
    }
    if (!((Bits8<1, 1> *)&m_9035)->v) {
        ((ERenderer *)m_194)->EndSwap(1);
    }
    Func_00506710();  // GameApp::ui_assetSwap()
    if (m_208) {
        ((EUIMenu *)m_8c64)->ShowInGame(0);
    }
    m_c0 = 0;
    m_c1 = 0;
    m_c2 = 0;
    m_208 = 0;
    m_209 = 0;
    ((Bits8<1, 1> *)&m_9035)->v = 0;
    v28 = 1;
    LeaveCriticalSection((int)&g_791490_c);
    return v28;
}

inline void GameApp::Part_004ff1b0_1(int a100, int a101, int &a102, int &a103)
{
    int v5;
    for (; v5 = a100, Bool((int)((unsigned int)a101 < ((unsigned int)*(int *)v5 >> 5 & 0x7ffffff))); ((Unk *)&a102)->Func_00420210()) {
        ((V7_i *)(int)((Iter<8, 8, 8> *)&a103)->Val())->Call();
    }
}

// GameApp::CleanupDestroyedEntities(bool)
void GameApp::CleanupDestroyedEntities(bool a0)
{
    S8 v93;
    S8 v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    S8 v26;
    int v21;
    S8 v11;
    int v5;

    if (!(g_78bd10 & 1)) {
        g_78bd10 = g_78bd10 | 1;
        g_78bd0c = a0 ? 1 : 1;
    }
    if (((unsigned int)m_9594 >> 5 & 0x7ffffff) + Slot((unsigned int)m_9588 >> 5 & 0x7ffffff) < g_78bd0c) {
        return;
    }
    ((Unk *)&v26)->Func_0042b7d0(0, 0);
    v21 = 0;
    Func_0041f450((int)&v26, (int)this + 0x9588);
    ((Unk *)&v11)->Func_0042b7d0(0, 0);
    v5 = 0;
    Func_0041f450((int)&v11, (int)this + 0x9594);
    EPhysics::StaticCleanupReferences();
    EParticleManager::StaticCleanupReferences();
    ETriggerBase::StaticCleanupReferences();
    Func_004ff560();  // GameApp::CleanupReferences()
    ((EEntityIter *)&v70)->Construct(0, 0, 0);
    Space<12>();
    Part_004ff1b0_1(v59, v45, v70, v83);
    ((EEntityIter *)&v70)->Destruct();
    ((EScriptVM *)((int)this + 0x9a34))->CleanupReferences();
    if (m_8c70 != 0) {
        ((ESayLineDisplayManager *)m_8c70)->CleanupReferences();
    }
    ((EFreezeManager *)m_1dc)->CleanupReferences();
    ((EDecalManager *)m_1c0)->CleanupReferences();
    ((EUserInterfaceManager *)((int)this + 0x8930))->CleanupReferences();
    if (m_81a4 != 0) {
        ((EPsiBlastManager *)m_81a4)->CleanupReferences();
    }
    v28 = ((EScene *)Slot(*(int *)Slot(m_1cc)))->GetNavMesh();
    if (v28 != 0) {
        ((ENavMesh *)v28)->CleanupReferences();
    }
    v83 = 0;
    for (; v83 < 9; v83 = v83 + 1) {
        ((ECamera *)(v83 * 0xab0 + m_8c8c))->CleanupReferences();
    }
    v91 = 0;
    for (; (unsigned int)v91 < 20; v91 = v91 + 1) {
        ((V1_i *)((int *)((int)this + 0x8244))[v91])->Call();
    }
    v92.m[0] = (int)&v26;
    v92.m[1] = 0;
    Space<56>();
    for (; Bool((int)((unsigned int)v92.m[1] < ((unsigned int)*(int *)v92.m[0] >> 5 & 0x7ffffff))); v92.m[1] = v92.m[1] + 1) {
        delete (DV1 *)*(int *)((Iter<0, 8, 4> *)&v92)->At();
    }
    v93.m[0] = (int)&v11;
    v93.m[1] = 0;
    for (; Bool((int)((unsigned int)v93.m[1] < ((unsigned int)*(int *)v93.m[0] >> 5 & 0x7ffffff))); v93.m[1] = v93.m[1] + 1) {
        delete (D_005cada0 *)*(int *)((Iter<0, 8, 4> *)&v93)->At();
    }
    ((Unk *)&v11)->Func_004459b0();
    ((Unk *)&v11)->Func_00408960(0, 0);
    ((Unk *)&v26)->Func_005072d0();
    ((Unk *)&v26)->Func_00408960(0, 0);
}

// GameApp::CleanupReferences()
void GameApp::CleanupReferences()
{
    S36 v91;
    S60 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S12 v11;
    int v5;

    if (m_818c != 0 && Bool((int)((*(int *)(m_818c + 100) & 3) != 0))) {
        m_818c = 0;
    }
    if (m_8188 != 0 && Bool((int)((*(int *)(m_8188 + 100) & 3) != 0))) {
        m_8188 = 0;
    }
    if (m_8194 != 0 && Bool((int)((*(int *)(m_8194 + 100) & 3) != 0))) {
        m_8194 = 0;
    }
    if (m_8198 != 0 && Bool((int)((*(int *)(m_8198 + 100) & 3) != 0))) {
        m_8198 = 0;
    }
    if (m_819c != 0 && Bool((int)((*(int *)(m_819c + 100) & 3) != 0))) {
        m_819c = 0;
    }
    if (m_9d20 != 0 && Bool((int)((*(int *)(m_9d20 + 100) & 3) != 0))) {
        m_9d20 = 0;
    }
    if (m_144 != 0 && Bool((int)((*(int *)(m_144 + 100) & 3) != 0))) {
        m_144 = 0;
    }
    if (m_901c != 0 && Bool((int)((*(int *)(m_901c + 100) & 3) != 0))) {
        m_901c = 0;
    }
    if (m_9020 != 0 && Bool((int)(*(unsigned char *)(m_9020 + 30) != 0))) {
        m_9020 = 0;
    }
    if (m_8190 != 0 && Bool((int)((*(int *)(m_8190 + 100) & 3) != 0))) {
        m_8190 = 0;
    }
    if (m_300 != 0 && Bool((int)((*(int *)(m_300 + 100) & 3) != 0))) {
        m_300 = 0;
    }
    if (m_8470 != 0 && Bool((int)((*(int *)(m_8470 + 100) & 3) != 0))) {
        v26 = m_818c;
        if (v26 != 0) {
            v28 = m_818c;
            if (!Bool((int)((*(int *)(v28 + 100) & 3) != 0))) {
                v5 = 0;
                v39 = m_818c;
                ((EEntity *)v39)->GetValue_004218e0("bUninterruptible", *(int *)&v5);
                if (v5 == 0) {
                    v45 = m_818c;
                    v59 = *(int *)(v45 + 12);
                    EScriptObject::CallMethodf(v59, "cancelClairvoyance", 0);
                }
            }
        }
        m_8470 = 0;
    }
    if (!((unsigned int)m_88b8 >> 5 & 0x7ffffff)) {
        return;
    }
    ((Unk *)&v11)->Func_005070f0(0, 0);
    v21 = 0;
    for (; v21 < (int)((unsigned int)m_88b8 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        v70 = v21 * 52 + m_88c0;
        if (!Bool((int)((*(int *)(*(int *)v70 + 100) & 3) != 0))) {
            ((Unk *)&v11)->Func_00507160(v21 * 52 + m_88c0);
        }
    }
    Func_0041f450((int)this + 0x88b8, (int)&v11);
    ((Unk *)&v11)->Func_005071b0();
    ((Unk *)&v11)->Func_00408960(0, 0);
}

// GameApp::InvalidateCachedData()
int GameApp::InvalidateCachedData()
{
    int v21;
    int v11;
    int v5;

    v11 = m_1cc;
    v5 = *(int *)v11;
    v21 = *(int *)(v5 + 0x168);
    return ((EDomain *)v21)->InvalidateCachedData();
}

// GameApp::EndFrame()
bool GameApp::EndFrame()
{
    ((EGameTextureManager *)m_19c)->ValidateTextures();
    Func_00506610();  // GameApp::UpdateMemoryTracking()
    CleanupDestroyedEntities(0);
    m_200 = 0;
    return true;
}

void Class_004ffa40::Func_004ffa40(int a0, unsigned char a1)
{
    if (a0 != 0) {
        (int)strncpy((char *)((int)this + 0x9901), (const char *)a0, 0x12c);
    }
    m_9900 = 1;
    m_9034 = 1;
    m_98fe = a1;
}

inline void GameApp::Part_004ffa90_1(int &a100, int &a101)
{
    int v21;
    int v11;
    int v5;
    v21 = (int)&a100;
    v11 = a101;
    v5 = *(int *)v21;
    *(int *)v21 = *(int *)(*(int *)v21 + 4);
}

inline void GameApp::Part_004ffa90_2(int &a100, int &a101, int a200)
{
    if (a200) {}
    a100 = a200;
    a101 = !K(1) ? (int)Enum(*(int *)(a100 + 16)) : (int)Enum(*(int *)(a100 + 20));
}

// GameApp::SetActiveSkyBox(unsigned int)
void GameApp::SetActiveSkyBox(unsigned int a0)
{
    int v45;
    int v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    S52 v5;

    sprintf_safe((int)&v5, 50, "SkyBox%i", a0);
    v21 = 0;
    Part_004ffa90_2(v45, v39, m_81b8 + 4);
    for (; Bool((int)(v39 != 0)); Part_004ffa90_1(v39, v45)) {
        if (strcmp((const char *)(Slot(*(int *)(Slot(*(int *)(v39 + 8)) + 68))), (const char *)(&v5)) == 0) {
            v11 = 0;
            v21 = 1;
        } else {
            v11 = 1;
        }
        if (v11 != SlotB(*(unsigned char *)(Slot(*(int *)(v39 + 8)) + 72))) {
            ((EDomain *)Slot(*(int *)(v39 + 8)))->SetSleepFlag(v11);
        }
    }
}

// GameApp::SetSkyBox(char const*, unsigned int)
unsigned char GameApp::SetSkyBox(const char *str, unsigned int a1)
{
    S52 v21;
    int v11;
    unsigned char v5;

    sprintf_safe((int)&v21, 50, "SkyBox%i", a1);
    if (((EDomain *)m_81b8)->FindDomain((const char *)&v21)) {
        return 0;
    }
    v11 = ((EDomain *)m_81b8)->CreateChildDomain((const char *)&v21, 0);
    v5 = ((EDomain *)v11)->LoadDomain_0041f070(str, (DATATYPE)2);
    if (v5) {
        SetActiveSkyBox(a1);
        ((Bits8<4, 1> *)&m_9035)->v = 1;
    }
    return v5;
}

// GameApp::LoadIndividualPackFiles(char const*, bool)
void GameApp::LoadIndividualPackFiles(const char *str, bool a1)
{
    if (!m_e5 && m_9583) {
        ((EGameTextureManager *)m_19c)->ReadPackFile_00483320((int)str, a1);
        if (g_783a30 == 0) {
            EMeshManager::Initialize();
        }
        ((EMeshManager *)g_783a30)->ReadPackFile_00455320(str);
        ((EScriptVM *)((int)this + 0x9a34))->ReadPackFile_005cd2c0((int)str, 0);
    }
}

// GameApp::LoadPackFile(char const*, bool)
unsigned char GameApp::LoadPackFile(const char *str, bool a1)
{
    int v240;
    int v156;
    int v152;
    int v118;
    unsigned char v114;
    unsigned char v110;
    unsigned char v67;
    unsigned char v58;
    int v56;
    int v54;
    int v48;
    unsigned char v46;
    unsigned char v209;
    unsigned char v205;
    unsigned char v201;
    int v176;
    unsigned char v172;
    unsigned char v167;
    unsigned char v163;
    unsigned char v127;
    int v123;
    int v88;
    int v52;
    int v216;
    unsigned char v212;
    unsigned char v189;
    unsigned char v185;
    unsigned char v181;
    int v137;
    unsigned char v133;
    unsigned char v31;
    unsigned char v25;
    unsigned char v12;
    int v7;
    S264 v43;
    unsigned char v38;
    unsigned char v34;
    unsigned char v24;
    unsigned char v19;
    int v8;

    if (m_e5 || !m_9583) {
        return 0;
    }
    v19 = 0;
    sprintf_safe((int)&v43, 0x104, "PCLevelPackFiles/%s.ppf", a1 ? (int)"common" : (int)str);
    v8 = ((V0_iiii *)g_781d90)->Call((int)&v43, 0x2400, 1);
    if (v8 != 0) {
        v88 = (int)&g_703650_c;
        v52 = 0;
        v212 = 0;
        v88 = (int)&g_703640_c;
        v137 = v8;
        v133 = (K(1) - 1 ? 0 : 1);
        v88 = (int)&g_703630_c;
        ((Unk *)&v88)->Func_0040aeb0((int)&v123, 4);  // EFileReader::ReadBytes
        if (v123 != 0x4b415050) {
            v58 = 0;
            v88 = (int)&g_703640_c;
            if (v133) {
                ((Unk *)&v88)->Func_00498370();
            }
            v88 = (int)&g_703650_c;
            return v58;
        }
        ((EGameTextureManager *)m_19c)->ReadPackFile_004833f0((int)&v88, a1);
        if (g_783a30 == 0) {
            EMeshManager::Initialize();
        }
        ((EMeshManager *)g_783a30)->ReadPackFile_00455200(*(EFileReader *)&v88);
        ((EScriptVM *)((int)this + 0x9a34))->ReadPackFile_005cccc0(*(EFileReader *)&v88);
        if (!a1) {
            v118 = m_1cc;
            v152 = *(int *)v118;
            *(unsigned char *)(v152 + 0x160) = 1;
            v19 = ((EDomain *)m_81b4)->LoadDomain_0041ee40(*(EFileReader *)&v88, (DATATYPE)2);
            v156 = m_1cc;
            v240 = *(int *)v156;
            *(unsigned char *)(v240 + 0x160) = 0;
        }
        v19 = 1;
        ((EFileStream *)&v88)->Destruct();
    }
    v7 = strlen((const char *)(int)&v43);
    (int)strncpy((char *)((int)&v43 + v7 - 3), "apf", 4);
    v8 = ((V0_iiii *)g_781d90)->Call((int)&v43, 0x2400, 1);
    if (v8 != 0) {
        v56 = (int)&g_703650_c;
        v54 = 0;
        v46 = 0;
        v56 = (int)&g_703640_c;
        v176 = v8;
        v172 = (K(1) - 1 ? 0 : 1);
        v56 = (int)&g_703630_c;
        ((EAnimManager *)g_782f24)->ReadPackFile((int)&v56, a1);
        ((EFileStream *)&v56)->Destruct();
    }
    return v19;
}

// GameApp::RebootLuaAndEntities()
int GameApp::RebootLuaAndEntities()
{
    S52 v21;
    S12 v11;
    S12 v5;

    ((EProfileOneShot *)&v11)->Construct("Reboot lua");
    ((EProfileOneShot *)&v11)->Destruct();
    ((Unk *)&v5)->Func_0040af40(26, 0);
    ((ELoadSaveGame *)m_8c80)->SaveLuaSaveableStateToString(*(EString *)&v5);
    ShutdownEntities();
    Func_00509d50();
    Func_00509cd0();
    InitEntities();
    ((ELoadSaveGame *)m_8c80)->LoadLuaSaveableStateFromString(*(EString *)&v5);
    Func_00509d20();
    ((Unk *)&v5)->Func_0040afb0();
    return ((Unk *)&v5)->Func_00408960(0, 0);
}

// GameApp::loadLevel()
void GameApp::loadLevel()
{
    float v54;
    S36 v48;
    S60 v46;
    int v209;
    S24 v205;
    int v201;
    int v176;
    S8 v172;
    int v167;
    int v163;
    int v127;
    S8 v123;
    int v88;
    int v52;
    int v216;
    S8 v212;
    int v189;
    int v185;
    int v181;
    S8 v137;
    int v133;
    int v31;
    int v25;
    S8 v12;
    int v7;
    int v236;
    int v232;
    int v227;
    int v223;
    int v198;
    int v194;
    int v190;
    int v148;
    int v144;
    int v140;
    int v106;
    int v102;
    int v96;
    int v85;
    int v80;
    unsigned char v43;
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
    int v208;
    int v204;
    int v200;
    int v179;
    int v175;
    float v171;
    float v168;
    float v164;
    float v160;
    float v126;
    float v122;
    float v82;
    float v78;
    float v71;
    float v68;
    float v51;
    int v30;
    int v29;
    int v219;
    S28 v215;
    S12 v211;
    S28 v188;
    S12 v184;
    int v180;
    int v138;
    int v134;
    int v130;
    int v89;
    int v65;
    S52 v60;
    S264 v37;
    S264 v32;
    S264 v20;
    int v9;
    unsigned char v237;
    S4 v233;
    S28 v226;
    S12 v222;
    S28 v197;
    S12 v193;
    int v149;
    S104 v145;
    int v141;
    int v109;
    unsigned char v105;
    float v101;
    float v84;
    float v81;
    float v79;
    unsigned char v76;
    S304 v57;
    int v49;
    int v17;
    int v13;
    int v158;
    int v154;
    unsigned char v150;
    int v116;
    int v112;
    int v42;
    int v40;
    S104 v10;
    int v4;
    int v2;

    v150 = ((Bits8<2, 1> *)&m_9035)->v;
    (int)strncpy((char *)(int)&v10, (const char *)((int)this + 0x98cc), 100);
    *(char *)((char *)&v10 + 99) = 0;
    Func_005016e0((int)this + 0x9901, (int)&v145);
    if (((Bits8<2, 1> *)&m_9035)->v) {
        ELoadingScreen::DisplayLoadingTextOneshot();
        unloadLevel();
        RebootLuaAndEntities();
    }
    v76 = 1;
    if (*(unsigned char *)m_8c80) {
        ((ELoadSaveGame *)m_8c80)->LoadTableToGame(1);
        *(unsigned char *)m_8c80 = 0;
        v76 = 0;
        v149 = *(int *)(*(int *)(g_78bc20 + 0x818c) + 12);
        Func_005cfee0(v149, "Loading", 0, 1, 0);
    }
    ResetFrame();
    ((ERenderer *)m_194)->RestoreSize();
    ((ESpriteManager *)m_1a4)->RestoreSize();
    ((EDecalManager *)m_1c0)->RestoreSize();
    ((Unk *)m_1a8)->Func_0047f350();
    ((ERenderSplineManager *)m_1d0)->RestoreSize();
    ((ERenderPatchManager *)m_1d4)->RestoreSize();
    v175 = m_1c4;
    if (*(int *)v175 != 0) {
        ((Unk *)*(int *)v175)->Func_00507b80(0);
    }
    v179 = m_1c8;
    if (*(int *)v179 != 0) {
        ((Unk *)*(int *)v179)->Func_00507bb0(0);
    }
    ((Unk *)m_1b0)->Func_00446180(0);
    Func_00406ba0();
    Func_005016e0((int)this + 0x9901, (int)this + 0x98cc);
    Func_005016a0((int)this + 0x98cc);
    (int)strncpy((char *)((int)this + 0x989a), (const char *)((int)this + 0x98cc), 4);
    if (strlen((const char *)((int)this + 0x98cc)) >= 4) {
        m_989e = 0;
    }
    if (((V13_bi *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x842c))) {
        ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x842c), 0, 0);
    }
    ((Unk *)m_20)->Func_00501630();
    ResetCameras();
    SingletonDFConsole::AddStringf("Loading new level '%s'", (int)this + 0x98cc);
    v116 = ((EUIMenu *)m_8c64)->FindMenu("LevelMenu");
    if (v116 != 0 && !m_9579) {
        ((ELevelPage *)v116)->AddLevelToPreferences((char *)((int)this + 0x98cc));
    }
    (int)strncpy((char *)(int)&v57, "saved.", 7);
    (int)strncat((char *)(int)&v57, (const char *)((int)this + 0x989a), 0x126);
    v200 = *(int *)(m_818c + 12);
    ((EScriptVM *)((int)this + 0x9a34))->CheckOrCreateTable((EScriptObject *)v200, (const char *)&v57);
    ((EGameTextureManager *)m_19c)->PurgeTextures(1);
    m_8468 = 0;
    ELoadingScreen::DisplayLoadingScreen();
    if (m_de) {
        v5 = *(int *)(g_78bc20 + 0x83b4);
        v208 = g_78bc20;
        ((DisplayTextHelper *)&v197)->Construct((GameApp *)v208, v5, 50, 45, 15);
        (*(int *)&v197) = (int)&g_70b068_c;
        v204 = (int)&v193;
        ((Unk *)v204)->Func_0040af40(26, 0);
        ShowMemoryDumpInfo(*(DisplayTextHelper *)&v197);
        v11 = (int)&v193;
        ((Unk *)v11)->Func_0040afb0();
        ((Unk *)v11)->Func_00408960(0, 0);
    } else {
        if (!m_dd) {
            v28 = *(int *)(g_78bc20 + 0x83b4);
            v26 = g_78bc20;
            ((DisplayTextHelper *)&v226)->Construct((GameApp *)v26, v28, 50, 45, 15);
            (*(int *)&v226) = (int)&g_70b068_c;
            v21 = (int)&v222;
            ((Unk *)v21)->Func_0040af40(26, 0);
            ((GameApp *)g_78bc20)->ShowDebugMemory((int)&v226, 0);
            v39 = (int)&v222;
            ((Unk *)v39)->Func_0040afb0();
            ((Unk *)v39)->Func_00408960(0, 0);
        }
    }
    v45 = 0;
    v59 = 0;
    for (; v59 < 10; v59 = v59 + 1) {
        v45 = v45 + ((int *)(m_194 + 40))[v59];
    }
    v70 = *(int *)(m_194 + 88);
    v158 = v45 + v70;
    v92 = m_194;
    v83 = *(int *)(v92 + 136);
    v91 = 0;
    for (; v91 < 10; v91 = v91 + 1) {
        v83 = v83 + ((int *)(v92 + 96))[v91];
    }
    v2 = v83;
    (int)strncpy((char *)(int)&v233, (const char *)((int)this + 0x98cc), 2);
    *(char *)((char *)&v233 + 2) = 0;
    LoadLocalizedTextBank((const char *)&v233);
    if (!LoadPackFile((int)this + 0x98cc, 0)) {
        LoadIndividualPackFiles((int)this + 0x98cc, 0);
        v237 = ((EDomain *)m_81b4)->LoadDomain_0041f070((const char *)((int)this + 0x9901), (DATATYPE)2);
        if (!v237) {
            ((EUIMenu *)m_8c64)->ReInit();
        }
    }
    Func_00504280();  // GameApp::processLevelFigments()
    m_845c = 1.0f;
    Func_004fb380();  // GameApp::SetDelayedStartMusic()
    Func_004fb3d0();  // GameApp::SetDelayedStartAmbFx()
    ((Bits8<2, 1> *)&m_9035)->v = 0;
    m_9900 = 0;
    ((Unk *)&g_782f80_c)->Func_0040bef0(m_81b4);
    v93 = m_818c;
    ((EPlayerEntity *)v93)->Reset();
    v94 = *(int *)(m_818c + 16);
    ((EPhysics *)v94)->SetAbsTrans(*(const EMat4 *)&g_7933e0_c, 11);
    v71 = 0.0f;
    v68 = 1.0f;
    v51 = 0.0f;
    v113 = *(int *)(m_818c + 16);
    *(S12 *)(v113 + 236) = *(S12 *)&v71;
    ((ETKControlHandler *)m_8240)->LoadMeshes((const char *)((int)this + 0x989a));
    SetControlHandler((CONTROL_HANDLER_TYPE)(-1), 0);
    EControlHandler::StaticInit();
    v112 = 0;
    for (; (unsigned int)v112 < 20; v112 = v112 + 1) {
        ((V2_i *)((int *)((int)this + 0x8244))[v112])->Call();
    }
    SingletonDFConsole::AddString("Initializing level script (if there is one)");
    (int)strncpy((char *)(int)&v20, (const char *)((int)this + 0x98cc), 0x104);
    (int)_strlwr((char *)(int)&v20);
    sprintf_safe((int)&v32, 0x104, "scripts/%.2s/%s.lua", (int)this + 0x98cc, (int)this + 0x98cc);
    sprintf_safe((int)&v37, 0x104, "%.2s.%s", (int)&v20, (int)this + 0x98cc);
    if (!((EHashBase *)((int)this + 0x9cf0))->Find((const char *)&v37, 0) && !((EFileManager *)g_781d90)->Exists((const char *)&v32, (EFileLoc)1)) {
        (int)strncpy((char *)(int)&v37, "global.DefaultLevelScript", 0x104);
    }
    ((EScriptVM *)((int)this + 0x9a34))->CreateScriptObject((int)&v37, "LevelScript", 0, 0, 0, 1, 0, 1);
    if (m_9580) {
        (int)strncpy((char *)(int)&v60, (const char *)((int)this + 0x98cc), 50);
        Func_006a6f20((int)&v60);
        LoadSoundData((int)&v60, 0, 0);
    }
    SetControlHandler((CONTROL_HANDLER_TYPE)0, 0);
    ((Bits8<2, 1> *)&m_9035)->v = 1;
    m_845c = 0.5f;
    Func_004fb380();  // GameApp::SetDelayedStartMusic()
    Func_004fb3d0();  // GameApp::SetDelayedStartAmbFx()
    v117 = 0;
    v153 = 0;
    for (; v153 < 10; v153 = v153 + 1) {
        v117 = v117 + ((int *)(m_194 + 40))[v153];
    }
    v157 = *(int *)(m_194 + 88);
    v154 = v117 + v157;
    v24 = m_194;
    v8 = *(int *)(v24 + 136);
    v19 = 0;
    for (; v19 < 10; v19 = v19 + 1) {
        v8 = v8 + ((int *)(v24 + 96))[v19];
    }
    v17 = v8;
    v34 = *(int *)(g_78bc20 + 0x8c80);
    v38 = (int)&((S5924 *)(v34 + 20))[*(int *)(v34 + 12)];
    v43 = *(unsigned char *)(v38 + 0x16f8);
    if (v43 && !m_9579 && v76 && _stricmp((const char *)((int)this + 0x989a), "MCBB") && _stricmp((const char *)((int)this + 0x989a), "CABU") && _stricmp((const char *)((int)this + 0x989a), "STMU")) {
        v80 = *(int *)(g_78bc20 + 0x8c80);
        if (!*(unsigned char *)(v80 + *(int *)(v80 + 12) * 0x1724 + 0x244) && ((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->CanSaveGameInSlot(0, "Autosave", 0)) {
            ((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->Save("Autosave", 0, 1);
        }
    }
    ((EScriptVM *)((int)this + 0x9a34))->SendStateMessageToAllScripts((SCRIPT_STATE_MESSAGE)1);
    m_9a30 = 1;
    ((EScriptVM *)((int)this + 0x9a34))->SendStateMessageToAllScripts((SCRIPT_STATE_MESSAGE)2);
    m_9a30 = 2;
    ELoadingScreen::HideLoadingScreen();
    ((Unk *)((int)this + 0x9a34))->Func_005d0780();
    ((EScriptVM *)((int)this + 0x9a34))->SendStateMessageToAllScripts((SCRIPT_STATE_MESSAGE)3);
    v85 = 0;
    v96 = 0;
    for (; v96 < 10; v96 = v96 + 1) {
        v85 = v85 + ((int *)(m_194 + 40))[v96];
    }
    v102 = *(int *)(m_194 + 88);
    v13 = v85 + v102;
    v144 = m_194;
    v106 = *(int *)(v144 + 136);
    v140 = 0;
    for (; v140 < 10; v140 = v140 + 1) {
        v106 = v106 + ((int *)(v144 + 96))[v140];
    }
    v42 = v106;
    g_78bc24_b = 1;
    Func_00406ba0();
    v148 = m_1cc;
    v109 = *(int *)v148;
    if (*(int *)(v109 + 232) == 0) {
        v65 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\Cubemaps\\default_reflection.dds", 0, 0);
        *(int *)(v109 + 232) = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v65, 0);
    }
    ((EHealthBar *)m_8934)->ResetHealth();
    m_9898 = 15;
    v126 = 0.0f;
    v122 = 0.0f;
    v82 = 0.0f;
    v78 = 0.0f;
    v171 = 0.0f;
    v168 = 0.0f;
    v164 = 0.0f;
    v160 = 1.0f;
    ((EScreenFade *)m_8c68)->InitScreenFade((int)&v171, "", (int)&v126, "", 0.5f, 0, 50);
    ((ETiming *)((int)this + 0x8904))->LatchSubTimer("Main");
    ((EUIMenu *)m_8c64)->ResetAttractModeTimer();
    ((ERenderer *)m_194)->SetRenderTarget(m_812c, 0, (CUBEMAPFACE)0);
    v101 = 0.0f;
    v84 = 0.0f;
    v81 = 0.0f;
    v79 = 0.0f;
    ((ERenderer *)m_194)->ClearRenderTarget((int)&v101, 1, 0, 0, 1.0f);
    v190 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
    v105 = ((EInGamePage *)v190)->IsMapAvailable();
    if (v105) {
        if (g_783a30 == 0) {
            EMeshManager::Initialize();
        }
        v194 = g_783a30;
        v89 = ((EMeshManager *)v194)->LoadMesh("WorkResource\\Levels\\CA_Campgrounds\\CA_MAP.plb", (DATATYPE)4);
        if (g_783a30 == 0) {
            EMeshManager::Initialize();
        }
        v198 = g_783a30;
        v180 = ((EMeshManager *)v198)->LoadMesh("WorkResource\\Levels\\CA_Campgrounds\\CA_MAP_CABHoverlay.plb", (DATATYPE)4);
        if (g_783a30 == 0) {
            EMeshManager::Initialize();
        }
        v223 = g_783a30;
        v134 = ((EMeshManager *)v223)->LoadMesh("WorkResource\\Levels\\CA_Campgrounds\\CA_MAP_CAGPoverlay.plb", (DATATYPE)4);
        if (g_783a30 == 0) {
            EMeshManager::Initialize();
        }
        v227 = g_783a30;
        v130 = ((EMeshManager *)v227)->LoadMesh("WorkResource\\Levels\\CA_Campgrounds\\CA_MAP_CAMAoverlay.plb", (DATATYPE)4);
        if (g_783a30 == 0) {
            EMeshManager::Initialize();
        }
        v232 = g_783a30;
        v138 = ((EMeshManager *)v232)->LoadMesh("WorkResource\\Levels\\CA_Campgrounds\\CA_MAP_CAREoverlay.plb", (DATATYPE)4);
        v25 = m_8c64 + 112;
        v236 = ((Unk *)v25)->Func_00408bc0(4, 1, 0);
        v7 = *(int *)(v25 + 8) + v236 * 4;
        v7 != 0 ? (*(int *)v7 = v89, v7) : 0;
        v181 = m_8c64 + 112;
        v31 = ((Unk *)v181)->Func_00408bc0(4, 1, 0);
        v133 = *(int *)(v181 + 8) + v31 * 4;
        v133 != 0 ? (*(int *)v133 = v180, v133) : 0;
        v216 = m_8c64 + 112;
        v185 = ((Unk *)v216)->Func_00408bc0(4, 1, 0);
        v189 = *(int *)(v216 + 8) + v185 * 4;
        v189 != 0 ? (*(int *)v189 = v134, v189) : 0;
        v127 = m_8c64 + 112;
        v52 = ((Unk *)v127)->Func_00408bc0(4, 1, 0);
        v88 = *(int *)(v127 + 8) + v52 * 4;
        v88 != 0 ? (*(int *)v88 = v130, v88) : 0;
        v176 = m_8c64 + 112;
        v163 = ((Unk *)v176)->Func_00408bc0(4, 1, 0);
        v167 = *(int *)(v176 + 8) + v163 * 4;
        v167 != 0 ? (*(int *)v167 = v138, v167) : 0;
    } else {
        v209 = m_8c64 + 112;
        if (K(1)) {
            v201 = 0;
            for (; (unsigned int)v201 < ((unsigned int)*(int *)v209 >> 5 & 0x7ffffff); v201 = v201 + 1) {
            }
        }
        ((Unk *)v209)->Func_00408960(4, 0);
    }
    if (m_de) {
        ((DebugTextHelper *)&v188)->Construct((GameApp *)g_78bc20, *(int *)(g_78bc20 + 0x83b4));
        ShowMemoryDumpInfo(*(DisplayTextHelper *)&v188);
        ((Unk *)&v184)->Func_0040bb00();
    } else {
        if (!m_dd) {
            ((DebugTextHelper *)&v215)->Construct((GameApp *)g_78bc20, *(int *)(g_78bc20 + 0x83b4));
            ((GameApp *)g_78bc20)->ShowDebugMemory((int)&v215, 0);
            ((Unk *)&v211)->Func_0040bb00();
        }
    }
    ((EDialogChoiceControlHandler *)m_88d0)->PreloadLevelTexture();
    m_9a30 = 3;
    ((Unk *)((int)this + 0x9a34))->Func_005d0780();
    if (*(unsigned char *)(g_78bc20 + 0x9579)) {
        m_903c = 2e+04f;
        v54 = m_9e00;
        m_9038 = v54;
    } else {
        m_903c = 1e+05f;
    }
    v40 = ((EScriptVM *)((int)this + 0x9a34))->FindScriptByName("Global");
    if (v40 != 0) {
        v219 = 0;
        v30 = 0;
        v29 = 0;
        ((EScriptObject *)v40)->GetTableValue_005cb440("saved.Global.bTelekinesisAvailable", *(int *)&v219);
        ((EScriptObject *)v40)->GetTableValue_005cb440("saved.Global.bFirestartingAvailable", *(int *)&v30);
        ((EScriptObject *)v40)->GetTableValue_005cb440("saved.Global.bInvisibilityAvailable", *(int *)&v29);
        if (v219 == 1 || v30 == 1 || v29 == 1) {
            ((ERankupCheering *)m_8950)->SetCheerToBling();
        }
    }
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

void Func_005016e0(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    v11 = strlen((const char *)a0);
    if (v11 == 0) {
        return;
    }
    v21 = v11 - 1;
    while (v21 > 0 && *(char *)(a0 + v21) != 92) {
        v21 = v21 - 1;
    }
    if (v21 > 0) {
        v21 = v21 + 1;
    }
    v5 = 0;
    while (*(char *)(a0 + v21) != 46 && *(char *)(a0 + v21)) {
        *(unsigned char *)(a1 + v5) = *(unsigned char *)(a0 + v21);
        v5 = v5 + 1;
        v21 = v21 + 1;
    }
    *(unsigned char *)(a1 + v5) = 0;
}

// GameApp::unloadLevel()
int GameApp::unloadLevel()
{
    int v140;
    int v106;
    int v102;
    int v96;
    int v85;
    S60 v80;
    unsigned char v43;
    unsigned char v38;
    unsigned char v34;
    unsigned char v24;
    int v19;
    int v8;
    S32 v157;
    int v153;
    int v117;
    int v113;
    int v94;
    S64 v93;
    int v92;
    int v91;
    int v83;
    int v70;
    S28 v59;
    S12 v45;
    S28 v39;
    S12 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((V25_iif *)m_198)->Call(11, 0.5f);
    v26 = 0;
    for (; v26 < 16; v26 = v26 + 1) {
        Sleep(33);
        ((V19_if *)m_198)->Call(0.033f);
    }
    ((V22_i *)m_198)->Call();
    if (m_de) {
        ((DebugTextHelper *)&v39)->Construct((GameApp *)g_78bc20, *(int *)(g_78bc20 + 0x83b4));
        ShowMemoryDumpInfo(*(DisplayTextHelper *)&v39);
        v113 = (int)&v28;
        ((Unk *)v113)->Func_0040afb0();
        ((Unk *)v113)->Func_00408960(0, 0);
    } else {
        if (!m_dd) {
            ((DebugTextHelper *)&v59)->Construct((GameApp *)g_78bc20, *(int *)(g_78bc20 + 0x83b4));
            ((GameApp *)g_78bc20)->ShowDebugMemory((int)&v59, 1);
            v153 = (int)&v45;
            ((Unk *)v153)->Func_0040afb0();
            ((Unk *)v153)->Func_00408960(0, 0);
        }
    }
    m_9df0 = 0.0f;
    UnloadTextMeshTextures();
    ((Unk *)m_194)->Func_0067fb40();
    ((EUIMenu *)m_8c64)->LevelCleanup();
    ((EIngameCreditsInterface *)m_895c)->UnloadLevel();
    ((EFreezeManager *)m_1dc)->LevelReset();
    ((Unk *)&g_782f80_c)->Func_0040bf70(m_81b4);
    SetControlHandler((CONTROL_HANDLER_TYPE)(-1), 0);
    ((ETKControlHandler *)m_8240)->UnloadMeshes(0);
    ((EGameTextureManager *)m_19c)->PurgeTextures(1);
    ((Unk *)m_20)->Func_00501630();
    UnloadLocalizedLevelTextBank();
    if (((Bits8<2, 1> *)&m_9035)->v) {
        ((Bits8<3, 1> *)&m_9035)->v = 1;
        Func_0058a4e0(1);
        ((EScriptVM *)((int)this + 0x9a34))->SendStateMessageToAllScripts((SCRIPT_STATE_MESSAGE)4);
        v70 = ((EEntity *)m_818c)->getSplineController();
        if (v70 != 0 && (v91 = *(int *)(v70 + 152), v91) != 0) {
            SetAt<Bits8<0, 1>, 4>(v70, 0);
            SetAt<Bits8<7, 1>, 4>(v70, 0);
            SetAt<Bits8<0, 1>, 5>(v70, 0);
            SetAt<Bits8<1, 1>, 5>(v70, 0);
            *(int *)v70 = 0;
            ((Unk *)v70)->Func_00507660(0);  // ESplineController::setPath
        }
        ((Unk *)m_1a0)->Func_0048a170();
        ((EBlendAnimManager *)m_10)->FinishAsyncRequests();
        ((EAnimManager *)g_782f24)->onEndLevel();
        m_65 = 0;
        ((EDomain *)m_81b4)->Clear();
        ((EDomain *)m_81b0)->Clear();
        ((Bits8<2, 1> *)&m_9035)->v = 0;
        v92 = 0;
        for (; (unsigned int)v92 < 20; v92 = v92 + 1) {
            ((V3_i *)((int *)((int)this + 0x8244))[v92])->Call();
        }
        v8 = m_1c;
        ((Unk *)v8)->Func_005075f0();
        ((Unk *)v8)->Func_00507560();
        v83 = ((EScriptVM *)((int)this + 0x9a34))->FindScriptByName("LevelScript");
        if (v83 != 0) {
            SingletonDFConsole::AddString("Removing Level Script");
            ((EScriptVM *)((int)this + 0x9a34))->RemoveScript(v83, 1);
        }
        if (((Bits8<4, 1> *)&m_9035)->v) {
            ((EDomain *)m_81b8)->Clear();
            ((Bits8<4, 1> *)&m_9035)->v = 0;
        }
        v19 = *(int *)(m_818c + 12);
        ((EScriptVM *)((int)this + 0x9a34))->SetScriptTableValueToBlankTable((const EScriptObject *)v19, "notSaved");
        ((EScriptVM *)((int)this + 0x9a34))->UnloadingLevel();
        m_144 = 0;
        m_9a30 = 0;
        ((Bits8<3, 1> *)&m_9035)->v = 0;
        CleanupDestroyedEntities(0);
        ((V65_i *)m_198)->Call();
        if (m_9580) {
            Func_005016e0((int)this + 0x9901, (int)&v93);
            Func_006a6f20((int)&v93);
            ((V7_iisi *)m_198)->Call(m_9900 ? (int)&v93 : 0, "_night", 0);
        }
        ((V29_i *)m_198)->Call();
        ((V31_i *)m_198)->Call();
        ((V27_ii *)m_198)->Call(11);
        ((V66_i *)m_198)->Call();
        ETriggerBase::onUnloadLevel1();
        if (g_783a30 == 0) {
            EMeshManager::Initialize();
        }
        ((EMeshManager *)g_783a30)->PurgeCache(0);
        ETriggerBase::onUnloadLevel2();
        v24 = *(unsigned char *)((K(18) << 3) + 0x7957b8);
        if (v24 && !m_dd) {
            if (g_783a30 == 0) {
                EMeshManager::Initialize();
            }
            ((EMeshManager *)g_783a30)->DumpDebugInfo();
        }
    }
    ((ESayLineDisplayManager *)m_8c70)->LevelPurge();
    ((EScriptSpriteManager *)m_8c7c)->PurgeSprites();
    ((EScriptTextManager *)m_8c88)->PurgeAllLines();
    ((EDialogManager *)((int)this + 0x95a0))->SetProximityHint(0, 0);
    ((EUserInterfaceManager *)((int)this + 0x8930))->UnloadLevel();
    ((E2DLinesManager *)m_8c84)->Purge();
    ((Unk *)((int)this + 0x88a0))->Func_00507070();
    ((Unk *)((int)this + 0x88ac))->Func_00507070();
    if (InControlHandler((CONTROL_HANDLER_TYPE)18)) {
        SetControlHandler((CONTROL_HANDLER_TYPE)0, 0);
    }
    v96 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
    *(unsigned char *)(v96 + 0x175) = 0;
    v102 = *(int *)(m_8c64 + 0x1d0);
    *(int *)(v102 + 0x14c) = 0;
    v106 = m_8c64;
    if (Bool(*(int *)v106 != 0)) {
        ((EUIMenu *)m_8c64)->ReturnToGame();
    }
    if (m_1c0 != 0) {
        ((EDecalManager *)m_1c0)->Clear();
    }
    v11 = 0;
    v5 = Elem<24, 40>(m_8f9c, v11);
    for (; v11 <= *(int *)(m_8f9c + 20); v11 = v11 + 1, v5 = v5 + 40) {
        if (Bool((int)(*(int *)v5 != 0)) && !*(unsigned char *)(v5 + 36)) {
            ((Unk *)m_8f9c)->Func_00507370(v5);
        }
    }
    ((EPlayerEntity *)m_818c)->OnUnloadLevel();
    ((ERenderer *)m_194)->ReleaseUnusedVertexPools();
    ((ERenderer *)m_194)->SetTextureStages(0, 0);
    ((Unk *)m_194)->Func_0067adb0(0, 0, 0);
    ((Unk *)m_194)->Func_0067d110();
    m_989a = 0;
    m_83a4 = 0;
    m_83a8 = 0;
    v140 = m_1cc;
    v21 = *(int *)v140;
    ((EScene *)v21)->Reset();
    ((ELightManager *)m_1b8)->SetPsiLightColor(*(const EVec3 *)(v21 + 172));
    if (m_b8 && m_b9) {
        KillRumble();
    }
    ((EDialogChoiceControlHandler *)m_88d0)->ResetDialogBubble();
    return ((EMeshFragManager *)m_1b0)->CreateDummyBlendVBs();
}

// GameApp::InitInput(void*)
bool GameApp::InitInput(void *a0)
{
    return false;
}

// GameApp::IsJoystickPresent(unsigned short)
int GameApp::IsJoystickPresent(int a0)
{
    return 0;
}

// GameApp::UpdateInput(Input*, Input*)
void GameApp::UpdateInput(Input *input, Input *input2)
{
}

// GameApp::GetCurrentControllerPort()
int GameApp::GetCurrentControllerPort()
{
    return 0;
}

// GameApp::SetControlHandler(CONTROL_HANDLER_TYPE, void*)
unsigned char GameApp::SetControlHandler(CONTROL_HANDLER_TYPE a0, void *a1)
{
    int v21;
    int v11;
    unsigned char v5;

    if ((int)a0 == GetControlHandlerType()) {
        return 1;
    }
    if (m_8238 != 0) {
        ((V5_i *)m_8238)->Call();
    }
    m_8238 = GetControlHandlerByType(a0);
    if (m_8238 != 0) {
        v5 = ((V4_bi *)m_8238)->Call((int)a1);
        if (!v5) {
            SetControlHandler((CONTROL_HANDLER_TYPE)0, 0);
        } else {
            v11 = m_818c;
            v21 = *(int *)(v11 + 12);
            Func_005cfee0(v21, "ControlHandlerChanged", 0, 0, "i", (int)a0);
        }
        return v5;
    } else {
        return 0;
    }
}

// GameApp::GetControlHandlerByType(CONTROL_HANDLER_TYPE)
int GameApp::GetControlHandlerByType(CONTROL_HANDLER_TYPE a0)
{
    int v5;

    if ((int)a0 == -1) {
        return 0;
    }
    v5 = 0;
    for (; (unsigned int)v5 < 20; v5 = v5 + 1) {
        if (((V7_i *)((int *)((int)this + 0x8244))[v5])->Call() == (int)a0) {
            return ((int *)((int)this + 0x8244))[v5];
        }
    }
    return 0;
}

// GameApp::GetControlHandlerType()
int GameApp::GetControlHandlerType()
{
    if (m_8238 != 0) {
        return ((V7_i *)m_8238)->Call();
    } else {
        return -1;
    }
}

// GameApp::LoadSoundData(char const*, bool, bool)
void GameApp::LoadSoundData(const char *str, bool a1, bool a2)
{
    int v148;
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
    S304 v117;
    int v113;
    int v94;
    S8 v93;
    int v92;
    int v91;
    unsigned char v83;
    int v70;
    S304 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S264 v5;

    v21 = str != 0 ? strlen((const char *)str) : 0;
    v8 = g_77f644;
    v157 = ((EGameSettingsList *)((int)this + 0x17c))->FindSetting(v8, 0);
    if (v157 != 0) {
        v26 = *(int *)(v157 + 12);
    }
    v24 = g_77f648;
    v19 = ((EGameSettingsList *)((int)this + 0x17c))->FindSetting(v24, 0);
    if (v19 != 0) {
        v28 = *(int *)(v19 + 12);
    }
    if (v28 > 25) {
        v34 = v28;
    } else {
        v34 = 25;
    }
    v28 = v34 < 0x3e8 ? v34 : 0x3e8;
    if (v26 > 25) {
        v38 = v26;
    } else {
        v38 = 25;
    }
    v26 = v38 < 0x3e8 ? v38 : 0x3e8;
    v39 = (int)"_night";
    Func_006a6ed0((int)&v5, (int)this + 0x9554);
    if (str != 0) {
        Func_006a6ed0((int)&v59, (int)str);
        if (!strncmp((const char *)(int)&v59, "common", 6)) {
            v39 = (int)"men";
        }
    }
    v70 = 0;
    for (; (unsigned int)v70 < ((unsigned int)m_9dc8 >> 5 & 0x7ffffff); v70 = v70 + 1) {
        v91 = v70 * 12 + m_9dd0;
        v43 = *(int *)(v91 + 8);
        Func_006a6ed0((int)&v59, v43);
        v83 = a2 ? (int)((int)strstr((const char *)(int)&v59, (const char *)str) != 0) : ((V4_biii *)m_198)->Call((int)&v59, (int)str, v39);
        if (v83) {
            ((Unk *)&v93)->Func_0042b7d0(26, 0);
            v92 = 0;
            v80 = *(int *)(v91 + 8);
            Func_00482df0((int)&v93, "WorkResource\\Sounds\\%s\\%s", (int)this + 0x9554, v80);
            v85 = v92;
            if (!((EFileManager *)g_781d90)->Exists((const char *)v85, (EFileLoc)1)) {
                v96 = *(int *)(v91 + 8);
                Func_00482df0((int)&v93, "WorkResource\\Sounds\\%s", v96);
            }
            if (!(int)strstr((const char *)(int)&v59, "music")) {
                v11 = v26;
            } else {
                v11 = v28;
            }
            if ((int)strstr((const char *)(int)&v59, "mem")) {
                v102 = v92;
                ((V2_iii *)m_198)->Call(v102, a1);
            } else {
                v106 = v92;
                ((V1_iiii *)m_198)->Call(v106, v11, a1);
            }
            ((Unk *)&v93)->Func_0040afb0();
            ((Unk *)&v93)->Func_00408960(0, 0);
        }
    }
    v94 = 0;
    for (; (unsigned int)v94 < ((unsigned int)m_9de0 >> 5 & 0x7ffffff); v94 = v94 + 1) {
        v153 = v94 * 12 + m_9de8;
        v144 = *(int *)(v153 + 8);
        Func_006a6ed0((int)&v59, v144);
        if (str == 0 || !strncmp((const char *)(int)&v59, (const char *)str, v21 < 2 ? v21 : 2)) {
            v148 = *(int *)(v153 + 8);
            _snprintf((char *)(int)&v117, 0x12c, "WorkResource\\Sounds\\%s", v148);
            ((V5_iii *)m_198)->Call((int)&v117, a1);
        }
    }
}

// GameApp::InitSound(void*)
void GameApp::InitSound(void *a0)
{
    unsigned char v12;
    int v7;
    unsigned char v236;
    int v232;
    S28 v227;
    int v223;
    unsigned char v198;
    int v194;
    int v190;
    unsigned char v148;
    int v144;
    S28 v140;
    int v106;
    unsigned char v102;
    int v96;
    int v85;
    unsigned char v80;
    int v43;
    S28 v38;
    int v34;
    unsigned char v24;
    int v19;
    S28 v8;
    int v157;
    unsigned char v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    S264 v83;
    float v70;
    float v59;
    float v45;
    unsigned char v39;
    unsigned char v28;
    float v26;
    unsigned char v21;
    int v11;
    unsigned char v5;

    _snprintf((char *)(int)&v83, 0x104, "%s\\AudioSettings.ini", *(int *)(g_781d90 + 12));
    v11 = fopen((int)&v83, "r");
    if (v11 != 0) {
        ((EGameSettingsList *)((int)this + 0x17c))->ReadSettingsFromFile(v11);
        fclose(v11);
    }
    v39 = 1;
    v93 = g_77f63c;
    v92 = ((EGameSettingsList *)((int)this + 0x17c))->FindSetting(v93, 0);
    if (v92 != 0) {
        v39 = *(unsigned char *)(v92 + 12);
    }
    if (!*(unsigned char *)(g_78bc20 + 0x9587)) {
        v39 = 0;
    }
    v91 = (int)_aligned_malloc(0x4b8, 16);
    m_198 = v91 != 0 ? ((EISACTSoundManager *)v91)->Construct(m_9574, v39) : 0;
    v5 = 1;
    v113 = g_77f64c;
    v94 = ((EGameSettingsList *)((int)this + 0x17c))->FindSetting(v113, 0);
    if (v94 != 0) {
        v5 = *(unsigned char *)(v94 + 12);
    }
    v153 = v5;
    v117 = m_198;
    *(unsigned char *)(v117 + 0x46f) = v153;
    v19 = g_77f628;
    v157 = ((EGameSettingsList *)((int)this + 0x17c))->FindSetting(v19, 0);
    if (v157 != 0) {
        v70 = *(float *)(v157 + 12);
        v24 = 1;
        goto L_502ab1;
    }
    v24 = 0;
    L_502ab1:;
    if (v24) {
        ((V42_iff *)m_198)->Call(v70, 0.0f);
    }
    v43 = g_77f62c;
    v34 = ((EGameSettingsList *)((int)this + 0x17c))->FindSetting(v43, 0);
    if (v34 != 0) {
        v59 = *(float *)(v34 + 12);
        v80 = 1;
        goto L_502b40;
    }
    v80 = 0;
    L_502b40:;
    if (v80) {
        ((V40_iff *)m_198)->Call(v59, 0.0f);
    }
    v96 = g_77f630;
    v85 = ((EGameSettingsList *)((int)this + 0x17c))->FindSetting(v96, 0);
    if (v85 != 0) {
        v26 = *(float *)(v85 + 12);
        v102 = 1;
        goto L_502bcd;
    }
    v102 = 0;
    L_502bcd:;
    if (v102) {
        ((V39_iff *)m_198)->Call(v26, 0.0f);
    }
    v144 = g_77f634;
    v106 = ((EGameSettingsList *)((int)this + 0x17c))->FindSetting(v144, 0);
    if (v106 != 0) {
        v45 = *(float *)(v106 + 12);
        v148 = 1;
        goto L_502c5a;
    }
    v148 = 0;
    L_502c5a:;
    if (v148) {
        ((V41_iff *)m_198)->Call(v45, 0.0f);
    }
    v28 = 1;
    v194 = g_77f638;
    v190 = ((EGameSettingsList *)((int)this + 0x17c))->FindSetting(v194, 0);
    if (v190 != 0) {
        v28 = *(unsigned char *)(v190 + 12);
        v198 = 1;
        goto L_502ceb;
    }
    v198 = 0;
    L_502ceb:;
    if (v198) {
        m_ba = v28;
    }
    v21 = 1;
    v232 = g_77f640;
    v223 = ((EGameSettingsList *)((int)this + 0x17c))->FindSetting(v232, 0);
    if (v223 != 0) {
        v21 = *(unsigned char *)(v223 + 12);
        v236 = 1;
        goto L_502d5c;
    }
    v236 = 0;
    L_502d5c:;
    if (v236) {
        v12 = v21;
        v7 = m_198;
        *(unsigned char *)(v7 + 0x46d) = v12;
    }
}

// GameApp::InitSoundFiles(void*)
void GameApp::InitSoundFiles(void *a0)
{
    ((EFileManager *)g_781d90)->GetDirectory((int)this + 0x9dc8, ".\\WorkResource\\Sounds", "*.isb", 9);
    ((EFileManager *)g_781d90)->GetDirectory((int)this + 0x9de0, ".\\WorkResource\\Sounds", "*.icb", 9);
    if (m_9580) {
        LoadSoundData("common", 1, 0);
    } else {
        LoadSoundData(0, 1, 0);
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

// GameApp::ShutdownSound()
void GameApp::ShutdownSound()
{
    delete (DV0 *)m_198;
    m_198 = 0;
}

// GameApp::DisplayTextv(unsigned int, unsigned int, unsigned int, char const*, char*)
void GameApp::DisplayTextv(unsigned int a0, unsigned int a1, unsigned int a2, const char *str, char *a4)
{
    int v70;
    int v59;
    int v45;
    S16 v39;
    S1024 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    _vsnprintf((int)&v28, 0x3ff, (int)str, (int)a4);
    *(char *)((char *)&v28 + 1023) = 0;
    v45 = ((EListBase *)((int)this + 0x20c))->FindIndex(a0 - 1);
    v21 = *(int *)(v45 + 8);
    *(S16 *)&v39 = *(S16 *)((int)this + 0x9040);
    v11 = 0;
    if (m_904c == 1.0f) {
        v11 = v11 | 1;
    }
    v5 = 1;
    if (m_8c64 != 0) {
        v59 = m_8c64;
        v5 = (Bool(*(int *)v59 != 0) && (v70 = *(int *)(m_8c64 + 0x1d0), !Bool((int)(*(int *)(v70 + 0x100) == *(int *)(v70 + 0x15c))))) ? 100 : 1;
        if (InControlHandler((CONTROL_HANDLER_TYPE)17)) {
            v5 = 100;
        }
    }
    ((EFont *)v21)->DisplayText2((float)(unsigned int)a1, (float)(unsigned int)a2, (int)&v28, v11, (int)&v39, 0, 0, v5, 0.0f, 0, 0, 0.0f, 0);
}

// GameApp::DisplayText(unsigned int, unsigned int, unsigned int, char const*, ...)
void GameApp::DisplayText(int a0, int a1, int a2, int a3, int a4, int a5)
{
    int v5;

    v5 = (int)&a5;
    ((GameApp *)a0)->DisplayTextv(a1, a2, a3, a4, v5);
    v5 = 0;
}

inline void GameApp::Part_005036b0_1(int &v28)
{
    int v59;
    v59 = (int)_aligned_malloc(36, 16);
    v28 = v59 != 0 ? ((EBitmap *)v59)->Construct() : 0;
}

// GameApp::LoadFont(char const*)
int GameApp::LoadFont(const char *str)
{
    int v45;
    int v39;
    int v28;
    unsigned short v26;
    unsigned short v21;
    int v11;
    int v5;

    v45 = (int)_aligned_malloc(0x134, 16);
    v11 = v45 != 0 ? ((EFont *)v45)->Construct() : 0;
    if (!((EFont *)v11)->Load(str)) {
        delete (D_00423160 *)v11;
        return 0;
    }
    Part_005036b0_1(v28);
    v26 = *(unsigned short *)(v11 + 0x110);
    v21 = *(unsigned short *)(v11 + 0x112);
    v39 = (int)(Slot(*(int *)(v11 + 0x118)) != 3) - 1 & 6;
    ((EBitmap *)v28)->Init(v26, v21, v39, Slot(*(int *)(v11 + 0x10c)), 0);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture((const char *)(Slot(*(int *)(v11 + 0x130))), 1, (EBitmap *)v28);
    *(int *)(v11 + 0x11c) = v5;
    if (*(int *)(v11 + 0x10c) != 0) {
        _aligned_free((void *)Slot(*(int *)(v11 + 0x10c)));
        *(int *)(v11 + 0x10c) = 0;
    }
    ((EListBase *)((int)this + 0x20c))->AddTail_006a5300((void *)v11);
    return Slot(m_20c);
}

// GameApp::SetControlsFromCurrentCamera()
void GameApp::SetControlsFromCurrentCamera()
{
    int v5;

    if (((GameApp *)g_78bc20)->GetControlHandlerType() == 14) {
        return;
    }
    v5 = GetCurrentCamera();
    if (Slot(*(int *)v5) == 2 || Slot(*(int *)v5) == 3 || Slot(*(int *)v5) == 5) {
        if (((GameApp *)g_78bc20)->GetControlHandlerType() == -1) {
            ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)0, 0);
        }
        EControlHandler::PauseControls(0, 0);
        return;
    }
    if (Slot(*(int *)(g_78bc20 + 0x8238)) != 0) {
        EControlHandler::PauseControls(1, 0);
    }
}

// GameApp::GetSavedGamesDirectory(EArray<EString>&)
int GameApp::GetSavedGamesDirectory(EArray<EString> &a0)
{
    return ((EFileManager *)g_781d90)->GetDirectory((int)&a0, "Workresource\\SavedGames", "*.csv", 1);
}

// GameApp::RendererInputCallback()
bool GameApp::RendererInputCallback()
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

// GameApp::InitClairvoyanceCloud(EVec4)
int GameApp::InitClairvoyanceCloud(int a0, int a1, int a2, int a3)
{
    S24 v59;
    S60 v45;
    S60 v39;
    S60 v28;
    S60 v26;
    S60 v21;
    S60 v11;
    int v5;

    *(unsigned char *)(g_78bc20 + 0x8464) = 1;
    m_9d28 = 0.0f;
    m_9d2c = (float)(unsigned int)((Unk *)m_194)->Func_0067fb60();
    m_9d30 = 0.0f;
    m_9d34 = Func_0041c510((int)&a0);
    m_9d38 = 0.0f;
    m_9d3c = 1.0f;
    m_9d40 = (float)(unsigned int)((Unk *)m_194)->Func_0067fb50();
    m_9d44 = (float)(unsigned int)((Unk *)m_194)->Func_0067fb60();
    m_9d48 = 0.0f;
    m_9d4c = Func_0041c510((int)&a0);
    m_9d50 = 1.0f;
    m_9d54 = 1.0f;
    m_9d58 = 0.0f;
    m_9d5c = 0.0f;
    m_9d60 = 0.0f;
    m_9d64 = Func_0041c510((int)&a0);
    m_9d68 = 0.0f;
    m_9d6c = 0.0f;
    m_9d70 = 0.0f;
    m_9d74 = 0.0f;
    m_9d78 = 0.0f;
    m_9d7c = Func_0041c510((int)&a0);
    m_9d80 = 0.0f;
    m_9d84 = 0.0f;
    m_9d88 = (float)(unsigned int)((Unk *)m_194)->Func_0067fb50();
    m_9d8c = (float)(unsigned int)((Unk *)m_194)->Func_0067fb60();
    m_9d90 = 0.0f;
    m_9d94 = Func_0041c510((int)&a0);
    m_9d98 = 1.0f;
    m_9d9c = 1.0f;
    m_9da0 = (float)(unsigned int)((Unk *)m_194)->Func_0067fb50();
    m_9da4 = 0.0f;
    m_9da8 = 0.0f;
    m_9dac = Func_0041c510((int)&a0);
    m_9db0 = 1.0f;
    m_9db4 = 0.0f;
    v5 = ((ERenderer *)m_194)->LockVertexBuffer(m_9d24, 6, 0, 0);
    *(S144 *)v5 = *(S144 *)((int)this + 0x9d28);
    return ((ERenderer *)m_194)->UnlockVertexBuffer(m_9d24);
}

// GameApp::ExitClairvoyanceCloud()
void GameApp::ExitClairvoyanceCloud()
{
    if (m_8464) {
        m_8464 = 0;
        ((V28_i *)m_9d20)->Call();
        ((V41_i *)m_9d20)->Call();
    }
}

// GameApp::KillRumble()
int GameApp::KillRumble()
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

inline int GameApp::Part_00503fa0_1(int &a100)
{
    int v70;
    int v59;
    *(int *)a100 = 9;
    v70 = 9;
    v59 = a100 + 16;
    while ((v70 = v70 - 1) >= 0) {
        ((ECamera *)v59)->Construct();
        v59 = v59 + 0xab0;
    }
    return a100 + 16;
}

inline void GameApp::Part_00503fa0_2(int a100, int a101)
{
    *(int *)(a100 + 64) = a101;
}

inline void GameApp::Part_00503fa0_3(int a100, int a101)
{
    *(int *)(a100 + 68) = a101;
}

// GameApp::ResetCameras()
int GameApp::ResetCameras()
{
    S8 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ECamera::ResetStaticGlobals();
    v28 = m_8c8c;
    v26 = v28;
    v26 != 0 ? ((Unk *)v26)->Func_00504180(3) : 0;
    m_8c8c = 0;
    v39 = (int)_aligned_malloc(0x6040, 16);
    m_8c8c = v39 != 0 ? Part_00503fa0_1(v39) : 0;
    v5 = 0;
    for (; v5 < 9; v5 = v5 + 1) {
        ((ECamera *)Func_004fa560(v5))->Init((CAMERATYPE)1);
        Part_00503fa0_2(Func_004fa560(v5), *(int *)(m_194 + 0x2c4));
        Part_00503fa0_3(Func_004fa560(v5), *(int *)(m_194 + 0x2c8));
    }
    v11 = 0;
    for (; v11 < 12; v11 = v11 + 1) {
        v21 = (int)this + (v11 << 6) + 0x8c98;
        if (*(int *)(v21 + 16) != 0) {
            ((ERenderer *)m_194)->DeleteTexture(*(int *)(v21 + 16), 1);
        }
        Func_006ed06e(v21, 0, 64);  // msvcr90.dll!memset
        *(int *)v21 = v11 < 8 ? Func_004fa560(v11) : 0;
    }
    return SetRenderCamera((ECamera *)(GetCurrentCamera()));
}

int Class_004cad80::Func_00504180(int a0)
{
    int v11;
    int v5;

    if ((a0 & 2)) {
        v11 = *(int *)((int)this - 16);
        v5 = (int)this;
        v5 = K(0xab0) * v11 + v5;
        while ((v11 = v11 - 1) >= 0) {
            v5 = v5 - 0xab0;
            ((Unk *)v5)->Func_004cad80();
        }
        if ((a0 & 1)) {
            _aligned_free((void *)((int)this - 16));
        }
        return (int)this - 16;
    }
    Func_004cad80();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

bool Class_00504220::Func_00504220()
{
    return m_b2 && Slot(*(int *)K(((GameApp *)this)->GetCurrentCamera())) != 0;
}

void Func_00504270()
{
}

inline int GameApp::Mgr_00504280()
{
    if (g_783a30 == 0) {
        EMeshManager::Initialize();
    }
    return g_783a30;
}

// GameApp::processLevelFigments()
void GameApp::processLevelFigments()
{
    int v240;
    S12 v156;
    int v152;
    int v118;
    int v114;
    int v110;
    int v67;
    S8 v58;
    S264 v56;
    int v54;
    int v48;
    int v46;
    int v209;
    S256 v205;
    int v201;
    int v176;
    int v172;
    int v167;
    int v163;
    unsigned char v127;
    unsigned char v123;
    unsigned char v88;
    unsigned char v52;

    v240 = *(int *)(m_8c64 + 0x1d0);
    *(int *)(v240 + 0x14c) = 0;
    v167 = ParW(*(unsigned short *)(m_1dc + 12));
    v163 = 255;
    v52 = 1;
    v172 = 0;
    for (; v172 < v167; v172 = v172 + 1) {
        v176 = Elem<8, 52>(m_1dc, (unsigned short)((unsigned short)v172 & 0x7fff));
        v209 = Elem<28, 16>(m_1dc, *(unsigned short *)(v176 + 2));
        (int)strncpy((char *)(int)&v205, (const char *)Slot(*(int *)(v209 + 8)), 255);
        *(char *)((char *)&v205 + 254) = 0;
        if (!_stricmp((const char *)(int)&v205, "global.collectibles.Figment")) {
            ((EFigmentInfo *)&v58)->Construct();
            v48 = *(int *)(v176 + 4);
            ((EFigmentInfo *)&v58)->ParseData((const char *)v48);
            ((List<S8> *)((int)this + 0x88a0))->AddS<8>(*(S8 *)&v58);
            v46 = 0;
            if (Func_00504650(v48, "self.textureName", (int)&v56, 0x104)) {
                v46 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture((const char *)&v56, 8, 0);
            }
            if (v52) {
                v67 = 1;
                for (; v67 <= 5; v67 = v67 + 1) {
                    v110 = ((EMeshManager *)Mgr_00504280())->LoadMesh((const char *)(Slot(*(int *)(K(Func_0040a7c0((int)&v156, 0, "globalmodels/co_collectibles/FigmentScale%i.plb", v67)) + 8))), (DATATYPE)3);
                    ((Unk *)&v156)->Func_0040bb00();
                    Space<4>();
                    if (v110 != 0) {
                        ((EMeshManager *)Mgr_00504280())->UnloadMesh((EMesh *)v110);
                    }
                }
                *(int *)(Slot(*(int *)(m_8c64 + 0x1d0)) + 0x14c) = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v46, 0);
                v52 = 0;
            }
            ((EFigmentInfo *)&v58)->Destruct();
        } else {
            if (!_stricmp((const char *)(int)&v205, "global.collectibles.SplineFigment")) {
                v152 = *(int *)(v176 + 4);
                v118 = ((EScriptVM *)Slot(g_78bc20 + 0x9a34))->FindScriptByName("FigmentHelper");
                v114 = 0;
                ((EScriptObject *)v118)->GetTableValue_005cb440("nFigments", *(int *)&v114);
                v114 = v114 + 1;
                ((EScriptObject *)v118)->SetTableValue_005cb510("nFigments", v114);
            }
        }
    }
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

// GameApp::UnloadLocalizedLevelTextBank()
bool GameApp::UnloadLocalizedLevelTextBank()
{
    return ((EScriptVM *)((int)this + 0x9a34))->RunLuaCommands("Global.StringTable.Level = {}", 0, 0, 0);
}

// GameApp::InternalLookupLinecode(char const*)
int GameApp::InternalLookupLinecode(const char *str)
{
    int v28;
    int v26;
    S264 v21;
    int v11;
    int v5;

    v5 = 0;
    _snprintf((char *)(int)&v21, 0x104, "StringTable.Level.%s", (int)str);
    v26 = *(int *)(m_8188 + 12);
    if (!((EScriptVM *)((int)this + 0x9a34))->GetScriptTableValue_005d25e0((const EScriptObject *)v26, (const char *)&v21, (const char **)&v5)) {
        _snprintf((char *)(int)&v21, 0x104, "StringTable.Global.%s", (int)str);
        v28 = *(int *)(m_8188 + 12);
        if (!((EScriptVM *)((int)this + 0x9a34))->GetScriptTableValue_005d25e0((const EScriptObject *)v28, (const char *)&v21, (const char **)&v5)) {
            _snprintf((char *)(int)&g_78bd18_c, 0x104, "Unknown Text String '/%s/'", (int)str);
            return (int)&g_78bd18_c;
        }
    }
    return v5;
}

// GameApp::LookupLocalizedString(char const*)
int GameApp::LookupLocalizedString(const char *str)
{
    int v117;
    int v113;
    S256 v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    S256 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (str == 0) {
        return 0;
    }
    v59 = strlen((const char *)str);
    if (v59 == 0) {
        return (int)str;
    }
    v5 = (int)str;
    v39 = (int)this + 0x9154;
    v28 = v5 + v59;
    v21 = (int)this + 0x9553;
    v11 = 0;
    v26 = 0;
    while ((unsigned int)v5 < v28) {
        if (*(char *)v5 == 47) {
            v70 = (int)strstr((const char *)(v5 + 1), "/");
            if (v70 == 0) {
                *(unsigned char *)v39 = *(unsigned char *)v5;
                v5 = v5 + 1;
                v39 = v39 + 1;
                continue;
            }
            v5 = v5 + 1;
            v83 = v70 - v5;
            if ((unsigned int)v83 > 0x100) {
                return (int)str;
            }
            if (v83 != 0) {
                Func_006ed156((int)&v45, v5, v83);  // msvcr90.dll!memcpy
                ((unsigned char *)&v45)[v83] = 0;
                (int)_strupr((char *)(int)&v45);
                v91 = InternalLookupLinecode((const char *)&v45);
                v92 = strlen((const char *)v91);
                if ((unsigned int)(v39 + v92) >= v21) {
                    return (int)str;
                }
                Func_006ed156(v39, v91, v92);  // msvcr90.dll!memcpy
                v39 = v39 + v92;
            }
            v5 = v70 + 1;
            v26 = v26 + 1;
        } else {
            *(unsigned char *)v39 = *(unsigned char *)v5;
            v5 = v5 + 1;
            v39 = v39 + 1;
        }
    }
    *(unsigned char *)v39 = 0;
    if (v26 == 0) {
        if (m_9582) {
            _snprintf((char *)(int)&v94, 255, "Raw string passed instead of Line Code\nOriginal String '%s'", (int)str);
            *(char *)((char *)&v94 + 254) = 0;
            ((Unk *)(g_78bc20 + 0x9a34))->Func_005d40b0((int)&v94, 0);
        } else {
            v113 = g_78bc20 + 0x9a34;
            v117 = *(int *)(v113 + 8);
            Lua_DoCallStackDump((lua_State *)v117, 0, 0);
        }
    }
    ReplaceButtonTokens((int)this + 0x9154);
    return (int)this + 0x9154;
}

// IsInputFromJoystick(PHYSICAL_INPUT)
bool IsInputFromJoystick(PHYSICAL_INPUT a0)
{
    return (int)a0 >= 0x110 && (int)a0 <= 0x137 && Func_00402700();
}

// GameApp::ReplaceButtonTokens(char*)
void GameApp::ReplaceButtonTokens(char *a0)
{
    int v140;
    int v106;
    int v102;
    int v96;
    int v85;
    int v80;
    S256 v43;
    int v38;
    unsigned char v34;
    S256 v24;
    int v19;
    unsigned char v8;
    int v157;
    int v153;
    int v117;
    int v113;
    unsigned char v94;
    unsigned char v93;
    int v92;
    S1024 v91;
    S1024 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S1024 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if ((int)a0 != (int)"") {
        v5 = 0;
        for (; (unsigned int)v5 < 18; v5 = v5 + 1) {
            v11 = *(int *)(v5 * 24 + 0x782270);
            v21 = (int)strstr((const char *)a0, (const char *)v11);
            if (v21 == 0) {
                v11 = *(int *)(v5 * 24 + 0x782274);
                v21 = (int)strstr((const char *)a0, (const char *)v11);
            }
            while (v21 != 0) {
                if (*(unsigned char *)(v5 * 24 + 0x782284)) {
                    v94 = (int)(Func_00402700() != 0);
                    if (v94) {
                        memcpy((void *)&v91, (void *)a0, 1024);
                        v117 = LookupLocalizedString("/GLPC082TO/");
                        if (v117 == 0 || !strncmp((const char *)v117, "/GLPC082TO/", 11)) {
                            v117 = (int)"/FirstKey/ or /SecondKey/";
                        }
                        (int)strncpy((char *)(int)&v83, (const char *)v117, 0x3ff);
                        memcpy((void *)a0, (void *)&v91, 1024);
                        v153 = (int)strstr((const char *)(int)&v83, "/FirstKey/");
                        v113 = (int)strstr((const char *)(int)&v83, "/SecondKey/");
                        if (v153 != 0 && v113 != 0) {
                            *(unsigned char *)v153 = 0;
                            v153 = K(1) * 10 + v153;
                            *(unsigned char *)v113 = 0;
                            v113 = K(1) * 11 + v113;
                            _snprintf((char *)(int)&v91, 0x400, "%s%%s%s%%s%s", (int)&v83, v153, v113);
                        } else {
                            v94 = 0;
                        }
                    }
                    v93 = (_stricmp((const char *)*(int *)(v5 * 24 + 0x782278), "Left") ? 0 : 1);
                    if (v94) {
                        memcpy((void *)&v83, (void *)a0, 1024);
                        _snprintf((char *)(int)&v28, 0x400, (const char *)(int)&v91, v93 ? (int)"/MovementKeys/" : (int)"/FullMouse/", v93 ? LookupLocalizedString("/GLPC080TO/") : LookupLocalizedString("/GLPC081TO/"));
                        memcpy((void *)a0, (void *)&v83, 1024);
                    } else {
                        (int)strncpy((char *)(int)&v28, (const char *)(v93 ? (int)"/MovementKeys/" : (int)"/FullMouse/"), v93 ? 15 : 12);
                    }
                } else {
                    if (m_e9) {
                        memcpy((void *)&v91, (void *)a0, 1024);
                        v157 = LookupLocalizedString((const char *)(*(int *)(v5 * 24 + 0x782278)));
                        Func_006ed156((int)&v28, v157, strlen((const char *)v157) + 1);  // msvcr90.dll!memcpy
                        memcpy((void *)a0, (void *)&v91, 1024);
                    } else {
                        v34 = 0;
                        v8 = 0;
                        if (!m_ea) {
                            v80 = Func_00405b30(*(int *)(v5 * 24 + 0x782280), 0);
                            if (v80 != 0 && (v80 < 0x110 || v80 > 0x137 || Func_00402700())) {
                                v38 = Func_00405b90(v80);
                                Func_006ed156((int)&v24, v38, strlen((const char *)v38) + 1);  // msvcr90.dll!memcpy
                                v34 = 1;
                            }
                            v85 = Func_00405b30(*(int *)(v5 * 24 + 0x782280), 1);
                            if (v85 != 0 && (v85 < 0x110 || v85 > 0x137 || Func_00402700())) {
                                v38 = Func_00405b90(v85);
                                Func_006ed156((int)&v43, v38, strlen((const char *)v38) + 1);  // msvcr90.dll!memcpy
                                v8 = 1;
                            }
                        } else {
                            v102 = Func_00405b30(*(int *)(v5 * 24 + 0x782280), 0);
                            v106 = Func_00405b30(*(int *)(v5 * 24 + 0x782280), 1);
                            v96 = 0;
                            if (IsInputFromJoystick((PHYSICAL_INPUT)v102)) {
                                v96 = v102;
                            } else {
                                if (IsInputFromJoystick((PHYSICAL_INPUT)v106)) {
                                    v96 = v106;
                                } else {
                                    if (v102 != 0) {
                                        v96 = v102;
                                    } else {
                                        if (v106 != 0) {
                                            v96 = v106;
                                        }
                                    }
                                }
                            }
                            if (v96 != 0) {
                                v38 = Func_00405b90(v96);
                                Func_006ed156((int)&v24, v38, strlen((const char *)v38) + 1);  // msvcr90.dll!memcpy
                                v34 = 1;
                            }
                        }
                        if (v34 && v8) {
                            (int)strncpy((char *)(int)&v28, (const char *)(int)&v24, strlen((const char *)(int)&v24) + 1);
                            (int)strncat((char *)(int)&v28, " or ", 4);
                            (int)strncat((char *)(int)&v28, (const char *)(int)&v43, strlen((const char *)(int)&v43));
                        } else {
                            if (v34) {
                                (int)strncpy((char *)(int)&v28, (const char *)(int)&v24, strlen((const char *)(int)&v24) + 1);
                            } else {
                                if (v8) {
                                    (int)strncpy((char *)(int)&v28, (const char *)(int)&v43, strlen((const char *)(int)&v43) + 1);
                                } else {
                                    memcpy((void *)&v91, (void *)a0, 1024);
                                    v140 = LookupLocalizedString((const char *)(*(int *)(v5 * 24 + 0x782278)));
                                    Func_006ed156((int)&v28, v140, strlen((const char *)v140) + 1);  // msvcr90.dll!memcpy
                                    memcpy((void *)a0, (void *)&v91, 1024);
                                }
                            }
                        }
                    }
                }
                v45 = strlen((const char *)(int)&v28);
                v59 = strlen((const char *)v11);
                v39 = strlen((const char *)(v21 + v59));
                (int)strncpy((char *)(int)&v91, (const char *)(v21 + v59), v39 + 1);
                (int)strncpy((char *)v21, (const char *)(int)&v28, v45);
                (int)strncpy((char *)(v21 + v45), (const char *)(int)&v91, v39 + 1);
                v92 = v21 + v45;
                v21 = (int)strstr((const char *)v92, (const char *)v11);
                v11 = *(int *)(v5 * 24 + 0x782270);
                if (v21 == 0) {
                    v21 = (int)strstr((const char *)v92, (const char *)v11);
                    v11 = *(int *)(v5 * 24 + 0x782274);
                }
            }
        }
    }
}

// sprintf_safe(char*, int, char const*, ...)
int sprintf_safe(char *a0, int a1, const char *str, int a3)
{
    int v11;
    int v5;

    v5 = (int)&a3;
    v11 = _vsnprintf((int)a0, a1, (int)str, v5);
    if (v11 == a1) {
        *(unsigned char *)((int)a0 + a1 - 1) = 0;
        v11 = -1;
    }
    v5 = 0;
    return v11;
}

// GameApp::AddProceduralTextOnMeshEntity(EMeshEntity*, char const*, EVec4, EVec2, float, float)
void GameApp::AddProceduralTextOnMeshEntity(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, float a8, float a9)
{
    S56 v92;
    int v91;
    int v83;
    S8 v70;
    int v59;
    int v45;
    S12 v39;
    int v28;
    int v26;
    S20 v21;
    float v11;
    float v5;

    if (a0 == 0) {
        return;
    }
    ((Unk *)&v45)->Func_00507860();
    v45 = a0;
    v91 = ((GameApp *)g_78bc20)->LookupLocalizedString((const char *)a1);
    ((Unk *)&v70)->Func_0042b7d0(26, 0);
    v59 = 0;
    ((Unk *)&v70)->Func_0040ba30(v91, -1);
    ((Unk *)&v39)->Func_00507a50((int)&v70);
    ((Unk *)&v70)->Func_0040bb00();
    *(S24 *)&v26 = *(S24 *)&a2;
    v11 = a8;
    v5 = a9;
    v28 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006846c0(0, 0x100, 0x100, 1, 8, 0);
    ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddProceduralTexture(v28, 0, "Text On Mesh Entity");
    ((Unk *)((int)this + 0x88b8))->Func_00507160((int)&v45);
    ((Unk *)&v39)->Func_0040bb00();
}

// GameApp::UnloadTextMeshTextures()
int GameApp::UnloadTextMeshTextures()
{
    S36 v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < (int)((unsigned int)m_88b8 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v21 = v5 * 52 + m_88c0;
        v11 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->FindTextureByHandle(*(int *)(v21 + 16));
        ((EGameTextureManager *)m_19c)->DeleteTexture(*(int *)v11, 1);
    }
    return ((Unk *)((int)this + 0x88b8))->Func_005071b0();
}

// GameApp::offscreenDrawAllTextToTextures()
void GameApp::offscreenDrawAllTextToTextures()
{
    S32 v52;
    int v216;
    int v212;
    int v189;
    int v185;
    int v181;
    int v137;
    int v133;
    int v31;
    int v25;
    float v12;
    float v7;
    float v236;
    float v232;
    int v227;
    float v223;
    int v198;
    float v194;
    float v190;
    S8 v148;
    int v144;
    int v140;
    float v106;
    float v102;
    float v96;
    float v85;
    int v80;
    int v43;
    float v38;
    float v34;
    float v24;
    float v19;
    S16 v8;
    int v157;
    int v153;
    S16 v117;
    int v113;
    unsigned char v94;
    unsigned char v93;
    unsigned char v92;
    unsigned char v91;
    int v83;
    unsigned char v70;
    unsigned char v59;
    unsigned char v45;
    unsigned char v39;
    S28 v28;
    S60 v26;
    S256 v21;
    int v11;
    float v5;

    if (!((unsigned int)m_88b8 >> 5 & 0x7ffffff)) {
        return;
    }
    v43 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    v11 = *(int *)(v43 + 8);
    ((Unk *)&v157)->Func_004021c0();
    v113 = 1;
    v94 = 1;
    v93 = 1;
    v59 = 0;
    v153 = 2;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((ERenderState *)&v157);
    v38 = 9.0f;
    v34 = 8e+01f;
    v24 = 66.0f;
    v19 = 255.0f;
    ((Unk *)&v38)->Func_005061a0(255.0f);
    v5 = 5e+01f;
    v80 = 0;
    for (; v80 < (int)((unsigned int)m_88b8 >> 5 & 0x7ffffff); v80 = v80 + 1) {
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->ResetFrame();
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderTarget(*(int *)(m_88c0 + v80 * 52 + 16), *(int *)(g_78bc20 + 0x8118), (CUBEMAPFACE)0);
        v12 = 0.0f;
        v7 = 0.0f;
        v236 = 0.0f;
        v232 = 0.0f;
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->ClearRenderTarget((int)&v12, 1, 1, 1, 1.0f);
        v31 = v80 * 52 + m_88c0;
        v133 = *(int *)(v31 + 12);
        (int)strncpy((char *)(int)&v21, (const char *)v133, 255);
        *(char *)((char *)&v21 + 254) = 0;
        ((Unk *)&v148)->Func_00484550(0, 0);
        *(S8 *)&v223 = *(S8 *)(m_88c0 + v80 * 52 + 36);
        ((EFont *)v11)->WordWrap((const char *)&v21, *(float *)(m_88c0 + v80 * 52 + 44), *(EArray<EString> *)&v148, *(float *)&v223);
        v190 = (float)(unsigned int)((unsigned int)(*(int *)&v148) >> 5 & 0x7ffffff) * v5 / 3.0f;
        v106 = 1.0f;
        v102 = 1.0f;
        v96 = 1.0f;
        v85 = 1.0f;
        v194 = *(float *)(m_88c0 + v80 * 52 + 48) - v190;
        v227 = 0;
        for (; v227 < (int)((unsigned int)(*(int *)&v148) >> 5 & 0x7ffffff); v227 = v227 + 1) {
            v137 = v80 * 52 + m_88c0;
            v181 = v227 * 12 + v144;
            ((EFont *)v11)->DisplayText2(3.2e+02f, v194, (v185 = *(int *)(v181 + 8), v185), 9, v137 + 20, 0, (int)&v223, 1, 0.0f, 0, 0, 0.0f, 0);
            v194 = v194 + v5;
        }
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->PreprocessAll();
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->DrawAll(0, 0);
        v140 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->FindTextureByHandle(*(int *)((v189 = v80 * 52 + m_88c0, v189) + 16));
        ((EMesh *)(v216 = *(int *)(*(int *)(v212 = v80 * 52 + m_88c0, v212) + 168), v216))->SetBaseTexture(*(int *)v140, 0, 0);
        ((Unk *)&v148)->Func_00485280();
        ((Unk *)&v148)->Func_00408960(0, 0);
    }
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->ResetFrame();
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

// GameApp::DumpEntityInfo()
int GameApp::DumpEntityInfo()
{
    int v227;
    S12 v223;
    int v198;
    int v194;
    int v190;
    S12 v148;
    int v144;
    int v140;
    int v106;
    S12 v102;
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    S8 v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    S8 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v85 = m_1cc;
    v5 = *(int *)v85;
    v11 = 0;
    v96 = *(int *)(v5 + 0x168);
    ((EEntityIter *)&v39)->Construct(v96, 1, 0);
    for (; v106 = v28, Bool((int)((unsigned int)v26 < ((unsigned int)*(int *)v106 >> 5 & 0x7ffffff))); ((Unk *)&v39)->Func_00420210()) {  // EEntityIter::operator++()
        v59 = *(int *)((Iter<4, 8, 8> *)&v39)->At();
        if ((unsigned char)((unsigned int)*(int *)(v59 + 100) >> 5 & 1) || !((V4_b *)v59)->Call() || (unsigned char)((EEntity *)v59)->IsSimulationCulled()) {
            continue;
        }
        v45 = v59;
        v140 = *(int *)(v45 + 16);
        *(S12 *)&v83 = *(S12 *)(v140 + 64);
        v11 = v11 + 1;
    }
    ((EEntityIter *)&v39)->Destruct();
    v91 = 0;
    v144 = *(int *)(v5 + 0x168);
    ((EEntityIter *)&v113)->Construct(v144, 1, 0);
    for (; v190 = v94, Bool((int)((unsigned int)v93 < ((unsigned int)*(int *)v190 >> 5 & 0x7ffffff))); ((Unk *)&v113)->Func_00420210()) {  // EEntityIter::operator++()
        v153 = *(int *)((Iter<4, 8, 8> *)&v113)->At();
        if ((unsigned char)((unsigned int)*(int *)(v153 + 100) >> 5 & 1) || !((V4_b *)v153)->Call() || !(unsigned char)((EEntity *)v153)->IsSimulationCulled()) {
            continue;
        }
        v117 = v153;
        v194 = *(int *)(v117 + 16);
        *(S12 *)&v8 = *(S12 *)(v194 + 64);
        v91 = v91 + 1;
    }
    ((EEntityIter *)&v113)->Destruct();
    v19 = 0;
    v198 = *(int *)(v5 + 0x168);
    ((EEntityIter *)&v43)->Construct(v198, 1, 0);
    for (; v227 = v38, Bool((int)((unsigned int)v34 < ((unsigned int)*(int *)v227 >> 5 & 0x7ffffff))); ((Unk *)&v43)->Func_00420210()) {  // EEntityIter::operator++()
        v80 = *(int *)((Iter<4, 8, 8> *)&v43)->At();
        if ((unsigned char)((unsigned int)*(int *)(v80 + 100) >> 5 & 1) || ((V4_b *)v80)->Call()) {
            continue;
        }
        v19 = v19 + 1;
    }
    return ((EEntityIter *)&v43)->Destruct();
}

// GameApp::SetUIControlHandler(CONTROL_HANDLER_TYPE)
void GameApp::SetUIControlHandler(CONTROL_HANDLER_TYPE a0)
{
    unsigned char v11;
    int v5;

    v5 = GetControlHandlerByType(a0);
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
            SetControlHandler((CONTROL_HANDLER_TYPE)(-1), 0);
        }
    }
}

// GameApp::InControlHandler(CONTROL_HANDLER_TYPE)
bool GameApp::InControlHandler(CONTROL_HANDLER_TYPE a0)
{
    if (m_8238 != 0 && ((V7_i *)m_8238)->Call() == (int)a0) {
        return true;
    }
    if (m_8234 != 0 && ((V7_i *)m_8234)->Call() == (int)a0) {
        return true;
    }
    return false;
}

// GameApp::OverrideIngameLoading(bool)
void GameApp::OverrideIngameLoading(bool a0)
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

// GameApp::UpdateMemoryTracking()
void GameApp::UpdateMemoryTracking()
{
    float v39;
    S8 v28;
    int v26;
    int v21;
    S16 v11;
    float v5;

    GlobalMemoryStatus((int)&v28);
    v5 = (float)(unsigned int)v26 - (float)(unsigned int)v21;
    v39 = m_9df0;
    m_9df0 = v39 > v5 ? v39 : v5;
}

// GameApp::GetRetailMemState(float&, float&)
void GameApp::GetRetailMemState(int a0, int a1)
{
    S8 v28;
    int v26;
    int v21;
    S16 v11;
    float v5;

    GlobalMemoryStatus((int)&v28);
    v5 = (float)(unsigned int)(v26 - v21);
    *(float *)a1 = (float)(unsigned int)v26;
    *(float *)a0 = v5;
    if (v5 > 1.048576e+08f) {
        *(float *)a0 = *(float *)a0 - 67108864.0f;
        *(float *)a1 = *(float *)a1 - 67108864.0f;
    }
}

// GameApp::ui_assetSwap()
void GameApp::ui_assetSwap()
{
    if (m_207) {
        ((Unk *)m_8c64)->Func_00652de0();
    }
    if (*(unsigned char *)(m_88d4 + 0x238)) {
        ((ESlideshowControlHandler *)m_88d4)->UnloadAssets();
    }
    if (*(unsigned char *)(m_88cc + 0x231)) {
        ((EFigmentControlHandler *)m_88cc)->UnloadAssets();
    }
    if (m_20a) {
        ((EIngameCreditsInterface *)m_895c)->EndCredits();
    }
    if (m_205) {
        ((V34_i *)*(int *)(g_78bc20 + 0x198))->Call();
    }
    if (m_204) {
        ((Unk *)m_8c64)->Func_00651a60();
    }
    if (InControlHandler((CONTROL_HANDLER_TYPE)17)) {
        if (*(unsigned char *)(m_88d4 + 0x230)) {
            ((ESlideshowControlHandler *)m_88d4)->SetupAssets();
        }
    } else {
        if (InControlHandler((CONTROL_HANDLER_TYPE)19) && *(unsigned char *)(m_88cc + 0x230)) {
            ((EFigmentControlHandler *)m_88cc)->SetupAssets();
        }
    }
    if (*(unsigned char *)m_895c) {
        ((EIngameCreditsInterface *)m_895c)->SetupAssets();
    }
    m_204 = 0;
    m_206 = 0;
    m_207 = 0;
    m_205 = 0;
    m_20a = 0;
}

// GameApp::AddCheatInput(unsigned char)
void GameApp::AddCheatInput(unsigned char a0)
{
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    S4 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    if (m_9dfc == 8) {
        return;
    }
    *(unsigned char *)((int)this + m_9dfc + 0x9df4) = a0 | 128;
    m_9dfc = m_9dfc + 1;
    v45 = m_818c;
    if (v45 == 0 || (v59 = m_818c, v11 = *(int *)(v59 + 12), v11 == 0)) {
        return;
    }
    v5 = 0;
    if (!memcmp((void *)((int)this + 0x9df4), (void *)&g_70b70c_c, 8)) {
        v21 = ((EScriptVM *)((int)this + 0x9a34))->FindScriptByName("Debug");
        if (v21 != 0) {
            ((EScriptObject *)v21)->SendMessage("DebugMenu", 0, "powers", (EMessagePriority)0);
        }
        v5 = 1;
    } else {
        if (!memcmp((void *)((int)this + 0x9df4), (void *)&g_70b6f0_c, 8)) {
            ((EScriptObject *)v11)->SetTableValue_005cb510("stats.maxLives", 0x270f);
            ((EScriptObject *)v11)->SetTableValue_005cb510("stats.dartLives", 0x270f);
            v5 = 1;
        } else {
            if (!memcmp((void *)((int)this + 0x9df4), (void *)&g_70b6c8_c, 8)) {
                m_3e = 1;
                v26 = ((EScriptVM *)((int)this + 0x9a34))->FindScriptByName("Debug");
                if (v26 != 0) {
                    EScriptObject::CallMethodf(v26, "debugMC", "s", "SuperOly");
                    EScriptObject::CallMethodf(v26, "debugMC", "s", "OwMyFace");
                }
                v5 = 1;
            } else {
                if (!memcmp((void *)((int)this + 0x9df4), (void *)&g_70b6a0_c, 8)) {
                    EScriptObject::CallMethodf(v11, "setConfusionMaxAmmo", "i", 0x270f);
                    ((EScriptObject *)v11)->SetTableValue_005cb510("stats.psiBlastMaxAmmo", 0x270f);
                    ((EPsiBlastManager *)m_81a4)->SetAmmo(0x270f);
                    v5 = 1;
                } else {
                    if (!memcmp((void *)((int)this + 0x9df4), (void *)&g_70b66c_c, 8)) {
                        v28 = ((EScriptVM *)((int)this + 0x9a34))->FindScriptByName("Debug");
                        if (v28 != 0) {
                            ((EScriptObject *)v28)->SendMessage("DebugMenu", 0, "globalitems", (EMessagePriority)0);
                        }
                        v5 = 1;
                    } else {
                        if (!memcmp((void *)((int)this + 0x9df4), (void *)&g_70b658_c, 8)) {
                            EScriptObject::CallMethodf(v11, "setRank", "ii", 100, 1);
                            v5 = 1;
                        } else {
                            if (!memcmp((void *)((int)this + 0x9df4), (void *)&g_70b648_c, 8)) {
                                ((EScriptObject *)v11)->SetTableValue_005cb510("stats.arrowheads", 0x270f);
                                v70 = m_818c;
                                ((EUserItems *)m_8938)->AddCollectible(0x270f, v70, 0);
                                v5 = 1;
                            } else {
                                if (!memcmp((void *)((int)this + 0x9df4), (void *)&g_70b62c_c, 8)) {
                                    m_e8 = (m_e8 ? 0 : 1);
                                    v83 = m_8c80;
                                    if (!*(unsigned char *)(v83 + *(int *)(v83 + 12) * 0x1724 + 53)) {
                                        v91 = m_8c80;
                                        *(unsigned char *)(v91 + *(int *)(v91 + 12) * 0x1724 + 53) = 1;
                                        v92 = m_8c80;
                                        ((EGameProfile *)(int)&((S5924 *)(v92 + 20))[*(int *)(v92 + 12)])->UpdateOptionsToGame();
                                    }
                                    (int)strncpy((char *)(int)&v39, (const char *)((int)this + 0x98cc), 2);
                                    *(char *)((char *)&v39 + 2) = 0;
                                    LoadLocalizedTextBank((const char *)&v39);
                                    if (m_e8) {
                                        v5 = 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (v5) {
        ((V11_ii *)m_198)->Call(((V8_isii *)m_198)->Call("CheatNotification", 0, 0));
    }
}

// GameApp::UpdateCheatCodes(Input*)
void GameApp::UpdateCheatCodes(Input *input)
{
    unsigned char v5;

    if (m_9579) {
        return;
    }
    if (m_9dfc != 0 && KD(m_158 * 1e+03f) - g_78be24_f > 5e+02f) {
        memset(&*(S8 *)((int)this + 0x9df4), 0, 8);
        m_9dfc = 0;
    }
    if (*(unsigned char *)((int)input + 22) && *(unsigned char *)((int)input + 23)) {
        v5 = 0;
        for (; v5 < 12; v5++) {
            if (v5 == 6 || v5 == 7) {
                continue;
            }
            if (*(unsigned char *)((int)input + v5 + 28)) {
                AddCheatInput(v5);
                g_78be24_f = m_158 * 1e+03f;
                return;
            }
        }
    }
}

// GameApp::GetPlayedTimeSecs()
float GameApp::GetPlayedTimeSecs()
{
    int v28;
    int v26;
    float v21;
    float v11;
    int v5;

    v21 = 0.0f;
    v5 = (int)"stats.fTimePlayed";
    v26 = *(int *)(g_78bc20 + 0x818c);
    v28 = *(int *)(v26 + 12);
    ((EScriptObject *)v28)->GetTableValue_005cb410((const char *)v5, *(float *)&v21);
    v11 = (float)(KD(m_150) - m_160) + v21;
    return v11;
}

// GameApp::RegisterSplineFigment(char const*)
int GameApp::RegisterSplineFigment(const char *str)
{
    S8 v5;

    ((EFigmentInfo *)&v5)->Construct();
    ((EFigmentInfo *)&v5)->ParseData(str);
    ((List<S8> *)((int)this + 0x88a0))->AddS<32>(*(S8 *)&v5);
    return ((EFigmentInfo *)&v5)->Destruct();
}

void GameApp::Func_00506e90()
{
    int v21;
    unsigned char v11;
    int v5;

    v21 = *(int *)(g_78bc20 + 0x8c64);
    if (Bool(*(int *)v21 != 0) || InControlHandler((CONTROL_HANDLER_TYPE)12) || SlotB(m_89f5) || SlotB(m_8c58)) {
        return;
    }
    v5 = 4;
    v11 = Func_00465440();
    if (v11 && g_78be28 != 0) {
        Sleep(100);
        if (!(g_78be28 = g_78be28 - 1)) {
            Func_00517bf0();
            CopyFrameBuffer();
        }
    } else {
        if (!v11) {
            g_78be28 = 4;
        }
    }
    if (m_9d1c != 0 && ((EMessageBoxManager *)m_88d8)->GetMsgBoxResult(m_9d1c, 0) == 2) {
        m_9d1c = 0;
    }
    if (m_9d1c == 0 && ((Bits8<2, 1> *)&m_9035)->v && !m_e5 && !v11) {
        m_9d1c = ((EMessageBoxManager *)m_88d8)->AddMessageBox(((GameApp *)g_78bc20)->LookupLocalizedString("/GLPC025TO/"), 2, 0, 0);
    }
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

int Class_00407c90::Func_00507070()
{
    S24 v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = m_8 + v5 * 8;
            ((D_004f27d0 *)v11)->~D_004f27d0();
        }
    }
    return Func_00408960(8, 0);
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

int Class_00407c90::Func_00507160(int a0)
{
    S12 v26;
    S60 v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(52, 1, 0);
    (v11 = v5 * 52 + m_8) ? ((Unk *)v11)->Func_00507230(a0) : 0;
    return v5;
}

int Class_00407c90::Func_005071b0()
{
    S24 v26;
    int v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v21 = v5 * 52 + m_8;
            ((Unk *)(v21 + 4))->Func_0040bb00();
            if ((K(0) & 1)) {
                _aligned_free((void *)v21);
            }
        }
    }
    return Func_00408960(52, 0);
}

int Class_00507230::Func_00507230(int a0)
{
    int v11;
    S36 v5;

    m_0 = *(int *)a0;
    v11 = (int)this + 4;
    ((Unk *)v11)->Func_0040af40(26, 0);
    ((Unk *)v11)->Func_00507a50(a0 + 4);
    m_10 = *(int *)(a0 + 16);
    *(S16 *)((int)this + 20) = *(S16 *)(a0 + 20);
    m_24 = *(S8 *)(a0 + 36);
    m_2c = *(float *)(a0 + 44);
    m_30 = *(float *)(a0 + 48);
    return (int)this;
}

int Class_00407c90::Func_005072d0()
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

bool Class_00507320::Func_00507320(int a0, int a1, unsigned char a2)
{
    S12 v21;
    S60 v11;
    int v5;

    v5 = (int)&((S5924 *)((int)this + 20))[m_c];
    if (v5 != 0) {
        return ((Unk *)v5)->Func_00507420(a0, a1, a2);
    } else {
        return false;
    }
}

void Class_004d4ab0::Func_00507370(int a0)
{
    int v5;

    *(int *)a0 = 0;
    ((D_004d37a0 *)a0)->~D_004d37a0();
    v5 = *(int *)a0 & 0xffff;
    if (v5 < m_20) {
        m_20 = v5;
    }
    if (v5 == m_14) {
        do {
            a0 = a0 - 40;
            m_14 = m_14 - 1;
        } while (m_14 >= 0 && !Bool((int)(*(int *)a0 != 0)));
    }
    m_10 = m_10 - 1;
}

bool Class_00507420::Func_00507420(int a0, int a1, unsigned char a2)
{
    unsigned char v39;
    S28 v28;
    int v26;
    unsigned char v21;
    S28 v11;
    int v5;

    v5 = ((EGameSettingsList *)((int)this + 0x16fc))->FindSetting(a0, a2);
    if (v5 != 0) {
        *(unsigned char *)a1 = *(unsigned char *)(v5 + 12);
        v21 = 1;
        goto L_507460;
    }
    v21 = 0;
    L_507460:;
    if (v21) {
        return true;
    } else {
        v26 = ((EGameSettingsList *)((int)this + 0x1710))->FindSetting(a0, a2);
        if (v26 != 0) {
            *(unsigned char *)a1 = *(unsigned char *)(v26 + 12);
            v39 = 1;
            goto L_5074a5;
        }
        v39 = 0;
        L_5074a5:;
        if (v39) {
            return true;
        } else {
            return false;
        }
    }
}

bool Class_005074c0::Func_005074c0(int a0, int a1, unsigned char a2)
{
    unsigned char v39;
    S28 v28;
    int v26;
    unsigned char v21;
    S28 v11;
    int v5;

    v5 = ((EGameSettingsList *)((int)this + 0x16fc))->FindSetting(a0, a2);
    if (v5 != 0) {
        *(float *)a1 = *(float *)(v5 + 12);
        v21 = 1;
        goto L_507500;
    }
    v21 = 0;
    L_507500:;
    if (v21) {
        return true;
    } else {
        v26 = ((EGameSettingsList *)((int)this + 0x1710))->FindSetting(a0, a2);
        if (v26 != 0) {
            *(float *)a1 = *(float *)(v26 + 12);
            v39 = 1;
            goto L_507545;
        }
        v39 = 0;
        L_507545:;
        if (v39) {
            return true;
        } else {
            return false;
        }
    }
}

void Class_00507560::Func_00507560()
{
    delete (D_00507cb0 *)m_0;
    m_0 = (int)new Q_00507be0_48("SplinePaths", 0x100, 0, 0);
}

void Class_005075f0::Func_005075f0()
{
    delete (D_00507cb0 *)m_0;
    m_0 = 0;
    g_78cd9c = 0;
    g_78cda0 = 0;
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

// GameApp::UpdateRumble(float)
void GameApp::UpdateRumble(int a0)
{
}

void GameApp::Func_005078c0(int a0, int a1)
{
}

void GameApp::Func_005078d0()
{
}

// GameApp::CreateSaveGame(char const*, unsigned int, unsigned int, char*, int, bool)
bool GameApp::CreateSaveGame(const char *str, unsigned int a1, unsigned int a2, char *a3, int a4, int a5)
{
    return false;
}

bool GameApp::Func_005078f0(int a0)
{
    return true;
}

// GameApp::SetWindowActive(bool)
void GameApp::SetWindowActive(int a0)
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

// DisplayTextHelper::DisplayTextHelper(GameApp*, unsigned int, int, int, int)
int DisplayTextHelper::Construct(GameApp *gameApp, unsigned int a1, int a2, int a3, int a4)
{
    int v5;

    m_0 = (int)&g_709828_c;
    m_4 = (int)gameApp;
    m_8 = a1;
    m_c = a2;
    m_10 = a3;
    m_14 = a4;
    v5 = ((EListBase *)((int)gameApp + 0x20c))->FindIndex(a1 - 1);
    m_18 = *(int *)(v5 + 8);
    return (int)this;
}

// DebugTextHelper::DebugTextHelper(GameApp*, unsigned int)
int DebugTextHelper::Construct(GameApp *gameApp, unsigned int a1)
{
    int v11;
    int v5;

    m_0 = (int)&g_709828_c;
    m_4 = (int)gameApp;
    m_8 = a1;
    m_c = 50;
    m_10 = 45;
    m_14 = 15;
    v5 = ((EListBase *)((int)gameApp + 0x20c))->FindIndex(a1 - 1);
    m_18 = *(int *)(v5 + 8);
    m_0 = (int)&g_70b068_c;
    v11 = (int)this + 28;
    ((Unk *)v11)->Func_0040af40(26, 0);
    return (int)this;
}

int Class_00407c90::Func_00507a50(int a0)
{
    int v70;
    S8 v59;
    int v45;
    int v39;
    int v28;
    S24 v26;
    int v21;
    int v11;
    int v5;

    if (K(0)) {
        v21 = 0;
        for (; (unsigned int)v21 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        }
    }
    Func_00408960(1, 0);
    if (K(1)) {
        v70 = (unsigned int)*(int *)a0 >> 5 & 0x7ffffff;
        v28 = Func_00408bc0(1, v70, 1);
        if (K(0)) {
            v39 = v28;
            for (; v39 < v28 + v70; v39 = v39 + 1) {
                v45 = m_8 + v39;
            }
        }
        Func_006ed156(m_8, *(int *)(a0 + 8), (unsigned int)m_0 >> 5 & 0x7ffffff);  // msvcr90.dll!memcpy
    } else {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)*(int *)a0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = Func_00507f40(1, (int)this, 0);
            v11 != 0 ? (*(unsigned char *)v11 = *(unsigned char *)(*(int *)(a0 + 8) + v5), v11) : 0;
        }
    }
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

int Class_00507d40::Func_00507d40()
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

    if (m_10 == m_c && (m_2c & 1)) {
        v26 = m_c << 1;
        v70 = m_28;
        v39 = (int)_aligned_malloc(v26 * 36, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 36);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 36 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 36 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 36) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? (v83 = v59 + 4, *(int *)(v83 + 4) = 0, *(int *)(v83 + 16) = 0, *(int *)v83 = 0, *(int *)(v83 + 12) = 0, *(int *)(v83 + 20) = -1, v59) : 0;
        v91 = m_24;
        m_24 = m_24 + 1;
        *(int *)v11 = K(v91 << 16) | v5 & 0xffff;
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

bool Class_00507b80::Func_00507f80(int a0, unsigned char a1)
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
    v21 = v5 * 40 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v21 = v21 + 40) {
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
    v28 = (int)_aligned_malloc(a0 * 40, 16);
    v11 = v28;
    if (v11 != 0) {
        Func_006ed156(v11, m_18, (m_14 + 1) * 40);  // msvcr90.dll!memcpy
        v39 = m_18;
        _aligned_free((void *)v39);
        m_18 = v11;
        v26 = m_14 + 1;
        for (; v26 < a0; v26 = v26 + 1) {
            *(int *)(v26 * 40 + m_18) = 0;
        }
        m_c = a0;
    }
    return true;
}

bool Class_00507bb0::Func_005080f0(int a0, unsigned char a1)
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
    v21 = v5 * 56 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v21 = v21 + 56) {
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
    v28 = (int)_aligned_malloc(a0 * 56, 16);
    v11 = v28;
    if (v11 != 0) {
        Func_006ed156(v11, m_18, (m_14 + 1) * 56);  // msvcr90.dll!memcpy
        v39 = m_18;
        _aligned_free((void *)v39);
        m_18 = v11;
        v26 = m_14 + 1;
        for (; v26 < a0; v26 = v26 + 1) {
            *(int *)(v26 * 56 + m_18) = 0;
        }
        m_c = a0;
    }
    return true;
}
