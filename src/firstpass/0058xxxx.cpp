// First pass, functions 0x00580000 to 0x0058ffff.

#include "firstpass.h"

struct S4 { int m[1]; };
struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S30 { char m[30]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_78cfa4_c;
extern char g_795870_c;
extern int g_77e930;
extern int g_77ea50;
extern int g_77ea54;
extern int g_77ea58;
extern int g_77ea5c;
extern int g_77ea60;
extern int g_77ea64;
extern int g_77ea68;
extern int g_77ea74;
extern int g_77ea7c;
extern int g_77ea80;
extern int g_77ea84;
extern int g_77ecfc;
extern int g_78bb10;
extern int g_78bc20;
extern int g_78cbcc;
extern int g_78cfb4;
extern int g_795868;
extern unsigned char g_780b00_b;
extern unsigned char g_78cbd0_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
};
struct V1_ii {
    virtual void v0();
    virtual int Call(int);
};
struct V5_if {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call(float);
};
struct V11_iiii {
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
    virtual int Call(int, int, int);
};
struct V12_iiii {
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
    virtual int Call(int, int, int);
};

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_00408d40(int);
    int Func_00408db0();
    int Func_0040da60(int, int);
    int Func_00413100(int);
    float Func_00413310();
    float Func_004134e0();
    int Func_004136d0(int, int);
    int Func_004156d0(int);
    int Func_00418c90(int, int, int, int);
    int Func_00418cb0(int, int);
    int Func_00445de0(int);
    int Func_00445e40(int);
    int Func_00531920(int, int);
    int Func_00531a40(int);
    int Func_00581100(int);
    void Func_00581c30(int, unsigned char);
    int Func_005e9800();
    int Func_006927c0(int);
    int Func_0069ba90(int);
    int Func_0069bb70(int);
    int Func_0069f400(int);
};

int Func_004135c0(int, float, int);
float Func_00433620(int, int, int, int, int);
int Func_00466070();
int Func_00582b70(int);
int Func_005831c0(int, int, int, int, int, int, int, int, int);
int Func_00583950(int);
int Func_005840c0(int);
bool Func_00584210(int, int, int, int);
int Func_00584520(int);
int Func_005846f0(int);
int Func_00584b70(int);
int Func_00585010(int);
int Func_005854d0(int);
int Func_005856f0(int);
int Func_00585b80(int);
int Func_00585d70(int);
int Func_005861e0(int);
int Func_005865d0(int);
int Func_00586800(int);
int Func_00586970(int);
int Func_00586c70(int);
int Func_00587010(int);
int Func_005874d0(int);
int Func_00587640(int);
int Func_00587960(int);
int Func_00588310(int);
int Func_005884b0(int);
int Func_00588e70(int);
int Func_00588ff0(int);
int Func_00589880(int);
int Func_00589a60(int);
int Func_00589b70(int);
int Func_00589ed0(int);
int Func_0058a090(int);
void Func_0058a4d0();
bool Func_0058a4e0(unsigned char);
int Func_0058d680(int);
void Func_0058f480();
int Func_0058ff20(int);
int Func_006aef20(int);
int Func_006af030(int, int);
int Func_006af080(int, int);
float Func_006af380(int, int);
int Func_006af5c0(int);
int Func_006af600(int, float);
int Func_006af650(int, bool);
int Func_006af6a0(int, int);
int Func_006afb00(int, int);
int Func_006aff60(int, int, int);
float GetPhysicsConstant();
int Lua_GetFrameInfo(lua_State *);
int Lua_LSOToEntity(int, int, int, int);
int Lua_LSOToMesh(int, int, int);
bool Lua_PushEntity(int, int, int);
int Lua_PushTableVector(lua_State *, const EVec3 &, const char *);
int Lua_PushVector(lua_State *, const EVec3 &);
float Lua_ToNumberStrict(int, int, int);
int Lua_ToStringStrict(int, int, int);
bool _lh_checkArgs(lua_State *, int, int);

