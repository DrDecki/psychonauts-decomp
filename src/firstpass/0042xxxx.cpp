// First pass, functions 0x00420000 to 0x0042ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S60 { int m[15]; };
struct S104 { int m[26]; };
struct S256 { int m[64]; };
struct S268 { int m[67]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern S12 g_7952b8_v3;
extern S12 g_7952e0_v3;
extern S12 g_7952ec_v3;
extern char g_7038e4_c;
extern char g_7831f8_c;
extern char g_783290_c;
extern char g_7933e0_c;
extern float g_7021cc_f;
extern float g_703a04_f;
extern float g_783230_f;
extern float g_783280_f;
extern int g_77e7f0_a[];
extern int g_7831f0;
extern int g_7831f4;
extern int g_783200;
extern int g_78bc20;

struct D_0040bb00 {
    ~D_0040bb00();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00420ce0 {
    ~D_00420ce0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00422cc0 {
    ~D_00422cc0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00427080 {
    ~D_00427080();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_004298e0 {
    ~D_004298e0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00429fc0 {
    ~D_00429fc0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0042c630 {
    ~D_0042c630();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0042c6e0 {
    ~D_0042c6e0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0042dcd0 {
    ~D_0042dcd0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0042e890 {
    ~D_0042e890();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0042fbf0 {
    ~D_0042fbf0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_004cad80 {
    ~D_004cad80();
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
struct V1_ii {
    virtual void v0();
    virtual int Call(int);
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
struct V3_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Call(int);
};
struct V4_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool Call();
};
struct V4_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int Call();
};
struct V6_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int Call();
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
struct V17_if {
    virtual void v0();
    virtual void v1();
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
    virtual int Call(float);
};
struct V51_iiii {
    virtual void v0();
    virtual void v1();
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
    virtual int Call(int, int, int);
};
struct V52_iii {
    virtual void v0();
    virtual void v1();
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
    virtual int Call(int, int);
};
struct V53_bii {
    virtual void v0();
    virtual void v1();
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
    virtual bool Call(int, int);
};
struct V56_iii {
    virtual void v0();
    virtual void v1();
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
    virtual int Call(int, int);
};
struct V60_iii {
    virtual void v0();
    virtual void v1();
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
    virtual int Call(int, int);
};

// member functions of any class
struct Unk {
    float Func_00401900(int);
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040af40(int, int);
    int Func_0040ba30(int, int);
    int Func_0040bb00();
    int Func_00413050(int, int);
    int Func_004130b0(int);
    int Func_00413150(float);
    int Func_004136d0(int, int);
    int Func_00413970();
    int Func_00418770(int, int);
    int Func_00418840(int, int);
    int Func_00420020(int);
    int Func_00420060(int, int);
    void Func_00420210();
    int Func_004202b0(int, unsigned char);
    void Func_00420320();
    void Func_004203a0(int);
    void Func_00420400(int);
    unsigned short Func_00420440();
    int Func_004204d0(int);
    int Func_004205e0(int, unsigned char, unsigned char);
    int Func_00420670();
    int Func_004206c0(int, int);
    int Func_00420760(int, int, int, int);
    bool Func_00420920(int);
    int Func_00420960(int, int);
    int Func_00420af0(int);
    int Func_00420b20(int);
    void Func_00420b60();
    int Func_00420ce0();
    int Func_00420d40();
    void Func_00420dc0();
    void Func_00420e40();
    void Func_00420e80(float);
    int Func_00420ee0();
    bool Func_00420f10(int, int);
    int Func_00420ff0();
    void Func_00421070(int);
    void Func_00421170(unsigned char);
    int Func_004211d0();
    int Func_004212e0(int, int, int);
    int Func_004212e0(int, unsigned char, unsigned char);
    bool Func_00421560(int, int, int, unsigned char, unsigned char, unsigned char);
    void Func_004215c0();
    void Func_004215f0(int);
    unsigned char Func_004217f0(int, int);
    unsigned char Func_00421840(int, int);
    unsigned char Func_00421890(int, int);
    unsigned char Func_004218e0(const char *, int);
    unsigned char Func_004218e0(int, int);
    void Func_00421930(float);
    void Func_00421ba0();
    bool Func_00421c20(int);
    int Func_00421dd0(int, int, int);
    void Func_00421e00();
    int Func_00421e20();
    int Func_00421e50(int);
    int Func_00421e80(int);
    int Func_00421eb0(int, int);
    void Func_00421eb0(int, unsigned char);
    bool Func_00421f20();
    bool Func_00421f40(int);
    int Func_00422070();
    int Func_00422280(int, int);
    void Func_004223f0();
    void Func_00422430(int, int, int, int, unsigned char);
    void Func_004224f0(int);
    void Func_00422540(int);
    void Func_00422590(int, int, unsigned char);
    void Func_00422650();
    void Func_00422720(int, unsigned char);
    void Func_004228c0();
    void Func_00422920();
    float Func_00422a10();
    int Func_00422a50();
    int Func_00422cc0();
    bool Func_00422de0();
    void Func_00422df0();
    void Func_00422e00();
    void Func_00422e10(int);
    void Func_00422e20(int, int);
    bool Func_00422e30(int);
    void Func_00422e40(int);
    int Func_00422e70(int);
    int Func_00422eb0(int);
    int Func_00422ee0(int);
    int Func_00422f80(int);
    void Func_00422fe0();
    int Func_00423040(int, int);
    int Func_004230e0();
    void Func_00423160();
    int Func_00423220(int);
    float Func_004234f0(int, int, int);
    int Func_00423d80(int);
    int Func_00423d80(unsigned char);
    int Func_00423db0(unsigned char);
    bool Func_00423df0(int);
    void Func_004241c0(int, int, float, float, int, int, int);
    void Func_00424340(int, int);
    float Func_00424d20(float, float, int, int, int, int, int, int, float, int, int, float, int);
    void Func_00425ac0(char, int, int, int, int, int, int);
    unsigned char Func_00426280(int);
    int Func_00426da0(int);
    void Func_00426e00(int);
    void Func_00426fa0();
    int Func_00426ff0(int, int);
    int Func_00426ff0(unsigned short, int);
    void Func_00427080();
    void Func_004270a0(int);
    int Func_004270e0(int);
    int Func_00427120();
    void Func_004271b0();
    void Func_004271d0(int, int);
    void Func_004272d0();
    void Func_00427390();
    unsigned short Func_00427900(int, int, int, int, int);
    void Func_00427a20(unsigned short);
    unsigned short Func_00427d60(int);
    int Func_00427df0(int);
    int Func_00427df0(unsigned short);
    void Func_00428050(int, int);
    int Func_00428080(int);
    int Func_00428100(int);
    void Func_00428100(unsigned short);
    void Func_00428180();
    int Func_00428230(int, int);
    int Func_00428230(int, unsigned char);
    void Func_004282a0();
    int Func_00428320();
    int Func_004283a0();
    int Func_004283f0(int);
    int Func_004284d0(int);
    int Func_00428940();
    void Func_004289b0();
    void Func_00428a40(int, float, int);
    bool Func_00428b50();
    bool Func_00428b80();
    int Func_00428bb0();
    int Func_00428be0();
    float Func_00428c80();
    void Func_00428c90();
    int Func_00429010();
    int Func_00429590();
    void Func_004295e0();
    void Func_00429650();
    void Func_004297a0(int);
    void Func_004297c0();
    void Func_004297d0();
    void Func_004297e0();
    void Func_004297f0();
    int Func_00429810(const char *, int, int, int);
    int Func_00429810(int, int, int, int);
    void Func_004298e0();
    void Func_00429b50(int);
    int Func_00429b80(int);
    int Func_00429bb0(int);
    int Func_00429c50(int);
    int Func_00429c90();
    int Func_00429d10();
    void Func_00429fc0();
    int Func_0042a100(int);
    void Func_0042ae90(unsigned char);
    void Func_0042af40();
    int Func_0042af60();
    int Func_0042b2a0(int, int, int);
    int Func_0042b500();
    int Func_0042b520(int, int);
    int Func_0042b7d0(int, unsigned char);
    void Func_0042b830(int);
    int Func_0042b840(int, int, int);
    int Func_0042ba20(int, int);
    void Func_0042c5b0();
    int Func_0042c600();
    void Func_0042c630();
    int Func_0042c640();
    void Func_0042c6e0();
    int Func_0042c770();
    int Func_0042c800();
    int Func_0042c880();
    void Func_0042c8c0(int);
    void Func_0042ca60(int);
    int Func_0042cb10(int);
    void Func_0042ce40();
    void Func_0042d7b0(int);
    int Func_0042d8f0(int, int);
    void Func_0042d9f0(int);
    void Func_0042da00();
    void Func_0042da10(int);
    void Func_0042dad0();
    int Func_0042dc00(const char *, int, int, int);
    int Func_0042dc00(int, int, int, int);
    void Func_0042dcd0();
    int Func_0042dd80();
    int Func_0042df60(int);
    int Func_0042e010(int);
    int Func_0042e040(int);
    int Func_0042e140(int);
    int Func_0042e2a0(int);
    int Func_0042e3d0(int);
    int Func_0042e4c0(int);
    float Func_0042e540();
    int Func_0042e5c0(int, int);
    int Func_0042e6f0();
    int Func_0042e790(int);
    int Func_0042e820();
    void Func_0042e890();
    int Func_0042e920();
    void Func_0042e990();
    void Func_0042efd0();
    int Func_0042f9c0();
    void Func_0042fa50(int);
    int Func_0042fa60();
    int Func_0042fae0(int);
    int Func_0042fb20(const char *, int, int, int);
    int Func_0042fb20(int, int, int, int);
    void Func_0042fbf0();
    void Func_0042fe60();
    int Func_0042ff10(int);
    void Func_0042ff40(int, int, int);
    int Func_00430080(int);
    int Func_004301c0(int);
    int Func_004302d0(int, int, int, int, bool);
    int Func_004302d0(int, int, int, int, int);
    int Func_00430dd0(int, int);
    int Func_00438b70(const char *);
    int Func_00438d80(int, int);
    int Func_00438f30(int);
    int Func_0043a0e0(int);
    int Func_004450f0(float);
    int Func_004455b0(int);
    int Func_00466de0(int, int, int);
    int Func_00466f10();
    unsigned char Func_0046f120(int, int);
    bool Func_0046f520(int, int);
    int Func_0047fcc0(int, int, int);
    int Func_00481b60(int, int);
    int Func_004cad80();
    int Func_004cfe20(int, int, int);
    int Func_004d1580(int, int);
    int Func_004d15e0(int, int);
    int Func_004fa190(int);
    int Func_004fa5a0();
    int Func_0050e570();
    float Func_0052cbe0(int);
    int Func_0052cc30();
    unsigned char Func_005cb050(const char *);
    int Func_005cb0a0();
    bool Func_005cb140(int);
    bool Func_005cb330(int);
    int Func_005cc7c0();
    int Func_005cdaf0(int, int, int, int, int);
    int Func_005cdb40(int, int, int, int, int, int, int, int);
    int Func_005cff50(int, int, int, int, int);
    unsigned char Func_005d22a0(int, int, int);
    unsigned char Func_005d2390(int, int, int);
    unsigned char Func_005d2450(int, int, int);
    unsigned char Func_005d25e0(int, int, int);
    int Func_005d4230(int);
    int Func_005e2290();
    int Func_005e2370(int, float);
    int Func_00680f80(const char *, int);
    int Func_00680f90();
    int Func_00685200(int, int);
    int Func_00685930(int);
    int Func_006859b0(int, int, int);
    bool Func_006863f0(int);
    bool Func_00686430(int);
    int Func_006927c0(int);
    int Func_0069f3b0(int);
    int Func_006a5030(int);
    int Func_006a50e0();
    int Func_006a55b0(int);
    int Func_006a5670(int, int);
    int Func_006a5fc0(int);
    int Func_006a6030();
    int Func_006a6070(int, int);
    int Func_006a6100(int);
    int Func_006a6360();
    int Func_006a63a0(int, int);
    int Func_006a6510(int, int);
};

int Func_004207c0(int);
int Func_00422970(int, int);
int Func_004232b0(int);
unsigned char Func_00424cb0(int);
int Func_00426ee0(int);
int Func_00428470(int, int, int);
int Func_00428490(int, int, int);
float Func_0042e090(float);
float Func_0042e1e0(float);
float Func_0042e260(float, float);
bool Func_0042f980(int, int);
int Func_004660a0(int);
int Func_00505b00(int, int, const char *, int, int);
unsigned char Func_005ceb20(int, const char *, const char *, int, int, int);
int Func_005cfee0(int, const char *, int, int, const char *, double, double, double);
int Func_005cfee0(int, const char *, int, int, const char *, int, int);
int Func_005cfee0(int, const char *, int, int, int);
int Func_006a6e10(int, int);
int Func_006a6e30(int, int, int);
int Func_006a6e50(int, int);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);

class Class_00407c90 : public Unk {
public:
    void Func_00420320();
    void Func_004203a0(int a0);
    unsigned short Func_00420440();
    void Func_00422650();
    void Func_00422720(int a0, unsigned char a1);
    void Func_004228c0();
    void Func_00422920();
    void Func_00422fe0();
    int Func_00426da0(int a0);
    void Func_00426fa0();
    int Func_004270e0(int a0);
    void Func_00427390();
    void Func_00428180();
    void Func_004282a0();
    int Func_004284d0(int a0);

    int m_0;
    int m_4;
    int m_8;
    unsigned short m_c;
    unsigned short m_e;
    unsigned short m_10;
    char pad12[0x3a];
    int m_4c;
};

class Class_00420020 : public Unk {
public:
    int Func_00420020(int a0);

    float m_0;
    float m_4;
    float m_8;
};

class Class_00420060 : public Unk {
public:
    int Func_00420060(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
};

class Class_00420210 : public Unk {
public:
    void Func_00420210();
    int Func_004205e0(int a0, unsigned char a1, unsigned char a2);

    int m_0;
    int m_4;
    int m_8;
    unsigned char m_c;
    unsigned char m_d;
};

class Class_004202b0 : public Unk {
public:
    int Func_004202b0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00420400 : public Unk {
public:
    void Func_00420400(int a0);
};

class Class_00420670 : public Unk {
public:
    int Func_00420670();

    int m_0;
    char pad4[0x8];
    unsigned char m_c;
};

class Class_00420760 : public Unk {
public:
    int Func_00420760(int a0, int a1, int a2, int a3);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
};

class Class_00420920 : public Unk {
public:
    bool Func_00420920(int a0);
};

class Class_00420960 : public Unk {
public:
    int Func_00420960(int a0, int a1);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    float m_14;
    int m_18;
    int m_1c;
    int m_20;
    unsigned short m_24;
    unsigned short m_26;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    char pad40[0x18];
    int m_58;
    float m_5c;
    float m_60;
    int m_64;
    int m_68;
};

class Class_00420b60 : public Unk {
public:
    void Func_00420b60();

    int m_0;
    char pad4[0x8];
    int m_c;
    int m_10;
    char pad14[0xc];
    int m_20;
    char pad24[0x10];
    int m_34;
    int m_38;
    int m_3c;
    char pad40[0x24];
    int m_64;
    int m_68;
};

class Class_00420e80 : public Unk {
public:
    void Func_00420e80(float a0);

    char pad0[0x14];
    float m_14;
};

class Class_00420ee0 : public Unk {
public:
    int Func_00420ee0();

    char pad0[0x8];
    int m_8;
};

class Class_00420f10 : public Unk {
public:
    bool Func_00420f10(int a0, int a1);

    char pad0[0x4];
    int m_4;
    char pad8[0x8];
    int m_10;
    float m_14;
    char pad18[0x4c];
    int m_64;
};

class Class_00420ff0 : public Unk {
public:
    int Func_00420ff0();

    char pad0[0x3c];
    int m_3c;
};

class Class_00421170 : public Unk {
public:
    void Func_00421170(unsigned char a0);

    int m_0;
    char pad4[0x60];
    int m_64;
};

class Class_004212e0 : public Unk {
public:
    int Func_004212e0(int a0, unsigned char a1, unsigned char a2);

    char pad0[0x10];
    int m_10;
    char pad14[0x24];
    int m_38;
    char pad3c[0x28];
    int m_64;
};

class Class_00421560 : public Unk {
public:
    bool Func_00421560(int a0, int a1, int a2, unsigned char a3, unsigned char a4, unsigned char a5);

    char pad0[0xc];
    int m_c;
};

class Class_004215c0 : public Unk {
public:
    void Func_004215c0();

    char pad0[0xc];
    int m_c;
};

class Class_004217f0 : public Unk {
public:
    unsigned char Func_004217f0(int a0, int a1);

    char pad0[0xc];
    int m_c;
};

class Class_00421840 : public Unk {
public:
    unsigned char Func_00421840(int a0, int a1);

    char pad0[0xc];
    int m_c;
};

class Class_00421890 : public Unk {
public:
    unsigned char Func_00421890(int a0, int a1);

    char pad0[0xc];
    int m_c;
};

class Class_004218e0 : public Unk {
public:
    unsigned char Func_004218e0(int a0, int a1);

    char pad0[0xc];
    int m_c;
};

class Class_00421dd0 : public Unk {
public:
    int Func_00421dd0(int a0, int a1, int a2);

    char pad0[0x10];
    int m_10;
};

class Class_00421e20 : public Unk {
public:
    int Func_00421e20();
};

class Class_00421eb0 : public Unk {
public:
    void Func_00421eb0(int a0, unsigned char a1);

    int m_0;
    int m_4;
};

class Class_00422280 : public Unk {
public:
    int Func_00422280(int a0, int a1);

    char pad0[0x10];
    int m_10;
    char pad14[0x54];
    int m_68;
};

class Class_004223f0 : public Unk {
public:
    void Func_004223f0();

    char pad0[0x10];
    int m_10;
};

class Class_00422a10 : public Unk {
public:
    float Func_00422a10();

    float m_0;
    float m_4;
    float m_8;
};

class Class_00422a50 : public Unk {
public:
    int Func_00422a50();

    int m_0;
    unsigned char m_4;
    unsigned char m_5;
    char pad6[0x2];
    int m_8;
    char padc[0x4];
    int m_10;
    float m_14;
    float m_18;
    float m_1c;
    float m_20;
    float m_24;
    float m_28;
    float m_2c;
    float m_30;
    float m_34;
    char pad38[0x24];
    int m_5c;
    char pad60[0xc];
    int m_6c;
    float m_70;
    float m_74;
    char pad78[0x18];
    float m_90;
    float m_94;
    int m_98;
    int m_9c;
};

class Class_00422e40 : public Unk {
public:
    void Func_00422e40(int a0);
    int Func_00422e70(int a0);
    int Func_00422eb0(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_00422f80 : public Unk {
public:
    int Func_00422f80(int a0);
};

class Class_00423040 : public Unk {
public:
    int Func_00423040(int a0, int a1);

    char pad0[0xfe];
    unsigned char m_fe;
    char padff[0x1];
    int m_100;
};

class Class_004230e0 : public Unk {
public:
    int Func_004230e0();

    int m_0;
    char pad4[0x100];
    int m_104;
    int m_108;
    int m_10c;
    char pad110[0x10];
    int m_120;
    int m_124;
    int m_128;
    int m_12c;
};

class Class_00423160 : public Unk {
public:
    void Func_00423160();

    char pad0[0x104];
    int m_104;
    int m_108;
    int m_10c;
    char pad110[0x10];
    int m_120;
};

class Class_00423220 : public Unk {
public:
    int Func_00423220(int a0);
};

class Class_004234f0 : public Unk {
public:
    float Func_004234f0(int a0, int a1, int a2);
    int Func_00423d80(unsigned char a0);
    bool Func_00423df0(int a0);
    void Func_00424340(int a0, int a1);
    unsigned char Func_00426280(int a0);

    char pad0[0x104];
    int m_104;
    int m_108;
    char pad10c[0x14];
    int m_120;
    int m_124;
};

class Class_00423db0 : public Unk {
public:
    int Func_00423db0(unsigned char a0);

    char pad0[0x108];
    int m_108;
};

class Class_004241c0 : public Unk {
public:
    void Func_004241c0(int a0, int a1, float a2, float a3, int a4, int a5, int a6);
};

class Class_00425ac0 : public Unk {
public:
    void Func_00425ac0(char a0, int a1, int a2, int a3, int a4, int a5, int a6);

    char pad0[0x104];
    int m_104;
    int m_108;
    char pad10c[0x4];
    unsigned short m_110;
    unsigned short m_112;
};

class Class_00426e00 : public Unk {
public:
    void Func_00426e00(int a0);

    unsigned short m_0;
    unsigned short m_2;
};

class Class_00426ff0 : public Unk {
public:
    int Func_00426ff0(unsigned short a0, int a1);

    char pad0[0x2];
    unsigned short m_2;
    int m_4;
    char pad8[0xc];
    int m_14;
    char pad18[0x14];
    unsigned short m_2c;
    char pad2e[0x2];
    int m_30;
};

class Class_00427080 : public Unk {
public:
    void Func_00427080();
    void Func_004270a0(int a0);

    char pad0[0x4];
    int m_4;
    char pad8[0x28];
    int m_30;
};

class Class_00427120 : public Unk {
public:
    int Func_00427120();
    int Func_00428080(int a0);

    int m_0;
    int m_4;
    int m_8;
    unsigned short m_c;
    unsigned short m_e;
    unsigned short m_10;
    char pad12[0x2e];
    unsigned char m_40;
    char pad41[0x3];
    float m_44;
    float m_48;
    int m_4c;
    int m_50;
    int m_54;
};

class Class_004271b0 : public Unk {
public:
    void Func_004271b0();

    char pad0[0x40];
    unsigned char m_40;
};

class Class_004271d0 : public Unk {
public:
    void Func_004271d0(int a0, int a1);
};

class Class_004272d0 : public Unk {
public:
    void Func_004272d0();
};

class Class_00427900 : public Unk {
public:
    unsigned short Func_00427900(int a0, int a1, int a2, int a3, int a4);
    unsigned short Func_00427d60(int a0);

    char pad0[0x14];
    int m_14;
    char pad18[0x4];
    int m_1c;
};

class Class_00427a20 : public Unk {
public:
    void Func_00427a20(unsigned short a0);
    int Func_00427df0(unsigned short a0);
    void Func_00428100(unsigned short a0);

    char pad0[0x8];
    int m_8;
    unsigned short m_c;
    unsigned short m_e;
    char pad10[0xc];
    int m_1c;
    char pad20[0x2c];
    int m_4c;
};

class Class_00428050 : public Unk {
public:
    void Func_00428050(int a0, int a1);

    char pad0[0xc];
    unsigned short m_c;
    char pade[0x3e];
    int m_4c;
};

class Class_00428230 : public Unk {
public:
    int Func_00428230(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00428320 : public Unk {
public:
    int Func_00428320();

    int m_0;
    int m_4;
};

class Class_004283f0 : public Unk {
public:
    int Func_004283f0(int a0);

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_00428940 : public Unk {
public:
    int Func_00428940();

    char pad0[0x4];
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    float m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
};

class Class_004289b0 : public Unk {
public:
    void Func_004289b0();

    char pad0[0x4];
    int m_4;
    int m_8;
    int m_c;
    int m_10;
};

class Class_00428a40 : public Unk {
public:
    void Func_00428a40(int a0, float a1, int a2);

    char pad0[0x10];
    int m_10;
};

class Class_00428b50 : public Unk {
public:
    bool Func_00428b50();

    char pad0[0x4];
    int m_4;
};

class Class_00428b80 : public Unk {
public:
    bool Func_00428b80();

    char pad0[0x4];
    int m_4;
};

class Class_00428bb0 : public Unk {
public:
    int Func_00428bb0();
    int Func_00428be0();

    char pad0[0x4];
    int m_4;
};

class Class_00428c80 : public Unk {
public:
    float Func_00428c80();
};

class Class_00428c90 : public Unk {
public:
    void Func_00428c90();
};

class Class_00429010 : public Unk {
public:
    int Func_00429010();

    char pad0[0x4];
    int m_4;
    char pad8[0x14];
    int m_1c;
};

class Class_00429590 : public Unk {
public:
    int Func_00429590();

    int m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    int m_14;
    unsigned char m_18;
};

class Class_004295e0 : public Unk {
public:
    void Func_004295e0();

    int m_0;
    int m_4;
    int m_8;
};

class Class_00429650 : public Unk {
public:
    void Func_00429650();

    int m_0;
    int m_4;
};

class Class_004297a0 : public Unk {
public:
    void Func_004297a0(int a0);

    int m_0;
};

class Class_004297c0 : public Unk {
public:
    void Func_004297c0();
};

class Class_004297d0 : public Unk {
public:
    void Func_004297d0();
};

class Class_004297e0 : public Unk {
public:
    void Func_004297e0();
};

class Class_004297f0 : public Unk {
public:
    void Func_004297f0();

    char pad0[0x8];
    int m_8;
};

class Class_00429810 : public Unk {
public:
    int Func_00429810(int a0, int a1, int a2, int a3);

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

class Class_004298e0 : public Unk {
public:
    void Func_004298e0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_00429b50 : public Unk {
public:
    void Func_00429b50(int a0);
    int Func_00429b80(int a0);
    int Func_00429c50(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_00429c90 : public Unk {
public:
    int Func_00429c90();
};

class Class_00429d10 : public Unk {
public:
    int Func_00429d10();

    char pad0[0x4];
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    char pad14[0xc];
    float m_20;
    char pad24[0x30];
    float m_54;
    int m_58;
    char pad5c[0xc];
    float m_68;
    float m_6c;
    float m_70;
    int m_74;
    int m_78;
};

class Class_00429fc0 : public Unk {
public:
    void Func_00429fc0();

    char pad0[0x10];
    int m_10;
    char pad14[0x60];
    int m_74;
    int m_78;
};

class Class_0042a100 : public Unk {
public:
    int Func_0042a100(int a0);
    void Func_0042af40();

    int m_0;
    char pad4[0x8];
    int m_c;
    int m_10;
    char pad14[0x60];
    int m_74;
    int m_78;
};

class Class_0042ae90 : public Unk {
public:
    void Func_0042ae90(unsigned char a0);

    char pad0[0xc];
    int m_c;
};

class Class_0042b2a0 : public Unk {
public:
    int Func_0042b2a0(int a0, int a1, int a2);
    int Func_0042b840(int a0, int a1, int a2);

    char pad0[0x8];
    int m_8;
    int m_c;
};

class Class_0042b500 : public Unk {
public:
    int Func_0042b500();

    char pad0[0x78];
    int m_78;
};

class Class_0042b520 : public Unk {
public:
    int Func_0042b520(int a0, int a1);

    char pad0[0xc];
    int m_c;
    char pad10[0x10];
    float m_20;
};

class Class_0042b7d0 : public Unk {
public:
    int Func_0042b7d0(int a0, unsigned char a1);

    int m_0;
    int m_4;
};

class Class_0042b830 : public Unk {
public:
    void Func_0042b830(int a0);
};

class Class_0042ba20 : public Unk {
public:
    int Func_0042ba20(int a0, int a1);

    char pad0[0x7c];
    unsigned short m_7c;
    char pad7e[0xa];
    unsigned short m_88;
    char pad8a[0xa];
    int m_94;
    char pad98[0x14];
    int m_ac;
};

class Class_0042c5b0 : public Unk {
public:
    void Func_0042c5b0();

    char pad0[0x78];
    int m_78;
};

class Class_0042c600 : public Unk {
public:
    int Func_0042c600();

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_0042c630 : public Unk {
public:
    void Func_0042c630();
};

class Class_0042c640 : public Unk {
public:
    int Func_0042c640();

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    int m_14;
    int m_18;
    short m_1c;
    char pad1e[0x2];
    int m_20;
    int m_24;
    int m_28;
    unsigned char m_2c;
};

class Class_0042c6e0 : public Unk {
public:
    void Func_0042c6e0();

    char pad0[0x24];
    int m_24;
    int m_28;
};

class Class_0042c770 : public Unk {
public:
    int Func_0042c770();

    char pad0[0x48];
    int m_48;
};

class Class_0042c800 : public Unk {
public:
    int Func_0042c800();

    char pad0[0x48];
    int m_48;
};

class Class_0042c880 : public Unk {
public:
    int Func_0042c880();

    char pad0[0x48];
    int m_48;
};

class Class_0042c8c0 : public Unk {
public:
    void Func_0042c8c0(int a0);

    char pad0[0x48];
    int m_48;
};

class Class_0042ca60 : public Unk {
public:
    void Func_0042ca60(int a0);
};

class Class_0042cb10 : public Unk {
public:
    int Func_0042cb10(int a0);

    char pad0[0x48];
    int m_48;
};

class Class_0042ce40 : public Unk {
public:
    void Func_0042ce40();

    char pad0[0x48];
    int m_48;
};

class Class_0042d7b0 : public Unk {
public:
    void Func_0042d7b0(int a0);
};

class Class_0042d8f0 : public Unk {
public:
    int Func_0042d8f0(int a0, int a1);

    char pad0[0x48];
    int m_48;
};

class Class_0042d9f0 : public Unk {
public:
    void Func_0042d9f0(int a0);
};

class Class_0042da00 : public Unk {
public:
    void Func_0042da00();
};

class Class_0042da10 : public Unk {
public:
    void Func_0042da10(int a0);

    char pad0[0x48];
    int m_48;
};

class Class_0042dad0 : public Unk {
public:
    void Func_0042dad0();

    char pad0[0x48];
    int m_48;
};

class Class_0042dc00 : public Unk {
public:
    int Func_0042dc00(int a0, int a1, int a2, int a3);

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

class Class_0042dcd0 : public Unk {
public:
    void Func_0042dcd0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_0042e010 : public Unk {
public:
    int Func_0042e010(int a0);
    int Func_0042e040(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_0042e2a0 : public Unk {
public:
    int Func_0042e2a0(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
    float m_18;
    float m_1c;
    float m_20;
    float m_24;
    float m_28;
    float m_2c;
    float m_30;
    float m_34;
    float m_38;
    float m_3c;
};

class Class_0042e4c0 : public Unk {
public:
    int Func_0042e4c0(int a0);

    int m_0;
};

class Class_0042e540 : public Unk {
public:
    float Func_0042e540();
};

class Class_0042e5c0 : public Unk {
public:
    int Func_0042e5c0(int a0, int a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
};

class Class_0042e6f0 : public Unk {
public:
    int Func_0042e6f0();

    unsigned char m_0;
};

class Class_0042e790 : public Unk {
public:
    int Func_0042e790(int a0);

    char pad0[0xc];
    float m_c;
};

class Class_0042e820 : public Unk {
public:
    int Func_0042e820();

    char pad0[0x4];
    int m_4;
    int m_8;
    int m_c;
    char pad10[0x8];
    int m_18;
    char pad1c[0x4];
    float m_20;
    float m_24;
    int m_28;
    char pad2c[0x4];
    int m_30;
};

class Class_0042e890 : public Unk {
public:
    void Func_0042e890();

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_0042e920 : public Unk {
public:
    int Func_0042e920();

    int m_0;
    int m_4;
};

class Class_0042e990 : public Unk {
public:
    void Func_0042e990();

    int m_0;
    int m_4;
};

class Class_0042efd0 : public Unk {
public:
    void Func_0042efd0();

    int m_0;
};

class Class_0042f9c0 : public Unk {
public:
    int Func_0042f9c0();
    void Func_0042fa50(int a0);

    int m_0;
};

class Class_0042fa60 : public Unk {
public:
    int Func_0042fa60();

    int m_0;
};

class Class_0042fae0 : public Unk {
public:
    int Func_0042fae0(int a0);

    int m_0;
    int m_4;
};

class Class_0042fb20 : public Unk {
public:
    int Func_0042fb20(int a0, int a1, int a2, int a3);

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

class Class_0042fbf0 : public Unk {
public:
    void Func_0042fbf0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_0042fe60 : public Unk {
public:
    void Func_0042fe60();

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
};

class Class_0042ff10 : public Unk {
public:
    int Func_0042ff10(int a0);
    void Func_0042ff40(int a0, int a1, int a2);
};

class EEntity : public Unk {
public:
    int Func_00420af0(int a0);
    int Func_00420b20(int a0);
    void Func_00420dc0();
    void Func_00420e40();
    void Func_00421070(int a0);
    int Func_004211d0();
    void Func_004215f0(int a0);
    void Func_00421930(float a0);
    void Func_00421ba0();
    bool Func_00421c20(int a0);
    void Func_00421e00();
    int Func_00421e50(int a0);
    int Func_00421e80(int a0);
    bool Func_00421f20();
    int Func_00422070();
    void Func_00422430(int a0, int a1, int a2, int a3, unsigned char a4);
    void Func_004224f0(int a0);
    void Func_00422540(int a0);
    void Func_00422590(int a0, int a1, unsigned char a2);
    bool Func_00422de0();
    void Func_00422df0();
    void Func_00422e00();
    void Func_00422e10(int a0);
    void Func_00422e20(int a0, int a1);
    bool Func_00422e30(int a0);

    int m_0;
    char pad4[0x8];
    int m_c;
    int m_10;
    char pad14[0x4];
    int m_18;
    char pad1c[0x8];
    unsigned short m_24;
    char pad26[0x2];
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    char pad40[0x24];
    int m_64;
    int m_68;
};

int Class_00420020::Func_00420020(int a0)
{
    m_0 = *(float *)a0;
    m_4 = *(float *)(a0 + 4);
    m_8 = *(float *)(a0 + 8);
    return (int)this;
}

int Class_00420060::Func_00420060(int a0, int a1)
{
    int v80;
    float v43;
    float v38;
    float v34;
    float v24;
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

    v59 = m_14;
    v45 = *(float *)(a1 + 20);
    if (v59 > v45) {
        v93 = v59;
    } else {
        v93 = v45;
    }
    v83 = m_10;
    v70 = *(float *)(a1 + 16);
    if (v83 > v70) {
        v94 = v83;
    } else {
        v94 = v70;
    }
    v92 = m_c;
    v91 = *(float *)(a1 + 12);
    if (v92 > v91) {
        v113 = v92;
    } else {
        v113 = v91;
    }
    v21 = v113;
    v11 = v94;
    v5 = v93;
    v153 = m_8;
    v117 = *(float *)(a1 + 8);
    if (v153 < v117) {
        v34 = v153;
    } else {
        v34 = v117;
    }
    v8 = m_4;
    v157 = *(float *)(a1 + 4);
    if (v8 < v157) {
        v38 = v8;
    } else {
        v38 = v157;
    }
    v24 = m_0;
    v19 = *(float *)a1;
    if (v24 < v19) {
        v43 = v24;
    } else {
        v43 = v19;
    }
    v39 = v43;
    v28 = v38;
    v26 = v34;
    *(float *)(a0 + 8) = 0.0f;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)a0 = 0.0f;
    v80 = a0 + 12;
    *(float *)(v80 + 8) = 0.0f;
    *(float *)(v80 + 4) = 0.0f;
    *(float *)v80 = 0.0f;
    *(S12 *)a0 = *(S12 *)&v39;
    *(S12 *)(a0 + 12) = *(S12 *)&v21;
    return a0;
}

void Class_00420210::Func_00420210()
{
    int v21;
    int v11;
    int v5;

    m_8 = m_8 + 1;
    v21 = m_4;
    v5 = (unsigned int)*(int *)v21 >> 5 & 0x7ffffff;
    for (; (unsigned int)m_8 < v5; m_8 = m_8 + 1) {
        v11 = *(int *)(m_4 + 8) + m_8 * 8;
        if (((Bits8<0, 1> *)&*(unsigned char *)v11)->v) {
            continue;
        }
        if (m_d) {
            return;
        }
        if (m_0 == 0 || *(unsigned char *)(*(int *)(v11 + 4) + 64)) {
            return;
        }
    }
}

int Class_004202b0::Func_004202b0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

void Class_00407c90::Func_00420320()
{
    S48 v11;
    int v5;

    if (K(0)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(1, 0);
    Func_00408960(0, 0);
}

void Class_00407c90::Func_004203a0(int a0)
{
    int v11;
    int v5;

    v5 = Func_00420440();
    v11 = m_8 + v5 * 8;
    ((Bits8<0, 1> *)&*(unsigned char *)v11)->v = 0;
    *(int *)v11 = a0;
    *(unsigned short *)(a0 + 36) = (unsigned short)v5;
    ((Unk *)a0)->Func_00420e40();
}

void Class_00420400::Func_00420400(int a0)
{
    int v5;

    v5 = *(unsigned short *)(a0 + 36);
    *(unsigned short *)(a0 + 36) = 0xffff;
    Func_004204d0((unsigned short)v5);
}

unsigned short Class_00407c90::Func_00420440()
{
    S8 v28;
    int v26;
    int v21;
    int v11;
    unsigned short v5;

    if (m_c == 0xffff) {
        v11 = Func_00408bc0(8, 1, 0);
        if (K(1)) {
            v21 = v11;
            for (; v21 < v11 + 1; v21 = v21 + 1) {
                v26 = m_8 + v21 * 8;
            }
        }
        return (unsigned short)v11;
    } else {
        v5 = m_c;
        m_c = *(unsigned short *)(m_8 + v5 * 8 + 2);
        return v5;
    }
}

int Class_00420210::Func_004205e0(int a0, unsigned char a1, unsigned char a2)
{
    S12 v5;

    m_0 = a0;
    m_4 = (int)&g_7831f8_c;
    m_8 = -1;
    m_c = a1;
    m_d = a2;
    if (m_0 != 0) {
        g_7831f0 = g_7831f0 + 1;
        if (m_c) {
            Func_004206c0(m_0, 1);
        } else {
            *(unsigned char *)(m_0 + 64) = 1;
        }
    }
    Func_00420210();
    return (int)this;
}

int Class_00420670::Func_00420670()
{
    if (m_0 != 0) {
        g_7831f0 = g_7831f0 - 1;
        if (m_c) {
            return Func_004206c0(m_0, 0);
        }
        *(unsigned char *)(m_0 + 64) = 0;
    }
}

int Class_00420760::Func_00420760(int a0, int a1, int a2, int a3)
{
    m_0 = a0;
    m_4 = a1;
    m_8 = a3;
    m_c = 0;
    m_10 = a2;
    m_c = g_7831f4;
    g_7831f4 = (int)this;
    return (int)this;
}

int Func_004207c0(int a0)
{
    int v5;

    v5 = g_7831f4;
    for (; v5 != 0; v5 = *(int *)(v5 + 12)) {
        if (strcmp((const char *)(a0), (const char *)(*(int *)v5)) == 0) {
            return v5;
        }
    }
    return 0;
}

bool Class_00420920::Func_00420920(int a0)
{
    int v5;

    v5 = (int)this;
    for (; v5 != 0; v5 = *(int *)(v5 + 8)) {
        if (v5 == a0) {
            return true;
        }
    }
    return false;
}

int Class_00420960::Func_00420960(int a0, int a1)
{
    int v11;
    int v5;

    m_0 = (int)&g_7038e4_c;
    m_4 = 1;
    m_8 = 1;
    m_c = 0;
    m_10 = 0;
    m_14 = 0.0f;
    m_18 = 0;
    m_1c = -0x33333334;
    m_20 = 0;
    m_24 = 0xffff;
    m_26 = 0xffff;
    m_28 = 0;
    m_2c = 0;
    m_30 = 0;
    m_34 = 0;
    m_38 = 0;
    m_3c = 0;
    v5 = (int)this + 64;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)(v5 + 8) = 0.0f;
    v11 = (int)this + 76;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    m_58 = 0;
    m_5c = 0.0f;
    m_60 = 6e+02f;
    m_64 = m_64 & -4;
    m_64 = m_64 & -5;
    m_64 = m_64 & -9;
    m_64 = m_64 & -17;
    m_64 = m_64 & -33;
    m_68 = 0;
    m_20 = Func_006a6e10(a1, 6);  // CopyFileName
    return (int)this;
}

int EEntity::Func_00420af0(int a0)
{
    Func_00420b60();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EEntity::Func_00420b20(int a0)
{
    Func_00421070(a0);
    ((Unk *)&g_7831f8_c)->Func_004203a0((int)this);
    return ((V15_i *)this)->Call();
}

void Class_00420b60::Func_00420b60()
{
    m_0 = (int)&g_7038e4_c;
    if (!(m_64 & 3)) {
        Func_00420d40();
    }
    ((Bits32<0, 2> *)&m_64)->v = 2;
    m_c = -0x21524111;
    m_34 = -0x21524111;
    delete (D_00420ce0 *)m_68;
    m_68 = -0x21524111;
    delete (DV0 *)m_10;
    m_10 = -0x21524111;
    delete (D_00422cc0 *)m_3c;
    m_3c = -0x21524111;
    if (m_38 != 0) {
        ((V52_iii *)*(int *)(g_78bc20 + 0x198))->Call(m_38, (int)this);
        m_38 = 0;
    }
    Func_006a6e30(m_20, 6, 1);  // FreeFileName
    m_20 = (int)"Deleted entity";
    Space<40>();
}

void EEntity::Func_00420dc0()
{
    if (m_18 != 0 && Bool((int)((*(int *)(m_18 + 100) & 3) != 0))) {
        Func_00421e00();
        m_18 = 0;
    }
    ((V4_i *)(int)Enum(m_10))->Call();
    if (m_3c != 0) {
        ((Unk *)m_3c)->Func_005e2290();
    }
}

void EEntity::Func_00420e40()
{
    int v5;

    if (m_24 != 0xffff) {
        v5 = g_783200 + m_24 * 8;
        *(int *)(v5 + 4) = m_34;
    }
}

void Class_00420e80::Func_00420e80(float a0)
{
    if (a0 <= 0.0f) {
        Func_00421eb0(0x40000, 0);
        m_14 = a0;
        return;
    }
    Func_00421eb0(0x40000, 1);
    m_14 = a0 * a0;
}

int Class_00420ee0::Func_00420ee0()
{
    return !Bool((int)((m_8 & 1) != 0));
}

bool Class_00420f10::Func_00420f10(int a0, int a1)
{
    float v45;
    float v39;
    S24 v28;
    int v26;
    S12 v21;
    S12 v11;
    int v5;

    if ((unsigned char)((unsigned int)m_64 >> 5 & 1)) {
        return true;
    }
    if (Bool((int)((m_4 & 0x80000) != 0))) {
        return true;
    }
    if (Bool((int)((m_4 & 0x40000) != 0))) {
        v26 = m_10;
        v5 = v26 + 64;
        v45 = ((Unk *)((Unk *)v5)->Func_00401e20((int)&v21, a0))->Func_00422a10();
        v39 = ((Unk *)((Unk *)v5)->Func_00401e20((int)&v11, a1))->Func_00422a10();
        if ((v45 < v39 ? v45 : v39) > m_14) {
            return true;
        }
    }
    return false;
}

int Class_00420ff0::Func_00420ff0()
{
    int v26;
    int v21;
    S24 v11;
    int v5;

    if (m_3c == 0) {
        v5 = (int)_aligned_malloc(160, 16);
        m_3c = v5 != 0 ? ((Unk *)v5)->Func_00422a50() : 0;
        v21 = *(int *)(g_78bc20 + 28);
        v26 = m_3c;
        *(int *)(v26 + 156) = v21;
    }
    return m_3c;
}

void EEntity::Func_00421070(int a0)
{
    int v11;
    int v5;

    v11 = m_10;
    if (v11 != 0 && a0 != 0 && Bool((int)((K(1) & *(int *)(v11 + 84)) != 0)) && !Bool((int)((K(0x400) & *(int *)(v11 + 84)) != 0)) && *(int *)(v11 + 0x110) == 4) {
        strncmp((const char *)Slot(*(int *)(a0 + 68)), "Inv", 3);
    }
    v5 = m_34;
    if (a0 != 0) {
        ((Bits32<5, 1> *)&m_64)->v = SlotB(*(unsigned char *)(a0 + 72));
    } else {
        m_64 = m_64 | 32;
    }
    m_34 = a0;
    Func_00420e40();
    if (v5 != a0) {
        ((V3_ii *)this)->Call(v5);
    }
}

void Class_00421170::Func_00421170(unsigned char a0)
{
    unsigned char v5;

    if (a0 != ((unsigned int)m_64 >> 5 & 1)) {
        v5 = (unsigned int)m_64 >> 5 & 1;
        ((Bits32<5, 1> *)&m_64)->v = a0;
        ((V2_i *)this)->Call();
    }
}

int EEntity::Func_004211d0()
{
    ((V1_ii *)(int)Enum(m_10))->Call((unsigned int)m_64 >> 5 & 1);
    return ((V60_iii *)*(int *)(g_78bc20 + 0x198))->Call((int)this, (unsigned int)m_64 >> 5 & 1);
}

int Class_004212e0::Func_004212e0(int a0, unsigned char a1, unsigned char a2)
{
    int v26;
    int v21;
    S12 v11;
    int v5;

    if (a1) {
        m_64 = m_64 & -17;
        return ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(a0, 0, a2);
    }
    if (m_38 == 0) {
        v21 = m_10;
        *(S12 *)&v11 = *(S12 *)(v21 + 64);
        m_38 = ((V51_iiii *)*(int *)(g_78bc20 + 0x198))->Call((int)this, (int)&v11, (int)&v5);
        if (m_38 == 0) {
            return 0;
        } else {
            if (v5 != 0) {
                v26 = v5;
                *(int *)(v26 + 56) = 0;
            }
            ((V56_iii *)*(int *)(g_78bc20 + 0x198))->Call(m_38, (unsigned int)m_64 >> 2 & 1);
            if (((unsigned int)m_64 >> 5 & 1)) {
                ((V60_iii *)*(int *)(g_78bc20 + 0x198))->Call((int)this, (unsigned int)m_64 >> 5 & 1);
            }
        }
    }
    if (((unsigned int)m_64 >> 4 & 1)) {
        m_64 = m_64 & -17;
        return ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(a0, 0, a2);
    } else {
        return ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(a0, m_38, a2);
    }
}

bool Class_00421560::Func_00421560(int a0, int a1, int a2, unsigned char a3, unsigned char a4, unsigned char a5)
{
    int v5;

    v5 = g_78bc20 + 0x9a34;
    m_c = ((Unk *)v5)->Func_005cdb40(a0, a1, (int)this, a2, a3, a4, 0, a5);
    if (m_c == 0) {
        return false;
    }
    return true;
}

void Class_004215c0::Func_004215c0()
{
    if (m_c != 0) {
        *(int *)m_c = 0;
        m_c = 0;
    }
}

void EEntity::Func_004215f0(int a0)
{
    S20 v91;
    S60 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    S32 v26;
    int v21;
    S12 v11;
    S12 v5;

    if (*(int *)a0 == 0x53504c4e) {
        v59 = (int)_aligned_malloc(0x100, 16);
        m_68 = v59 != 0 ? ((Unk *)v59)->Func_004301c0((int)this) : 0;
        *(float *)(m_68 + 4) = 7e+01f;
        ((Unk *)&v26)->Func_006a5fc0(a0 + 4);
        ((Unk *)&v26)->Func_006a6070((int)&v21, 4);
        ((Unk *)&v11)->Func_00418770(0, 0);
        Func_00422970((int)&v26, (int)&v11);
        ((Unk *)&v26)->Func_006a6070((int)&v21, 4);
        ((Unk *)&v5)->Func_00418770(0, 0);
        Func_00422970((int)&v26, (int)&v5);
        v39 = (int)&v5;
        v28 = 0;
        for (; Bool((int)((unsigned int)v28 < ((unsigned int)*(int *)v39 >> 5 & 0x7ffffff))); v28 = v28 + 1) {
            ((Unk *)(v28 * 12 + *(int *)(v39 + 8)))->Func_00413150(-1.0f);
        }
        v70 = m_c;
        if (((Unk *)v70)->Func_005cb050("global.props.Railslide")) {
            v45 = 0;
            Func_004218e0("bLooping", (int)&v45);
            ((Unk *)m_68)->Func_004302d0((int)&v11, (int)&v5, 3, 0, v45 != 0);
        } else {
            ((Unk *)m_68)->Func_004302d0((int)&v11, (int)&v5, 2, 0, 0);
        }
        ((V6_i *)this)->Call();
        ((Unk *)&v5)->Func_00422920();
        ((Unk *)&v5)->Func_00408960(0, 0);
        ((Unk *)&v11)->Func_00422920();
        ((Unk *)&v11)->Func_00408960(0, 0);
        ((Unk *)&v26)->Func_006a6030();
    }
}

unsigned char Class_004217f0::Func_004217f0(int a0, int a1)
{
    int v5;

    if (m_c == 0) {
        return 0;
    }
    v5 = g_78bc20 + 0x9a34;
    return ((Unk *)v5)->Func_005d2390(m_c, a0, a1);
}

unsigned char Class_00421840::Func_00421840(int a0, int a1)
{
    int v5;

    if (m_c == 0) {
        return 0;
    }
    v5 = g_78bc20 + 0x9a34;
    return ((Unk *)v5)->Func_005d25e0(m_c, a0, a1);
}

unsigned char Class_00421890::Func_00421890(int a0, int a1)
{
    int v5;

    if (m_c == 0) {
        return 0;
    }
    v5 = g_78bc20 + 0x9a34;
    return ((Unk *)v5)->Func_005d22a0(m_c, a0, a1);
}

unsigned char Class_004218e0::Func_004218e0(int a0, int a1)
{
    int v5;

    if (m_c == 0) {
        return 0;
    }
    v5 = g_78bc20 + 0x9a34;
    return ((Unk *)v5)->Func_005d2450(m_c, a0, a1);
}

void EEntity::Func_00421930(float a0)
{
    int v91;
    int v83;
    int v70;
    int v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x190);
    v21 = a0 * 0.001f;
    m_28 = *(int *)(g_78bc20 + 0x190);
    v83 = m_10;
    v5 = v83 != 0 ? (v91 = m_10, *(int *)(v91 + 92) != 0 ? (int)Enum(*(int *)(*(int *)(v91 + 92) + 80)) : 0) : 0;
    if (v5 != 0 && *(int *)(v5 + 40) != v11) {
        v26 = *(float *)(g_78bc20 + 0x148) * 1e+03f;
        v28 = *(float *)(g_78bc20 + 0x14c) * 1e+03f;
        ((V17_if *)v5)->Call(Bool((int)((*(int *)(v5 + 4) & 0x1000) != 0)) ? v28 : v26);
    }
    if (m_18 != 0 && *(int *)(m_18 + 40) != v11) {
        v39 = *(float *)(g_78bc20 + 0x148) * 1e+03f;
        v45 = *(float *)(g_78bc20 + 0x14c) * 1e+03f;
        ((V17_if *)m_18)->Call(Bool((int)((*(int *)(m_18 + 4) & 0x1000) != 0)) ? v45 : v39);
    }
    *(int *)(g_78bc20 + 0x901c) = (int)this;
    if (m_3c != 0 && ((Bits8<0, 1> *)&*(unsigned char *)(m_3c + 4))->v) {
        ((Unk *)m_3c)->Func_005e2370((int)this, v21);
    }
    Func_00421ba0();
    if (((unsigned int)m_64 >> 3 & 1) && !((V13_bi *)*(int *)(g_78bc20 + 0x198))->Call(m_2c)) {
        m_64 = m_64 & -9;
        if (((V4_b *)this)->Call()) {
            v59 = (int)this;
            v70 = *(int *)(v59 + 168);
            if (v70 != 0 && m_30 != 0) {
                ((Unk *)v70)->Func_0043a0e0(m_30);
                m_30 = 0;
            }
        }
    }
}

void EEntity::Func_00421ba0()
{
    int v11;
    S12 v5;

    if (m_38 != 0) {
        v11 = m_10;
        *(S12 *)&v5 = *(S12 *)(v11 + 64);
        if (!((V53_bii *)*(int *)(g_78bc20 + 0x198))->Call(m_38, (int)&v5)) {
            m_38 = 0;
        }
    }
}

bool EEntity::Func_00421c20(int a0)
{
    S256 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    float v21;
    int v11;
    int v5;

    v5 = *(int *)(a0 + 12);
    v26 = *(int *)a0;
    v11 = *(int *)(a0 + 4);
    v21 = *(float *)(a0 + 8);
    if ((unsigned int)v26 < 8) {
        switch (v26) {
        case 0:
            if (*(int *)(g_78bc20 + 0x198) != 0) {
                v28 = ((V8_ii *)*(int *)(g_78bc20 + 0x198))->Call(v5);
                Func_004212e0(v28, 1, 0);
            }
            break;
        case 1:
            if (*(int *)(g_78bc20 + 0x198) != 0) {
                v39 = ((V8_ii *)*(int *)(g_78bc20 + 0x198))->Call(v5);
                Func_004212e0(v39, 0, 0);
            }
        }
    } else {
        if (m_c != 0) {
            sscanf((const char *)v5, "%s", (int)&v70);
            v45 = (int)strchr((const char *)v5, 32);
            while (v45 != 0 && *(char *)v45 && *(char *)v45 == 32) {
                v45 = v45 + 1;
            }
            if (!((Unk *)m_c)->Func_005cb330((int)&v70)) {
            } else {
                ((Unk *)(g_78bc20 + 0x9a34))->Func_005cff50((int)&v70, v45, m_c, 0, 0);
            }
        }
    }
    return false;
}

int Class_00421dd0::Func_00421dd0(int a0, int a1, int a2)
{
    return ((Unk *)m_10)->Func_00466de0(*(int *)(a0 + 16), a1, a2);
}

void EEntity::Func_00421e00()
{
    ((Unk *)m_10)->Func_00466f10();
    m_18 = 0;
}

int Class_00421e20::Func_00421e20()
{
    int v11;
    int v5;

    v5 = (int)this;
    while (v11 = *(int *)(v5 + 24), v11 != 0) {
        v5 = *(int *)(v5 + 24);
    }
    return v5;
}

int EEntity::Func_00421e50(int a0)
{
    *(S12 *)a0 = *(S12 *)((int)this + 64);
    return a0;
}

int EEntity::Func_00421e80(int a0)
{
    *(S12 *)a0 = *(S12 *)((int)this + 64);
    return a0;
}

void Class_00421eb0::Func_00421eb0(int a0, unsigned char a1)
{
    if (a1) {
        m_4 = m_4 | a0;
    } else {
        m_4 = ~a0 & m_4;
    }
    if ((a0 & 0x2000) && !a1 && ((V4_b *)this)->Call()) {
        Func_004450f0(1.0f);
    }
}

bool EEntity::Func_00421f20()
{
    return Func_00421f40(Func_004660a0((int)this));
}

int EEntity::Func_00422070()
{
    return ((V6_i *)m_10)->Call();
}

int Class_00422280::Func_00422280(int a0, int a1)
{
    S12 v26;
    A64 v21;
    int v11;
    S16 v5;

    *(float *)((int)&v5 + 8) = 0.0f;
    *(float *)((int)&v5 + 4) = 0.0f;
    (*(float *)&v5) = 0.0f;
    v11 = m_10;
    ((Unk *)(v11 + 16))->Func_006927c0((int)&v21);
    ((Unk *)&v21)->Func_004136d0((int)&v26, a0);  // EMatrix::TransformPoint
    *(S12 *)&v5 = *(S12 *)&v26;
    *(float *)((int)&v5 + 12) = *(float *)(a0 + 12);
    a1 = ((Unk *)m_68)->Func_00430dd0((int)&v5, a1);
    if (a1 == 0) {
        return 0;
    }
    *(unsigned short *)(a1 + 16) = 0;
    return a1;
}

void Class_004223f0::Func_004223f0()
{
    int v11;
    int v5;

    v11 = m_10;
    if (v11 != 0 && Slot(*(int *)(Slot(m_10) + 80)) != (int)this) {
        v5 = (int)this;
    }
}

void EEntity::Func_00422430(int a0, int a1, int a2, int a3, unsigned char a4)
{
    int v45;
    S12 v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = m_c;
    if (v5 == 0) {
        return;
    }
    if (a0 == 0) {
        return;
    }
    ((Unk *)a1)->Func_00401e80((int)&v28, a4 ? -1.0f : 1.0f);
    v11 = *(int *)(a0 + 12);
    if (v11 == 0) {
        v45 = *(int *)(g_78bc20 + 0x8188);
        v11 = *(int *)(v45 + 12);
    }
    Func_005cfee0(v5, "Collide", v11, 1, "fff", v28, v26, v21);
}

void EEntity::Func_004224f0(int a0)
{
    int v11;
    int v5;

    v5 = m_c;
    v11 = *(int *)(a0 + 12);
    if (v5 != 0 && v11 != 0) {
        Func_005cfee0(v5, "Supporting", v11, 0, 0);
    }
}

void EEntity::Func_00422540(int a0)
{
    int v11;
    int v5;

    v5 = m_c;
    v11 = *(int *)(a0 + 12);
    if (v5 != 0 && v11 != 0) {
        Func_005cfee0(v5, "SupportingExit", v11, 0, 0);
    }
}

void EEntity::Func_00422590(int a0, int a1, unsigned char a2)
{
    int v21;
    int v11;
    int v5;

    v5 = m_c;
    v21 = a0 != 0 ? (int)Enum(*(int *)(a0 + 12)) : 0;
    v11 = a1 != 0 ? (int)Enum(*(int *)(a1 + 12)) : 0;
    if (!a2) {
        if (v5 != 0 && v11 != 0) {
            Func_005cfee0(v5, "NewGroundCollide", v11, 0, 0);
        }
        if (v5 != 0) {
            Func_005cfee0(v5, "GroundChange", 0, 0, "LL", v21, v11);
        }
    }
}

void Class_00407c90::Func_00422650()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(4, 0);
    Func_00408960(0, 0);
}

void Class_00407c90::Func_00422720(int a0, unsigned char a1)
{
    S12 v28;
    S60 v26;
    int v21;
    int v11;
    int v5;

    if (K(0)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(8, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 > ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(8, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        v5 = (unsigned int)m_0 >> 5 & 0x7ffffff;
        for (; (unsigned int)v5 < a0; v5 = v5 + 1) {
            v21 = m_8 + v5 * 8;
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 < ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        v11 = a0;
        for (; (unsigned int)v11 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v11 = v11 + 1) {
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        if (a1) {
            Func_00408960(8, a0);
        }
    }
}

void Class_00407c90::Func_004228c0()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(1, 0);
    Func_00408960(0, 0);
}

void Class_00407c90::Func_00422920()
{
    S24 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(12, 0);
}

int Func_00422970(int a0, int a1)
{
    int v26;
    int v21;
    S12 v11;
    int v5;

    if (Bool((int)(*(int *)(a0 + 4) == 0))) {
        ((V2_iii *)a0)->Call((int)&v5, 4);
        ((Unk *)a1)->Func_00418840(v5, 1);
    } else {
        v5 = (unsigned int)*(int *)a1 >> 5 & 0x7ffffff;
        ((V2_iii *)a0)->Call((int)&v5, 4);
    }
    v26 = v5 * 12;
    v21 = K(0) * 12 + *(int *)(a1 + 8);
    ((V2_iii *)a0)->Call(v21, v26);
    return a0;
}

float Class_00422a10::Func_00422a10()
{
    return m_0 * m_0 + m_4 * m_4 + m_8 * m_8;
}

int Class_00422a50::Func_00422a50()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = (int)this + 68;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 80;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 96;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v26 = (int)this + 120;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    v28 = (int)this + 132;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    ((Bits8<0, 1> *)&m_4)->v = 0;
    ((Bits8<1, 1> *)&m_4)->v = 0;
    ((Bits8<2, 1> *)&m_4)->v = 0;
    ((Bits8<3, 1> *)&m_4)->v = 0;
    ((Bits8<4, 1> *)&m_4)->v = 0;
    ((Bits8<5, 1> *)&m_4)->v = 0;
    ((Bits8<6, 1> *)&m_4)->v = 1;
    m_4 = ((Bits8<0, 7> *)&m_4)->v;
    ((Bits8<0, 1> *)&m_5)->v = 0;
    ((Bits8<1, 1> *)&m_5)->v = 0;
    ((Bits8<2, 1> *)&m_5)->v = 0;
    ((Bits8<3, 1> *)&m_5)->v = 0;
    ((Bits8<4, 1> *)&m_5)->v = 0;
    ((Bits8<5, 1> *)&m_5)->v = 0;
    m_5 = ((Bits8<0, 7> *)&m_5)->v;
    ((Bits8<6, 1> *)&m_5)->v = 0;
    m_2c = 0.0f;
    m_30 = 0.0f;
    m_34 = 1.0f;
    m_28 = 0.0f;
    m_10 = -1;
    m_98 = 0;
    m_9c = 0;
    m_0 = 0;
    m_8 = 0;
    m_18 = 0.0f;
    m_24 = 0.0f;
    m_14 = 1.0f;
    m_1c = 1.0f;
    m_20 = 1.0f;
    m_90 = 0.0f;
    m_94 = 0.0f;
    m_5c = 0;
    m_6c = 0;
    v39 = (int)this + 68;
    *(float *)v39 = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)(v39 + 8) = 0.0f;
    m_74 = 0.0f;
    m_70 = 0.0f;
    return (int)this;
}

bool EEntity::Func_00422de0()
{
    return false;
}

void EEntity::Func_00422df0()
{
}

void EEntity::Func_00422e00()
{
}

void EEntity::Func_00422e10(int a0)
{
}

void EEntity::Func_00422e20(int a0, int a1)
{
}

bool EEntity::Func_00422e30(int a0)
{
    return false;
}

void Class_00422e40::Func_00422e40(int a0)
{
    int v5;

    v5 = Func_00422e70(a0);
    if (v5 != 0) {
        Func_00422ee0(v5);
    }
}

int Class_00422e40::Func_00422e70(int a0)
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

int Class_00422e40::Func_00422eb0(int a0)
{
    int v5;

    v5 = Func_00422e70(a0);
    return v5;
}

int Class_00422f80::Func_00422f80(int a0)
{
    int v21;
    int v11;
    int v5;

    v21 = (int)this + 4;
    v5 = *(int *)(v21 + 4);
    _aligned_free((void *)v5);
    v11 = *(int *)(v21 + 16);
    _aligned_free((void *)v11);
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void Class_00407c90::Func_00422fe0()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(8, 0);
    Func_00408960(0, 0);
}

int Class_00423040::Func_00423040(int a0, int a1)
{
    int v5;

    (int)strncpy((char *)(int)this, (const char *)a0, 255);
    m_fe = 0;
    m_100 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_0047fcc0(a1, 1, 0);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x19c))->Func_00481b60(m_100, 0);
    return ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006859b0(v5, (int)this + 0x104, (int)this + 0x108);
}

int Class_004230e0::Func_004230e0()
{
    m_0 = 0;
    m_104 = 0;
    m_108 = 0;
    m_10c = 0;
    m_120 = 0;
    m_124 = 0;
    m_128 = 0;
    m_12c = 0;
    return (int)this;
}

void Class_00423160::Func_00423160()
{
    S8 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_120 != 0) {
        v5 = m_120;
        _aligned_free((void *)v5);
    }
    if (m_108 != 0) {
        v11 = m_108;
        _aligned_free((void *)v11);
    }
    if (m_104 != 0) {
        v26 = m_104;
        v21 = v26;
        v21 != 0 ? ((Unk *)v21)->Func_00423220(3) : 0;
    }
    if (m_10c != 0) {
        v28 = m_10c;
        _aligned_free((void *)v28);
    }
}

int Class_00423220::Func_00423220(int a0)
{
    int v11;
    int v5;

    if ((a0 & 2)) {
        v11 = *(int *)((int)this - 4);
        v5 = (int)this;
        v5 = K(16) * v11 + v5;
        while ((v11 = v11 - 1) >= 0) {
            v5 = v5 - 16;
        }
        if ((a0 & 1)) {
            _aligned_free((void *)((int)this - 4));
        }
        return (int)this - 4;
    }
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Func_004232b0(int a0)
{
    int v11;
    int v5;

    v5 = 0;
    while (*(char *)*(int *)a0) {
        if (*(char *)*(int *)a0 == 10) {
            v5 = v5 + 1;
        } else {
            v11 = *(int *)a0;
            v11 = v11 + 1;
            if (!*(char *)v11) {
                v5 = v5 + 1;
            }
        }
        *(int *)a0 = *(int *)a0 + 1;
    }
    return v5;
}

float Class_004234f0::Func_004234f0(int a0, int a1, int a2)
{
    int v91;
    unsigned char v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = strlen((const char *)a0);
    v5 = 0;
    v11 = 0;
    v28 = 0;
    for (; v28 < v26; v28 = v28 + 1) {
        v83 = *(unsigned char *)(a0 + v28);
        if (v83 > 128) {
            v83 = 66;
        }
        if (v83 == 47 && Func_00423df0(a0 + v28)) {
            continue;
        }
        v45 = *(unsigned char *)((int)this + v83 + 4);
        v39 = Func_00423d80(v83);
        v59 = ((int *)m_108)[v45];
        if (v59 > v11) {
            v11 = v59;
        }
        v91 = *(int *)(v39 + 12) - *(int *)(v39 + 4);
        v70 = ((v91 & -0x80000000) ? -v91 : v91) - v59;
        if (v70 > v5) {
            v5 = v70;
        }
    }
    *(int *)a1 = v11;
    *(int *)a2 = v5;
    v21 = v11 + v5;
    return (float)v21;
}

int Class_004234f0::Func_00423d80(unsigned char a0)
{
    int v5;

    v5 = *(unsigned char *)((int)this + a0 + 4);
    return (v5 << 4) + m_104;
}

int Class_00423db0::Func_00423db0(unsigned char a0)
{
    int v11;
    int v5;

    v5 = *(unsigned char *)((int)this + a0 + 4);
    v11 = ((int *)m_108)[v5];
    return v11;
}

bool Class_004234f0::Func_00423df0(int a0)
{
    int v45;
    int v39;
    unsigned char v28;
    int v26;
    int v21;
    int v11;
    S104 v5;

    if (a0 == 0) {
        return false;
    }
    v26 = a0;
    if (*(char *)v26 != 47) {
        v26 = (int)strchr((const char *)v26, 47);
    }
    if (v26 == 0) {
        return false;
    }
    v11 = v26;
    v11 = v11 + 1;
    v21 = (int)strchr((const char *)v11, 47);
    if (v21 == 0) {
        return false;
    } else {
        v39 = v21 - v11;
        Func_006ed156((int)&v5, v11, v39);  // msvcr90.dll!memcpy
        ((unsigned char *)&v5)[v39] = 0;
        v28 = 0;
        v45 = 0;
        for (; (unsigned int)v45 < m_124; v45 = v45 + 1) {
            if (!_stricmp((const char *)(int)&v5, (const char *)(v45 * 0x10c + m_120))) {
                v28 = 1;
                break;
            }
        }
        if (v28) {
            return true;
        }
    }
    return false;
}

void Class_004241c0::Func_004241c0(int a0, int a1, float a2, float a3, int a4, int a5, int a6)
{
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    S12 v21;
    float v11;
    float v5;

    if (a1 == 0) {
        return;
    }
    ((Unk *)((Unk *)g_78bc20)->Func_004fa5a0())->Func_004cfe20((int)&v59, a0, 0);
    v28 = v39;
    if (v28 <= 0.0f || v28 > a3) {
        return;
    }
    v91 = (1.0f - KD(v28) / a3) * 0.8f + 0.2f;
    if (v91 > K(1.0f)) {
        v5 = 1.0f;
        goto L_424267;
    }
    if (v91 < K(0.0f)) {
        v5 = 0.0f;
        goto L_424267;
    }
    v5 = v91;
    L_424267:;
    v26 = a2 > 0.0f ? a2 * 1e+03f / v28 : 1.0f;
    v83 = v26;
    v70 = v26;
    v59 = *(float *)a5 * v26 + v59;
    v45 = *(float *)(a5 + 4) * v26 + v45;
    *(S16 *)&v21 = *(S16 *)a4;
    v11 = a2 > 0.0f ? v5 : 1.0f;
    Func_00424d20(v59, v45, a1, 8, (int)&v21, 0, (int)&v83, a6, 0.0f, 0, 0, 0.0f, 0);
}

void Class_004234f0::Func_00424340(int a0, int a1)
{
    int v59;
    int v45;
    int v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v39 = Func_00423d80(77);
    v28 = *(int *)(v39 + 8) - *(int *)v39;
    v11 = (float)((v28 & -0x80000000) ? -v28 : v28) * 1.1f;
    v59 = Func_00423d80(77);
    v45 = *(int *)(v59 + 12) - *(int *)(v59 + 4);
    v26 = (float)((v45 & -0x80000000) ? -v45 : v45) * 1.1f;
    v5 = v11 / g_703a04_f;
    v21 = v26 / g_703a04_f;
    *(float *)a0 = g_703a04_f * v5;
    *(float *)a1 = g_703a04_f * v21;
}

unsigned char Func_00424cb0(int a0)
{
    unsigned char v5;

    v5 = (int)((int)strstr((const char *)a0, "MapHighlightMark") != 0);
    if (!v5) {
        v5 = (int)((int)strstr((const char *)a0, "OneUp") != 0);
    }
    if (!v5) {
        v5 = (int)((int)strstr((const char *)a0, "MaxLivesUp") != 0);
    }
    return v5;
}

void Class_00425ac0::Func_00425ac0(char a0, int a1, int a2, int a3, int a4, int a5, int a6)
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    float v21;
    int v11;
    float v5;

    v11 = *(unsigned char *)((int)this + a0 + 4);
    *(S16 *)&v45 = *(S16 *)(m_104 + (v11 << 4));
    *(int *)a5 = ((int *)m_108)[v11];
    v5 = 1.0f / (float)m_110;
    v21 = 1.0f / (float)m_112;
    *(float *)a1 = (float)v45 * v5;
    *(float *)a2 = 1.0f - (float)v39 * v21;
    *(float *)a3 = (float)v28 * v5;
    *(float *)a4 = 1.0f - (float)v26 * v21;
    v59 = v28 - v45;
    *(int *)a6 = ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052cc30() + ((v59 & -0x80000000) ? -v59 : v59);
}

unsigned char Class_004234f0::Func_00426280(int a0)
{
    int v39;
    float v28;
    float v26;
    int v21;
    unsigned char v11;
    float v5;

    v11 = 0;
    v5 = 0.0f;
    v21 = 0;
    for (; (unsigned int)v21 < m_124; v21 = v21 + 1) {
        if (!_stricmp((const char *)a0, (const char *)(v21 * 0x10c + m_120))) {
            Func_00424340((int)&v26, (int)&v39);
            v28 = 1.0f - (1.0f - v26 / g_703a04_f);
            v5 = (float)(unsigned int)((unsigned int)(v26 * v28) + (unsigned int)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052cbe0(0)) + v5;
            v11 = 1;
            break;
        }
    }
    return v11;
}

int Class_00407c90::Func_00426da0(int a0)
{
    S60 v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(12, 1, 0);
    (v11 = v5 * 12 + m_8) ? (((Unk *)v11)->Func_0040af40(26, 0), ((Unk *)v11)->Func_0040ba30(a0, -1), v11) : 0;
    return v5;
}

void Class_00426e00::Func_00426e00(int a0)
{
    int v83;
    float v70;
    int v59;
    float v45;
    float v39;
    int v28;
    float v26;
    int v21;
    float v11;
    float v5;

    v5 = *(float *)a0;
    if (v5 > K(1.0f)) {
        v11 = 1.0f;
        goto L_426e4d;
    }
    if (v5 < g_7021cc_f) {
        v11 = -1.0f;
        goto L_426e4d;
    }
    v11 = v5;
    L_426e4d:;
    v26 = v11 * 32767.0f;
    __asm { fld v26
    fistp v21 }
    v28 = v21;
    m_0 = (unsigned short)v28;
    v39 = *(float *)(a0 + 4);
    if (v39 > K(1.0f)) {
        v45 = 1.0f;
        goto L_426eb4;
    }
    if (v39 < g_7021cc_f) {
        v45 = -1.0f;
        goto L_426eb4;
    }
    v45 = v39;
    L_426eb4:;
    v70 = v45 * 32767.0f;
    __asm { fld v70
    fistp v59 }
    v83 = v59;
    m_2 = (unsigned short)v83;
}

int Func_00426ee0(int a0)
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

void Class_00407c90::Func_00426fa0()
{
    S24 v11;
    int v5;

    if (K(0)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(1, 0);
}

int Class_00426ff0::Func_00426ff0(unsigned short a0, int a1)
{
    int v11;
    int v5;

    m_2 = a0;
    m_4 = 0;
    v5 = (int)this + 8;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    m_14 = a1;
    v11 = (int)this + 24;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 12) = 1.0f;
    m_2c = 0xffff;
    m_30 = 0;
    return (int)this;
}

void Class_00427080::Func_00427080()
{
    Func_004270a0(0);
}

void Class_00427080::Func_004270a0(int a0)
{
    if (m_30 == 1) {
        Func_006a6e30(m_4, 26, 1);  // FreeFileName
    }
    m_30 = a0;
}

int Class_00407c90::Func_004270e0(int a0)
{
    S40 v5;

    Func_0040af40(26, 0);
    Func_0040ba30(a0, -1);
    m_c = 0;
    return (int)this;
}

int Class_00427120::Func_00427120()
{
    int v5;

    Func_00428080(6);
    ((Unk *)((int)this + 20))->Func_00428230(6, 0);
    v5 = (int)this + 32;
    ((Unk *)v5)->Func_006a6100(0);
    m_40 = 0;
    m_44 = g_783230_f * g_783230_f;
    m_48 = g_783230_f * g_783230_f;
    m_4c = 0;
    m_50 = 100;
    m_54 = 10;
    return (int)this;
}

void Class_004271b0::Func_004271b0()
{
    m_40 = 1;
}

void Class_004271d0::Func_004271d0(int a0, int a1)
{
    S16 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = (int)this;
    v5 = -1;
    v26 = ((Unk *)&v11)->Func_00428320();
    while (Bool((int)((unsigned int)v5 < ((unsigned int)*(int *)v11 >> 5 & 0x7ffffff)))) {
        if (*(int *)(*(int *)(v11 + 8) + v5 * 52 + 20) == a1) {
            v21 = 0;
            v28 = v5 * 52 + *(int *)(v11 + 8);
            v39 = *(int *)(v28 + 48);
            if (v39 == 3) {
                v21 = *(int *)(*(int *)(v11 + 8) + v5 * 52 + 4);
            }
            if (a0 != 0) {
                if (v21 != 0) {
                    ((Unk *)v21)->Func_00421070(a0);
                }
                *(int *)(*(int *)(v11 + 8) + v5 * 52 + 20) = a0;
                ((Unk *)&v11)->Func_00428320();
            } else {
                ((Unk *)g_78bc20)->Func_004fa190(v21);
                ((Unk *)&v11)->Func_004283a0();
            }
        } else {
            ((Unk *)&v11)->Func_00428320();
        }
    }
}

void Class_004272d0::Func_004272d0()
{
    int v21;
    int v11;
    int v5;

    v11 = (int)this;
    v5 = -1;
    v21 = ((Unk *)&v11)->Func_00428320();
    while (Bool((int)((unsigned int)v5 < ((unsigned int)*(int *)v11 >> 5 & 0x7ffffff)))) {
        if (Slot(*(int *)(Slot(v5 * 52 + *(int *)(v11 + 8)) + 48)) == 3 && *(int *)(*(int *)(v11 + 8) + v5 * 52 + 4) != 0 && Bool((int)((*(int *)(*(int *)(Slot(v5 * 52 + *(int *)(v11 + 8)) + 4) + 100) & 3) != 0))) {
            ((Unk *)&v11)->Func_004283a0();
        } else {
            ((Unk *)&v11)->Func_00428320();
        }
    }
    Space<16>();
}

void Class_00407c90::Func_00427390()
{
    S8 v11;
    S60 v5;

    Func_00428180();
    ((Unk *)((int)this + 32))->Func_006a6360();
    ((Unk *)((int)this + 20))->Func_004282a0();
    m_4c = 0;
}

unsigned short Class_00427900::Func_00427900(int a0, int a1, int a2, int a3, int a4)
{
    int v39;
    int v28;
    int v26;
    unsigned short v21;
    int v11;
    unsigned short v5;

    v5 = Func_00427d60(a0);
    v26 = (v5 << 4) + m_1c;
    v28 = Func_00428470(52, (int)this, (int)&v21);
    v11 = v28 != 0 ? ((Unk *)v28)->Func_00426ff0(v5, a2) : 0;
    ((Unk *)v11)->Func_004270a0(1);
    *(int *)(v11 + 4) = *(int *)a1;
    *(int *)a1 = 0;
    *(S12 *)(v11 + 8) = *(S12 *)a3;
    v39 = v11 + 24;
    *(float *)v39 = *(float *)a4;
    *(float *)(v39 + 4) = *(float *)(a4 + 4);
    *(float *)(v39 + 8) = *(float *)(a4 + 8);
    *(float *)(v39 + 12) = *(float *)(a4 + 12);
    *(unsigned short *)(v11 + 44) = *(unsigned short *)(v26 + 12);
    (*(unsigned short *)(v26 + 12))++;
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005d4230(a0);
    return v21;
}

void Class_00427a20::Func_00427a20(unsigned short a0)
{
    S8 v59;
    int v45;
    unsigned char v39;
    int v28;
    int v26;
    unsigned char v21;
    int v11;
    int v5;

    v11 = (unsigned short)(a0 & 0x7fff) * 52 + m_8;
    v45 = *(int *)(v11 + 48);
    v39 = v45 == 1;
    v26 = Func_00427df0(a0);
    if (v26 == 0) {
        return;
    }
    v5 = *(int *)(v11 + 4);
    ((Unk *)v11)->Func_004270a0(3);
    m_4c = m_4c + 1;
    *(int *)(v11 + 4) = v26;
    v28 = *(int *)(*(int *)(v11 + 4) + 12);
    if (v39) {
        v21 = Func_005ceb20(v28, "onThaw", "iin", a0, *(unsigned short *)(v11 + 44), 0);
    } else {
        v21 = Func_005ceb20(v28, "onThaw", "iii", a0, *(unsigned short *)(v11 + 44), v5);
    }
    if (!v21) {
        Func_00428100(a0);
        m_4c = m_4c - 1;
    }
}

unsigned short Class_00427900::Func_00427d60(int a0)
{
    int v11;
    int v5;

    v5 = ((Unk *)((int)this + 32))->Func_006a6510(a0, -1);  // ResourceCache::Lookup
    if (v5 == -1) {
        v5 = (unsigned int)m_14 >> 5 & 0x7ffffff;
        v11 = Func_00428490(16, (int)this + 20, 0);
        v11 != 0 ? ((Unk *)v11)->Func_004270e0(a0) : 0;
        ((Unk *)((int)this + 32))->Func_006a63a0(a0, v5);
    }
    return (unsigned short)v5;
}

int Class_00427a20::Func_00427df0(unsigned short a0)
{
    int v157;
    A64 v153;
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
    S60 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = (unsigned short)(a0 & 0x7fff) * 52 + m_8;
    v11 = (*(unsigned short *)(v5 + 2) << 4) + m_1c;
    v21 = *(int *)(v11 + 8);
    v26 = (int)strrchr((const char *)v21, 46);
    if (v26 != 0) {
        v28 = v26 + 1;
    } else {
        v28 = v21;
    }
    v26 = v28;
    Func_00505b00((int)&v39, 60, "gio_%.25s_%d", v26, *(unsigned short *)(v5 + 44));
    v45 = 0;
    v59 = *(int *)(v5 + 48);
    if (v59 == 1) {
        v45 = *(int *)(v5 + 4);
    }
    v70 = g_78bc20 + 0x9a34;
    v83 = ((Unk *)v70)->Func_005cdaf0(v21, (int)&v39, 8, v45, 0);
    v91 = ((Unk *)v83)->Func_005cb0a0();
    v92 = *(int *)(v5 + 20);
    v93 = ((int (*)(int, int))*(int *)(v91 + 16))(v92, (int)&v39);
    *(int *)(v93 + 28) = v91;
    ((V0_ii *)v93)->Call(v92);
    v94 = v93;
    ((Unk *)v83)->Func_005cb140(v94);
    v113 = *(int *)(v94 + 16);
    v117 = (unsigned short)(a0 & 0x7fff) * 52 + m_8;
    ((Unk *)v113)->Func_0046f120(((Unk *)(v117 + 24))->Func_0069f3b0((int)&v153), 11);
    v157 = m_8 + (unsigned short)(a0 & 0x7fff) * 52 + 8;
    ((Unk *)v113)->Func_0046f520(v157, 1);
    *(S12 *)(v113 + 236) = *(S12 *)(v113 + 224);
    ((Unk *)v83)->Func_005cc7c0();
    return v94;
}

void Class_00428050::Func_00428050(int a0, int a1)
{
    *(int *)a0 = m_4c;
    *(int *)a1 = ParW(m_c);
}

int Class_00427120::Func_00428080(int a0)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    SetAt<Bits32<0, 1>, 0x4>((int)this, 0);
    m_4 = m_4 & 1;
    m_8 = 0;
    m_c = 0;
    m_e = 0x7fff;
    m_10 = 0;
    return (int)this;
}

void Class_00427a20::Func_00428100(unsigned short a0)
{
    unsigned short v11;
    int v5;

    v11 = a0 & 0x7fff;
    v5 = v11 * 52 + m_8;
    ((D_00427080 *)v5)->~D_00427080();
    *(unsigned short *)v5 = (m_e & 0x7fff) << 1 | 1;
    m_e = v11;
    m_c--;
}

void Class_00407c90::Func_00428180()
{
    S24 v21;
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        if (!(*(unsigned short *)(m_8 + v5 * 52) & 1)) {
            v11 = v5 * 52 + m_8;
            ((D_00427080 *)v11)->~D_00427080();
        }
    }
    if (K(0)) {
        m_0 = m_0 & 31;
    } else {
        Func_00408960(52, 0);
    }
    m_e = 0x7fff;
    m_c = 0;
}

int Class_00428230::Func_00428230(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

void Class_00407c90::Func_004282a0()
{
    S24 v26;
    int v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v21 = (v5 << 4) + m_8;
            ((D_0040bb00 *)v21)->~D_0040bb00();
        }
    }
    Func_00408960(16, 0);
}

int Class_00428320::Func_00428320()
{
    while (K(1)) {
        m_4 = m_4 + 1;
        if ((unsigned int)m_4 >= ((unsigned int)*(int *)m_0 >> 5 & 0x7ffffff)) {
            m_4 = (unsigned int)*(int *)m_0 >> 5 & 0x7ffffff;
            break;
        }
        if (!(*(unsigned short *)(*(int *)(m_0 + 8) + m_4 * 52) & 1)) {
            break;
        }
    }
    return (int)this;
}

int Class_004283f0::Func_004283f0(int a0)
{
    unsigned short v5;

    if ((*(unsigned short *)a0 & 1)) {
        return 0xffff;
    }
    v5 = (a0 - m_8) / 52;
    if ((unsigned int)v5 >= ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        return 0xffff;
    }
    return (unsigned short)((unsigned short)(*(unsigned short *)a0 >> 1 & 0) & 0) | (unsigned short)(v5 & 0x7fff);
}

int Func_00428470(int a0, int a1, int a2)
{
    S44 v5;

    return ((Unk *)a1)->Func_004284d0(a2);
}

int Func_00428490(int a0, int a1, int a2)
{
    S32 v11;
    int v5;

    v5 = ((Unk *)a1)->Func_00408bc0(16, 1, 0);
    if (a2 != 0) {
        *(int *)a2 = v5;
    }
    return (v5 << 4) + *(int *)(a1 + 8);
}

int Class_00407c90::Func_004284d0(int a0)
{
    S32 v26;
    int v21;
    int v11;
    unsigned short v5;

    if (m_e == 0x7fff) {
        if (((unsigned int)m_0 >> 5 & 0x7ffffff) >= ((unsigned int)m_4 >> 1 & 0x7fffffff) && K(0)) {
            return 0;
        } else {
            if (((unsigned int)m_0 >> 5 & 0x7ffffff) >= 0x7fff) {
                return 0;
            }
        }
        v21 = Func_00408bc0(52, 1, 0);
    } else {
        v21 = m_e;
        m_e = *(unsigned short *)(m_8 + v21 * 52) >> 1 & 0x7fff;
    }
    v11 = v21 * 52 + m_8;
    v5 = m_10;
    m_10++;
    *(unsigned short *)v11 = (v5 & 0x7fff) << 1;
    m_c++;
    *(unsigned short *)a0 = (unsigned short)(v5 & 0) | (unsigned short)(v21 & 0x7fff);
    return v11;
}

int Class_00428940::Func_00428940()
{
    m_4 = 0;
    m_8 = 0;
    m_c = 0;
    m_10 = 0;
    m_14 = -1.0f;
    m_18 = -1;
    m_1c = -1;
    m_20 = 0;
    m_24 = 0;
    return (int)this;
}

void Class_004289b0::Func_004289b0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = m_4;
    _aligned_free((void *)v5);
    m_4 = 0;
    v11 = m_8;
    _aligned_free((void *)v11);
    m_8 = 0;
    v21 = m_10;
    _aligned_free((void *)v21);
    m_10 = 0;
    v26 = m_c;
    _aligned_free((void *)v26);
    m_c = 0;
}

void Class_00428a40::Func_00428a40(int a0, float a1, int a2)
{
    if (m_10 == 0) {
        return;
    }
    *(int *)(m_10 + 20) = a0;
    *(float *)(m_10 + 12) = a1;
    switch (a0) {
    case 0:
    case 1:
    case 3:
    case 4:
    case 5:
        *(float *)(m_10 + 4) = 0.0f;
        *(unsigned char *)(m_10 + 24) = 1;
        return;
    case 2:
        *(float *)(m_10 + 4) = 0.0f;
        if (a2 >= 0 && a2 < *(int *)m_10) {
            *(float *)(m_10 + 8) = (float)a2;
        } else {
            if (a2 < *(int *)m_10) {
                *(float *)(m_10 + 8) = (float)(*(int *)m_10 - 1);
            }
        }
        *(unsigned char *)(m_10 + 24) = 1;
        return;
    case 6:
        *(float *)(m_10 + 4) = (float)(*(int *)m_10 - 1);
        *(unsigned char *)(m_10 + 24) = 0;
    }
}

bool Class_00428b50::Func_00428b50()
{
    return ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006863f0(*(int *)m_4);
}

bool Class_00428b80::Func_00428b80()
{
    return ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00686430(*(int *)m_4);
}

int Class_00428bb0::Func_00428bb0()
{
    return ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685930(*(int *)m_4);
}

int Class_00428bb0::Func_00428be0()
{
    return g_77e7f0_a[Func_00428bb0()];
}

float Class_00428c80::Func_00428c80()
{
    return 0.0f;
}

void Class_00428c90::Func_00428c90()
{
}

int Class_00429010::Func_00429010()
{
    int v21;
    int v11;
    int v5;

    if (m_1c != -1) {
        return m_1c;
    }
    m_1c = 0;
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006859b0(*(int *)m_4, (int)&v11, (int)&v5);
    v21 = (unsigned int)v11 < v5 ? v11 : v5;
    if ((unsigned int)v21 >= 0x200) {
        m_1c = 25;
    } else {
        if ((unsigned int)v21 >= 0x100) {
            m_1c = 20;
        } else {
            if ((unsigned int)v21 >= 128) {
                m_1c = 15;
            } else {
                if ((unsigned int)v21 >= 64) {
                    m_1c = 10;
                }
            }
        }
    }
    return m_1c;
}

int Class_00429590::Func_00429590()
{
    m_0 = 1;
    m_4 = 0.0f;
    m_8 = 0.0f;
    m_c = 0.0f;
    m_10 = 0.0f;
    m_14 = 0;
    m_18 = 1;
    return (int)this;
}

void Class_004295e0::Func_004295e0()
{
    int v11;
    int v5;

    v5 = (int)_aligned_malloc(48, 16);
    m_0 = v5 != 0 ? ((Unk *)v5)->Func_00429810("Halos", 4, 1, 23) : 0;
    v11 = (int)_aligned_malloc(64, 16);
    m_4 = v11;
    m_8 = 0;
}

void Class_00429650::Func_00429650()
{
    int v5;

    v5 = m_4;
    _aligned_free((void *)v5);
    m_4 = 0;
    delete (D_004298e0 *)m_0;
    m_0 = 0;
}

void Class_004297a0::Func_004297a0(int a0)
{
    ((Unk *)m_0)->Func_00429b50(a0);
}

void Class_004297c0::Func_004297c0()
{
}

void Class_004297d0::Func_004297d0()
{
}

void Class_004297e0::Func_004297e0()
{
}

void Class_004297f0::Func_004297f0()
{
    m_8 = 0;
}

int Class_00429810::Func_00429810(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 68, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 68 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_004298e0::Func_004298e0()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 68 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 68) {
            if (Bool((int)(*(int *)v11 != 0)) && (K(0) & 1)) {
                _aligned_free((void *)v11);
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

void Class_00429b50::Func_00429b50(int a0)
{
    int v5;

    v5 = Func_00429c50(a0);
    if (v5 != 0) {
        Func_00429bb0(v5);
    }
}

int Class_00429b50::Func_00429b80(int a0)
{
    int v5;

    v5 = Func_00429c50(a0);
    return v5;
}

int Class_00429b50::Func_00429c50(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 68 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00429c90::Func_00429c90()
{
    int v21;
    int v11;
    int v5;

    v5 = (int)this + 8;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 28;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 52;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    Func_006ed06e((int)this, 0, 68);  // msvcr90.dll!memset
    return (int)this;
}

int Class_00429d10::Func_00429d10()
{
    S8 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_4 = 0;
    m_8 = 0;
    m_c = 0x10000;
    m_10 = 0;
    v5 = (int)this + 20;
    *(float *)v5 = 1.0f;
    *(float *)(v5 + 4) = 1.0f;
    *(float *)(v5 + 8) = 1.0f;
    m_20 = 1.0f;
    v11 = (int)this + 36;
    *(float *)v11 = 1.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)(v11 + 8) = 0.0f;
    *(S12 *)((int)this + 48) = g_7952b8_v3;
    *(S12 *)((int)this + 60) = g_7952ec_v3;
    *(S12 *)((int)this + 72) = g_7952e0_v3;
    m_54 = 1e+09f;
    m_58 = 0;
    v21 = (int)this + 92;
    *(float *)v21 = 1.0f;
    *(float *)(v21 + 4) = 1.0f;
    *(float *)(v21 + 8) = 1.0f;
    m_68 = 0.0f;
    m_6c = 1.0f;
    m_70 = 0.0f;
    m_74 = 0;
    m_78 = 0;
    memcpy((void *)((int)this + 208), (void *)&g_7933e0_c, 64);
    v28 = (int)this + 0x110;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    v26 = v28 + 12;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    *(S12 *)v28 = g_7952b8_v3;
    *(S12 *)(v28 + 12) = g_7952b8_v3;
    v39 = (int)this + 0x128;
    *(float *)(v39 + 8) = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    *(float *)v39 = 0.0f;
    v45 = (int)this + 0x134;
    *(float *)(v45 + 8) = 0.0f;
    *(float *)(v45 + 4) = 0.0f;
    *(float *)v45 = 0.0f;
    v59 = (int)this + 0x140;
    *(float *)(v59 + 8) = 0.0f;
    *(float *)(v59 + 4) = 0.0f;
    *(float *)v59 = 0.0f;
    ((Unk *)((int)this + 0x14c))->Func_00413970();
    memset(&*(S12 *)((int)this + 124), 0, 12);
    memset(&*(S12 *)((int)this + 136), 0, 12);
    memset(&*(S24 *)((int)this + 148), 0, 24);
    memset(&*(S24 *)((int)this + 172), 0, 24);
    return (int)this;
}

void Class_00429fc0::Func_00429fc0()
{
    int v11;
    int v5;

    v11 = m_10;
    _aligned_free((void *)v11);
    m_10 = 0;
    delete (D_0042c630 *)m_74;
    m_74 = 0;
    delete (D_0042c6e0 *)m_78;
    m_78 = 0;
    v5 = 0;
    for (; v5 < 6; v5 = v5 + 1) {
        _aligned_free((void *)Slot(((int *)((int)this + 148))[v5]));
        ((int *)((int)this + 148))[v5] = 0;
        _aligned_free((void *)Slot(((int *)((int)this + 172))[v5]));
        ((int *)((int)this + 172))[v5] = 0;
    }
}

int Class_0042a100::Func_0042a100(int a0)
{
    int v21;
    int v11;
    int v5;

    v5 = m_0;
    memcpy(this, (void *)a0, 368);
    m_0 = v5;
    m_10 = Func_006a6e50(*(int *)(a0 + 16), 22);  // StrDup
    if (*(int *)(a0 + 116) != 0) {
        v11 = (int)_aligned_malloc(16, 16);
        m_74 = v11 != 0 ? ((Unk *)v11)->Func_0042c600() : 0;
        *(S16 *)m_74 = *(S16 *)*(int *)(a0 + 116);
    }
    if (*(int *)(a0 + 120) != 0) {
        v21 = (int)_aligned_malloc(0x10c, 16);
        m_78 = v21 != 0 ? ((Unk *)v21)->Func_0042c640() : 0;
        *(S268 *)m_78 = *(S268 *)*(int *)(a0 + 120);
        *(int *)(m_78 + 40) = 0;
    }
    Func_0042af40();
    return (int)this;
}

void Class_0042ae90::Func_0042ae90(unsigned char a0)
{
    if (a0) {
        m_c = m_c | 0x10000;
        return;
    }
    m_c = m_c & -0x10001;
}

void Class_0042a100::Func_0042af40()
{
    m_c = m_c & -0x20001;
}

int Class_0042b2a0::Func_0042b2a0(int a0, int a1, int a2)
{
    S20 v80;
    S60 v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    S24 v153;
    S12 v117;
    S12 v113;
    S12 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    int v70;
    float v59;
    int v45;
    S12 v39;
    int v28;
    float v26;
    int v21;
    int v11;
    S12 v5;

    Func_0042af60();
    if (m_8 == 3 && a1 != 0) {
        Func_0042af60();
        *(S12 *)&v83 = *(S12 *)((int)this + 0x134);
        ((Unk *)a1)->Func_00401e20(a0, ((Unk *)&v83)->Func_00401e80((int)&v91, 1e+05f));
        return a0;
    }
    if ((m_c & 0x100) && a2 != 0) {
        v157 = *(int *)(a2 + 16);
        *(S12 *)&v5 = *(S12 *)(v157 + 64);
        v11 = 0;
        v8 = *(int *)(a2 + 168);
        if (v8 != 0) {
            v19 = *(int *)(a2 + 168);
            v11 = ((Unk *)v19)->Func_00438b70("rootJ_1");  // ETriggerA8::FindBone
            if (v11 == 0) {
                v24 = *(int *)(a2 + 168);
                v11 = ((Unk *)v24)->Func_00438f30(0);
            }
        }
        if (v11 != 0) {
            v34 = *(int *)(a2 + 168);
            *(S12 *)&v5 = *(S12 *)((Unk *)v34)->Func_00438d80((int)&v92, v11);
        }
        v38 = ((Unk *)g_78bc20)->Func_0050e570();
        *(S12 *)&v93 = *(S12 *)(v38 + 8);
        ((Unk *)((Unk *)g_78bc20)->Func_0050e570())->Func_004d1580((int)&v70, ((Unk *)&v5)->Func_00401e20((int)&v94, (int)&v93));
        ((Unk *)((int)this + 0x128))->Func_00413050((int)&v39, ((Unk *)a2)->Func_004455b0((int)&v113));
        ((Unk *)&v39)->Func_0042e140((int)&v28);
        v26 = Func_0042e090((float)(v26 + v59));
        ((Unk *)&v5)->Func_00401dc0(a0, ((Unk *)((Unk *)g_78bc20)->Func_0050e570())->Func_004d15e0((int)&v117, (int)&v28));
        return a0;
    }
    *(S12 *)a0 = *(S12 *)((int)this + 0x128);
    return a0;
}

int Class_0042b500::Func_0042b500()
{
    Func_0042af60();
    return m_78 + 48;
}

int Class_0042b520::Func_0042b520(int a0, int a1)
{
    S12 v26;
    int v21;
    int v11;
    S12 v5;

    v21 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v21;
    ((Unk *)((int)this + 20))->Func_00401e80((int)&v5, m_20);
    if (!(m_c & 0x101) && *(float *)(v11 + 148) < 1.0f) {
        ((Unk *)&v5)->Func_00413150(*(float *)(v11 + 148));
    }
    if ((m_c & 1) && *(float *)(v11 + 152) < 1.0f) {
        ((Unk *)&v5)->Func_00413150(*(float *)(v11 + 152));
    }
    if ((m_c & 0x100)) {
        ((Unk *)&v5)->Func_004130b0(v11 + 160);
        if (*(float *)(v11 + 156) < 1.0f) {
            ((Unk *)&v5)->Func_00413150(*(float *)(v11 + 156));
        }
    }
    *(S12 *)a0 = *(S12 *)&v5;
    return a0;
}

int Class_0042b7d0::Func_0042b7d0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    return (int)this;
}

void Class_0042b830::Func_0042b830(int a0)
{
}

int Class_0042b2a0::Func_0042b840(int a0, int a1, int a2)
{
    S20 v113;
    S60 v94;
    int v93;
    int v92;
    S12 v91;
    S16 v83;
    S16 v70;
    int v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v92 = (int)*(float *)a2;
    if (v92 > 31) {
        v45 = 31;
        goto L_42b884;
    }
    if (v92 < 0) {
        v45 = 0;
        goto L_42b884;
    }
    v45 = v92;
    L_42b884:;
    v93 = (int)*(float *)(a2 + 4);
    if (v93 > 31) {
        v5 = 31;
        goto L_42b8ba;
    }
    if (v93 < 0) {
        v5 = 0;
        goto L_42b8ba;
    }
    v5 = v93;
    L_42b8ba:;
    v39 = (v5 << 5) + v45;
    v21 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    if (((unsigned short *)((int)this + 124))[a1] && ((unsigned short *)((int)this + 136))[a1]) {
        v59 = ((unsigned short *)((int)this + 136))[a1] > 0x100 ? ((unsigned short *)((int *)((int)this + 148))[a1])[v39] : *(unsigned char *)(((int *)((int)this + 148))[a1] + v39);
        *(S16 *)&v28 = *(S16 *)((Unk *)(v59 * 6 + ((int *)((int)this + 172))[a1]))->Func_0042e3d0((int)&v70);
    } else {
        *(S16 *)&v28 = *(S16 *)((Unk *)(v39 * 6 + ((int *)((int)this + 172))[a1]))->Func_0042e3d0((int)&v83);
    }
    v11 = v11 - ((Unk *)&v28)->Func_00401900(Func_0042b2a0((int)&v91, 0, 0));
    *(S16 *)a0 = *(S16 *)&v28;
    return a0;
}

int Class_0042ba20::Func_0042ba20(int a0, int a1)
{
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v70 = (int)*(float *)a1;
    if (v70 > 127) {
        v45 = 127;
        goto L_42ba5e;
    }
    if (v70 < 0) {
        v45 = 0;
        goto L_42ba5e;
    }
    v45 = v70;
    L_42ba5e:;
    v83 = (int)*(float *)(a1 + 4);
    if (v83 > 127) {
        v5 = 127;
        goto L_42ba94;
    }
    if (v83 < 0) {
        v5 = 0;
        goto L_42ba94;
    }
    v5 = v83;
    L_42ba94:;
    v39 = (v5 << 7) + v45;
    v21 = 0.0f;
    v26 = 0.0f;
    v28 = 0.0f;
    if (m_7c && m_88) {
        v59 = m_88 > 0x100 ? ((unsigned short *)m_94)[v39] : *(unsigned char *)(m_94 + v39);
        *(S16 *)&v28 = *(S16 *)(m_ac + (v59 << 4));
    } else {
        *(S16 *)&v28 = *(S16 *)(m_ac + (v39 << 4));
    }
    *(S16 *)a0 = *(S16 *)&v28;
    return a0;
}

void Class_0042c5b0::Func_0042c5b0()
{
    if (m_78 != 0 && *(int *)(m_78 + 32) != 0 && Bool((int)((*(int *)(*(int *)(m_78 + 32) + 100) & 3) != 0))) {
        *(int *)(m_78 + 32) = 0;
    }
}

int Class_0042c600::Func_0042c600()
{
    m_0 = 0.0f;
    m_4 = 0.0f;
    m_8 = 0.0f;
    m_c = 0.0f;
    return (int)this;
}

void Class_0042c630::Func_0042c630()
{
}

int Class_0042c640::Func_0042c640()
{
    S24 v5;

    m_0 = 9e+01f;
    m_4 = 1e+03f;
    m_8 = 1e+03f;
    m_c = 1e+01f;
    m_10 = 1e+04f;
    m_14 = 1;
    m_18 = 0;
    m_1c = -1;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
    ((Unk *)((int)this + 48))->Func_0042e6f0();
    return (int)this;
}

void Class_0042c6e0::Func_0042c6e0()
{
    delete (D_004cad80 *)m_24;
    m_24 = 0;
    if (m_28 != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_00685200(m_28, 1);
        m_28 = 0;
    }
}

int Class_0042c770::Func_0042c770()
{
    int v28;
    S12 v26;
    int v21;
    S24 v11;
    int v5;

    Func_006a5030(1);  // ContextListBase::ContextListBase
    v21 = (int)this + 24;
    ((Unk *)v21)->Func_006a5030(1);  // ContextListBase::ContextListBase
    v28 = (int)this + 48;
    ((Unk *)v28)->Func_006a5030(1);  // ContextListBase::ContextListBase
    v5 = (int)_aligned_malloc(48, 16);
    m_48 = v5 != 0 ? ((Unk *)v5)->Func_0042dc00("Lights", 0x100, 0, 22) : 0;
    return (int)this;
}

int Class_0042c800::Func_0042c800()
{
    delete (D_0042dcd0 *)m_48;
    m_48 = 0;
    ((Unk *)((int)this + 48))->Func_006a50e0();  // ContextListBase::~ContextListBase
    ((Unk *)((int)this + 24))->Func_006a50e0();  // ContextListBase::~ContextListBase
    return Func_006a50e0();  // ContextListBase::~ContextListBase
}

int Class_0042c880::Func_0042c880()
{
    int v11;
    int v5;

    v5 = ((Unk *)m_48)->Func_0042dd80();
    if (v5 == 0) {
        return 0;
    }
    v11 = ((Unk *)m_48)->Func_0042e010(v5);
    return v11;
}

void Class_0042c8c0::Func_0042c8c0(int a0)
{
    if (a0 == 0) {
        return;
    }
    ((Unk *)m_48)->Func_0042df60(a0);
}

void Class_0042ca60::Func_0042ca60(int a0)
{
    int v5;

    if (*(int *)(a0 + 88) != 0) {
        ((Unk *)*(int *)(g_78bc20 + 0x1bc))->Func_004297a0(*(int *)(a0 + 88));
    }
    v5 = Func_006a5670(a0, 0);
    if (v5 != 0) {
        Func_006a55b0(v5);  // ResourceList::RemoveNode
    }
    v5 = ((Unk *)((int)this + 24))->Func_006a5670(a0, 0);
    if (v5 != 0) {
        ((Unk *)((int)this + 24))->Func_006a55b0(v5);  // ResourceList::RemoveNode
    }
    v5 = ((Unk *)((int)this + 48))->Func_006a5670(a0, 0);
    if (v5 != 0) {
        ((Unk *)((int)this + 48))->Func_006a55b0(v5);  // ResourceList::RemoveNode
    }
}

int Class_0042cb10::Func_0042cb10(int a0)
{
    if (a0 == 0) {
        return 0;
    }
    return ((Unk *)m_48)->Func_0042e010(a0);
}

void Class_0042ce40::Func_0042ce40()
{
    int v11;
    int v5;

    v11 = 0;
    v5 = Elem<24, 0x170>(m_48, v11);
    for (; v11 <= *(int *)(m_48 + 20); v11 = v11 + 1, v5 = v5 + 0x170) {
        if (Bool((int)(*(int *)v5 != 0))) {
            ((Unk *)v5)->Func_0042c5b0();
        }
    }
}

void Class_0042d7b0::Func_0042d7b0(int a0)
{
    int v94;
    int v93;
    float v92;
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

    v5 = 0;
    v11 = 0;
    for (; v59 = *(int *)(a0 + 96), v11 < v59; v11 = v11 + 1) {
        v21 = ((int *)a0)[v11];
        if (*(int *)(v21 + 8) == 4) {
            v5 = v5 + 1;
        }
    }
    v26 = 0;
    for (; v26 < v5; v26 = v26 + 1) {
        v28 = ((int *)a0)[v26];
        if (*(int *)(v28 + 8) != 4) {
            v39 = v26 + 1;
            for (; v39 < *(int *)(a0 + 96); v39 = v39 + 1) {
                v45 = ((int *)a0)[v39];
                if (*(int *)(v45 + 8) == 4) {
                    v91 = a0 + v39 * 4;
                    v83 = a0 + v26 * 4;
                    v70 = *(int *)v83;
                    *(int *)v83 = *(int *)v91;
                    *(int *)v91 = v70;
                    v94 = a0 + v39 * 4 + 48;
                    v93 = a0 + v26 * 4 + 48;
                    v92 = *(float *)v93;
                    *(float *)v93 = *(float *)v94;
                    *(float *)v94 = v92;
                    break;
                }
            }
        }
    }
}

int Class_0042d8f0::Func_0042d8f0(int a0, int a1)
{
    int v11;
    int v5;

    if (a0 == 0) {
        return 0;
    }
    v11 = 0;
    v5 = Elem<24, 0x170>(m_48, v11);
    for (; v11 <= *(int *)(m_48 + 20); v11 = v11 + 1, v5 = v5 + 0x170) {
        if (!Bool((int)(*(int *)v5 != 0))) {
            continue;
        }
        if (*(int *)(v5 + 16) != 0) {
            if (strcmp((const char *)(*(int *)(v5 + 16)), (const char *)(a0)) == 0 && (a1 == 0 || a1 == *(int *)(v5 + 4))) {
                return *(int *)v5;
            }
        }
    }
    return 0;
}

void Class_0042d9f0::Func_0042d9f0(int a0)
{
}

void Class_0042da00::Func_0042da00()
{
}

void Class_0042da10::Func_0042da10(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = *(int *)(g_78bc20 + 0x1cc);
    v21 = *(int *)v26;
    v11 = 0;
    v5 = Elem<24, 0x170>(m_48, v11);
    for (; v11 <= *(int *)(m_48 + 20); v11 = v11 + 1, v5 = v5 + 0x170) {
        if (!Bool((int)(*(int *)v5 != 0))) {
            continue;
        }
        if ((*(int *)(v5 + 12) & 128)) {
            *(S12 *)(v5 + 20) = *(S12 *)a0;
        }
    }
    *(S12 *)(v21 + 172) = *(S12 *)a0;
}

void Class_0042dad0::Func_0042dad0()
{
    S12 v83;
    S12 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v39 = (int)"Unknown";
    v28 = (int)"Ambient";
    v26 = (int)"Point";
    v21 = (int)"Directional";
    v11 = (int)"Spot";
    v5 = (int)"Projected";
    v59 = 0;
    v45 = Elem<24, 0x170>(m_48, v59);
    for (; v59 <= *(int *)(m_48 + 20); v59 = v59 + 1, v45 = v45 + 0x170) {
        if (!Bool((int)(*(int *)v45 != 0))) {
            continue;
        }
        ((Unk *)v45)->Func_0042b2a0((int)&v83, 0, 0);
        ((Unk *)v45)->Func_0042b520((int)&v70, 0);
        *(int *)(v45 + 16) != 0 ? *(int *)(v45 + 16) : (int)"Unnamed";
        (*(int *)(v45 + 12) & 1) ? (int)", dynamic" : (int)"";
        (*(int *)(v45 + 12) & 16) ? (int)", switchable" : (int)"";
        (*(int *)(v45 + 12) & 0x100) ? (int)", light rig" : (int)"";
    }
}

int Class_0042dc00::Func_0042dc00(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 0x170, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 0x170 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_0042dcd0::Func_0042dcd0()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 0x170 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 0x170) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((D_00429fc0 *)v11)->~D_00429fc0();
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_0042e010::Func_0042e010(int a0)
{
    int v5;

    v5 = Func_0042e040(a0);
    return v5;
}

int Class_0042e010::Func_0042e040(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 0x170 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

float Func_0042e1e0(float a0)
{
    float v26;
    int v21;
    float v11;
    float v5;

    if (a0 > K(1.0f)) {
        a0 = 1.0f;
        goto L_42e222;
    }
    if (a0 < g_7021cc_f) {
        a0 = -1.0f;
        goto L_42e222;
    }
    a0 = a0;
    L_42e222:;
    v26 = acos(a0);
    v11 = v26;
    v5 = v11 * g_783280_f;
    return Func_0042e090(v5);
}

float Func_0042e260(float a0, float a1)
{
    float v26;
    int v21;
    float v11;
    float v5;

    v26 = atan2(a0, a1);
    v11 = v26;
    v5 = v11 * g_783280_f;
    return Func_0042e090(v5);
}

int Class_0042e2a0::Func_0042e2a0(int a0)
{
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

    v117 = m_0;
    v113 = m_10;
    v94 = m_20;
    v93 = m_30;
    v92 = m_4;
    v91 = m_14;
    v83 = m_24;
    v70 = m_34;
    v59 = m_8;
    v45 = m_18;
    v39 = m_28;
    v28 = m_38;
    v26 = m_c;
    v21 = m_1c;
    v11 = m_2c;
    v5 = m_3c;
    *(float *)a0 = v117;
    *(float *)(a0 + 4) = v113;
    *(float *)(a0 + 8) = v94;
    *(float *)(a0 + 12) = v93;
    *(float *)(a0 + 16) = v92;
    *(float *)(a0 + 20) = v91;
    *(float *)(a0 + 24) = v83;
    *(float *)(a0 + 28) = v70;
    *(float *)(a0 + 32) = v59;
    *(float *)(a0 + 36) = v45;
    *(float *)(a0 + 40) = v39;
    *(float *)(a0 + 44) = v28;
    *(float *)(a0 + 48) = v26;
    *(float *)(a0 + 52) = v21;
    *(float *)(a0 + 56) = v11;
    *(float *)(a0 + 60) = v5;
    return a0;
}

int Class_0042e4c0::Func_0042e4c0(int a0)
{
    float v21;
    float v11;
    float v5;

    v21 = (float)((SBits<0, 11> *)&m_0)->v * 0.0009775171f;
    v11 = (float)((SBits<11, 11> *)&m_0)->v * 0.0009775171f;
    v5 = (float)((SBits<22, 10> *)&m_0)->v * 0.0019569471f;
    *(float *)a0 = v21;
    *(float *)(a0 + 4) = v11;
    *(float *)(a0 + 8) = v5;
    return a0;
}

float Class_0042e540::Func_0042e540()
{
    float v39;
    S24 v28;
    S12 v26;
    float v21;
    float v11;
    float v5;

    ((Unk *)((Unk *)((int)this + 12))->Func_00401e20((int)&v26, (int)this))->Func_00401e80((int)&v21, 0.5f);
    if (v21 > v11) {
        v39 = v21;
    } else {
        v39 = v11;
    }
    return v39 > v5 ? v39 : v5;
}

int Class_0042e5c0::Func_0042e5c0(int a0, int a1)
{
    float v21;
    float v11;
    float v5;

    v5 = *(float *)a1 > m_c ? m_c : *(float *)a1 < m_0 ? m_0 : *(float *)a1;
    v11 = *(float *)(a1 + 4) > m_10 ? m_10 : *(float *)(a1 + 4) < m_4 ? m_4 : *(float *)(a1 + 4);
    v21 = *(float *)(a1 + 8) > m_14 ? m_14 : *(float *)(a1 + 8) < m_8 ? m_8 : *(float *)(a1 + 8);
    *(float *)a0 = v5;
    *(float *)(a0 + 4) = v11;
    *(float *)(a0 + 8) = v21;
    return a0;
}

int Class_0042e6f0::Func_0042e6f0()
{
    S8 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_0 = 0;
    v11 = 6;
    v5 = (int)this + 4;
    while ((v11 = v11 - 1) >= 0) {
        *(float *)(v5 + 8) = 0.0f;
        *(float *)(v5 + 4) = 0.0f;
        *(float *)v5 = 0.0f;
        v5 = v5 + 16;
    }
    v26 = 8;
    v21 = (int)this + 100;
    while ((v26 = v26 - 1) >= 0) {
        *(float *)(v21 + 8) = 0.0f;
        *(float *)(v21 + 4) = 0.0f;
        *(float *)v21 = 0.0f;
        v21 = v21 + 12;
    }
    ((Unk *)((int)this + 196))->Func_00413970();
    return (int)this;
}

int Class_0042e790::Func_0042e790(int a0)
{
    S24 v45;
    S36 v39;
    S12 v28;
    float v26;
    float v21;
    float v11;
    S12 v5;

    ((Unk *)((Unk *)(a0 + 12))->Func_00401dc0((int)&v28, a0))->Func_00401e80((int)this, 0.5f);
    v26 = 1.0f;
    v21 = 1.0f;
    v11 = 1.0f;
    ((Unk *)((Unk *)(a0 + 12))->Func_00401e20((int)&v39, a0))->Func_00401e80((int)&v5, 0.5f);
    m_c = ((Unk *)&v5)->Func_00401900((int)&v26) / 3.0f;
    return (int)this;
}

int Class_0042e820::Func_0042e820()
{
    S8 v5;

    m_4 = 0;
    m_8 = 0;
    m_c = 0;
    m_18 = 0;
    m_20 = 1.0f;
    m_24 = 1.0f;
    m_28 = -1;
    m_30 = 0;
    ((Unk *)((int)this + 56))->Func_00413970();
    return (int)this;
}

void Class_0042e890::Func_0042e890()
{
    int v21;
    int v11;
    int v5;

    if (m_4 != 0) {
        v5 = 0;
        for (; v5 < m_8; v5 = v5 + 1) {
            v11 = ((int *)m_4)[v5];
            _aligned_free((void *)v11);
            ((int *)m_4)[v5] = 0;
        }
    }
    v21 = m_4;
    _aligned_free((void *)v21);
    m_4 = 0;
}

int Class_0042e920::Func_0042e920()
{
    int v11;
    int v5;

    v5 = (int)_aligned_malloc(48, 16);
    m_0 = v5 != 0 ? ((Unk *)v5)->Func_0042fb20("Light Trails", 64, 0, 23) : 0;
    v11 = (int)_aligned_malloc(0x100, 16);
    m_4 = v11;
    return (int)this;
}

void Class_0042e990::Func_0042e990()
{
    delete (D_0042fbf0 *)m_0;
    m_0 = 0;
    _aligned_free((void *)Slot(m_4));
    m_4 = 0;
}

void Class_0042efd0::Func_0042efd0()
{
    ((Unk *)m_0)->Func_0042fe60();
}

bool Func_0042f980(int a0, int a1)
{
    int v11;
    int v5;

    v11 = a0;
    v5 = a1;
    if (*(float *)(v11 + 80) > *(float *)(v5 + 80)) {
        return true;
    } else {
        return false;
    }
}

int Class_0042f9c0::Func_0042f9c0()
{
    unsigned char v21;
    int v11;
    int v5;

    ((Unk *)&v21)->Func_00680f80("Draw Trails", (int)&g_783290_c);
    v11 = 0;
    v5 = Elem<24, 84>(m_0, v11);
    for (; v11 <= *(int *)(m_0 + 20); v11 = v11 + 1, v5 = v5 + 84) {
        if (!Bool((int)(*(int *)v5 != 0))) {
            continue;
        }
        Func_0042fa50(v5);
    }
    return ((Unk *)&v21)->Func_00680f90();
}

void Class_0042f9c0::Func_0042fa50(int a0)
{
}

int Class_0042fa60::Func_0042fa60()
{
    int v21;
    int v11;
    int v5;

    v11 = 0x1500;
    v21 = 0;
    v5 = Elem<24, 84>(m_0, v21);
    for (; v21 <= *(int *)(m_0 + 20); v21 = v21 + 1, v5 = v5 + 84) {
        if (!Bool((int)(*(int *)v5 != 0))) {
            continue;
        }
        v11 = *(int *)(v5 + 12) * 12 + v11;
    }
    return v11;
}

int Class_0042fae0::Func_0042fae0(int a0)
{
    int v5;

    if (a0 < *(int *)(m_0 + 16)) {
        v5 = ((Unk *)m_0)->Func_0042ff10(((int *)m_4)[a0]);
        return v5;
    } else {
        return 0;
    }
}

int Class_0042fb20::Func_0042fb20(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 84, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 84 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_0042fbf0::Func_0042fbf0()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 84 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 84) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((D_0042e890 *)v11)->~D_0042e890();
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

void Class_0042fe60::Func_0042fe60()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = v5 * 84 + m_18;
    for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 84) {
        if (Bool((int)(*(int *)v11 != 0))) {
            *(int *)v11 = 0;
            ((D_0042e890 *)v11)->~D_0042e890();
        }
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
}

int Class_0042ff10::Func_0042ff10(int a0)
{
    int v5;

    v5 = Func_00430080(a0);
    return v5;
}

void Class_0042ff10::Func_0042ff40(int a0, int a1, int a2)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (a1 < 14) {
        v5 = 1;
    } else {
        if (a1 > 0x7354) {
            v5 = 0xcd0;
        } else {
            v5 = 1;
            while (v5 < a1) {
                v5 = v5 * 3 + 1;
            }
            v5 = v5 / 3;
            v5 = v5 / 3;
        }
    }
    while (v5 > 0) {
        v11 = v5;
        for (; v11 < a1; v11 = v11 + 1) {
            v26 = ((int *)a0)[v11];
            v21 = Func_0042ff10(v26);
            v28 = 0;
            v28 = v11 - v5;
            for (; v28 >= 0; v28 = v28 - v5) {
                v39 = Func_0042ff10(((int *)a0)[v28]);
                if (!(unsigned char)((int (*)(int, int))a2)(v39, v21)) {
                    break;
                }
                ((int *)a0)[v28 + v5] = ((int *)a0)[v28];
            }
            ((int *)a0)[v28 + v5] = v26;
        }
        v5 = v5 / 3;
    }
}
