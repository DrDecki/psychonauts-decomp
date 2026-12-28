// First pass, FigmentControlHandler.cpp.

#include "firstpass.h"

struct S4 { int m[1]; };
struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S32 { int m[8]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S248 { int m[62]; };
struct S256 { int m[64]; };

// globals, named after their address
extern char g_70a4e4_c;
extern char g_7915fc_c;
extern float g_78bbf0_f;
extern float g_78bbf4_f;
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
    int Func_0042b7d0(int, int);
    int Func_00445a90(float, float, float, float);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_004e5d70();
    int Func_004f2f40();
    int Func_004f2f50(int);
    int Func_004f2f80();
    int Func_004f3460();
    int Func_004f6a90();
    int Func_004f6af0(int);
    int Func_0052a760(int);
    int Func_0052a7f0(int);
    int Func_0052a870(int);
    int Func_0052a900(int);
    int Func_0052a990(int);
    int Func_0052aa20(int);
    int Func_006846c0(int, int, int, int, int, int);
};

int Func_00405930(int);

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
    int Construct(GameApp *);
    bool Deactivate();
};

class EFigmentControlHandler : public Unk {
public:
    int Construct(GameApp *gameApp);
    int Func_004f2f40();
    int Func_004f2f50(int a0);
    void Destruct();
    void Shutdown();
    void SetupAssets();
    int UnloadAssets();
    bool Activate(void *a0);
    void Startup();
    void resetZoom();
    void HandleControls_Internal(Input &input);
    int getFigmentValue(int a0);
    static bool NewSelectionCallback();
    void RequestRender();
    int getCurrentSelectionUnZoomedPosition(int a0);
    bool Deactivate();