class Class_00407c90 : public Unk {
public:
    void Func_00581c30(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_005318c0 : public Unk {
public:
    int Func_00581100(int a0);

    char pad0[0x178];
    int m_178;
    char pad17c[0x4];
    int m_180;
};

class DFConsole : public Unk {
public:
    bool AddString(const char *);
};

class EBubbleControlHandler : public Unk {
public:
    int ResetCamera();
};

class ECamera : public Unk {
public:
    static int ClearCollisionHistory();
};

class ECollisionManager : public Unk {
public:
    int MultiCheckCollision(ECollide &);
};

class EControlHandler : public Unk {
public:
    static bool DontRunControls(int);
};

class EDomain : public Unk {
public:
    unsigned char CheckForCollision(ECollide &);
    int FindDomain(const char *);
    bool LineCheck(const EVec3 &, const EVec3 &, ECollide &, EEntity *, float);
};

class EEntity : public Unk {
public:
    bool AttachScript(const char *, int, int, int, int, int);
};

class EInvisibilityEntity : public Unk {
public:
    int EndInvisibility();
};

class ELineCollision : public Unk {
public:
    float GetT_00430690(unsigned int, float);
};

class EMeshEntity : public Unk {
public:
    float GetCurInvisibility();
    float GetIdealInvisibility();
    static bool InActions(int, int, int, int, int, int, int, int, int, int, int, int, int);
    int SetIdealInvisibility(float);
    bool SetNewAction(const char *, int);
    bool SetNewActionEx_00440b30(int, int, int, int);
    int removeAllSkelAnimsWithPriority(int, float);
};

class ENavMesh : public Unk {
public:
    bool ConnectNavLinks(int, int, int);
    bool DeregisterObject(EEntity *, int, int);
    bool DisconnectNavLink(ENavLink *);
    int FindNavLink(const char *);
    bool IsReachable_0045e850(ENavQuery *);
    int ListObstacles(int);
    bool RegisterNavLink(ECollisionPoly2 *, EMesh *, ECollisionPoly2 *, EVec3 &, EVec3 &, unsigned int);
    bool RegisterObject(EEntity *, int, int);
    int RenderReachable_0045c8a0(int, int);
};

class ENavQuery : public Unk {
public:
    int Construct();
    int Init(EMesh *, EMesh *, ENavMesh *, ENavMesh *, int, int, int, int, float, EVec3 *, EVec3 *, EVec3 *, EEntity *, EEntity *, unsigned int, int);
};

class EPhysics : public Unk {
public:
    void SetNavGroup(unsigned int a0);
    static int DoCubeGravity(const EBox3 &, float);
    int GetCollisionType();
    int GetOwnerME();
    int SetBase(int, int);
    int SetCollision(const ESphere *, int);
    int SetFlag(int, int);
    int SetNavGroup(int);
    int SetRelPosition(int, int);

    char pad0[0x8c];
    int m_8c;
    int m_90;
    char pad94[0x10];
    int m_a4;
};

class EPsiBlastManager : public Unk {
public:
    int StandDown();
};

class EQuat : public Unk {
public:
    int Slerp(int, int, float, int);
    int ToEuler(int);
};

class EScene : public Unk {
public:
    int GetNavMesh();
};

class ESceneManager : public Unk {
public:
    int GetDefaultSceneRootDomain();
};

class EScriptObject : public Unk {
public:
    static unsigned char CallMethodf(int, const char *, int);
    int GetMeshEntity();
    unsigned char SetTableValue_005cb4d0(const char *, float);
};

class ETelekinesisEntity : public Unk {
public:
    bool SetState(TKState);
};

class ETriCache : public Unk {
public:
    static int EmptyAll();
};

class EVec3 : public Unk {
public:
    float Dot(const EVec3 &);
};

class EmitterData : public Unk {
public:
    int Construct();
};

class GameApp : public Unk {
public:
    int GetControlHandlerType();
    unsigned char SetControlHandler(CONTROL_HANDLER_TYPE, void *);
};

class SingletonDFConsole : public Unk {
public:
    static int GetConsole();
};

int Class_005318c0::Func_00581100(int a0)
{
    S40 v5;

    if (a0 != 0 && (((unsigned int)m_178 >> 5 & 0x7ffffff) < 2 || *(int *)((K(0) << 2) + m_180) == 0 || *(int *)((K(1) << 2) + m_180) == 0)) {
        return Func_00531a40(a0);
    }
    return Func_00531920(1, a0);
}

void Class_00407c90::Func_00581c30(int a0, unsigned char a1)
{
    S12 v28;
    S60 v26;
    int v21;
    int v11;
    int v5;

    if (K(0)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(12, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 > ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        if (a1 || (unsigned int)a0 > ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            Func_00408960(12, a0 + (a1 ? 0 : ((unsigned int)(a0 * 3) >> 3) + 16));
        }
        v5 = (unsigned int)m_0 >> 5 & 0x7ffffff;
        for (; (unsigned int)v5 < a0; v5 = v5 + 1) {
            (v21 = v5 * 12 + m_8) ? ((EmitterData *)v21)->Construct() : 0;
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        return;
    }
    if ((unsigned int)a0 < ((unsigned int)m_0 >> 5 & 0x7ffffff)) {
        v11 = a0;
        for (; (unsigned int)v11 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v11 = v11 + 1) {
        }
        ((Bits32<5, 27> *)&m_0)->v = a0;
        if (a1) {
            Func_00408960(12, a0);
        }
    }
}

inline void Part_00582b70_1(int &v232, int x55)
{
    S12 x54;
    float x53;
    *(S12 *)&x54 = *(S12 *)&v232;
    x53 = 15.0f;
    ((Unk *)x55)->Func_00418cb0((int)&x54, 0);
}

// FindPathToEntity_impl
int Func_00582b70(int a0)
{
    int v240;
    int v156;
    S12 v152;
    float v118;
    int v114;
    S32 v110;
    int v67;
    int v58;
    int v56;
    int v54;
    int v48;
    int v46;
    int v209;
    int v205;
    int v201;
    S12 v176;
    S12 v172;
    int v167;
    S8 v163;
    int v127;
    S8 v123;
    S12 v88;
    int v52;
    S24 v216;
    int v212;
    S44 v189;
    unsigned char v185;
    unsigned char v181;
    unsigned char v137;
    unsigned char v133;
    float v31;
    float v25;
    float v12;
    float v7;
    int v236;
    int v232;
    int v227;
    int v223;
    int v198;
    float v194;
    float v190;
    float v148;
    int v144;
    int v140;
    int v106;
    S8 v102;
    int v96;
    int v85;
    int v80;
    float v43;
    float v38;
    float v34;
    unsigned char v24;
    unsigned char v19;
    unsigned char v8;
    unsigned char v28;
    S8 v26;
    int v21;
    int v11;
    int v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 5)) {
        return 0;
    }
    v85 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v85 == 0) {
        return 0;
    }
    v236 = Lua_LSOToEntity(a0, 2, 0, 0);
    if (v236 == 0) {
        return 0;
    }
    v28 = (unsigned char)(v11 >= 3 ? (Lua_ToNumberStrict(a0, 3, 1) != 0.0f ? 1 : 0) : 0);
    v8 = (unsigned char)(v11 >= 4 ? (Lua_ToNumberStrict(a0, 4, 1) != 0.0f ? 1 : 0) : 0);
    v144 = (v11 >= 5 ? (int)Lua_ToNumberStrict(a0, 5, 1) : 0);
    v201 = *(int *)(g_78bc20 + 0x1cc);
    v80 = *(int *)v201;
    v140 = *(int *)(v80 + 0x168);
    v106 = ((EScene *)v80)->GetNavMesh();
    v232 = v106;
    v223 = v106;
    (*(int *)&v102) = 0;
    (*(int *)&v26) = 0;
    v205 = *(int *)(v85 + 16);
    ((EPhysics *)v205)->SetNavGroup(v144);
    *(char *)((char *)&v102 + 7) = 0;
    *(char *)((char *)&v26 + 7) = 0;
    v198 = 0;
    v96 = 255;
    v34 = 0.0f;
    v38 = 0.0f;
    v43 = 0.0f;
    Func_005831c0(v140, v85, (int)&v43, 0, (int)&v102, (int)&v232, (int)&v96, (int)&v5, v8);
    v21 = 255;
    v148 = 0.0f;
    v190 = 0.0f;
    v194 = 0.0f;
    Func_005831c0(v140, v236, (int)&v194, 0, (int)&v26, (int)&v223, (int)&v21, (int)&v227, v8);
    if (v96 != 255 && v21 != 255) {
        v12 = 0.0f;
        v25 = 0.0f;
        v31 = 0.0f;
        v7 = 3e+01f;
        v209 = *(int *)(v85 + 16);
        if (((EPhysics *)v209)->GetCollisionType() == 1 || ((EPhysics *)(v46 = *(int *)(v85 + 16), v46))->GetCollisionType() == 2 || ((EPhysics *)(v48 = *(int *)(v85 + 16), v48))->GetCollisionType() == 3) {
            v52 = (v54 = *(int *)(v85 + 16), v54) + (K(0) << 4) + 0x140;
            v7 = *(float *)(v52 + 12);
        }
        ((ENavQuery *)&v216)->Construct();
        ((ENavQuery *)&v216)->Init((EMesh *)(*(int *)&v102), (EMesh *)(*(int *)&v26), (ENavMesh *)v232, (ENavMesh *)v223, v96, v5, v21, v227, v7, (EVec3 *)&v43, (EVec3 *)&v194, (EVec3 *)(v28 ? 0 : (int)&v31), (EEntity *)v85, (EEntity *)v236, 0, v144);
        v133 = v232 != 0 ? (unsigned char)((ENavMesh *)v232)->IsReachable_0045e850((ENavQuery *)&v216) : (unsigned char)0;
        if (v133) {
            if (v28) {
                v31 = 0.0f;
                v25 = 0.0f;
                v12 = 0.0f;
            } else {
                if (!Bool((int)((K(32) & *(int *)((v56 = *(int *)(v85 + 16), v56) + 84)) != 0))) {
                    ((Unk *)&v31)->Func_00413100(Func_004135c0((int)&v88, ((EVec3 *)&v31)->Dot(*(const EVec3 *)((v67 = *(int *)(v85 + 16), v67) + 236)), (v58 = *(int *)(v85 + 16), v58) + 236));
                    ((Unk *)&v31)->Func_00413310();  // EVec3::Normalize
                }
            }
            Lua_PushVector((lua_State *)a0, *(const EVec3 *)&v31);
            if ((v212 & 1)) {
                Func_006af600(a0, 0.0f);  // lua_pushnumber
            } else {
                Func_006af600(a0, 1.0f);  // lua_pushnumber
            }
            return 4;
        } else {
            if (*(unsigned char *)(g_78bc20 + 135)) {
                *(S12 *)&v127 = *(S12 *)((v114 = *(int *)(v85 + 16), v114) + 64);
                v156 = *(int *)(g_78bc20 + 0x1c4);
                *(S12 *)&v152 = *(S12 *)&v127;
                v118 = 15.0f;
                ((Unk *)v156)->Func_00418cb0((int)&v152, 0);
                *(S12 *)&v167 = *(S12 *)((v240 = *(int *)(v236 + 16), v240) + 64);
                Part_00582b70_1(v167, (*(int *)(g_78bc20 + 0x1c4)));
                *(S12 *)&v172 = *(S12 *)(K(*(int *)(v236 + 16)) + 64);
                *(S12 *)&v176 = *(S12 *)(Slot(*(int *)(v85 + 16)) + 64);
                ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c90((int)&v176, (int)&v172, 0, 0);
            }
            return 0;
        }
    }
    return 0;
}

// EPhysics::SetNavGroup(unsigned int)
void EPhysics::SetNavGroup(unsigned int a0)
{
    ((Bits32<24, 8> *)&m_90)->v = 1 << a0 | 1;
    ((Bits32<24, 8> *)&m_8c)->v = (unsigned int)m_90 >> 24 & 255;
    ((Bits32<5, 3> *)&m_a4)->v = a0;
}

// FindPathToPosition_impl
int Func_00583950(int a0)
{
    int v240;
    int v156;
    S12 v152;
    float v118;
    int v114;
    S12 v110;
    float v67;
    int v58;
    S32 v56;
    int v54;
    int v48;
    int v46;
    int v209;
    int v205;
    int v201;
    int v176;
    int v172;
    int v167;
    float v163;
    float v127;
    float v123;
    float v88;
    float v52;
    float v216;
    S12 v212;
    int v189;
    S8 v185;
    S12 v181;
    float v137;
    float v133;
    float v31;
    float v25;
    float v12;
    float v7;
    int v236;
    int v232;
    S24 v227;
    int v223;
    S44 v198;
    unsigned char v194;
    unsigned char v190;
    unsigned char v148;
    unsigned char v144;
    float v140;
    float v106;
    float v102;
    float v96;
    int v85;
    int v80;
    int v43;
    int v38;
    S12 v34;
    int v24;
    int v19;
    int v8;
    S8 v157;
    int v153;
    int v117;
    int v113;
    float v94;
    float v93;
    float v92;
    unsigned char v91;
    unsigned char v83;
    unsigned char v70;
    unsigned char v59;
    float v45;
    float v39;
    float v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    unsigned char v5;
    S8 v71;
    int v68;
    int v51;
    int v30;
    S12 v29;

    v51 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 4, 10)) {
        return 0;
    }
    v117 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v117 == 0) {
        return 0;
    }
    v88 = Lua_ToNumberStrict(a0, 2, 0);
    v52 = Lua_ToNumberStrict(a0, 3, 0);
    v216 = Lua_ToNumberStrict(a0, 4, 0);
    v45 = v88;
    v39 = v52;
    v28 = v216;
    v5 = (unsigned char)(v51 >= 5 ? (Lua_ToNumberStrict(a0, 5, 1) != 0.0f ? 1 : 0) : 0);
    v59 = (unsigned char)(v51 >= 6 ? (Lua_ToNumberStrict(a0, 6, 1) != 0.0f ? 1 : 0) : 0);
    v24 = (v51 >= 7 ? (int)Lua_ToNumberStrict(a0, 7, 1) : 0);
    v236 = (v51 >= 8 ? (v163 = Lua_ToNumberStrict(a0, 8, 1), v127 = Lua_ToNumberStrict(a0, 9, 1), v123 = Lua_ToNumberStrict(a0, 10, 1), v25 = v163, v12 = v127, v7 = v123, (int)&v25) : (v137 = 0.0f, v133 = 1.0f, v31 = 0.0f, (int)&v137));
    *(S12 *)&v29 = *(S12 *)v236;
    v167 = *(int *)(g_78bc20 + 0x1cc);
    v113 = *(int *)v167;
    v19 = *(int *)(v113 + 0x168);
    v8 = ((EScene *)v113)->GetNavMesh();
    v85 = v8;
    v43 = v8;
    (*(int *)&v157) = 0;
    (*(int *)&v71) = 0;
    *(char *)((char *)&v157 + 7) = 0;
    *(char *)((char *)&v71 + 7) = 0;
    v38 = 0;
    v172 = *(int *)(v117 + 16);
    ((EPhysics *)v172)->SetNavGroup(v24);
    v153 = 255;
    v92 = 0.0f;
    v93 = 0.0f;
    v94 = 0.0f;
    Func_005831c0(v19, v117, (int)&v94, 0, (int)&v157, (int)&v85, (int)&v153, (int)&v30, v59);
    v68 = 255;
    *(S12 *)&v34 = *(S12 *)&v45;
    Func_005831c0(v19, 0, (int)&v34, (int)&v29, (int)&v71, (int)&v43, (int)&v68, (int)&v80, 1);
    if (v153 != 255 && v68 != 255) {
        v102 = 0.0f;
        v106 = 0.0f;
        v140 = 0.0f;
        v96 = 3e+01f;
        if (((EPhysics *)(v176 = *(int *)(v117 + 16), v176))->GetCollisionType() == 1 || ((EPhysics *)(v201 = *(int *)(v117 + 16), v201))->GetCollisionType() == 2 || ((EPhysics *)(v205 = *(int *)(v117 + 16), v205))->GetCollisionType() == 3) {
            v232 = (v209 = *(int *)(v117 + 16), v209) + (K(0) << 4) + 0x140;
            v96 = *(float *)(v232 + 12);
        }
        ((ENavQuery *)&v227)->Construct();
        ((ENavQuery *)&v227)->Init((EMesh *)(*(int *)&v157), (EMesh *)(*(int *)&v71), (ENavMesh *)v85, (ENavMesh *)v43, v153, v30, v68, v80, v96, (EVec3 *)&v94, (EVec3 *)&v34, (EVec3 *)(v5 ? 0 : (int)&v140), (EEntity *)v117, 0, 0, v24);
        v144 = v85 != 0 ? (unsigned char)((ENavMesh *)v85)->IsReachable_0045e850((ENavQuery *)&v227) : (unsigned char)0;
        if (v144) {
            if (v5) {
                v140 = 0.0f;
                v106 = 0.0f;
                v102 = 0.0f;
            } else {
                if (!Bool((int)((K(32) & *(int *)((v46 = *(int *)(v117 + 16), v46) + 84)) != 0))) {
                    ((Unk *)&v140)->Func_00413100(Func_004135c0((int)&v181, ((EVec3 *)&v140)->Dot(*(const EVec3 *)((v54 = *(int *)(v117 + 16), v54) + 236)), (v48 = *(int *)(v117 + 16), v48) + 236));
                    ((Unk *)&v140)->Func_00413310();  // EVec3::Normalize
                }
            }
            Lua_PushVector((lua_State *)a0, *(const EVec3 *)&v140);
            if ((v223 & 1)) {
                Func_006af600(a0, 0.0f);  // lua_pushnumber
            } else {
                Func_006af600(a0, 1.0f);  // lua_pushnumber
            }
            return 4;
        } else {
            if (*(unsigned char *)(g_78bc20 + 135)) {
                *(S12 *)&v189 = *(S12 *)((v58 = *(int *)(v117 + 16), v58) + 64);
                v114 = *(int *)(g_78bc20 + 0x1c4);
                *(S12 *)&v110 = *(S12 *)&v189;
                v67 = 15.0f;
                ((Unk *)v114)->Func_00418cb0((int)&v110, 0);
                v156 = *(int *)(g_78bc20 + 0x1c4);
                *(S12 *)&v152 = *(S12 *)&v45;
                v118 = 15.0f;
                ((Unk *)v156)->Func_00418cb0((int)&v152, 0);
                *(S12 *)&v212 = *(S12 *)((v240 = *(int *)(v117 + 16), v240) + 64);
                ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c90((int)&v212, (int)&v45, 0, 0);
            }
            return 0;
        }
    }
    return 0;
}

// IsPositionOnPath_impl
int Func_005840c0(int a0)
{
    int v38;
    int v34;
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
    int v70;
    int v59;
    unsigned char v45;
    float v39;
    float v28;
    float v26;
    int v21;
    int v11;
    S12 v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 3, 6)) {
        return 0;
    }
    v157 = Lua_ToNumberStrict(a0, 1, 0);
    v153 = Lua_ToNumberStrict(a0, 2, 0);
    v117 = Lua_ToNumberStrict(a0, 3, 0);
    v39 = v157;
    v28 = v153;
    v26 = v117;
    if (v11 >= 4) {
        v24 = Lua_ToNumberStrict(a0, 4, 1);
        v19 = Lua_ToNumberStrict(a0, 5, 1);
        v8 = Lua_ToNumberStrict(a0, 6, 1);
        v92 = v24;
        v91 = v19;
        v83 = v8;
        v34 = (int)&v92;
    } else {
        v113 = 0.0f;
        v94 = 1.0f;
        v93 = 0.0f;
        v34 = (int)&v113;
    }
    v70 = v34;
    *(S12 *)&v5 = *(S12 *)v70;
    v21 = 255;
    v45 = Func_00584210((int)&v39, (int)&v21, (int)&v59, (int)&v5);
    v38 = v45;
    Func_006af600(a0, (float)v38);  // lua_pushnumber
    return 1;
}

