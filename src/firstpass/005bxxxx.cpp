// First pass, functions 0x005b0000 to 0x005bffff.

#include "firstpass.h"

struct S24 { int m[6]; };
struct S256 { int m[64]; };

// globals, named after their address
extern int g_70a7f8;
extern int g_70a7fc;
extern int g_78bc20;
extern int g_78cbbc;
extern int g_78cbc0;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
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

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_005bb2a0();
};

bool Func_005af750(int, int, int);
int Func_005b02b0(int, int, int);
void Func_005bb850(int);
int Func_005bc710(int);
int Func_006aef20(int);
int Func_006aef40(int, int);
int Func_006af080(int, int);
int Func_006af280(int, int);
int Func_006af5c0(int);
int Func_006af700(int, int);
int Func_006afff0(int, int);
int Func_006b00a0(int, int);

class Class_005bb2a0 : public Unk {
public:
    int Func_005bb2a0();

    int m_0;
};

int Class_005bb2a0::Func_005bb2a0()
{
    S24 v11;
    int v5;

    if (1) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    return Func_00408960(8, 0);
}

void Func_005bb850(int a0)
{
    Func_006afff0(a0, g_78cbbc);  // lua_settag
    Func_006af5c0(a0);  // lua_pushnil
    while (Func_006b00a0(a0, -2)) {  // lua_next
        if (Func_006af080(a0, -1) == 4 && Func_006af280(a0, -1) == g_78cbc0) {  // lua_type, lua_tag
            Func_005bb850(a0);
        }
        Func_006aef40(a0, -2);  // lua_settop
    }
}

// XSayLine_impl
int Func_005bc710(int a0)
{
    int v39;
    int v28;
    int v26;
    S256 v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 1, 1)) {  // CheckArgs
        return 0;
    }
    v11 = Func_005b02b0(a0, 1, 0);  // GetStringArg
    if (v11 == 0) {
        return 0;
    }
    v28 = g_70a7f8;
    v26 = g_70a7fc;
    _snprintf((char *)(int)&v21, 255, "WorkResource\\SayLine\\%s\\%s.txt", (int)&v28, v11);
    _snprintf((char *)(int)&v21, 255, "WorkResource\\SayLine\\%s\\%s.jan", (int)&v28, v11);
    _snprintf((char *)(int)&v21, 255, "WorkResource\\SayLine\\%s\\%s.pba", (int)&v28, v11);
    _snprintf((char *)(int)&v21, 255, "WorkResource\\SayLine\\%s\\%s.wav", (int)&v28, v11);
    if (((V18_b *)*(int *)(g_78bc20 + 0x198))->Call()) {
        v39 = ((V8_ii *)*(int *)(g_78bc20 + 0x198))->Call((int)&v21);
        Func_006af700(a0, v39);  // lua_pushrawnumber
    } else {
        Func_006af700(a0, 0);  // lua_pushrawnumber
    }
    return 1;
}