    int m_0;
    char pad4[0x19];
    unsigned char m_1d;
    char pad1e[0x212];
    unsigned char m_230;
    unsigned char m_231;
    unsigned char m_232;
    char pad233[0x1];
    float m_234;
    float m_238;
    float m_23c;
    float m_240;
    int m_244;
    float m_248;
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

class EFont : public Unk {
public:
    float DisplayText2(float, float, int, int, int, int, int, int, float, int, int, float, int);
    float WordWrap(const char *, float, EArray<EString> &, float);
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
    int DeleteTexture(int, int);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class ELanguageInfo : public Unk {
public:
    float GetFigmentViewerBorderPos();
};

class EListBase : public Unk {
public:
    int FindIndex(unsigned int);
};

class ERenderer : public Unk {
public:
    int DeleteTexture(int, int);
    int GetTextureDimensions(unsigned int, unsigned int &, unsigned int &);
};

class EScriptObject : public Unk {
public:
    unsigned char GetTableValue_005cb440(const char *, int &);
};

class EScriptVM : public Unk {
public:
    int FindScriptByName(const char *);
};

class ESpriteManager : public Unk {
public:
    int AddSprite(unsigned int, float, float, unsigned int, const EBox2 *, const EVec4 *, const EVec2 *, const EVec2 *, float, EVec2 *, unsigned int, unsigned int, EBox2 *);
};

class GameApp : public Unk {
public:
    int LookupLocalizedString(const char *);
    int OverrideIngameLoading(int);
    int SetUIControlHandler(CONTROL_HANDLER_TYPE);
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

// EFigmentControlHandler::EFigmentControlHandler(GameApp*)
int EFigmentControlHandler::Construct(GameApp *gameApp)
{
    int v209;
    int v205;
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
    S16 v223;
    S16 v198;
    S16 v194;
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
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    ((EControlHandler *)this)->Construct(gameApp);
    m_0 = (int)&g_70a4e4_c;
    v227 = (int)this + 0x2b8;
    ((Unk *)v227)->Func_0042b7d0(0, 0);
    *(int *)(v227 + 8) = 0;
    m_1d = 1;
    m_28c = 0;
    m_274 = 0.0f;
    m_25c = 0;
    m_254 = 0;
    m_258 = 0;
    m_26c = 0.0f;
    m_250 = 0;
    m_24c = 0.0f;
    m_290 = 0;
    m_248 = 0.0f;
    v5 = 0;
    for (; v5 < 4; v5 = v5 + 1) {
        ((int *)((int)this + 0x294))[v5] = 0;
    }
    m_230 = 0;
    m_231 = 0;
    m_232 = 0;
    m_240 = 0.0f;
    m_2b4 = 0;
    m_23c = 0.0f;
    m_234 = 0.0f;
    v28 = 1.0f;
    v26 = 0.0f;
    v21 = 0.4f;
    v11 = 1.0f;
    v7 = (int)this + 0x2b8;
    v232 = ((Unk *)v7)->Func_00408bc0(16, 1, 0);
    (v236 = (v232 << 4) + *(int *)(v7 + 8)) ? (*(S16 *)v236 = *(S16 *)&v28, v236) : 0;
    v70 = 0.65882355f;
    v59 = 1.0f;
    v45 = 0.0f;
    v39 = 1.0f;
    v31 = (int)this + 0x2b8;
    v12 = ((Unk *)v31)->Func_00408bc0(16, 1, 0);
    (v25 = (v12 << 4) + *(int *)(v31 + 8)) ? (*(S16 *)v25 = *(S16 *)&v70, v25) : 0;
    v93 = 0.6862745f;
    v92 = 0.3764706f;
    v91 = 1.0f;
    v83 = 1.0f;
    v181 = (int)this + 0x2b8;
    v133 = ((Unk *)v181)->Func_00408bc0(16, 1, 0);
    (v137 = (v133 << 4) + *(int *)(v181 + 8)) ? (*(S16 *)v137 = *(S16 *)&v93, v137) : 0;
    v153 = 0.3647059f;
    v117 = 0.34901962f;
    v113 = 1.0f;
    v94 = 1.0f;
    v212 = (int)this + 0x2b8;
    v185 = ((Unk *)v212)->Func_00408bc0(16, 1, 0);
    (v189 = (v185 << 4) + *(int *)(v212 + 8)) ? (*(S16 *)v189 = *(S16 *)&v153, v189) : 0;
    v24 = 0.8235294f;
    v19 = 0.28235295f;
    v8 = 1.0f;
    v157 = 1.0f;
    v88 = (int)this + 0x2b8;
    v216 = ((Unk *)v88)->Func_00408bc0(16, 1, 0);
    (v52 = (v216 << 4) + *(int *)(v88 + 8)) ? (*(S16 *)v52 = *(S16 *)&v24, v52) : 0;
    v80 = 0.0f;
    v43 = 0.8235294f;
    v38 = 1.0f;
    v34 = 1.0f;
    v163 = (int)this + 0x2b8;
    v123 = ((Unk *)v163)->Func_00408bc0(16, 1, 0);
    (v127 = (v123 << 4) + *(int *)(v163 + 8)) ? (*(S16 *)v127 = *(S16 *)&v80, v127) : 0;
    v106 = 0.0f;
    v102 = 1.0f;
    v96 = 0.68235296f;
    v85 = 1.0f;
    v176 = (int)this + 0x2b8;
    v167 = ((Unk *)v176)->Func_00408bc0(16, 1, 0);
    (v172 = (v167 << 4) + *(int *)(v176 + 8)) ? (*(S16 *)v172 = *(S16 *)&v106, v172) : 0;
    v190 = 0.58431375f;
    v148 = 1.0f;
    v144 = 0.5647059f;
    v140 = 1.0f;
    v209 = (int)this + 0x2b8;
    v201 = ((Unk *)v209)->Func_00408bc0(16, 1, 0);
    (v205 = (v201 << 4) + *(int *)(v209 + 8)) ? (*(S16 *)v205 = *(S16 *)&v190, v205) : 0;
    ((Unk *)((int)this + 0x2b8))->Func_004f6af0(((Unk *)&v194)->Func_00445a90(1.0f, 0.3019608f, 0.02745098f, 1.0f));
    ((Unk *)((int)this + 0x2b8))->Func_004f6af0(((Unk *)&v198)->Func_00445a90(1.0f, 0.23137255f, 0.72156864f, 1.0f));
    ((Unk *)((int)this + 0x2b8))->Func_004f6af0(((Unk *)&v223)->Func_00445a90(1.0f, 0.6666667f, 0.8784314f, 1.0f));
    return (int)this;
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

// EFigmentControlHandler::HandleControls_Internal(Input&)
void EFigmentControlHandler::HandleControls_Internal(Input &input)
{
    float v106;
    float v102;
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    float v157;
    float v153;
    int v117;
    int v113;
    int v94;
    float v93;
    float v92;
    int v91;
    float v83;
    float v70;
    float v59;
    int v45;
    float v39;
    float v28;
    int v26;
    float v21;
    float v11;
    int v5;

    if (m_244 != -1 && *(unsigned char *)((int)&input + 28)) {
        if (m_244 == 0) {
            *(unsigned char *)((int)&input + 29) = 0;
            *(unsigned char *)((int)&input + 28) = 1;
        } else {
            if (m_244 == 1) {
                *(unsigned char *)((int)&input + 29) = 1;
                *(unsigned char *)((int)&input + 28) = 0;
            } else {
                if (m_244 == 2) {
                    *(unsigned char *)((int)&input + 22) = 49;
                    *(unsigned char *)((int)&input + 28) = 0;
                } else {
                    if (m_244 == 3) {
                        *(unsigned char *)((int)&input + 23) = 49;
                        *(unsigned char *)((int)&input + 28) = 0;
                    }
                }
            }
        }
    } else {
        if ((unsigned char)Func_00405930(0x102) && *(unsigned char *)((int)&input + 28)) {
            *(unsigned char *)((int)&input + 28) = 0;
        }
    }
    if (*(unsigned char *)((int)&input + 29) && m_254) {
        *(unsigned char *)((int)&input + 29) = 0;
        *(unsigned char *)((int)&input + 28) = 1;
    }
    if (*(unsigned char *)((int)&input + 28) && m_238 >= g_78bbf4_f) {
        m_254 = (m_254 ? 0 : 1);
        m_26c = 0.0f;
        if (m_254) {
            Func_004f3460();  // EFigmentControlHandler::resetZoom()
        }
        *(unsigned char *)((int)&input + 28) = 0;
    }
    if (*(unsigned char *)((int)&input + 29) && !m_254) {
        ((GameApp *)g_78bc20)->SetUIControlHandler((CONTROL_HANDLER_TYPE)(-1));
        *(unsigned char *)((int)&input + 29) = 0;
        return;
    }
    v83 = 1.1e+03f;
    m_238 = m_238 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    m_234 = m_234 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    v11 = m_238 / v83;
    if (v11 > 1.0f) {
        v11 = 1.0f;
    }
    v92 = m_234 / 3e+02f;
    if (v92 > 1.0f) {
        v92 = 1.0f;
    }
    m_274 = (m_270 - m_274) * v11 + m_274;
    v70 = 0.65f;
    if (v11 < v70) {
        return;
    }
    v39 = 0.1f;
    v117 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    v26 = *(int *)(v117 + 8);
    v94 = (int)m_2a4 * (int)m_2a8;
    v91 = m_25c / v94;
    if ((m_25c % v94)) {
        v91 = v91 + 1;
    }
    v21 = m_2a8 * g_78bbf0_f;
    m_248 = (float)v91 * v21;
    v102 = KD(m_270) / m_248;
    v93 = (float)v91 * K((float)fabs(v102));
    v93 = v93 + 1.0f;
    v5 = (int)v93;
    if (!m_254) {
        if (*(unsigned char *)((int)&input + 23) > 48 && v11 > v70) {
            v153 = m_270 - v21;
            if (-m_248 < v153) {
                m_270 = v153;
                m_238 = 0.0f;
                m_258 = v5 * v94;
                v5 = v5 + 1;
            }
            *(unsigned char *)((int)&input + 23) = 0;
        }
        if (*(unsigned char *)((int)&input + 22) > 48 && v11 > v70) {
            v157 = m_270 + v21;
            if (v157 <= 0.0f) {
                m_270 = v157;
                m_238 = 0.0f;
                m_258 = (v5 - 2) * v94;
                v5 = v5 - 1;
            }
            *(unsigned char *)((int)&input + 22) = 0;
        }
    }
    v28 = (float)*(int *)((int)&input + 12) / 1e+02f;
    v59 = (float)*(int *)&input / 1e+02f;
    v113 = v5 * v94;
    v45 = v5 * v94 - v94;
    m_2b4 = v45;
    if (v113 > m_25c) {
        v113 = m_25c;
    }
    v106 = RetF((float)fabs(v28));
    if (v106 > (float)K((float)fabs(v59))) {
        v59 = 0.0f;
    } else {
        v28 = 0.0f;
    }
    if ((float)(float)fabs(v28) < v39 && (float)(float)fabs(v59) < v39) {
        if (*(int *)((int)&input + 76) == 0x4650) {
            v59 = 1.0f;
        } else {
            if (*(int *)((int)&input + 76) == 0) {
                v59 = -1.0f;
            } else {
                if (*(int *)((int)&input + 76) == 0x2328) {
                    v28 = 1.0f;
                } else {
                    if (*(int *)((int)&input + 76) == 0x6978) {
                        v28 = -1.0f;
                    }
                }
            }
        }
    }
    if ((float)(float)fabs(v28) > v39 && v92 == 1.0f) {
        if (v28 > 0.0f) {
            if (m_258 < v113 - 1) {
                if (m_254) {
                    v8 = m_258 / (int)m_2a8;
                    v19 = m_258 - (int)m_2a8 * v8;
                    if (v19 < (int)m_2a8 - 1) {
                        m_258 = m_258 + 1;
                    }
                } else {
                    m_258 = m_258 + 1;
                }
                ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
            }
        } else {
            if (v28 < 0.0f && m_258 > v45) {
                if (m_254) {
                    v24 = m_258 / (int)m_2a8;
                    v34 = m_258 - (int)m_2a8 * v24;
                    if (v34 > 0) {
                        m_258 = m_258 - 1;
                    }
                } else {
                    m_258 = m_258 - 1;
                }
                ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
            }
        }
        m_234 = 0.0f;
    } else {
        if ((float)(float)fabs(v59) > v39 && v92 == 1.0f) {
            if (v59 > 0.0f) {
                v38 = (int)m_2a8 + m_258;
                if (v38 >= v113) {
                    if (!m_254) {
                        v43 = 1;
                        for (; v43 < 4; v43 = v43 + 1) {
                            v38 = m_258 - (int)m_2a8 * ((int)m_2a4 - v43);
                            if (v38 >= v45) {
                                m_258 = v38;
                                ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
                                break;
                            }
                        }
                    }
                } else {
                    m_258 = v38;
                    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
                }
            } else {
                if (v59 < 0.0f) {
                    v80 = m_258 - (int)m_2a8;
                    if (v80 < v45) {
                        if (!m_254) {
                            v85 = 1;
                            for (; v85 < 4; v85 = v85 + 1) {
                                v80 = (int)m_2a8 * ((int)m_2a4 - v85) + m_258;
                                if (v80 < v113) {
                                    m_258 = v80;
                                    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
                                }
                            }
                        }
                    } else {
                        m_258 = m_258 - (int)m_2a8;
                        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
                    }
                }
            }
            m_234 = 0.0f;
        }
    }
    if (m_254 && (v59 != 0.0f || v28 != 0.0f) && m_240 >= 3e+02f) {
        m_240 = 0.0f;
    }
    v96 = 0;
    for (; v96 < 12; v96 = v96 + 1) {
        if (*(unsigned char *)((int)&input + v96 + 28)) {
            *(unsigned char *)((int)&input + v96 + 28) = 0;
        }
    }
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

// EFigmentControlHandler::RequestRender()
void EFigmentControlHandler::RequestRender()
{
    S4 v46;
    float v209;
    float v205;
    float v201;
    float v176;
    float v172;
    float v167;
    float v163;
    S8 v127;
    S8 v123;
    S8 v88;
    S8 v52;
    float v216;
    float v212;
    float v189;
    float v185;
    S8 v181;
    float v137;
    float v133;
    float v31;
    float v25;
    float v12;
    float v7;
    float v236;
    float v232;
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
    int v80;
    int v43;
    float v38;
    float v34;
    float v24;
    float v19;
    int v8;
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
    S248 v59;
    int v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    int v11;
    int v5;
    S12 v208;
    float v204;
    S8 v200;
    int v179;
    int v175;
    S256 v171;
    int v168;
    float v164;
    float v160;
    S52 v126;
    S16 v122;
    int v82;
    int v78;
    unsigned char v71;
    unsigned char v68;
    unsigned char v51;
    unsigned char v30;
    int v29;

    if (!m_232) {
        return;
    }
    (int)strncpy((char *)(int)&v126, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD300TO/"), 50);
    *(char *)((char *)&v126 + 49) = 0;
    v43 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    v168 = *(int *)(v43 + 8);
    v11 = 0;
    v5 = 0;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(m_28c, *(unsigned int *)&v11, *(unsigned int *)&v5);
    v24 = ((ELanguageInfo *)*(int *)(g_78bc20 + 0x1e0))->GetFigmentViewerBorderPos();
    v8 = 0x280;
    v175 = 0x208;
    v38 = (float)(unsigned int)v8 / (float)(unsigned int)v11;
    v34 = (float)(unsigned int)v175 / (float)(unsigned int)v5;
    v96 = 0.0f;
    v85 = 0.0f;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_28c, 0.0f, v24, 56, (const EBox2 *)&g_7915fc_c, 0, (const EVec2 *)&v96, (const EVec2 *)&v38, 0.0f, 0, 0, 0, 0);
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v106 = 0.9f;
        v102 = 0.9f;
        v190 = 1.0f;
        v148 = 1.0f;
        v144 = 1.0f;
        v140 = 1.0f;
        ((EFont *)v168)->DisplayText2(3.2e+02f, 8e+01f, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD355TO/"), 8, (int)&v190, 0, (int)&v106, 57, 0.0f, 0, 0, 0.0f, 0);
        _snprintf((char *)(int)&v59, 255, "%d %s %d", m_250, (int)&v126, m_25c);
        v26 = 0;
        v198 = 0.9f;
        v194 = 0.9f;
        v236 = 1.0f;
        v232 = 1.0f;
        v227 = 1.0f;
        v223 = 1.0f;
        ((EFont *)v168)->DisplayText2(3.2e+02f, 1.1e+02f, (int)&v59, 8, (int)&v236, 0, (int)&v198, 57, 0.0f, 0, 0, 0.0f, 0);
        break;
    default:
        _snprintf((char *)(int)&v59, 255, "%s %d %s %d", ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD355TO/"), m_250, (int)&v126, m_25c);
        v26 = 0;
        v12 = 0.9f;
        v7 = 0.9f;
        v137 = 1.0f;
        v133 = 1.0f;
        v31 = 1.0f;
        v25 = 1.0f;
        ((EFont *)v168)->DisplayText2(3.2e+02f, 1e+02f, (int)&v59, 8, (int)&v137, 0, (int)&v12, 57, 0.0f, 0, 0, 0.0f, 0);
    }
    v164 = m_26c / m_24c;
    if (v164 > 1.0f) {
        v164 = 1.0f;
    } else {
        if (v164 < 0.0f) {
            v164 = 0.0f;
        }
    }
    if (m_254) {
        v164 = 1.0f - v164;
    }
    v157 = 1.0f;
    v153 = 1.0f;
    v117 = 1.0f;
    v113 = v164;
    *(S16 *)&v208 = *(S16 *)&v157;
    ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052a760((int)&v94);
    *(S8 *)&v38 = *(S8 *)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052a7f0((int)&v181);
    ((Unk *)&v200)->Func_00484550(0, 0);
    v19 = 4.4e+02f;
    ((EFont *)v168)->WordWrap((const char *)(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD356TO/")), 158.5f, *(EArray<EString> *)&v200, v38);
    v80 = 0;
    for (; (unsigned int)v80 < ((unsigned int)(*(int *)&v200) >> 5 & 0x7ffffff); v80 = v80 + 1) {
        v216 = 1.0f;
        v212 = 1.0f;
        v189 = 1.0f;
        v185 = 1.0f;
        ((EFont *)v168)->DisplayText2(v94, v19, Slot(*(int *)(Slot(v80 * 12 + v179) + 8)), 0, (int)&v216, 0, (int)&v38, 57, 0.0f, 0, 0, 0.0f, 0);
        v19 = v19 + 25.0f;
    }
    v92 = 0.8f;
    v91 = 0.7f;
    v83 = 0.8f;
    v70 = v164;
    if (m_244 == 0) {
        *(S16 *)&v208 = *(S16 *)&v92;
    } else {
        *(S16 *)&v208 = *(S16 *)&v157;
    }
    *(S8 *)&v94 = *(S8 *)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052a870((int)&v52);
    *(S8 *)&v38 = *(S8 *)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052a900((int)&v88);
    v204 = 1.0f;
    v82 = (int)this + 0x244;
    v78 = 0;
    v71 = 0;
    v68 = 1;
    v29 = 0;
    if (m_254) {
        ((EFont *)v168)->DisplayText2(v94, v93, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD557TO/"), 0, (int)&v208, 0, (int)&v38, 57, 0.0f, 0, 0, 0.0f, (int)&v122);
    } else {
        ((EFont *)v168)->DisplayText2(v94, v93, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD556TO/"), 0, (int)&v208, 0, (int)&v38, 57, 0.0f, 0, 0, 0.0f, (int)&v122);
    }
    if (m_244 == 1) {
        *(S16 *)&v208 = *(S16 *)&v92;
    } else {
        *(S16 *)&v208 = *(S16 *)&v157;
    }
    *(S8 *)&v94 = *(S8 *)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052a990((int)&v123);
    *(S8 *)&v38 = *(S8 *)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052aa20((int)&v127);
    v82 = (int)this + 0x244;
    v78 = 1;
    v71 = 0;
    v68 = 1;
    v29 = 0;
    v204 = 1.0f;
    (int)strncpy((char *)(int)&v171, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZG041TO/"), 255);
    ((EFont *)v168)->DisplayText2(v94, v93, (int)_strupr((char *)(int)&v171), 0, (int)&v208, 0, (int)&v38, 57, 0.0f, 0, 0, 0.0f, (int)&v122);
    v38 = 1.0f;
    v34 = 1.0f;
    if (m_270 < 0.0f) {
        if (m_244 == 2) {
            *(S16 *)&v208 = *(S16 *)&v92;
        } else {
            *(S16 *)&v208 = *(S16 *)&v157;
        }
        v82 = (int)this + 0x244;
        v78 = 2;
        v71 = 1;
        v68 = 0;
        v29 = 0;
        v204 = v164;
        v167 = 1.0f;
        v163 = 1.0f;
        v176 = 0.0f;
        v172 = 0.0f;
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_278, 5e+01f, 2.8e+02f, 57, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v208, (const EVec2 *)&v176, (const EVec2 *)&v167, 0.0f, 0, 0, 0, (EBox2 *)&v122);
        if (v204 > 0.0f && !Bool((int)(*(int *)(*(int *)(*(int *)(g_78bc20 + 0x88d8) + 4) + 16) > 0)) && !Bool((int)(*(int *)(*(int *)(*(int *)(g_78bc20 + 0x88dc) + 8) + 16) > 0))) {
            ((List<S32> *)(*(int *)(g_78bc20 + 0x8c64) + 124))->AddS<8>(*(S32 *)&v122);
        }
    }
    v160 = m_2a8 * g_78bbf0_f;
    if (m_248 - v160 > K(RetF((float)fabs(K(m_270))))) {
        if (m_244 == 3) {
            *(S16 *)&v208 = *(S16 *)&v92;
        } else {
            *(S16 *)&v208 = *(S16 *)&v157;
        }
        v82 = (int)this + 0x244;
        v78 = 3;
        v71 = 0;
        v68 = 0;
        v29 = 0;
        v204 = v164;
        v205 = 1.0f;
        v201 = 1.0f;
        (*(float *)&v46) = 0.0f;
        v209 = 0.0f;
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_278, 583.0f, 344.0f, 57, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v208, (const EVec2 *)&v46, (const EVec2 *)&v205, 1.8e+02f, 0, 0, 0, (EBox2 *)&v122);
        if (v204 > 0.0f && !Bool((int)(*(int *)(*(int *)(*(int *)(g_78bc20 + 0x88d8) + 4) + 16) > 0)) && !Bool((int)(*(int *)(*(int *)(*(int *)(g_78bc20 + 0x88dc) + 8) + 16) > 0))) {
            ((List<S32> *)(*(int *)(g_78bc20 + 0x8c64) + 124))->AddS<32>(*(S32 *)&v122);
        }
    }
    ((Unk *)&v200)->Func_00485280();
    ((Unk *)&v200)->Func_00408960(0, 0);
    Space<60>();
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