bool Func_00584210(int a0, int a1, int a2, int a3)
{
    int v190;
    S60 v148;
    int v144;
    S16 v140;
    S60 v106;
    int v102;
    int v96;
    S32 v85;
    S12 v80;
    S12 v43;
    S12 v38;
    S12 v34;
    S12 v24;
    S12 v19;
    int v8;
    int v157;
    unsigned char v153;
    int v117;
    int v113;
    S12 v94;
    S36 v93;
    int v92;
    int v91;
    int v83;
    float v70;
    S60 v59;
    int v45;
    int v39;
    int v28;
    S24 v26;
    int v21;
    S24 v11;
    int v5;

    ((Unk *)&v117)->Func_004156d0(0);
    v96 = *(int *)(g_78bc20 + 0x1cc);
    v102 = *(int *)v96;
    v157 = *(int *)(v102 + 0x168);
    v153 = 0;
    v8 = 0;
    v21 = -1;
    v117 = 0;
    v70 = 1e-05f;
    v83 = 1;
    v92 = v92 | 8;
    ((Unk *)&v117)->Func_0040da60(((Unk *)a0)->Func_00401dc0((int)&v38, Func_004135c0((int)&v34, 1e+01f, a3)), ((Unk *)a0)->Func_00401e20((int)&v24, Func_004135c0((int)&v19, 2e+03f, a3)));
    while (v21 != 0 && (v28 == 0 || *(int *)(v28 + 52) == 0) && v21 != v8) {
        v153 = ((EDomain *)v157)->CheckForCollision(*(ECollide *)&v117);
        if (v153) {
            if (v21 != 0 && (v144 = *(int *)(g_78bc20 + 0x8188), v21 != v144)) {
                if (v28 == 0 || *(int *)(v28 + 52) == 0) {
                    ((Unk *)&v117)->Func_0040da60((int)&v93, ((Unk *)a0)->Func_00401e20((int)&v80, Func_004135c0((int)&v43, 2e+03f, a3)));
                    v113 = v21;
                    v8 = v21;
                }
            } else {
                v8 = *(int *)(g_78bc20 + 0x8188);
            }
        } else {
            v21 = 0;
        }
    }
        if (!v153 || v8 != 0 && (v190 = *(int *)(g_78bc20 + 0x8188), v8 != v190)) {
    *(int *)a2 = -1;
    *(int *)a1 = 255;
    return false; }
    v5 = Elem<12, 20>(*(int *)(*(int *)(v28 + 24) + 128), v45);
    if ((*(int *)(v5 + 16) & 255) != 255) {
        *(int *)a2 = (unsigned int)*(int *)(v5 + 16) >> 8 & 0x7fffff;
        *(int *)a1 = *(int *)(v5 + 16) & 255;
        return true;
    } else {
        *(int *)a2 = -1;
        *(int *)a1 = 255;
        return false;
    }
}

// IsEntityOnPath_impl
int Func_00584520(int a0)
{
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    unsigned char v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    float v45;
    float v39;
    float v28;
    unsigned char v26;
    int v21;
    int v11;
    int v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 2)) {
        return 0;
    }
    v70 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v70 == 0) {
        return 0;
    }
    if (v11 >= 2) {
        if (Lua_ToNumberStrict(a0, 2, 1) != 0.0f) {
            v8 = 1;
        } else {
            v8 = 0;
        }
        v19 = v8;
    } else {
        v19 = 0;
    }
    v26 = (unsigned char)v19;
    v94 = 0;
    v117 = 0;
    v157 = *(int *)(g_78bc20 + 0x1cc);
    v59 = *(int *)v157;
    v93 = *(int *)(v59 + 0x168);
    v92 = ((EScene *)v59)->GetNavMesh();
    v153 = v92;
    v113 = v92;
    v91 = 0;
    v21 = 0;
    v83 = 255;
    v28 = 0.0f;
    v39 = 0.0f;
    v45 = 0.0f;
    Func_005831c0(v93, v70, (int)&v45, 0, (int)&v91, (int)&v153, (int)&v83, (int)&v5, v26);
    if (v83 != 255) {
        Func_006af600(a0, 1.0f);  // lua_pushnumber
    } else {
        Func_006af600(a0, 0.0f);  // lua_pushnumber
    }
    return 1;
}

// IsPathToEntitySolid_impl
int Func_005846f0(int a0)
{
    unsigned char v205;
    unsigned char v201;
    unsigned char v176;
    unsigned char v172;
    int v167;
    int v163;
    int v127;
    int v123;
    int v88;
    int v52;
    int v216;
    int v212;
    int v189;
    int v185;
    S24 v181;
    int v137;
    S48 v133;
    float v31;
    float v25;
    float v12;
    int v7;
    unsigned char v236;
    unsigned char v232;
    unsigned char v227;
    unsigned char v223;
    float v198;
    int v194;
    int v190;
    int v148;
    int v144;
    int v140;
    float v106;
    float v102;
    float v96;
    int v85;
    unsigned char v80;
    unsigned char v43;
    unsigned char v38;
    unsigned char v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    float v113;
    float v94;
    float v93;
    unsigned char v92;
    unsigned char v91;
    unsigned char v83;
    unsigned char v70;
    int v59;
    int v45;
    int v39;
    int v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    unsigned char v5;

    v39 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 5)) {
        return 0;
    }
    v153 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v153 == 0) {
        return 0;
    }
    v194 = Lua_LSOToEntity(a0, 2, 0, 0);
    if (v194 == 0) {
        return 0;
    }
    if (v39 >= 3) {
        if (Lua_ToNumberStrict(a0, 3, 1) != 0.0f) {
            v88 = 1;
        } else {
            v88 = 0;
        }
        v123 = v88;
    } else {
        v123 = 0;
    }
    v83 = (unsigned char)v123;
    if (v39 >= 4) {
        v127 = (int)Lua_ToNumberStrict(a0, 4, 1);
    } else {
        v127 = 0;
    }
    v85 = v127;
    if (v39 >= 5) {
        if (Lua_ToNumberStrict(a0, 5, 1) != 0.0f) {
            v163 = 1;
        } else {
            v163 = 0;
        }
        v167 = v163;
    } else {
        v167 = 1;
    }
    v5 = (unsigned char)v167;
    v34 = 0;
    v70 = 0;
    v144 = 0;
    v189 = *(int *)(g_78bc20 + 0x1cc);
    v117 = *(int *)v189;
    v24 = *(int *)(v117 + 0x168);
    v19 = ((EScene *)v117)->GetNavMesh();
    v190 = v19;
    v140 = v19;
    v8 = 0;
    v59 = 0;
    v157 = 255;
    v93 = 0.0f;
    v94 = 0.0f;
    v113 = 0.0f;
    Func_005831c0(v24, v153, (int)&v113, 0, (int)&v8, (int)&v190, (int)&v157, (int)&v28, v83);
    v45 = 255;
    v96 = 0.0f;
    v102 = 0.0f;
    v106 = 0.0f;
    Func_005831c0(v24, v194, (int)&v106, 0, (int)&v59, (int)&v140, (int)&v45, (int)&v148, v83);
    if (v157 != 255 && v45 != 255) {
        v31 = 0.0f;
        v25 = 0.0f;
        v12 = 0.0f;
        v198 = 3e+01f;
        v212 = *(int *)(v153 + 16);
        if (((EPhysics *)v212)->GetCollisionType() == 1 || ((EPhysics *)(v216 = *(int *)(v153 + 16), v216))->GetCollisionType() == 2) {
            v52 = *(int *)(v153 + 16);
            v185 = v52 + (K(0) << 4) + 0x140;
            v198 = *(float *)(v185 + 12);
        }
        ((ENavQuery *)&v181)->Construct();
        v7 = 1;
        if (v5) {
            v7 = v7 | 4;
        }
        ((ENavQuery *)&v181)->Init((EMesh *)v8, (EMesh *)v59, (ENavMesh *)v190, (ENavMesh *)v140, v157, v28, v45, v148, v198, (EVec3 *)&v113, (EVec3 *)&v106, (EVec3 *)&v31, (EEntity *)v153, (EEntity *)v194, v7, v85);
        if (v190 != 0) {
            v172 = ((ENavMesh *)v190)->IsReachable_0045e850((ENavQuery *)&v181);
        } else {
            v172 = 0;
        }
        v223 = v172;
        if (v223) {
            Func_006af600(a0, 1.0f);  // lua_pushnumber
            return 1;
        } else {
            if ((v137 & 2)) {
                Func_006af600(a0, -1.0f);  // lua_pushnumber
                return 1;
            } else {
                Func_006af600(a0, 0.0f);  // lua_pushnumber
                Lua_PushVector((lua_State *)a0, *(const EVec3 *)&v31);
                return 4;
            }
        }
    } else {
        Func_006af600(a0, 2.0f);  // lua_pushnumber
        return 1;
    }
}

