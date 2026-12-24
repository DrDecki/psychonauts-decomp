// First pass, functions 0x005a0000 to 0x005affff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S296 { int m[74]; };
struct S1024 { int m[256]; };

// globals, named after their address
extern int g_78bc20;

// member functions of any class
struct Unk {
    int Func_005061a0(float);
    int Func_005cae50();
    unsigned char Func_005d1e30(int, int, int);
    unsigned char Func_005d20e0(int, const char *, int);
    bool Func_005d2450(int, const char *, int);
};

int Func_004022e0(const char *);
int Func_005a2cc0(int);
int Func_005a3130(int);
int Func_005a8e20(int);
bool Func_005af750(int, int, int);
int Func_005af950(int, int, int, int);
int Func_006aef20(int);
int Func_006af240(int, int);
float Func_006af380(int, int);
int Func_006af410(int, int);
int Func_006af650(int, int);

// SetMeshSayLineParams_impl
int Func_005a2cc0(int a0)
{
    S8 v26;
    int v21;
    int v11;
    int v5;

    if (Func_006aef20(a0) < 11 || Func_006aef20(a0) > 11) {  // lua_gettop
        return 0;
    }
    v21 = g_78bc20 + 0x95a0;
    v11 = v21 + 0x144;
    if (!Func_006af240(a0, 2)) {  // lua_isstring
        Func_004022e0("ScriptVM: PrintMessage ERROR: arg2 must be a string. Usage: SetPrintMessageParams(bBlock,\"Tahoma\",0 / 1);");
        return 0;
    }
    *(unsigned char *)v11 = 1;
    if (Func_006af380(a0, 1) == 0.0f) {  // lua_tonumber
        *(unsigned char *)v11 = 0;
    }
    v5 = Func_006af410(a0, 2);  // lua_tostring
    if (!_stricmp((const char *)v5, "Tahoma")) {
        *(int *)(v11 + 4) = *(int *)(g_78bc20 + 0x83b4);
    } else {
        if (!_stricmp((const char *)v5, "Arial")) {
            *(int *)(v11 + 4) = *(int *)(g_78bc20 + 0x83b0);
        } else {
            *(int *)(v11 + 4) = *(int *)(g_78bc20 + 0x83ac);
        }
    }
    *(float *)(v11 + 24) = Func_006af380(a0, 3);  // lua_tonumber
    *(float *)(v11 + 28) = Func_006af380(a0, 4);  // lua_tonumber
    *(float *)(v11 + 32) = Func_006af380(a0, 5);  // lua_tonumber
    *(float *)(v11 + 36) = 255.0f;
    ((Unk *)(v11 + 24))->Func_005061a0(255.0f);
    *(float *)(v11 + 40) = Func_006af380(a0, 6);  // lua_tonumber
    *(float *)(v11 + 44) = Func_006af380(a0, 7);  // lua_tonumber
    *(float *)(v11 + 48) = Func_006af380(a0, 8);  // lua_tonumber
    *(float *)(v11 + 52) = 255.0f;
    ((Unk *)(v11 + 40))->Func_005061a0(255.0f);
    *(float *)(v11 + 16) = Func_006af380(a0, 9);  // lua_tonumber
    *(float *)(v11 + 20) = Func_006af380(a0, 10);  // lua_tonumber
    *(float *)(v11 + 0x138) = Func_006af380(a0, 11);  // lua_tonumber
    return 0;
}

