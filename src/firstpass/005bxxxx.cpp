// First pass, functions 0x005b0000 to 0x005bffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S40 { int m[10]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S256 { int m[64]; };
struct S512 { int m[128]; };
struct S1024 { int m[256]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_7933e0_c;
extern char g_795870_c;
extern double g_703698_d;
extern float g_711890_f;
extern float g_711894_f;
extern int g_70a7f8;
extern int g_70a7fc;
extern int g_77e8cc;
extern int g_77e92c;
extern int g_77e930;
extern int g_77ecfc;
extern int g_78bc20;
extern int g_78cbbc;
extern int g_78cbc0;
extern int g_795868;
extern unsigned char g_780b28_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V4_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool Call();
};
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

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);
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
    int Func_00408d40(int);
    int Func_00408db0();
    int Func_00413100(int);
    float Func_00413310();
    int Func_00413410(int);
    float Func_004134e0();
    float Func_00413530();
    int Func_004136d0(int, int);
    int Func_004137f0(int, int);
    int Func_00420210();
    int Func_00433e50(int, int);
    int Func_00445e40(int);
    int Func_00445f40(int);
    int Func_0045aaa0(int, float);
    int Func_00465000(float);
    int Func_0047e110(float, float, float);
    int Func_00492b70(int);
    int Func_004942e0(int, int);
    int Func_005bb2a0();
    int Func_005bb710(int);
    int Func_00692760(int);
    int Func_006927c0(int);
    int Func_00692c50(int, int);
    int Func_00693220(int);
    int Func_0069ba90(int);
    int Func_0069bb70(int);
    int Func_0069bbe0(int, int);
    int Func_0069bdb0(int);
    int Func_0069f3b0(int);
    int Func_0069f650(int);
};

int Func_004135c0(int, float, int);
int Func_005b0860(int);
int Func_005b0ce0(int);
int Func_005b13b0(int);
int Func_005b1690(int);
int Func_005b1a80(int);
int Func_005b1f00(int);
int Func_005b2450(int);
int Func_005b2bb0(int);
int Func_005b3400(int);
int Func_005b3c10(int);
int Func_005b3e20(int);
int Func_005b4070(int);
int Func_005b42b0(int);
int Func_005b4490(int);
int Func_005b4730(int);
int Func_005b50b0(int);
int Func_005b54b0(int);
int Func_005b5790(int);
int Func_005b6fa0(int);
int Func_005b73b0(int);
int Func_005b8930(int);
int Func_005b8f20(int);
int Func_005b9d10(int);
int Func_005bb240(int, int);
int Func_005bb2f0(int);
int Func_005bb4c0(int);
void Func_005bb850(int);
int Func_005bc710(int);
int Func_005bca70(int);
int Func_005bf2a0(int);
int Func_005bf680(int);
int Func_005bfbb0(int);
int Func_005cfee0(int, const char *, int, int, const char *, double);
int Func_005cfee0(int, int, int, int, int);
int Func_00692140(int, float);
int Func_00692300(int, int);
float Func_0069be00(int, int, int);
int Func_0069bf40(int, int, int, int);
int Func_0069bfc0(int, int, int);
float Func_006a7130(__int64);
int Func_006aef20(int);
int Func_006aef40(int, int);
int Func_006aef80(int, int);
int Func_006af030(int, int);
int Func_006af080(int, int);
int Func_006af240(int, int);
int Func_006af280(int, int);
float Func_006af380(int, int);
int Func_006af410(int, int);
int Func_006af5c0(int);
int Func_006af600(int, float);
int Func_006af700(int, int);
int Func_006af7b0(int, const char *);
int Func_006af7b0(int, int);
int Func_006af8c0(int, const char *);
int Func_006af930(int, int);
int Func_006af990(int, int);
int Func_006afb00(int, int);
int Func_006afff0(int, int);
int Func_006b00a0(int, int);
int Func_006b08e0(int, int, int);
int GetScriptName(lua_State *);
int Lua_DoCallStackDump(lua_State *, int, int);
int Lua_GetFrameInfo(lua_State *);
int Lua_LSOToEntity(int, int, int, int);
int Lua_LSOToMesh(int, int, int);
int Lua_LSOToMeshEntity(int, int, int);
int Lua_LSOToScriptObject(int, int, int, int);
bool Lua_PushEntity(int, int, int);
bool Lua_PushLSO(lua_State *, EScriptObject *);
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

class EDomain : public Unk {
public:
    int GetEntitiesWithinDistance(int, float, int, int);
};

class EEntity : public Unk {
public:
    int AttachToParent(EEntity *, const EMat4 *, const char *);
};

class EEntityIter : public Unk {
public:
    int Construct(int, int, int);
    int Destruct();
};

class EMat4 : public Unk {
public:
    int ToEuler(int);
};

class EMesh : public Unk {
public:
    int FindJoint(const char *);
    int FindSkeleton(const char *);
    int GetInclusiveTrans();
    int GetJointFromID(int);
    int SetRotation_00439cc0(const EEuler &);
    int UpdateDynamicBoundingBox();
    bool loadBlendAnim(int, int, int, int, float, int, int);
};

class EMeshEntity : public Unk {
public:
    static bool InActions(int, int, int, int);
    int LoadAnim(const char *, float, int, int);
    bool SetNewActionEx_00440b30(int, int, int, int);
};

class EPhysics : public Unk {
public:
    static int DebugCheckCollision(int, const char *);
    float GetMinY();
    unsigned char SetAbsPosition(int, int);
    unsigned char SetAbsRotation_0046f2d0(int, int, int, int);
    unsigned char SetAbsRotation_0046f400(int, int);
    int SetFlag(int, int);
    int SetRelPosition(int, int);
    unsigned char SetRelRotation(int, int);
};

class EScreenFade : public Unk {
public:
    int InitScreenFade(int, int, int, int, float, int, int);
};

class EScriptMessage : public Unk {
public:
    int Construct();
    int Free();
    bool SetArg_005c9e20(int, const char *);
    bool SetArg_005c9ee0(int, float);
    bool SetArg_005c9f20(int, int);
};

class EScriptVM : public Unk {
public:
    int FindScriptByName(const char *);
    unsigned char GetScriptTableValue_005d2390(const EScriptObject *, const char *, float &);
    int QueueScriptMessage_005cfe20(EScriptMessage *, EMessagePriority);
};

class ESkeleton : public Unk {
public:
    bool Constrain(EJoint *);
    int Transform();
};

class EVec3 : public Unk {
public:
    int Cross(int, int);
    float Dot(const EVec3 &);
};

class GameApp : public Unk {
public:
    int GetControlHandlerType();
    unsigned char SetControlHandler(CONTROL_HANDLER_TYPE, void *);
};

class SingletonDFConsole : public Unk {
public:
    static int AddString(const char *);
    static int AddStringf(const char *, int);
};

