// First pass, functions 0x005c0000 to 0x005cffff.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S24 { int m[6]; };
struct S48 { int m[12]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S256 { int m[64]; };
struct S260 { int m[65]; };
struct S264 { int m[66]; };

// globals, named after their address
extern int g_781d90;
extern int g_78bc20;
extern int g_78cbc4;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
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
    int Func_00408960(int, int);
    int Func_0040bb00();
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_004942e0(int, int);
    int Func_006a6b90(int, int);
    int Func_006a6c80(int);
};

int Func_0040a7c0(int, int, const char *, int, int);
int Func_005c2a40(int);
int Func_005c3520(int);
int Func_005c3a20(int);
int Func_005c4c70(int);
int Func_005c4fa0(int);
int Func_005c50f0(int);
int Func_005c7ec0(int);
int Func_006aef20(int);
int Func_006aef40(int, int);
int Func_006af030(int, int);
int Func_006af080(int, int);
int Func_006af410(int, int);
int Func_006af5c0(int);
int Func_006af600(int, float);
int Func_006af7b0(int, const char *);
int Func_006af7b0(int, int);
int Func_006afb00(int, int);
int Func_006afba0(int);
int Func_006afc90(int, int);
int Func_006afd80(int, int, int);
int Func_006afff0(int, int);
int Lua_GetFrameInfo(lua_State *);
int Lua_LSOToMeshEntity(int, int, int);
float Lua_ToNumberStrict(int, int, int);
int Lua_ToStringStrict(int, int, int);
bool _lh_checkArgs(lua_State *, int, int);

class EFileManager : public Unk {
public:
    int GetDirectory(EArray<EString> &, const char *, const char *, EFileLoc);
};

class EKnapsackEntity : public Unk {
public:
    int InitAnims();
};

class EMeshEntity : public Unk {
public:
    int LoadAnim(int, float, int, int);
};

class EScriptVM : public Unk {
public:
    int DoFile(int, int);
    int GetBaseClass(int, int, int);
};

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
