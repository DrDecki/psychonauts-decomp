// First pass, functions 0x00400000 to 0x0040ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };

// globals, named after their address
extern char g_795870_c;
extern int g_795868;

struct D_00496050 {
    ~D_00496050();
    void operator delete(void *p) { _aligned_free(p); }
};

extern "C" __declspec(dllimport) int __stdcall CloseHandle(int);
extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);
extern "C" __declspec(dllimport) int __stdcall VirtualFree(int, int, int);

// member functions of any class
struct Unk {
    int Func_00407c20();
    int Func_00408ca0(int, int);
    int Func_00408d40(int);
    int Func_00408db0();
    int Func_00409490();
    int Func_0040a9f0();
    int Func_0040aa50();
    int Func_0040aba0();
    int Func_0040ac00(int, int, int);
    int Func_0040b430();
    int Func_0040bb00();
    int Func_004130b0(int);
    int Func_00413410(int);
    int Func_00414990(int, int);
    int Func_00414a40(int, int);
    int Func_00496050();
    int Func_006a6140();
};

int Func_00406bd0(int);
unsigned char Func_0040d860(int, unsigned short, int, int, int);
int Func_006aad00(int);

class Class_00407c20 : public Unk {
public:
    int Func_00407c20();

    int m_0;
};

class Class_00407c90 : public Unk {
public:
    int Func_00409490();
    int Func_0040b430();

    char pad0[0x14];
    int m_14;
    char pad18[0x10];
    int m_28;
    char pad2c[0x10];
    int m_3c;
    unsigned char m_40;
};

class Class_0040aba0 : public Unk {
public:
    int Func_0040aba0();

    int m_0;
    int m_4;
};

int Class_00407c20::Func_00407c20()
{
    return Func_00406bd0(m_0);
}

int Class_00407c90::Func_00409490()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = (int)this + 12;
    v21 = 0;
    v11 = -1;
    v5 = 0;
    ((Unk *)&v26)->Func_0040aa50();
    for (; Bool((int)(v5 != 2)); ((Unk *)&v26)->Func_0040aa50()) {
        delete (D_00496050 *)*(int *)(*(int *)(v26 + 8) + (v11 & 0x7fffffff) * 12 + 4);
    }
    ((Unk *)((int)this + 12))->Func_006a6140();
    Space<52>();
    return Func_0040a9f0();
}

int Class_0040aba0::Func_0040aba0()
{
    int v26;
    int v21;
    S56 v11;
    int v5;

    v26 = m_4;
    v21 = m_0;
    if (K(1)) {
        v5 = v26;
        for (; v5 < v26 + 1; v5 = v5 + 1) {
        }
    }
    return ((Unk *)v21)->Func_0040ac00(4, v26, 1);
}

int Class_00407c90::Func_0040b430()
{
    S52 v5;

    if (m_28 != 0 && m_28 != Func_006aad00(0)) {
        CloseHandle(m_28);
        m_28 = 0;
    }
    if (m_40) {
        VirtualFree(m_14, 0, 0x8000);
    }
    if (m_3c != 0) {
        CloseHandle(m_3c);
        m_3c = 0;
    }
    return Func_0040bb00();
}

unsigned char Func_0040d860(int a0, unsigned short a1, int a2, int a3, int a4)
{
    S48 v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    unsigned char v92;
    unsigned char v91;
    S12 v83;
    S12 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S16 v11;
    S12 v5;

    v93 = TlsGetValue(g_795868);
    if (v93 != (int)&g_795870_c) {
        v94 = 0;
    }
    if (v93 != 0) {
        v113 = v93;
        goto L_40d89f;
    }
    v113 = (int)&g_795870_c;
    L_40d89f:;
    v21 = 0;
    ((Unk *)&v11)->Func_00408d40(v113);
    v26 = ((Unk *)(*(int *)&v11))->Func_00408ca0(0, 4);
    ((Unk *)a0)->Func_00414a40(a1, (int)&v26);
    *(int *)((char *)&v11 + 12) = 0;
    (*(float *)&v5) = 0.0f;
    *(float *)((char *)&v5 + 4) = 0.0f;
    *(float *)((char *)&v5 + 8) = 0.0f;
    v28 = 0;
    v39 = 0;
    for (; v153 = v21, (unsigned int)v39 < v153; v39 = v39 + 1) {
        v45 = ((int *)v26)[v39];
        v59 = v45 * 20 + *(int *)(a0 + 12);
        if (a4 != 0) {
            if (!(unsigned char)((int (*)(int))a4)(*(int *)v59)) {
                continue;
            }
        } else {
            if (!(*(int *)v59 & a2)) {
                continue;
            }
        }
        if (*(unsigned short *)(v59 + 4) != a1 && *(unsigned short *)(v59 + 6) != a1 && *(unsigned short *)(v59 + 8) != a1) {
            continue;
        }
        ((Unk *)&v5)->Func_004130b0(((Unk *)a0)->Func_00414990((int)&v70, v45));
        v28 = v28 + 1;
    }
    if (v28 != 0) {
        *(S12 *)a3 = *(S12 *)((Unk *)&v5)->Func_00413410((int)&v83);
        v91 = 1;
        ((Unk *)&v11)->Func_00408db0();
        return v91;
    } else {
        v92 = 0;
        ((Unk *)&v11)->Func_00408db0();
        return v92;
    }
    return ((Unk *)&v11)->Func_00408db0();
}