// AttachInventoryEntityToPlayer_impl
int Func_005b0ce0(int a0)
{
    int v93;
    A64 v92;
    S12 v91;
    S12 v83;
    S8 v70;
    S12 v59;
    A64 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 3)) {
        return 0;
    }
    v11 = Lua_LSOToMeshEntity(a0, 1, 0);
    if (v11 == 0) {
        return 0;
    }
    if (v5 >= 2) {
        v21 = Lua_ToStringStrict(a0, 2, 1);
    } else {
        v21 = (int)"handJEndLf_2";
    }
    v26 = v21;
    if (v5 >= 3) {
        v28 = Lua_LSOToMeshEntity(a0, 3, 1);
    } else {
        v28 = 0;
    }
    v39 = v28;
    if (v39 == 0) {
        v39 = *(int *)(g_78bc20 + 0x818c);
    }
    if (v39 == 0) {
        return 0;
    }
    memcpy((void *)&v45, (void *)&g_7933e0_c, 64);
    *(int *)((int)&v59 + 8) = *(int *)(v11 + 12);
    *(int *)((int)&v59 + 4) = g_78bc20 + 0x9a34;
    (*(float *)&v70) = 0.0f;
    (*(float *)((int)&v70 + 4)) = 0.0f;
    (*(float *)&v59) = 0.0f;
    (*(float *)&v83) = 0.0f;
    (*(float *)((int)&v83 + 4)) = 0.0f;
    (*(float *)((int)&v83 + 8)) = 0.0f;
    ((EScriptVM *)*(int *)((int)&v59 + 4))->GetScriptTableValue_005d2390((const EScriptObject *)(*(int *)((int)&v59 + 8)), "HeldPosX", *(float *)&v70);
    ((EScriptVM *)*(int *)((int)&v59 + 4))->GetScriptTableValue_005d2390((const EScriptObject *)(*(int *)((int)&v59 + 8)), "HeldPosY", *(float *)((int)((int)&v70 + 4)));
    ((EScriptVM *)*(int *)((int)&v59 + 4))->GetScriptTableValue_005d2390((const EScriptObject *)(*(int *)((int)&v59 + 8)), "HeldPosZ", *(float *)&v59);
    ((EScriptVM *)*(int *)((int)&v59 + 4))->GetScriptTableValue_005d2390((const EScriptObject *)(*(int *)((int)&v59 + 8)), "HeldRotX", *(float *)&v83);
    ((EScriptVM *)*(int *)((int)&v59 + 4))->GetScriptTableValue_005d2390((const EScriptObject *)(*(int *)((int)&v59 + 8)), "HeldRotY", *(float *)((int)((int)&v83 + 4)));
    ((EScriptVM *)*(int *)((int)&v59 + 4))->GetScriptTableValue_005d2390((const EScriptObject *)(*(int *)((int)&v59 + 8)), "HeldRotZ", *(float *)((int)((int)&v83 + 8)));
    ((Unk *)&v45)->Func_0047e110((*(float *)&v70), (*(float *)((int)&v70 + 4)), (*(float *)&v59));
    (*(float *)&v91) = (*(float *)&v83);
    *(float *)((int)&v91 + 4) = (*(float *)((int)&v83 + 4));
    *(float *)((int)&v91 + 8) = (*(float *)((int)&v83 + 8));
    ((Unk *)&v45)->Func_00693220((int)&v91);
    v93 = ((Unk *)&v45)->Func_00692760((int)&v92);
    memcpy((void *)&v45, (void *)v93, 64);
    ((EEntity *)v11)->AttachToParent((EEntity *)v39, (const EMat4 *)&v45, (const char *)v26);
    return 0;
}

// AttachKnapsackToPlayer_impl
int Func_005b13b0(int a0)
{
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    float v117;
    int v113;
    int v94;
    unsigned char v93;
    unsigned char v92;
    unsigned char v91;
    unsigned char v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 0, 1)) {
        return 0;
    }
    if (v5 >= 1) {
        v8 = Lua_LSOToMeshEntity(a0, 1, 1);
    } else {
        v8 = v45;
        v8 = *(int *)(g_78bc20 + 0x818c);
    }
    v26 = v8;
    v39 = ((EMesh *)*(int *)(v26 + 168))->FindSkeleton("hatRoot_1");
    v59 = *(int *)(v26 + 168);
    v28 = ((EMesh *)v59)->FindJoint("headJEnd_1");
    ((ESkeleton *)v39)->Constrain((EJoint *)v28);
    v117 = 0.0f;
    v113 = 0;
    v94 = -1;
    v93 = 0;
    v92 = 0;
    v70 = 0;
    ((EMeshEntity *)v26)->LoadAnim("anims/dartNew/Helmet/DartHelmetDefPose.jan", 0.0f, 0, (int)&v117);
    if (v26 != 0) {
        v19 = ((EMesh *)*(int *)(v26 + 168))->FindSkeleton("PackRootJ_1");
    } else {
        v19 = 0;
    }
    v21 = v19;
    if (v26 != 0 && (v153 = *(int *)(v26 + 168), v153) != 0) {
        v157 = *(int *)(v26 + 168);
        v24 = ((EMesh *)v157)->FindJoint("spineJC_1");
    } else {
        v24 = 0;
    }
    v11 = v24;
    if (v21 == 0 || v11 == 0) {
        return 0;
    }
    ((ESkeleton *)v21)->Constrain((EJoint *)v11);
    return 0;
}

// GetBoneWorldPosition_impl
int Func_005b1690(int a0)
{
    S16 v94;
    S12 v93;
    int v92;
    A64 v91;
    int v83;
    A64 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 3)) {
        return 0;
    }
    v11 = Lua_LSOToMesh(a0, 1, 0);
    if (v11 == 0) {
        return 0;
    }
    v21 = Lua_ToStringStrict(a0, 2, 0);
    if (v5 >= 3) {
        v28 = (unsigned int)Lua_ToNumberStrict(a0, 3, 1);
    } else {
        v28 = 0;
    }
    v39 = v28;
    if (v39 != 0) {
        v45 = ((EMesh *)v11)->GetJointFromID((unsigned short)v39);
    } else {
        v45 = ((EMesh *)v11)->FindJoint((const char *)v21);
    }
    v59 = v45;
    if (v59 == 0) {
        return 0;
    }
    v83 = ((Unk *)v59)->Func_00492b70((int)&v70);
    ((Unk *)K(((EMesh *)v11)->GetInclusiveTrans()))->Func_00433e50((int)&v91, v83);
    v92 = (int)((int)&v91 + 48);
    Func_006af600(a0, *(float *)v92);  // lua_pushnumber
    Func_006af600(a0, *(float *)(v92 + 4));  // lua_pushnumber
    Func_006af600(a0, *(float *)(v92 + 8));  // lua_pushnumber
    *(int *)((int)&v94 + 12) = ((EMat4 *)&v91)->ToEuler((int)&v93);
    (*(float *)&v94) = *(float *)*(int *)((int)&v94 + 12);
    *(float *)((int)&v94 + 4) = *(float *)(*(int *)((int)&v94 + 12) + 4);
    *(float *)((int)&v94 + 8) = *(float *)(*(int *)((int)&v94 + 12) + 8);
    Func_006af600(a0, (*(float *)&v94));  // lua_pushnumber
    Func_006af600(a0, *(float *)((int)&v94 + 4));  // lua_pushnumber
    Func_006af600(a0, *(float *)((int)&v94 + 8));  // lua_pushnumber
    return 6;
}

// RotateTowards2D
int Func_005b1a80(int a0)
{
    int v148;
    float v144;
    int v140;
    S12 v106;
    int v102;
    A64 v96;
    int v85;
    A64 v80;
    A64 v43;
    int v38;
    int v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    S12 v117;
    S12 v113;
    S12 v94;
    float v93;
    float v92;
    int v91;
    bool v83;
    unsigned char v70;
    int v59;
    int v45;
    float v39;
    S16 v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 5, 6)) {
        return 0;
    }
    v11 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v11 == 0) {
        return 0;
    }
    v21 = Lua_ToNumberStrict(a0, 2, 0);
    v26 = Lua_ToNumberStrict(a0, 3, 0);
    *(float *)((int)&v28 + 12) = Lua_ToNumberStrict(a0, 4, 0);
    (*(float *)&v28) = v21;
    *(float *)((int)&v28 + 4) = v26;
    *(float *)((int)&v28 + 8) = *(float *)((int)&v28 + 12);
    v39 = Lua_ToNumberStrict(a0, 5, 0);
    if (v5 >= 6) {
        if (Lua_ToNumberStrict(a0, 6, 1) != 0.0f) {
            v45 = 1;
        } else {
            v45 = 0;
        }
        v59 = v45;
    } else {
        v59 = 0;
    }
    v70 = (unsigned char)v59;
    v83 = 0;
    do {
        v91 = *(int *)(v11 + 16);
        v92 = *(float *)(g_78bc20 + 0x148);
        v93 = v39 * v92;
        *(S12 *)&v94 = *(S12 *)(v91 + 64);
        ((Unk *)((Unk *)&v28)->Func_00401e20((int)&v117, (int)&v94))->Func_00413410((int)&v113);
        v153 = Func_0069be00(v91 + 200, (int)&v113, v91 + 224);
        v157 = -v93;
        if (v153 > v157) {
            v8 = v153;
        } else {
            v8 = v157;
        }
        if (v8 < v93) {
            v19 = v8;
        } else {
            v19 = v93;
        }
        v24 = v19;
        if (*(int *)(v91 + 184) != 0) {
            v34 = *(int *)(v91 + 184);
        } else {
            v34 = v91 + 16;
        }
        v38 = v34;
        *(S64 *)&v43 = *(S64 *)v38;
        v85 = Func_00692140((int)&v80, v24);
        ((Unk *)&v43)->Func_00433e50((int)&v96, v85);
        memcpy((void *)&v43, (void *)&v96, 64);
        ((EPhysics *)v91)->SetRelRotation((int)&v43, 0);
        if (((V4_b *)v11)->Call()) {
            v102 = *(int *)(v11 + 168);
            ((EMesh *)v102)->SetRotation_00439cc0(*(const EEuler *)(((EMat4 *)(v91 + 16))->ToEuler((int)&v106)));
        }
        v140 = *(int *)(v11 + 16);
        EPhysics::DebugCheckCollision(v140, "Lua rot2d");
        v144 = v24;
        *(int *)&v144 = *(int *)&v144 & 0x7fffffff;
        v83 = v144 < v93;
        if (v70 && !v83) {
            Func_005b0860(a0);  // Yield
        }
    } while (v70 && !v83);
    v148 = v83;
    Func_006af600(a0, (float)v148);  // lua_pushnumber
    return 1;
}

