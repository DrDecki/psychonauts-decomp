// First pass, DialogManager.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S32 { int m[8]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S256 { int m[64]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern S16 g_79155c_v4;
extern char g_78cd6c_c;
extern char g_791508_c;
extern char g_7915fc_c;
extern float g_712660_f;
extern float g_712664_f;
extern float g_78cd64_f;
extern float g_78cd6c_f;
extern float g_78cd70_f;
extern int g_77ea38;
extern int g_77ea64;
extern int g_78bc20;
extern int g_7933e0;
extern unsigned char g_78bb04_b;
extern unsigned short g_708a2c_w;

struct D_005d9770 {
    ~D_005d9770();
    void operator delete(void *p) { _aligned_free(p); }
};

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_0040af40(int, int);
    int Func_0040ba30(int, int);
    int Func_0040bb00();
    int Func_0042b7d0(int, int);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_005061a0(float);
    int Func_00507a50(int);
    int Func_005d9790();
    int Func_005d9d50();
    int Func_005da730();
    int Func_005daac0(int, int, int, float, int, int, int, unsigned char, int, int);
};

class Class_005d9ec0 : public Unk {
public:
    int Func_005daac0(int a0, int a1, int a2, float a3, int a4, int a5, int a6, unsigned char a7, int a8, int a9);
};

class E2DLinesManager : public Unk {
public:
    int DrawHanddrawnCloud(const EMat4 &, float, float, const EVec4 &, float, float, float, float, float, float);
};

class EDialogLine : public Unk {
public:
    int Construct();
    int Destruct();
    void Free();
    void Create(const char *str, unsigned short a1, float a2, int a3, const EVec4 &vec4, const EVec4 &vec4_2, const EVec2 &vec2, const EVec2 &vec2_2, int a8);
    int Create(int, int, float, int, int, int, int, int, float);

    int m_0;
    float m_4;
    float m_8;
    char padc[0xc];
    unsigned short m_18;
    char pad1a[0x2];
    float m_1c;
    int m_20;
    S8 m_24;
    S8 m_2c;
};

class EDialogManager : public Unk {
public:
    int Construct();
    int Destruct();
    void Init(ESceneManager *sceneManager);
    void Shutdown();
    unsigned char IsDialogLineDone(unsigned short a0);
    void RenderDialog(float a0);
    int SetProximityHint(const char *str, bool a1);
    void SetCollectedItemsText(const char *str, bool a1);
    void renderCollectedItemsText();
    void RenderTextBox(int a0, EVec2 *vec2, EArray<EString> *a2, int a3, const EVec2 &vec2_2, unsigned int a5, bool a6, unsigned int a7, int *a8);
    void DrawTextBackgroundLineEmitter(float a0, float a1, float a2, float a3, float a4);
    int DrawTextBackground(float a0, float a1, float a2, float a3, int a4, float a5);
    void RenderProductionDialog(int a0);
    bool IsPrintMessageDone();
    unsigned short SayDialogLine(const char *str, EScriptObject *scriptObject, int a2, const EVec4 &vec4, const EVec4 &vec4_2, const EVec2 &vec2, const EVec2 &vec2_2, const EVec4 &vec4_3, float a8, bool a9, int a10, int a11);
    void PrintProductionNote(const char *str);
    unsigned char OverrideCurrentDialog();
    int DrawTextBackground(int, int, float, float, int, float);
    int DrawTextBackgroundLineEmitter(int, int, float, float, float);
    int RenderTextBox(int, int, int, int, int, int, int, int, int);
    int renderProximityHint();
    void Part_005d9b40_1();
    void Part_005d9b40_2();
    void Part_005d9ec0_2(int &a100, int &a101);
    unsigned char In1c_005d9ec0();

    int m_0;
    int m_4;
    unsigned char m_8;
    char pad9[0x3];
    int m_c;
    S8 m_10;
    S8 m_18;
    char pad20[0x120];
    float m_140;
    unsigned char m_144;
    char pad145[0x3];
    int m_148;
    char pad14c[0x8];
    S8 m_154;
    char pad15c[0x120];
    float m_27c;
    unsigned char m_280;
    char pad281[0x3];
    int m_284;
    float m_288;
    int m_28c;
    int m_290;
    int m_294;
    char pad298[0xc];
    int m_2a4;
    char pad2a8[0x4];
    int m_2ac;
    char pad2b0[0xc];
    int m_2bc;
    char pad2c0[0x4];
    unsigned short m_2c4;
    unsigned char m_2c6;
    char pad2c7[0x1];
    int m_2c8;
    char pad2cc[0x8];
    int m_2d4;
    float m_2d8;
    unsigned char m_2dc;
    char pad2dd[0x3];
    int m_2e0;
    char pad2e4[0x4];
    int m_2e8;
    float m_2ec;
};