// IsPathToPositionSolid_impl
int Func_00584b70(int a0)
{
    unsigned char v48;
    unsigned char v46;
    unsigned char v209;
    unsigned char v205;
    int v201;
    int v176;
    int v172;
    int v167;
    int v163;
    int v127;
    int v123;
    int v88;
    int v52;
    int v216;
    float v212;
    float v189;
    float v185;
    int v181;
    S24 v137;
    int v133;
    S48 v31;
    float v25;
    float v12;
    float v7;
    int v236;
    unsigned char v232;
    unsigned char v227;
    unsigned char v223;
    unsigned char v198;
    float v194;
    int v190;
    int v148;
    int v144;
    int v140;
    int v106;
    int v102;
    int v96;
    S8 v85;
    int v80;
    int v43;
    int v38;
    float v34;
    float v24;
    float v19;
    unsigned char v8;
    unsigned char v157;
    unsigned char v153;
    unsigned char v117;
    float v113;
    float v94;
    float v93;
    int v92;
    unsigned char v91;
    unsigned char v83;
    unsigned char v70;
    unsigned char v59;
    int v45;
    int v39;
    int v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    unsigned char v5;

    v39 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 4, 7)) {
        return 0;
    }
    v43 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v43 == 0) {
        return 0;
    }
    v212 = Lua_ToNumberStrict(a0, 2, 0);
    v189 = Lua_ToNumberStrict(a0, 3, 0);
    v185 = Lua_ToNumberStrict(a0, 4, 0);
    v113 = v212;
    v94 = v189;
    v93 = v185;
    if (v39 >= 5) {
        if (Lua_ToNumberStrict(a0, 5, 1) != 0.0f) {
            v163 = 1;
        } else {
            v163 = 0;
        }
        v167 = v163;
    } else {
        v167 = 0;
    }
    v153 = (unsigned char)v167;
    if (v39 >= 6) {
        v172 = (int)Lua_ToNumberStrict(a0, 6, 1);
    } else {
        v172 = 0;
    }
    v106 = v172;
    if (v39 >= 7) {
        if (Lua_ToNumberStrict(a0, 7, 1) != 0.0f) {
            v176 = 1;
        } else {
            v176 = 0;
        }
        v201 = v176;
    } else {
        v201 = 1;
    }
    v5 = (unsigned char)v201;
    v216 = *(int *)(g_78bc20 + 0x1cc);
    v38 = *(int *)v216;
    v102 = *(int *)(v38 + 0x168);
    v96 = ((EScene *)v38)->GetNavMesh();
    v190 = v96;
    v144 = v96;
    (*(int *)&v85) = 0;
    v92 = 0;
    *(char *)((char *)&v85 + 7) = 0;
    v59 = 0;
    v140 = 0;
    v80 = 255;
    v19 = 0.0f;
    v24 = 0.0f;
    v34 = 0.0f;
    Func_005831c0(v102, v43, (int)&v34, 0, (int)&v85, (int)&v190, (int)&v80, (int)&v28, v153);
    v45 = 255;
    v52 = *(int *)(v43 + 16);
    v117 = Func_00584210((int)&v113, (int)&v45, (int)&v148, v52 + 224);
    if (v80 != 255 && v45 != 255) {
        v25 = 0.0f;
        v12 = 0.0f;
        v7 = 0.0f;
        v194 = 3e+01f;
        v88 = *(int *)(v43 + 16);
        if (((EPhysics *)v88)->GetCollisionType() == 1 || ((EPhysics *)(v123 = *(int *)(v43 + 16), v123))->GetCollisionType() == 2) {
            v127 = *(int *)(v43 + 16);
            v181 = v127 + (K(0) << 4) + 0x140;
            v194 = *(float *)(v181 + 12);
        }
        ((ENavQuery *)&v137)->Construct();
        v236 = 1;
        if (v5) {
            v236 = v236 | 4;
        }
        ((ENavQuery *)&v137)->Init((EMesh *)((*(int *)&v85)), (EMesh *)v92, (ENavMesh *)v190, (ENavMesh *)v144, v80, v28, v45, v148, v194, (EVec3 *)&v34, (EVec3 *)&v113, (EVec3 *)&v25, (EEntity *)v43, 0, v236, v106);
        if (v190 != 0) {
            v205 = ((ENavMesh *)v190)->IsReachable_0045e850((ENavQuery *)&v137);
        } else {
            v205 = 0;
        }
        v198 = v205;
        if (v198) {
            Func_006af600(a0, 1.0f);  // lua_pushnumber
            return 1;
        } else {
            if ((v133 & 2)) {
                Func_006af600(a0, -1.0f);  // lua_pushnumber
                return 1;
            } else {
                Func_006af600(a0, 0.0f);  // lua_pushnumber
                Lua_PushVector((lua_State *)a0, *(const EVec3 *)&v25);
                return 4;
            }
        }
    } else {
        Func_006af600(a0, 2.0f);  // lua_pushnumber
        return 1;
    }
}

// GetPathInfo_impl
int Func_00585010(int a0)
{
    int v163;
    int v127;
    int v123;
    S48 v88;
    int v52;
    S12 v216;
    int v212;
    S40 v189;
    int v185;
    S24 v181;
    int v137;
    S12 v133;
    int v31;
    S32 v25;
    int v12;
    int v7;
    int v236;
    S12 v232;
    S12 v227;
    S12 v223;
    S12 v198;
    S12 v194;
    S12 v190;
    S12 v148;
    S12 v144;
    S12 v140;
    int v106;
    int v102;
    int v96;
    S12 v85;
    S36 v80;
    int v43;
    int v38;
    int v34;
    float v24;
    S60 v19;
    int v8;
    int v157;
    int v153;
    S24 v117;
    int v113;
    S20 v94;
    S12 v93;
    int v92;
    int v91;
    unsigned char v83;
    int v70;
    int v59;
    float v45;
    float v39;
    float v28;
    unsigned char v26;
    unsigned char v21;
    int v11;
    int v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 2)) {
        return 0;
    }
    v59 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v59 == 0) {
        return 0;
    }
    if (v11 >= 2) {
        if (Lua_ToNumberStrict(a0, 2, 1) != 0.0f) {
            v127 = 1;
        } else {
            v127 = 0;
        }
        v163 = v127;
    } else {
        v163 = 0;
    }
    v26 = (unsigned char)v163;
    v236 = *(int *)(g_78bc20 + 0x1cc);
    v7 = *(int *)v236;
    v91 = *(int *)(v7 + 0x168);
    v83 = 0;
    v21 = 0;
    v92 = 0;
    v70 = 255;
    v28 = 0.0f;
    v39 = 0.0f;
    v45 = 0.0f;
    v12 = *(int *)(v59 + 16);
    v70 = *(int *)(v12 + 140) & 255;
    v5 = (unsigned int)*(int *)(v12 + 140) >> 8 & 0xffff;
    if (v70 != 255 && g_780b00_b && !v26) {
        Func_006af6a0(a0, v70);  // lua_pushuint
        Func_006af6a0(a0, v5);  // lua_pushuint
        return 2;
    } else {
        ((Unk *)&v102)->Func_004156d0(0);
        v113 = v59;
        v102 = v59;
        v24 = 1e-05f;
        v34 = 1;
        v43 = v43 | 8;
        v31 = *(int *)(v59 + 16);
        *(S12 *)&v93 = *(S12 *)(v31 + 224);
        v137 = *(int *)(v59 + 16);
        *(S12 *)&v140 = *(S12 *)(v137 + 64);
        v185 = *(int *)(v59 + 16);
        *(S12 *)&v190 = *(S12 *)(v185 + 64);
        ((Unk *)&v102)->Func_0040da60(((Unk *)&v190)->Func_00401dc0((int)&v198, Func_004135c0((int)&v194, 1e+01f, (int)&v93)), ((Unk *)&v140)->Func_00401e20((int)&v148, Func_004135c0((int)&v144, 2e+03f, (int)&v93)));
        while (v113 != 0 && v113 != v92) {
            v83 = ((EDomain *)v91)->CheckForCollision(*(ECollide *)&v102);
            if (v83) {
                if (v113 != 0 && (v212 = *(int *)(g_78bc20 + 0x8188), v113 != v212)) {
                        v52 = *(int *)(v59 + 16);
                        *(S12 *)&v223 = *(S12 *)(v52 + 64);
                        ((Unk *)&v102)->Func_0040da60((int)&v80, ((Unk *)&v223)->Func_00401e20((int)&v232, Func_004135c0((int)&v227, 2e+03f, (int)&v93)));
                        v96 = v113;
                        v92 = v113;
                } else {
                    v92 = *(int *)(g_78bc20 + 0x8188);
                }
            } else {
                v113 = 0;
            }
        }
        if (v83) {
            if (v92 == 0 || (v123 = *(int *)(g_78bc20 + 0x8188), v92 == v123)) {
                    v106 = Elem<12, 20>(*(int *)(*(int *)(v153 + 24) + 128), v8);
                    v70 = *(int *)(v106 + 16) & 255;
                    v5 = (unsigned int)*(int *)(v106 + 16) >> 8 & 0x7fffff;
                    Func_006af6a0(a0, v70);  // lua_pushuint
                    Func_006af6a0(a0, v5);  // lua_pushuint
                    return 2;
            }
        }
    }
    return 0;
}

// SlerpVectors_impl
int Func_005854d0(int a0)
{
    int v96;
    int v85;
    int v80;
    float v43;
    float v38;
    float v34;
    float v24;
    float v19;
    float v8;
    S12 v157;
    S12 v153;
    S12 v117;
    float v113;
    S16 v94;
    S12 v93;
    float v92;
    float v91;
    float v83;
    S16 v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    S16 v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 7, 7)) {
        return 0;
    }
    v24 = Lua_ToNumberStrict(a0, 1, 0);
    v19 = Lua_ToNumberStrict(a0, 2, 0);
    v8 = Lua_ToNumberStrict(a0, 3, 0);
    v28 = v24;
    v26 = v19;
    v21 = v8;
    v43 = Lua_ToNumberStrict(a0, 4, 0);
    v38 = Lua_ToNumberStrict(a0, 5, 0);
    v34 = Lua_ToNumberStrict(a0, 6, 0);
    v59 = v43;
    v45 = v38;
    v39 = v34;
    v113 = Lua_ToNumberStrict(a0, 7, 0);
    v80 = ((Unk *)&v28)->Func_0069ba90((int)&v117);
    ((Unk *)&v94)->Func_0069f400(v80);
    v85 = ((Unk *)&v59)->Func_0069ba90((int)&v153);
    ((Unk *)&v70)->Func_0069f400(v85);
    ((EQuat *)&v94)->Slerp((int)&v11, (int)&v70, v113, 1);
    v96 = ((EQuat *)&v11)->ToEuler((int)&v157);
    v92 = *(float *)v96;
    v91 = *(float *)(v96 + 4);
    v83 = *(float *)(v96 + 8);
    ((Unk *)&v92)->Func_0069bb70((int)&v93);
    Lua_PushVector((lua_State *)a0, *(const EVec3 *)&v93);
    return 3;
}

// RegisterNavLink_impl
int Func_005856f0(int a0)
{
    int v172;
    int v167;
    S48 v163;
    int v127;
    int v123;
    S48 v88;
    float v52;
    float v216;
    float v212;
    float v189;
    float v185;
    float v181;
    S12 v137;
    float v133;
    float v31;
    float v25;
    S12 v12;
    float v7;
    float v236;
    float v232;
    S12 v227;
    float v223;
    float v198;
    float v194;
    S12 v190;
    float v148;
    float v144;
    float v140;
    float v106;
    float v102;
    float v96;
    int v85;
    int v80;
    int v43;
    unsigned char v38;
    unsigned char v34;
    unsigned char v24;
    unsigned char v19;
    int v8;
    int v157;
    unsigned char v153;
    unsigned char v117;
    unsigned char v113;
    unsigned char v94;
    int v93;
    float v92;
    float v91;
    float v83;
    S20 v70;
    int v59;
    S48 v45;
    S60 v39;
    int v28;
    int v26;
    int v21;
    S24 v11;
    int v5;
    S24 v208;
    float v204;
    float v200;
    float v179;
    S20 v175;
    int v171;
    S48 v168;
    S60 v164;
    int v160;
    int v126;
    int v122;
    S52 v82;
    unsigned char v78;
    unsigned char v71;
    unsigned char v68;
    unsigned char v51;
    int v30;
    int v29;

    v30 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 6, 7)) {
        return 0;
    }
    return 0;
    v189 = Lua_ToNumberStrict(a0, 1, 0);
    v185 = Lua_ToNumberStrict(a0, 2, 0);
    v181 = Lua_ToNumberStrict(a0, 3, 0);
    v204 = v189;
    v200 = v185;
    v179 = v181;
    v52 = Lua_ToNumberStrict(a0, 4, 0);
    v216 = Lua_ToNumberStrict(a0, 5, 0);
    v212 = Lua_ToNumberStrict(a0, 6, 0);
    v92 = v52;
    v91 = v216;
    v83 = v212;
    v8 = (v30 >= 7 ? (unsigned int)Lua_ToNumberStrict(a0, 7, 1) : 0);
    ((Unk *)&v175)->Func_004156d0(0);
    ((Unk *)&v70)->Func_004156d0(0);
    v123 = *(int *)(g_78bc20 + 0x1cc);
    v127 = *(int *)v123;
    v157 = *(int *)(v127 + 0x168);
    v148 = 0.0f;
    v144 = -2e+03f;
    v140 = 0.0f;
    v223 = 0.0f;
    v198 = 1e+01f;
    v194 = 0.0f;
    v94 = ((EDomain *)v157)->LineCheck(*(const EVec3 *)(((Unk *)&v204)->Func_00401dc0((int)&v227, (int)&v223)), *(const EVec3 *)(((Unk *)&v204)->Func_00401dc0((int)&v190, (int)&v148)), *(ECollide *)&v175, 0, 0.0f);
    v7 = 0.0f;
    v236 = -2e+03f;
    v232 = 0.0f;
    v133 = 0.0f;
    v31 = 1e+01f;
    v25 = 0.0f;
    v51 = ((EDomain *)v157)->LineCheck(*(const EVec3 *)(((Unk *)&v92)->Func_00401dc0((int)&v137, (int)&v133)), *(const EVec3 *)(((Unk *)&v92)->Func_00401dc0((int)&v12, (int)&v7)), *(ECollide *)&v70, 0, 0.0f);
    if (!v94 || !v51) {
        return 0;
    }
    v29 = Elem<12, 20>(*(int *)(*(int *)(v122 + 24) + 128), v160);
    v93 = Elem<12, 20>(*(int *)(*(int *)(v21 + 24) + 128), v28);
    if ((*(int *)(v29 + 16) & 255) != 255 && (*(int *)(v93 + 16) & 255) != 255) {
        v167 = *(int *)(g_78bc20 + 0x1cc);
        v80 = *(int *)v167;
        v96 = 0.0f;
        v102 = 0.0f;
        v106 = 0.0f;
        v85 = ((EScene *)v80)->GetNavMesh();
        v43 = v5 - (v172 = *(int *)(g_78bc20 + 0x8188), v172) ? v21 : 0;
        v19 = v122 != 0 && *(int *)(v122 + 52) != 0 ? (unsigned char)((ENavMesh *)*(int *)(v122 + 52))->RegisterNavLink((ECollisionPoly2 *)v29, (EMesh *)v43, (ECollisionPoly2 *)v93, *(EVec3 *)&v171, *(EVec3 *)&v59, v8) : (unsigned char)0;
    }
    return 0;
}