// RotateTowards3D
int Func_005b1f00(int a0)
{
    int v198;
    float v194;
    A64 v190;
    int v148;
    A64 v144;
    S16 v140;
    S12 v106;
    S12 v102;
    S12 v96;
    S12 v85;
    S16 v80;
    S12 v43;
    float v38;
    float v34;
    float v24;
    S16 v19;
    S12 v8;
    S12 v157;
    S12 v153;
    float v117;
    float v113;
    int v94;
    bool v93;
    unsigned char v92;
    int v91;
    int v83;
    unsigned char v70;
    int v59;
    int v45;
    float v39;
    S16 v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 5, 7)) {
        return 0;
    }
    v11 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v11 == 0) {
        return 0;
    }
    v21 = Lua_ToNumberStrict(a0, 2, 0);
    v26 = Lua_ToNumberStrict(a0, 3, 0);
    *(float *)((int)&v28 + 12) = Lua_ToNumberStrict(a0, 4, 0);
    (*(float *)&v28) = v21;
    *(float *)((int)&v28 + 4) = v26;
    *(float *)((int)&v28 + 8) = *(float *)((int)&v28 + 12);
    v39 = Lua_ToNumberStrict(a0, 5, 0);
    if (v5 >= 6) {
        if (Lua_ToNumberStrict(a0, 6, 1) != 0.0f) {
            v45 = 1;
        } else {
            v45 = 0;
        }
        v59 = v45;
    } else {
        v59 = 0;
    }
    v70 = (unsigned char)v59;
    if (v5 >= 7) {
        if (Lua_ToNumberStrict(a0, 7, 1) != 0.0f) {
            v83 = 1;
        } else {
            v83 = 0;
        }
        v91 = v83;
    } else {
        v91 = 0;
    }
    v92 = (unsigned char)v91;
    v93 = 0;
    do {
        v94 = *(int *)(v11 + 16);
        v113 = *(float *)(g_78bc20 + 0x148);
        v117 = v39 * v113;
        *(S12 *)&v153 = *(S12 *)(v94 + 64);
        ((Unk *)((Unk *)&v28)->Func_00401e20((int)&v8, (int)&v153))->Func_00413410((int)&v157);
        Func_0069bfc0((int)&v19, v94 + 200, (int)&v157);
        v24 = -v117;
        if ((*(float *)((int)&v19 + 12)) > v24) {
            v34 = (*(float *)((int)&v19 + 12));
        } else {
            v34 = v24;
        }
        if (v34 < v117) {
            v38 = v34;
        } else {
            v38 = v117;
        }
        (*(float *)((int)&v19 + 12)) = v38;
        if (v92) {
            *(S12 *)&v43 = *(S12 *)(v94 + 236);
            ((Unk *)&v80)->Func_0069f650((int)&v19);
            ((Unk *)&v80)->Func_004942e0((int)&v85, v94 + 200);
            ((EVec3 *)&v85)->Cross((int)&v96, (int)&v43);
            ((Unk *)&v96)->Func_00413410((int)&v102);
            ((EVec3 *)&v102)->Cross((int)&v106, (int)&v85);
            ((EPhysics *)v94)->SetAbsRotation_0046f2d0((int)&v102, (int)&v85, (int)&v106, 0);
        } else {
            ((Unk *)&v140)->Func_0069f650((int)&v19);
            v148 = ((Unk *)&v140)->Func_0069f3b0((int)&v144);
            ((Unk *)v148)->Func_00433e50((int)&v190, v94 + 16);
            ((EPhysics *)v94)->SetAbsRotation_0046f400((int)&v190, 0);
        }
        v194 = (*(float *)((int)&v19 + 12));
        *(int *)&v194 = *(int *)&v194 & 0x7fffffff;
        v93 = v194 < v117;
        if (v70 && !v93) {
            Func_005b0860(a0);  // Yield
        }
    } while (v70 && !v93);
    v198 = v93;
    Func_006af600(a0, (float)v198);  // lua_pushnumber
    return 1;
}

// GetEntityOrientationVector_impl
int Func_005b2450(int a0)
{
    S20 v157;
    int v153;
    int v117;
    S12 v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 4, 4)) {
        return 0;
    }
    v11 = Lua_LSOToMeshEntity(a0, 1, 0);
    if (v11 == 0) {
        return 0;
    }
    v94 = Lua_ToNumberStrict(a0, 2, 0);
    v93 = Lua_ToNumberStrict(a0, 3, 0);
    v92 = Lua_ToNumberStrict(a0, 4, 0);
    v59 = v94;
    v45 = v93;
    v39 = v92;
    v153 = *(int *)(v11 + 168);
    v117 = ((EMat4 *)(v153 + 176))->ToEuler((int)&v113);
    v91 = *(float *)v117;
    v83 = *(float *)(v117 + 4);
    v70 = *(float *)(v117 + 8);
    ((Unk *)&v59)->Func_0069bbe0((int)&v28, (int)&v91);
    ((Unk *)&v28)->Func_00413310();  // EVec3::Normalize
    Func_006af600(a0, v28);  // lua_pushnumber
    Func_006af600(a0, v26);  // lua_pushnumber
    Func_006af600(a0, v21);  // lua_pushnumber
    return 3;
}

// RotateEntityY_impl
int Func_005b2bb0(int a0)
{
    int v102;
    S16 v96;
    S16 v85;
    S16 v80;
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    S12 v8;
    S16 v157;
    int v153;
    int v117;
    A64 v113;
    int v94;
    int v93;
    A64 v92;
    int v91;
    int v83;
    unsigned char v70;
    int v59;
    int v45;
    unsigned char v39;
    int v28;
    int v26;
    float v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 4)) {
        return 0;
    }
    v11 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v11 == 0) {
        return 0;
    }
    v21 = Lua_ToNumberStrict(a0, 2, 0);
    if (v5 >= 3) {
        if (Lua_ToNumberStrict(a0, 3, 1) != 0.0f) {
            v26 = 1;
        } else {
            v26 = 0;
        }
        v28 = v26;
    } else {
        v28 = 0;
    }
    v39 = (unsigned char)v28;
    if (v5 >= 4) {
        if (Lua_ToNumberStrict(a0, 4, 1) != 0.0f) {
            v45 = 1;
        } else {
            v45 = 0;
        }
        v59 = v45;
    } else {
        v59 = 0;
    }
    v70 = (unsigned char)v59;
    if (v39) {
        v83 = *(int *)(v11 + 12);
        Func_005cfee0(v83, "DelayedRotateY", 0, 0, "f", v21);
        return 0;
    }
    v91 = *(int *)(v11 + 16);
    Func_00692140((int)&v92, v21);
    if (*(int *)(v91 + 184) != 0) {
        v93 = *(int *)(v91 + 184);
    } else {
        v93 = v91 + 16;
    }
    v94 = v93;
    ((Unk *)v94)->Func_00433e50((int)&v113, (int)&v92);
    ((EPhysics *)v91)->SetRelRotation((int)&v113, 0);
    if (v70 && ((V4_b *)v11)->Call()) {
        v117 = v11;
        v153 = *(int *)(v117 + 168);
        if (v153 != 0 && ((unsigned int)*(int *)(Slot(*(int *)(v117 + 168)) + 84) >> 5 & 0x7ffffff)) {
            *(int *)((int)&v157 + 12) = 0;
            *(int *)((int)&v157 + 8) = *(int *)(v117 + 168);
            *(int *)((int)&v157 + 4) = *(int *)(*(int *)(*(int *)((int)&v157 + 8) + 92) + (K(0) << 2)) + 36;
            *(int *)((int)&v8 + 8) = *(int *)((int)&v157 + 4);
            if (!K(1)) {
                (*(int *)&v8) = *(int *)((int)&v8 + 4);
                (*(int *)&v8) = *(int *)(*(int *)((int)&v8 + 8) + 16);
            } else {
                (*(int *)&v8) = v19;
                (*(int *)&v8) = *(int *)(*(int *)((int)&v8 + 8) + 20);
            }
            (*(int *)&v157) = (*(int *)&v8);
            for (; Bool((int)((*(int *)&v157) != 0)); v24 = (int)&v157, v34 = *(int *)((int)&v8 + 8), v38 = *(int *)v24, *(int *)v24 = *(int *)(*(int *)v24 + 4)) {
                v43 = *(int *)((*(int *)&v157) + 8);
                if (*(int *)(v43 + 68) == 0) {
                    *(int *)((int)&v157 + 12) = *(int *)((*(int *)&v157) + 8);
                    break;
                }
            }
            if (*(int *)((int)&v157 + 12) != 0) {
                (*(float *)&v80) = 0.0f;
                *(float *)((int)&v80 + 4) = 1.0f;
                *(float *)((int)&v80 + 8) = 0.0f;
                *(float *)((int)&v80 + 12) = v21;
                (*(float *)&v85) = 0.0f;
                *(float *)((int)&v85 + 4) = -1.0f;
                *(float *)((int)&v85 + 8) = 0.0f;
                *(float *)((int)&v85 + 12) = v21;
                ((Unk *)&v96)->Func_0069f650((int)&v85);
                ((Unk *)*(int *)((int)&v157 + 12))->Func_00445f40((int)&v96);
            }
        }
    }
    v102 = *(int *)(v11 + 16);
    EPhysics::DebugCheckCollision(v102, "Lua roty");
    return 0;
}