class EFont : public Unk {
public:
    float DisplayText2(float, float, int, int, int, int, int, int, float, int, int, float, int);
    float GetStringHeight(const char *, int &, int &);
    int TextLength(const char *);
    float WordWrap(const char *, float, EArray<EString> &, float);
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class EListBase : public Unk {
public:
    int AddTail_006a5300(void *);
    int Construct(int);
    int Destruct();
    int FindIndex(unsigned int);
    int RemoveAll();
    int RemoveAt(int);
    int RemoveHead();
};

class EMeshEntity : public Unk {
public:
    bool InAction(int);
};

class ERenderer : public Unk {
public:
    int GetTextureDimensions(unsigned int, unsigned int &, unsigned int &);
};

class ESayLineDisplayManager : public Unk {
public:
    unsigned char DeleteAllDialog(int);
    unsigned short InsertMesh(int, int, int, int, int, int, int, int, float, int, int, S8);
    unsigned char IsDialogDone_005dd940(int);
    int Render();
};

class EScriptVM : public Unk {
public:
    bool InCutscene();
};

class ESpriteManager : public Unk {
public:
    int AddSprite(unsigned int, float, float, unsigned int, const EBox2 *, const EVec4 *, const EVec2 *, const EVec2 *, float, EVec2 *, unsigned int, unsigned int, EBox2 *);
};

class GameApp : public Unk {
public:
    int LookupLocalizedString(const char *);
};

// EDialogLine::EDialogLine()
int EDialogLine::Construct()
{
    int v5;

    v5 = (int)this + 12;
    ((Unk *)v5)->Func_0040af40(26, 0);
    m_18 = 0;
    return (int)this;
}

// EDialogLine::~EDialogLine()
int EDialogLine::Destruct()
{
    S52 v5;

    Func_005d9790();  // EDialogLine::Free()
    return ((Unk *)((int)this + 12))->Func_0040bb00();
}

// EDialogLine::Free()
void EDialogLine::Free()
{
    m_18 = 0;
    m_1c = 0.0f;
}

// EDialogLine::Create(char const*, unsigned short, float, int, EVec4 const&, EVec4 const&, EVec2 const&, EVec2 const&, float)
void EDialogLine::Create(const char *str, unsigned short a1, float a2, int a3, const EVec4 &vec4, const EVec4 &vec4_2, const EVec2 &vec2, const EVec2 &vec2_2, int a8)
{
    int v83;
    int v70;
    S8 v59;
    S8 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = strlen((const char *)str) + 1;
    m_20 = a3;
    *(S16 *)((int)this + 52) = *(S16 *)&vec4;
    *(S16 *)((int)this + 68) = *(S16 *)&vec4_2;
    m_2c = *(S8 *)&vec2;
    m_18 = a1;
    m_0 = 1;
    m_4 = 0.0f;
    m_8 = 0.0f;
    m_24 = *(S8 *)&vec2_2;
    ((Unk *)&v45)->Func_0042b7d0(26, 0);
    v39 = 0;
    ((Unk *)&v45)->Func_0040ba30((int)str, -1);
    v70 = (int)this + 12;
    ((Unk *)v70)->Func_00507a50((int)&v45);
    ((Unk *)&v45)->Func_0040bb00();
    v21 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(m_20 - 1);
    v5 = *(int *)(v21 + 8);
    if (a2 == -1.0f) {
        m_1c = -1.0f;
        return;
    }
    v26 = 0;
    v28 = (int)strchr((const char *)str, 32);
    if (v28 != 0) {
        v28 = v28 + 1;
    }
    while (v28 != 0) {
        v26 = v26 + 1;
        v28 = (int)strchr((const char *)v28, 32);
        if (v28 != 0) {
            v28 = v28 + 1;
        }
    }
    v26 = v26 + 1;
    m_1c = (float)v26 * a2;
}

// EDialogManager::EDialogManager()
int EDialogManager::Construct()
{
    int v39;
    S12 v28;
    int v26;
    S12 v21;
    int v11;
    int v5;

    v5 = (int)this + 8;
    *(float *)(v5 + 0x138) = 0.0f;
    *(unsigned short *)(v5 + 56) = g_708a2c_w;
    *(unsigned char *)v5 = 0;
    *(int *)(v5 + 4) = 1;
    v11 = (int)this + 0x144;
    *(float *)(v11 + 0x138) = 0.0f;
    *(unsigned short *)(v11 + 56) = g_708a2c_w;
    *(unsigned char *)v11 = 0;
    *(int *)(v11 + 4) = 1;
    m_280 = 0;
    m_290 = 0;
    v26 = (int)this + 0x294;
    ((EListBase *)v26)->Construct(1);
    v39 = (int)this + 0x2ac;
    ((EListBase *)v39)->Construct(1);
    m_2c4 = 1;
    ((Unk *)((int)this + 0x2c8))->Func_00484550(0, 0);
    ((Unk *)((int)this + 0x2e0))->Func_00484550(0, 0);
    m_284 = 0;
    m_0 = 0;
    m_4 = 0;
    m_28c = 0;
    m_2d4 = 1;
    m_2d8 = 0.0f;
    m_2dc = 0;
    m_2c6 = 0;
    return (int)this;
}

// EDialogManager::~EDialogManager()
int EDialogManager::Destruct()
{
    int v26;
    S32 v21;
    int v11;
    S8 v5;

    Func_005d9d50();  // EDialogManager::Shutdown()
    v11 = (int)this + 0x2e0;
    ((Unk *)v11)->Func_00485280();
    ((Unk *)v11)->Func_00408960(0, 0);
    v26 = (int)this + 0x2c8;
    ((Unk *)v26)->Func_00485280();
    ((Unk *)v26)->Func_00408960(0, 0);
    ((EListBase *)((int)this + 0x2ac))->Destruct();
    return ((EListBase *)((int)this + 0x294))->Destruct();
}

inline void EDialogManager::Part_005d9b40_1()
{
    float v26;
    float v21;
    float v11;
    float v5;
    v26 = 1.0f;
    v21 = 1.0f;
    v11 = 1.0f;
    v5 = 1.0f;
    *(S16 *)((int)this + 0x15c) = *(S16 *)&v26;
}

inline void EDialogManager::Part_005d9b40_2()
{
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 1.0f;
    *(S16 *)((int)this + 0x16c) = *(S16 *)&v26;
    v39 = 1.0f;
    v28 = 1.0f;
    ((Memb<0x154, S8> *)this)->Set(*(S8 *)&v39);
}

// EDialogManager::Init(ESceneManager*)
void EDialogManager::Init(ESceneManager *sceneManager)
{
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

    m_290 = (int)sceneManager;
    m_2c4 = 1;
    m_288 = 3.8e+02f;
    m_8 = 0;
    m_c = g_78bc20 != 0 ? *(int *)(g_78bc20 + 0x83ac) : 1;
    v26 = 1.0f;
    v21 = 1.0f;
    v11 = 1.0f;
    v5 = 1.0f;
    *(S16 *)((int)this + 32) = *(S16 *)&v26;
    v59 = 0.0f;
    v45 = 0.0f;
    v39 = 0.0f;
    v28 = 1.0f;
    *(S16 *)((int)this + 48) = *(S16 *)&v59;
    v83 = -1.0f;
    v70 = -1.0f;
    ((Memb<16, S8> *)this)->Set(*(S8 *)&v83);
    (*(V2 *)&m_18) = V2(1.0f, 1.0f);
    m_140 = 9.5e+02f;
    m_144 = 0;
    m_148 = g_78bc20 != 0 ? *(int *)(g_78bc20 + 0x83ac) : 1;
    Part_005d9b40_1();
    Part_005d9b40_2();
    m_27c = 8e+02f;
    m_28c = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\icons\\pNote.tga", 1, 0);
}

// EDialogManager::Shutdown()
void EDialogManager::Shutdown()
{
    while (Slot(m_294) != 0) {
        delete (D_005d9770 *)((EListBase *)((int)this + 0x294))->RemoveHead();
    }
    while (Slot(m_2ac) != 0) {
        delete (D_005d9770 *)((EListBase *)((int)this + 0x2ac))->RemoveHead();
    }
}

// EDialogManager::IsDialogLineDone(unsigned short)
unsigned char EDialogManager::IsDialogLineDone(unsigned short a0)
{
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    if (m_280) {
        v11 = ((ESayLineDisplayManager *)*(int *)(g_78bc20 + 0x8c70))->IsDialogDone_005dd940(a0);
        if (v11) {
            m_280 = 0;
        }
        return v11;
    }
    v26 = m_2a4;
    v5 = v26;
    while (v5 != 0) {
        v28 = v5;
        v5 = *(int *)v5;
        v21 = *(int *)(v28 + 8);
        if (*(unsigned short *)(v21 + 24) == a0) {
            return 0;
        }
    }
    return 1;
}

inline void EDialogManager::Part_005d9ec0_2(int &a100, int &a101)
{
    int v5;
    v5 = a100;
    a100 = *(int *)a100;
    a101 = *(int *)(v5 + 8);
}

inline unsigned char EDialogManager::In1c_005d9ec0()
{
    unsigned char r;
    int v5;
    v5 = *(int *)(g_78bc20 + 0x8c70);
    if (*(int *)(v5 + 60) != 0 || *(int *)(v5 + 64) != 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

// EDialogManager::RenderDialog(float)
void EDialogManager::RenderDialog(float a0)
{
    S256 v110;
    int v58;
    int v56;
    float v54;
    int v48;
    int v46;
    int v209;
    float v205;
    int v201;
    float v176;
    float v172;
    int v167;
    S12 v163;
    S16 v127;
    unsigned char v123;
    unsigned char v88;
    unsigned char v52;
    unsigned char v216;
    float v212;
    float v189;
    S12 v185;
    float v181;
    int v137;
    float v133;
    float v31;
    float v25;
    int v12;
    int v7;
    int v198;
    float v194;
    float v190;
    float v148;
    unsigned char v144;
    unsigned char v140;
    unsigned char v106;
    unsigned char v102;
    int v96;
    int v85;
    int v80;
    float v43;
    int v38;
    int v34;
    float v24;
    int v19;
    int v8;

    v34 = *(int *)(g_78bc20 + 0x8944);
    v102 = 0;
    if (v34 != 0) {
        v102 = *(unsigned char *)(Slot(*(int *)(g_78bc20 + 0x8944)) + 0x24c);
    }
    if (*(int *)(g_78bc20 + 0x88d0) == *(int *)(g_78bc20 + 0x8238) || ((EMeshEntity *)*(int *)(g_78bc20 + 0x8190))->InAction(g_77ea38) || ((EMeshEntity *)*(int *)(g_78bc20 + 0x8190))->InAction(g_77ea64) || v102) {
        return;
    }
    if (Bool(*(int *)Slot(*(int *)(g_78bc20 + 0x8c64)) != 0)) {
        a0 = 0.0f;
    }
    v7 = Slot(m_294);
    if (((unsigned int)m_2e0 >> 5 & 0x7ffffff) > 0) {
        Func_005da730();  // EDialogManager::renderCollectedItemsText()
    }
    if (In1c_005d9ec0()) {
        ((ESayLineDisplayManager *)*(int *)(g_78bc20 + 0x8c70))->Render();
        return;
    }
    v80 = Slot(m_2a4);
    v85 = 0;
    v96 = v7 - 1;
    v19 = 0x172;
    v148 = 0.0f;
    v43 = 2.9e+02f;
    v24 = 4.5e+02f;
    v198 = 0;
    v38 = 0;
    v80 = Slot(m_2a4);
    v85 = 0;
    v8 = Slot(m_294);
    if (v80 != 0) {
        v85 = v80;
        Part_005d9ec0_2(v80, v12);
        if (*(int *)v12 == 1 && *(float *)(v12 + 28) != -1.0f) {
            *(float *)(v12 + 28) = *(float *)(v12 + 28) - a0;
        }
        *(S8 *)&v194 = *(S8 *)(v12 + 44);
        if (*(float *)(v12 + 28) <= 0.0f && *(float *)(v12 + 28) != -1.0f && *(int *)v12 != 2 && v96 == v7 - 1) {
            *(float *)(v12 + 8) = *(float *)(v12 + 8) + a0;
            v25 = *(float *)(v12 + 8) / 0.5f;
            if (v25 >= 1.0f) {
                v25 = 1.0f;
                *(int *)v12 = 3;
            }
            *(float *)(v12 + 64) = 1.0f - v25;
            *(float *)(v12 + 80) = 1.0f - v25;
        }
        if (*(int *)v12 == 3) {
            delete (D_005d9770 *)v12;
            ((EListBase *)((int)this + 0x294))->RemoveAt(v85);
        } else {
            v198 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(Slot(*(int *)(v12 + 32)) - 1);
            v38 = *(int *)(v198 + 8);
            v133 = v190 * 25.0f;
            *(S16 *)&v127 = *(S16 *)(v12 + 52);
            *(S16 *)&v167 = *(S16 *)(v12 + 68);
            v172 = v24;
            v209 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
            v137 = *(int *)(v209 + 8);
            ((Unk *)&v185)->Func_00484550(0, 0);
            v31 = 3e+02f;
            v176 = ((EFont *)v137)->WordWrap((const char *)(Slot(*(int *)(v12 + 20))), v31, *(EArray<EString> *)&v185, v194);
            Space<8>();
            v201 = (unsigned int)(*(int *)&v185) >> 5 & 0x7ffffff;
            if (v201 > 4) {
                v31 = 3.5e+02f;
                ((Unk *)&v185)->Func_00485280();
                v176 = ((EFont *)v137)->WordWrap((const char *)(Slot(*(int *)(v12 + 20))), v31, *(EArray<EString> *)&v185, v194);
            }
            v181 = 0.0f;
            v212 = 0.0f;
            v216 = 1;
            v189 = 0.0f;
            v205 = v190 * 28.0f;
            v48 = (int)&v185;
            v46 = 0;
            for (; Bool((int)((unsigned int)v46 < ((unsigned int)*(int *)v48 >> 5 & 0x7ffffff))); v46 = v46 + 1) {
                (int)strncpy((char *)(int)&v110, (const char *)Slot(*(int *)(Slot(v46 * 12 + *(int *)(v48 + 8)) + 8)), 255);
                Space<60>();
                *(char *)((char *)&v110 + 254) = 0;
                ((EFont *)v137)->GetStringHeight((const char *)&v110, *(int *)&v56, *(int *)&v58);
                v54 = (float)v56 * v190;
                v189 = (float)v58 * v190;
                v181 = v181 + (v216 ? v54 : v205);
                if (v216) {
                    v212 = (float)v56 * v190;
                    v216 = 0;
                }
            }
            v181 = v181 + v189;
            m_2d8 = v176;
            RenderTextBox(*(int *)(g_78bc20 + 0x83ac), (int)&V2(v43 - v176 / 2.0f, KD(v172) - v181), (int)&v185, (int)&v127, (int)&v194, 0, 0, 1, 0);
            ((Unk *)&v185)->Func_00485280();
            ((Unk *)&v185)->Func_00408960(0, 0);
        }
    }
    if (g_78bb04_b || m_2dc) {
        renderProximityHint();
    }
}

// EDialogManager::SetProximityHint(char const*, bool)
int EDialogManager::SetProximityHint(const char *str, bool a1)
{
    S32 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    float v5;

    if (str == 0) {
        return ((Unk *)((int)this + 0x2c8))->Func_00485280();
    }
    v26 = 0x280;
    v21 = 0x1e0;
    v5 = (float)(unsigned int)v26 * 0.43f;
    v39 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(m_2d4 - 1);
    v11 = *(int *)(v39 + 8);
    m_2d8 = ((EFont *)v11)->WordWrap((const char *)(((GameApp *)g_78bc20)->LookupLocalizedString(str)), v5, *(EArray<EString> *)((int)this + 0x2c8), g_78cd64_f);
    v28 = (unsigned int)m_2c8 >> 5 & 0x7ffffff;
    m_2dc = a1;
}

// EDialogManager::SetCollectedItemsText(char const*, bool)
void EDialogManager::SetCollectedItemsText(const char *str, bool a1)
{
    S32 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    float v5;

    if (str == 0) {
        return;
    }
    ((Unk *)((int)this + 0x2e0))->Func_00485280();
    v26 = 0x280;
    v21 = 0x1e0;
    v5 = 125.0f;
    v28 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(m_2d4 - 1);
    v11 = *(int *)(v28 + 8);
    m_2ec = ((EFont *)v11)->WordWrap((const char *)(((GameApp *)g_78bc20)->LookupLocalizedString(str)), v5, *(EArray<EString> *)((int)this + 0x2e0), g_78cd6c_f);
    m_2c6 = a1;
}

// EDialogManager::renderCollectedItemsText()
void EDialogManager::renderCollectedItemsText()
{
    float v70;
    float v59;
    int v45;
    int v39;
    int v28;
    float v26;
    int v21;
    int v11;
    float v5;

    if ((!m_2c6 && ((EScriptVM *)Slot(g_78bc20 + 0x9a34))->InCutscene()) || SlotB(*(unsigned char *)(*(int *)(g_78bc20 + 0x88d0) + 0x279))) {
        return;
    }
    v39 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(m_2d4 - 1);
    v21 = *(int *)(v39 + 8);
    v5 = g_78cd70_f * 28.0f;
    v26 = 0.0f;
    v45 = 0;
    for (; (unsigned int)v45 < ((unsigned int)m_2e0 >> 5 & 0x7ffffff); v45 = v45 + 1) {
        ((EFont *)v21)->GetStringHeight((const char *)(K(*(int *)(K(v45 * 12 + m_2e8) + 8))), *(int *)&v11, *(int *)&v28);
        if (v45 == 0) {
            v26 = (float)v11 + v26;
        } else {
            v26 = v26 + v5;
        }
    }
    v26 = (float)v28 + v26;
    v26 = v26 / 2.0f;
    v70 = SlotF(4.7e+02f - m_2ec);
    v59 = 2.8e+02f - v26;
    RenderTextBox(m_2d4, (int)&v70, (int)this + 0x2e0, 0, (int)&g_78cd6c_c, 0, 0, 1, 0);
}

int Class_005d9ec0::Func_005daac0(int a0, int a1, int a2, float a3, int a4, int a5, int a6, unsigned char a7, int a8, int a9)
{
    S56 v28;
    int v26;
    float v21;
    S12 v11;
    int v5;

    v26 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(a0 - 1);
    v5 = *(int *)(v26 + 8);
    ((Unk *)&v11)->Func_00484550(0, 0);
    v21 = ((EFont *)v5)->WordWrap((const char *)a2, a3, *(EArray<EString> *)&v11, *(float *)a5);
    ((EDialogManager *)this)->RenderTextBox(a0, a1, (int)&v11, a4, a5, a6, a7, a8, a9);
    ((Unk *)&v11)->Func_00485280();
    return ((Unk *)&v11)->Func_00408960(0, 0);
}

// EDialogManager::RenderTextBox(int, EVec2*, EArray<EString>*, EVec4 const*, EVec2 const&, unsigned int, bool, unsigned int, int*)
void EDialogManager::RenderTextBox(int a0, EVec2 *vec2, EArray<EString> *a2, int a3, const EVec2 &vec2_2, unsigned int a5, bool a6, unsigned int a7, int *a8)
{
    float v123;
    int v88;
    int v52;
    int v216;
    int v212;
    float v189;
    float v185;
    float v181;
    float v137;
    float v133;
    float v31;
    float v25;
    float v12;
    S12 v7;
    float v236;
    S256 v232;
    int v227;
    float v223;
    int v198;
    float v194;
    S16 v190;
    int v148;
    int v144;
    unsigned char v140;
    unsigned char v106;
    unsigned char v102;
    unsigned char v96;
    int v85;
    int v80;
    int v43;
    S256 v38;
    float v34;
    int v24;
    int v19;
    int v8;
    float v157;
    float v153;
    float v117;
    int v113;
    float v94;
    float v93;
    int v92;
    float v91;
    int v83;
    float v70;
    unsigned char v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    int v11;
    float v5;

    v8 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(a0 - 1);
    v11 = *(int *)(v8 + 8);
    v21 = *(float *)((int)vec2 + 4);
    v93 = v21;
    v91 = *(float *)vec2;
    v5 = v91;
    v157 = g_712664_f * *(float *)((int)&vec2_2 + 4);
    if (a3 == 0) {
        a3 = (int)&g_791508_c;
    }
    v117 = 0.0f;
    v26 = 0.0f;
    v45 = 0.0f;
    v59 = 1;
    v39 = 0.0f;
    v24 = (int)a2;
    v19 = 0;
    for (; Bool((int)((unsigned int)v19 < ((unsigned int)*(int *)v24 >> 5 & 0x7ffffff))); v19 = v19 + 1) {
        v212 = v19 * 12 + *(int *)(v24 + 8);
        v216 = *(int *)(v212 + 8);
        (int)strncpy((char *)(int)&v38, (const char *)v216, 255);
        *(char *)((char *)&v38 + 254) = 0;
        v34 = (float)(unsigned int)((EFont *)v11)->TextLength((const char *)&v38) * *(float *)&vec2_2;
        if (v34 > v117) {
            v117 = v34;
        }
    }
    if (a5 == 1) {
        v91 = v91 - v117 / 2.0f;
    } else {
        v5 = v117 / 2.0f + v5;
    }
    v113 = 0;
    v83 = 0;
    v92 = a3;
    v80 = (int)a2;
    v43 = 0;
    for (; Bool((int)((unsigned int)v43 < ((unsigned int)*(int *)v80 >> 5 & 0x7ffffff))); v43 = v43 + 1) {
        v52 = v43 * 12 + *(int *)(v80 + 8);
        v88 = *(int *)(v52 + 8);
        (int)strncpy((char *)(int)&v232, (const char *)v88, 255);
        *(char *)((char *)&v232 + 254) = 0;
        v148 = 0;
        v144 = 0;
        v140 = 0;
        v106 = 0;
        v85 = 0;
        if (a8 != 0) {
            v148 = (int)a8;
            v144 = v83;
            v140 = 0;
            v106 = 0;
            v85 = 0;
            v113 = (int)&v190;
            if (*(int *)a8 == v83) {
                v123 = *(float *)(a3 + 12);
                v133 = 0.9f;
                v31 = 0.9f;
                v25 = 0.9f;
                v12 = v123;
                v92 = (int)&v133;
            } else {
                v92 = a3;
            }
        }
        *(S16 *)&v7 = g_79155c_v4;
        v236 = *(float *)(v92 + 12);
        ((EFont *)v11)->DisplayText2(v91, v93, (int)&v232, 1, v92, (int)&v7, (int)&vec2_2, a7 + 1, 0.0f, 0, 0, 0.0f, v113);
        v93 = v93 + v157;
        v223 = (float)(unsigned int)((EFont *)v11)->TextLength((const char *)&v232) * *(float *)&vec2_2;
        ((EFont *)v11)->GetStringHeight((const char *)&v232, *(int *)&v198, *(int *)&v227);
        v194 = (float)v198 * *(float *)((int)&vec2_2 + 4);
        v39 = (float)v227 * *(float *)((int)&vec2_2 + 4);
        v26 = v26 + (v59 ? v194 : v157);
        if (v59) {
            v45 = (float)v198 * *(float *)((int)&vec2_2 + 4);
            v59 = 0;
        }
        v83 = v83 + 1;
    }
    v26 = v26 + v39;
    v153 = (float)(unsigned int)((unsigned int)*(int *)a2 >> 5 & 0x7ffffff);
    v94 = *(float *)((int)&vec2_2 + 4) * 12.0f;
    v28 = v94 * 2.0f + v26;
    v70 = v21 - v45 - v94;
    v181 = v91;
    v137 = v70;
    DrawTextBackground(*(int *)&v181, *(int *)&v137, v117, v28, a7, *(float *)(a3 + 12));
    if (a6) {
        v189 = v5 - v94 * 2.0f;
        v185 = v153 * v94 + v70;
        DrawTextBackgroundLineEmitter(*(int *)&v189, *(int *)&v185, v117, v28, *(float *)(a3 + 12));
    }
}

// EDialogManager::DrawTextBackgroundLineEmitter(EVec2, float, float, float)
void EDialogManager::DrawTextBackgroundLineEmitter(float a0, float a1, float a2, float a3, float a4)
{
    float v5;
    float v11;
    S16 v21;
    A64 v26;
    S12 v28;

    v5 = a2 / 1.27f;
    v11 = a3 / 1.35f;
    *(float *)&v21 = 128.0f;
    *(float *)((int)&v21 + 4) = 178.0f;
    *(float *)((int)&v21 + 8) = 20.0f;
    *(float *)((int)&v21 + 12) = a4 * 128.0f;
    ((Unk *)&v21)->Func_005061a0(255.0f);
    v26 = *(A64 *)&g_7933e0;
    *(float *)&v28 = a0;
    *(float *)((int)&v28 + 4) = a1;
    *(float *)((int)&v28 + 8) = 0.0f;
    *(float *)((int)&v26 + 0x30) = *(float *)&v28;
    *(float *)((int)&v26 + 0x34) = *(float *)((int)&v28 + 4);
    *(float *)((int)&v26 + 0x38) = *(float *)((int)&v28 + 8);
    ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawHanddrawnCloud(*(const EMat4 *)&v26, v5, v11, *(const EVec4 *)&v21, 0.25f, 0.9f, 0.95f, 5.0f, 5.0f, 0.0f);
}

// EDialogManager::DrawTextBackground(EVec2, float, float, unsigned int, float)
int EDialogManager::DrawTextBackground(float a0, float a1, float a2, float a3, int a4, float a5)
{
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
    int v83;
    int v70;
    float v59;
    int v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    a2 = (float)(int)a2;
    a0 = (float)(int)a0;
    v157 = 15.0f;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(*(int *)(g_78bc20 + 0x8984), *(unsigned int *)&v83, *(unsigned int *)&v70);
    v28 = 0.0f;
    v26 = 0.0f;
    v21 = (float)(unsigned int)v83;
    v8 = v21 * 2.0f;
    v59 = 22.0f;
    v8 = v8 - v59;
    v39 = 35.0f;
    v11 = 1.0f;
    a2 = a2 + v59;
    if (v8 + 2e+01f > a2) {
        v11 = a2 / v8;
    }
    v91 = a3 / v39;
    a0 = a0 - v59;
    a1 = a1 - v157 * v91;
    a2 = a2 - v8 * v11;
    v117 = 1.0f;
    v113 = 1.0f;
    v94 = 1.0f;
    v93 = a5;
    v24 = v11;
    v19 = v91;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(*(int *)(g_78bc20 + 0x8984), a0, a1, a4, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v117, (const EVec2 *)&v28, (const EVec2 *)&v24, 0.0f, 0, 0, 0, 0);
    v92 = v21 * v11;
    a0 = a0 + v92;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(*(int *)(g_78bc20 + 0x898c), *(unsigned int *)&v5, *(unsigned int *)&v45);
    v153 = a2 / (float)(unsigned int)v5;
    if (a2 > 0.0f) {
        v38 = v153;
        v34 = v91;
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(*(int *)(g_78bc20 + 0x898c), a0, a1, a4, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v117, (const EVec2 *)&v28, (const EVec2 *)&v38, 0.0f, 0, 0, 0, 0);
        a0 = (float)(unsigned int)v5 * v153 + a0;
    }
    v80 = v11;
    v43 = v91;
    return ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(*(int *)(g_78bc20 + 0x8988), a0, a1, a4, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v117, (const EVec2 *)&v28, (const EVec2 *)&v80, 0.0f, 0, 0, 0, 0);
}

// EDialogManager::RenderProductionDialog(float)
void EDialogManager::RenderProductionDialog(int a0)
{
    int v198;
    int v194;
    int v190;
    int v148;
    int v144;
    int v140;
    int v106;
    int v102;
    int v96;
    float v85;
    float v80;
    float v43;
    int v38;
    int v34;
    S8 v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    S16 v94;
    int v93;
    S16 v92;
    int v91;
    float v83;
    int v70;
    int v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (Bool((int)(m_2ac == 0))) {
        return;
    }
    v91 = 0;
    if (m_28c != 0) {
        v91 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_28c, 0);
    }
    v96 = m_2ac;
    v38 = v96;
    v93 = v38 - 1;
    v19 = 0.0f;
    v102 = m_2bc;
    v59 = v102;
    v70 = 0;
    v106 = v59;
    v59 = *(int *)v59;
    v45 = *(int *)(v106 + 8);
    v83 = *(float *)(g_78bc20 + 0x14c);
    v28 = v83 * 2.5e+02f;
    v113 = 7e+01f;
    v26 = 1.0f;
    v21 = 1.0f;
    v11 = 1.0f;
    v5 = 0.7f;
    v8 = 32.0f;
    v157 = 32.0f;
    v153 = 0.5f;
    v117 = 0.5f;
    v140 = m_2bc;
    v59 = v140;
    v144 = *(int *)(v45 + 32);
    v34 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(v144 - 1);
    v39 = *(int *)(v34 + 8);
    *(S16 *)&v92 = *(S16 *)(v45 + 52);
    *(S16 *)&v94 = *(S16 *)(v45 + 68);
    *(S8 *)&v24 = *(S8 *)(v45 + 44);
    while (v59 != 0) {
        v148 = *(int *)(v45 + 20);
        v85 = (float)(unsigned int)((EFont *)v39)->TextLength((const char *)v148) * (*(float *)&v24);
        v70 = v59;
        v190 = v59;
        v59 = *(int *)v59;
        v45 = *(int *)(v190 + 8);
        v80 = *(float *)(int)Enum(v45 + 36) -= v28;
        v43 = v80 + v85 + g_712660_f;
        if (v43 < 0.0f) {
            if (v59 != 0) {
                v194 = v59;
                v59 = *(int *)v59;
                v45 = *(int *)(v194 + 8);
                v80 = *(float *)(int)Enum(v45 + 36) -= v28;
            } else {
                v45 = 0;
            }
            ((EListBase *)((int)this + 0x2ac))->RemoveAt(v70);
        }
        if (v45 != 0) {
            if (v80 < 6.4e+02f) {
                if (v91 != 0) {
                    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v91, (float)(v80 - 55.0f), (float)(v113 - 4e+01f), 1, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v26, (const EVec2 *)&v8, (const EVec2 *)&v153, 0.0f, 0, 0, 0, 0);
                    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v91, (float)(v80 + v85 - 15.0f), (float)(v113 - 4e+01f), 1, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v26, (const EVec2 *)&v8, (const EVec2 *)&v153, 0.0f, 0, 0, 0, 0);
                }
                v198 = *(int *)(v45 + 20);
                ((EFont *)v39)->DisplayText2(v80, v113, v198, 1, (int)&v92, (int)&v94, (int)&v24, 1, 0.0f, 0, 0, 0.0f, 0);
            }
            v80 = v85 + g_712660_f + v80;
        }
    }
}

