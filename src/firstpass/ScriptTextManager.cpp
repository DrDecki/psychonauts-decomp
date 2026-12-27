// First pass, ScriptTextManager.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S60 { int m[15]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_7933e0_c;
extern int g_77ea38;
extern int g_77ea64;
extern int g_78bc20;

struct D_0055a7d0 {
    ~D_0055a7d0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0055ac90 {
    ~D_0055ac90();
    void operator delete(void *p) { _aligned_free(p); }
};

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00433e50(int, int);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_00559800();
    int Func_0055a380();
    int Func_0055a700(const char *, int, int, int);
    int Func_0055a700(int, int, int, int);
    void Func_0055a7d0();
    int Func_0055a850();
    void Func_0055aa20(int);
    void Func_0055aab0();
    int Func_0055ab40(int);
    int Func_0055ab90(int);
    int Func_0055abc0(const char *, int, int, int);
    int Func_0055abc0(int, int, int, int);
    void Func_0055ac90();
    int Func_0055ad10();
    void Func_0055aef0(int);
    void Func_0055af80();
    int Func_0055b010(int);
    int Func_0055b060(int);
    int Func_0055b090();
    int Func_005daac0(int, int, int, float, int, int, int, int, int, int);
};

int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);

class Class_0055a700 : public Unk {
public:
    int Func_0055a700(int a0, int a1, int a2, int a3);

