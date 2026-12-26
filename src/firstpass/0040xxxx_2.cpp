// First pass, functions 0x00400000 to 0x0040ffff.

#include "firstpass.h"

struct S16 { int m[4]; };

// globals, named after their address
extern char g_778964_c;
extern char g_782d78_c;
extern char g_782d79_c;
extern char g_782d94_c;
extern char g_782db1_c;
extern int g_77e07c;
extern int g_782104;
extern int g_782ef0;
extern int g_782ef4;
extern int g_782ef8;
extern int g_782f14;
extern unsigned char g_782f00_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct W3_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int __stdcall Call(int);
};
struct W4_iiii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int __stdcall Call(int, int, int);
};
struct W4_iiiii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int __stdcall Call(int, int, int, int);
};
struct W7_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int __stdcall Call();
};
struct W9_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual int __stdcall Call(int, int);
};
struct W11_ii {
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
    virtual int __stdcall Call(int);
};

int Func_00402a00();
int Func_00402b00();
int Func_00402b70();
void Func_00402cf0();
int Func_00405470(int, bool);
bool Func_00465440();
int __stdcall Func_006ecd8a(int, int);
int Func_006ed06e(int, int, int);

int Func_00402a00()
{
    int v11;
    S16 v5;

    if (g_782ef0 == 0) {
        return -0x7fffbffb;
    }
    v11 = ((W4_iiiii *)g_782ef0)->Call(4, (int)&Func_00402b00, 0, 1);
    if (v11 < 0) {
        return v11;
    }
    if (!Func_006ecd8a(0, (int)&v5)) {  // xinput1_3.dll!ord_2
        g_782f00_b = 1;
        return 0;
    }
    if (g_782ef4 == 0) {
        return -0x7fffbffb;
    }
    v11 = ((W11_ii *)g_782ef4)->Call((int)&g_778964_c);
    if (v11 < 0) {
        return v11;
    }
    g_782104 = 44;
    v11 = ((W3_ii *)g_782ef4)->Call((int)&g_782104);
    if (v11 < 0) {
        return v11;
    }
    v11 = ((W4_iiii *)g_782ef4)->Call((int)&Func_00402b70, 0, 3);
    if (v11 < 0) {
        return v11;
    }
    return 0;
}

void Func_00402cf0()
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (g_782ef8 == 0) {
        return;
    }
    Func_006ed06e((int)&g_782d78_c, 0, 0x100);  // msvcr90.dll!memset
    if (!Func_00465440()) {
        return;
    }
    v5 = ((W7_i *)g_782ef8)->Call();
    while (v5 == -0x7ff8ffe2) {
        v5 = ((W7_i *)g_782ef4)->Call();
    }
    ((W9_iii *)g_782ef8)->Call(0x100, (int)&g_782d78_c);
    if (g_782f14 != 0) {
        v11 = 0;
        for (; v11 < g_77e07c; v11 = v11 + 1) {
            Func_00405470(v11, K(*(char *)(v11 + 0x782d78)));
        }
    } else {
        v21 = 0;
        for (; (unsigned int)v21 < 3; v21 = v21 + 1) {
            v26 = 0;
            for (; v26 < 21; v26 = v26 + 1) {
                v28 = ((int *)(v21 * 84 + 0x782008))[v26];
                if (v28 != 0 && v28 <= g_77e07c) {
                    Func_00405470(v28, K(*(char *)(v28 + 0x782d78)));
                }
            }
        }
        Func_00405470(28, K(g_782d94_c));
        Func_00405470(57, K(g_782db1_c));
        Func_00405470(1, K(g_782d79_c));
    }
}
