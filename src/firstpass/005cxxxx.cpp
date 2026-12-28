// First pass, functions 0x005c0000 to 0x005cffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S136 { int m[34]; };
struct S256 { int m[64]; };
struct S260 { int m[65]; };
struct S264 { int m[66]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_7952e0_c;
extern float g_704688_f;
extern float g_711890_f;
extern int g_781d90;
extern int g_78bc20;
extern int g_78cbc4;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V4_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool Call();
};
struct V27_bii {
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
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual bool Call(int, int);
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408960(int, int);
    int Func_0040bb00();
    int Func_0040da60(int, int);
    float Func_00413310();
    int Func_004156d0(int);
    int Func_00420210();
    int Func_00430130();
    int Func_0046de70(int);
    int Func_00484550(int, int);
    int Func_00485280();
    bool Func_0048bb40(int);
    int Func_004942e0(int, int);
    int Func_00494c10();
    int Func_0069ba90(int);
    int Func_0069bc40(int, int);
    int Func_006a0bc0(int, float);
    int Func_006a6b90(int, int);
    int Func_006a6c80(int);
};

int Func_0040a7c0(int, int, const char *, int, int);
int Func_004135c0(int, float, int);
float Func_0042e1e0(float);
int Func_005c17c0(int);
int Func_005c2a40(int);
int Func_005c2c60(int);
int Func_005c2f60(int);
int Func_005c31e0(int);
int Func_005c3520(int);
int Func_005c3a20(int);
int Func_005c3f20(int);
int Func_005c41a0(int);
int Func_005c4480(int);
int Func_005c4710(int);
int Func_005c4c70(int);
int Func_005c4fa0(int);
int Func_005c50f0(int);
int Func_005c5850(int);
int Func_005c6aa0(int);
int Func_005c6e70(int);
int Func_005c7ec0(int);
int Func_00692300(int, int);
int Func_006aef20(int);
int Func_006aef40(int, int);
int Func_006af030(int, int);
int Func_006af080(int, int);
int Func_006af3d0(int, int);
int Func_006af410(int, int);
int Func_006af5c0(int);
int Func_006af600(int, float);
int Func_006af700(int, int);
int Func_006af7b0(int, const char *);
int Func_006af7b0(int, int);
int Func_006afb00(int, int);
int Func_006afba0(int);
int Func_006afc90(int, int);
int Func_006afd80(int, int, int);
int Func_006afff0(int, int);
int FindTexture(lua_State *, int);
int Lua_GetFrameInfo(lua_State *);
int Lua_LSOToEntity(int, int, int, int);
int Lua_LSOToMeshEntity(int, int, int);
float Lua_ToNumberStrict(int, int, int);
int Lua_ToStringStrict(int, int, int);
bool _lh_checkArgs(lua_State *, int, int);

class EDecalManager : public Unk {
public:
    int AttachDecal(unsigned int, const ECollide &, const EVec3 &, float, unsigned int, const EVec4 *, const EVec2 *, float, float, float);
};

class EDomain : public Unk {
public:
    int AddMesh(EMesh *);
    unsigned char CheckForCollision(ECollide &);
    int Construct(EScene *, ECollisionManager *);
    int Destruct();
    int FindDomain(const char *);
    int SetCollisionMesh(EMesh *);
};

class EEntity : public Unk {
public:
    int SetOwnerDomain(EDomain *);
};

class EEntityIter : public Unk {
public:
    int Construct(int, int, int);
    int Destruct();
};

class EFileManager : public Unk {
public:
    int GetDirectory(EArray<EString> &, const char *, const char *, EFileLoc);
};

