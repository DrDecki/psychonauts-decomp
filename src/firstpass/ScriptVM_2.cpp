// First pass, ScriptVM.cpp.

#include "firstpass.h"

struct S64 { int m[16]; };

// globals, named after their address
extern char g_78cb78_c;
extern int g_78bc20;
extern int g_78cbb8;
extern int g_78cbcc;

extern "C" __declspec(dllimport) int __stdcall longjmp(int, int);

// member functions of any class
struct Unk {
    int Func_005ca650();
    int Func_005ca870();
    int Func_005cc6d0(int, int);
};

int Func_006aef40(int, int);
int Func_006af030(int, int);
int Func_006af5c0(int);
int Func_006af7b0(int, const char *);
int Func_006af930(int, int);
int Func_006afb00(int, int);
int Func_006afc90(int, int);
int Func_006b08e0(int, int, int);
int Func_006ed41c(int, int);

class EScriptObject : public Unk {
public:
    unsigned char GetTableValue_005cb440(const char *str, int &a1);
    int GetName();
    int ProcessMessages(lua_State *);
};

class EScriptThread : public Unk {
public:
    int BindThread();
    int FreeThread();
    int InitThreadForRun(EScriptObject *);
};

class EScriptVM : public Unk {
public:
    int RunScript(EScriptObject *scriptObject);
    int DelayedRemoveScript(EScriptObject *);
    unsigned char GetFreeThreadIndex();
    unsigned char GetScriptTableValueFromFloat(const EScriptObject *, const char *, int &);
    int GetThreadFromIndex(int);
    int RemoveScript(int, int);
    int ReturnFreeThread(EScriptThread *);

    char pad0[0x8];
    int m_8;
};

// EScriptObject::GetTableValue(char const*, int&) const
unsigned char EScriptObject::GetTableValue_005cb440(const char *str, int &a1)
{
    int v5;

    v5 = g_78bc20 + 0x9a34;
    return ((EScriptVM *)v5)->GetScriptTableValueFromFloat((const EScriptObject *)this, str, a1);
}

// EScriptVM::RunScript(EScriptObject*)
int EScriptVM::RunScript(EScriptObject *scriptObject)
{
    int v45;
    int v39;
    int v28;
    int v26;
    S64 v21;
    int v11;
    unsigned char v5;

    *(int *)(m_8 + 36) = 0;
    *(int *)(m_8 + 32) = (int)scriptObject;
    if (((Bits8<0, 1> *)&*(unsigned char *)((int)scriptObject + 28))->v) {
        return RemoveScript((int)scriptObject, 1);
    }
    Func_005cc6d0(1, (int)scriptObject);
    v5 = !((Bits8<5, 1> *)&*(unsigned char *)((int)scriptObject + 28))->v && (*(int *)scriptObject == 0 || Bool((int)((*(int *)(*(int *)scriptObject + 8) & 1) != 0))) ? false : true;
    ((EScriptObject *)scriptObject)->ProcessMessages((lua_State *)(m_8));
    if (((Bits8<2, 1> *)&*(unsigned char *)((int)scriptObject + 28))->v || v5) {
        return Func_005cc6d0(0, (int)scriptObject);
    }
    if (!*(unsigned char *)((int)scriptObject + 31)) {
        *(unsigned char *)((int)scriptObject + 31) = GetFreeThreadIndex();
        ((EScriptThread *)GetThreadFromIndex(*(unsigned char *)((int)scriptObject + 31)))->InitThreadForRun(scriptObject);
    }
    v26 = GetThreadFromIndex(*(unsigned char *)((int)scriptObject + 31));
    memcpy((void *)&v21, (void *)v26, 64);
    ((EScriptThread *)v26)->BindThread();
    *(int *)(m_8 + 32) = (int)scriptObject;
    if (!*(unsigned char *)(g_78bc20 + 0x9587)) {
    __asm mov g_78cbcc, esp
    }
    if (!_setjmp((int *)v26)) {
        v45 = *(int *)(v26 + 76);
        if (v45 == 1) {
            v28 = ((Unk *)v26)->Func_005ca650();
            memcpy((void *)&g_78cb78_c, (void *)v26, 64);
            Func_006afb00(m_8, *(short *)((int)scriptObject + 32));  // lua_getref
            Func_006af7b0(m_8, "CurrentState");  // lua_pushstring
            Func_006af930(m_8, -2);  // lua_gettable
            Func_006af030(m_8, -2);  // lua_pushvalue
            *(int *)(v26 + 76) = 3;
            g_78cbb8 = m_8;
            __asm mov esp, v28
            if (Func_006b08e0(g_78cbb8, 1, 0)) {  // lua_call
                if (((Bits8<3, 1> *)&*(unsigned char *)((int)scriptObject + 28))->v) {
                    ((EScriptObject *)scriptObject)->GetName();
                    Func_006afb00(g_78cbb8, *(short *)((int)scriptObject + 32));  // lua_getref
                    Func_006af7b0(g_78cbb8, "CurrentState");  // lua_pushstring
                    Func_006af5c0(g_78cbb8);  // lua_pushnil
                    Func_006afc90(g_78cbb8, -3);  // lua_settable
                    Func_006aef40(g_78cbb8, -2);  // lua_settop
                    ((Bits8<2, 1> *)&*(unsigned char *)((int)scriptObject + 28))->v = 1;
                } else {
                    ((EScriptObject *)scriptObject)->GetName();
                    DelayedRemoveScript(scriptObject);
                }
                longjmp((int)&g_78cb78_c, 1);
            }
            longjmp((int)&g_78cb78_c, 1);
        } else {
            *(int *)(v26 + 76) = 3;
            longjmp((int)&v21, 1);
        }
    } else {
        v39 = *(int *)(v26 + 76);
        if (v39 != 4) {
            Func_006aef40(m_8, -2);  // lua_settop
        }
        ((EScriptThread *)v26)->FreeThread();
        if (v39 != 4) {
            *(unsigned char *)((int)scriptObject + 31) = 0;
            ((Unk *)v26)->Func_005ca870();
            ReturnFreeThread((EScriptThread *)v26);
        }
    }
    if (!*(unsigned char *)(g_78bc20 + 0x9587)) {
        g_78cbcc = 0;
    }
    return Func_005cc6d0(0, (int)scriptObject);
}
