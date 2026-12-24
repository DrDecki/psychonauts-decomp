// First pass, functions 0x005b0000 to 0x005bffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S60 { int m[15]; };
struct S256 { int m[64]; };
struct S1024 { int m[256]; };

// globals, named after their address
extern int g_70a7f8;
extern int g_70a7fc;
extern int g_77e8cc;
extern int g_77e92c;
extern int g_77e930;
extern int g_77ecfc;
extern int g_78bc20;
extern int g_78cbbc;
extern int g_78cbc0;
extern unsigned char g_780b28_b;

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

extern "C" __declspec(dllimport) int __cdecl fclose(int);
extern "C" __declspec(dllimport) int __cdecl feof(int);
extern "C" __declspec(dllimport) int __cdecl fopen(int, const char *);
extern "C" __declspec(dllimport) int __cdecl fscanf(int, const char *, int, int);
extern "C" __declspec(dllimport) int __cdecl fwrite(int, int, int, int);

// member functions of any class
struct Unk {
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_00408ca0(int, int);
    int Func_00413100(int);
    int Func_00445e40(int);
    int Func_0045aaa0(int, float);
    int Func_005bb2a0();
    int Func_005bb710(int);
    int Func_0069bbe0(int, int);
};

int Func_004135c0(int, float, int);
int Func_005b50b0(int);
int Func_005b54b0(int);
int Func_005b8f20(int);
int Func_005bb240(int, int);
void Func_005bb850(int);
int Func_005bc710(int);
int Func_005bf680(int);
int Func_006aef20(int);
int Func_006aef40(int, int);
int Func_006aef80(int, int);
int Func_006af080(int, int);
int Func_006af280(int, int);
int Func_006af5c0(int);
int Func_006af600(int, float);
int Func_006af700(int, int);
int Func_006af7b0(int, int);
int Func_006af8c0(int, const char *);
int Func_006af990(int, int);
int Func_006afb00(int, int);
int Func_006afff0(int, int);
int Func_006b00a0(int, int);
int GetScriptName(lua_State *);
int Lua_DoCallStackDump(lua_State *, int, int);
int Lua_LSOToEntity(int, int, int, int);
float Lua_ToNumberStrict(int, int, int);
int Lua_ToStringStrict(int, int, int);
bool _lh_checkArgs(lua_State *, int, int);

class Class_00407c90 : public Unk {
public:
    int Func_005bb2a0();

    int m_0;
};

class Class_005bb710 : public Unk {
public:
    int Func_005bb710(int a0);

    char pad0[0x4];
    int m_4;
    int m_8;
};

class EControlHandler : public Unk {
public:
    static int Detach_DisableAirControl(float);
};

class EMeshEntity : public Unk {
public:
    static bool InActions(int, int, int, int);
    bool SetNewActionEx_00440b30(int, int, int, int);
};

class EPhysics : public Unk {
public:
    float GetMinY();
    unsigned char SetAbsPosition(int, int);
    int SetFlag(int, int);
    bool SetRelPosition(int, int);
};

class EScriptVM : public Unk {
public:
    int FindScriptByName(const char *);
};

class GameApp : public Unk {
public:
    int GetControlHandlerType();
    unsigned char SetControlHandler(CONTROL_HANDLER_TYPE, void *);
};