class EGameTextureManager : public Unk {
public:
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class EKnapsackEntity : public Unk {
public:
    int InitAnims();
};

class EListBase : public Unk {
public:
    int FindIndex(unsigned int);
    int RemoveHead();
};

class EMat4 : public Unk {
public:
    int GetRotation(int);
    int ToEuler(int);
};

class EMeshEntity : public Unk {
public:
    int LoadAnim(int, float, int, int);
};

class ENavMesh : public Unk {
public:
    int ClearObstacles();
};

class EPhysics : public Unk {
public:
    static int DebugCheckCollision(int, const char *);
    unsigned char SetAbsRotation_0046f400(int, int);
};

class EPositionCurveSegment : public Unk {
public:
    int InitCatmullRom(const EVec3 *);
};

class ERenderer : public Unk {
public:
    int GetTextureDimensions(unsigned int, unsigned int &, unsigned int &);
};

class EScene : public Unk {
public:
    int GetNavMesh();
    unsigned char LoadSceneInto_0047b8e0(int, int, int, int);
};

class ESceneManager : public Unk {
public:
    int GetDefaultSceneRootDomain();
};

class EScriptVM : public Unk {
public:
    int DoFile(int, int);
    int GetBaseClass(int, int, int);
};

class ESkelAnim : public Unk {
public:
    int GetName();
};

class EVec3 : public Unk {
public:
    float Dot(const EVec3 &);
};

class SingletonDFConsole : public Unk {
public:
    static int AddString(const char *);
    static int AddStringf(const char *, int);
    static int AddStringf(const char *, int, int);
};

// GetOrientation_impl
int Func_005c17c0(int a0)
{
    S16 v91;
    S12 v83;
    int v70;
    int v59;
    S16 v45;
    S12 v39;
    A64 v28;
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
    if (Bool((int)((K(0x400000) & *(int *)(v21 + 84)) != 0)) || !((V4_b *)v11)->Call()) {
        v26 = *(int *)(v11 + 16);
        ((EMat4 *)(v26 + 16))->GetRotation((int)&v28);
        *(int *)((int)&v45 + 12) = ((EMat4 *)&v28)->ToEuler((int)&v39);
        (*(float *)&v45) = *(float *)*(int *)((int)&v45 + 12);
        *(float *)((int)&v45 + 4) = *(float *)(*(int *)((int)&v45 + 12) + 4);
        *(float *)((int)&v45 + 8) = *(float *)(*(int *)((int)&v45 + 12) + 8);
        Func_006af600(a0, (*(float *)&v45));  // lua_pushnumber
        Func_006af600(a0, *(float *)((int)&v45 + 4));  // lua_pushnumber
        Func_006af600(a0, *(float *)((int)&v45 + 8));  // lua_pushnumber
    } else {
        if (((V4_b *)v11)->Call()) {
            v59 = v11;
            v70 = *(int *)(v59 + 168);
            *(int *)((int)&v91 + 12) = ((EMat4 *)(v70 + 176))->ToEuler((int)&v83);
            (*(float *)&v91) = *(float *)*(int *)((int)&v91 + 12);
            *(float *)((int)&v91 + 4) = *(float *)(*(int *)((int)&v91 + 12) + 4);
            *(float *)((int)&v91 + 8) = *(float *)(*(int *)((int)&v91 + 12) + 8);
            Func_006af600(a0, (*(float *)&v91));  // lua_pushnumber
            Func_006af600(a0, *(float *)((int)&v91 + 4));  // lua_pushnumber
            Func_006af600(a0, *(float *)((int)&v91 + 8));  // lua_pushnumber
        }
    }
    return 3;
}

// LoadMesh_impl
int Func_005c2a40(int a0)
{
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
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
    v28 = Lua_LSOToMeshEntity(a0, 1, 0);
    if (v28 == 0) {
        return 0;
    }
    v21 = Lua_ToStringStrict(a0, 2, 0);
    if (v5 >= 3) {
        if (Lua_ToNumberStrict(a0, 3, 1) != 0.0f) {
            v91 = 1;
        } else {
            v91 = 0;
        }
        v92 = v91;
    } else {
        v92 = 0;
    }
    v39 = (unsigned char)v92;
    if (!v39 && ((Bits8<5, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v) {
        v93 = 3;
    } else {
        v93 = 1;
    }
    v26 = v93;
    v11 = v28;
    v59 = *(int *)(v11 + 168);
    if (Bool((int)(*(int *)(v59 + 8) == -1))) {
        Func_006af5c0(a0);  // lua_pushnil
        return 1;
    }
    if (!((V27_bii *)v11)->Call(v21, v26) && v21 != 0) {
        Lua_GetFrameInfo((lua_State *)a0);
        Func_006af5c0(a0);  // lua_pushnil
        return 1;
    }
    v70 = *(int *)(g_78bc20 + 0x818c);
    if (v11 == v70) {
        v83 = *(int *)(g_78bc20 + 0x818c);
        v45 = *(int *)(v83 + 0x128);
        ((EKnapsackEntity *)v45)->InitAnims();
    }
    Func_006af600(a0, 1.0f);  // lua_pushnumber
    return 1;
}

// LoadWorldMesh_impl
int Func_005c2c60(int a0)
{
    int v34;
    int v24;
    int v19;
    S12 v8;
    int v157;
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
    int v39;
    S136 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 2)) {
        return 0;
    }
    v59 = Lua_ToStringStrict(a0, 1, 0);
    if (v11 >= 2) {
        v34 = Lua_ToStringStrict(a0, 2, 1);
    } else {
        v34 = 0;
    }
    v5 = v34;
    v117 = *(int *)(g_78bc20 + 0x1cc);
    v45 = *(int *)v117;
    ((EDomain *)&v28)->Construct((EScene *)v45, 0);
    v39 = (int)&v28;
    if (!((EScene *)v45)->LoadSceneInto_0047b8e0(v39, v59, 0, 2)) {
        Lua_GetFrameInfo((lua_State *)a0);
        v94 = 0;
        ((EDomain *)&v28)->Destruct();
        return v94;
    }
    v21 = 0;
    while (v153 = *(int *)(v39 + 28), v153 != 0) {
        v21 = ((EListBase *)(v39 + 28))->RemoveHead();
        SetAt<Bits8<0, 1>, 148>(v21, 0);
        ((EDomain *)*(int *)(g_78bc20 + 0x81b4))->AddMesh((EMesh *)v21);
    }
    v70 = 0;
    if (v5 != 0) {
        v157 = *(int *)(g_78bc20 + 0x1cc);
        v70 = ((EDomain *)((ESceneManager *)v157)->GetDefaultSceneRootDomain())->FindDomain((const char *)v5);
        if (v70 == 0) {
            Lua_GetFrameInfo((lua_State *)a0);
        }
    }
    if (v70 == 0) {
        v70 = *(int *)(g_78bc20 + 0x81b4);
    }
    ((EEntityIter *)&v93)->Construct(v39, 0, 0);
    for (; v19 = v92, Bool((int)((unsigned int)v91 < ((unsigned int)*(int *)v19 >> 5 & 0x7ffffff))); ((Unk *)&v93)->Func_00420210()) {  // EEntityIter::operator++()
        v24 = *(int *)((Iter<4, 8, 8> *)&v93)->At();
        ((EEntity *)v24)->SetOwnerDomain((EDomain *)v70);
    }
    ((EEntityIter *)&v93)->Destruct();
    Func_006af700(a0, v21);  // lua_pushid
    v113 = 1;
    ((EDomain *)&v28)->Destruct();
    return v113;
}

// SetWorldMeshActive_impl
int Func_005c2f60(int a0)
{
    int v38;
    int v34;
    S12 v24;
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
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    bool v21;
    int v11;
    unsigned char v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 3)) {
        return 0;
    }
    v39 = Func_006af3d0(a0, 1);  // lua_toid
    v21 = Lua_ToNumberStrict(a0, 2, 0) != 0.0f;
    v5 = (unsigned char)(v11 >= 3 ? (Lua_ToNumberStrict(a0, 3, 1) != 0.0f ? 1 : 0) : 1);
    if ((unsigned int)v39 < 100) {
        v59 = *(int *)(g_78bc20 + 0x81b4) + 28;
        v70 = ((EListBase *)v59)->FindIndex(v39);
        if (v70 == 0) {
            v70 = ((EListBase *)v59)->FindIndex(0);
        }
        if (v70 == 0) {
            v28 = 0;
        } else {
            v28 = *(int *)(v70 + 8);
        }
    } else {
        v28 = v39;
    }
    v113 = *(int *)(g_78bc20 + 0x1cc);
    v117 = *(int *)v113;
    v26 = ((EScene *)v117)->GetNavMesh();
    if (v26 != 0 && (v153 = *(int *)(v26 + 100), v153) != v28) {
        ((ENavMesh *)v26)->ClearObstacles();
    }
    ((EDomain *)*(int *)(g_78bc20 + 0x81b4))->SetCollisionMesh((EMesh *)v28);
    v157 = *(int *)(g_78bc20 + 0x1cc);
    v45 = *(int *)v157;
    if (v45 != 0 && (v8 = *(int *)(v45 + 0x168), v8) != 0) {
        v19 = *(int *)(v45 + 0x168);
        ((EEntityIter *)&v93)->Construct(v19, 1, 0);
        for (; v34 = v92, Bool((int)((unsigned int)v91 < ((unsigned int)*(int *)v34 >> 5 & 0x7ffffff))); ((Unk *)&v93)->Func_00420210()) {  // EEntityIter::operator++()
            v38 = *(int *)((Iter<4, 8, 8> *)&v93)->At();
            v94 = *(int *)(v38 + 16);
            if (v94 != 0) {
                ((Unk *)v94)->Func_0046de70(0);
            }
        }
        ((EEntityIter *)&v93)->Destruct();
    }
    return 0;
}

