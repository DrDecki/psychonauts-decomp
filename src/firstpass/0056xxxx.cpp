// First pass, functions 0x00560000 to 0x0056ffff.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };

// globals, named after their address
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V4_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool Call();
};

// member functions of any class
struct Unk {
    int Func_00438900(int);
    int Func_004d1200(int, int);
    bool Func_00504220();
    int Func_0069f400(int);
};

void Func_00568a80();
int Func_0056c0f0(int);
int Func_0056d660(int);
int Func_006aef20(int);
int Func_006af080(int, int);
int Func_006af600(int, float);
int Func_006af6a0(int, int);
int Lua_LSOToEntity(int, int, int, int);
int Lua_LSOToMeshEntity(int, int, int);
float Lua_ToNumberStrict(int, int, int);
float NormalizeAngle(float);
bool _lh_checkArgs(lua_State *, int, int);

class ECamera : public Unk {
public:
    bool BoxVisible(S24, int, int);
    int SetIdealAzimuth(float);
};

class EMat4 : public Unk {
public:
    int ToEuler(int);
};

class GameApp : public Unk {
public:
    int GetCurrentCamera();
};

void Func_00568a80()
{
}

// EntityVisibleFromCamera_impl
int Func_0056c0f0(int a0)
{
    int v59;
    int v45;
    S24 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 1)) {
        return 0;
    }
    v26 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    if (Func_006af080(a0, 1) == 1) {  // lua_type
        Func_006af600(a0, 0.0f);  // lua_pushnumber
        return 1;
    }
    v28 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v28 == 0) {
        Func_006af600(a0, 0.0f);  // lua_pushnumber
        return 1;
    }
    if (!((V4_b *)v28)->Call()) {
        Func_006af600(a0, 0.0f);  // lua_pushnumber
        return 1;
    }
    v21 = v28;
    v45 = *(int *)(v21 + 168);
    v59 = *(int *)(v21 + 168);
    v5 = ((ECamera *)v26)->BoxVisible(*(S24 *)((Unk *)v59)->Func_00438900((int)&v39), v45 + 0x1f4, 0);
    Func_006af6a0(a0, v5);  // lua_pushuint
    return 1;
}

// SetChaseCameraAzimuth_impl
int Func_0056d660(int a0)
{
    int v117;
    int v113;
    int v94;
    int v93;
    S12 v92;
    float v91;
    float v83;
    float v70;
    int v59;
    float v45;
    int v39;
    S16 v28;
    int v26;
    int v21;
    int v11;
    float v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 2)) {
        return 0;
    }
    v5 = Lua_ToNumberStrict(a0, 1, 0);
    if (v11 >= 2) {
        v117 = Lua_LSOToMeshEntity(a0, 2, 1);
    } else {
        v117 = 0;
    }
    v21 = v117;
    if (!((Unk *)g_78bc20)->Func_00504220()) {
        return 0;
    }
    if (v21 != 0) {
        v94 = *(int *)(v21 + 168);
        v93 = ((EMat4 *)(v94 + 176))->ToEuler((int)&v92);
        v91 = *(float *)v93;
        v83 = *(float *)(v93 + 4);
        v70 = *(float *)(v93 + 8);
        ((Unk *)&v28)->Func_0069f400((int)&v91);
        ((Unk *)((GameApp *)g_78bc20)->GetCurrentCamera())->Func_004d1200((int)&v59, (int)&v28);
        v5 = NormalizeAngle((float)(v45 + v5));
    }
    v26 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    ((ECamera *)v26)->SetIdealAzimuth(v5);
    return 0;
}
