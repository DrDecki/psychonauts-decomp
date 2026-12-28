// First pass, functions 0x00560000 to 0x0056ffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S36 { int m[9]; };
struct S64 { int m[16]; };

__declspec(align(16)) struct A64 { int m[16]; };

struct NV2_36 {
    NV2_36() {}
    void *operator new[](size_t size) { return _aligned_malloc(size, 16); }
    void *operator new[](size_t size, Heap *heap) { return (void *)heap->Func_00408ca0(size, 0); }
    Vec0 v0;
    Vec0 v1;
    char m[12];
};

// globals, named after their address
extern S12 g_7952b8_v3;
extern char g_7933e0_c;
extern char g_795870_c;
extern float g_78c9e0_f;
extern int g_78bc20;
extern int g_795868;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V4_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool Call();
};

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);

// member functions of any class
struct Unk {
    int Func_00408d40(int);
    int Func_00408db0();
    int Func_004136d0(int, int);
    int Func_004137f0(int, int);
    int Func_00438900(int);
    int Func_004d1200(int, int);
    int Func_004d4ab0(int);
    bool Func_00504220();
    int Func_00546ef0();
    int Func_0054d820(int);
    unsigned char Func_0054d8a0();
    int Func_0069ba90(int);
    int Func_0069bb70(int);
    int Func_0069f400(int);
    int Func_0069fbf0(int, int);
    bool Func_006aaef0();
    int Func_006aaf30(int, int, int);
};

float Func_0042e260(float, float);
void Func_00568a80();
int Func_00568a90(int, int, int);
int Func_0056bf50(int);
int Func_0056c0f0(int);
int Func_0056d660(int);
int Func_0056e710(int);
int Func_0056ef20(int);
int Func_0056f700(int);
int Func_006aef20(int);
int Func_006aef40(int, int);
int Func_006af080(int, int);
float Func_006af380(int, int);
int Func_006af3d0(int, int);
int Func_006af570(int, int);
int Func_006af5c0(int);
int Func_006af600(int, float);
int Func_006af6a0(int, int);
int Func_006af700(int, int);
int Func_006afa10(int, int, int);
int Func_006b0180(int, int);
int Func_006ed06e(int, int, int);
bool GetLuaTableParameter(lua_State *, const char *, int);
int Lua_LSOToEntity(int, int, int, int);
int Lua_LSOToMeshEntity(int, int, int);
int Lua_LSOToScriptObject(int, int, int, int);
float Lua_ToNumberStrict(int, int, int);
int Lua_ToStringStrict(int, int, int);
float NormalizeAngle(float);
bool _lh_checkArgs(lua_State *, int, int);

class ECamera : public Unk {
public:
    bool BoxVisible(S24, int, int);
    bool ClearScriptCameraPath();
    int SetIdealAzimuth(float);
    int SetScriptCameraPath(unsigned int, const EMat4 *);
};

class ECameraPath : public Unk {
public:
    int Init(ECameraWaypoint *, int, float, float, float);
    int InitAndSubdivide(ECameraWaypoint *, int, float, float, float);
};

class ELogFile : public Unk {
public:
    int Construct();
    int Destruct();
    bool OpenLog(int, int);
};

class EMat4 : public Unk {
public:
    int ToEuler(int);
};

class EQuat : public Unk {
public:
    int ToEuler(int);
};

class EScriptVM : public Unk {
public:
    unsigned char GetScriptTableValue_005d2390(const EScriptObject *, const char *, float &);
    bool YieldThread(lua_State *);
};

class GameApp : public Unk {
public:
    int GetCurrentCamera();
};

void Func_00568a80()
{
}