// VectorToEuler_impl
int Func_005b3400(int a0)
{
    S16 v93;
    S12 v92;
    A64 v91;
    S12 v83;
    int v70;
    S16 v59;
    S16 v45;
    float v39;
    float v28;
    S16 v26;
    float v21;
    float v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 3, 6)) {
        return 0;
    }
    v11 = Lua_ToNumberStrict(a0, 1, 0);
    v21 = Lua_ToNumberStrict(a0, 2, 0);
    *(float *)((int)&v26 + 12) = Lua_ToNumberStrict(a0, 3, 0);
    (*(float *)&v26) = v11;
    *(float *)((int)&v26 + 4) = v21;
    *(float *)((int)&v26 + 8) = *(float *)((int)&v26 + 12);
    if (v5 >= 4) {
        v28 = Lua_ToNumberStrict(a0, 4, 1);
        v39 = Lua_ToNumberStrict(a0, 5, 1);
        *(float *)((int)&v45 + 12) = Lua_ToNumberStrict(a0, 6, 1);
        (*(float *)&v45) = v28;
        *(float *)((int)&v45 + 4) = v39;
        *(float *)((int)&v45 + 8) = *(float *)((int)&v45 + 12);
        *(int *)((int)&v59 + 12) = (int)&v45;
    } else {
        (*(float *)&v59) = 0.0f;
        *(float *)((int)&v59 + 4) = 1.0f;
        *(float *)((int)&v59 + 8) = 0.0f;
        *(int *)((int)&v59 + 12) = (int)&v59;
    }
    v70 = *(int *)((int)&v59 + 12);
    *(S12 *)&v83 = *(S12 *)v70;
    if ((*(float *)&v26) != 0.0f || *(float *)((int)&v26 + 4) != 0.0f || *(float *)((int)&v26 + 8) != 0.0f) {
        memcpy((void *)&v91, (void *)&g_7933e0_c, 64);
        ((Unk *)&v91)->Func_00692c50((int)&v26, (int)&v83);
        *(int *)((int)&v93 + 12) = ((EMat4 *)&v91)->ToEuler((int)&v92);
        (*(float *)&v93) = *(float *)*(int *)((int)&v93 + 12);
        *(float *)((int)&v93 + 4) = *(float *)(*(int *)((int)&v93 + 12) + 4);
        *(float *)((int)&v93 + 8) = *(float *)(*(int *)((int)&v93 + 12) + 8);
        Func_006af600(a0, (*(float *)&v93));  // lua_pushnumber
        Func_006af600(a0, *(float *)((int)&v93 + 4));  // lua_pushnumber
        Func_006af600(a0, *(float *)((int)&v93 + 8));  // lua_pushnumber
    } else {
        Func_006af600(a0, (*(float *)&v26));  // lua_pushnumber
        Func_006af600(a0, *(float *)((int)&v26 + 4));  // lua_pushnumber
        Func_006af600(a0, *(float *)((int)&v26 + 8));  // lua_pushnumber
    }
    return 3;
}

// GetAngleBetween_impl
int Func_005b3c10(int a0)
{
    int v102;
    S60 v96;
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    int v91;
    S12 v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    int v11;
    S12 v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 6, 9)) {
        return 0;
    }
    v19 = Lua_ToNumberStrict(a0, 1, 0);
    v8 = Lua_ToNumberStrict(a0, 2, 0);
    v157 = Lua_ToNumberStrict(a0, 3, 0);
    v28 = v19;
    v26 = v8;
    v21 = v157;
    v38 = Lua_ToNumberStrict(a0, 4, 0);
    v34 = Lua_ToNumberStrict(a0, 5, 0);
    v24 = Lua_ToNumberStrict(a0, 6, 0);
    v59 = v38;
    v45 = v34;
    v39 = v24;
    if (v11 >= 7) {
        v85 = Lua_ToNumberStrict(a0, 7, 1);
        v80 = Lua_ToNumberStrict(a0, 8, 1);
        v43 = Lua_ToNumberStrict(a0, 9, 1);
        v94 = v85;
        v93 = v80;
        v92 = v43;
        v102 = (int)&v94;
    } else {
        v153 = 0.0f;
        v117 = 1.0f;
        v113 = 0.0f;
        v102 = (int)&v153;
    }
    v91 = v102;
    *(S12 *)&v5 = *(S12 *)v91;
    ((Unk *)&v28)->Func_00413310();  // EVec3::Normalize
    ((Unk *)&v59)->Func_00413310();  // EVec3::Normalize
    ((Unk *)&v5)->Func_00413310();  // EVec3::Normalize
    Func_0069bf40((int)&v83, (int)&v28, (int)&v59, (int)&v5);
    Func_006af600(a0, v70);  // lua_pushnumber
    return 1;
}

// GetAxisAngleBetween_impl
int Func_005b3e20(int a0)
{
    int v140;
    S60 v106;
    float v102;
    float v96;
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    int v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    int v11;
    S12 v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 6, 9)) {
        return 0;
    }
    v34 = Lua_ToNumberStrict(a0, 1, 0);
    v24 = Lua_ToNumberStrict(a0, 2, 0);
    v19 = Lua_ToNumberStrict(a0, 3, 0);
    v28 = v34;
    v26 = v24;
    v21 = v19;
    v80 = Lua_ToNumberStrict(a0, 4, 0);
    v43 = Lua_ToNumberStrict(a0, 5, 0);
    v38 = Lua_ToNumberStrict(a0, 6, 0);
    v59 = v80;
    v45 = v43;
    v39 = v38;
    if (v11 >= 7) {
        v102 = Lua_ToNumberStrict(a0, 7, 1);
        v96 = Lua_ToNumberStrict(a0, 8, 1);
        v85 = Lua_ToNumberStrict(a0, 9, 1);
        v117 = v102;
        v113 = v96;
        v94 = v85;
        v140 = (int)&v117;
    } else {
        v8 = 0.0f;
        v157 = 1.0f;
        v153 = 0.0f;
        v140 = (int)&v8;
    }
    v93 = v140;
    *(S12 *)&v5 = *(S12 *)v93;
    ((Unk *)&v28)->Func_00413310();  // EVec3::Normalize
    ((Unk *)&v59)->Func_00413310();  // EVec3::Normalize
    ((Unk *)&v5)->Func_00413310();  // EVec3::Normalize
    Func_0069bf40((int)&v92, (int)&v28, (int)&v59, (int)&v5);
    Func_006af600(a0, v92);  // lua_pushnumber
    Func_006af600(a0, v91);  // lua_pushnumber
    Func_006af600(a0, v83);  // lua_pushnumber
    Func_006af600(a0, v70);  // lua_pushnumber
    return 4;
}

