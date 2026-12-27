// First pass, Vertex.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S36 { int m[9]; };
struct S52 { int m[13]; };

// globals, named after their address
extern char g_791490_c;
extern float g_71c80c_f;
extern float g_71c814_f;
extern float g_71c824_f;
extern int g_71c970_a[];
extern int g_71ca20_a[];
extern int g_7914a8;
extern int g_79156c_a[];
extern int g_79158c_a[];
extern int g_7915ac_a[];
extern int g_7915cc_a[];

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct W2_i {
    virtual void v0();
    virtual void v1();
    virtual int __stdcall Call();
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

extern "C" __declspec(dllimport) int __stdcall EnterCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall LeaveCriticalSection(int);

// member functions of any class
struct Unk {
    int Func_004d4d90(int);
    int Func_0067a9e0(int, int, int);
    int Func_0067a9f0(int, int, int);
    int Func_0067adb0(int, int, int);
    int Func_0067c720();
    int Func_0067d730(int);
    int Func_0067d930(int);
    int Func_006818d0(int);
    int Func_00682d70(int, int);
    int Func_006839f0(int, int, int);
    int Func_00683aa0();
    int Func_00683c30();
    void Func_00683da0();
    void Func_00683de0();
    void Func_00684040(int);
    int Func_006840e0(int);
    void Func_006842f0(int);
    void Func_00684570(int);
    int Func_00684610(int);
    int Func_00684640(int);
    int Func_00684680(int);
    int Func_006846c0(int, int, int, int, int, int);
    int Func_006848c0(int, int, int, int);
    int Func_00684a30(int, int, int, int, int, int);
    int Func_00684bb0(int, int, int);
    int Func_00684d10(int, int, int, int);
    int Func_00684e50(int, int, int, unsigned char, int);
    int Func_00688bf0();
};

bool Func_00686e90(int);
int Func_00688e70(int);
int Func_00689060(int);
int Func_00689130(int);
int Func_00689420(int);
int Func_006ed156(int, int, int);
float NormalizeAngle(float);

class Class_0067a9e0 : public Unk {
public:
    int Func_006846c0(int a0, int a1, int a2, int a3, int a4, int a5);
    int Func_006848c0(int a0, int a1, int a2, int a3);
    int Func_00684a30(int a0, int a1, int a2, int a3, int a4, int a5);
    int Func_00684bb0(int a0, int a1, int a2);
    int Func_00684d10(int a0, int a1, int a2, int a3);
    int Func_00684e50(int a0, int a1, int a2, unsigned char a3, int a4);

    int m_0;
    char pad4[0x20];
    int m_24;
    char pad28[0x38];
    int m_60;
    char pad64[0x24];
    int m_88;
    char pad8c[0x515];
    unsigned char m_5a1;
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

class Class_00683c30 : public Unk {
public:
    int Func_00683c30();

    char pad0[0x18];
    int m_18;
    char pad1c[0x4];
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

class Class_00684040 : public Unk {
public:
    void Func_00684040(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    char pad18[0x8];
    int m_20;
};

class Class_006840e0 : public Unk {
public:
    int Func_006840e0(int a0);
    int Func_00684640(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_006842f0 : public Unk {
public:
    void Func_006842f0(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    char pad18[0x8];
    int m_20;
};

class Class_00684570 : public Unk {
public:
    void Func_00684570(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    char pad18[0x8];
    int m_20;
};

class Class_00684610 : public Unk {
public:
    int Func_00684610(int a0);
    int Func_00684680(int a0);

    char pad0[0x18];
    int m_18;
};

class EIndexBuffer : public Unk {
public:
    int Lock(unsigned int a0, unsigned int a1, unsigned int a2);
    int Unlock();

    char pad0[0x4];
    int m_4;
    int m_8;
    int m_c;
    char pad10[0x8];
    int m_18;
    char pad1c[0x4];
    int m_20;
};

class ERenderer : public Unk {
public:
    static int CreateIndexBuffer(int a0, unsigned int a1);
    int LockIndexBuffer(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3);
    int UnlockIndexBuffer(unsigned int a0);
    int GetIndexBufferCount(unsigned int a0);
    int DeleteIndexBuffer(unsigned int a0);
    void PrecompilePushBuffer(unsigned int a0, VBDRAWMODE a1);
    int CreateVertexBuffer(int a0, unsigned int a1, int a2, const char *str);
    int LockVertexBuffer(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3);
    int UnlockVertexBuffer(unsigned int a0);
    int GetVertexBufferCount(unsigned int a0);
    int GetVertexBufferFlags(unsigned int a0);
    int DrawUnindexedVertexBuffer(unsigned int a0, VBDRAWMODE a1, unsigned int a2, unsigned int a3);
    int DrawIndexedVertexBuffer(unsigned int a0, unsigned int a1, VBDRAWMODE a2, unsigned int a3, unsigned int a4);
    void DrawUnindexedVertexBuffers(VBDRAWMODE a0, int a1, unsigned int *a2, unsigned int a3, unsigned int a4);
    void DrawIndexedVertexBuffers(VBDRAWMODE a0, int a1, unsigned int *a2, unsigned int a3, unsigned int a4, unsigned int a5);
    int DeleteVertexBuffer(unsigned int a0);
    int CreateVertexPool(int a0, unsigned int a1, unsigned int a2);
    void DrawVertexPools(VBDRAWMODE a0, int a1, EVertexPool **vertexPool, unsigned int a3, unsigned int *a4, EIndexBuffer *indexBuffer, unsigned int a6, unsigned int a7);
    void ReleaseUnusedVertexPools();
    int GetPrimitiveCount(VBDRAWMODE a0, unsigned int a1);
    int CreateSurfaceAliasTexture(unsigned int a0, TEXTURETYPE a1, unsigned char a2, unsigned int a3);
    int CreateVertexPool(int, int, int);
    int DrawIndexedVertexBuffers(int, int, int, int, int, int);
    int DrawUnindexedVertexBuffers(int, int, int, int, int);
    int DrawVertexPools(int, int, int, int, int, int, int, int);
    int GetTextureSize(unsigned int, int);
    int setDefaultShaderConstants();

    int m_0;
    char pad4[0x4];
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    char pad18[0x4];
    int m_1c;
    char pad20[0x4];
    int m_24;
    char pad28[0x28];
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    char pad60[0x38];
    int m_98;
    char pad9c[0x4];
    float m_a0;
    char pada4[0x4];
    int m_a8;
    char padac[0x4f5];
    unsigned char m_5a1;
};

class ETexture : public Unk {
public:
    int CreateSurfaceAlias(TEXTURETYPE, unsigned int, unsigned int);
};

class EVertexBuffer : public Unk {
public:
    int Lock(int a0, unsigned int a1, unsigned int a2);
    int Unlock();
    int GetVertexCount();
    int Lock(unsigned int, unsigned int, unsigned int);

    char pad0[0xc];
    int m_c;
    int m_10;
    int m_14;
};

class EVertexPool : public Unk {
public:
    int Unlock();
    int Release();
    int PostReset();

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

inline void Part_00682c10_1(float &a100, float &a101, float &a102, float a200)
{
    if ((unsigned char)(a200 <= RetF(g_71c80c_f * g_71c80c_f) ? 1 : 0)) {
        a100 = 0.0f;
        a101 = 0.0f;
        a102 = 1.0f;
    }
}

// ERenderer::CreateIndexBuffer(unsigned int, unsigned int)
int ERenderer::CreateIndexBuffer(int a0, unsigned int a1)
{
    float v157;
    float v153;
    S52 v117;
    float v113;
    int v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v70 = 1.5f;
    v45 = (int)a1 & 15;
    v39 = ((int)a1 & 240) >> 4;
    v83 = (float)v45 / 16.0f;
    v28 = (float)v39 / 16.0f;
    v5 = v83 * g_71c814_f;
    if (v39 & 1) {
        v5 = NormalizeAngle((g_71c814_f / 32.0f + v5));
    }
    v113 = RetF((float)(pow(v28, v70)));
    v59 = (1.0f - v113) * g_71c824_f;
    v93 = 1.0f;
    v92 = v5;
    v91 = v59;
    ((Unk *)&v93)->Func_004d4d90((int)&v26);
    v153 = v21;
    v21 = v11;
    v11 = v153;
    v157 = K(v59 - g_71c824_f);
    Part_00682c10_1(v26, v21, v11, v157 * v157);
    *(S12 *)a0 = *(S12 *)&v26;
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
    v45 = ((EVertexPool *)m_c)->Unlock();
    v28 = ((Unk *)m_c)->Func_006840e0(v45);
    *(int *)(v28 + 4) = a0;
    *(int *)(v28 + 16) = v26;
    return *(int *)v28;
}

// ERenderer::LockIndexBuffer(unsigned int, unsigned int, unsigned int, unsigned int)
int ERenderer::LockIndexBuffer(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    int v5;

    v5 = ((Unk *)m_c)->Func_006840e0(a0);
    return ((Unk *)v5)->Func_006839f0(a1, a2, a3);
}

// ERenderer::UnlockIndexBuffer(unsigned int)
int ERenderer::UnlockIndexBuffer(unsigned int a0)
{
    int v5;

    v5 = ((Unk *)m_c)->Func_006840e0(a0);
    return ((Unk *)v5)->Func_00683aa0();
}

// ERenderer::GetIndexBufferCount(unsigned int)
int ERenderer::GetIndexBufferCount(unsigned int a0)
{
    int v5;

    v5 = ((Unk *)m_c)->Func_006840e0(a0);
    return *(int *)(v5 + 4);
}

// ERenderer::DeleteIndexBuffer(unsigned int)
int ERenderer::DeleteIndexBuffer(unsigned int a0)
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

// ERenderer::PrecompilePushBuffer(unsigned int, VBDRAWMODE)
void ERenderer::PrecompilePushBuffer(unsigned int a0, VBDRAWMODE a1)
{
}

// ERenderer::CreateVertexBuffer(VBFORMAT, unsigned int, unsigned int, char const*)
int ERenderer::CreateVertexBuffer(int a0, unsigned int a1, int a2, const char *str)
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
    v59 = CreateVertexPool(a0, v45, a2);
    if (v59 == 0) {
        v70 = 0;
        LeaveCriticalSection((int)&g_791490_c);
        return v70;
    }
    v11 = ((Unk *)m_10)->Func_006818d0(v59);
    v26 = ((EVertexPool *)m_8)->PostReset();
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

// ERenderer::LockVertexBuffer(unsigned int, unsigned int, unsigned int, unsigned int)
int ERenderer::LockVertexBuffer(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    int v5;

    v5 = ((Unk *)m_8)->Func_00684610(a0);
    return ((EVertexBuffer *)v5)->Lock(a1, a2, a3);
}

// ERenderer::UnlockVertexBuffer(unsigned int)
int ERenderer::UnlockVertexBuffer(unsigned int a0)
{
    int v5;

    v5 = ((Unk *)m_8)->Func_00684610(a0);
    return ((EVertexBuffer *)v5)->Unlock();
}

// ERenderer::GetVertexBufferCount(unsigned int)
int ERenderer::GetVertexBufferCount(unsigned int a0)
{
    int v5;

    v5 = ((Unk *)m_8)->Func_00684610(a0);
    return *(int *)(v5 + 12);
}

// ERenderer::GetVertexBufferFlags(unsigned int)
int ERenderer::GetVertexBufferFlags(unsigned int a0)
{
    int v5;

    v5 = ((Unk *)m_8)->Func_00684610(a0);
    return *(int *)(v5 + 8);
}

// ERenderer::DrawUnindexedVertexBuffer(unsigned int, VBDRAWMODE, unsigned int, unsigned int)
int ERenderer::DrawUnindexedVertexBuffer(unsigned int a0, VBDRAWMODE a1, unsigned int a2, unsigned int a3)
{
    return DrawUnindexedVertexBuffers((int)a1, 1, (int)&a0, a2, a3);
}

// ERenderer::DrawIndexedVertexBuffer(unsigned int, unsigned int, VBDRAWMODE, unsigned int, unsigned int)
int ERenderer::DrawIndexedVertexBuffer(unsigned int a0, unsigned int a1, VBDRAWMODE a2, unsigned int a3, unsigned int a4)
{
    return DrawIndexedVertexBuffers((int)a2, 1, (int)&a0, a1, a3, a4);
}

// ERenderer::DrawUnindexedVertexBuffers(VBDRAWMODE, int, unsigned int*, unsigned int, unsigned int)
void ERenderer::DrawUnindexedVertexBuffers(VBDRAWMODE a0, int a1, unsigned int *a2, unsigned int a3, unsigned int a4)
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        v11 = ((Unk *)m_8)->Func_00684610(((int *)a2)[v5]);
        g_79158c_a[v5] = ((Unk *)m_10)->Func_006818d0(*(int *)(v11 + 16));
        g_79156c_a[v5] = *(int *)(v11 + 20) + a4;
    }
    DrawVertexPools((int)a0, a1, (int)&g_79158c_a, a3, (int)&g_79156c_a, 0, 0, 0);
}

// ERenderer::DrawIndexedVertexBuffers(VBDRAWMODE, int, unsigned int*, unsigned int, unsigned int, unsigned int)
void ERenderer::DrawIndexedVertexBuffers(VBDRAWMODE a0, int a1, unsigned int *a2, unsigned int a3, unsigned int a4, unsigned int a5)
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
    DrawVertexPools((int)a0, a1, (int)&g_7915cc_a, 0, (int)&g_7915ac_a, v5, a4, a5);
}

// ERenderer::DeleteVertexBuffer(unsigned int)
int ERenderer::DeleteVertexBuffer(unsigned int a0)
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
                ((EIndexBuffer *)v21)->Unlock();
            }
        }
        m_54 = m_54 - *(int *)(v11 + 12);
    }
    ((Unk *)*(int *)(g_7914a8 + 8))->Func_00684570(v11);
    return LeaveCriticalSection((int)&g_791490_c);
}

// ERenderer::CreateVertexPool(VBFORMAT, unsigned int, unsigned int)
int ERenderer::CreateVertexPool(int a0, unsigned int a1, unsigned int a2)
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
    v11 = ((EVertexPool *)m_10)->Release();
    v39 = ((Unk *)m_10)->Func_006818d0(v11);
    *(int *)(v39 + 4) = a0;
    *(int *)(v39 + 8) = a2;
    *(int *)(v39 + 12) = a1;
    *(int *)(v39 + 32) = v21;
    v93 = *(int *)v39;
    LeaveCriticalSection((int)&g_791490_c);
    return v93;
}

// ERenderer::DrawVertexPools(VBDRAWMODE, int, EVertexPool**, unsigned int, unsigned int*, EIndexBuffer*, unsigned int, unsigned int)
void ERenderer::DrawVertexPools(VBDRAWMODE a0, int a1, EVertexPool **vertexPool, unsigned int a3, unsigned int *a4, EIndexBuffer *indexBuffer, unsigned int a6, unsigned int a7)
{
    int v26;
    int v21;
    int v11;
    int v5;

    setDefaultShaderConstants();
    v11 = Func_00689420((int)a0);
    v26 = GetPrimitiveCount(a0, indexBuffer != 0 ? a6 : a3);
    Func_0067adb0((int)vertexPool, (int)a4, a1);
    if (m_1c == 0) {
        return;
    }
    v5 = ((Unk *)m_14)->Func_0067d930(m_1c);
    v21 = ((W87_ii *)*(int *)(m_24 + 4))->Call(*(int *)(v5 + 16));
    if (v21 < 0) {
        Func_00688e70(v21);
    }
    if (indexBuffer != 0) {
        v21 = ((W104_ii *)*(int *)(m_24 + 4))->Call(*(int *)((int)indexBuffer + 16));
        if (v21 < 0) {
            Func_00688e70(v21);
        }
        v21 = ((W82_iiiiiii *)*(int *)(m_24 + 4))->Call(v11, *(int *)a4, 0, *(int *)(*(int *)vertexPool + 12) - *(int *)a4, 0, v26);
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

// ERenderer::ReleaseUnusedVertexPools()
void ERenderer::ReleaseUnusedVertexPools()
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
            ((EIndexBuffer *)v11)->Unlock();
        }
    }
}