int Func_00568a90(int a0, int a1, int a2)
{
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v5 = Lua_LSOToScriptObject(a1, a2, 0, 0);
    if (v5 == 0) {
        *(S12 *)a0 = g_7952b8_v3;
        return a0;
    }
    if (*(int *)v5 != 0) {
        v39 = *(int *)v5;
        v28 = *(int *)(v39 + 16);
        *(S12 *)a0 = *(S12 *)(v28 + 64);
        return a0;
    }
    v11 = 0.0f;
    v21 = 0.0f;
    v26 = 0.0f;
    v45 = g_78bc20 + 0x9a34;
    if (!((EScriptVM *)v45)->GetScriptTableValue_005d2390((const EScriptObject *)v5, "PosX", *(float *)&v26) || (v59 = g_78bc20 + 0x9a34, !((EScriptVM *)v59)->GetScriptTableValue_005d2390((const EScriptObject *)v5, "PosY", *(float *)&v21)) || (v70 = g_78bc20 + 0x9a34, !((EScriptVM *)v70)->GetScriptTableValue_005d2390((const EScriptObject *)v5, "PosZ", *(float *)&v11))) {
        {
            {
                *(S12 *)a0 = g_7952b8_v3;
                UNUSED(K(1));
                return a0;
            }
        }
    }
    UNUSED(a0);
    *(S12 *)a0 = *(S12 *)&v26;
    return a0;
}

// PointVisibleFromCamera_impl
int Func_0056bf50(int a0)
{
    int v94;
    float v93;
    float v92;
    float v91;
    float v83;
    int v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    S12 v21;
    int v11;
    int v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 3, 3)) {
        return 0;
    }
    v59 = Lua_ToNumberStrict(a0, 1, 0);
    v45 = Lua_ToNumberStrict(a0, 2, 0);
    v93 = Lua_ToNumberStrict(a0, 3, 0);
    v70 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    v92 = v59;
    v91 = v45;
    v83 = v93;
    v26 = 0.0f;
    v28 = 0.0f;
    v39 = 0.0f;
    v94 = (int)&v21;
    *(float *)(v94 + 8) = 0.0f;
    *(float *)(v94 + 4) = 0.0f;
    *(float *)v94 = 0.0f;
    *(S12 *)&v39 = *(S12 *)&v92;
    ((Memb<4, S12> *)&v26)->Set(*(S12 *)&v92);
    Func_006af6a0(a0, (v5 = ((ECamera *)v70)->BoxVisible(*(S24 *)&v39, 0, 0), v5));  // lua_pushuint
    return 1;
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

struct Lk56e710 { int m[3]; ~Lk56e710() { ((Unk *)this)->Func_00408db0(); } };

inline void SetQ_0056e710(int q, float &v153, float &v117, float &v113, float &v94)
{
    v153 = *(float *)q;
    v117 = *(float *)(q + 4);
    v113 = *(float *)(q + 8);
    v94 = *(float *)(q + 12);
}

struct V3P_0056e710 { float x, y, z; V3P_0056e710(int p) { In(*(float *)(p + 84), *(float *)(p + 100), *(float *)(p + 116)); } void In(float a, float b, float c) { x = a; y = b; z = c; } };

struct Kn36_0056e710 { Kn36_0056e710() {} void *operator new[](size_t size, Heap *heap) { Space<8>(); return (void *)heap->Func_00408ca0(size, 0); } Vec0 v0; Vec0 v1; char m[12]; };