// DebugDumpDomainEntities_impl
int Func_005c31e0(int a0)
{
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
    S12 v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 0, 2)) {
        return 0;
    }
    if (v11 >= 1) {
        v19 = Lua_ToStringStrict(a0, 1, 1);
    } else {
        v19 = 0;
    }
    v21 = v19;
    if (v11 >= 2) {
        if (Lua_ToNumberStrict(a0, 2, 1) != 0.0f) {
            v24 = 1;
        } else {
            v24 = 0;
        }
        v34 = v24;
    } else {
        v34 = 0;
    }
    v5 = (unsigned char)v34;
    if (v21 != 0) {
        v70 = *(int *)(g_78bc20 + 0x1cc);
        v38 = ((EDomain *)((ESceneManager *)v70)->GetDefaultSceneRootDomain())->FindDomain((const char *)v21);
    } else {
        v83 = *(int *)(g_78bc20 + 0x1cc);
        v38 = ((ESceneManager *)v83)->GetDefaultSceneRootDomain();
    }
    v26 = v38;
    if (v26 == 0) {
        return 0;
    }
    SingletonDFConsole::AddString("Starting entity dump of domains");
    ((EEntityIter *)&v59)->Construct(v26, v5, 0);
    for (; v92 = v45, Bool((int)((unsigned int)v39 < ((unsigned int)*(int *)v92 >> 5 & 0x7ffffff))); ((Unk *)&v59)->Func_00420210()) {  // EEntityIter::operator++()
        if (v5) {
            v93 = *(int *)((Iter<4, 8, 8> *)&v59)->At();
            v94 = *(int *)(v93 + 32);
            v113 = *(int *)((Iter<4, 8, 8> *)&v59)->At();
            v117 = *(int *)(v113 + 52);
            v153 = *(int *)(v117 + 68);
            SingletonDFConsole::AddStringf("(%s) - %s", v153, v94);
        } else {
            v157 = *(int *)((Iter<4, 8, 8> *)&v59)->At();
            v8 = *(int *)(v157 + 32);
            SingletonDFConsole::AddStringf("- %s", v8);
        }
    }
    ((EEntityIter *)&v59)->Destruct();
    return 0;
}

// LoadAnim_impl
int Func_005c3520(int a0)
{
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    float v117;
    int v113;
    unsigned char v94;
    unsigned char v93;
    unsigned char v92;
    int v91;
    int v83;
    float v70;
    int v59;
    int v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    int v11;
    float v5;

    v83 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 2, 6)) {
        return 0;
    }
    v91 = Lua_LSOToMeshEntity(a0, 1, 0);
    if (v91 == 0) {
        return 0;
    }
    v113 = Lua_ToStringStrict(a0, 2, 0);
    if (v83 >= 3) {
        v117 = Lua_ToNumberStrict(a0, 3, 1);
    } else {
        v117 = 0.5f;
    }
    v5 = v117;
    if (v83 >= 4) {
        if (Lua_ToNumberStrict(a0, 4, 1) != 0.0f) {
            v153 = 1;
        } else {
            v153 = 0;
        }
        v157 = v153;
    } else {
        v157 = 1;
    }
    v93 = (unsigned char)v157;
    if (v83 >= 5) {
        if (Lua_ToNumberStrict(a0, 5, 1) != 0.0f) {
            v8 = 1;
        } else {
            v8 = 0;
        }
        v19 = v8;
    } else {
        v19 = 0;
    }
    v92 = (unsigned char)v19;
    if (v83 >= 6) {
        if (Lua_ToNumberStrict(a0, 6, 1) != 0.0f) {
            v24 = 1;
        } else {
            v24 = 0;
        }
        v34 = v24;
    } else {
        v34 = 0;
    }
    v94 = (unsigned char)v34;
    if (v113 == 0) {
        Lua_GetFrameInfo((lua_State *)a0);
        return 0;
    }
    v70 = 0.0f;
    v59 = 0;
    v45 = -1;
    v39 = 0;
    v28 = 0;
    v11 = 0;
    if (v92) {
        v45 = 0;
    }
    if (v94) {
        v28 = 1;
    }
    if (!((EMeshEntity *)v91)->LoadAnim(v113, v5, v93, (int)&v70)) {
        Lua_GetFrameInfo((lua_State *)a0);
        return 0;
    }
    Func_006af600(a0, 1.0f);  // lua_pushnumber
    return 1;
}