// ConnectNavLinks_impl
int Func_00585b80(int a0)
{
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    unsigned char v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 4, 5)) {
        return 0;
    }
    v59 = Lua_LSOToMesh(a0, 1, 1);
    v83 = Lua_ToStringStrict(a0, 2, 0);
    v11 = Lua_LSOToMesh(a0, 3, 1);
    v26 = Lua_ToStringStrict(a0, 4, 0);
    if (v5 >= 5) {
        if (Lua_ToNumberStrict(a0, 5, 1) != 0.0f) {
            v113 = 1;
        } else {
            v113 = 0;
        }
        v117 = v113;
    } else {
        v117 = 1;
    }
    v70 = (unsigned char)v117;
    v94 = *(int *)(g_78bc20 + 0x1cc);
    v28 = *(int *)v94;
    v45 = *(int *)(v28 + 0x168);
    v39 = ((EScene *)v28)->GetNavMesh();
    v93 = v39;
    v92 = v39;
    if (v59 != 0) {
        v93 = *(int *)(v59 + 52);
        if (v93 == 0) {
            return 0;
        }
    }
    if (v11 != 0) {
        v92 = *(int *)(v11 + 52);
        if (v92 == 0) {
            return 0;
        }
    }
    if (v93 == 0 || v92 == 0) {
        return 0;
    }
    v21 = ((ENavMesh *)v93)->FindNavLink((const char *)v83);
    v91 = ((ENavMesh *)v92)->FindNavLink((const char *)v26);
    if (v21 != 0 && v91 != 0) {
        ((ENavMesh *)v93)->ConnectNavLinks(v21, v91, v70);
    }
    return 0;
}

// DisconnectNavLink_impl
int Func_00585d70(int a0)
{
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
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

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 4)) {
        return 0;
    }
    v45 = Lua_LSOToMesh(a0, 1, 1);
    v59 = Lua_ToStringStrict(a0, 2, 0);
    if (v5 >= 3) {
        v94 = Lua_LSOToMesh(a0, 3, 1);
    } else {
        v94 = 0;
    }
    v11 = v94;
    if (v5 >= 4) {
        v113 = Lua_ToStringStrict(a0, 4, 1);
    } else {
        v113 = 0;
    }
    v21 = v113;
    v93 = *(int *)(g_78bc20 + 0x1cc);
    v26 = *(int *)v93;
    v39 = *(int *)(v26 + 0x168);
    v28 = ((EScene *)v26)->GetNavMesh();
    v83 = v28;
    v70 = v28;
    if (v45 != 0) {
        v83 = *(int *)(v45 + 52);
    }
    if (v83 != 0) {
        v91 = ((ENavMesh *)v83)->FindNavLink((const char *)v59);
        if (v91 != 0) {
            ((ENavMesh *)v83)->DisconnectNavLink((ENavLink *)v91);
        }
    }
    if (v11 != 0) {
        v70 = *(int *)(v11 + 52);
    }
    if (v21 != 0 && v70 != 0) {
        v92 = ((ENavMesh *)v70)->FindNavLink((const char *)v21);
        if (v92 != 0) {
            ((ENavMesh *)v70)->DisconnectNavLink((ENavLink *)v92);
        }
    }
    return 0;
}

// RegisterNavObstacle_impl
int Func_005861e0(int a0)
{
    unsigned char v189;
    unsigned char v185;
    unsigned char v181;
    unsigned char v137;
    int v133;
    int v31;
    int v25;
    int v12;
    int v7;
    int v236;
    S48 v232;
    int v227;
    int v223;
    int v198;
    int v194;
    S24 v190;
    S12 v148;
    S12 v144;
    S12 v140;
    S12 v106;
    float v102;
    float v96;
    float v85;
    int v80;
    int v43;
    unsigned char v38;
    unsigned char v34;
    unsigned char v24;
    unsigned char v19;
    int v8;
    unsigned char v157;
    unsigned char v153;
    unsigned char v117;
    unsigned char v113;
    int v94;
    S12 v93;
    S56 v92;
    int v91;
    S12 v83;
    S60 v70;
    int v59;
    int v45;
    int v39;
    S48 v28;
    S12 v26;
    int v21;
    float v11;
    int v5;

    v21 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 2)) {
        return 0;
    }
    v94 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v94 == 0) {
        return 0;
    }
    v11 = Lua_ToNumberStrict(a0, 2, 0);
    ((Unk *)&v92)->Func_004156d0(0);
    v91 = v91 | 8;
    v194 = *(int *)(g_78bc20 + 0x1cc);
    v198 = *(int *)v194;
    v8 = *(int *)(v198 + 0x168);
    v223 = *(int *)(v94 + 16);
    *(S12 *)&v26 = *(S12 *)(v223 + 64);
    v227 = *(int *)(v94 + 16);
    *(S12 *)&v93 = *(S12 *)(v227 + 236);
    v113 = ((EDomain *)v8)->LineCheck(*(const EVec3 *)(((Unk *)&v26)->Func_00401dc0((int)&v148, Func_004135c0((int)&v144, 1e+02f, (int)&v93))), *(const EVec3 *)(((Unk *)&v26)->Func_00401e20((int)&v140, Func_004135c0((int)&v106, 2e+03f, (int)&v93))), *(ECollide *)&v92, (EEntity *)v94, 0.0f);
    if (!v113) {
        return 0;
    }
    v5 = Elem<12, 20>(*(int *)(*(int *)(v39 + 24) + 128), v59);
    if ((*(int *)(v5 + 16) & 255) != 255) {
        v236 = *(int *)(g_78bc20 + 0x1cc);
        v43 = *(int *)v236;
        v85 = 0.0f;
        v96 = 0.0f;
        v102 = 0.0f;
        v80 = ((EScene *)v43)->GetNavMesh();
        if (v39 != 0 && *(int *)(v39 + 52) != 0) {
            v137 = ((ENavMesh *)*(int *)(v39 + 52))->RegisterObject((EEntity *)v94, *(int *)(v5 + 16) & 255, (unsigned int)*(int *)(v5 + 16) >> 8 & 0x7fffff);
        } else {
            v137 = 0;
        }
        v19 = v137;
        if (v19 && (v7 = *(int *)(v94 + 12), v7) != 0) {
            v12 = *(int *)(v94 + 16);
            v31 = (unsigned int)*(int *)(v5 + 16) >> 8 & 0x7fffff;
            v25 = *(int *)(v5 + 16) & 255;
            ((Bits32<0, 8> *)&*(int *)(v12 + 140))->v = v25;
            ((Bits32<8, 16> *)&*(int *)(v12 + 140))->v = v31;
            *(S4 *)(v12 + 144) = *(S4 *)(v12 + 140);
            v133 = *(int *)(v94 + 12);
            ((EScriptObject *)v133)->SetTableValue_005cb4d0("navRadius", v11);
        }
    }
    return 0;
}

// DeregisterNavObstacle_impl
int Func_005865d0(int a0)
{
    int v106;
    int v102;
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    float v70;
    float v59;
    float v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 1)) {
        return 0;
    }
    v21 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v21 == 0) {
        return 0;
    }
    v92 = *(int *)(v21 + 16);
    v26 = *(int *)(v92 + 140) & 255;
    v11 = (unsigned int)*(int *)(v92 + 140) >> 8 & 0xffff;
    if (v26 != 255) {
        v93 = *(int *)(g_78bc20 + 0x1cc);
        v28 = *(int *)v93;
        v45 = 0.0f;
        v59 = 0.0f;
        v70 = 0.0f;
        v39 = ((EScene *)v28)->GetNavMesh();
        v94 = *(int *)(v21 + 16);
        v113 = *(int *)(v94 + 92);
        if (v113 == 0 || (v117 = *(int *)(v21 + 16), v153 = *(int *)(v117 + 92), v157 = *(int *)(v153 + 80), v8 = *(int *)(g_78bc20 + 0x8188), v157 == v8)) {
            v83 = ((EScene *)v28)->GetNavMesh();
            ((ENavMesh *)v83)->DeregisterObject((EEntity *)v21, v26, v11);
            } else {
        v19 = *(int *)(v21 + 16);
        v24 = *(int *)(v19 + 92);
        if (((EPhysics *)v24)->GetOwnerME() && (v80 = *(int *)((v43 = ((EPhysics *)(v38 = *(int *)((v34 = *(int *)(v21 + 16), v34) + 92), v38))->GetOwnerME(), v43) + 168), v80) != 0) {
            v96 = *(int *)((v85 = *(int *)(v21 + 16), v85) + 92);
            v102 = ((EPhysics *)v96)->GetOwnerME();
            v106 = *(int *)(v102 + 168);
            v91 = *(int *)(v106 + 52);
            if (v91 != 0) {
                ((ENavMesh *)v91)->DeregisterObject((EEntity *)v21, v26, v11);
            }
        } }
    }
    L_586798:;
    return 0;
}

// ListNavObstacles_impl
int Func_00586800(int a0)
{
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    S8 v91;
    int v83;
    int v70;
    float v59;
    float v45;
    float v39;
    int v28;
    int v26;
    unsigned char v21;
    int v11;
    int v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 1)) {
        return 0;
    }
    v28 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v28 == 0) {
        return 0;
    }
    v153 = *(int *)(g_78bc20 + 0x1cc);
    v70 = *(int *)v153;
    v93 = *(int *)(v70 + 0x168);
    v92 = ((EScene *)v70)->GetNavMesh();
    v117 = v92;
    v113 = v92;
    (*(int *)&v91) = 0;
    v26 = 0;
    *(char *)((char *)&v91 + 7) = 0;
    v21 = 0;
    v94 = 0;
    v83 = 255;
    v39 = 0.0f;
    v45 = 0.0f;
    v59 = 0.0f;
    Func_005831c0(v93, v28, (int)&v59, 0, (int)&v91, (int)&v117, (int)&v83, (int)&v5, 0);
    if (v117 != 0 && v83 != 255) {
        ((ENavMesh *)v117)->ListObstacles(v83);
    }
    return 0;
}