    char pad0[0xb];
    unsigned char m_b;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

class Class_0055a7d0 : public Unk {
public:
    void Func_0055a7d0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_0055a850 : public Unk {
public:
    int Func_0055a850();
    void Part_0055a850_1();
    void Part_0055a850_2(int &a100, int a101);

    char pad0[0xc];
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

class Class_0055aa20 : public Unk {
public:
    void Func_0055aa20(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    char pad18[0x8];
    int m_20;
};

class Class_0055aab0 : public Unk {
public:
    void Func_0055aab0();

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
};

class Class_0055ab40 : public Unk {
public:
    int Func_0055ab40(int a0);
    int Func_0055ab90(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_0055abc0 : public Unk {
public:
    int Func_0055abc0(int a0, int a1, int a2, int a3);

    char pad0[0xb];
    unsigned char m_b;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

class Class_0055ac90 : public Unk {
public:
    void Func_0055ac90();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_0055ad10 : public Unk {
public:
    int Func_0055ad10();

    char pad0[0xc];
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

class Class_0055aef0 : public Unk {
public:
    void Func_0055aef0(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    char pad18[0x8];
    int m_20;
};

class Class_0055af80 : public Unk {
public:
    void Func_0055af80();

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
};

class Class_0055b010 : public Unk {
public:
    int Func_0055b010(int a0);
    int Func_0055b060(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_0055b090 : public Unk {
public:
    int Func_0055b090();
};

class EFont : public Unk {
public:
    int Display3dTextOriented(float, float, float, const char *, unsigned int, const EVec4 *, const EVec4 *, const EVec3 *, const EEuler *, const EMat4 *);
    float DisplayText2(float, float, int, int, int, int, int, int, float, int, int, float, int);
    float WordWrap(const char *, float, EArray<EString> &, float);
};

class EListBase : public Unk {
public:
    int FindIndex(unsigned int);
};

class EMesh : public Unk {
public:
    int FindJoint(const char *);
    int GetInclusiveTrans();
};

class EMeshEntity : public Unk {
public:
    bool InAction(int);
};

class EQuat : public Unk {
public:
    int ToEuler(int);
};

class EScriptTextManager : public Unk {
public:
    int Construct();
    void Destruct();
    int Startup();
    void PurgeAllLines();
    void Shutdown();
    int AddLine2(char *a0, EVec2 &vec2, EVec2 &vec2_2, EVec4 &vec4, EVec4 &vec4_2, float a5, float a6, int a7, bool a8, bool a9, bool a10, float a11, unsigned int a12);
    void render2d();
    void Render();
    void SetDrawPriority(unsigned int a0, unsigned int a1);
    void SetTextEnableFadeForHUD2(unsigned int a0, bool a1);
    void AdjustLine2(unsigned int a0, EVec2 &vec2, EVec2 &vec2_2, EVec4 &vec4, EVec4 &vec4_2, const char *str);
    void RemoveLine2(unsigned int a0);
    void AttachToEntityBone(int a0, EMeshEntity *meshEntity, char *a2);
    int AddLine3(char *a0, EVec3 &vec3, EVec3 &vec3_2, EVec4 &vec4, EVec4 &vec4_2, int a5, EEuler &euler, bool a7, bool a8);
    int GetLine3(unsigned int a0);
    void AdjustLine3(unsigned int a0, EVec3 &vec3, EVec3 &vec3_2, EVec4 &vec4, EVec4 &vec4_2, const char *str, EEuler &euler);
    void RemoveLine3(unsigned int a0);
    void render3d();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
};

class GameApp : public Unk {
public:
    int GetCurrentCamera();
    int LookupLocalizedString(const char *);
};

// EScriptTextManager::EScriptTextManager()
int EScriptTextManager::Construct()
{
    m_8 = 0;
    m_14 = 0;
    return (int)this;
}

// EScriptTextManager::~EScriptTextManager()
void EScriptTextManager::Destruct()
{
}

// EScriptTextManager::Startup()
int EScriptTextManager::Startup()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = (int)_aligned_malloc(48, 16);
    m_0 = v5 != 0 ? ((Unk *)v5)->Func_0055a700("ScriptText Lines", 20, 0, 15) : 0;
    v11 = (int)_aligned_malloc(80, 16);
    m_4 = v11;
    Func_006ed06e(m_4, 0, 80);  // msvcr90.dll!memset
    v21 = (int)_aligned_malloc(48, 16);
    m_c = v21 != 0 ? ((Unk *)v21)->Func_0055abc0("ScriptText Lines", 20, 0, 15) : 0;
    v26 = (int)_aligned_malloc(80, 16);
    m_10 = v26;
    return Func_006ed06e(m_10, 0, 80);  // msvcr90.dll!memset
}

// EScriptTextManager::PurgeAllLines()
void EScriptTextManager::PurgeAllLines()
{
    ((Unk *)m_0)->Func_0055aab0();
    Func_006ed06e(m_4, 0, 80);  // msvcr90.dll!memset
    m_8 = 0;
    ((Unk *)m_c)->Func_0055af80();
    Func_006ed06e(m_10, 0, 80);  // msvcr90.dll!memset
    m_14 = 0;
}

// EScriptTextManager::Shutdown()
void EScriptTextManager::Shutdown()
{
    if (m_0 != 0) {
        ((Unk *)m_0)->Func_0055aab0();
        delete (D_0055a7d0 *)m_0;
        m_0 = 0;
    }
    if (m_4 != 0) {
        delete (FR *)m_4;
        m_4 = 0;
    }
    if (m_c != 0) {
        ((Unk *)m_c)->Func_0055af80();
        delete (D_0055ac90 *)m_c;
        m_c = 0;
    }
    if (m_10 != 0) {
        _aligned_free((void *)Slot(m_10));
        m_10 = 0;
    }
}

// EScriptTextManager::AddLine2(char*, EVec2&, EVec2&, EVec4&, EVec4&, float, float, int, bool, bool, bool, float, unsigned int)
int EScriptTextManager::AddLine2(char *a0, EVec2 &vec2, EVec2 &vec2_2, EVec4 &vec4, EVec4 &vec4_2, float a5, float a6, int a7, bool a8, bool a9, bool a10, float a11, unsigned int a12)
{
    int v21;
    int v11;
    int v5;

    v11 = ((Unk *)m_0)->Func_0055a850();
    if (v11 == 0) {
        return -1;
    }
    v5 = ((Unk *)m_0)->Func_0055ab90(v11);
    (int)strncpy((char *)(v5 + 4), (const char *)((GameApp *)g_78bc20)->LookupLocalizedString((const char *)a0), 255);
    *(unsigned char *)(v5 + 0x102) = 0;
    *(S8 *)(v5 + 0x104) = *(S8 *)&vec2;
    *(S8 *)(v5 + 0x10c) = *(S8 *)&vec2_2;
    *(float *)(v5 + 0x118) = a5;
    *(float *)(v5 + 0x11c) = a6;
    *(int *)(v5 + 0x148) = 0;
    *(int *)(v5 + 0x120) = a7;
    *(float *)(v5 + 0x114) = 0.0f;
    *(S16 *)(v5 + 0x124) = *(S16 *)&vec4;
    *(S16 *)(v5 + 0x134) = *(S16 *)&vec4_2;
    *(unsigned char *)(v5 + 0x144) = a8;
    *(int *)(v5 + 0x150) = (int)(a8 != 0) + 1;
    *(unsigned char *)(v5 + 0x14c) = a9;
    *(unsigned char *)(v5 + 0x154) = a10;
    *(float *)(v5 + 0x158) = a11;
    *(unsigned char *)(v5 + 0x15c) = 1;
    *(int *)(v5 + 0x160) = a12;
    v21 = 0;
    for (; v21 < 20; v21 = v21 + 1) {
        if (((int *)m_4)[v21] == 0) {
            m_8 = v21;
            ((int *)m_4)[m_8] = v11;
            return m_8;
        }
    }
    return -1;
}

// EScriptTextManager::render2d()
void EScriptTextManager::render2d()
{
    S60 v144;
    int v140;
    int v106;
    int v102;
    int v96;
    unsigned char v85;
    int v80;
    S8 v43;
    int v38;
    int v34;
    S12 v24;
    float v19;
    S12 v8;
    float v157;
    int v153;
    int v117;
    float v113;
    int v94;
    int v93;
    int v92;
    unsigned char v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v91 = 1;
    if (((EMeshEntity *)*(int *)(g_78bc20 + 0x8190))->InAction(g_77ea38) || ((EMeshEntity *)*(int *)(g_78bc20 + 0x8190))->InAction(g_77ea64)) {
        return;
    }
    v85 = *(unsigned char *)(*(int *)(g_78bc20 + 0x88d0) + 0x279);
    if (v85) {
        return;
    }
    if (*(int *)(m_0 + 16) <= 0) {
        return;
    }
    v83 = 1.0f;
    if (*(float *)(g_78bc20 + 0x8964) > 0.0f) {
        v83 = 1.0f - *(float *)(g_78bc20 + 0x8964);
    }
    v70 = *(float *)(g_78bc20 + 0x14c) * 1e+03f;
    v59 = 1.0f;
    v45 = 1.0f;
    v39 = 1.0f;
    v28 = 1.0f;
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 1.0f;
    v92 = 0;
    for (; v92 < 20; v92 = v92 + 1) {
        v117 = ((Unk *)m_0)->Func_0055ab40(((int *)m_4)[v92]);
        if (v117 == 0) {
            continue;
        }
        if (!v91 && !*(unsigned char *)(v117 + 0x14c)) {
            continue;
        }
        *(float *)(v117 + 0x114) = *(float *)(v117 + 0x114) + v70;
        v113 = 0.0f;
        if (*(int *)(v117 + 0x148) == 0) {
            v113 = *(float *)(v117 + 0x114) / *(float *)(v117 + 0x118);
            if (v113 >= 1.0f) {
                v113 = 1.0f;
            }
        } else {
            v113 = *(float *)(v117 + 0x114) / *(float *)(v117 + 0x11c);
            if (v113 >= 1.0f) {
                v113 = 1.0f;
            }
            v113 = 1.0f - v113;
            if (v113 <= 0.0f) {
                ((Unk *)m_0)->Func_0055aa20(v117);
                ((int *)m_4)[v92] = 0;
                continue;
            }
        }
        v34 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(v117 + 0x120) - 1);
        v94 = *(int *)(v34 + 8);
        if (v94 == 0) {
            continue;
        }
        *(S16 *)&v24 = *(S16 *)(v117 + 0x124);
        v19 = v19 * v113;
        *(S16 *)&v8 = *(S16 *)(v117 + 0x134);
        if (*(unsigned char *)(v117 + 0x15c)) {
            v19 = v19 * v83;
        }
        if (v19 > 1.0f) {
            v19 = 1.0f;
        } else {
            if (v19 < 0.0f) {
                v19 = 0.0f;
            }
        }
        v157 = v19;
        v153 = (unsigned int)*(float *)(v117 + 0x104);
        v93 = (unsigned int)*(float *)(v117 + 0x108);
        if (*(unsigned char *)(v117 + 0x154)) {
            ((Unk *)(g_78bc20 + 0x95a0))->Func_005daac0(*(int *)(v117 + 0x120), v117 + 0x104, v117 + 4, *(float *)(v117 + 0x158), (int)&v24, v117 + 0x10c, 0, 0, *(int *)(v117 + 0x150), 0);
        } else {
            ((Unk *)&v43)->Func_00484550(0, 0);
            ((EFont *)v94)->WordWrap((const char *)(v117 + 4), *(float *)(v117 + 0x158), *(EArray<EString> *)&v43, *(float *)(v117 + 0x10c));
            v80 = 0;
            for (; (unsigned int)v80 < ((unsigned int)(*(int *)&v43) >> 5 & 0x7ffffff); v80 = v80 + 1) {
                v96 = v80 * 12 + v38;
                v102 = *(int *)(v96 + 8);
                v140 = *(int *)(v117 + 0x150);
                v106 = *(int *)(v117 + 0x160);
                ((EFont *)v94)->DisplayText2((float)(unsigned int)v153, (float)(unsigned int)v93, v102, v106, (int)&v24, (int)&v8, v117 + 0x10c, v140, 0.0f, 0, 0, 0.0f, 0);
                v93 = (unsigned int)(*(float *)(v117 + 0x110) * 3e+01f) + v93;
            }
            ((Unk *)&v43)->Func_00485280();
            ((Unk *)&v43)->Func_00408960(0, 0);
        }
    }
}

// EScriptTextManager::Render()
void EScriptTextManager::Render()
{
    Func_00559800();  // EScriptTextManager::render2d()
    Func_0055a380();  // EScriptTextManager::render3d()
}

// EScriptTextManager::SetDrawPriority(unsigned int, unsigned int)
void EScriptTextManager::SetDrawPriority(unsigned int a0, unsigned int a1)
{
    int v5;

    v5 = ((Unk *)m_0)->Func_0055ab40(((int *)m_4)[a0]);
    if (v5 == 0) {
        return;
    }
    *(int *)(v5 + 0x150) = a1;
}

// EScriptTextManager::SetTextEnableFadeForHUD2(unsigned int, bool)
void EScriptTextManager::SetTextEnableFadeForHUD2(unsigned int a0, bool a1)
{
    int v5;

    v5 = ((Unk *)m_0)->Func_0055ab40(((int *)m_4)[a0]);
    if (v5 == 0) {
        return;
    }
    *(unsigned char *)(v5 + 0x15c) = a1;
}

// EScriptTextManager::AdjustLine2(unsigned int, EVec2&, EVec2&, EVec4&, EVec4&, char const*)
void EScriptTextManager::AdjustLine2(unsigned int a0, EVec2 &vec2, EVec2 &vec2_2, EVec4 &vec4, EVec4 &vec4_2, const char *str)
{
    int v5;

    v5 = ((Unk *)m_0)->Func_0055ab40(((int *)m_4)[a0]);
    if (v5 == 0) {
        return;
    }
    if (*(float *)&vec2 >= 0.0f) {
        *(float *)(v5 + 0x104) = *(float *)&vec2;
    }
    if (*(float *)((int)&vec2 + 4) >= 0.0f) {
        *(float *)(v5 + 0x108) = *(float *)((int)&vec2 + 4);
    }
    if (*(float *)&vec2_2 >= 0.0f) {
        *(float *)(v5 + 0x10c) = *(float *)&vec2_2;
    }
    if (*(float *)((int)&vec2_2 + 4) >= 0.0f) {
        *(float *)(v5 + 0x110) = *(float *)((int)&vec2_2 + 4);
    }
    if (*(float *)&vec4 >= 0.0f) {
        *(float *)(v5 + 0x124) = *(float *)&vec4;
    }
    if (*(float *)((int)&vec4 + 4) >= 0.0f) {
        *(float *)(v5 + 0x128) = *(float *)((int)&vec4 + 4);
    }
    if (*(float *)((int)&vec4 + 8) >= 0.0f) {
        *(float *)(v5 + 0x12c) = *(float *)((int)&vec4 + 8);
    }
    if (*(float *)&vec4_2 >= 0.0f) {
        *(float *)(v5 + 0x134) = *(float *)&vec4_2;
    }
    if (*(float *)((int)&vec4_2 + 4) >= 0.0f) {
        *(float *)(v5 + 0x138) = *(float *)((int)&vec4_2 + 4);
    }
    if (*(float *)&vec4_2 >= 0.0f) {
        *(float *)(v5 + 0x13c) = *(float *)((int)&vec4_2 + 8);
    }
    if (str != 0) {
        (int)strncpy((char *)(v5 + 4), (const char *)((GameApp *)g_78bc20)->LookupLocalizedString(str), 255);
        *(unsigned char *)(v5 + 0x102) = 0;
    }
}

// EScriptTextManager::RemoveLine2(unsigned int)
void EScriptTextManager::RemoveLine2(unsigned int a0)
{
    int v5;

    if (a0 == -1) {
        return;
    }
    v5 = ((Unk *)m_0)->Func_0055ab40(((int *)m_4)[a0]);
    if (v5 == 0) {
        return;
    }
    *(int *)(v5 + 0x148) = 1;
    *(float *)(v5 + 0x114) = 0.0f;
}

// EScriptTextManager::AttachToEntityBone(int, EMeshEntity*, char*)
void EScriptTextManager::AttachToEntityBone(int a0, EMeshEntity *meshEntity, char *a2)
{
    int v5;

    v5 = ((Unk *)m_c)->Func_0055b010(a0);
    if (v5 == 0 || meshEntity == 0 || a2 == 0) {
        return;
    }
    *(int *)(v5 + 0x14c) = (int)meshEntity;
    (int)strncpy((char *)(v5 + 0x151), (const char *)a2, 128);
    *(unsigned char *)(v5 + 0x1d0) = 0;
}

// EScriptTextManager::AddLine3(char*, EVec3&, EVec3&, EVec4&, EVec4&, int, EEuler&, bool, bool)
int EScriptTextManager::AddLine3(char *a0, EVec3 &vec3, EVec3 &vec3_2, EVec4 &vec4, EVec4 &vec4_2, int a5, EEuler &euler, bool a7, bool a8)
{
    int v21;
    int v11;
    int v5;

    v11 = ((Unk *)m_c)->Func_0055ad10();
    if (v11 == 0) {
        return -1;
    }
    v5 = ((Unk *)m_c)->Func_0055b060(v11);
    if (a7) {
        (int)strncpy((char *)(v5 + 4), (const char *)((GameApp *)g_78bc20)->LookupLocalizedString((const char *)a0), 255);
    } else {
        (int)strncpy((char *)(v5 + 4), (const char *)a0, 255);
    }
    *(unsigned char *)(v5 + 0x102) = 0;
    *(S12 *)(v5 + 0x104) = *(S12 *)&vec3;
    *(S12 *)(v5 + 0x110) = *(S12 *)&vec3_2;
    *(int *)(v5 + 0x11c) = a5;
    *(S16 *)(v5 + 0x120) = *(S16 *)&vec4;
    *(S16 *)(v5 + 0x130) = *(S16 *)&vec4_2;
    *(S12 *)(v5 + 0x140) = *(S12 *)&euler;
    *(unsigned char *)(v5 + 0x151) = 0;
    *(int *)(v5 + 0x14c) = 0;
    *(unsigned char *)(v5 + 0x150) = a8;
    v21 = 0;
    for (; v21 < 20; v21 = v21 + 1) {
        if (((int *)m_10)[v21] == 0) {
            m_14 = v21;
            break;
        }
    }
    ((int *)m_10)[m_14] = v11;
    return v11;
}

// EScriptTextManager::GetLine3(unsigned int)
int EScriptTextManager::GetLine3(unsigned int a0)
{
    int v5;

    v5 = ((Unk *)m_c)->Func_0055b010(a0);
    return v5;
}

// EScriptTextManager::AdjustLine3(unsigned int, EVec3&, EVec3&, EVec4&, EVec4&, char const*, EEuler&)
void EScriptTextManager::AdjustLine3(unsigned int a0, EVec3 &vec3, EVec3 &vec3_2, EVec4 &vec4, EVec4 &vec4_2, const char *str, EEuler &euler)
{
    int v5;

    v5 = ((Unk *)m_c)->Func_0055b010(a0);
    if (v5 == 0) {
        return;
    }
    *(S12 *)(v5 + 0x104) = *(S12 *)&vec3;
    *(S12 *)(v5 + 0x110) = *(S12 *)&vec3_2;
    *(S16 *)(v5 + 0x120) = *(S16 *)&vec4;
    *(S16 *)(v5 + 0x130) = *(S16 *)&vec4_2;
    *(S12 *)(v5 + 0x140) = *(S12 *)&euler;
    if (str != 0) {
        (int)strncpy((char *)(v5 + 4), (const char *)((GameApp *)g_78bc20)->LookupLocalizedString(str), 255);
        *(unsigned char *)(v5 + 0x102) = 0;
    }
}

// EScriptTextManager::RemoveLine3(unsigned int)
void EScriptTextManager::RemoveLine3(unsigned int a0)
{
    int v5;

    v5 = ((Unk *)m_c)->Func_0055b010(a0);
    if (v5 == 0) {
        return;
    }
    ((Unk *)m_c)->Func_0055aef0(v5);
}

// EScriptTextManager::render3d()
void EScriptTextManager::render3d()
{
    A64 v117;
    int v113;
    int v94;
    int v93;
    int v92;
    A64 v91;
    int v83;
    S16 v70;
    S12 v59;
    S16 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (*(int *)(m_c + 16) <= 0) {
        return;
    }
    v5 = 0;
    for (; v5 < 20; v5 = v5 + 1) {
        v11 = ((Unk *)m_c)->Func_0055b010(((int *)m_10)[v5]);
        if (v11 == 0) {
            continue;
        }
        v21 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(v11 + 0x11c) - 1);
        v26 = *(int *)(v21 + 8);
        if (v26 == 0) {
            continue;
        }
        if (*(unsigned char *)(v11 + 0x150)) {
            v28 = ((GameApp *)g_78bc20)->GetCurrentCamera();
            v39 = v28 + 32;
            (*(float *)&v45) = *(float *)v39;
            *(float *)((int)&v45 + 4) = *(float *)(v39 + 4);
            *(float *)((int)&v45 + 8) = *(float *)(v39 + 8);
            *(float *)((int)&v45 + 12) = *(float *)(v39 + 12);
            *(int *)((int)&v70 + 12) = ((EQuat *)&v45)->ToEuler((int)&v59);
            (*(float *)&v70) = *(float *)*(int *)((int)&v70 + 12);
            *(float *)((int)&v70 + 4) = *(float *)(*(int *)((int)&v70 + 12) + 4);
            *(float *)((int)&v70 + 8) = *(float *)(*(int *)((int)&v70 + 12) + 8);
            ((EFont *)v26)->Display3dTextOriented(*(float *)(v11 + 0x104), *(float *)(v11 + 0x108), *(float *)(v11 + 0x10c), (const char *)(v11 + 4), 8, (const EVec4 *)(v11 + 0x120), (const EVec4 *)(v11 + 0x130), (const EVec3 *)(v11 + 0x110), (const EEuler *)&v70, 0);
        } else {
            v83 = 0;
            memcpy((void *)&v91, (void *)&g_7933e0_c, 64);
            if (*(int *)(v11 + 0x14c) != 0 && (v11 + 0x151)) {
                v92 = *(int *)(*(int *)(v11 + 0x14c) + 168);
                v93 = ((EMesh *)v92)->FindJoint((const char *)(v11 + 0x151));
                v94 = *(int *)(*(int *)(v11 + 0x14c) + 168);
                v113 = ((EMesh *)v94)->GetInclusiveTrans();
                ((Unk *)v113)->Func_00433e50((int)&v117, v93);
                memcpy((void *)&v91, (void *)&v117, 64);
                v83 = (int)&v91;
            }
            ((EFont *)v26)->Display3dTextOriented(*(float *)(v11 + 0x104), *(float *)(v11 + 0x108), *(float *)(v11 + 0x10c), (const char *)(v11 + 4), 8, (const EVec4 *)(v11 + 0x120), (const EVec4 *)(v11 + 0x130), (const EVec3 *)(v11 + 0x110), (const EEuler *)(v11 + 0x140), (const EMat4 *)v83);
        }
    }
}

int Class_0055a700::Func_0055a700(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 0x164, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 0x164 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_0055a7d0::Func_0055a7d0()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 0x164 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 0x164) {
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

inline void Class_0055a850::Part_0055a850_1()
{
    int v5;
    v5 = m_28;
}

inline void Class_0055a850::Part_0055a850_2(int &a100, int a101)
{
    int v5;
    v5 = m_24;
    m_24 = m_24 + 1;
    *(int *)a100 = K(v5 << 16 | a101 & 0xffff);
}

int Class_0055a850::Func_0055a850()
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_10 == m_c && (m_2c & 1)) {
        v26 = m_c << 1;
        Part_0055a850_1();
        v39 = (int)_aligned_malloc(v26 * 0x164, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 0x164);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 0x164 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 0x164 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 0x164) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        new ((void *)(v11)) E0;
        Part_0055a850_2(v11, v5);
        if (m_24 == 0) {
            m_24 = -0x8000;
        }
        m_10 = m_10 + 1;
        m_20 = v5 + 1;
        if (m_14 < v5) {
            m_14 = v5;
        }
        return *(int *)v11;
    }
    return 0;
}

void Class_0055aa20::Func_0055aa20(int a0)
{
    int v5;

    *(int *)a0 = 0;
    v5 = *(int *)a0 & 0xffff;
    if (v5 < m_20) {
        m_20 = v5;
    }
    if (v5 == m_14) {
        do {
            a0 = a0 - 0x164;
            m_14 = m_14 - 1;
        } while (m_14 >= 0 && !Bool((int)(*(int *)a0 != 0)));
    }
    m_10 = m_10 - 1;
}

void Class_0055aab0::Func_0055aab0()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = v5 * 0x164 + m_18;
    for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 0x164) {
        if (Bool((int)(*(int *)v11 != 0))) {
            *(int *)v11 = 0;
        }
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
}

int Class_0055ab40::Func_0055ab40(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 0x164 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_0055ab40::Func_0055ab90(int a0)
{
    int v5;

    v5 = Func_0055ab40(a0);
    return v5;
}

int Class_0055abc0::Func_0055abc0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 0x1d4, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 0x1d4 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_0055ac90::Func_0055ac90()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 0x1d4 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 0x1d4) {
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_0055ad10::Func_0055ad10()
{
    int v91;
    S8 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_10 == m_c && (m_2c & 1)) {
        v26 = m_c << 1;
        v70 = m_28;
        v39 = (int)_aligned_malloc(v26 * 0x1d4, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 0x1d4);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 0x1d4 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 0x1d4 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 0x1d4) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? ((Unk *)v59)->Func_0055b090() : 0;
        v91 = m_24;
        m_24 = m_24 + 1;
        *(int *)v11 = K(v91 << 16) | v5 & 0xffff;
        if (m_24 == 0) {
            m_24 = -0x8000;
        }
        m_10 = m_10 + 1;
        m_20 = v5 + 1;
        if (m_14 < v5) {
            m_14 = v5;
        }
        return *(int *)v11;
    }
    return 0;
}

void Class_0055aef0::Func_0055aef0(int a0)
{
    int v5;

    *(int *)a0 = 0;
    v5 = *(int *)a0 & 0xffff;
    if (v5 < m_20) {
        m_20 = v5;
    }
    if (v5 == m_14) {
        do {
            a0 = a0 - 0x1d4;
            m_14 = m_14 - 1;
        } while (m_14 >= 0 && !Bool((int)(*(int *)a0 != 0)));
    }
    m_10 = m_10 - 1;
}

void Class_0055af80::Func_0055af80()
{
    int v11;
    int v5;

    v5 = 0;
    v11 = v5 * 0x1d4 + m_18;
    for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 0x1d4) {
        if (Bool((int)(*(int *)v11 != 0))) {
            *(int *)v11 = 0;
        }
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
}

int Class_0055b010::Func_0055b010(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 0x1d4 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_0055b010::Func_0055b060(int a0)
{
    int v5;

    v5 = Func_0055b010(a0);
    return v5;
}

int Class_0055b090::Func_0055b090()
{
    int v11;
    int v5;

    v5 = (int)this + 0x104;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 0x110;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    return (int)this;
}