// RotateLike_impl
int Func_005b4070(int a0)
{
    int v148;
    S40 v144;
    float v140;
    float v106;
    float v102;
    float v96;
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    S12 v157;
    float v153;
    float v117;
    float v113;
    S16 v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    int v26;
    float v21;
    float v11;
    float v5;

    v26 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 9, 9)) {
        return 0;
    }
    v43 = Lua_ToNumberStrict(a0, 1, 0);
    v38 = Lua_ToNumberStrict(a0, 2, 0);
    v34 = Lua_ToNumberStrict(a0, 3, 0);
    v83 = v43;
    v70 = v38;
    v59 = v34;
    v96 = Lua_ToNumberStrict(a0, 4, 0);
    v85 = Lua_ToNumberStrict(a0, 5, 0);
    v80 = Lua_ToNumberStrict(a0, 6, 0);
    v93 = v96;
    v92 = v85;
    v91 = v80;
    v140 = Lua_ToNumberStrict(a0, 7, 0);
    v106 = Lua_ToNumberStrict(a0, 8, 0);
    v102 = Lua_ToNumberStrict(a0, 9, 0);
    v21 = v140;
    v11 = v106;
    v5 = v102;
    ((Unk *)&v83)->Func_00413310();  // EVec3::Normalize
    ((Unk *)&v93)->Func_00413310();  // EVec3::Normalize
    Func_0069bfc0((int)&v94, (int)&v83, (int)&v93);
    v148 = ((Unk *)&v94)->Func_0069bdb0((int)&v157);
    *(S12 *)&v45 = *(S12 *)v148;
    v24 = v45;
    v19 = v39;
    v8 = v28;
    ((Unk *)&v21)->Func_0069bbe0((int)&v153, (int)&v24);
    Func_006af600(a0, v153);  // lua_pushnumber
    Func_006af600(a0, v117);  // lua_pushnumber
    Func_006af600(a0, v113);  // lua_pushnumber
    return 3;
}

// MathRotateY_impl
int Func_005b42b0(int a0)
{
    S12 v70;
    int v59;
    A64 v45;
    A64 v39;
    A64 v28;
    S16 v26;
    float v21;
    float v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 3, 3)) {
        return 0;
    }
    v11 = Lua_ToNumberStrict(a0, 1, 0);
    v21 = Lua_ToNumberStrict(a0, 2, 0);
    *(float *)((int)&v26 + 12) = Lua_ToNumberStrict(a0, 3, 0);
    (*(float *)&v26) = v21;
    *(float *)((int)&v26 + 4) = 0.0f;
    *(float *)((int)&v26 + 8) = *(float *)((int)&v26 + 12);
    memcpy((void *)&v28, (void *)&g_7933e0_c, 64);
    if (v11 != 0.0f) {
        v59 = ((Unk *)&v28)->Func_00433e50((int)&v45, Func_00692140((int)&v39, v11));
        memcpy((void *)&v28, (void *)v59, 64);
    }
    *(S12 *)&v26 = *(S12 *)((Unk *)&v28)->Func_004136d0((int)&v70, (int)&v26);  // EMat4::TransformPoint
    Func_006af600(a0, (*(float *)&v26));  // lua_pushnumber
    Func_006af600(a0, *(float *)((int)&v26 + 8));  // lua_pushnumber
    return 2;
}

// ApplyOrientation_impl
int Func_005b4490(int a0)
{
    S16 v93;
    S12 v92;
    A64 v91;
    A64 v83;
    S12 v70;
    A64 v59;
    S16 v45;
    S16 v39;
    float v28;
    S16 v26;
    float v21;
    float v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 6, 6)) {
        return 0;
    }
    v11 = Lua_ToNumberStrict(a0, 1, 0);
    v21 = Lua_ToNumberStrict(a0, 2, 0);
    *(float *)((int)&v26 + 12) = Lua_ToNumberStrict(a0, 3, 0);
    (*(float *)&v26) = v11;
    *(float *)((int)&v26 + 4) = v21;
    *(float *)((int)&v26 + 8) = *(float *)((int)&v26 + 12);
    v28 = Lua_ToNumberStrict(a0, 4, 0);
    *(float *)((int)&v39 + 12) = Lua_ToNumberStrict(a0, 5, 0);
    *(float *)((int)&v39 + 8) = Lua_ToNumberStrict(a0, 6, 0);
    *(float *)((int)&v45 + 12) = v28;
    (*(float *)&v39) = *(float *)((int)&v39 + 12);
    *(float *)((int)&v39 + 4) = *(float *)((int)&v39 + 8);
    (*(float *)&v45) = (*(float *)&v26);
    *(float *)((int)&v45 + 4) = *(float *)((int)&v26 + 4);
    *(float *)((int)&v45 + 8) = *(float *)((int)&v26 + 8);
    Func_00692300((int)&v59, (int)&v45);
    (*(float *)&v70) = *(float *)((int)&v45 + 12);
    *(float *)((int)&v70 + 4) = (*(float *)&v39);
    *(float *)((int)&v70 + 8) = *(float *)((int)&v39 + 4);
    Func_00692300((int)&v83, (int)&v70);
    ((Unk *)&v59)->Func_00433e50((int)&v91, (int)&v83);
    memcpy((void *)&v59, (void *)&v91, 64);
    *(int *)((int)&v93 + 12) = ((EMat4 *)&v59)->ToEuler((int)&v92);
    (*(float *)&v93) = *(float *)*(int *)((int)&v93 + 12);
    *(float *)((int)&v93 + 4) = *(float *)(*(int *)((int)&v93 + 12) + 4);
    *(float *)((int)&v93 + 8) = *(float *)(*(int *)((int)&v93 + 12) + 8);
    Func_006af600(a0, (*(float *)&v93));  // lua_pushnumber
    Func_006af600(a0, *(float *)((int)&v93 + 4));  // lua_pushnumber
    Func_006af600(a0, *(float *)((int)&v93 + 8));  // lua_pushnumber
    return 3;
}

// InvertOrientation_impl
int Func_005b4730(int a0)
{
    S16 v59;
    A64 v45;
    A64 v39;
    S12 v28;
    S16 v26;
    S16 v21;
    float v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 3, 3)) {
        return 0;
    }
    v11 = Lua_ToNumberStrict(a0, 1, 0);
    *(float *)((int)&v21 + 12) = Lua_ToNumberStrict(a0, 2, 0);
    *(float *)((int)&v21 + 8) = Lua_ToNumberStrict(a0, 3, 0);
    *(float *)((int)&v26 + 12) = v11;
    (*(float *)&v21) = *(float *)((int)&v21 + 12);
    *(float *)((int)&v21 + 4) = *(float *)((int)&v21 + 8);
    (*(float *)&v26) = *(float *)((int)&v26 + 12);
    *(float *)((int)&v26 + 4) = (*(float *)&v21);
    *(float *)((int)&v26 + 8) = *(float *)((int)&v21 + 4);
    *(int *)((int)&v59 + 12) = ((EMat4 *)((Unk *)Func_00692300((int)&v45, (int)&v26))->Func_006927c0((int)&v39))->ToEuler((int)&v28);
    (*(float *)&v59) = *(float *)*(int *)((int)&v59 + 12);
    *(float *)((int)&v59 + 4) = *(float *)(*(int *)((int)&v59 + 12) + 4);
    *(float *)((int)&v59 + 8) = *(float *)(*(int *)((int)&v59 + 12) + 8);
    Func_006af600(a0, (*(float *)&v59));  // lua_pushnumber
    Func_006af600(a0, *(float *)((int)&v59 + 4));  // lua_pushnumber
    Func_006af600(a0, *(float *)((int)&v59 + 8));  // lua_pushnumber
    return 3;
}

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