// CreateCameraPath_impl
int Func_0056e710(int a0)
{
    float v240;
    float v156;
    float v152;
    float v118;
    int v114;
    int v110;
    int v67;
    int v58;
    float v185;
    float v181;
    float v137;
    int v133;
    int v31;
    unsigned char v25;
    int v12;
    int v7;

    v12 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 4, 5)) {
        return 0;
    }
    if (Func_006af080(a0, 1) != 4) {  // lua_type
        Func_006af5c0(a0);  // lua_pushnil
        return 1;
    }
    v181 = Lua_ToNumberStrict(a0, 2, 0);
    v137 = Lua_ToNumberStrict(a0, 3, 0);
    v185 = Lua_ToNumberStrict(a0, 4, 0);
    v25 = (unsigned char)(v12 >= 5 ? (Lua_ToNumberStrict(a0, 5, 1) != 0.0f) ? 1 : 0 : 0);
    v31 = Func_006b0180(a0, 1);  // lua_getn
    if (v31 == 0) {
        Func_006af5c0(a0);  // lua_pushnil
        return 1;
    }
    v67 = 0;
    Func_006afa10(a0, 1, 0);  // lua_rawgeti
    if (Func_006af080(a0, -1) == 1) {  // lua_type
        v67 = 1;
    } else {
        v31 = v31 + 1;
        v67 = 0;
    }
    Func_006aef40(a0, -2);  // lua_settop
    Lk56e710 v88;
    ((Unk *)&v88)->Func_00408d40(CurHeap());
    Space<4>();
    v58 = (int)new ((Heap *)CurHeap()) Kn36_0056e710[v31];
    Func_006ed06e(v58, 0, v31 * 36);  // msvcr90.dll!memset
    v110 = 0;
    for (; v110 < v31; v110 = v110 + 1) {
        Func_006afa10(a0, 1, v110 + v67);  // lua_rawgeti
        if (Func_006af080(a0, -1) == 1) {  // lua_type
            Func_006aef40(a0, -2);  // lua_settop
            delete (FR *)(v58);
            Func_006af5c0(a0);  // lua_pushnil
            return 1;
        }
        if (GetLuaTableParameter((lua_State *)a0, "xpos", v110)) {
            *(float *)(v58 + v110 * 36) = Func_006af380(a0, -1);  // lua_tonumber
        }
        Func_006aef40(a0, -2);  // lua_settop
        if (GetLuaTableParameter((lua_State *)a0, "ypos", v110)) {
            *(float *)(v58 + v110 * 36 + 4) = Func_006af380(a0, -1);  // lua_tonumber
        }
        Func_006aef40(a0, -2);  // lua_settop
        if (GetLuaTableParameter((lua_State *)a0, "zpos", v110)) {
            *(float *)(v58 + v110 * 36 + 8) = Func_006af380(a0, -1);  // lua_tonumber
        }
        Func_006aef40(a0, -2);  // lua_settop
        if (GetLuaTableParameter((lua_State *)a0, "xang", v110)) {
            *(float *)(v58 + v110 * 36 + 12) = Func_006af380(a0, -1);  // lua_tonumber
        }
        Func_006aef40(a0, -2);  // lua_settop
        if (GetLuaTableParameter((lua_State *)a0, "yang", v110)) {
            *(float *)(v58 + v110 * 36 + 16) = Func_006af380(a0, -1);  // lua_tonumber
        }
        Func_006aef40(a0, -2);  // lua_settop
        if (GetLuaTableParameter((lua_State *)a0, "zang", v110)) {
            *(float *)(v58 + v110 * 36 + 20) = Func_006af380(a0, -1);  // lua_tonumber
        }
        Func_006aef40(a0, -2);  // lua_settop
        if (GetLuaTableParameter((lua_State *)a0, "field_of_view", v110)) {
            *(float *)(v58 + v110 * 36 + 24) = Func_006af380(a0, -1);  // lua_tonumber
        }
        Func_006aef40(a0, -2);  // lua_settop
        if (GetLuaTableParameter((lua_State *)a0, "locator", v110)) {
            v114 = Func_006af570(a0, -1);  // lua_topointer
            if (v114 != 0) {
                *(S12 *)(v110 * 36 + v58) = *(S12 *)Func_00568a90((int)&Tm<12>(), a0, v114);
            }
        }
        Func_006aef40(a0, -2);  // lua_settop
        Func_006aef40(a0, -2);  // lua_settop
        if (v25) {
            ((Unk *)&v240)->Func_0069f400((int)&((S36 *)(v58 + 12))[v110]);
            Space<8>();
            SetQ_0056e710(((Unk *)&v240)->Func_0069fbf0((int)&Tm<16>(), (int)&V3P_0056e710(((GameApp *)g_78bc20)->GetCurrentCamera())), v240, v156, v152, v118);
            *(S12 *)(int)&((S36 *)(v58 + 12))[v110] = *(S12 *)((EQuat *)&v240)->ToEuler((int)&Tm<12>());
        }
    }
    v133 = ((Unk *)*(int *)(g_78bc20 + 0x8f9c))->Func_00546ef0();
    if (v133 == 0) {
        delete (FR *)(v58);
        Func_006af5c0(a0);  // lua_pushnil
        return 1;
    }
    v7 = ((Unk *)*(int *)(g_78bc20 + 0x8f9c))->Func_004d4ab0(v133);
    ((ECameraPath *)v7)->InitAndSubdivide((ECameraWaypoint *)v58, v31, v181, v137, v185);
    Func_006af700(a0, v133);  // lua_pushid
    Space<16>();
    return 1;
}