// RenderReachable_impl
int Func_00586970(int a0)
{
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    unsigned char v70;
    int v59;
    float v45;
    float v39;
    float v28;
    int v26;
    unsigned char v21;
    int v11;
    int v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 1)) {
        return 0;
    }
    v26 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v26 == 0) {
        return 0;
    }
    v94 = *(int *)(g_78bc20 + 0x1cc);
    v113 = *(int *)v94;
    v83 = *(int *)(v113 + 0x168);
    v70 = 0;
    v21 = 0;
    v91 = 0;
    v59 = 255;
    v28 = 0.0f;
    v39 = 0.0f;
    v45 = 0.0f;
    v117 = *(int *)(v26 + 16);
    v59 = *(int *)(v117 + 140) & 255;
    v5 = (unsigned int)*(int *)(v117 + 140) >> 8 & 0xffff;
    if (v59 != 255 && g_780b00_b) {
        v153 = *(int *)(g_78bc20 + 0x1cc);
        v92 = *(int *)v153;
        v93 = ((EScene *)v92)->GetNavMesh();
        if (v93 != 0) {
            ((ENavMesh *)v93)->RenderReachable_0045c8a0(v59, v5);
        }
    }
    return 0;
}

// CheckForCollision_impl
int Func_00586c70(int a0)
{
    int v181;
    int v137;
    int v133;
    int v31;
    S8 v25;
    S60 v12;
    float v7;
    float v236;
    float v232;
    float v227;
    float v223;
    float v198;
    float v194;
    float v190;
    float v148;
    int v144;
    unsigned char v140;
    unsigned char v106;
    unsigned char v102;
    unsigned char v96;
    int v85;
    int v80;
    int v43;
    int v38;
    S12 v34;
    S32 v24;
    float v19;
    int v8;
    int v157;
    int v153;
    float v117;
    S12 v113;
    S60 v94;
    S24 v93;
    int v92;
    S20 v91;
    int v83;
    float v70;
    float v59;
    float v45;
    int v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v39 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 6, 10)) {
        return 0;
    }
    v227 = Lua_ToNumberStrict(a0, 1, 0);
    v223 = Lua_ToNumberStrict(a0, 2, 0);
    v198 = Lua_ToNumberStrict(a0, 3, 0);
    v28 = v227;
    v26 = v223;
    v21 = v198;
    v7 = Lua_ToNumberStrict(a0, 4, 0);
    v236 = Lua_ToNumberStrict(a0, 5, 0);
    v232 = Lua_ToNumberStrict(a0, 6, 0);
    v70 = v7;
    v59 = v236;
    v45 = v232;
    v80 = (v39 >= 7 ? (int)Lua_ToNumberStrict(a0, 7, 1) : 0);
    v11 = (v39 >= 8 ? Lua_ToNumberStrict(a0, 8, 1) : 0.0f);
    v85 = (v39 >= 9 ? Lua_LSOToEntity(a0, 9, 1, 0) : 0);
    v5 = (v39 >= 10 ? Lua_ToNumberStrict(a0, 10, 1) : 0.0f);
    ((Unk *)&v43)->Func_004156d0(0);
    ((Unk *)&v43)->Func_0040da60((int)&v28, (int)&v70);
    v8 = v8 | v80;
    v153 = 1;
    v117 = v11;
    v19 = v5;
    v38 = v85;
    v83 = *(int *)((v133 = *(int *)(v31 = *(int *)(g_78bc20 + 0x1cc), v31), v133) + 0x168);
    v96 = ((EDomain *)v83)->CheckForCollision(*(ECollide *)&v43);
    Func_006af650(a0, (int)(v96 != 0));  // lua_pushint
    Lua_PushVector((lua_State *)a0, *(const EVec3 *)&v24);
    v144 = (v96 ? (int)&v93 : (v194 = 0.0f, v190 = 0.0f, v148 = 0.0f, (int)&v194));
    Lua_PushVector((lua_State *)a0, *(const EVec3 *)v144);
    if (v92 != 0 && (v137 = *(int *)(v92 + 12), v137) != 0) {
        Func_006afb00(a0, *(short *)((v181 = *(int *)(v92 + 12), v181) + 32));  // lua_getref
    } else {
        Func_006af5c0(a0);  // lua_pushnil
    }
    return 8;
}

// MultiCheckCollision_impl
int Func_00587010(int a0)
{
    float v181;
    S36 v137;
    S12 v133;
    S16 v31;
    int v25;
    int v12;
    int v7;
    int v236;
    int v232;
    int v227;
    S8 v223;
    S60 v198;
    float v194;
    float v190;
    float v148;
    float v144;
    float v140;
    float v106;
    S12 v102;
    int v96;
    int v85;
    S12 v80;
    int v43;
    int v38;
    int v34;
    int v24;
    float v19;
    float v8;
    float v157;
    int v153;
    int v117;
    S12 v113;
    S32 v94;
    float v93;
    int v92;
    int v91;
    int v83;
    float v70;
    S60 v59;
    S60 v45;
    int v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v39 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 7, 12)) {
        return 0;
    }
    v144 = Lua_ToNumberStrict(a0, 1, 0);
    v140 = Lua_ToNumberStrict(a0, 2, 0);
    v106 = Lua_ToNumberStrict(a0, 3, 0);
    v28 = v144;
    v26 = v140;
    v21 = v106;
    v194 = Lua_ToNumberStrict(a0, 4, 0);
    v190 = Lua_ToNumberStrict(a0, 5, 0);
    v148 = Lua_ToNumberStrict(a0, 6, 0);
    v19 = v194;
    v8 = v190;
    v157 = v148;
    v34 = (v39 >= 8 ? (unsigned int)Lua_ToNumberStrict(a0, 8, 1) : 0);
    v11 = (v39 >= 9 ? Lua_ToNumberStrict(a0, 9, 1) : 0.0f);
    v38 = (v39 >= 10 ? Lua_LSOToEntity(a0, 10, 1, 0) : 0);
    v5 = (v39 >= 11 ? Lua_ToNumberStrict(a0, 11, 1) : 0.0f);
    ((Unk *)&v153)->Func_004156d0(0);
    ((Unk *)&v153)->Func_0040da60((int)&v28, (int)&v19);
    v92 = v92 | v34;
    v83 = 1;
    v70 = v11;
    v93 = v5;
    v117 = v38;
    v227 = *(int *)(g_78bc20 + 0x1cc);
    v232 = *(int *)v227;
    v236 = *(int *)(v232 + 0x168);
    v24 = *(int *)v236;
    v7 = TlsGetValue(g_795868);
    if (v7 != (int)&g_795870_c) {
        v12 = 0;
    }
    if (v7 != 0) {
        v25 = v7;
        goto L_5872ea;
    }
    v25 = (int)&g_795870_c;
    L_5872ea:;
    ((Unk *)&v80)->Func_00408d40(v25);
    v43 = ((ECollisionManager *)v24)->MultiCheckCollision(*(ECollide *)&v153);
    v85 = v43;
    for (; v85 != 0; v85 = *(int *)(v85 + 36)) {
        Func_006af030(a0, 7);  // lua_pushvalue
        v96 = 4;
        if (v39 >= 12) {
            Func_006af030(a0, 12);  // lua_pushvalue
            v96 = v96 + 1;
        }
        Func_006af600(a0, *(float *)(v85 + 8));  // lua_pushnumber
        v181 = *(float *)(v85 + 8);
        ((Unk *)((Unk *)&v113)->Func_00401e80((int)&v31, K(1.0f - v181)))->Func_00401dc0((int)&v102, ((Unk *)&v94)->Func_00401e80((int)&v133, v181));
        Space<8>();
        Lua_PushTableVector((lua_State *)a0, *(const EVec3 *)&v102, "g_TempVec1");
        Lua_PushTableVector((lua_State *)a0, *(const EVec3 *)(v85 + 24), "g_TempVec2");
        Lua_PushEntity(a0, *(int *)(v85 + 20), 0);
        Func_006aff60(a0, v96, 0);  // lua_rawcall
    }
    ((Unk *)&v80)->Func_00408db0();
    return 0;
}

// SetSwitchableCollisionEnable_impl
int Func_005874d0(int a0)
{
    int v39;
    int v28;
    bool v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 2)) {
        return 0;
    }
    v11 = (unsigned int)Lua_ToNumberStrict(a0, 1, 0);
    v26 = Lua_ToNumberStrict(a0, 2, 0) != 0.0f;
    if ((unsigned int)v11 < 1 || (unsigned int)v11 > 3) {
        return 0;
    }
    v39 = *(int *)(g_78bc20 + 0x1cc);
    v28 = *(int *)v39;
    v21 = 1 << v11;
    if (v26) {
        *(int *)(v28 + 0x158) = *(int *)(v28 + 0x158) | v21;
    } else {
        *(int *)(v28 + 0x158) = ~v21 & *(int *)(v28 + 0x158);
    }
    ETriCache::EmptyAll();
    ECamera::ClearCollisionHistory();
    return 0;
}

// SnapEntityToGround_impl
int Func_00587640(int a0)
{
    int v190;
    int v148;
    float v144;
    int v140;
    int v106;
    int v102;
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    S60 v157;
    int v153;
    int v117;
    S32 v113;
    int v94;
    S12 v93;
    S12 v92;
    float v91;
    S20 v83;
    int v70;
    S24 v59;
    S60 v45;
    S60 v39;
    int v28;
    S24 v26;
    int v21;
    S12 v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 2)) {
        return 0;
    }
    v21 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v21 == 0) {
        return 0;
    }
    if (v5 >= 2) {
        v144 = Lua_ToNumberStrict(a0, 2, 1);
    } else {
        v144 = 2e+03f;
    }
    v91 = v144;
    v94 = *(int *)(v21 + 16);
    if (*(int *)(v94 + 184) != 0) {
        v148 = *(int *)(*(int *)(v94 + 184) + 64);
    } else {
        v148 = 0;
    }
    if (v148 != 0) {
        return 0;
    }
    ((Unk *)&v83)->Func_004156d0(v21);
    v117 = *(int *)(v21 + 16);
    *(S12 *)&v11 = *(S12 *)(v117 + 64);
    v153 = *(int *)(v21 + 16);
    ((Unk *)&v83)->Func_0040da60((int)&v11, ((Unk *)&v11)->Func_00401e20((int)&v93, ((Unk *)(v153 + 224))->Func_00401e80((int)&v92, v91)));
    v8 = *(int *)(v21 + 52);
    if (((EDomain *)v8)->CheckForCollision(*(ECollide *)&v83)) {
        v19 = *(int *)(v21 + 16);
        ((EPhysics *)v19)->SetRelPosition((int)&v70, 1);
        if (v28 != 0) {
            v190 = v24;
            v190 = *(int *)(v28 + 16);
        } else {
            v190 = 0;
        }
        v34 = *(int *)(v21 + 16);
        ((EPhysics *)v34)->SetBase(v190, 1);
    }
    v38 = *(int *)(v21 + 16);
    v85 = v38 + 148;
    v80 = K(0) >> 5;
    v43 = 1 << (K(0) & 31);
    ((int *)v85)[v80] = ((int *)v85)[v80] | v43;
    v96 = *(int *)(v21 + 16);
    v140 = v96 + 148;
    v106 = K(21) >> 5;
    v102 = 1 << (K(21) & 31);
    ((int *)v140)[v106] = ((int *)v140)[v106] | v102;
    return 0;
}

// GetEntityGround_impl
int Func_00587960(int a0)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 1)) {
        return 0;
    }
    v11 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v11 == 0) {
        return 0;
    }
    v21 = *(int *)(v11 + 16);
    if (*(int *)(v21 + 92) != 0) {
        v28 = v26;
        v28 = *(int *)(*(int *)(v21 + 92) + 80);
    } else {
        v28 = 0;
    }
    Lua_PushEntity(a0, v28, 0);
    return 1;
}