// SetPrintMessageParams_impl
int Func_005a3130(int a0)
{
    S8 v26;
    int v21;
    int v11;
    int v5;

    if (Func_006aef20(a0) < 13 || Func_006aef20(a0) > 13) {  // lua_gettop
        return 0;
    }
    v21 = g_78bc20 + 0x95a0;
    v11 = v21 + 8;
    if (!Func_006af240(a0, 2)) {  // lua_isstring
        Func_004022e0("ScriptVM: PrintMessage ERROR: arg2 must be a string. Usage: SetPrintMessageParams(self,\"Tahoma\",0 / 1);");
        return 0;
    }
    *(unsigned char *)v11 = 1;
    if (Func_006af380(a0, 1) == 0.0f) {  // lua_tonumber
        *(unsigned char *)v11 = 0;
    }
    v5 = Func_006af410(a0, 2);  // lua_tostring
    if (!_stricmp((const char *)v5, "Tahoma")) {
        *(int *)(v11 + 4) = *(int *)(g_78bc20 + 0x83b4);
    } else {
        if (!_stricmp((const char *)v5, "Arial")) {
            *(int *)(v11 + 4) = *(int *)(g_78bc20 + 0x83b0);
        } else {
            *(int *)(v11 + 4) = *(int *)(g_78bc20 + 0x83ac);
        }
    }
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 12) = 0.0f;
    *(float *)(v11 + 24) = Func_006af380(a0, 3);  // lua_tonumber
    *(float *)(v11 + 28) = Func_006af380(a0, 4);  // lua_tonumber
    *(float *)(v11 + 32) = Func_006af380(a0, 5);  // lua_tonumber
    *(float *)(v11 + 36) = 255.0f;
    ((Unk *)(v11 + 24))->Func_005061a0(255.0f);
    *(float *)(v11 + 40) = Func_006af380(a0, 6);  // lua_tonumber
    *(float *)(v11 + 44) = Func_006af380(a0, 7);  // lua_tonumber
    *(float *)(v11 + 48) = Func_006af380(a0, 8);  // lua_tonumber
    *(float *)(v11 + 52) = 255.0f;
    ((Unk *)(v11 + 40))->Func_005061a0(255.0f);
    *(float *)(v11 + 16) = Func_006af380(a0, 9);  // lua_tonumber
    *(float *)(v11 + 20) = Func_006af380(a0, 10);  // lua_tonumber
    *(float *)(v11 + 0x138) = Func_006af380(a0, 11);  // lua_tonumber
    return 0;
}

// RegisterCollectible_impl
int Func_005a8e20(int a0)
{
    int v83;
    S1024 v70;
    int v59;
    int v45;
    S296 v39;
    unsigned char v28;
    S8 v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!Func_005af750(a0, 1, 1)) {  // CheckArgs
        return 0;
    }
    v21 = Func_005af950(a0, 1, 0, 0);  // GetScriptObjectArg
    if (v21 == 0) {
        return 0;
    }
    v45 = g_78bc20 + 0x9a34;
    v83 = *(int *)(g_78bc20 + 0x818c);
    v59 = *(int *)(v83 + 12);
    (int)strncpy((char *)(int)&v39, "saved.", 0x12c);
    (int)strncat((char *)(int)&v39, (const char *)(g_78bc20 + 0x989a), 50);
    v28 = 0;
    if (((Unk *)v45)->Func_005d2450(v21, "GIOColNum", (int)&v11)) {
        if (v11 == -1) {
            _snprintf((char *)(int)&v70, 0x400, "GIO Collectible '%s' has not had it's collectible number set", ((Unk *)v21)->Func_005cae50());
            Func_006af650(a0, 0);  // lua_pushint
            return 1;
        }
        (int)strncat((char *)(int)&v39, ".GIOCollectibles", 50);
    } else {
        v11 = *(int *)(g_78bc20 + 0x83a4);
        *(int *)(g_78bc20 + 0x83a4) = *(int *)(g_78bc20 + 0x83a4) + 1;
        ((Unk *)v45)->Func_005d20e0(v21, "RegCollectibleNumber", v11);
        (int)strncat((char *)(int)&v39, ".Collectibles", 50);
    }
    if (!((Unk *)v45)->Func_005d1e30(v59, (int)&v39, v11)) {
        Func_006af650(a0, 1);  // lua_pushint
    } else {
        Func_006af650(a0, 0);  // lua_pushint
    }
    return 1;
}