// LoadPriorityAnim_impl
int Func_005c3a20(int a0)
{
    int v19;
    int v8;
    int v157;
    int v153;
    float v117;
    int v113;
    unsigned char v94;
    int v93;
    unsigned char v92;
    int v91;
    int v83;
    float v70;
    int v59;
    int v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    int v11;
    float v5;

    v83 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 3, 6)) {
        return 0;
    }
    v91 = Lua_LSOToMeshEntity(a0, 1, 0);
    if (v91 == 0) {
        return 0;
    }
    v113 = Lua_ToStringStrict(a0, 2, 0);
    v93 = (int)Lua_ToNumberStrict(a0, 3, 0);
    if (v83 >= 4) {
        v117 = Lua_ToNumberStrict(a0, 4, 1);
    } else {
        v117 = 0.5f;
    }
    v5 = v117;
    if (v83 >= 5) {
        if (Lua_ToNumberStrict(a0, 5, 1) != 0.0f) {
            v153 = 1;
        } else {
            v153 = 0;
        }
        v157 = v153;
    } else {
        v157 = 1;
    }
    v92 = (unsigned char)v157;
    if (v83 >= 6) {
        if (Lua_ToNumberStrict(a0, 6, 1) != 0.0f) {
            v8 = 1;
        } else {
            v8 = 0;
        }
        v19 = v8;
    } else {
        v19 = 0;
    }
    v94 = (unsigned char)v19;
    if (v113 == 0) {
        Lua_GetFrameInfo((lua_State *)a0);
        return 0;
    }
    v70 = 0.0f;
    v59 = 0;
    v45 = -1;
    v39 = 0;
    v28 = 0;
    v11 = 0;
    v59 = v93;
    v28 = v94;
    if (!((EMeshEntity *)v91)->LoadAnim(v113, v5, v92, (int)&v70)) {
        Lua_GetFrameInfo((lua_State *)a0);
        return 0;
    }
    Func_006af600(a0, 1.0f);  // lua_pushnumber
    return 1;
}

// IsPlayingAnim_impl
int Func_005c3f20(int a0)
{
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
    if (!_lh_checkArgs((lua_State *)a0, 1, 2)) {
        return 0;
    }
    v26 = Lua_LSOToMeshEntity(a0, 1, 0);
    if (v26 == 0) {
        return 0;
    }
    if (v11 >= 2) {
        v157 = Lua_ToStringStrict(a0, 2, 1);
    } else {
        v157 = 0;
    }
    v5 = v157;
    v45 = *(int *)(v26 + 168);
    if (v45 == 0 || !((unsigned int)*(int *)((v59 = *(int *)(v26 + 168), v59) + 84) >> 5 & 0x7ffffff)) {
        Func_006af600(a0, 0.0f);  // lua_pushnumber
        return 1;
    }
    v70 = *(int *)(v26 + 168);
    v21 = *(int *)(*(int *)(v70 + 92) + (K(0) << 2)) + 36;
    v39 = v21;
    if (!K(1)) {
        v8 = v83;
        v8 = *(int *)(v39 + 16);
    } else {
        v8 = v91;
        v8 = *(int *)(v39 + 20);
    }
    v28 = v8;
    for (; Bool((int)(v28 != 0)); v94 = (int)&v28, v93 = v39, v92 = *(int *)v94, *(int *)v94 = *(int *)(*(int *)v94 + 4)) {
        if (v5 != 0) {
            v113 = *(int *)(v28 + 8);
            if (_stricmp((const char *)((ESkelAnim *)v113)->GetName(), (const char *)v5)) {
                continue;
            }
        }
        v117 = *(int *)(v28 + 8);
        if (((Bits8<0, 1> *)&*(unsigned char *)(v117 + 72))->v || (v153 = *(int *)(v28 + 8), (bool)((float)*(int *)(v153 + 64) <= *(float *)(v153 + 8) ? 1 : 0))) {
                Func_006af600(a0, 2.0f);  // lua_pushnumber
            } else { Func_006af600(a0, 1.0f); }  // lua_pushnumber
        L_5c4116:;
        return 1;
    }
    Func_006af600(a0, 0.0f);  // lua_pushnumber
    return 1;
}

// GetAnimCompletion_impl
int Func_005c41a0(int a0)
{
    float v85;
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
    int v70;
    int v59;
    int v45;
    unsigned char v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 4)) {
        return 0;
    }
    v28 = Lua_LSOToMeshEntity(a0, 1, 0);
    if (v28 == 0) {
        return 0;
    }
    if (v5 >= 2) {
        v24 = (int)Lua_ToNumberStrict(a0, 2, 1);
    } else {
        v24 = 0;
    }
    v11 = v24;
    if (v5 >= 3) {
        v34 = Lua_ToStringStrict(a0, 3, 1);
    } else {
        v34 = 0;
    }
    v26 = v34;
    if (v5 >= 4) {
        if (Lua_ToNumberStrict(a0, 4, 1) != 0.0f) {
            v38 = 1;
        } else {
            v38 = 0;
        }
        v43 = v38;
    } else {
        v43 = 0;
    }
    v39 = (unsigned char)v43;
    v70 = *(int *)(v28 + 168);
    if (v70 == 0 || !((unsigned int)*(int *)((v83 = *(int *)(v28 + 168), v83) + 84) >> 5 & 0x7ffffff)) {
        Func_006af5c0(a0);  // lua_pushnil
        return 1;
    }
    v91 = *(int *)(v28 + 168);
    v21 = *(int *)(*(int *)(v91 + 92) + (K(0) << 2)) + 36;
    v59 = v21;
    if (!K(1)) {
        v80 = v92;
        v80 = *(int *)(v59 + 16);
    } else {
        v80 = v93;
        v80 = *(int *)(v59 + 20);
    }
    v45 = v80;
    for (; Bool((int)(v45 != 0)); v117 = (int)&v45, v113 = v59, v94 = *(int *)v117, *(int *)v117 = *(int *)(*(int *)v117 + 4)) {
        if (v11 >= 0 && *(int *)((v153 = *(int *)(v45 + 8), v153) + 68) != v11) {
            continue;
        }
        if (v26 != 0) {
            v157 = *(int *)(v45 + 8);
            if (_stricmp((const char *)((ESkelAnim *)v157)->GetName(), (const char *)v26)) {
                continue;
            }
        }
        if (v39) {
            v8 = *(int *)(v45 + 8);
            v85 = g_704688_f;
            v85 = *(float *)(v8 + 8);
        } else {
            v19 = *(int *)(v45 + 8);
            v85 = *(float *)(v19 + 8) / (float)*(int *)(v19 + 64);
        }
        Func_006af600(a0, v85);  // lua_pushnumber
        return 1;
    }
    Func_006af5c0(a0);  // lua_pushnil
    return 1;
}