// SetEntityCollideCylinder_impl
int Func_00588310(int a0)
{
    int v8;
    int v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    int v83;
    int v70;
    S12 v59;
    float v45;
    int v39;
    float v28;
    int v26;
    float v21;
    int v11;
    float v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 3, 3)) {
        return 0;
    }
    v70 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v70 == 0) {
        return 0;
    }
    v91 = Lua_ToNumberStrict(a0, 2, 0);
    v5 = Lua_ToNumberStrict(a0, 3, 0);
    v157 = *(int *)(g_78bc20 + 0x818c);
    if (v70 == v157) {
        return 0;
    }
    v83 = 1;
    v94 = 0.0f;
    v93 = v91;
    v92 = 0.0f;
    *(S12 *)&v59 = *(S12 *)&v94;
    v45 = v91;
    v153 = 0.0f;
    v117 = 0.0f;
    v113 = 0.0f;
    *(S12 *)&v39 = *(S12 *)&v153;
    v21 = v91;
    if (v5 > KD(v91 * 2.5f)) {
        v28 = v5 - v91;
        v83 = 2;
    }
    v8 = *(int *)(v70 + 16);
    ((EPhysics *)v8)->SetCollision((const ESphere *)&v59, v83);
    return 0;
}

// SetEntityCollideSphere_impl
int Func_005884b0(int a0)
{
    int v223;
    int v198;
    int v194;
    int v190;
    int v148;
    int v144;
    int v140;
    int v106;
    float v102;
    float v96;
    float v85;
    float v80;
    float v43;
    float v38;
    int v34;
    S8 v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    int v93;
    int v92;
    int v91;
    S12 v83;
    int v70;
    S8 v59;
    S60 v45;
    int v39;
    S8 v28;
    int v26;
    int v21;
    int v11;
    float v5;

    v21 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 6)) {
        return 0;
    }
    v91 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v91 == 0) {
        return 0;
    }
    v5 = Lua_ToNumberStrict(a0, 2, 0);
    if (v21 >= 3) {
        v102 = Lua_ToNumberStrict(a0, 3, 1);
        v96 = Lua_ToNumberStrict(a0, 4, 1);
        v85 = Lua_ToNumberStrict(a0, 5, 1);
        v117 = v102;
        v113 = v96;
        v94 = v85;
        v198 = (int)&v117;
    } else {
        v8 = 0.0f;
        v157 = 0.0f;
        v153 = 0.0f;
        v198 = (int)&v8;
    }
    v93 = v198;
    *(S12 *)&v39 = *(S12 *)v93;
    if (v21 >= 6) {
        v223 = (int)Lua_ToNumberStrict(a0, 6, 1);
    } else {
        v223 = 0;
    }
    v11 = v223;
    if (v11 >= 3) {
        Lua_GetFrameInfo((lua_State *)a0);
        return 0;
    }
    v140 = 5;
    v106 = (int)&v83;
    while ((v140 = v140 - 1) >= 0) {
        *(float *)(v106 + 8) = 0.0f;
        *(float *)(v106 + 4) = 0.0f;
        *(float *)v106 = 0.0f;
        v106 = v106 + 16;
    }
    v92 = *(int *)(v91 + 16);
    v26 = 0;
    v26 = 0;
    for (; v144 = *(int *)(v92 + 0x170), v26 < v144; v26 = v26 + 1) {
        *(S16 *)((int)&v83 + (v26 << 4)) = *(S16 *)(v92 + (v26 << 4) + 0x140);
    }
    for (; (unsigned int)v26 < 5; v26 = v26 + 1) {
        v80 = 0.0f;
        v43 = (float)v26 * 4e+01f;
        v38 = 0.0f;
        *(S12 *)&v34 = *(S12 *)&v80;
        v19 = 3e+02f;
        *(S16 *)((int)&v83 + (v26 << 4)) = *(S16 *)&v34;
    }
    *(float *)((int)&v70 + (v11 << 4)) = v5;
    *(S12 *)((int)&v83 + (v11 << 4)) = *(S12 *)&v39;
    v148 = *(int *)(v92 + 0x170);
    if (v148 < v11 + 1) {
        *(int *)(v92 + 0x170) = v11 + 1;
    }
    v190 = *(int *)(v92 + 0x170);
    v194 = *(int *)(v91 + 16);
    ((EPhysics *)v194)->SetCollision((const ESphere *)&v83, v190);
    return 0;
}

// SetPhysicsState_impl
int Func_00588e70(int a0)
{
    S30 v28;
    unsigned char v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 3)) {
        return 0;
    }
    v11 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v11 == 0) {
        return 0;
    }
    v21 = (unsigned int)Lua_ToNumberStrict(a0, 2, 0);
    if (Func_006af080(a0, 2) == 1) {  // lua_type
        Lua_GetFrameInfo((lua_State *)a0);
        return 0;
    }
    v26 = (unsigned char)(v5 >= 3 ? (Lua_ToNumberStrict(a0, 3, 1) != 0.0f ? 1 : 0) : 1);
    if (v26) {
        ((Unk *)v11)->Func_00445de0(v21);
    } else {
        ((Unk *)v11)->Func_00445e40(v21);
    }
    return 0;
}

// GetPhysicsState_impl
int Func_00588ff0(int a0)
{
    int v45;
    unsigned char v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 2)) {
        return 0;
    }
    v11 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v11 == 0) {
        return 0;
    }
    v21 = (unsigned int)Lua_ToNumberStrict(a0, 2, 0);
    if (Func_006af080(a0, 2) == 1) {  // lua_type
        Lua_GetFrameInfo((lua_State *)a0);
        return 0;
    }
    v45 = *(int *)(v11 + 16);
    v28 = v21 >> 5;
    v26 = 1 << (v21 & 31);
    v39 = (int)((((int *)(v45 + 148))[v28] & v26) != 0);
    Func_006af650(a0, (int)(v39 != 0));  // lua_pushint
    return 1;
}

// CubeGravityForAll_impl
int Func_00589880(int a0)
{
    int v80;
    int v43;
    int v38;
    S24 v34;
    float v24;
    float v19;
    float v8;
    S12 v157;
    float v153;
    float v117;
    float v113;
    S12 v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    S12 v45;
    float v39;
    float v28;
    float v26;
    float v21;
    int v11;
    float v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 5, 5)) {
        return 0;
    }
    v24 = Lua_ToNumberStrict(a0, 1, 0);
    v19 = Lua_ToNumberStrict(a0, 2, 0);
    v8 = Lua_ToNumberStrict(a0, 3, 0);
    v28 = v24;
    v26 = v19;
    v21 = v8;
    v39 = Lua_ToNumberStrict(a0, 4, 0);
    v5 = Lua_ToNumberStrict(a0, 5, 0);
    v93 = v39;
    v92 = v39;
    v91 = v39;
    v153 = v39;
    v117 = v39;
    v113 = v39;
    v80 = ((Unk *)&v28)->Func_00401dc0((int)&v94, (int)&v93);
    v43 = ((Unk *)&v28)->Func_00401e20((int)&v157, (int)&v153);
    v59 = 0.0f;
    v70 = 0.0f;
    v83 = 0.0f;
    v38 = (int)&v45;
    *(float *)(v38 + 8) = 0.0f;
    *(float *)(v38 + 4) = 0.0f;
    *(float *)v38 = 0.0f;
    *(S12 *)&v83 = *(S12 *)v43;
    ((Memb<4, S12> *)&v59)->Set(*(S12 *)v80);
    EPhysics::DoCubeGravity(*(const EBox3 *)&v83, v5);
    return 0;
}

// GetPhysicsConstant_impl
int Func_00589a60(int a0)
{
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 1)) {
        return 0;
    }
    v11 = (unsigned int)Lua_ToNumberStrict(a0, 1, 0);
    if (Func_006af080(a0, 1) == 1) {  // lua_type
        Lua_GetFrameInfo((lua_State *)a0);
        return 0;
    }
    Func_006af600(a0, ((float (*)(int))Func_00466070)(v11));  // lua_pushnumber, GetPhysicsConstant(PHYSICS_CONSTANT)
    return 1;
}

// SetMass_impl
int Func_00589b70(int a0)
{
    int v28;
    int v26;
    float v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 2)) {
        return 0;
    }
    v11 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v11 == 0) {
        return 0;
    }
    v21 = Lua_ToNumberStrict(a0, 2, 0);
    if (v21 <= 0.0f) {
        return 0;
    }
    v28 = v26;
    v28 = *(int *)(v11 + 16);
    ((V5_if *)v28)->Call(v21);
    return 0;
}

// Rail_ShowClosestPoints_impl
int Func_00589ed0(int a0)
{
    float v93;
    float v92;
    int v91;
    float v83;
    S12 v70;
    A64 v59;
    int v45;
    int v39;
    int v28;
    S16 v26;
    float v21;
    float v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (v5 < 3) {
        return 0;
    }
    v11 = Func_006af380(a0, 1);  // lua_tonumber
    v21 = Func_006af380(a0, 2);  // lua_tonumber
    *(float *)((int)&v26 + 12) = Func_006af380(a0, 3);  // lua_tonumber
    (*(float *)&v26) = v11;
    *(float *)((int)&v26 + 4) = v21;
    *(float *)((int)&v26 + 8) = *(float *)((int)&v26 + 12);
    v28 = 4;
    for (; v28 <= v5; v28 = v28 + 1) {
        v39 = Lua_LSOToEntity(a0, v28, 0, 0);
        v45 = *(int *)(v39 + 16);
        if (v39 == 0) {
            continue;
        }
        if (*(int *)(v39 + 104) == 0) {
            continue;
        }
        ((Unk *)(v45 + 16))->Func_006927c0((int)&v59);
        ((Unk *)&v59)->Func_004136d0((int)&v70, (int)&v26);  // EMat4::TransformPoint
        v92 = Func_00433620((int)&v70, *(int *)(v39 + 104), (int)&v91, (int)&v83, 0);
        v93 = ((ELineCollision *)*(int *)(v39 + 104))->GetT_00430690(v91, v83);
    }
    return 0;
}