// ShootEntityAtTarget_impl
int Func_005b50b0(int a0)
{
    int v223;
    int v198;
    int v194;
    int v190;
    S16 v148;
    S60 v144;
    int v140;
    float v106;
    float v102;
    float v96;
    float v85;
    float v80;
    float v43;
    S12 v38;
    S12 v34;
    float v24;
    float v19;
    float v8;
    S12 v157;
    int v153;
    S12 v117;
    int v113;
    int v94;
    int v93;
    S12 v92;
    float v91;
    float v83;
    float v70;
    S12 v59;
    int v45;
    float v39;
    float v28;
    float v26;
    float v21;
    int v11;
    S12 v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 8, 8)) {
        return 0;
    }
    v45 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v45 == 0) {
        return 0;
    }
    v85 = Lua_ToNumberStrict(a0, 2, 0);
    v80 = Lua_ToNumberStrict(a0, 3, 0);
    v43 = Lua_ToNumberStrict(a0, 4, 0);
    v39 = v85;
    v28 = v80;
    v26 = v43;
    v106 = Lua_ToNumberStrict(a0, 5, 0);
    v102 = Lua_ToNumberStrict(a0, 6, 0);
    v96 = Lua_ToNumberStrict(a0, 7, 0);
    v91 = v106;
    v83 = v102;
    v70 = v96;
    v21 = Lua_ToNumberStrict(a0, 8, 0);
    v93 = *(int *)(v45 + 16);
    v140 = *(int *)(g_78bc20 + 0x818c);
    if (v45 == v140) {
        v94 = *(int *)(g_78bc20 + 0x818c);
        v113 = ((GameApp *)g_78bc20)->GetControlHandlerType();
        ((Unk *)&v91)->Func_00413100(((Unk *)(v93 + 224))->Func_00401e80((int)&v117, ((EPhysics *)v93)->GetMinY()));
        if (v113 == 0) {
            if (!EMeshEntity::InActions(v94, g_77e930, g_77e92c, 0)) {
                ((EMeshEntity *)v94)->SetNewActionEx_00440b30(g_77e930, 0, 1, 0);
            }
        } else {
            if (v113 == 3) {
                if (!EMeshEntity::InActions(v94, g_77e8cc, g_77e92c, 0)) {
                    ((EMeshEntity *)v94)->SetNewActionEx_00440b30(g_77e8cc, 0, 1, 0);
                }
            } else {
                if (v113 != 11) {
                    ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)0, 0);
                    ((EMeshEntity *)v94)->SetNewActionEx_00440b30(g_77e930, 0, 1, 0);
                }
            }
        }
        EControlHandler::Detach_DisableAirControl(v21);
    }
    ((Unk *)&v91)->Func_00401e20((int)&v59, (int)&v39);
    if (Bool((int)((K(8) & *(int *)(v93 + 84)) != 0))) {
        v223 = Func_004135c0((int)&v157, *(float *)g_77ecfc, v93 + 236);
    } else {
        v24 = 0.0f;
        v19 = 0.0f;
        v8 = 0.0f;
        v223 = (int)&v24;
    }
    v153 = v223;
    *(S12 *)&v5 = *(S12 *)v153;
    ((Unk *)((Unk *)&v59)->Func_0045aaa0((int)&v34, v21))->Func_00401e20((int)&v92, ((Unk *)&v5)->Func_00401e80((int)&v38, (float)(v21 * 0.5f)));
    v198 = v93 + 148;
    v194 = K(0) >> 5;
    v190 = 1 << (K(0) & 31);
    ((int *)v198)[v194] = ~v190 & ((int *)v198)[v194];
    ((EPhysics *)v93)->SetAbsPosition((int)&v39, 1);
    *(S12 *)(v93 + 104) = *(S12 *)&v92;
    return 0;
}

// LaunchEntity_impl
int Func_005b54b0(int a0)
{
    float v140;
    int v106;
    int v102;
    int v96;
    int v85;
    int v80;
    S28 v43;
    int v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    S12 v117;
    S12 v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    int v59;
    float v45;
    float v39;
    float v28;
    float v26;
    unsigned char v21;
    int v11;
    float v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 8, 10)) {
        return 0;
    }
    v59 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v59 == 0) {
        return 0;
    }
    v8 = Lua_ToNumberStrict(a0, 2, 0);
    v157 = Lua_ToNumberStrict(a0, 3, 0);
    v153 = Lua_ToNumberStrict(a0, 4, 0);
    v45 = v8;
    v39 = v157;
    v28 = v153;
    v34 = Lua_ToNumberStrict(a0, 5, 0);
    v24 = Lua_ToNumberStrict(a0, 6, 0);
    v19 = Lua_ToNumberStrict(a0, 7, 0);
    v94 = v34;
    v93 = v24;
    v92 = v19;
    v26 = Lua_ToNumberStrict(a0, 8, 0);
    if (v11 >= 9) {
        if (Lua_ToNumberStrict(a0, 9, 1) != 0.0f) {
            v102 = 1;
        } else {
            v102 = 0;
        }
        v106 = v102;
    } else {
        v106 = 0;
    }
    v21 = (unsigned char)v106;
    if (v11 >= 10) {
        v140 = Lua_ToNumberStrict(a0, 10, 1);
    } else {
        v140 = 0.0f;
    }
    v5 = v140;
    v38 = *(int *)(v59 + 16);
    ((EPhysics *)v38)->SetRelPosition((int)&v45, 1);
    v91 = 0.0f;
    v83 = 0.0f;
    v70 = -1.0f;
    *(S12 *)&v91 = *(S12 *)((Unk *)((Unk *)&v91)->Func_0069bbe0((int)&v113, (int)&v94))->Func_00401e80((int)&v117, v26);
    ((Unk *)v59)->Func_00445e40(0);
    if (v21) {
        v80 = *(int *)(v59 + 16);
        ((EPhysics *)v80)->SetFlag(8, 1);
    }
    v85 = *(int *)(g_78bc20 + 0x818c);
    if (v59 == v85 && v5 > 0.0f) {
        EControlHandler::Detach_DisableAirControl(v5);
    }
    v96 = *(int *)(v59 + 16);
    *(S12 *)(v96 + 104) = *(S12 *)&v91;
    return 0;
}

