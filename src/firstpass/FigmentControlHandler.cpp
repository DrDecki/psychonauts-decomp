// First pass, FigmentControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S16 { int m[4]; };
struct S32 { int m[8]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };

// globals, named after their address
extern char g_70a4e4_c;
extern int g_78bbe8;
extern int g_78bbec;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V6_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int Call();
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

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_004e5d70();
    int Func_004f2f40();
    int Func_004f2f50(int);
    int Func_004f2f80();
    int Func_004f6a90();
    int Func_004f6af0(int);
    int Func_006846c0(int, int, int, int, int, int);
};

class Class_00407c90 : public Unk {
public:
    int Func_004f6a90();
    int Func_004f6af0(int a0);

    int m_0;
    char pad4[0x4];
    int m_8;
};

class ECamera : public Unk {
public:
    void InitFlyCamera();

    int m_0;
};

class EControlHandler : public Unk {
public:
    bool Activate(void *);
    bool Deactivate();
};

class EFigmentControlHandler : public Unk {
public:
    int Func_004f2f40();
    int Func_004f2f50(int a0);
    void Destruct();
    void Shutdown();
    void SetupAssets();
    int UnloadAssets();
    bool Activate(void *a0);
    void Startup();
    void resetZoom();
    int getFigmentValue(int a0);
    static bool NewSelectionCallback();
    int getCurrentSelectionUnZoomedPosition(int a0);
    bool Deactivate();

    int m_0;
    char pad4[0x22c];
    unsigned char m_230;
    unsigned char m_231;
    unsigned char m_232;
    char pad233[0x5];
    float m_238;
    float m_23c;
    float m_240;
    int m_244;
    char pad248[0x4];
    float m_24c;
    int m_250;
    unsigned char m_254;
    char pad255[0x3];
    int m_258;
    int m_25c;
    char pad260[0xc];
    float m_26c;
    float m_270;
    float m_274;
    int m_278;
    int m_27c;
    int m_280;
    int m_284;
    int m_288;
    int m_28c;
    int m_290;
    int m_294;
    int m_298;
    int m_29c;
    int m_2a0;
    float m_2a4;
    float m_2a8;
    char pad2ac[0x8];
    int m_2b4;
};

class EFigmentInfo : public Unk {
public:
    int Construct();
    void Destruct();
    void ParseData(const char *str);

    int m_0;
    int m_4;
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
    int DeleteTexture(int, int);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class ERenderer : public Unk {
public:
    int DeleteTexture(int, int);
};

class EScriptObject : public Unk {
public:
    unsigned char GetTableValue_005cb440(const char *, int &);
};

class EScriptVM : public Unk {
public:
    int FindScriptByName(const char *);
};

class GameApp : public Unk {
public:
    int OverrideIngameLoading(int);
};

// EFigmentInfo::EFigmentInfo()
int EFigmentInfo::Construct()
{
    m_0 = 0;
    m_4 = 0;
    return (int)this;
}

// EFigmentInfo::~EFigmentInfo()
void EFigmentInfo::Destruct()
{
}

// EFigmentInfo::ParseData(char const*)
void EFigmentInfo::ParseData(const char *str)
{
    int v5;

    v5 = (int)strstr((const char *)str, "self.value");
    if (v5 != 0) {
        sscanf((const char *)v5, "self.value = %d", (int)this);
    }
    v5 = (int)strstr((const char *)str, "self.GIOColNum");
    if (v5 != 0) {
        sscanf((const char *)v5, "self.GIOColNum=%d", (int)this + 4);
    }
}

int EFigmentControlHandler::Func_004f2f40()
{
    return 19;
}

int EFigmentControlHandler::Func_004f2f50(int a0)
{
    Func_004f2f80();  // EFigmentControlHandler::~EFigmentControlHandler()
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EFigmentControlHandler::~EFigmentControlHandler()
void EFigmentControlHandler::Destruct()
{
    S52 v5;

    m_0 = (int)&g_70a4e4_c;
    ((Unk *)((int)this + 0x2b8))->Func_004f6a90();
    Func_004e5d70();
}

// EFigmentControlHandler::Shutdown()
void EFigmentControlHandler::Shutdown()
{
    int v5;

    v5 = 0;
    for (; v5 < 4; v5 = v5 + 1) {
        if (((int *)((int)this + 0x294))[v5] != 0) {
            ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->DeleteTexture(((int *)((int)this + 0x294))[v5], 1);
        }
    }
    if (m_290 != 0) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteTexture(m_290, 1);
    }
    m_290 = 0;
    m_230 = 0;
    m_231 = 0;
    m_232 = 0;
}

// EFigmentControlHandler::SetupAssets()
void EFigmentControlHandler::SetupAssets()
{
    int v11;
    int v5;

    ((GameApp *)g_78bc20)->OverrideIngameLoading(1);
    m_244 = -1;
    m_294 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/MenuUI/Journal/FigViewer_BG.tga", 8, 0);
    m_28c = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_294, 0);
    m_298 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\vaults\\title.tga", 8, 0);
    m_284 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_298, 0);
    m_29c = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/MenuUI/Journal/FigViewer_QuestionMark.tga", 8, 0);
    m_288 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_29c, 0);
    m_2a0 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource/Textures/MenuUI/Journal/FigViewerMask.tga", 8, 0);
    m_280 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_2a0, 0);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource/Textures/UI/arrow.tga", 8, 0);
    m_278 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/MenuUI/Journal/FigViewer_SelectBox.tga", 1, 0);
    m_27c = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    m_290 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006846c0(0, 0x200, 0x200, 1, 12, 0);
    ((GameApp *)g_78bc20)->OverrideIngameLoading(0);
    m_230 = 0;
    m_231 = 0;
    m_232 = 1;
    m_240 = 0.0f;
    m_23c = 0.0f;
    v11 = (int)this + 0x2ac;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
}