// FindTrajectory_impl
int Func_005b5790(int a0)
{
    float v48;
    float v46;
    int v209;
    int v205;
    int v201;
    int v176;
    float v172;
    float v167;
    S20 v163;
    float v127;
    S24 v123;
    S60 v88;
    float v52;
    float v216;
    float v212;
    float v189;
    float v185;
    float v181;
    float v137;
    float v133;
    float v31;
    S12 v25;
    S12 v12;
    S12 v7;
    float v236;
    float v232;
    float v227;
    float v223;
    float v198;
    float v194;
    int v190;
    float v148;
    float v144;
    float v140;
    float v106;
    S8 v102;
    int v96;
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    unsigned char v45;
    unsigned char v39;
    unsigned char v28;
    float v26;
    float v21;
    float v11;
    float v5;
    float v208;
    float v204;
    float v200;
    float v179;
    float v175;
    float v171;
    float v168;
    float v164;
    float v160;
    float v126;
    float v122;
    unsigned char v82;
    unsigned char v78;
    unsigned char v71;
    unsigned char v68;
    float v51;
    int v30;
    float v29;

    v30 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 7, 11)) {
        return 0;
    }
    v137 = Lua_ToNumberStrict(a0, 1, 0);
    v133 = Lua_ToNumberStrict(a0, 2, 0);
    v31 = Lua_ToNumberStrict(a0, 3, 0);
    v93 = v137;
    v92 = v133;
    v91 = v31;
    v189 = Lua_ToNumberStrict(a0, 4, 0);
    v185 = Lua_ToNumberStrict(a0, 5, 0);
    v181 = Lua_ToNumberStrict(a0, 6, 0);
    v43 = v189;
    v38 = v185;
    v34 = v181;
    v5 = Lua_ToNumberStrict(a0, 7, 0);
    if (v30 >= 8) {
        if (Lua_ToNumberStrict(a0, 8, 1) != 0.0f) {
            v201 = 1;
        } else {
            v201 = 0;
        }
        v205 = v201;
    } else {
        v205 = 1;
    }
    v68 = (unsigned char)v205;
    if (v30 >= 9) {
        v52 = Lua_ToNumberStrict(a0, 9, 1);
        v216 = Lua_ToNumberStrict(a0, 10, 1);
        v212 = Lua_ToNumberStrict(a0, 11, 1);
        v223 = v52;
        v198 = v216;
        v194 = v212;
        v209 = (int)&v223;
    } else {
        v236 = 0.0f;
        v232 = 1.0f;
        v227 = 0.0f;
        v209 = (int)&v236;
    }
    v190 = v209;
    *(S12 *)&v171 = *(S12 *)v190;
    v28 = 0;
    if (v5 < 0.0f) {
        v5 = -v5;
        v28 = 1;
    }
    ((Unk *)&v43)->Func_00401e20((int)&v26, (int)&v93);
    if (!v68) {
        ((Unk *)&v26)->Func_00413310();  // EVec3::Normalize
        ((Unk *)&v26)->Func_0069ba90((int)&v102);
        Func_006af600(a0, (*(float *)&v102));  // lua_pushnumber
        Func_006af600(a0, (*(float *)((int)&v102 + 4)));  // lua_pushnumber
        Func_006af600(a0, v26);  // lua_pushnumber
        Func_006af600(a0, v21);  // lua_pushnumber
        Func_006af600(a0, v11);  // lua_pushnumber
        return 5;
    }
    v113 = ((Unk *)&v26)->Func_00413310();  // EVec3::Normalize
    v208 = ((EVec3 *)&v26)->Dot(*(const EVec3 *)&v171);
    if (v208 > 1.0f) {
        v208 = 1.0f;
    } else {
        if (v208 < -1.0f) {
            v208 = -1.0f;
        }
    }
    v46 = 1.0f - v208 * v208;
    v48 = sqrt(v46);
    v153 = v48;
    v122 = 0.0f;
    v126 = 0.0f;
    v160 = 0.0f;
    *(S12 *)&v160 = *(S12 *)((Unk *)&v26)->Func_00401e20((int)&v12, Func_004135c0((int)&v7, v208, (int)&v171));
    v85 = ((Unk *)&v160)->Func_004134e0() * v113;  // EVec3::Length
    v29 = v208 * v113;
    v24 = v113;
    v127 = (float)((float)fabs(v85));
    if (v127 < g_711890_f) {
        Func_006af600(a0, 9e+01f);  // lua_pushnumber
        Func_006af600(a0, 0.0f);  // lua_pushnumber
        Func_006af600(a0, v171);  // lua_pushnumber
        Func_006af600(a0, v168);  // lua_pushnumber
        Func_006af600(a0, v164);  // lua_pushnumber
        return 5;
    }
    v94 = *(float *)g_77ecfc;
    ((Unk *)&v160)->Func_00413310();  // EVec3::Normalize
    v51 = v85 * v85;
    v117 = v51 * v51;
    v83 = v5 * v5;
    v70 = v83 * v83;
    v204 = KD(v51) - (v94 * v94 * v117 / v70 + -v94 * g_703698_d * v51 * v29 / v83);
    if (v204 < 0.0f) {
        v80 = 45.0f;
    } else {
        v106 = (KD((float)(sqrt(v204))) + v85) / (-v94 * v51) * v83;
        v140 = (KD(v85) - KD((float)(sqrt(v204)))) / (-v94 * v51) * v83;
        v167 = RetF((float)(atan(v106)));
        v148 = v167 * 1.8e+02f / g_711894_f;
        v172 = RetF((float)(atan(v140)));
        v144 = v172 * 1.8e+02f / g_711894_f;
        v80 = (!v28 ? (0, v148 < v144 ? v148 : v144) : ((v148 > v144 ? v148 : v144)));
    }
    v176 = ((Unk *)&v160)->Func_0069ba90((int)&v25);
    v200 = *(float *)v176;
    v179 = *(float *)(v176 + 4);
    v175 = *(float *)(v176 + 8);
    v200 = v80;
    ((Unk *)&v200)->Func_0069bb70((int)&v19);
    Func_006af600(a0, v200);  // lua_pushnumber
    Func_006af600(a0, v179);  // lua_pushnumber
    Func_006af600(a0, v19 * v5);  // lua_pushnumber
    Func_006af600(a0, v8 * v5);  // lua_pushnumber
    Func_006af600(a0, (float)(v157 * v5));  // lua_pushnumber
    return 5;
}

// SetMeshLookAtParams_impl
int Func_005b6fa0(int a0)
{
    int v113;
    int v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 4, 4)) {
        return 0;
    }
    v11 = Lua_LSOToMeshEntity(a0, 1, 0);
    if (v11 == 0) {
        return 0;
    }
    v93 = Lua_ToNumberStrict(a0, 2, 0);
    v92 = Lua_ToNumberStrict(a0, 3, 0);
    v91 = Lua_ToNumberStrict(a0, 4, 0);
    v83 = v93;
    v70 = v92;
    v59 = v91;
    v21 = ((Unk *)&v83)->Func_00413530();
    if (v21 > 1.0f) {
        ((Unk *)&v83)->Func_00465000(RetF(sqrt(v21)));
        v21 = 1.0f;
    }
    v45 = 0.0f;
    v39 = 0.0f;
    v28 = 0.0f;
    v26 = 1.0f;
    *(S12 *)&v45 = *(S12 *)&v83;
    v26 = KD((float)(double)sqrt((float)(1.0f - v21)));
    v113 = v11 + 112;
    *(float *)v113 = v45;
    *(float *)(v113 + 4) = v39;
    *(float *)(v113 + 8) = v28;
    *(float *)(v113 + 12) = v26;
    return 0;
}

// GetHeadForwardVector_impl
int Func_005b73b0(int a0)
{
    S12 v91;
    A64 v83;
    int v70;
    int v59;
    A64 v45;
    S24 v39;
    S16 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 1)) {
        return 0;
    }
    v11 = Lua_LSOToMeshEntity(a0, 1, 0);
    if (v11 == 0) {
        return 0;
    }
    v21 = *(int *)(v11 + 168);
    v26 = ((Bits8<0, 1> *)&*(unsigned char *)(v11 + 0x10c))->v ? 1 : -1;
    *(float *)((int)&v28 + 12) = (float)v26;
    (*(float *)&v28) = 0.0f;
    *(float *)((int)&v28 + 4) = 0.0f;
    *(float *)((int)&v28 + 8) = *(float *)((int)&v28 + 12);
    *(S12 *)((int)&v39 + 12) = *(S12 *)(v11 + 136);
    (*(float *)&v39) = *(float *)((int)&v39 + 12);
    *(float *)((int)&v39 + 4) = (*(float *)((int)&v39 + 16));
    *(float *)((int)&v39 + 8) = *(float *)((int)((int)&v39 + 16) + 4);
    v59 = Func_00692300((int)&v45, (int)&v39);
    v70 = ((EMesh *)v21)->GetInclusiveTrans();
    ((Unk *)v70)->Func_00433e50((int)&v83, v59);
    ((Unk *)&v83)->Func_004137f0((int)&v91, (int)&v28);
    Func_006af600(a0, (*(float *)&v91));  // lua_pushnumber
    Func_006af600(a0, *(float *)((int)&v91 + 4));  // lua_pushnumber
    Func_006af600(a0, *(float *)((int)&v91 + 8));  // lua_pushnumber
    return 3;
}