// LoadCameraPath_impl
int Func_0056ef20(int a0)
{
    int v96;
    int v85;
    int v80;
    int v43;
    S12 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    int v8;
    S16 v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    S8 v91;
    S8 v83;
    int v70;
    A64 v59;
    int v45;
    int v39;
    unsigned char v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 3)) {
        return 0;
    }
    v11 = Lua_ToStringStrict(a0, 1, 0);
    if (v5 >= 2) {
        if (Lua_ToNumberStrict(a0, 2, 1) != 0.0f) {
            v21 = 1;
        } else {
            v21 = 0;
        }
        v26 = v21;
    } else {
        v26 = 0;
    }
    v28 = (unsigned char)v26;
    if (v5 >= 3) {
        v39 = Lua_LSOToMeshEntity(a0, 3, 1);
    } else {
        v39 = 0;
    }
    v45 = v39;
    memcpy((void *)&v59, (void *)&g_7933e0_c, 64);
    if (v45 != 0) {
        v70 = *(int *)(v45 + 16);
        *(S64 *)&v59 = *(S64 *)(v70 + 16);
    }
    ((ELogFile *)&v83)->Construct();
    if (!((ELogFile *)&v83)->OpenLog(v11, 1)) {
        Func_006af5c0(a0);  // lua_pushnil
        *(int *)((int)&v91 + 4) = 1;
        ((ELogFile *)&v83)->Destruct();
        return *(int *)((int)&v91 + 4);
    }
    ((Unk *)&v83)->Func_006aaf30((int)&v91, 4, 1);
    ((Unk *)&v83)->Func_006aaf30((int)&v92, 4, 1);
    ((Unk *)&v83)->Func_006aaf30((int)&v93, 4, 1);
    if ((*(int *)&v91) != 0x4543414d || (unsigned int)v93 < 2) {
        ((Unk *)&v83)->Func_006aaef0();
        Func_006af5c0(a0);  // lua_pushnil
        v94 = 1;
        ((ELogFile *)&v83)->Destruct();
        return v94;
    }
    v113 = (int)Enum((int)new NV2_36[v93]);
    switch (v92) {
    case 100:
        v153 = 0;
        for (; (unsigned int)v153 < v93; v153 = v153 + 1) {
            ((Unk *)&v83)->Func_006aaf30(v153 * 36 + v113, 4, 7);
            *(float *)(v113 + v153 * 36 + 12) = NormalizeAngle((*(float *)((int)&v157 + 12) = *(float *)(v113 + v153 * 36 + 12) * g_78c9e0_f));
            *(float *)(v113 + v153 * 36 + 16) = NormalizeAngle((*(float *)((int)&v157 + 8) = *(float *)(v113 + v153 * 36 + 16) * g_78c9e0_f));
            *(float *)(v113 + v153 * 36 + 20) = NormalizeAngle((*(float *)((int)&v157 + 4) = *(float *)(v113 + v153 * 36 + 20) * g_78c9e0_f));
            *(float *)(v113 + v153 * 36 + 24) = Func_0042e260(18.0f, *(float *)(v113 + v153 * 36 + 24)) * 4.0f;
            *(int *)(v113 + v153 * 36 + 28) = 1;
            *(float *)(v113 + v153 * 36 + 32) = 0.0f;
        }
        ((Unk *)&v83)->Func_006aaef0();
        break;
    case 200:
        v153 = 0;
        for (; (unsigned int)v153 < v93; v153 = v153 + 1) {
            ((Unk *)&v83)->Func_006aaf30(v153 * 36 + v113, 4, 7);
            ((Unk *)&v83)->Func_006aaf30((int)&v157, 4, 1);
            *(int *)(v113 + v153 * 36 + 28) = ((*(float *)&v157) != 0.0f) ? 1 : 0;
            *(float *)(v113 + v153 * 36 + 32) = 0.0f;
            if (v45 != 0) {
                *(S12 *)(v153 * 36 + v113) = *(S12 *)((Unk *)&v59)->Func_004136d0((int)&v19, v153 * 36 + v113);  // EMat4::TransformPoint
                ((Unk *)(int)&((S36 *)(v113 + 12))[v153])->Func_0069bb70((int)&v24);
                *(S12 *)(int)&((S36 *)(v113 + 12))[v153] = *(S12 *)((Unk *)((Unk *)&v59)->Func_004137f0((int)&v38, (int)&v24))->Func_0069ba90((int)&v34);
            }
        }
        ((Unk *)&v83)->Func_006aaef0();
    }
    v43 = ((Unk *)*(int *)(g_78bc20 + 0x8f9c))->Func_00546ef0();
    if (v43 == 0) {
        Func_006af5c0(a0);  // lua_pushnil
        v80 = 1;
        ((ELogFile *)&v83)->Destruct();
        return v80;
    }
    v85 = ((Unk *)*(int *)(g_78bc20 + 0x8f9c))->Func_004d4ab0(v43);
    ((ECameraPath *)v85)->Init((ECameraWaypoint *)v113, v93, (float)((float)(unsigned int)v93 / 3e+01f), 0.0f, 0.0f);
    *(unsigned char *)(v85 + 36) = v28;
    Func_006af700(a0, v43);  // lua_pushid
    v96 = 1;
    ((ELogFile *)&v83)->Destruct();
    return v96;
}