// PrecomputeTrajectory_impl
int Func_0058a090(int a0)
{
    int v88;
    int v52;
    int v216;
    S56 v212;
    S60 v189;
    S60 v185;
    int v181;
    S12 v137;
    int v133;
    int v31;
    int v25;
    float v12;
    float v7;
    float v236;
    S12 v232;
    S12 v227;
    S12 v223;
    S12 v198;
    S12 v194;
    S12 v190;
    S12 v148;
    S12 v144;
    S12 v140;
    S12 v106;
    float v102;
    S12 v96;
    float v85;
    float v80;
    S12 v43;
    float v38;
    float v34;
    float v24;
    float v19;
    int v8;
    int v157;
    int v153;
    S12 v117;
    S24 v113;
    float v94;
    S60 v93;
    S60 v92;
    int v91;
    S20 v83;
    int v70;
    S12 v59;
    S12 v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    float v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 5, 5)) {
        return 0;
    }
    v70 = Lua_LSOToEntity(a0, 1, 0, 0);
    if (v70 == 0) {
        return 0;
    }
    v12 = Lua_ToNumberStrict(a0, 2, 0);
    v7 = Lua_ToNumberStrict(a0, 3, 0);
    v236 = Lua_ToNumberStrict(a0, 4, 0);
    v34 = v12;
    v24 = v7;
    v19 = v236;
    v85 = Lua_ToNumberStrict(a0, 5, 0);
    v25 = *(int *)(g_78bc20 + 0x818c);
    *(S12 *)&v43 = *(S12 *)((v31 = *(int *)(v25 + 16), v31) + 224);
    v133 = *(int *)(v70 + 16);
    v8 = v133 + (K(0) << 4) + 0x140;
    v181 = *(int *)(v70 + 16);
    *(S12 *)&v140 = *(S12 *)(v181 + 64);
    ((Unk *)&v140)->Func_00401dc0((int)&v45, Func_004135c0((int)&v144, *(float *)(v8 + 12), (int)&v43));
    v11 = *(float *)g_77ecfc;
    ((Unk *)&v34)->Func_00401e80((int)&v59, v85);
    v80 = 0.0f;
    v21 = 0;
    v38 = 0.05f;
    ((Unk *)&v157)->Func_004156d0(0);
    v153 = v70;
    while (!v21 && v80 < 4.0f) {
        v102 = v80 + v38;
        Space<12>();
        ((Unk *)((Unk *)&v45)->Func_00401dc0((int)&v190, ((Unk *)&v59)->Func_00401e80((int)&v148, v80)))->Func_00401dc0((int)&v96, Func_004135c0((int)&v194, v80 * (v11 * v80) * 0.5f, (int)&v43));
        ((Unk *)((Unk *)&v45)->Func_00401dc0((int)&v223, ((Unk *)&v59)->Func_00401e80((int)&v198, (v80 + v38))))->Func_00401dc0((int)&v106, Func_004135c0((int)&v227, (v80 + v38) * v11 * (v80 + v38) * 0.5f, (int)&v43));
        ((Unk *)&v157)->Func_0040da60((int)&v96, (int)&v106);
        v216 = *(int *)(g_78bc20 + 0x1cc);
        v52 = *(int *)v216;
        v21 = ((EDomain *)(v88 = *(int *)(v52 + 0x168), v88))->CheckForCollision(*(ECollide *)&v157);
        if (v21) {
            v80 = v94 / ((Unk *)((Unk *)&v106)->Func_00401e20((int)&v232, (int)&v96))->Func_004134e0() * (v102 - v80) + v80;  // EVec3::Length
        } else {
            v80 = v102;
        }
    }
    if (v21) {
        Lua_PushEntity(a0, v91, 0);
        Func_006af600(a0, v80);  // lua_pushnumber
        Lua_PushVector((lua_State *)a0, *(const EVec3 *)&v113);
        return 5;
    }
    return 0;
}

void Func_0058a4d0()
{
}

bool Func_0058a4e0(unsigned char a0)
{
    int v85;
    S16 v80;
    int v43;
    unsigned char v38;
    int v34;
    int v24;
    int v19;
    int v8;
    S16 v157;
    int v153;
    unsigned char v117;
    int v113;
    int v94;
    S32 v93;
    int v92;
    unsigned char v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x818c);
    v26 = *(int *)(v5 + 0x118);
    v11 = (int)(g_78bb10 > 0);
    ((EPsiBlastManager *)*(int *)(g_78bc20 + 0x81a4))->StandDown();
    if ((((EMeshEntity *)v5)->GetCurInvisibility() > 0.0f || ((EMeshEntity *)v5)->GetIdealInvisibility() > 0.0f) && (((EMeshEntity *)v5)->GetCurInvisibility() < 1.0f || a0)) {
        ((EMeshEntity *)v5)->SetIdealInvisibility(0.0f);
        ((EInvisibilityEntity *)*(int *)(g_78bc20 + 0x8198))->EndInvisibility();
    }
    if (((GameApp *)g_78bc20)->GetControlHandlerType() == 8) {
        ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)0, 0);
        if (a0) {
            v45 = *(int *)(g_78bc20 + 0x8240);
            v59 = ((int *)(v45 + 0x230))[*(int *)(v45 + 0x240)];
            ((ETelekinesisEntity *)v59)->SetState((TKState)0);
        }
    } else {
        if (((GameApp *)g_78bc20)->GetControlHandlerType() == 1) {
            *(unsigned char *)(v26 + 0x17d) = 1;
            ((EMeshEntity *)v26)->SetNewAction("Close", 1);
            if (*(int *)(g_78bc20 + 0x198) != 0) {
                ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83f0), 0, 0);
                ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83e8), 0, 0);
            }
            ((EBubbleControlHandler *)*(int *)(g_78bc20 + 0x823c))->ResetCamera();
            ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)0, 0);
        } else {
            if (((GameApp *)g_78bc20)->GetControlHandlerType() == 3) {
                if (a0 || (v92 = *(int *)(v5 + 16), v83 = K(7) >> 5, v70 = 1 << (K(7) & 31), v91 = (int)((((int *)(v92 + 148))[v83] & v70) != 0), v91)) {
                    ((Unk *)v5)->Func_00445e40(7);
                    ((Unk *)v5)->Func_00445e40(8);
                    v28 = *(int *)(g_78bc20 + 0x8190);
                    ((EMeshEntity *)v28)->SetNewActionEx_00440b30(g_77ea54, 0, 1, 0);
                ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)0, 0); } else {
                v153 = *(int *)(v5 + 16);
                v113 = K(8) >> 5;
                v94 = 1 << (K(8) & 31);
                v117 = (int)((((int *)(v153 + 148))[v113] & v94) != 0);
                if (!v117) {
                    ((Unk *)v5)->Func_00445e40(7);
                    ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)0, 0);
                }
                } L_58a7b0:;
                v8 = *(int *)(v5 + 16);
                if (!Bool((int)((K(8) & *(int *)(v8 + 84)) != 0))) {
                    v19 = *(int *)(v5 + 16);
                    ((EPhysics *)v19)->SetFlag(8, 1);
                    ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)0, 0);
                }
            }
        }
    }
    v43 = *(int *)(v5 + 16);
    v34 = K(14) >> 5;
    v24 = 1 << (K(14) & 31);
    v38 = (int)((((int *)(v43 + 148))[v34] & v24) != 0);
    if (v38) {
        ((Unk *)v5)->Func_00445e40(14);
        ((EMeshEntity *)v5)->SetNewActionEx_00440b30(g_77e930, 0, 1, 0);
        v39 = *(int *)(g_78bc20 + 0x8190);
        ((EMeshEntity *)v39)->removeAllSkelAnimsWithPriority(0, 0.1f);
        ((EMeshEntity *)v39)->SetNewAction("Close Psi Float", 1);
        *(unsigned char *)(v39 + 0x17d) = 1;
        if (*(int *)(g_78bc20 + 0x198) != 0) {
            ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83f0), 0, 0);
            ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83e8), 0, 0);
        }
        ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)0, 0);
    }
    if (!EMeshEntity::InActions(v26, g_77ea5c, g_77ea54, g_77ea58, g_77ea68, g_77ea64, g_77ea60, g_77ea74, g_77ea7c, g_77ea80, g_77ea84, g_77ea50, 0)) {
        ((EMeshEntity *)v26)->SetNewActionEx_00440b30(g_77ea54, 0, 1, 0);
    }
    v21 = 0;
    if (!g_78cbd0_b && g_78cbcc != 0) {
    __asm mov v21, esp
    __asm mov esp, g_78cbcc
        g_78cbd0_b = 1;
    }
    v85 = *(int *)(v5 + 12);
    EScriptObject::CallMethodf(v85, "stopMelee", 0);
    ((Unk *)*(int *)(g_78bc20 + 0x8194))->Func_005e9800();
    if (v21 != 0) {
    __asm mov esp, v21
        v21 = 0;
        g_78cbd0_b = 0;
    }
    return EControlHandler::DontRunControls(v11);
}

// CreateTKClaw_impl
int Func_0058d680(int a0)
{
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    float v113;
    float v94;
    float v93;
    int v92;
    int v91;
    int v83;
    int v70;
    unsigned char v59;
    int v45;
    int v39;
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 4, 4)) {
        return 0;
    }
    v39 = Lua_ToStringStrict(a0, 1, 0);
    v113 = Lua_ToNumberStrict(a0, 2, 0);
    v94 = Lua_ToNumberStrict(a0, 3, 0);
    v93 = Lua_ToNumberStrict(a0, 4, 0);
    v26 = v113;
    v21 = v94;
    v11 = v93;
    v70 = 0;
    v45 = *(int *)(a0 + 32);
    if (v45 != 0) {
        v83 = ((EScriptObject *)v45)->GetMeshEntity();
        if (v83 != 0) {
            v70 = *(int *)(v83 + 52);
        }
    }
    if (v70 == 0) {
        v117 = *(int *)(g_78bc20 + 0x1cc);
        v70 = ((EDomain *)((ESceneManager *)v117)->GetDefaultSceneRootDomain())->FindDomain("Level");
    }
    v157 = ((int (*)(int, int))g_78cfb4)(v70, v39);
    *(int *)(v157 + 28) = (int)&g_78cfa4_c;
    ((V0_ii *)v157)->Call(v70);
    v153 = v157;
    v28 = v153;
    v59 = ((EEntity *)v28)->AttachScript("TKClaw", v39, 0, 0, 0, 1);
    if (v59 == 1) {
        v8 = *(int *)(v28 + 12);
        Func_006afb00(a0, *(short *)(v8 + 32));  // lua_getref
    } else {
        v92 = v28;
        v91 = v92;
        if (v91 != 0) {
            v34 = ((V1_ii *)v91)->Call(1);
        } else {
            v34 = 0;
        }
        Func_006af5c0(a0);  // lua_pushnil
        ((DFConsole *)SingletonDFConsole::GetConsole())->AddString("ScriptVM: CreateTKClaw error: could not create entity");
    }
    v19 = *(int *)(v28 + 16);
    ((EPhysics *)v19)->SetFlag(2, 0);
    v24 = *(int *)(v28 + 16);
    ((EPhysics *)v24)->SetFlag(1, 0);
    *(unsigned char *)(v28 + 0x2a0) = 0;
    *(S12 *)(v28 + 0x2a4) = *(S12 *)&v26;
    ((ETelekinesisEntity *)v28)->SetState((TKState)2);
    return 1;
}

void Func_0058f480()
{
}

// SetVolumeFogColor_impl
int Func_0058ff20(int a0)
{
    int v92;
    int v91;
    float v83;
    float v70;
    float v59;
    float v45;
    int v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 4, 4)) {
        return 0;
    }
    if (*(unsigned char *)(*(int *)(g_78bc20 + 0x194) + 0x324)) {
        v45 = Func_006af380(a0, 1);  // lua_tonumber
        if (v45 > K(1.0f)) {
            v28 = 1.0f;
            goto L_58ffb2;
        }
        if (v45 < K(0.0f)) {
            v28 = 0.0f;
            goto L_58ffb2;
        }
        v28 = v45;
        L_58ffb2:;
        v59 = Func_006af380(a0, 2);  // lua_tonumber
        if (v59 > K(1.0f)) {
            v26 = 1.0f;
            goto L_58fff7;
        }
        if (v59 < K(0.0f)) {
            v26 = 0.0f;
            goto L_58fff7;
        }
        v26 = v59;
        L_58fff7:;
        v70 = Func_006af380(a0, 3);  // lua_tonumber
        if (v70 > K(1.0f)) {
            v21 = 1.0f;
            goto L_59003c;
        }
        if (v70 < K(0.0f)) {
            v21 = 0.0f;
            goto L_59003c;
        }
        v21 = v70;
        L_59003c:;
        v83 = Func_006af380(a0, 4);  // lua_tonumber
        if (v83 > K(1.0f)) {
            v11 = 1.0f;
            goto L_590081;
        }
        if (v83 < K(0.0f)) {
            v11 = 0.0f;
            goto L_590081;
        }
        v11 = v83;
        L_590081:;
        v91 = *(int *)(g_78bc20 + 0x1cc);
        v39 = *(int *)v91;
        v92 = v39 + 64;
        *(float *)v92 = v28;
        *(float *)(v92 + 4) = v26;
        *(float *)(v92 + 8) = v21;
        *(float *)(v92 + 12) = v11;
    }
    return 0;
}