// SendMessageEx_impl
int Func_005b8930(int a0)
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

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 6, 8)) {
        return 0;
    }
    v59 = Lua_LSOToScriptObject(a0, 1, 0, 0);
    if (v59 == 0) {
        return 0;
    }
    v45 = Lua_LSOToScriptObject(a0, 2, 0, 0);
    if (v45 == 0) {
        return 0;
    }
    v5 = Lua_ToStringStrict(a0, 3, 0);
    v28 = 0;
    if (v11 >= 4) {
        if (Func_006af080(a0, 4) == 1) {  // lua_type
            Lua_GetFrameInfo((lua_State *)a0);
            return 0;
        }
        v28 = (unsigned int)Func_006af380(a0, 4);  // lua_tonumber
    }
    v26 = Lua_ToStringStrict(a0, 5, 0);
    if (v26 == 0) {
        Func_005cfee0(v45, v5, v59, v28, 0);
        return 0;
    }
    if (v5 == 0) {
        Lua_GetFrameInfo((lua_State *)a0);
        return 0;
    }
    v83 = (int)_aligned_malloc(64, 16);
    v39 = (v83 != 0 ? ((EScriptMessage *)v83)->Construct() : 0);
    ((EScriptMessage *)v39)->Free();
    (int)strncpy((char *)v39, (const char *)v5, 40);
    if (*(char *)(v39 + 39)) {
        *(unsigned char *)(v39 + 39) = 0;
    }
    *(int *)(v39 + 44) = v45;
    *(int *)(v39 + 48) = v59;
    v70 = v26;
    v21 = 0;
    while (*(char *)v70 && v21 < 3) {
        switch (*(char *)v70) {
        case 's':
        ((EScriptMessage *)v39)->SetArg_005c9e20(v21, (const char *)(Func_006af410(a0, v21 + 6)));  // lua_tostring
        break;
            case 'i':
                ((EScriptMessage *)v39)->SetArg_005c9f20(v21, (int)Func_006af380(a0, v21 + 6));  // lua_tonumber
                    break;
                case 'f':
                ((EScriptMessage *)v39)->SetArg_005c9ee0(v21, Func_006af380(a0, v21 + 6));  // lua_tonumber
                break;
            default:
            SingletonDFConsole::AddStringf("Unknown message data specifier '%c'\n", *(char *)v70);
        return 0;
            }
        v70 = v70 + 1;
        v21 = v21 + 1;
    }
    ((EScriptVM *)(g_78bc20 + 0x9a34))->QueueScriptMessage_005cfe20((EScriptMessage *)v39, (EMessagePriority)v28);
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

// FindNearestEntity_impl
int Func_005b9d10(int a0)
{
    int v236;
    S20 v232;
    int v227;
    int v223;
    S20 v198;
    int v194;
    int v190;
    int v148;
    int v144;
    int v140;
    int v106;
    int v102;
    int v96;
    S12 v85;
    S12 v80;
    S12 v43;
    S12 v38;
    S12 v34;
    S512 v24;
    int v19;
    float v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    float v93;
    int v92;
    int v91;
    S12 v83;
    unsigned char v70;
    float v59;
    int v45;
    float v39;
    int v28;
    float v26;
    S12 v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 4)) {
        return 0;
    }
    v28 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v28 == 0) {
        return 0;
    }
    v59 = Lua_ToNumberStrict(a0, 2, 0);
    v11 = (v5 >= 3 ? Lua_ToStringStrict(a0, 3, 1) : 0);
    v94 = (v5 >= 4 ? Lua_LSOToEntity(a0, 4, 1, 0) : 0);
    if (v11 != 0 && !*(char *)v11) {
        v11 = 0;
    }
    v93 = (v59 < 0.0f ? 1e+11f : v59);
    v106 = *(int *)(v28 + 16);
    *(S12 *)&v21 = *(S12 *)(v106 + 64);
    v140 = TlsGetValue(g_795868);
    if (v140 != (int)&g_795870_c) {
        v144 = 0;
    }
    if (v140 != 0) {
        v148 = v140;
        goto L_5b9e98;
    }
    v148 = (int)&g_795870_c;
    L_5b9e98:;
    v91 = 0;
    ((Unk *)&v83)->Func_00408d40(v148);
    v92 = ((Unk *)(*(int *)&v83))->Func_00408ca0(0, 4);
    ((EDomain *)*(int *)(g_78bc20 + 0x81b4))->GetEntitiesWithinDistance((int)&v21, v93, 1, (int)&v92);
    v45 = 0;
    v26 = 1e+11f;
    v39 = -1.0f;
    if (v94 != 0) {
        v190 = *(int *)(v28 + 16);
        *(S12 *)&v38 = *(S12 *)(v190 + 64);
        v194 = *(int *)(v94 + 16);
        *(S12 *)&v34 = *(S12 *)(v194 + 64);
        v39 = ((Unk *)((Unk *)&v34)->Func_00401e20((int)&v43, (int)&v38))->Func_004134e0();  // EVec3::Length
    }
    v70 = 0;
    v117 = (int)&v92;
    v113 = 0;
    Space<24>();
    for (; v223 = *(int *)(v117 + 4), Bool((int)((unsigned int)v113 < v223)); v113 = v113 + 1) {
        v153 = *(int *)((Iter<0, 0, 4> *)&v117)->At();
        if (v153 == v28) {
            continue;
        }
        v157 = *(int *)(v153 + 12);
        if (v157 != 0) {
            Func_006afb00(a0, *(short *)(v157 + 32));  // lua_getref
            Func_006af7b0(a0, "Type");  // lua_pushstring
            Func_006af930(a0, -2);  // lua_gettable
            if (!Func_006af240(a0, -1)) {  // lua_isstring
                continue;
            }
            (int)strncpy((char *)(int)&v24, (const char *)Func_006af410(a0, -1), 0x200);  // lua_tostring
            *(char *)((char *)&v24 + 511) = 0;
            Func_006aef40(a0, -3);  // lua_settop
            if (v11 != 0 && _stricmp((const char *)(int)&v24, (const char *)v11)) {
                continue;
            }
            v227 = *(int *)(v153 + 16);
            *(S12 *)&v80 = *(S12 *)(v227 + 64);
            v8 = ((Unk *)((Unk *)&v80)->Func_00401e20((int)&v85, (int)&v21))->Func_004134e0();  // EVec3::Length
            if (v153 == v94) {
                v70 = 1;
                continue;
            }
            if (v8 < v39 || (v8 == v39 && !v70)) {
                continue;
            }
            if (v45 == 0 || v8 < v26) {
                v45 = v153;
                v26 = v8;
            }
        }
    }
    if (v45 != 0) {
        v236 = *(int *)(v45 + 12);
        Func_006afb00(a0, *(short *)(v236 + 32));  // lua_getref
        v96 = 1;
        ((Unk *)&v83)->Func_00408db0();
        return v96;
    } else {
        v102 = 0;
        ((Unk *)&v83)->Func_00408db0();
        return v102;
    }
    return ((Unk *)&v83)->Func_00408db0();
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

// foreach_lso
int Func_005bb2f0(int a0)
{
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
    unsigned char v39;
    int v28;
    S8 v26;
    int v21;
    unsigned char v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 3)) {
        return 0;
    }
    if (v5 >= 2) {
        if (Lua_ToNumberStrict(a0, 2, 1) != 0.0f) {
            v113 = 1;
        } else {
            v113 = 0;
        }
        v117 = v113;
    } else {
        v117 = 0;
    }
    *(char *)((char *)&v26 + 7) = (unsigned char)v117;
    v21 = a0;
    v11 = v5 >= 3;
    v91 = g_78bc20 + 0x9b48;
    v28 = v91;
    if (!K(0)) {
        v153 = v70;
        v153 = *(int *)(v28 + 16);
    } else {
        v153 = v83;
        v153 = *(int *)(v28 + 20);
    }
    (*(int *)&v26) = v153;
    for (; Bool((int)((*(int *)&v26) != 0)); v94 = (int)&v26, v93 = v28, v92 = *(int *)v94, *(int *)v94 = *(int *)*(int *)v94) {
        v45 = *(int *)((*(int *)&v26) + 8);
        Func_006af030(v21, 1);  // lua_pushvalue
        if (v11) {
            Func_006af030(v21, 3);  // lua_pushvalue
        }
        Lua_PushLSO((lua_State *)v21, (EScriptObject *)v45);
        v59 = Func_006b08e0(v21, (int)(v11 != 0) + 1, 1);  // lua_call
        v39 = Func_006af080(v21, -1) != 1;  // lua_type
        Func_006aef40(v21, -2);  // lua_settop
        if (v59 != 0) {
            Lua_GetFrameInfo((lua_State *)a0);
            return 0;
        } else {
            if (v39) {
                Lua_PushLSO((lua_State *)v21, (EScriptObject *)v45);
                return 1;
            }
        }
    }
    return 0;
}