// SetAnimCompletion_impl
int Func_005c4480(int a0)
{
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
    int v70;
    int v59;
    int v45;
    unsigned char v39;
    int v28;
    float v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 3, 4)) {
        return 0;
    }
    v28 = Lua_LSOToMeshEntity(a0, 1, 0);
    if (v28 == 0) {
        return 0;
    }
    v21 = Lua_ToStringStrict(a0, 2, 0);
    v26 = Lua_ToNumberStrict(a0, 3, 0);
    if (v5 >= 4) {
        if (Lua_ToNumberStrict(a0, 4, 1) != 0.0f) {
            v19 = 1;
        } else {
            v19 = 0;
        }
        v24 = v19;
    } else {
        v24 = 0;
    }
    v39 = (unsigned char)v24;
    v70 = *(int *)(v28 + 168);
    if (v70 == 0 || !((unsigned int)*(int *)((v83 = *(int *)(v28 + 168), v83) + 84) >> 5 & 0x7ffffff)) {
        Func_006af5c0(a0);  // lua_pushnil
        return 1;
    }
    v91 = *(int *)(v28 + 168);
    v11 = *(int *)(*(int *)(v91 + 92) + (K(0) << 2)) + 36;
    v59 = v11;
    if (!K(1)) {
        v34 = v92;
        v34 = *(int *)(v59 + 16);
    } else {
        v34 = v93;
        v34 = *(int *)(v59 + 20);
    }
    v45 = v34;
    for (; Bool((int)(v45 != 0)); v117 = (int)&v45, v113 = v59, v94 = *(int *)v117, *(int *)v117 = *(int *)(*(int *)v117 + 4)) {
        if (v21 != 0) {
            v153 = *(int *)(v45 + 8);
            if (_stricmp((const char *)((ESkelAnim *)v153)->GetName(), (const char *)v21)) {
                continue;
            }
        }
        if (v39) {
            v157 = *(int *)(v45 + 8);
            ((Unk *)v157)->Func_00494c10();
            *(float *)(v157 + 8) = v26;
            *(float *)(v157 + 16) = v26;
            v38 = 0;
        } else {
            v8 = *(int *)(v45 + 8);
            ((Unk *)v8)->Func_00494c10();
            *(float *)(v8 + 8) = (float)*(int *)(v8 + 64) * v26;
            v38 = 0;
        }
        return 0;
    }
    return 0;
}

// GetCurrentAnimName_impl
int Func_005c4710(int a0)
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
    float v59;
    int v45;
    int v39;
    float v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 1)) {
        return 0;
    }
    v26 = Lua_LSOToMeshEntity(a0, 1, 0);
    if (v26 == 0) {
        return 0;
    }
    v28 = -1.0f;
    v21 = 0;
    v70 = *(int *)(v26 + 168);
    v11 = *(int *)(*(int *)(v70 + 92) + (K(0) << 2)) + 36;
    v45 = v11;
    if (!K(1)) {
        v153 = v83;
        v153 = *(int *)(v45 + 16);
    } else {
        v153 = v91;
        v153 = *(int *)(v45 + 20);
    }
    v39 = v153;
    for (; Bool((int)(v39 != 0)); v94 = (int)&v39, v93 = v45, v92 = *(int *)v94, *(int *)v94 = *(int *)(*(int *)v94 + 4)) {
        v113 = *(int *)(v39 + 8);
        v59 = *(float *)(v113 + 88);
        if (v59 > v28) {
            v28 = v59;
            v117 = *(int *)(v39 + 8);
            v21 = ((ESkelAnim *)v117)->GetName();
        }
    }
    if (v21 != 0) {
        Func_006af7b0(a0, v21);  // lua_pushstring
        return 1;
    }
    Func_006af7b0(a0, "");  // lua_pushstring
    return 1;
}

// CreateObject_impl
int Func_005c4c70(int a0)
{
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    S256 v59;
    int v45;
    int v39;
    int v28;
    S60 v26;
    int v21;
    int v11;
    S264 v5;

    if (Func_006aef20(a0) >= 1) {  // lua_gettop
        Func_006aef20(a0);  // lua_gettop
    }
    Func_006afba0(a0);  // lua_newtable
    v91 = g_78bc20 + 0x9a34;
    (int)strncpy((char *)(int)&v5, (const char *)(v91 + 12), 0x104);
    *(char *)((char *)&v5 + 259) = 0;
    if (Func_006af080(a0, 1) != 1) {  // lua_type
        v11 = Func_006af410(a0, 1);  // lua_tostring
        if (v11 != 0) {
            ((Unk *)&v59)->Func_006a6b90(v11, 46);
            v92 = v39 + 1;
            v70 = ((Unk *)&v59)->Func_006a6c80(v92 - 1);
            v93 = g_78bc20 + 0x9a34;
            v21 = ((EScriptVM *)v93)->GetBaseClass(v11, Func_006af410(a0, -1), 0);  // lua_tostring
            if (v21 == 0) {
                v83 = 0;
                return v83;
            }
            Func_006afb00(a0, v21);  // lua_getref
        }
        Func_006af7b0(a0, "Parent");  // lua_pushstring
        Func_006af030(a0, -2);  // lua_pushvalue
        Func_006afc90(a0, -4);  // lua_settable
        Func_006aef40(a0, -2);  // lua_settop
    }
    Func_006af7b0(a0, "Type");  // lua_pushstring
    Func_006af7b0(a0, (int)&v5);  // lua_pushstring
    Func_006afc90(a0, -3);  // lua_settable
    Func_006afff0(a0, g_78cbc4);  // lua_settag
    return 1;
}