// EFigmentControlHandler::UnloadAssets()
int EFigmentControlHandler::UnloadAssets()
{
    m_230 = 0;
    m_231 = 0;
    m_232 = 0;
    return ((V6_i *)this)->Call();
}

// EFigmentControlHandler::Activate(void*)
bool EFigmentControlHandler::Activate(void *a0)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = *(int *)(g_78bc20 + 0x8234);
    if (v11 != (int)this) {
        return false;
    }
    *(unsigned char *)(g_78bc20 + 0x9034) = 1;
    m_274 = 0.0f;
    m_270 = 0.0f;
    m_238 = 0.0f;
    m_26c = 1e+03f;
    m_24c = 1e+03f;
    m_254 = 0;
    m_250 = 0;
    v21 = g_78bc20 + 0x9a34;
    v5 = ((EScriptVM *)v21)->FindScriptByName("FigmentHelper");
    if (v5 != 0) {
        ((EScriptObject *)v5)->GetTableValue_005cb440("nFigments", *(int *)((int)this + 0x25c));
    } else {
        m_25c = 50;
    }
    v26 = (int)this + 0x2a4;
    *(float *)v26 = 4.0f;
    *(float *)(v26 + 4) = 6.0f;
    m_258 = 0;
    m_230 = 1;
    m_231 = 0;
    m_232 = 0;
    v28 = (int)this + 0x2ac;
    *(float *)v28 = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    m_2b4 = 0;
    return ((EControlHandler *)this)->Activate(a0);
}

// EFigmentControlHandler::Startup()
void EFigmentControlHandler::Startup()
{
}

// EFigmentControlHandler::resetZoom()
void EFigmentControlHandler::resetZoom()
{
    m_240 = 0.0f;
    m_24c = 2.5e+02f;
}

// EFigmentControlHandler::getFigmentValue(int)
int EFigmentControlHandler::getFigmentValue(int a0)
{
    int v21;
    int v11;
    int v5;

    v5 = (unsigned int)*(int *)(g_78bc20 + 0x88a0) >> 5 & 0x7ffffff;
    v11 = 0;
    for (; v11 < v5; v11 = v11 + 1) {
        v21 = *(int *)(g_78bc20 + 0x88a8) + v11 * 8;
        if (a0 == *(int *)(v21 + 4)) {
            return *(int *)v21;
        }
    }
    return 0;
}

// EFigmentControlHandler::NewSelectionCallback()
bool EFigmentControlHandler::NewSelectionCallback()
{
    if (*(float *)(*(int *)(g_78bc20 + 0x88cc) + 0x23c) <= 0.0f) {
        *(float *)(*(int *)(g_78bc20 + 0x88cc) + 0x23c) = 6e+02f;
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        *(float *)(*(int *)(g_78bc20 + 0x88cc) + 0x240) = 0.0f;
    }
    return true;
}

// EFigmentControlHandler::getCurrentSelectionUnZoomedPosition()
int EFigmentControlHandler::getCurrentSelectionUnZoomedPosition(int a0)
{
    int v94;
    int v93;
    float v92;
    float v91;
    float v83;
    int v70;
    int v59;
    float v45;
    int v39;
    float v28;
    float v26;
    int v21;
    float v11;
    float v5;

    v39 = (int)m_2a4;
    v21 = (int)m_2a8;
    v5 = 7e+01f;
    v91 = 1.2e+02f;
    v92 = m_274 + 9e+01f;
    *(int *)&v83 = g_78bbe8;
    v70 = g_78bbec;
    v59 = 0;
    v28 = 0.0f;
    v26 = 0.0f;
    v45 = 2.0f;
    v11 = (float)v21 * (v83 + v45);
    while (v59 < m_25c) {
        v93 = 0;
        for (; v93 < v39; v93 = v93 + 1) {
            v94 = 0;
            for (; v94 < v21; v94 = v94 + 1) {
                if (v59 >= m_25c) {
                    break;
                }
                if (v92 > -3e+01f && v92 < 6.4e+02f && m_258 == v59) {
                    v28 = v92;
                    v26 = (float)v93 * v5 + v91;
                    *(S8 *)a0 = *(S8 *)&v28;
                    return a0;
                }
                v92 = v83 + v45 + v92;
                v59 = v59 + 1;
            }
            v92 = v92 - v11;
        }
        v92 = v92 + v11;
    }
    *(float *)a0 = 0.0f;
    *(float *)(a0 + 4) = 0.0f;
    return a0;
}

// EFigmentControlHandler::Deactivate()
bool EFigmentControlHandler::Deactivate()
{
    m_230 = 0;
    m_231 = 1;
    *(unsigned char *)(g_78bc20 + 0x204) = 1;
    return ((EControlHandler *)this)->Deactivate();
}

int Class_00407c90::Func_004f6a90()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(16, 0);
    return Func_00408960(0, 0);
}

int Class_00407c90::Func_004f6af0(int a0)
{
    S32 v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(16, 1, 0);
    (v11 = (v5 << 4) + m_8) ? (*(S16 *)v11 = *(S16 *)a0, v11) : 0;
    return v5;
}

// ECamera::InitFlyCamera()
void ECamera::InitFlyCamera()
{
    m_0 = 0;
}