// foreach_entity_unsafe
int Func_005bb4c0(int a0)
{
    S24 v140;
    int v106;
    S16 v102;
    int v96;
    int v85;
    S12 v80;
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    S8 v113;
    int v94;
    int v93;
    unsigned char v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v9228;
    int v28;
    int v26;
    int v21;
    S12 v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 1)) {
        return 0;
    }
    v28 = a0;
    v8 = TlsGetValue(g_795868);
    if (v8 != (int)&g_795870_c) {
        v19 = 0;
    }
    if (v8 != 0) {
        v24 = v8;
        goto L_5bb533;
    }
    v24 = (int)&g_795870_c;
    L_5bb533:;
    v21 = 0;
    ((Unk *)&v11)->Func_00408d40(v24);
    v26 = ((Unk *)(*(int *)&v11))->Func_00408ca0(0, 4);
    v34 = *(int *)(g_78bc20 + 0x1cc);
    v38 = *(int *)v34;
    v43 = *(int *)(v38 + 0x168);
    ((EEntityIter *)&v70)->Construct(v43, 1, 0);
    for (; v85 = v59, Bool((int)((unsigned int)v45 < ((unsigned int)*(int *)v85 >> 5 & 0x7ffffff))); ((Unk *)&v70)->Func_00420210()) {  // EEntityIter::operator++()
        v96 = *(int *)((Iter<8, 8, 8> *)&v83)->At();
        (*(int *)&v113) = v96;
        ((Unk *)&v26)->Func_005bb710((int)&v113);
    }
    ((EEntityIter *)&v70)->Destruct();
    v91 = (int)&v26;
    v83 = 0;
    for (; v106 = *(int *)(v91 + 4), Bool((int)((unsigned int)v83 < v106)); v83 = v83 + 1) {
        v94 = *(int *)((Iter<0, 0, 8> *)&v91)->At();
        Func_006af030(v28, 1);  // lua_pushvalue
        if (!Lua_PushEntity(v28, v94, 1)) {
            Func_006aef40(v28, -3);  // lua_settop
            continue;
        }
        v93 = Func_006b08e0(v28, 1, 1);  // lua_call
        v92 = Func_006af080(v28, -1) != 1;  // lua_type
        Func_006aef40(v28, -2);  // lua_settop
        if (v93 != 0) {
            Lua_GetFrameInfo((lua_State *)a0);
            v117 = 0;
            ((Unk *)&v11)->Func_00408db0();
            return v117;
        } else {
            if (v92) {
                Lua_PushEntity(v28, v94, 0);
                v153 = 1;
                ((Unk *)&v11)->Func_00408db0();
                return v153;
            }
        }
    }
    v157 = 0;
    ((Unk *)&v11)->Func_00408db0();
    return v157;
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

// SetSkeletonScale_impl
int Func_005bca70(int a0)
{
    int v92;
    int v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 4, 5)) {
        return 0;
    }
    v21 = Lua_LSOToMesh(a0, 1, 0);
    if (v21 == 0) {
        return 0;
    }
    v83 = Lua_ToNumberStrict(a0, 2, 0);
    v70 = Lua_ToNumberStrict(a0, 3, 0);
    v59 = Lua_ToNumberStrict(a0, 4, 0);
    v45 = v83;
    v39 = v70;
    v28 = v59;
    v11 = (v5 >= 5 ? (unsigned int)Lua_ToNumberStrict(a0, 5, 1) : 0);
    if ((unsigned int)v11 < 0 || (unsigned int)v11 >= ((unsigned int)*(int *)(v21 + 84) >> 5 & 0x7ffffff)) {
        v91 = *(int *)(v21 + 24);
        v92 = *(int *)v91;
        Lua_DoCallStackDump((lua_State *)a0, 0, 0);
        return 0;
    }
    v26 = ((int *)*(int *)(v21 + 92))[v11];
    if (v45 == *(float *)(v26 + 20) || v39 == *(float *)(v26 + 24) || v28 == *(float *)(v26 + 28)) {
        return 0;
    }
    *(S12 *)(v26 + 20) = *(S12 *)&v45;
    ((Bits8<0, 1> *)&*(unsigned char *)(v26 + 60))->v = 1;
    ((ESkeleton *)v26)->Transform();
    ((EMesh *)v21)->UpdateDynamicBoundingBox();
    return 0;
}

// FadeToColor_impl
int Func_005bf2a0(int a0)
{
    bool v94;
    int v93;
    float v92;
    int v91;
    int v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v83 = Func_006aef20(a0);  // lua_gettop
    if (Func_006aef20(a0) < 4 || Func_006aef20(a0) > 12) {  // lua_gettop
        return 0;
    }
    if (v83 < 11) {
        return 0;
    }
    v70 = Func_006af380(a0, 1) / 255.0f;  // lua_tonumber
    v59 = Func_006af380(a0, 2) / 255.0f;  // lua_tonumber
    v45 = Func_006af380(a0, 3) / 255.0f;  // lua_tonumber
    v39 = Func_006af380(a0, 4) / 255.0f;  // lua_tonumber
    v91 = Func_006af410(a0, 5);  // lua_tostring
    v93 = (int)"";
    if (v91 == 0 || strcmp((const char *)(v91), (const char *)((int)"0")) == 0 || strcmp((const char *)(v91), (const char *)((int)"")) == 0) {
        v93 = (int)"";
    } else
    v93 = v91;
    v28 = Func_006af380(a0, 6) / 255.0f;  // lua_tonumber
    v26 = Func_006af380(a0, 7) / 255.0f;  // lua_tonumber
    v21 = Func_006af380(a0, 8) / 255.0f;  // lua_tonumber
    v11 = Func_006af380(a0, 9) / 255.0f;  // lua_tonumber
    v91 = Func_006af410(a0, 10);  // lua_tostring
    v5 = (int)"";
    if (v91 == 0 || strcmp((const char *)(v91), (const char *)((int)"0")) == 0 || strcmp((const char *)(v91), (const char *)((int)"")) == 0) {
        v5 = (int)"";
        } else {
    v5 = v91;
    } L_5bf58f:;
    v92 = Func_006af380(a0, 11);  // lua_tonumber
    v94 = 0;
    if (v83 >= 12) {
        v94 = Func_006af380(a0, 12) != 0.0f;  // lua_tonumber
    }
    ((EScreenFade *)*(int *)(g_78bc20 + 0x8c68))->InitScreenFade((int)&v70, v93, (int)&v28, v5, v92, v94, 50);
    return 0;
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

// LoadBlendAnim_impl
int Func_005bfbb0(int a0)
{
    int v240;
    S256 v156;
    S12 v152;
    unsigned char v118;
    bool v114;
    unsigned char v110;
    unsigned char v67;
    double v58;
    int v56;
    int v54;
    S8 v48;
    int v46;
    float v52;

    v54 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 3, 5)) {
        return 0;
    }
    v56 = Lua_LSOToMeshEntity(a0, 1, 0);
    if (v56 == 0) {
        return 0;
    }
    v46 = Lua_ToStringStrict(a0, 2, 0);
    v114 = Lua_ToNumberStrict(a0, 3, 0) != 0.0f;
    v67 = (unsigned char)(v54 >= 4 ? (Lua_ToNumberStrict(a0, 4, 1) != 0.0f ? 1 : 0) : 0);
    v52 = v54 >= 5 ? Lua_ToNumberStrict(a0, 5, 1) : 0.0f;
    *(__int64 *)&v48 = ReadTSC();
    v240 = *(int *)(v56 + 168);
    v110 = ((EMesh *)v240)->loadBlendAnim(v46, v114, v67, 0, v52, 1, 0);
    *(__int64 *)&v152 = ReadTSC();
    v58 = Func_006a7130(*(__int64 *)&v152 - *(__int64 *)&v48);
    if (v58 > 0.05) {
        v46 != 0 ? v46 : (int)"UnknownBlendAnim";
        v56 != 0 ? (int)Enum(*(int *)(v56 + 32)) : (int)"nothing(?]";
    }
    if (!*(char *)v46) {
        return 1;
    }
    if (!v110) {
        _snprintf((char *)(int)&v156, 0x100, "Error: failed to load blendanim %s", v46);
        SingletonDFConsole::AddString((const char *)&v156);
    }
    Func_006af600(a0, 1.0f);  // lua_pushnumber
    return 1;
}