// EDialogManager::IsPrintMessageDone()
bool EDialogManager::IsPrintMessageDone()
{
    int v11;
    int v5;

    v11 = m_294;
    v5 = v11;
    if (v5 == 0) {
        return true;
    }
    return false;
}

// EDialogManager::SayDialogLine(char const*, EScriptObject*, int, EVec4 const&, EVec4 const&, EVec2 const&, EVec2 const&, EVec4 const&, float, bool, int, int)
unsigned short EDialogManager::SayDialogLine(const char *str, EScriptObject *scriptObject, int a2, const EVec4 &vec4, const EVec4 &vec4_2, const EVec2 &vec2, const EVec2 &vec2_2, const EVec4 &vec4_3, float a8, bool a9, int a10, int a11)
{
    int v39;
    int v28;
    int v26;
    S256 v21;
    int v11;
    unsigned short v5;

    if (scriptObject != 0) {
        m_280 = 1;
        if (a2 == 0) {
            a2 = *(int *)(g_78bc20 + 0x83ac);
        }
        return ((ESayLineDisplayManager *)*(int *)(g_78bc20 + 0x8c70))->InsertMesh((int)scriptObject, (int)str, a2, a9, (int)&vec4, (int)&vec4_2, (int)&vec4_3, (int)&vec2, a8, a10, a11, *(S8 *)&vec2_2);
    }
    ((EListBase *)((int)this + 0x294))->RemoveAll();
    m_2c4 = 0;
    v28 = (int)_aligned_malloc(84, 16);
    v11 = v28 != 0 ? ((EDialogLine *)v28)->Construct() : 0;
    (int)strncpy((char *)(int)&v21, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString(str), 255);
    *(char *)((char *)&v21 + 254) = 0;
    ((EDialogLine *)v11)->Create((int)&v21, m_2c4, a8, *(int *)(g_78bc20 + 0x83ac), (int)&vec4, (int)&vec4_2, (int)&vec2, (int)&vec2_2, 3.3e+02f);
    v5 = m_2c4;
    v39 = m_294;
    v26 = v39;
    if (v26 > 0) {
        *(int *)v11 = 2;
    } else {
        m_0 = 0;
    }
    m_2c4++;
    if (!m_2c4) {
        m_2c4 = 1;
    }
    ((EListBase *)((int)this + 0x294))->AddTail_006a5300((void *)v11);
    return v5;
}

