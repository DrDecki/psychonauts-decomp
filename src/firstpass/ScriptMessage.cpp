// First pass, ScriptMessage.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S304 { int m[76]; };

__declspec(align(16)) struct A64 { int m[16]; };

struct N1 {
    char m[1];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

struct N4 {
    char m[4];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

// globals, named after their address
extern int g_78bc20;

// member functions of any class
struct Unk {
    int Func_00433e50(int, int);
    int Func_005c9ae0();
};

int Func_005c9a00(int, int);
void Func_005ca300();
int Func_005ca370(int);
int Func_00691e00(int, int);
int Func_00692220(int, float);
int Func_006aef20(int);
int Func_006aef40(int, int);
int Func_006af030(int, int);
int Func_006af080(int, int);
int Func_006af5c0(int);
int Func_006af600(int, float);
int Func_006af650(int, int);
int Func_006af700(int, int);
int Func_006af7b0(int, int);
int Func_006af930(int, int);
int Func_006afb00(int, int);
int Func_006b0070(int, int);
int Func_006b08e0(int, int, int);
int Lua_LSOToMeshEntity(int, int, int);
float Lua_ToNumberStrict(int, int, int);
bool _lh_checkArgs(lua_State *, int, int);
int sprintf_safe(int, int, const char *, int);

class EPhysics : public Unk {
public:
    unsigned char SetAbsTrans(const EMat4 &, unsigned int);
};

class EScriptMessage : public Unk {
public:
    int Construct();
    void Destruct();
    bool CleanupReferences();
    static void Free1(int a0, int a1);
    void Free();
    void Createv(const char *str, EScriptObject *scriptObject, EScriptObject *scriptObject2, EMessagePriority a3, int a4, int a5);
    bool SetArg_005c9e20(int a0, const char *str);
    bool SetArg_005c9ee0(int a0, float a1);
    bool SetArg_005c9f20(int a0, int a1);
    bool Dispatch(lua_State *L);