// ERenderer::GetPrimitiveCount(VBDRAWMODE, unsigned int)
int ERenderer::GetPrimitiveCount(VBDRAWMODE a0, unsigned int a1)
{
    switch ((int)a0) {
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

// EVertexBuffer::Lock(unsigned int, unsigned int, unsigned int)
int EVertexBuffer::Lock(int a0, unsigned int a1, unsigned int a2)
{
    int v5;

    if (a0 == 0) {
        a0 = m_c;
    }
    v5 = ((Unk *)*(int *)(g_7914a8 + 16))->Func_006818d0(m_10);
    return ((EIndexBuffer *)v5)->Lock(a0, m_14 + a1, a2);
}

// EVertexBuffer::Unlock()
int EVertexBuffer::Unlock()
{
    int v5;

    v5 = ((Unk *)*(int *)(g_7914a8 + 16))->Func_006818d0(m_10);
    return ((Unk *)v5)->Func_00683c30();
}

// EVertexBuffer::GetVertexCount()
int EVertexBuffer::GetVertexCount()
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

// EIndexBuffer::Lock(unsigned int, unsigned int, unsigned int)
int EIndexBuffer::Lock(unsigned int a0, unsigned int a1, unsigned int a2)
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

// EIndexBuffer::Unlock()
int EIndexBuffer::Unlock()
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

// EVertexPool::Unlock()
int EVertexPool::Unlock()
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
        v59 != 0 ? (memset(&*(S20 *)v59, 0, 20), v59) : 0;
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

void Class_00684040::Func_00684040(int a0)
{
    int v5;

    *(int *)a0 = 0;
    if ((K(0) & 1)) {
        _aligned_free((void *)a0);
    }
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

int Class_006840e0::Func_006840e0(int a0)
{
    int v5;

    v5 = Func_00684640(a0);
    return v5;
}

// EVertexPool::Release()
int EVertexPool::Release()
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
        v59 != 0 ? (memset(&*(S36 *)v59, 0, 36), v59) : 0;
        v83 = m_24;
        m_24 = m_24 + 1;
        *(int *)v11 = K(v83 << 16 | v5 & 0xffff);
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

void Class_006842f0::Func_006842f0(int a0)
{
    int v5;

    *(int *)a0 = 0;
    if ((K(0) & 1)) {
        _aligned_free((void *)a0);
    }
    v5 = *(int *)a0 & 0xffff;
    if (v5 < m_20) {
        m_20 = v5;
    }
    if (v5 == m_14) {
        do {
            a0 = a0 - 36;
            m_14 = m_14 - 1;
        } while (m_14 >= 0 && !Bool((int)(*(int *)a0 != 0)));
    }
    m_10 = m_10 - 1;
}

// EVertexPool::PostReset()
int EVertexPool::PostReset()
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
        v59 != 0 ? (memset(&*(S24 *)v59, 0, 24), v59) : 0;
        v83 = m_24;
        m_24 = m_24 + 1;
        *(int *)v11 = K(v83 << 16 | v5 & 0xffff);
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

void Class_00684570::Func_00684570(int a0)
{
    int v5;

    *(int *)a0 = 0;
    if ((K(0) & 1)) {
        _aligned_free((void *)a0);
    }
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
        m_88 = ((ERenderer *)this)->GetTextureSize(v5, -1) + m_88;
    } else {
        v70 = (unsigned int)(a4 & 0xff0000) >> 16;
        ((int *)((int)this + 96))[v70] = ((ERenderer *)this)->GetTextureSize(v5, -1) + ((int *)((int)this + 96))[v70];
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
        m_88 = ((ERenderer *)this)->GetTextureSize(v5, -1) + m_88;
    } else {
        v45 = (unsigned int)(a3 & 0xff0000) >> 16;
        ((int *)((int)this + 96))[v45] = ((ERenderer *)this)->GetTextureSize(v5, -1) + ((int *)((int)this + 96))[v45];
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
        m_88 = ((ERenderer *)this)->GetTextureSize(v5, -1) + m_88;
    } else {
        v45 = (unsigned int)(a5 & 0xff0000) >> 16;
        ((int *)((int)this + 96))[v45] = ((ERenderer *)this)->GetTextureSize(v5, -1) + ((int *)((int)this + 96))[v45];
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
        m_88 = ((ERenderer *)this)->GetTextureSize(v5, -1) + m_88;
    } else {
        m_60 = ((ERenderer *)this)->GetTextureSize(v5, -1) + m_60;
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
    *(int *)(v11 + 28) = ((ETexture *)v21)->CreateSurfaceAlias((TEXTURETYPE)a1, a2, a3);
    *(int *)(v11 + 32) = 0;
    if ((*(int *)(v11 + 12) & 4)) {
        m_88 = ((ERenderer *)this)->GetTextureSize(v5, -1) + m_88;
    } else {
        m_60 = ((ERenderer *)this)->GetTextureSize(v5, -1) + m_60;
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

// ERenderer::CreateSurfaceAliasTexture(unsigned int, TEXTURETYPE, unsigned int, unsigned int)
int ERenderer::CreateSurfaceAliasTexture(unsigned int a0, TEXTURETYPE a1, unsigned char a2, unsigned int a3)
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
                Func_0067a9e0(a0, (int)a1, a3);
            }
            switch (*(int *)(v26 + 8)) {
            case 0:
                v28 = *(int *)(v26 + 28);
                v11 = ((W20_ii *)v28)->Call((int)a1);
                break;
            case 1:
                v39 = *(int *)(v26 + 28);
                v11 = ((W20_iii *)v39)->Call(a3, (int)a1);
                break;
            case 2:
                v45 = *(int *)(v26 + 28);
                v11 = ((W20_ii *)v45)->Call((int)a1);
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