// GetDirectoryListing_impl
int Func_005c4fa0(int a0)
{
    S56 v92;
    int v91;
    int v83;
    S8 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S12 v21;
    int v11;
    int v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 1)) {
        return 0;
    }
    v5 = Lua_ToStringStrict(a0, 1, 0);
    ((Unk *)&v21)->Func_00484550(0, 0);
    if (*(unsigned char *)(g_78bc20 + 0x9583)) {
        v45 = 0;
        ((Unk *)&v21)->Func_00485280();
        ((Unk *)&v21)->Func_00408960(0, 0);
        return v45;
    }
    ((EFileManager *)g_781d90)->GetDirectory(*(EArray<EString> *)&v21, (const char *)v5, 0, (EFileLoc)1);
    Func_006afba0(a0);  // lua_newtable
    v26 = 1;
    v39 = (int)&v21;
    v28 = 0;
    for (; Bool((int)((unsigned int)v28 < ((unsigned int)*(int *)v39 >> 5 & 0x7ffffff))); v28 = v28 + 1) {
        v83 = v28 * 12 + *(int *)(v39 + 8);
        v91 = *(int *)(v83 + 8);
        Func_006af7b0(a0, v91);  // lua_pushstring
        Func_006afd80(a0, -2, v26);  // lua_rawseti
        v26 = v26 + 1;
    }
    v59 = 1;
    ((Unk *)&v21)->Func_00485280();
    ((Unk *)&v21)->Func_00408960(0, 0);
    return v59;
}

// DoFileDirectory
int Func_005c50f0(int a0)
{
    int v153;
    int v117;
    S24 v113;
    S60 v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    S12 v59;
    int v45;
    int v39;
    int v28;
    S12 v26;
    unsigned char v21;
    int v11;
    int v5;

    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 1, 2)) {
        return 0;
    }
    v5 = Lua_ToStringStrict(a0, 1, 0);
    if (v11 >= 2) {
        if (Lua_ToNumberStrict(a0, 2, 1) != 0.0f) {
            v117 = 1;
        } else {
            v117 = 0;
        }
        v153 = v117;
    } else {
        v153 = 0;
    }
    v21 = (unsigned char)v153;
    ((Unk *)&v26)->Func_00484550(0, 0);
    if (*(unsigned char *)(g_78bc20 + 0x9583)) {
        v45 = 0;
        ((Unk *)&v26)->Func_00485280();
        ((Unk *)&v26)->Func_00408960(0, 0);
        return v45;
    }
    ((EFileManager *)g_781d90)->GetDirectory(*(EArray<EString> *)&v26, (const char *)v5, 0, (EFileLoc)1);
    v39 = (int)&v26;
    v28 = 0;
    for (; Bool((int)((unsigned int)v28 < ((unsigned int)*(int *)v39 >> 5 & 0x7ffffff))); v28 = v28 + 1) {
        v83 = v28 * 12 + *(int *)(v39 + 8);
        v91 = *(int *)(v83 + 8);
        v92 = Func_0040a7c0((int)&v59, 0, "%s/%s", v5, v91);
        v93 = *(int *)(v92 + 8);
        ((EScriptVM *)(g_78bc20 + 0x9a34))->DoFile(v93, v21);
        ((Unk *)&v59)->Func_0040bb00();
    }
    v70 = 0;
    ((Unk *)&v26)->Func_00485280();
    ((Unk *)&v26)->Func_00408960(0, 0);
    return v70;
}