    unsigned char m_0;
    char pad1[0x26];
    char m_27;
    char m_28;
    char pad29[0x3];
    int m_2c;
    int m_30;
    int m_34;
};

class EScriptObject : public Unk {
public:
    int GetName();
    unsigned char GetTableValue_005cb470(const char *, const char **);
};

// EScriptMessage::EScriptMessage()
int EScriptMessage::Construct()
{
    int v5;

    m_2c = 0;
    m_30 = 0;
    m_0 = 0;
    v5 = 0;
    for (; (unsigned int)v5 < 4; v5 = v5 + 1) {
        *(unsigned char *)((int)this + v5 + 40) = 0;
    }
    return (int)this;
}

// EScriptMessage::~EScriptMessage()
void EScriptMessage::Destruct()
{
    Func_005c9ae0();  // EScriptMessage::Free()
}

// EScriptMessage::CleanupReferences()
bool EScriptMessage::CleanupReferences()
{
    int v5;

    if (m_2c != 0 && Bool((int)(*(unsigned char *)(m_2c + 30) != 0))) {
        m_2c = 0;
    }
    if (m_30 != 0 && Bool((int)(*(unsigned char *)(m_30 + 30) != 0))) {
        m_30 = 0;
    }
    v5 = 0;
    for (; (unsigned int)v5 < 4; v5 = v5 + 1) {
        if (!*(char *)((int)this + v5 + 40)) {
            break;
        }
        if (*(char *)((int)this + v5 + 40) == 69 && ((int *)((int)this + 52))[v5] != 0 && Bool((int)((*(int *)(((int *)((int)this + 52))[v5] + 100) & 3) != 0))) {
            *(unsigned char *)((int)this + v5 + 40) = 45;
        }
    }
    return (int)(m_2c == 0);
}

// EScriptMessage::Free1(char*, EScriptMessage::Arg*)
void EScriptMessage::Free1(int a0, int a1)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    while (*(char *)a0) {
        switch (*(unsigned char *)a0) {
        case 115:
            v21 = *(int *)a1;
            _aligned_free((void *)v21);
            break;
        case 116:
            v39 = g_78bc20 + 0x9a34;
            v45 = *(int *)(v39 + 8);
            Func_006b0070(v45, *(int *)a1);  // lua_unref
            break;
        case 43:
            v11 = *(int *)a1;
            v5 = *(int *)v11;
            Func_005c9a00(v5, v11 + 4);  // EScriptMessage::Free1(char*, EScriptMessage::Arg*)
            v26 = v5;
            _aligned_free((void *)v26);
            v28 = v11;
            _aligned_free((void *)v28);
        }
        *(unsigned char *)a0 = 0;
        a0 = a0 + 1;
        a1 = a1 + 4;
    }
}

// EScriptMessage::Free()
void EScriptMessage::Free()
{
    Func_005c9a00((int)this + 40, (int)this + 52);  // EScriptMessage::Free1(char*, EScriptMessage::Arg*)
    m_2c = 0;
    m_30 = 0;
}

// EScriptMessage::Createv(char const*, EScriptObject*, EScriptObject*, EMessagePriority, char const*, char*)
void EScriptMessage::Createv(const char *str, EScriptObject *scriptObject, EScriptObject *scriptObject2, EMessagePriority a3, int a4, int a5)
{
    int v59;
    double v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (a4 == 0) {
        a4 = (int)"";
    }
    (int)strncpy((char *)(int)this, (const char *)str, 40);
    if (m_27) {
        (*(unsigned char *)&m_27) = 0;
    }
    m_2c = (int)scriptObject;
    m_30 = (int)scriptObject2;
    v21 = strlen((const char *)a4);
    if (v21 <= 3) {
        v5 = (int)this + 40;
        v11 = (int)this + 52;
    } else {
        v59 = (int)_aligned_malloc(v21 + 1, 16);
        v5 = v59;
        v11 = K((int)new N4[v21 + 1]);
        (*(unsigned char *)&m_28) = 43;
        m_34 = v11;
        *(int *)v11 = v5;
        v11 = v11 + 4;
    }
    while (*(char *)a4) {
        *(unsigned char *)v5 = *(unsigned char *)a4;
        switch (*(char *)v5) {
        case 76:
            a5 = a5 + 4;
            *(int *)v11 = *(int *)(a5 - 4);
            if (*(int *)v11 == 0) {
                *(unsigned char *)v5 = 45;
            }
            break;
        case 69:
            a5 = a5 + 4;
            *(int *)v11 = *(int *)(a5 - 4);
            if (*(int *)v11 == 0) {
                *(unsigned char *)v5 = 45;
            }
            break;
        case 83:
        case 115:
            a5 = a5 + 4;
            v26 = *(int *)(a5 - 4);
            if (v26 != 0) {
                if (*(char *)v5 == 115) {
                    v28 = strlen((const char *)v26) + 1;
                    v39 = (int)new N1[v28];
                    (int)strncpy((char *)v39, (const char *)v26, v28);
                    v26 = v39;
                }
                *(int *)v11 = v26;
            } else {
                *(unsigned char *)v5 = 45;
            }
            break;
        case 102:
            a5 = a5 + 8;
            v45 = *(double *)(a5 - 8);
            *(float *)v11 = v45;
            break;
        case 72:
        case 105:
            a5 = a5 + 4;
            *(int *)v11 = *(int *)(a5 - 4);
            break;
        case 116:
            a5 = a5 + 4;
            *(int *)v11 = *(int *)(a5 - 4);
            break;
        default:
            *(unsigned char *)v5 = 45;
        }
        a4 = a4 + 1;
        v11 = v11 + 4;
        v5 = v5 + 1;
    }
    *(unsigned char *)v5 = 0;
}

// EScriptMessage::SetArg(int, char const*)
bool EScriptMessage::SetArg_005c9e20(int a0, const char *str)
{
    int v21;
    int v11;
    int v5;

    if (a0 < 0 || a0 >= 3) {
        return false;
    }
    if (str != 0) {
        *(unsigned char *)((int)this + a0 + 40) = 115;
        v5 = strlen((const char *)str) + 1;
        v21 = (int)_aligned_malloc(v5, 16);
        v11 = v21;
        (int)strncpy((char *)v11, (const char *)str, v5);
        ((int *)((int)this + 52))[a0] = v11;
    } else {
        *(unsigned char *)((int)this + a0 + 40) = 45;
        ((int *)((int)this + 52))[a0] = 0;
    }
    return true;
}

// EScriptMessage::SetArg(int, float)
bool EScriptMessage::SetArg_005c9ee0(int a0, float a1)
{
    if (a0 < 0 || a0 >= 3) {
        return false;
    }
    *(unsigned char *)((int)this + a0 + 40) = 102;
    ((float *)((int)this + 52))[a0] = a1;
    return true;
}

// EScriptMessage::SetArg(int, int)
bool EScriptMessage::SetArg_005c9f20(int a0, int a1)
{
    if (a0 < 0 || a0 >= 3) {
        return false;
    }
    *(unsigned char *)((int)this + a0 + 40) = 105;
    ((int *)((int)this + 52))[a0] = a1;
    return true;
}

// EScriptMessage::Dispatch(lua_State*)
bool EScriptMessage::Dispatch(lua_State *L)
{
    int v59;
    int v45;
    int v39;
    S304 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_28 == 43) {
        v5 = m_34;
        v11 = *(int *)v5;
        v5 = v5 + 4;
    } else {
        v5 = (int)this + 52;
        v11 = (int)this + 40;
    }
    *(int *)((int)L + 36) = 0;
    *(int *)((int)L + 32) = m_2c;
    sprintf_safe((int)&v28, 0x12c, "on%s", (int)this);
    Func_006afb00((int)L, *(short *)(m_2c + 32));  // lua_getref
    Func_006af7b0((int)L, (int)&v28);  // lua_pushstring
    Func_006af930((int)L, -2);  // lua_gettable
    if (Func_006af080((int)L, -1) != 5) {  // lua_type
        Func_006aef40((int)L, -3);  // lua_settop
        return false;
    }
    Func_006af030((int)L, -2);  // lua_pushvalue
    if (!*(char *)v11) {
        *(unsigned char *)v11 = 45;
        *(unsigned char *)(v11 + 1) = 0;
    }
    v21 = 0;
    while (*(char *)v11) {
        switch (*(char *)v11) {
        case 45:
            Func_006af5c0((int)L);  // lua_pushnil
            break;
        case 76:
            Func_006afb00((int)L, *(short *)(*(int *)v5 + 32));  // lua_getref
            break;
        case 69:
            v59 = *(int *)(*(int *)v5 + 12);
            Func_006afb00((int)L, *(short *)(v59 + 32));  // lua_getref
            break;
        case 83:
        case 115:
            Func_006af7b0((int)L, *(int *)v5);  // lua_pushstring
            break;
        case 102:
            Func_006af600((int)L, *(float *)v5);  // lua_pushnumber
            break;
        case 72:
            Func_006af700((int)L, *(int *)v5);  // lua_pushid
            break;
        case 105:
            Func_006af650((int)L, *(int *)v5);  // lua_pushint
            break;
        case 116:
            v39 = Func_006afb00((int)L, *(int *)v5);  // lua_getref
            if (v39 == 0) {
                Func_006af5c0((int)L);  // lua_pushnil
            }
            break;
        default:
            Func_006af5c0((int)L);  // lua_pushnil
        }
        if (v21 == 0) {
            if (m_30 != 0) {
                if (!Func_006afb00((int)L, *(short *)(m_30 + 32))) {  // lua_getref
                    Func_006af5c0((int)L);  // lua_pushnil
                }
            } else {
                Func_006af5c0((int)L);  // lua_pushnil
            }
        }
        v11 = v11 + 1;
        v5 = v5 + 4;
        v21 = v21 + 1;
    }
    if (Func_006b08e0((int)L, v21 + 2, 0)) {  // lua_call
        v45 = 0;
        ((EScriptObject *)m_2c)->GetTableValue_005cb470("Type", (const char **)&v45);
        ((EScriptObject *)m_2c)->GetName();
        Func_006aef40((int)L, 0);  // lua_settop
        return false;
    }
    Func_006aef40((int)L, -2);  // lua_settop
    return true;
}