// FindScriptObject_impl
int Func_005b8f20(int a0)
{
    int v59;
    int v45;
    int v39;
    unsigned char v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 2)) {
        return 0;
    }
    v21 = Lua_ToStringStrict(a0, 1, 0);
    if (v5 >= 2) {
        if (Lua_ToNumberStrict(a0, 2, 1) != 0.0f) {
            v45 = 1;
        } else {
            v45 = 0;
        }
        v59 = v45;
    } else {
        v59 = 0;
    }
    v11 = (unsigned char)v59;
    if (v21 == 0 || !*(char *)v21) {
        return 0;
    }
    if (g_780b28_b) {
        Func_006af8c0(a0, "gLSO");  // lua_getglobal
        Func_006af7b0(a0, v21);  // lua_pushstring
        Func_006af990(a0, -2);  // lua_rawget
        Func_006aef80(a0, -2);  // lua_remove
        if (!v11 && Func_006af080(a0, -1) == 1) {  // lua_type
            GetScriptName((lua_State *)a0);
            v28 = *(unsigned char *)((K(10) << 3) + 0x7957b8);
            if (v28) {
                Lua_DoCallStackDump((lua_State *)a0, 0, 0);
            }
        }
        return 1;
    } else {
        v39 = g_78bc20 + 0x9a34;
        v26 = ((EScriptVM *)v39)->FindScriptByName((const char *)v21);
        if (v26 == 0) {
            if (!v11) {
                GetScriptName((lua_State *)a0);
            }
            Func_006af5c0(a0);  // lua_pushnil
        } else {
            Func_006afb00(a0, *(short *)(v26 + 32));  // lua_getref
        }
        return 1;
    }
}

int Func_005bb240(int a0, int a1)
{
    int v11;
    int v5;

    v5 = a0;
    v11 = a1;
    if (*(float *)(v5 + 4) < *(float *)(v11 + 4)) {
        return -1;
    } else {
        if (*(float *)(v5 + 4) > *(float *)(v11 + 4)) {
            return 1;
        } else {
            return 0;
        }
    }
}

int Class_00407c90::Func_005bb2a0()
{
    S24 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    return Func_00408960(8, 0);
}

int Class_005bb710::Func_005bb710(int a0)
{
    int v28;
    S8 v26;
    int v21;
    int v11;
    int v5;

    v11 = m_4;
    v28 = m_8;
    v21 = ((Unk *)v28)->Func_00408ca0(8, 1);
    v5 = v21 != 0 ? (*(S8 *)v21 = *(S8 *)a0, v21) : 0;
    m_4 = m_4 + 1;
    return v11;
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
    if (!_lh_checkArgs((lua_State *)a0, 1, 1)) {
        return 0;
    }
    v11 = Lua_ToStringStrict(a0, 1, 0);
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
        Func_006af700(a0, v39);  // lua_pushid
    } else {
        Func_006af700(a0, 0);  // lua_pushid
    }
    return 1;
}

// MakeDialogFile_impl
int Func_005bf680(int a0)
{
    int v24;
    int v19;
    float v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    S1024 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 2)) {
        return 0;
    }
    v11 = Lua_ToStringStrict(a0, 1, 0);
    v26 = Lua_ToStringStrict(a0, 2, 0);
    v21 = fopen(v11, "r");
    v28 = fopen(v26, "wb");
    if (v21 != 0 && v28 != 0) {
        v19 = (int)_aligned_malloc(0x1000, 16);
        v113 = v19;
        v93 = v113;
        v94 = 0;
        while (!feof(v21)) {
            if (fscanf(v21, "%i %s", (int)&v92, v93) == 2) {
                ((int *)&v70)[v94] = v92;
                v93 = v93 + strlen((const char *)v93);
                *(unsigned char *)v93 = 32;
                v93 = v93 + 1;
                v94 = v94 + 1;
            }
        }
        *(unsigned char *)v93 = 0;
        v117 = 0x50455645;
        v91 = 100;
        v45 = 1;
        v83 = 1;
        v39 = 1;
        v153 = strlen((const char *)v113) + 1;
        fwrite((int)&v117, 4, 1, v28);
        fwrite((int)&v91, 4, 1, v28);
        fwrite((int)&v45, 4, 1, v28);
        fwrite((int)&v83, 4, 1, v28);
        fwrite((int)&v153, 2, 1, v28);
        fwrite(v113, 1, v153, v28);
        fwrite((int)&v39, 4, 1, v28);
        fwrite((int)&v94, 4, 1, v28);
        v157 = 0;
        for (; (unsigned int)v157 < v94; v157 = v157 + 1) {
            v8 = 0.0f;
            fwrite((int)&v70 + v157 * 4, 4, 1, v28);
            fwrite((int)&v8, 4, 1, v28);
        }
        v24 = v113;
        _aligned_free((void *)v24);
    }
    if (v21 != 0) {
        fclose(v21);
    }
    if (v28 != 0) {
        fclose(v28);
    }
    Func_006af600(a0, 1.0f);  // lua_pushnumber
    return 1;
}