// AttachDecal_impl
int Func_005c5850(int a0)
{
    float v114;
    float v110;
    int v67;
    float v58;
    int v56;
    S20 v54;
    float v48;
    int v46;
    int v209;
    int v205;
    int v201;
    S60 v176;
    S60 v172;
    float v167;
    float v163;
    float v127;
    float v123;
    float v88;
    float v52;
    float v216;
    float v212;
    float v189;
    float v185;
    float v181;
    float v137;
    S12 v133;
    S12 v31;
    S12 v25;
    float v12;
    float v7;
    float v236;
    float v232;
    float v227;
    float v223;
    int v198;
    float v194;
    float v190;
    float v148;
    float v144;
    float v140;
    float v106;
    int v102;
    int v96;
    int v85;
    int v80;
    float v43;
    float v38;
    float v34;
    float v24;
    int v19;
    float v8;
    float v157;
    int v153;
    float v117;
    unsigned char v113;
    float v94;
    float v93;
    float v92;
    int v91;
    int v83;
    S12 v70;
    float v59;
    float v45;
    float v39;
    S24 v28;
    int v26;
    int v21;
    int v11;
    float v5;
    S12 v208;
    S60 v204;
    S52 v200;
    float v179;
    float v175;
    float v171;
    int v168;
    float v164;
    float v160;
    float v126;
    float v122;
    float v82;
    float v78;
    float v71;
    float v68;
    int v51;
    int v30;
    S12 v29;

    v30 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 10, 19)) {
        return 0;
    }
    v51 = FindTexture((lua_State *)a0, 1);
    v126 = Lua_ToNumberStrict(a0, 2, 0);
    v185 = Lua_ToNumberStrict(a0, 3, 0);
    v181 = Lua_ToNumberStrict(a0, 4, 0);
    v137 = Lua_ToNumberStrict(a0, 5, 0);
    v122 = v185;
    v82 = v181;
    v78 = v137;
    v216 = Lua_ToNumberStrict(a0, 6, 0);
    v212 = Lua_ToNumberStrict(a0, 7, 0);
    v189 = Lua_ToNumberStrict(a0, 8, 0);
    v94 = v216;
    v93 = v212;
    v92 = v189;
    v164 = Lua_ToNumberStrict(a0, 9, 0);
    v117 = Lua_ToNumberStrict(a0, 10, 0);
    if (v30 >= 11) {
        v123 = Lua_ToNumberStrict(a0, 11, 1);
        v88 = Lua_ToNumberStrict(a0, 12, 1);
        v52 = Lua_ToNumberStrict(a0, 13, 1);
        v144 = v123;
        v140 = v88;
        v106 = v52;
        v56 = (int)&v144;
    } else {
        v194 = 1.0f;
        v190 = 0.0f;
        v148 = 0.0f;
        v56 = (int)&v194;
    }
    v102 = v56;
    *(S12 *)&v29 = *(S12 *)v102;
    if (v30 >= 14) {
        v58 = Lua_ToNumberStrict(a0, 14, 1);
    } else {
        v58 = 1.0f;
    }
    v71 = v58;
    if (v30 >= 15) {
        v167 = Lua_ToNumberStrict(a0, 15, 1);
        v163 = Lua_ToNumberStrict(a0, 16, 1);
        v127 = Lua_ToNumberStrict(a0, 17, 1);
        v232 = v167;
        v227 = v163;
        v223 = v127;
        v67 = (int)&v232;
    } else {
        v12 = 1.0f;
        v7 = 1.0f;
        v236 = 1.0f;
        v67 = (int)&v12;
    }
    v198 = v67;
    *(S12 *)&v179 = *(S12 *)v198;
    if (v30 >= 18) {
        v110 = Lua_ToNumberStrict(a0, 18, 1);
    } else {
        v110 = 0.0f;
    }
    v160 = v110;
    if (v30 >= 19) {
        v114 = Lua_ToNumberStrict(a0, 19, 1);
    } else {
        v114 = 0.0f;
    }
    v68 = v114;
    ((Unk *)&v94)->Func_00413310();  // EVec3::Normalize
    if (((Unk *)&v94)->Func_0048bb40((int)&v29)) {
        *(S12 *)&v29 = *(S12 *)((Unk *)&v94)->Func_0069bc40((int)&v25, (int)&g_7952e0_c);
    }
    ((Unk *)&v91)->Func_004156d0(0);
    ((Unk *)&v91)->Func_0040da60((int)&v122, ((Unk *)&v122)->Func_00401dc0((int)&v133, ((Unk *)&v94)->Func_00401e80((int)&v31, 1e+03f)));
    v5 = 1.0f;
    v26 = v26 | 8;
    v26 = v26 | 16;
    v26 = v26 | 1;
    v205 = *(int *)(g_78bc20 + 0x818c);
    v83 = v205;
    v11 = 1;
    v209 = *(int *)(g_78bc20 + 0x1cc);
    v46 = *(int *)v209;
    v168 = *(int *)(v46 + 0x168);
    v113 = ((EDomain *)v168)->CheckForCollision(*(ECollide *)&v91);
    if (v113) {
        if (v51 != 0) {
            v19 = *(int *)v51;
        } else {
            v19 = *(int *)(g_78bc20 + 0x80b0);
        }
        if (v164 == 0.0f || v117 == 0.0f) {
            v96 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v19, 0);
            ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v96, *(unsigned int *)&v80, *(unsigned int *)&v85);
            v164 = (float)(unsigned int)(v80);
            v117 = (float)(unsigned int)(v85);
        }
        v8 = v164;
        v157 = v117;
        if (v71 > K(1.0f)) {
            v48 = 1.0f;
            goto L_5c5e0d;
        }
        if (v71 < K(0.0f)) {
            v48 = 0.0f;
            goto L_5c5e0d;
        }
        v48 = v71;
        L_5c5e0d:;
        v43 = v179;
        v38 = v175;
        v34 = v171;
        v24 = v48;
        ((Unk *)&v200)->Func_00413310();  // EVec3::Normalize
        v153 = ((EDecalManager *)*(int *)(g_78bc20 + 0x1c0))->AttachDecal(v19, *(const ECollide *)&v91, *(const EVec3 *)&v29, v126, 0, (const EVec4 *)&v43, (const EVec2 *)&v8, 0.0f, v160, v68);
        Func_006af700(a0, v153);  // lua_pushid
        Func_006af600(a0, v59);  // lua_pushnumber
        Func_006af600(a0, v45);  // lua_pushnumber
        Func_006af600(a0, v39);  // lua_pushnumber
        return 4;
    }
    return 0;
}

// EvaluateCurve_impl
int Func_005c6aa0(int a0)
{
    int v236;
    int v232;
    float v227;
    float v223;
    float v198;
    float v194;
    float v190;
    float v148;
    float v144;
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
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    S12 v70;
    int v59;
    S8 v45;
    int v39;
    S8 v28;
    int v26;
    S8 v21;
    int v11;
    S48 v5;

    Space<16>();
    v11 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 13, 13)) {
        return 0;
    }
    v102 = Lua_ToNumberStrict(a0, 1, 0);
    v96 = Lua_ToNumberStrict(a0, 2, 0);
    v85 = Lua_ToNumberStrict(a0, 3, 0);
    v113 = v102;
    v94 = v96;
    v93 = v85;
    v144 = Lua_ToNumberStrict(a0, 4, 0);
    v140 = Lua_ToNumberStrict(a0, 5, 0);
    v106 = Lua_ToNumberStrict(a0, 6, 0);
    v24 = v144;
    v19 = v140;
    v8 = v106;
    v194 = Lua_ToNumberStrict(a0, 7, 0);
    v190 = Lua_ToNumberStrict(a0, 8, 0);
    v148 = Lua_ToNumberStrict(a0, 9, 0);
    v92 = v194;
    v91 = v190;
    v83 = v148;
    v227 = Lua_ToNumberStrict(a0, 10, 0);
    v223 = Lua_ToNumberStrict(a0, 11, 0);
    v198 = Lua_ToNumberStrict(a0, 12, 0);
    v157 = v227;
    v153 = v223;
    v117 = v198;
    v80 = Lua_ToNumberStrict(a0, 13, 0);
    v236 = 4;
    v232 = (int)&v70;
    while ((v236 = v236 - 1) >= 0) {
        *(float *)(v232 + 8) = 0.0f;
        *(float *)(v232 + 4) = 0.0f;
        *(float *)v232 = 0.0f;
        v232 = v232 + 12;
    }
    *(S12 *)&v70 = *(S12 *)&v113;
    *(S12 *)&v59 = *(S12 *)&v24;
    *(S12 *)&v39 = *(S12 *)&v92;
    *(S12 *)&v26 = *(S12 *)&v157;
    ((Unk *)&v5)->Func_00430130();
    ((EPositionCurveSegment *)&v5)->InitCatmullRom((const EVec3 *)&v70);
    ((Unk *)&v5)->Func_006a0bc0((int)&v43, v80);
    Func_006af600(a0, v43);  // lua_pushnumber
    Func_006af600(a0, v38);  // lua_pushnumber
    Func_006af600(a0, v34);  // lua_pushnumber
    return 3;
}