// RunCameraPath
int Func_0056f700(int a0)
{
    unsigned char v92;
    int v91;
    int v83;
    int v70;
    int v59;
    A64 v45;
    unsigned char v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 3)) {
        return 0;
    }
    if (!((Unk *)g_78bc20)->Func_00504220()) {
        return 0;
    }
    v11 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    v21 = *(int *)v11;
    if (v21 != 1) {
        return 0;
    }
    if (Func_006af080(a0, 1) == 1) {  // lua_type
        return 0;
    }
    v26 = Func_006af3d0(a0, 1);  // lua_toid
    v28 = (int)Func_006af380(a0, 2);  // lua_tonumber
    if (v26 == 0) {
        return 0;
    }
    v39 = 0;
    memcpy((void *)&v45, (void *)&g_7933e0_c, 64);
    if (v5 >= 3) {
        v59 = Lua_LSOToMeshEntity(a0, 3, 1);
    } else {
        v59 = 0;
    }
    v70 = v59;
    if (v70 != 0) {
        v39 = 1;
        v83 = *(int *)(v70 + 16);
        *(S64 *)&v45 = *(S64 *)(v83 + 16);
    }
    v91 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    ((ECamera *)v91)->SetScriptCameraPath(v26, (const EMat4 *)(v39 ? (int)&v45 : 0));
    if (v28 != 0) {
        v92 = 1;
        if (*(int *)(g_78bc20 + 0x8c6c) != 0 && SlotB(*(unsigned char *)(*(int *)(g_78bc20 + 0x8c6c) + 26))) {
            while (v92) {
                v92 = ((Unk *)*(int *)(g_78bc20 + 0x8c6c))->Func_0054d8a0();
                if (v92) {
                    ((EScriptVM *)(g_78bc20 + 0x9a34))->YieldThread((lua_State *)a0);
                }
            }
            return 0;
        }
        while (((ECamera *)v91)->ClearScriptCameraPath()) {
            if (*(int *)(g_78bc20 + 0x8c6c) != 0 && SlotB(*(unsigned char *)(*(int *)(g_78bc20 + 0x8c6c) + 25))) {
                ((Unk *)*(int *)(g_78bc20 + 0x8c6c))->Func_0054d820(1);
            }
            ((EScriptVM *)(g_78bc20 + 0x9a34))->YieldThread((lua_State *)a0);
        }
        if (*(int *)(g_78bc20 + 0x8c6c) != 0 && SlotB(*(unsigned char *)(*(int *)(g_78bc20 + 0x8c6c) + 25))) {
            ((Unk *)*(int *)(g_78bc20 + 0x8c6c))->Func_0054d820(0);
        }
    }
    return 0;
}