// EDialogManager::PrintProductionNote(char const*)
void EDialogManager::PrintProductionNote(const char *str)
{
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    float v113;
    int v94;
    float v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    S8 v39;
    S8 v28;
    S16 v26;
    S16 v21;
    int v11;
    float v5;

    return;
    v117 = (int)_aligned_malloc(84, 16);
    v59 = v117 != 0 ? ((EDialogLine *)v117)->Construct() : 0;
    v153 = m_2ac;
    v45 = v153;
    (*(float *)&v26) = 1.0f;
    *(float *)((char *)&v26 + 4) = 1.0f;
    *(float *)((char *)&v26 + 8) = 1.0f;
    *(float *)((char *)&v26 + 12) = 1.0f;
    (*(float *)&v21) = 0.0f;
    *(float *)((char *)&v21 + 4) = 0.0f;
    *(float *)((char *)&v21 + 8) = 0.0f;
    *(float *)((char *)&v21 + 12) = 1.0f;
    (*(float *)&v39) = 1.0f;
    *(float *)((char *)&v39 + 4) = 1.0f;
    v157 = m_2bc;
    v11 = v157;
    v5 = 0.0f;
    if (v11 != 0) {
        v8 = v11;
        v11 = *(int *)v11;
        v83 = *(int *)(v8 + 8);
        *(S8 *)&v93 = *(S8 *)(v83 + 44);
        v19 = *(int *)(v83 + 32);
        v91 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(v19 - 1);
        v70 = *(int *)(v91 + 8);
        v5 = *(float *)(v83 + 36);
        v24 = m_2bc;
        v11 = v24;
        while (v11 != 0) {
            v34 = v11;
            v11 = *(int *)v11;
            v94 = *(int *)(v34 + 8);
            v38 = *(int *)(v94 + 20);
            v113 = (float)(unsigned int)((EFont *)v70)->TextLength((const char *)v38) * v93;
            v5 = v113 + g_712660_f + v5;
        }
    }
    if (v5 < 6.4e+02f) {
        v5 = 6.4e+02f;
    }
    (*(float *)&v28) = v5;
    *(float *)((char *)&v28 + 4) = 0.0f;
    ((EDialogLine *)v59)->Create(((GameApp *)g_78bc20)->LookupLocalizedString(str), (unsigned short)v45, 5e+03f, *(int *)(g_78bc20 + 0x83ac), (int)&v26, (int)&v21, (int)&v39, (int)&v28, 3.3e+02f);
    if (v45 > 0) {
        *(int *)v59 = 2;
    } else {
        m_4 = 0;
    }
    ((EListBase *)((int)this + 0x2ac))->AddTail_006a5300((void *)v59);
}

// EDialogManager::OverrideCurrentDialog()
unsigned char EDialogManager::OverrideCurrentDialog()
{
    int v11;
    unsigned char v5;

    v5 = *(int *)(g_78bc20 + 0x8c70) != 0 ? (unsigned char)((ESayLineDisplayManager *)*(int *)(g_78bc20 + 0x8c70))->DeleteAllDialog(0) : (unsigned char)0;
    if (!Bool((int)(m_294 == 0))) {
        v5 = 1;
        while (Slot(m_294) != 0) {
            v11 = ((EListBase *)((int)this + 0x294))->RemoveHead();
            delete (D_005d9770 *)v11;
        }
        ((EListBase *)((int)this + 0x294))->RemoveAll();
    }
    return v5;
}
