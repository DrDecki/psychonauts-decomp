// First pass, SayLineDisplayManager.cpp.

#include "firstpass.h"

struct S4 { int m[1]; };
struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S48 { int m[12]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S256 { int m[64]; };
struct S258 { char m[258]; };
struct S264 { int m[66]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_7933e0_c;
extern double g_703698_d;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V16_ii {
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
    virtual int Call(int);
};

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_00433e50(int, int);
    int Func_0045a480(int, int);
    int Func_0045a4f0();
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_005d9570(int);
    int Func_005dc220(int);
    int Func_005e0130(const char *, const char *);
    void Func_005e0130(int, int);
    int Func_005e1e00(int, int);
    int Func_005e1e00(int, unsigned char);
    int Func_005e1e70();
    int Func_005e1ed0(int, int);
    int Func_005e1ed0(int, unsigned char);
    int Func_005e1f40();
    int Func_005e1fa0(int);
    int Func_005e20c0();
    int Func_006a3b70();
};

int Bezier3(int, float, float, float, float, float, float, float);
void Create2DMatrix(EMat4 *, float, float, float);
int Func_005e2000(int);
int Func_006ed06e(int, int, int);

class Class_00407c90 : public Unk {
public:
    int Func_005e1e70();
    int Func_005e1f40();
    int Func_005e1fa0(int a0);

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_005dbdd0 : public Unk {
public:
    int Func_005e1e00(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_005dc220 : public Unk {
public:
    int Func_005dc220(int a0);

    int m_0;
    float m_4;
    float m_8;
    char padc[0xc];
    unsigned char m_18;
    char pad19[0x3];
    int m_1c;
    int m_20;
    int m_24;
    S8 m_28;
    S8 m_30;
    char pad38[0x20];
    int m_58;
    int m_5c;
    unsigned char m_60;
    char pad61[0x3];
    float m_64;
};

class Class_005e0130 : public Unk {
public:
    void Func_005e0130(int a0, int a1);

    char pad0[0x2];
    unsigned char m_2;
    char pad3[0xfe];
    unsigned char m_101;
};

class Class_005e1ed0 : public Unk {
public:
    int Func_005e1ed0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_005e20c0 : public Unk {
public:
    int Func_005e20c0();

    int m_0;
};

class EFont : public Unk {
public:
    float WordWrap(const char *, float, EArray<EString> &, float);
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
    int DeleteTexture(int, int);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class EListBase : public Unk {
public:
    int FindIndex(unsigned int);
};

class ESayLineDisplayManager : public Unk {
public:
    int Construct();
    unsigned char LevelPurge();
    void CleanupReferences();
    int Destruct();
    unsigned char DeleteAllDialog(bool a0);
    void CleanupPrerender();
    int GetCurrentSaylineScriptObject();
    void SetCurrentSaylineTexture(unsigned int a0);
    bool Remove(EScriptObject *scriptObject);
    unsigned char IsDialogDone_005dd940(unsigned short a0);
    unsigned char IsDialogDone_005dd990(EScriptObject *scriptObject);
    unsigned short InsertMesh(int a0, int a1, int a2, unsigned char a3, int a4, int a5, int a6, int a7, float a8, int a9, int a10, int a11, int a12);
    int Startup();
    void AttractModeReset();
    void SetCurrentSaylineLineTime(float a0);
    unsigned char DeleteAllDialog(int);
    int Part_005dbee0_1(int a100);
    int Part_005dd830_1(int a100);

    char pad0[0xd];
    unsigned char m_d;
    char pade[0x2];
    int m_10;
    char pad14[0x1c];
    int m_30;
    char pad34[0x4];
    int m_38;
    int m_3c;
    int m_40;
    char pad44[0x3c];
    int m_80;
    float m_84;
    float m_88;
    float m_8c;
    float m_90;
    int m_94;
    int m_98;
    int m_9c;
    unsigned char m_a0;
    char pada1[0x3];
    float m_a4;
    float m_a8;
    unsigned char m_ac;
    char padad[0x3];
    float m_b0;
    float m_b4;
    int m_b8;
};

class ESayLineEntity : public Unk {
public:
    int Construct();
    void SetEntity(EScriptObject *scriptObject);
    void ProcessFrame();
    void SetText(const char *str, int a1, float a2, int a3, int a4);
    int SetEntity(int);
    int SetText(int, int, float, int, int);

    char pad0[0x4];
    float m_4;
    float m_8;
    int m_c;
    char pad10[0x8];
    unsigned char m_18;
    char pad19[0x3];
    int m_1c;
    int m_20;
    int m_24;
    char pad28[0x8];
    float m_30;
    char pad34[0x24];
    int m_58;
    int m_5c;
    unsigned char m_60;
    char pad61[0x3];
    float m_64;
};

class EScriptObject : public Unk {
public:
    unsigned char GetTableValue_005cb470(const char *, const char **);
};

class EScriptVM : public Unk {
public:
    unsigned char GetScriptTableValue_005d2390(const EScriptObject *, const char *, float &);
};

class EVec3 : public Unk {
public:
    int Cross(int, int);
};

class GameApp : public Unk {
public:
    int GetCurrentCamera();
    int LoadLocalizedTextBank(const char *);
    int LookupLocalizedString(const char *);
};

// ESayLineDisplayManager::ESayLineDisplayManager()
int ESayLineDisplayManager::Construct()
{
    Func_005e1e00(0, 0);
    ((Unk *)((int)this + 36))->Func_005e1ed0(0, 0);
    ((Unk *)((int)this + 48))->Func_0045a480(0, 0);
    ((ESayLineEntity *)((int)this + 188))->Construct();
    Func_006ed06e((int)this + 68, 0, 60);  // msvcr90.dll!memset
    m_3c = 0;
    m_40 = 0;
    m_84 = 0.0f;
    m_8c = 0.0f;
    m_90 = 0.0f;
    m_94 = 0;
    m_88 = 0.0f;
    m_98 = 0;
    m_a0 = 0;
    m_a4 = 0.0f;
    m_ac = 0;
    m_10 = 0;
    Startup();
    m_d = 0;
    return (int)this;
}

// ESayLineDisplayManager::LevelPurge()
unsigned char ESayLineDisplayManager::LevelPurge()
{
    return DeleteAllDialog(1);
}

inline int ESayLineDisplayManager::Part_005dbee0_1(int a100)
{
    int v45;
    v45 = a100 + 12;
    ((Unk *)v45)->Func_00485280();
    ((Unk *)v45)->Func_00408960(0, 0);
    if ((K(1) & 1)) {
        _aligned_free((void *)a100);
    }
    return a100;
}

// ESayLineDisplayManager::CleanupReferences()
void ESayLineDisplayManager::CleanupReferences()
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = m_3c;
    if (v5 != 0 && (v26 = *(int *)(v5 + 88), v26) != 0 && Bool((int)(*(unsigned char *)((v28 = *(int *)(v5 + 88), v28) + 30) != 0))) {
        v21 = m_3c;
        v11 = v21;
        Space<32>();
        v11 != 0 ? Part_005dbee0_1(v11) : 0;
        m_3c = 0;
    }
}

// ESayLineDisplayManager::~ESayLineDisplayManager()
int ESayLineDisplayManager::Destruct()
{
    S48 v26;
    S60 v21;
    int v11;
    S8 v5;

    DeleteAllDialog(1);
    v11 = (int)this + 200;
    ((Unk *)v11)->Func_00485280();
    ((Unk *)v11)->Func_00408960(0, 0);
    ((Unk *)((int)this + 48))->Func_0045a4f0();
    ((Unk *)((int)this + 36))->Func_005e1f40();
    return Func_005e1e70();
}

// ESayLineDisplayManager::DeleteAllDialog(bool)
unsigned char ESayLineDisplayManager::DeleteAllDialog(bool a0)
{
    unsigned char v5;

    v5 = 0;
    if (m_3c != 0 && (a0 || !SlotB(*(unsigned char *)(m_3c + 96)))) {
        v5 = 1;
        Remove((EScriptObject *)(Slot(*(int *)(m_3c + 88))));
    }
    if (m_40 != 0 && (a0 || !SlotB(*(unsigned char *)(m_40 + 96)))) {
        Remove((EScriptObject *)(Slot(*(int *)(m_40 + 88))));
        v5 = 1;
    }
    return v5;
}

// ESayLineDisplayManager::CleanupPrerender()
void ESayLineDisplayManager::CleanupPrerender()
{
    S32 v45;
    int v39;
    S24 v28;
    int v26;
    int v21;
    int v11;
    S4 v5;

    v11 = 0;
    for (; (unsigned int)v11 < ((unsigned int)m_30 >> 5 & 0x7ffffff); v11 = v11 + 1) {
        ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->DeleteTexture(((int *)m_38)[v11], 1);
    }
    v39 = (int)this + 48;
    if (K(0)) {
        v26 = 0;
        for (; (unsigned int)v26 < ((unsigned int)*(int *)v39 >> 5 & 0x7ffffff); v26 = v26 + 1) {
        }
    }
    ((Unk *)v39)->Func_00408960(4, 0);
    (int)strncpy((char *)(int)&v5, (const char *)(g_78bc20 + 0x98cc), 2);
    *(char *)((char *)&v5 + 2) = 0;
    ((GameApp *)g_78bc20)->LoadLocalizedTextBank((const char *)&v5);
    if (m_ac) {
        if (m_3c == 0) {
            v21 = (int)_aligned_malloc(104, 16);
            m_3c = v21 != 0 ? ((ESayLineEntity *)v21)->Construct() : 0;
        }
        ((Unk *)m_3c)->Func_005dc220((int)this + 188);
        m_84 = m_a8;
        m_8c = m_b0;
        m_90 = m_b4;
        m_94 = m_b8;
    }
    m_ac = 0;
    m_a0 = 0;
    m_d = 1;
}

int Class_005dc220::Func_005dc220(int a0)
{
    S8 v11;
    S60 v5;

    (*(S4 *)&m_0) = *(S4 *)a0;
    m_4 = *(float *)(a0 + 4);
    m_8 = *(float *)(a0 + 8);
    ((Unk *)((int)this + 12))->Func_005d9570(a0 + 12);
    m_18 = *(unsigned char *)(a0 + 24);
    m_1c = *(int *)(a0 + 28);
    m_20 = *(int *)(a0 + 32);
    m_24 = *(int *)(a0 + 36);
    m_28 = *(S8 *)(a0 + 40);
    m_30 = *(S8 *)(a0 + 48);
    *(S16 *)((int)this + 56) = *(S16 *)(a0 + 56);
    *(S16 *)((int)this + 72) = *(S16 *)(a0 + 72);
    m_58 = *(int *)(a0 + 88);
    m_5c = *(int *)(a0 + 92);
    m_60 = *(unsigned char *)(a0 + 96);
    m_64 = *(float *)(a0 + 100);
    return (int)this;
}

// ESayLineDisplayManager::GetCurrentSaylineScriptObject()
int ESayLineDisplayManager::GetCurrentSaylineScriptObject()
{
    int v21;
    int v11;
    int v5;

    if (m_3c != 0) {
        v5 = *(int *)(m_3c + 88);
        if (v5 != 0) {
            v11 = *(int *)(m_3c + 88);
            if (!Bool((int)(*(unsigned char *)(v11 + 30) != 0))) {
                v21 = *(int *)(m_3c + 88);
                return v21;
            }
        }
    }
    return 0;
}

// ESayLineDisplayManager::SetCurrentSaylineTexture(unsigned int)
void ESayLineDisplayManager::SetCurrentSaylineTexture(unsigned int a0)
{
    if (m_3c != 0) {
        *(int *)(m_3c + 32) = a0;
    }
}

inline int ESayLineDisplayManager::Part_005dd830_1(int a100)
{
    int v59;
    v59 = a100 + 12;
    ((Unk *)v59)->Func_00485280();
    ((Unk *)v59)->Func_00408960(0, 0);
    if ((K(1) & 1)) {
        _aligned_free((void *)a100);
    }
    return a100;
}

// ESayLineDisplayManager::Remove(EScriptObject*)
bool ESayLineDisplayManager::Remove(EScriptObject *scriptObject)
{
    int v45;
    S60 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 1; v5 = v5 + 1) {
        v11 = ((int *)((int)this + 60))[v5];
        if (v11 == 0) {
            continue;
        }
        v28 = *(int *)(v11 + 88);
        if (v28 == (int)scriptObject) {
            ((Unk *)(v11 + 12))->Func_00485280();
            v26 = ((int *)((int)this + 60))[v5];
            v21 = v26;
            v21 != 0 ? Part_005dd830_1(v21) : 0;
            ((int *)((int)this + 60))[v5] = 0;
            m_8c = 0.0f;
            m_90 = 0.0f;
            m_10 = 0;
            m_94 = 0;
            return true;
        }
    }
    return false;
}

// ESayLineDisplayManager::IsDialogDone(unsigned short)
unsigned char ESayLineDisplayManager::IsDialogDone_005dd940(unsigned short a0)
{
    unsigned char v11;
    int v5;

    if (a0 < 0 || a0 > 1) {
        return 1;
    }
    v5 = ((int *)((int)this + 60))[a0];
    if (v5 == 0) {
        return 1;
    }
    v11 = *(unsigned char *)(v5 + 24);
    return v11;
}

// ESayLineDisplayManager::IsDialogDone(EScriptObject*)
unsigned char ESayLineDisplayManager::IsDialogDone_005dd990(EScriptObject *scriptObject)
{
    unsigned char v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 1; v5 = v5 + 1) {
        v11 = ((int *)((int)this + 60))[v5];
        if (v11 == 0) {
            continue;
        }
        v21 = *(int *)(v11 + 88);
        if (v21 == (int)scriptObject) {
            v26 = *(unsigned char *)(v11 + 24);
            return v26;
        }
    }
    return 1;
}

// ESayLineDisplayManager::InsertMesh(EScriptObject*, char const*, unsigned long, bool, EVec4 const&, EVec4 const&, EVec4 const&, EVec2 const&, float, int, int, EVec2)
unsigned short ESayLineDisplayManager::InsertMesh(int a0, int a1, int a2, unsigned char a3, int a4, int a5, int a6, int a7, float a8, int a9, int a10, int a11, int a12)
{
    int v227;
    float v223;
    float v198;
    int v194;
    float v190;
    float v148;
    int v144;
    int v140;
    int v106;
    int v102;
    int v96;
    float v85;
    float v80;
    int v43;
    int v38;
    int v34;
    float v24;
    float v19;
    float v8;
    float v157;
    int v153;
    int v117;
    int v113;
    unsigned char v94;
    int v93;
    int v92;
    int v91;
    int v83;
    float v70;
    float v59;
    float v45;
    int v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    m_94 = 0;
    if (!*(unsigned char *)(g_78bc20 + 186) || (v94 = *(unsigned char *)(g_78bc20 + 0x8c58), v94)) {
        return 0xffff;
    }
    *(S16 *)&v28 = *(S16 *)a4;
    m_84 = 0.0f;
    a1 = ((GameApp *)g_78bc20)->LookupLocalizedString((const char *)a1);
    if (a0 != 0) {
        v39 = 1;
        v113 = g_78bc20 + 0x9a34;
        v39 = ((EScriptVM *)v113)->GetScriptTableValue_005d2390((const EScriptObject *)a0, "TalkColor_R", *(float *)&v70) & v39;
        v117 = g_78bc20 + 0x9a34;
        v39 = ((EScriptVM *)v117)->GetScriptTableValue_005d2390((const EScriptObject *)a0, "TalkColor_G", *(float *)&v59) & v39;
        v153 = g_78bc20 + 0x9a34;
        if ((v39 = ((EScriptVM *)v153)->GetScriptTableValue_005d2390((const EScriptObject *)a0, "TalkColor_B", *(float *)&v45) & v39)) {
            v24 = v70 / 255.0f;
            v19 = v59 / 255.0f;
            v8 = v45 / 255.0f;
            v157 = *(float *)(a4 + 12);
            v28 = v24;
            v26 = v19;
            v21 = v8;
            v11 = v157;
        }
    }
    v5 = 0;
    DeleteAllDialog(1);
    v83 = 0;
    for (; v83 < 1; v83 = v83 + 1) {
        if (((int *)((int)this + 60))[v83] == 0) {
            continue;
        }
        v34 = *(int *)(((int *)((int)this + 60))[v83] + 88);
        if (v34 == a0) {
            v38 = ((int *)((int)this + 60))[v83];
            *(S16 *)(v38 + 56) = *(S16 *)&v28;
            v43 = ((int *)((int)this + 60))[v83];
            *(S16 *)(v43 + 72) = *(S16 *)a5;
            v102 = ((int *)((int)this + 60))[v83];
            v96 = v102 + 48;
            v85 = *(float *)a7;
            v80 = *(float *)(a7 + 4);
            *(float *)v96 = v85;
            *(float *)(v96 + 4) = v80;
            ((ESayLineEntity *)((int *)((int)this + 60))[v83])->SetText(a1, a2, a8, a9, 0);
            v106 = ((int *)((int)this + 60))[v83];
            *(unsigned char *)(v106 + 96) = a3;
            v140 = ((int *)((int)this + 60))[v83];
            *(int *)(v140 + 28) = a10;
            v144 = ((int *)((int)this + 60))[v83];
            *(S8 *)(v144 + 40) = *(S8 *)&a11;
            return (unsigned short)v83;
        }
    }
    v5 = 0;
    v91 = 0;
    for (; v91 < 1; v91 = v91 + 1) {
        if (((int *)((int)this + 60))[v91] == 0) {
            v93 = (int)_aligned_malloc(104, 16);
            v92 = v93 != 0 ? ((ESayLineEntity *)v93)->Construct() : 0;
            ((int *)((int)this + 60))[v91] = v92;
            v5 = ((int *)((int)this + 60))[v91];
            if (v5 == 0) {
                return 0xffff;
            }
            ((ESayLineEntity *)v5)->SetEntity(a0);
            *(S16 *)(v5 + 56) = *(S16 *)&v28;
            *(S16 *)(v5 + 72) = *(S16 *)a5;
            v194 = v5 + 48;
            v190 = *(float *)a7;
            v148 = *(float *)(a7 + 4);
            *(float *)v194 = v190;
            *(float *)(v194 + 4) = v148;
            *(unsigned char *)(v5 + 96) = a3;
            ((ESayLineEntity *)v5)->SetText(a1, a2, a8, a9, 0);
            *(int *)(v5 + 28) = a10;
            *(S8 *)(v5 + 40) = *(S8 *)&a11;
            return (unsigned short)v91;
        } else {
            v5 = ((int *)((int)this + 60))[v91];
            ((ESayLineEntity *)v5)->SetEntity(a0);
            *(S16 *)(v5 + 56) = *(S16 *)&v28;
            *(S16 *)(v5 + 72) = *(S16 *)a5;
            v227 = v5 + 48;
            v223 = *(float *)a7;
            v198 = *(float *)(a7 + 4);
            *(float *)v227 = v223;
            *(float *)(v227 + 4) = v198;
            ((ESayLineEntity *)v5)->SetText(a1, a2, a8, a9, 0);
            *(unsigned char *)(v5 + 96) = a3;
            *(int *)(v5 + 28) = a10;
            *(S8 *)(v5 + 40) = *(S8 *)&a11;
            return (unsigned short)v91;
        }
    }
    return 0xffff;
}

// Bezier3(float, EVec2, EVec2, EVec2)
int Bezier3(int a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7)
{
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v28 = a1 * a1;
    v26 = 1.0f - a1;
    v21 = v26 * v26;
    v11 = a2 * v21 + a4 * g_703698_d * v26 * a1 + a6 * v28;
    v5 = a3 * v21 + a5 * g_703698_d * v26 * a1 + a7 * v28;
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

// ESayLineDisplayManager::Startup()
int ESayLineDisplayManager::Startup()
{
    int v127;
    int v123;
    int v88;
    int v52;
    int v216;
    int v212;
    int v189;
    int v185;
    int v181;
    int v137;
    int v133;
    int v31;
    int v25;
    int v12;
    int v7;
    int v236;
    int v232;
    int v227;
    int v223;
    int v198;
    int v194;
    int v190;
    int v148;
    int v144;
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
    int v208;
    int v204;
    int v200;
    int v179;
    int v175;
    int v171;
    int v168;
    int v164;
    int v160;
    int v126;
    int v122;
    int v82;
    int v78;
    int v71;
    int v68;
    int v51;
    int v30;
    int v29;
    int v219;
    int v215;
    int v211;
    int v188;
    int v184;
    int v180;
    int v138;
    int v134;
    int v130;
    int v89;
    int v65;
    int v60;
    int v37;
    int v32;
    int v20;
    int v9;
    int v237;
    int v233;
    int v226;
    int v222;
    int v197;
    int v193;
    int v149;
    int v145;
    int v141;
    int v109;
    int v105;
    int v101;
    int v84;
    int v81;
    int v79;
    int v76;
    int v57;
    S264 v49;
    int v17;
    int v13;

    v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\SaylineCloud.tga", 1, 0);
    m_80 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
    v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_98 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
    v13 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\HUD\\SaylineTail.tga", 1, 0);
    m_9c = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v13, 0);
    ((Unk *)&v49)->Func_005e0130("AD", "audience_1");
    v79 = (int)this + 36;
    v57 = ((Unk *)v79)->Func_00408bc0(0x102, 1, 0);
    (v76 = v57 * 0x102 + *(int *)(v79 + 8)) ? (memcpy((void *)v76, (void *)&v49, 258), v76) : 0;
    (int)strncpy((char *)(int)&v49, "AI", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "audience_2", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v101 = (int)this + 36;
    v81 = ((Unk *)v101)->Func_00408bc0(0x102, 1, 0);
    (v84 = v81 * 0x102 + *(int *)(v101 + 8)) ? (memcpy((void *)v84, (void *)&v49, 258), v84) : 0;
    (int)strncpy((char *)(int)&v49, "AN", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "Announcer_BVWD", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v141 = (int)this + 36;
    v105 = ((Unk *)v141)->Func_00408bc0(0x102, 1, 0);
    (v109 = v105 * 0x102 + *(int *)(v141 + 8)) ? (memcpy((void *)v109, (void *)&v49, 258), v109) : 0;
    (int)strncpy((char *)(int)&v49, "BD", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "Bulldog", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v193 = (int)this + 36;
    v145 = ((Unk *)v193)->Func_00408bc0(0x102, 1, 0);
    (v149 = v145 * 0x102 + *(int *)(v193 + 8)) ? (memcpy((void *)v149, (void *)&v49, 258), v149) : 0;
    (int)strncpy((char *)(int)&v49, "BE", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "Becky_sayline", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v226 = (int)this + 36;
    v197 = ((Unk *)v226)->Func_00408bc0(0x102, 1, 0);
    (v222 = v197 * 0x102 + *(int *)(v226 + 8)) ? (memcpy((void *)v222, (void *)&v49, 258), v222) : 0;
    (int)strncpy((char *)(int)&v49, "BN", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "Benny", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v9 = (int)this + 36;
    v233 = ((Unk *)v9)->Func_00408bc0(0x102, 1, 0);
    (v237 = v233 * 0x102 + *(int *)(v9 + 8)) ? (memcpy((void *)v237, (void *)&v49, 258), v237) : 0;
    (int)strncpy((char *)(int)&v49, "BO", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "Boyd", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v37 = (int)this + 36;
    v20 = ((Unk *)v37)->Func_00408bc0(0x102, 1, 0);
    (v32 = v20 * 0x102 + *(int *)(v37 + 8)) ? (memcpy((void *)v32, (void *)&v49, 258), v32) : 0;
    (int)strncpy((char *)(int)&v49, "BT", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "Bonita_sayline", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v89 = (int)this + 36;
    v60 = ((Unk *)v89)->Func_00408bc0(0x102, 1, 0);
    (v65 = v60 * 0x102 + *(int *)(v89 + 8)) ? (memcpy((void *)v65, (void *)&v49, 258), v65) : 0;
    (int)strncpy((char *)(int)&v49, "BU", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "Butcher", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v138 = (int)this + 36;
    v130 = ((Unk *)v138)->Func_00408bc0(0x102, 1, 0);
    (v134 = v130 * 0x102 + *(int *)(v138 + 8)) ? (memcpy((void *)v134, (void *)&v49, 258), v134) : 0;
    (int)strncpy((char *)(int)&v49, "BY", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "betty", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v188 = (int)this + 36;
    v180 = ((Unk *)v188)->Func_00408bc0(0x102, 1, 0);
    (v184 = v180 * 0x102 + *(int *)(v188 + 8)) ? (memcpy((void *)v184, (void *)&v49, 258), v184) : 0;
    (int)strncpy((char *)(int)&v49, "BZ", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "Bobby", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v219 = (int)this + 36;
    v211 = ((Unk *)v219)->Func_00408bc0(0x102, 1, 0);
    (v215 = v211 * 0x102 + *(int *)(v219 + 8)) ? (memcpy((void *)v215, (void *)&v49, 258), v215) : 0;
    (int)strncpy((char *)(int)&v49, "CA", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "Campkid", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v51 = (int)this + 36;
    v29 = ((Unk *)v51)->Func_00408bc0(0x102, 1, 0);
    (v30 = v29 * 0x102 + *(int *)(v51 + 8)) ? (memcpy((void *)v30, (void *)&v49, 258), v30) : 0;
    (int)strncpy((char *)(int)&v49, "CB", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "Cobra_sayline", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v78 = (int)this + 36;
    v68 = ((Unk *)v78)->Func_00408bc0(0x102, 1, 0);
    (v71 = v68 * 0x102 + *(int *)(v78 + 8)) ? (memcpy((void *)v71, (void *)&v49, 258), v71) : 0;
    (int)strncpy((char *)(int)&v49, "CF", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "Crystal", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v126 = (int)this + 36;
    v82 = ((Unk *)v126)->Func_00408bc0(0x102, 1, 0);
    (v122 = v82 * 0x102 + *(int *)(v126 + 8)) ? (memcpy((void *)v122, (void *)&v49, 258), v122) : 0;
    (int)strncpy((char *)(int)&v49, "CH", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "Chloe", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v168 = (int)this + 36;
    v160 = ((Unk *)v168)->Func_00408bc0(0x102, 1, 0);
    (v164 = v160 * 0x102 + *(int *)(v168 + 8)) ? (memcpy((void *)v164, (void *)&v49, 258), v164) : 0;
    (int)strncpy((char *)(int)&v49, "CL", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "StreetPainter_Collie", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v179 = (int)this + 36;
    v171 = ((Unk *)v179)->Func_00408bc0(0x102, 1, 0);
    (v175 = v171 * 0x102 + *(int *)(v179 + 8)) ? (memcpy((void *)v175, (void *)&v49, 258), v175) : 0;
    (int)strncpy((char *)(int)&v49, "CM", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "Clem", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v208 = (int)this + 36;
    v200 = ((Unk *)v208)->Func_00408bc0(0x102, 1, 0);
    (v204 = v200 * 0x102 + *(int *)(v208 + 8)) ? (memcpy((void *)v204, (void *)&v49, 258), v204) : 0;
    (int)strncpy((char *)(int)&v49, "CN", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "Carpenter_sayline", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v21 = (int)this + 36;
    v5 = ((Unk *)v21)->Func_00408bc0(0x102, 1, 0);
    (v11 = v5 * 0x102 + *(int *)(v21 + 8)) ? (memcpy((void *)v11, (void *)&v49, 258), v11) : 0;
    (int)strncpy((char *)(int)&v49, "CO", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "Coach", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v39 = (int)this + 36;
    v26 = ((Unk *)v39)->Func_00408bc0(0x102, 1, 0);
    (v28 = v26 * 0x102 + *(int *)(v39 + 8)) ? (memcpy((void *)v28, (void *)&v49, 258), v28) : 0;
    (int)strncpy((char *)(int)&v49, "CP", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "Chops", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v70 = (int)this + 36;
    v45 = ((Unk *)v70)->Func_00408bc0(0x102, 1, 0);
    (v59 = v45 * 0x102 + *(int *)(v70 + 8)) ? (memcpy((void *)v59, (void *)&v49, 258), v59) : 0;
    (int)strncpy((char *)(int)&v49, "CR", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "Cryspen", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v92 = (int)this + 36;
    v83 = ((Unk *)v92)->Func_00408bc0(0x102, 1, 0);
    (v91 = v83 * 0x102 + *(int *)(v92 + 8)) ? (memcpy((void *)v91, (void *)&v49, 258), v91) : 0;
    (int)strncpy((char *)(int)&v49, "DA", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "StreetPainter_Dalmation", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v113 = (int)this + 36;
    v93 = ((Unk *)v113)->Func_00408bc0(0x102, 1, 0);
    (v94 = v93 * 0x102 + *(int *)(v113 + 8)) ? (memcpy((void *)v94, (void *)&v49, 258), v94) : 0;
    (int)strncpy((char *)(int)&v49, "DI", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "Matador", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v157 = (int)this + 36;
    v117 = ((Unk *)v157)->Func_00408bc0(0x102, 1, 0);
    (v153 = v117 * 0x102 + *(int *)(v157 + 8)) ? (memcpy((void *)v153, (void *)&v49, 258), v153) : 0;
    (int)strncpy((char *)(int)&v49, "DM", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "DenMother", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v24 = (int)this + 36;
    v8 = ((Unk *)v24)->Func_00408bc0(0x102, 1, 0);
    (v19 = v8 * 0x102 + *(int *)(v24 + 8)) ? (memcpy((void *)v19, (void *)&v49, 258), v19) : 0;
    (int)strncpy((char *)(int)&v49, "DN", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "DancerA", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v43 = (int)this + 36;
    v34 = ((Unk *)v43)->Func_00408bc0(0x102, 1, 0);
    (v38 = v34 * 0x102 + *(int *)(v43 + 8)) ? (memcpy((void *)v38, (void *)&v49, 258), v38) : 0;
    (int)strncpy((char *)(int)&v49, "DO", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "Dogen", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v96 = (int)this + 36;
    v80 = ((Unk *)v96)->Func_00408bc0(0x102, 1, 0);
    (v85 = v80 * 0x102 + *(int *)(v96 + 8)) ? (memcpy((void *)v85, (void *)&v49, 258), v85) : 0;
    (int)strncpy((char *)(int)&v49, "DR", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "Dragon_sayline", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v140 = (int)this + 36;
    v102 = ((Unk *)v140)->Func_00408bc0(0x102, 1, 0);
    (v106 = v102 * 0x102 + *(int *)(v140 + 8)) ? (memcpy((void *)v106, (void *)&v49, 258), v106) : 0;
    (int)strncpy((char *)(int)&v49, "EA", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "Eagle_sayline", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v190 = (int)this + 36;
    v144 = ((Unk *)v190)->Func_00408bc0(0x102, 1, 0);
    (v148 = v144 * 0x102 + *(int *)(v190 + 8)) ? (memcpy((void *)v148, (void *)&v49, 258), v148) : 0;
    (int)strncpy((char *)(int)&v49, "ED", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "Edgar", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v223 = (int)this + 36;
    v194 = ((Unk *)v223)->Func_00408bc0(0x102, 1, 0);
    (v198 = v194 * 0x102 + *(int *)(v223 + 8)) ? (memcpy((void *)v198, (void *)&v49, 258), v198) : 0;
    (int)strncpy((char *)(int)&v49, "EF", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "Elton", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v236 = (int)this + 36;
    v227 = ((Unk *)v236)->Func_00408bc0(0x102, 1, 0);
    (v232 = v227 * 0x102 + *(int *)(v236 + 8)) ? (memcpy((void *)v232, (void *)&v49, 258), v232) : 0;
    (int)strncpy((char *)(int)&v49, "EL", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "Elka", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v25 = (int)this + 36;
    v7 = ((Unk *)v25)->Func_00408bc0(0x102, 1, 0);
    (v12 = v7 * 0x102 + *(int *)(v25 + 8)) ? (memcpy((void *)v12, (void *)&v49, 258), v12) : 0;
    (int)strncpy((char *)(int)&v49, "EV", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "EvilRazDad", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v137 = (int)this + 36;
    v31 = ((Unk *)v137)->Func_00408bc0(0x102, 1, 0);
    (v133 = v31 * 0x102 + *(int *)(v137 + 8)) ? (memcpy((void *)v133, (void *)&v49, 258), v133) : 0;
    (int)strncpy((char *)(int)&v49, "FA", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "Franke", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v189 = (int)this + 36;
    v181 = ((Unk *)v189)->Func_00408bc0(0x102, 1, 0);
    (v185 = v181 * 0x102 + *(int *)(v189 + 8)) ? (memcpy((void *)v185, (void *)&v49, 258), v185) : 0;
    (int)strncpy((char *)(int)&v49, "FF", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "Flower_Orange", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v52 = (int)this + 36;
    v212 = ((Unk *)v52)->Func_00408bc0(0x102, 1, 0);
    (v216 = v212 * 0x102 + *(int *)(v52 + 8)) ? (memcpy((void *)v216, (void *)&v49, 258), v216) : 0;
    (int)strncpy((char *)(int)&v49, "FO", 3);
    (*(unsigned char *)((int)&v49 + 2)) = 0;
    (int)strncpy((char *)(int)((int)&v49 + 3), "FordJanitor_sayline", 255);
    (*(unsigned char *)((int)&v49 + 257)) = 0;
    v127 = (int)this + 36;
    v88 = ((Unk *)v127)->Func_00408bc0(0x102, 1, 0);
    (v123 = v88 * 0x102 + *(int *)(v127 + 8)) ? (memcpy((void *)v123, (void *)&v49, 258), v123) : 0;
    ((Unk *)&v49)->Func_005e0130("FR", "Fred");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("FT", "thistle");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("GD", "RazDad");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("GL", "Gloria");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("GM", "GMan");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("HF", "flower");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("HT", "thistle");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("JA", "Jasper_sayline");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("JT", "jt");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("KI", "Kitty");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("KN", "Knight_sayline");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("LA", "Lampita");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("LC", "LFCGeneric");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("LF", "Lungfish");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("LI", "Lili");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("LO", "Lobato_sayline");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("LP", "LFCPoliceman");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("LR", "LFCGeneric");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("LY", "LFCWoman");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("MA", "Matador");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("MD", "DancerE");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("MF", "Maloof");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("MH", "Mikhail");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("MI", "Milla");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("MM", "Militiaman1");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("MP", "Milka");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("NC", "Newscaster");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("NI", "Nils");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("NP", "Napoleon_sayline");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("OL", "KidCoach");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("P1", "Peasant_sayline");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("P2", "Peasant_sayline");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("P3", "Peasant_sayline");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("PH", "Phoebe");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("PL", "Pokelope_sayline");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("PT", "Phantom_sayline");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("QU", "Quentin");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("RA", "Raz");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("RQ", "RainbowSquirt_sayline");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("RS", "RainbowSquirt_sayline");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("SA", "Sasha_sayline");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("SB", "StreetPainter_Stbernard");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("SD", "Soldier");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("SF", "Flower_Pink");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("SH", "Sheegor_sayline");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("SN", "WWSnail_sayline");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("ST", "thistle");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("TI", "Tiger_sayline");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("TI", "Tiger_sayline");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("VE", "Vernon");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("Z1", "LFCZealot");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("Z2", "LFCZealot");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("Z3", "LFCZealot");
    ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
    ((Unk *)&v49)->Func_005e0130("Z4", "LFCZealot");
    return ((Unk *)((int)this + 36))->Func_005e1fa0((int)&v49);
}

void Class_005e0130::Func_005e0130(int a0, int a1)
{
    (int)strncpy((char *)(int)this, (const char *)a0, 3);
    m_2 = 0;
    (int)strncpy((char *)((int)this + 3), (const char *)a1, 255);
    m_101 = 0;
}

// Create2DMatrix(EMat4*, float, float, float)
void Create2DMatrix(EMat4 *mat4, float a1, float a2, float a3)
{
    int v93;
    A64 v92;
    A64 v91;
    S12 v83;
    S16 v70;
    float v59;
    float v45;
    S16 v39;
    float v28;
    float v26;
    S12 v21;
    A64 v11;
    int v5;

    v5 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    *(S64 *)&v11 = *(S64 *)(v5 + 0x190);
    *(S12 *)&v21 = *(S12 *)(v5 + 8);
    v26 = -*(float *)(v5 + 88);
    v28 = -*(float *)(v5 + 104);
    *(float *)((int)&v39 + 12) = -*(float *)(v5 + 120);
    (*(float *)&v39) = v26;
    *(float *)((int)&v39 + 4) = v28;
    *(float *)((int)&v39 + 8) = *(float *)((int)&v39 + 12);
    v45 = *(float *)(v5 + 80);
    v59 = *(float *)(v5 + 96);
    *(float *)((int)&v70 + 12) = *(float *)(v5 + 112);
    (*(float *)&v70) = v45;
    *(float *)((int)&v70 + 4) = v59;
    *(float *)((int)&v70 + 8) = *(float *)((int)&v70 + 12);
    ((EVec3 *)&v39)->Cross((int)&v83, (int)&v70);
    memcpy((void *)&v91, (void *)&g_7933e0_c, 64);
    memcpy((void *)&v91, (void *)&g_7933e0_c, 64);
    (*(float *)((int)&v91 + 48)) = (*(float *)&v39) * a1 + (*(float *)&v21) + (*(float *)&v70) * a2 + (*(float *)&v83) * a3;
    *(float *)((int)((int)&v91 + 48) + 4) = *(float *)((int)&v39 + 4) * a1 + *(float *)((int)&v21 + 4) + *(float *)((int)&v70 + 4) * a2 + *(float *)((int)&v83 + 4) * a3;
    *(float *)((int)((int)&v91 + 48) + 8) = *(float *)((int)&v39 + 8) * a1 + *(float *)((int)&v21 + 8) + *(float *)((int)&v70 + 8) * a2 + *(float *)((int)&v83 + 8) * a3;
    v93 = ((Unk *)&v91)->Func_00433e50((int)&v92, (int)&v11);
    memcpy((void *)mat4, (void *)v93, 64);
}

// ESayLineDisplayManager::AttractModeReset()
void ESayLineDisplayManager::AttractModeReset()
{
}

// ESayLineDisplayManager::SetCurrentSaylineLineTime(float)
void ESayLineDisplayManager::SetCurrentSaylineLineTime(float a0)
{
    int v5;

    if (m_3c == 0) {
        return;
    }
    v5 = (unsigned int)*(int *)(m_3c + 12) >> 5 & 0x7ffffff;
    *(float *)(m_3c + 4) = a0;
    *(float *)(m_3c + 8) = a0 / (float)v5;
}

// ESayLineEntity::ESayLineEntity()
int ESayLineEntity::Construct()
{
    ((Unk *)((int)this + 12))->Func_00484550(0, 0);
    m_58 = 0;
    m_4 = 0.0f;
    m_60 = 0;
    m_18 = 1;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0;
    return (int)this;
}

// ESayLineEntity::SetEntity(EScriptObject*)
void ESayLineEntity::SetEntity(EScriptObject *scriptObject)
{
    S256 v70;
    int v59;
    int v45;
    S256 v39;
    int v28;
    int v26;
    S256 v21;
    int v11;
    unsigned char v5;

    if (scriptObject == 0) {
        return;
    }
    m_58 = (int)scriptObject;
    m_20 = 0;
    m_24 = 0;
    v11 = (int)"";
    v5 = ((EScriptObject *)m_58)->GetTableValue_005cb470("charName", (const char **)&v11);
    if (v5) {
        if (strlen((const char *)v11) > 1) {
            (int)strncpy((char *)(int)&v21, (const char *)v11, 255);
            v26 = (int)strchr((const char *)(int)&v21, 46);
            if (v26 != 0) {
                *(unsigned char *)v26 = 0;
            }
            _snprintf((char *)(int)&v39, 255, "workresource\\Textures\\UI\\Sayline Heads\\%s.dds", (int)&v21);
            *(char *)((char *)&v39 + 254) = 0;
            m_20 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture((const char *)&v39, 8, 0);
        }
    }
    v11 = 0;
    v5 = ((EScriptObject *)m_58)->GetTableValue_005cb470("charName2", (const char **)&v11);
    if (v5) {
        if (strlen((const char *)v11) > 1) {
            (int)strncpy((char *)(int)&v21, (const char *)v11, 255);
            v45 = (int)strchr((const char *)(int)&v21, 46);
            if (v45 != 0) {
                *(unsigned char *)v45 = 0;
            }
            _snprintf((char *)(int)&v70, 255, "workresource\\Textures\\UI\\Sayline Heads\\%s.dds", (int)&v21);
            *(char *)((char *)&v70 + 254) = 0;
            m_24 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture((const char *)&v70, 8, 0);
        }
    }
}

// ESayLineEntity::ProcessFrame()
void ESayLineEntity::ProcessFrame()
{
}

// ESayLineEntity::SetText(char const*, unsigned long, float, int, bool)
void ESayLineEntity::SetText(const char *str, int a1, float a2, int a3, int a4)
{
    S32 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_18 = 0;
    v21 = 0;
    v26 = strlen((const char *)str);
    v39 = 0;
    for (; v39 < v26; v39 = v39 + 1) {
        if (*(char *)((int)str + v39) == 32) {
            v21 = v21 + 1;
        }
    }
    m_4 = 0.0f;
    if (a3 != 0) {
        m_4 = (float)(unsigned int)((V16_ii *)*(int *)(g_78bc20 + 0x198))->Call(a3);
    }
    if (m_4 <= 0.0f) {
        m_4 = (float)v21 * a2;
        if (m_4 < 1.5e+03f) {
            m_4 = 1.5e+03f;
        }
    }
    m_5c = a1;
    v28 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(m_5c - 1);
    v11 = *(int *)(v28 + 8);
    ((Unk *)((int)this + 12))->Func_00485280();
    if (m_60) {
        m_64 = ((EFont *)v11)->WordWrap(str, 263.0f, *(EArray<EString> *)((int)this + 12), m_30);
    } else {
        m_64 = ((EFont *)v11)->WordWrap(str, 3.7e+02f, *(EArray<EString> *)((int)this + 12), m_30);
    }
    v5 = (unsigned int)m_c >> 5 & 0x7ffffff;
    m_8 = m_4 / (float)v5;
}

int Class_005dbdd0::Func_005e1e00(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_005e1e70()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(0x10c, 0);
    return Func_00408960(0, 0);
}

int Class_005e1ed0::Func_005e1ed0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_005e1f40()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(0x102, 0);
    return Func_00408960(0, 0);
}

int Class_00407c90::Func_005e1fa0(int a0)
{
    int v5;

    v5 = Func_00408bc0(0x102, 1, 0);
    new ((void *)(int)&((S258 *)m_8)[v5]) S258(*(S258 *)a0);
    Space<32>();
    return v5;
}

int Func_005e2000(int a0)
{
    int v5;

    if (*(int *)a0 == 0) {
        return 0;
    }
    while (*(char *)*(int *)a0 == 10 || *(char *)*(int *)a0 == 13) {
        *(int *)a0 = *(int *)a0 + 1;
    }
    if (!*(char *)*(int *)a0) {
        return 0;
    }
    v5 = *(int *)a0;
    while (*(char *)*(int *)a0 && *(char *)*(int *)a0 != 10 && *(char *)*(int *)a0 != 13) {
        *(int *)a0 = *(int *)a0 + 1;
    }
    if (*(char *)*(int *)a0) {
        *(unsigned char *)*(int *)a0 = 0;
        *(int *)a0 = *(int *)a0 + 1;
    }
    return v5;
}

int Class_005e20c0::Func_005e20c0()
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v11 = 0;
    for (; v11 <= *(int *)(m_0 + 20); v11 = v11 + 1) {
        v21 = Elem<24, 36>(m_0, v11);
        if (!Bool((int)(*(int *)v21 != 0))) {
            continue;
        }
        v5 = ((Unk *)(v21 + 4))->Func_006a3b70() + v5;
    }
    v5 = *(int *)(m_0 + 12) * 60 + v5;
    return v5;
}