// NudgeTowardPosition_impl
int Func_005c6e70(int a0)
{
    int v223;
    int v198;
    A64 v194;
    S12 v190;
    S16 v148;
    int v144;
    S12 v140;
    int v106;
    int v102;
    S12 v96;
    int v85;
    A64 v80;
    S12 v43;
    S12 v38;
    S12 v34;
    S12 v19;
    S12 v8;
    float v157;
    float v153;
    float v117;
    S12 v113;
    S12 v94;
    int v93;
    float v92;
    S12 v91;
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
    v83 = *(int *)(v11 + 16);
    *(S12 *)&v91 = *(S12 *)(v83 + 104);
    v92 = ((Unk *)&v91)->Func_00413310();  // EVec3::Normalize
    v93 = *(int *)(v11 + 16);
    *(S12 *)&v94 = *(S12 *)(v93 + 64);
    ((Unk *)&v28)->Func_00401e20((int)&v113, (int)&v94);
    ((Unk *)&v113)->Func_00413310();  // EVec3::Normalize
    v117 = Func_0042e1e0(((EVec3 *)&v91)->Dot(*(const EVec3 *)&v113));
    if (v117 < g_711890_f) {
        return 0;
    }
    v153 = *(float *)(g_78bc20 + 0x148);
    if (v39 * v153 < v117) {
        v157 = v39 * v153 / v117;
        *(S12 *)&v113 = *(S12 *)((Unk *)Func_004135c0((int)&v34, KD(1.0f - v157), (int)&v91))->Func_00401dc0((int)&v19, Func_004135c0((int)&v8, v157, (int)&v113));
        ((Unk *)&v113)->Func_00413310();  // EVec3::Normalize
        if (v70) {
            ((Unk *)&v113)->Func_0069ba90((int)&v38);
            (*(float *)&v43) = (*(float *)&v38);
            *(float *)((int)&v43 + 4) = *(float *)((int)&v38 + 4);
            *(float *)((int)&v43 + 8) = *(float *)((int)&v38 + 8);
            Func_00692300((int)&v80, (int)&v43);
            v85 = *(int *)(v11 + 16);
            ((EPhysics *)v85)->SetAbsRotation_0046f400((int)&v80, 0);
        }
        v102 = ((Unk *)&v113)->Func_00401e80((int)&v96, v92);
        v106 = *(int *)(v11 + 16);
        *(S12 *)(v106 + 104) = *(S12 *)v102;
    } else {
        v144 = ((Unk *)&v113)->Func_00401e80((int)&v140, v92);
        *(int *)((int)&v148 + 12) = *(int *)(v11 + 16);
        *(S12 *)(*(int *)((int)&v148 + 12) + 104) = *(S12 *)v144;
        if (v70) {
            ((Unk *)&v113)->Func_0069ba90((int)&v148);
            (*(float *)&v190) = (*(float *)&v148);
            *(float *)((int)&v190 + 4) = *(float *)((int)&v148 + 4);
            *(float *)((int)&v190 + 8) = *(float *)((int)&v148 + 8);
            Func_00692300((int)&v194, (int)&v190);
            v198 = *(int *)(v11 + 16);
            ((EPhysics *)v198)->SetAbsRotation_0046f400((int)&v194, 0);
        }
    }
    v223 = *(int *)(v11 + 16);
    EPhysics::DebugCheckCollision(v223, "Luanudge");
    return 0;
}

// NativeMulQuatVec_impl
int Func_005c7ec0(int a0)
{
    int v157;
    S48 v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    S12 v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v5 = Func_006aef20(a0);  // lua_gettop
    if (!_lh_checkArgs((lua_State *)a0, 7, 7)) {
        return 0;
    }
    v93 = Lua_ToNumberStrict(a0, 1, 0);
    v92 = Lua_ToNumberStrict(a0, 2, 0);
    v91 = Lua_ToNumberStrict(a0, 3, 0);
    v83 = Lua_ToNumberStrict(a0, 4, 0);
    v59 = v93;
    v45 = v92;
    v39 = v91;
    v28 = v83;
    v117 = Lua_ToNumberStrict(a0, 5, 0);
    v113 = Lua_ToNumberStrict(a0, 6, 0);
    v94 = Lua_ToNumberStrict(a0, 7, 0);
    v26 = v117;
    v21 = v113;
    v11 = v94;
    v157 = ((Unk *)&v59)->Func_004942e0((int)&v70, (int)&v26);
    Func_006af600(a0, *(float *)v157);  // lua_pushnumber
    Func_006af600(a0, *(float *)(v157 + 4));  // lua_pushnumber
    Func_006af600(a0, *(float *)(v157 + 8));  // lua_pushnumber
    return 3;
}
