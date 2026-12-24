// First pass, DialogManager.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S32 { int m[8]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };

// globals, named after their address
extern char g_7915fc_c;
extern float g_712660_f;
extern float g_78cd64_f;
extern float g_78cd6c_f;
extern int g_78bc20;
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
    int Func_00507a50(int);
    int Func_005d9790();
    int Func_005d9d50();
    int Func_005daac0(int, int, int, float, int, int, int, unsigned char, int, int);
};

class Class_005daac0 : public Unk {
public:
    int Func_005daac0(int a0, int a1, int a2, float a3, int a4, int a5, int a6, unsigned char a7, int a8, int a9);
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
    void Shutdown();
    unsigned char IsDialogLineDone(unsigned short a0);
    int SetProximityHint(const char *str, bool a1);
    void SetCollectedItemsText(const char *str, bool a1);
    int DrawTextBackground(float a0, float a1, float a2, float a3, int a4, float a5);
    bool IsPrintMessageDone();
    void PrintProductionNote(const char *str);
    int RenderTextBox(int, int, int, int, int, int, int, int, int);

    int m_0;
    int m_4;
    char pad8[0x278];
    unsigned char m_280;
    char pad281[0x3];
    int m_284;
    char pad288[0x4];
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
    char pad2dd[0xf];
    float m_2ec;
};

class EFont : public Unk {
public:
    int TextLength(const char *);
    float WordWrap(const char *, float, EArray<EString> &, float);
};

class EListBase : public Unk {
public:
    int AddTail_006a5300(void *);
    int Construct(int);
    int Destruct();
    int FindIndex(unsigned int);
    int RemoveHead();
};

class ERenderer : public Unk {
public:
    int GetTextureDimensions(unsigned int, unsigned int &, unsigned int &);
};

class ESayLineDisplayManager : public Unk {
public:
    unsigned char IsDialogDone_005dd940(int);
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

int Class_005daac0::Func_005daac0(int a0, int a1, int a2, float a3, int a4, int a5, int a6, unsigned char a7, int a8, int a9)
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