void Func_005ca300()
{
}

// RotateBraintank_impl
int Func_005ca370(int a0)
{
    int v117;
    A64 v113;
    int v94;
    A64 v93;
    A64 v92;
    int v91;
    A64 v83;
    A64 v70;
    int v59;
    A64 v45;
    int v39;
    S12 v28;
    S16 v26;
    float v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 3, 3)) {
        return 0;
    }
    v11 = Lua_LSOToMeshEntity(a0, 1, 0);
    if (v11 == 0) {
        return 0;
    }
    v21 = Lua_ToNumberStrict(a0, 2, 0);
    *(float *)((int)&v26 + 12) = Lua_ToNumberStrict(a0, 3, 0);
    (*(float *)&v26) = *(float *)((int)&v26 + 12);
    *(float *)((int)&v26 + 4) = 0.0f;
    *(float *)((int)&v26 + 8) = 0.0f;
    (*(float *)&v28) = -*(float *)((int)&v26 + 12);
    *(float *)((int)&v28 + 4) = 0.0f;
    *(float *)((int)&v28 + 8) = 0.0f;
    v39 = *(int *)(v11 + 16);
    v59 = Func_00691e00((int)&v45, (int)&v28);
    ((Unk *)(v39 + 16))->Func_00433e50((int)&v70, v59);
    v91 = Func_00692220((int)&v83, v21);
    ((Unk *)&v70)->Func_00433e50((int)&v92, v91);
    v94 = Func_00691e00((int)&v93, (int)&v26);
    ((Unk *)&v92)->Func_00433e50((int)&v113, v94);
    v117 = *(int *)(v11 + 16);
    ((EPhysics *)v117)->SetAbsTrans(*(const EMat4 *)&v113, 11);
    return 0;
}
