// First pass, SlideshowControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S32 { int m[8]; };
struct S40 { int m[10]; };
struct S48 { int m[12]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S256 { int m[64]; };
struct S264 { int m[66]; };

// globals, named after their address
extern char g_70f05c_c;
extern char g_791508_c;
extern char g_7915fc_c;
extern char g_7952b0_c;
extern float g_704fb0_f;
extern float g_70d354_f;
extern float g_70f040_f;
extern float g_70f044_f;
extern float g_70f048_f;
extern float g_70f04c_f;
extern float g_70f174_f;
extern float g_78c964_f;
extern float g_78c968_f;
extern float g_78c96c_f;
extern float g_78c970_f;
extern float g_78c974_f;
extern float g_78c978_f;
extern float g_78c988_f;
extern int g_781d90;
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
struct V8_is {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int Call(const char *);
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
struct V33_i {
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
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual int Call();
};
struct V34_i {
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
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual int Call();
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_004021c0();
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_004cf990(int, int);
    int Func_004d15e0(int, int);
    int Func_004d5130(int);
    int Func_004e5d70();
    int Func_0052ab50(int);
    int Func_0052abd0(int);
    int Func_0055b3c0();
    int Func_0055b3d0(int);
    int Func_0055b830();
    int Func_0055d060();
    void Func_0055e160();
    void Func_0055e1f0(int, float);
    int Func_006846c0(int, int, int, int, int, int);
};

float NormalizeAngle(float);
int sprintf_safe(int, int, const char *, int);

class Class_004cada0 : public Unk {
public:
    void Func_0055e160();
    void Func_0055e1f0(int a0, float a1);

    int m_0;
    char pad4[0x598];
    float m_59c;
    float m_5a0;
    float m_5a4;
};

class ECamera : public Unk {
public:
    int CartesianToQuaternion(const EVec3 &);
};

class EControlHandler : public Unk {
public:
    bool Activate(void *);
    int Construct(GameApp *);
    bool Deactivate();
};

class EFileManager : public Unk {
public:
    bool Exists(const char *, EFileLoc);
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

class EListBase : public Unk {
public:
    int FindIndex(unsigned int);
};

class ERenderer : public Unk {
public:
    int ClearRenderTarget(int, int, int, int, float);
    int DeleteTexture(int, int);
    int GetTextureDimensions(unsigned int, unsigned int &, unsigned int &);
    int RestoreRenderTarget();
    int SetRenderState(ERenderState *);
    int SetRenderTarget(unsigned int, unsigned int, CUBEMAPFACE);
};

class ESlideshowControlHandler : public Unk {
public:
    int Construct(GameApp *gameApp);
    int Func_0055b3c0();
    int Func_0055b3d0(int a0);
    int Destruct();
    void Shutdown();
    bool Activate(void *a0);
    void resetSlides();
    void Startup();
    void HandleControls_Internal(Input &input);
    void RequestRender();
    void UnloadAssets();
    int LoadVaultTexture(const char *str);
    bool Deactivate();
    void SetupAssets();
    void InitSlides(const char *str, int a1, const char *str2);
    void springUpdate(int a0);
    int GetCurrentSlide();
    int GetNextSlide();
    int GetPrevSlide();
    void OffscreenBlurr();
    int displayTitleText(int a0, int a1, float a2, int a3, int a4);
    void showCurrentSlide();
    int springUpdate(float *);
    void Part_0055d060_9(float &a100, float &a101, int a102, float a103, float a104, float &a105, float &a106, float a107);

    int m_0;
    char pad4[0x19];
    unsigned char m_1d;
    char pad1e[0x212];
    unsigned char m_230;
    char pad231[0x3];
    int m_234;
    unsigned char m_238;
    char pad239[0x3];
    int m_23c;
    int m_240;
    int m_244;
    float m_248;
    int m_24c;
    char pad250[0x4];
    int m_254;
    char pad258[0x90];
    float m_2e8;
    float m_2ec;
    int m_2f0;
    int m_2f4;
    int m_2f8;
    char pad2fc[0x8];
    unsigned char m_304;
    char pad305[0x3];
    int m_308;
    unsigned char m_30c;
    char pad30d[0xfd];
    unsigned char m_40a;
    unsigned char m_40b;
    int m_40c;
    unsigned char m_410;
    char pad411[0x3];
    int m_414;
    unsigned char m_418;
    char pad419[0x3];
    float m_41c;
    float m_420;
    float m_424;
    int m_428;
    int m_42c;
    int m_430;
    int m_434;
    int m_438;
    int m_43c;
    int m_440;
    int m_444;
};

class ESpriteManager : public Unk {
public:
    int AddSprite(unsigned int, float, float, unsigned int, const EBox2 *, const EVec4 *, const EVec2 *, const EVec2 *, float, EVec2 *, unsigned int, unsigned int, EBox2 *);
};

class GameApp : public Unk {
public:
    int BlitTexture(int, int, int, int, int, int, float, int, int);
    int BlitTextureFiltered(unsigned int, unsigned int, BLENDMODE, FILTERTYPE, const EVec2 *, const EVec2 *, const EVec4 *, ERect *);
    int LookupLocalizedString(const char *);
    int OverrideIngameLoading(int);
    int RenderUnitScreenTri();
    int SetShaderAlphaCombineBlit(int, int, int, int, int, int, int, int, int);
    int SetUIControlHandler(CONTROL_HANDLER_TYPE);
};

// ESlideshowControlHandler::ESlideshowControlHandler(GameApp*)
int ESlideshowControlHandler::Construct(GameApp *gameApp)
{
    int v21;
    int v11;
    int v5;

    ((EControlHandler *)this)->Construct(gameApp);
    m_0 = (int)&g_70f05c_c;
    v11 = 20;
    v5 = (int)this + 0x248;
    while ((v11 = v11 - 1) >= 0) {
        *(float *)v5 = 0.0f;
        *(int *)(v5 + 4) = -1;
        v5 = v5 + 8;
    }
    v21 = (int)this + 0x41c;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    m_23c = 0;
    m_244 = 0;
    m_240 = 0;
    m_424 = 0.0f;
    m_2ec = 4e+02f;
    m_1d = 1;
    m_304 = 1;
    m_2f0 = 0;
    m_2f4 = 0;
    m_2f8 = 0;
    m_434 = 0;
    m_438 = 0;
    m_43c = 0;
    m_428 = 0;
    m_42c = 0;
    m_430 = 0;
    m_2e8 = 1.0f;
    m_40b = 0;
    m_230 = 0;
    m_234 = 0;
    m_410 = 0;
    m_238 = 0;
    m_440 = 0;
    m_444 = 0;
    m_418 = 0;
    return (int)this;
}

int ESlideshowControlHandler::Func_0055b3c0()
{
    return 17;
}

int ESlideshowControlHandler::Func_0055b3d0(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ESlideshowControlHandler::~ESlideshowControlHandler()
int ESlideshowControlHandler::Destruct()
{
    m_0 = (int)&g_70f05c_c;
    return Func_004e5d70();
}

// ESlideshowControlHandler::Shutdown()
void ESlideshowControlHandler::Shutdown()
{
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (m_428 != 0) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderTarget(m_428, *(int *)(g_78bc20 + 0x811c), (CUBEMAPFACE)0);
        v26 = 0.0f;
        v21 = 0.0f;
        v11 = 0.0f;
        v5 = 0.0f;
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->ClearRenderTarget((int)&v26, 1, 1, 1, 1.0f);
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->RestoreRenderTarget();
    }
    if (m_42c != 0) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderTarget(m_42c, *(int *)(g_78bc20 + 0x811c), (CUBEMAPFACE)0);
        v59 = 0.0f;
        v45 = 0.0f;
        v39 = 0.0f;
        v28 = 0.0f;
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->ClearRenderTarget((int)&v59, 1, 1, 1, 1.0f);
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->RestoreRenderTarget();
    }
    if (m_428 != 0) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteTexture(m_428, 1);
    }
    if (m_42c != 0) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteTexture(m_42c, 1);
    }
    if (m_430 != 0) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteTexture(m_430, 1);
    }
    if (m_2f4 != 0) {
        ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->DeleteTexture(m_438, 1);
    }
    if (m_2f0 != 0) {
        ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->DeleteTexture(m_434, 1);
    }
    if (m_2f8 != 0) {
        ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->DeleteTexture(m_43c, 1);
    }
    if (m_440 != 0) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteTexture(m_440, 1);
    }
    if (m_444 != 0) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteTexture(m_444, 1);
    }
    m_440 = 0;
    m_444 = 0;
    m_428 = 0;
    m_42c = 0;
    m_430 = 0;
    m_2f8 = 0;
    m_43c = 0;
    m_2f0 = 0;
    m_2f4 = 0;
    m_438 = 0;
    m_434 = 0;
    m_40c = -1;
}

// ESlideshowControlHandler::Activate(void*)
bool ESlideshowControlHandler::Activate(void *a0)
{
    int v11;
    int v5;

    m_230 = 1;
    m_234 = 0;
    v5 = *(int *)(g_78bc20 + 0x8234);
    if (v5 != (int)this) {
        return false;
    }
    v11 = *(int *)(g_78bc20 + 0x8c64);
    if (!Bool(*(int *)v11 != 0)) {
        ((V33_i *)*(int *)(g_78bc20 + 0x198))->Call();
    }
    m_23c = 0;
    m_240 = 0;
    m_2ec = 4e+02f;
    m_248 = g_78c970_f;
    Func_0055b830();  // ESlideshowControlHandler::resetSlides()
    m_304 = 1;
    m_308 = ((V8_is *)*(int *)(g_78bc20 + 0x198))->Call("Vaults");
    m_238 = 0;
    m_418 = 0;
    return ((EControlHandler *)this)->Activate(a0);
}

// ESlideshowControlHandler::resetSlides()
void ESlideshowControlHandler::resetSlides()
{
    if (m_23c == m_240) {
        return;
    }
    m_23c = m_240;
    if (m_304) {
        *(float *)((int)this + m_23c * 8 + 0x248) = g_78c968_f;
    } else {
        *(float *)((int)this + m_23c * 8 + 0x248) = g_78c96c_f;
    }
    m_41c = 0.0f;
}

// ESlideshowControlHandler::Startup()
void ESlideshowControlHandler::Startup()
{
}

// ESlideshowControlHandler::HandleControls_Internal(Input&)
void ESlideshowControlHandler::HandleControls_Internal(Input &input)
{
    int v232;
    S32 v227;
    int v223;
    int v198;
    int v194;
    S8 v190;
    int v148;
    int v144;
    int v140;
    S8 v106;
    int v102;
    int v96;
    S8 v85;
    S8 v80;
    S8 v43;
    S8 v38;
    int v34;
    int v24;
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
    S16 v59;
    int v45;
    int v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    int v5;

    v83 = 5;
    if (m_40c == 0 && *(unsigned char *)((int)&input + 28)) {
        *(int *)((int)&input + 12) = -6;
        *(unsigned char *)((int)&input + 28) = 0;
    } else {
        if (m_40c == 1 && *(unsigned char *)((int)&input + 28)) {
            *(int *)((int)&input + 12) = 6;
            *(unsigned char *)((int)&input + 28) = 0;
        } else {
            if (m_40c == 2 && *(unsigned char *)((int)&input + 28)) {
                *(unsigned char *)((int)&input + 29) = 1;
                *(unsigned char *)((int)&input + 28) = 0;
            }
        }
    }
    if (*(int *)((int)&input + 12) > 5 && m_2e8 >= 1.0f) {
        m_2ec = 0.0f;
        if (m_23c < m_244 - 1) {
            m_240 = m_240 + 1;
        } else {
            m_240 = 0;
        }
        m_304 = 1;
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(m_308, 0, 0);
        if (m_240 == m_244 - 1) {
            m_40b = 1;
        }
    } else {
        if (*(unsigned char *)((int)&input + 29)) {
            ((GameApp *)g_78bc20)->SetUIControlHandler((CONTROL_HANDLER_TYPE)(-1));
            ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(m_308, 0, 0);
        } else {
            if (*(int *)((int)&input + 12) < -5 && m_2e8 >= 1.0f) {
                m_2ec = 0.0f;
                if (m_23c > 0) {
                    m_240 = m_240 - 1;
                } else {
                    m_240 = m_244 - 1;
                }
                m_304 = 0;
                ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(m_308, 0, 0);
            }
        }
    }
    if (!m_410) {
        return;
    }
    v24 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    v70 = *(int *)(v24 + 8);
    v94 = 1.0f;
    v93 = 1.0f;
    v92 = 1.0f;
    v91 = 1.0f;
    v19 = 0.8f;
    v8 = 0.8f;
    v157 = 0.8f;
    v153 = 1.0f;
    v45 = (int)this + 0x40c;
    v39 = 0;
    v28 = 0;
    v26 = 0;
    v5 = 0;
    if (m_40c == 0) {
        *(S16 *)&v94 = *(S16 *)&v19;
    } else {
        v94 = 1.0f;
        v93 = 1.0f;
        v92 = 1.0f;
        v91 = 1.0f;
    }
    v117 = 1.0f;
    v113 = 1.0f;
    (*(float *)&v38) = 1.0f;
    *(float *)((char *)&v38 + 4) = 1.0f;
    (*(float *)&v43) = 0.0f;
    *(float *)((char *)&v43 + 4) = 0.0f;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_414, 5e+01f, 2.8e+02f, 74, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v94, (const EVec2 *)&v43, (const EVec2 *)&v38, 0.0f, 0, 0, 0, (EBox2 *)&v59);
    v140 = *(int *)(g_78bc20 + 0x8c64) + 124;
    v96 = ((Unk *)v140)->Func_00408bc0(32, 1, 0);
    (v102 = (v96 << 5) + *(int *)(v140 + 8)) ? (memcpy((void *)v102, (void *)&v59, 32), v102) : 0;
    if (m_40c == 1) {
        *(S16 *)&v94 = *(S16 *)&v19;
    } else {
        v94 = 1.0f;
        v93 = 1.0f;
        v92 = 1.0f;
        v91 = 1.0f;
    }
    v45 = (int)this + 0x40c;
    v39 = 1;
    v28 = 0;
    v26 = 0;
    v5 = 0;
    (*(float *)&v80) = 1.0f;
    *(float *)((char *)&v80 + 4) = 1.0f;
    (*(float *)&v85) = 0.0f;
    *(float *)((char *)&v85 + 4) = 0.0f;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_414, 595.0f, 344.0f, 74, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v94, (const EVec2 *)&v85, (const EVec2 *)&v80, 1.8e+02f, 0, 0, 0, (EBox2 *)&v59);
    v194 = *(int *)(g_78bc20 + 0x8c64) + 124;
    v144 = ((Unk *)v194)->Func_00408bc0(32, 1, 0);
    (v148 = (v144 << 5) + *(int *)(v194 + 8)) ? (memcpy((void *)v148, (void *)&v59, 32), v148) : 0;
    if (m_40c == 2) {
        *(S16 *)&v94 = *(S16 *)&v19;
    } else {
        v94 = 1.0f;
        v93 = 1.0f;
        v92 = 1.0f;
        v91 = 1.0f;
    }
    v45 = (int)this + 0x40c;
    v39 = 2;
    v28 = 0;
    v26 = 0;
    v5 = 0;
    ((EFont *)v70)->DisplayText2(3.2e+02f, 445.0f, ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZG041TO/"), 8, (int)&v94, 0, 0, 73, 0.0f, 1, 0, 0.0f, (int)&v59);
    v232 = *(int *)(g_78bc20 + 0x8c64) + 124;
    v198 = ((Unk *)v232)->Func_00408bc0(32, 1, 0);
    (v223 = (v198 << 5) + *(int *)(v232 + 8)) ? (memcpy((void *)v223, (void *)&v59, 32), v223) : 0;
    v34 = 0;
    for (; v34 < 12; v34 = v34 + 1) {
        if (*(unsigned char *)((int)&input + v34 + 28)) {
            *(unsigned char *)((int)&input + v34 + 28) = 0;
        }
    }
}

// ESlideshowControlHandler::RequestRender()
void ESlideshowControlHandler::RequestRender()
{
    if (!m_410) {
        return;
    }
    Func_0055d060();  // ESlideshowControlHandler::showCurrentSlide()
}

// ESlideshowControlHandler::UnloadAssets()
void ESlideshowControlHandler::UnloadAssets()
{
    int v5;

    v5 = 0;
    for (; v5 < m_244; v5 = v5 + 1) {
        ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->DeleteTexture(*(int *)((int)this + v5 * 8 + 0x24c), 1);
        *(int *)((int)this + v5 * 8 + 0x24c) = 0;
    }
    ((V6_i *)this)->Call();
    m_238 = 0;
    m_410 = 0;
}

// ESlideshowControlHandler::LoadVaultTexture(char const*)
int ESlideshowControlHandler::LoadVaultTexture(const char *str)
{
    int v26;
    S264 v21;
    int v11;
    int v5;

    v5 = (int)str;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        (int)strncpy((char *)(int)&v21, (const char *)str, 0x104);
        v26 = (int)strstr((const char *)(int)&v21, ".");
        if (v26 != 0) {
            sprintf_safe(v26, 0x104, "_%s.dds", g_78bc20 + 0x9554);
            if (((EFileManager *)g_781d90)->Exists((const char *)&v21, (EFileLoc)3)) {
                v5 = (int)&v21;
            }
        }
    }
    return ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture((const char *)v5, 8, 0);
}

// ESlideshowControlHandler::Deactivate()
bool ESlideshowControlHandler::Deactivate()
{
    int v5;

    m_230 = 0;
    m_234 = 0;
    m_238 = 1;
    v5 = *(int *)(g_78bc20 + 0x8c64);
    if (!Bool(*(int *)v5 != 0)) {
        ((V34_i *)*(int *)(g_78bc20 + 0x198))->Call();
    }
    return ((EControlHandler *)this)->Deactivate();
}

// ESlideshowControlHandler::SetupAssets()
void ESlideshowControlHandler::SetupAssets()
{
    S256 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S256 v21;
    int v11;
    int v5;

    ((GameApp *)g_78bc20)->OverrideIngameLoading(1);
    m_428 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006846c0(0, 128, 128, 1, 12, 0);
    m_42c = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006846c0(0, 128, 128, 1, 12, 0);
    m_430 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006846c0(0, 128, 128, 1, 12, 0);
    m_440 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006846c0(0, 128, 128, 1, 12, 0);
    m_444 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006846c0(0, 128, 128, 1, 12, 0);
    m_438 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\Vaults\\Background.tga", 8, 0);
    m_2f4 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_438, 0);
    m_434 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\Vaults\\Border.tga", 8, 0);
    m_2f0 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_434, 0);
    m_43c = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\Vaults\\alphamask.tga", 8, 0);
    m_2f8 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_43c, 0);
    v28 = 0;
    for (; v28 < 20; v28 = v28 + 1) {
        *(int *)((int)this + v28 * 8 + 0x24c) = *(int *)(g_78bc20 + 0x80b8);
    }
    m_24c = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\vaults\\title.tga", 8, 0);
    m_254 = LoadVaultTexture((const char *)(m_234));
    (int)strncpy((char *)(int)&v21, (const char *)m_234, 255);
    v26 = (int)strchr((const char *)(int)&v21, 46);
    if (v26 != 0) {
        v26 = v26 - 1;
        *(unsigned char *)v26 = 0;
    }
    v39 = 2;
    for (; v39 < m_244; v39 = v39 + 1) {
        v45 = v39 - 1;
        _snprintf((char *)(int)&v59, 255, "%s%d.tga", (int)&v21, v39);
        *(char *)((char *)&v59 + 254) = 0;
        *(int *)((int)this + v39 * 8 + 0x24c) = LoadVaultTexture((const char *)&v59);
    }
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource/Textures/UI/arrow.tga", 8, 0);
    m_414 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    ((GameApp *)g_78bc20)->OverrideIngameLoading(0);
    m_230 = 0;
    m_410 = 1;
}

// ESlideshowControlHandler::InitSlides(char const*, int, char const*)
void ESlideshowControlHandler::InitSlides(const char *str, int a1, const char *str2)
{
    int v11;
    S256 v5;

    m_230 = 1;
    m_234 = (int)str;
    m_244 = a1 + 1;
    m_30c = 0;
    if (str2 != 0) {
        (int)strncpy((char *)((int)this + 0x30c), (const char *)((GameApp *)g_78bc20)->LookupLocalizedString(str2), 255);
        m_40a = 0;
    }
    m_40b = 0;
    *(unsigned char *)(g_78bc20 + 0x9034) = 1;
    m_2f8 = 0;
    m_2f0 = 0;
    m_2f4 = 0;
    v11 = 0;
    for (; v11 < 20; v11 = v11 + 1) {
        *(int *)((int)this + v11 * 8 + 0x24c) = 0;
    }
    m_410 = 0;
    (int)strncpy((char *)(int)&v5, (const char *)m_234, 255);
    *(char *)((char *)&v5 + 254) = 0;
    (int)_strlwr((char *)(int)&v5);
    if ((int)strstr((const char *)(int)&v5, "concept art")) {
        m_418 = 1;
        return;
    }
    m_418 = 0;
}

// ESlideshowControlHandler::springUpdate(float*)
void ESlideshowControlHandler::springUpdate(int a0)
{
    float v11;
    float v5;

    v5 = 0.0f;
    v5 = *(float *)a0 - g_78c970_f;
    if ((float)(float)fabs(v5) < 0.0001f) {
        return;
    }
    v11 = v5 * g_70f044_f;
    m_41c = m_41c - v11;
    m_420 = m_41c / g_70f048_f;
    *(float *)a0 = *(float *)a0 + m_420;
    m_41c = 0.0f;
}

// ESlideshowControlHandler::GetCurrentSlide()
int ESlideshowControlHandler::GetCurrentSlide()
{
    return m_23c;
}

// ESlideshowControlHandler::GetNextSlide()
int ESlideshowControlHandler::GetNextSlide()
{
    int v5;

    v5 = m_23c + 1;
    if (v5 > m_244 - 1) {
        v5 = 0;
    }
    return v5;
}

// ESlideshowControlHandler::GetPrevSlide()
int ESlideshowControlHandler::GetPrevSlide()
{
    int v5;

    v5 = m_23c - 1;
    if (m_23c - 1 < 0) {
        v5 = m_244 - 1;
    }
    return v5;
}

// ESlideshowControlHandler::OffscreenBlurr()
void ESlideshowControlHandler::OffscreenBlurr()
{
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
    int v85;
    int v80;
    int v43;
    int v38;
    float v34;
    int v24;
    int v19;
    int v8;
    int v157;
    S16 v153;
    int v117;
    unsigned char v113;
    unsigned char v94;
    unsigned char v93;
    unsigned char v92;
    S40 v91;
    S60 v83;
    int v70;
    float v59;
    float v45;
    int v39;
    int v28;
    int v26;
    float v21;
    float v11;
    int v5;

    if (!m_410) {
        return;
    }
    v38 = GetNextSlide();
    if (!m_304) {
        v38 = GetPrevSlide();
    }
    v70 = *(int *)((int)this + m_23c * 8 + 0x24c);
    v19 = *(int *)((int)this + v38 * 8 + 0x24c);
    v24 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v70, 0);
    v28 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v19, 0);
    if (m_2e8 >= 1.0f) {
        return;
    }
    ((Unk *)&v8)->Func_004021c0();
    v117 = 1;
    v113 = 0;
    v94 = 0;
    v157 = 2;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((ERenderState *)&v8);
    v26 = 0;
    v39 = 0;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v24, *(unsigned int *)&v26, *(unsigned int *)&v39);
    v223 = (float)(unsigned int)v26;
    v198 = (float)(unsigned int)v39;
    v59 = v223;
    v45 = v198;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(m_440, *(unsigned int *)&v26, *(unsigned int *)&v39);
    v232 = (float)(unsigned int)v26;
    v227 = (float)(unsigned int)v39;
    v21 = v232;
    v11 = v227;
    v34 = (1.0f - m_2e8) * 1e+01f;
    v5 = (int)v34;
    ((GameApp *)g_78bc20)->BlitTexture(v24, m_440, 2, 0, 0, 0, 0.0f, 0, 0);
    v43 = 0;
    for (; v43 < v5; v43 = v43 + 1) {
        ((GameApp *)g_78bc20)->BlitTextureFiltered(m_440, m_444, (BLENDMODE)2, (FILTERTYPE)4, 0, 0, 0, 0);
        ((GameApp *)g_78bc20)->BlitTextureFiltered(m_444, m_440, (BLENDMODE)2, (FILTERTYPE)4, 0, 0, 0, 0);
    }
    ((GameApp *)g_78bc20)->BlitTexture(m_440, m_444, 2, 0, 0, 0, 1.0f, 0, 0);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderTarget(m_428, *(int *)(g_78bc20 + 0x811c), (CUBEMAPFACE)0);
    v140 = 0.0f;
    v106 = 0.0f;
    v102 = 0.0f;
    v96 = 1.0f;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->ClearRenderTarget((int)&v140, 1, 1, 1, 1.0f);
    ((GameApp *)g_78bc20)->SetShaderAlphaCombineBlit(m_444, m_2f8, (int)&v21, (int)&v59, (int)&g_7952b0_c, (int)&v59, (int)&g_791508_c, 0, 0);
    ((GameApp *)g_78bc20)->RenderUnitScreenTri();
    ((GameApp *)g_78bc20)->BlitTexture(v28, m_440, 2, 0, 0, 0, 0.0f, 0, 0);
    v80 = 0;
    for (; v80 < v5; v80 = v80 + 1) {
        ((GameApp *)g_78bc20)->BlitTextureFiltered(m_440, m_444, (BLENDMODE)2, (FILTERTYPE)4, 0, 0, 0, 0);
        ((GameApp *)g_78bc20)->BlitTextureFiltered(m_444, m_440, (BLENDMODE)2, (FILTERTYPE)4, 0, 0, 0, 0);
    }
    ((GameApp *)g_78bc20)->BlitTexture(m_440, m_444, 2, 0, 0, 0, 1.0f, 0, 0);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderTarget(m_42c, *(int *)(g_78bc20 + 0x811c), (CUBEMAPFACE)0);
    v194 = 0.0f;
    v190 = 0.0f;
    v148 = 0.0f;
    v144 = 1.0f;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->ClearRenderTarget((int)&v194, 1, 1, 1, 1.0f);
    ((GameApp *)g_78bc20)->SetShaderAlphaCombineBlit(m_444, m_2f8, (int)&v21, (int)&v59, (int)&g_7952b0_c, (int)&v59, (int)&g_791508_c, 0, 0);
    ((GameApp *)g_78bc20)->RenderUnitScreenTri();
    ((GameApp *)g_78bc20)->BlitTexture(m_2f4, m_440, 2, 0, 0, 0, 0.0f, 0, 0);
    v85 = 0;
    for (; v85 < v5; v85 = v85 + 1) {
        ((GameApp *)g_78bc20)->BlitTextureFiltered(m_440, m_444, (BLENDMODE)2, (FILTERTYPE)4, 0, 0, 0, 0);
        ((GameApp *)g_78bc20)->BlitTextureFiltered(m_444, m_440, (BLENDMODE)2, (FILTERTYPE)4, 0, 0, 0, 0);
    }
    ((GameApp *)g_78bc20)->BlitTexture(m_440, m_430, 2, 0, 0, 0, 1.0f, 0, 0);
}

// ESlideshowControlHandler::displayTitleText(char*, EFont*, float, EVec2)
int ESlideshowControlHandler::displayTitleText(int a0, int a1, float a2, int a3, int a4)
{
    S56 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S8 v28;
    float v26;
    S12 v21;
    float v11;
    float v5;

    ((Unk *)&v21)->Func_00484550(0, 0);
    v26 = 1.3f;
    ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052ab50((int)&v28);
    ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052abd0((int)&v11);
    ((EFont *)a1)->WordWrap((const char *)a0, 2.2e+02f, *(EArray<EString> *)&v21, (*(float *)&v28));
    v45 = (int)&v21;
    v39 = 0;
    for (; Bool((int)((unsigned int)v39 < ((unsigned int)*(int *)v45 >> 5 & 0x7ffffff))); v39 = v39 + 1) {
        v59 = v39 * 12 + *(int *)(v45 + 8);
        v70 = *(int *)(v59 + 8);
        ((EFont *)a1)->DisplayText2(v11, v5, v70, 8, 0, 0, (int)&v28, 71, 0.0f, 0, (int)&a3, (float)(g_78c978_f * a2 + 9e+01f), 0);
        v5 = v5 + 35.0f;
    }
    ((Unk *)&v21)->Func_00485280();
    return ((Unk *)&v21)->Func_00408960(0, 0);
}

inline void ESlideshowControlHandler::Part_0055d060_9(float &a100, float &a101, int a102, float a103, float a104, float &a105, float &a106, float a107)
{
    float v11;
    float v5;
    v11 = 1.0f;
    v5 = 1.0f;
    a100 = 1.0f;
    a101 = 1.0f;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(a102, a103, a104, 68, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v11, (const EVec2 *)&a105, (const EVec2 *)&a106, (float)(g_78c978_f * a107 + 9e+01f), 0, 2, 0, 0);
}

// ESlideshowControlHandler::showCurrentSlide()
void ESlideshowControlHandler::showCurrentSlide()
{
    float v152;
    float v118;
    float v114;
    float v110;
    float v67;
    float v58;
    float v56;
    float v54;
    float v48;
    float v46;
    float v209;
    float v205;
    float v201;
    float v176;
    float v172;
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
    float v133;
    float v31;
    float v25;
    float v12;
    int v7;
    int v236;
    int v232;
    int v227;
    float v223;
    float v198;
    int v194;
    int v190;
    float v148;
    float v144;
    float v140;
    float v106;
    int v102;
    int v96;
    int v85;
    int v80;
    float v43;
    S8 v38;
    int v34;
    float v24;
    float v19;
    float v8;
    int v157;
    float v153;
    int v117;
    int v113;
    int v94;
    int v93;
    float v92;
    int v91;
    int v83;
    float v70;
    float v59;
    int v45;
    float v39;
    float v28;
    float v26;
    float v21;
    int v11;
    float v5;

    v227 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    v45 = *(int *)(v227 + 8);
    v117 = 0;
    v113 = 0;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(m_2f0, *(unsigned int *)&v117, *(unsigned int *)&v113);
    v102 = 0x280;
    v83 = 0x1e0;
    v223 = (float)(unsigned int)(v102 + 40) / (float)(unsigned int)v117;
    v198 = (float)(unsigned int)(v83 + 30) / (float)(unsigned int)v113;
    if (m_418) {
        v223 = (float)(unsigned int)(v102 + 140) / (float)(unsigned int)v117;
        v198 = (float)(unsigned int)(v83 + 30) / (float)(unsigned int)v113;
        v31 = 0.0f;
        v25 = 0.0f;
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_2f0, -65.0f, -2e+01f, 72, (const EBox2 *)&g_7915fc_c, 0, (const EVec2 *)&v31, (const EVec2 *)&v223, 0.0f, 0, 0, 0, 0);
    } else {
        v137 = 0.0f;
        v133 = 0.0f;
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_2f0, -2e+01f, -2e+01f, 72, (const EBox2 *)&g_7915fc_c, 0, (const EVec2 *)&v137, (const EVec2 *)&v223, 0.0f, 0, 0, 0, 0);
    }
    v80 = GetPrevSlide();
    v194 = GetNextSlide();
    v157 = *(int *)((int)this + m_23c * 8 + 0x24c);
    v94 = *(int *)((int)this + v80 * 8 + 0x24c);
    v34 = *(int *)((int)this + v194 * 8 + 0x24c);
    v96 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v157, 0);
    v190 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v94, 0);
    v11 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v34, 0);
    v93 = m_2f4;
    v19 = 3.2e+02f;
    v8 = 7.9e+02f;
    v5 = 5.5e+02f;
    if (m_2e8 >= 1.0f) {
        springUpdate((float *)((int)this + m_23c * 8 + 0x248));
    } else {
        v96 = m_428;
        if (m_304) {
            v11 = m_42c;
        } else {
            v190 = m_42c;
        }
        v93 = m_430;
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v96, *(unsigned int *)&v117, *(unsigned int *)&v113);
    }
    v26 = *(float *)((int)this + m_23c * 8 + 0x248);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v96, *(unsigned int *)&v117, *(unsigned int *)&v113);
    v140 = 4.7e+02f;
    v106 = 4.7e+02f;
    v24 = (float)(unsigned int)v117;
    v92 = (float)(unsigned int)v113;
    v223 = v140 / v24;
    v198 = v106 / v92;
    v148 = (float)cos(v26) * v5;
    v144 = (float)sin(v26) * v5;
    v43 = (float)(unsigned int)v117 / 2.0f;
    v21 = (float)(unsigned int)v113 / 2.0f;
    v148 = v148 - v43;
    v144 = v144 - v21;
    v148 = v148 + v19;
    v144 = v144 + v8;
    v39 = v148 + v43;
    v28 = v144 + v21;
    if (m_23c == 0) {
        v227 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83b8) - 1);
        v232 = *(int *)(v227 + 8);
        displayTitleText((int)this + 0x30c, v232, v26, *(int *)&v19, *(int *)&v8);
    }
    v212 = 1.0f;
    v189 = 1.0f;
    v185 = 1.0f;
    v181 = 1.0f;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v96, v148, v144, 70, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v212, (const EVec2 *)&v39, (const EVec2 *)&v223, (float)(g_78c978_f * v26 + 9e+01f), 0, 2, 0, 0);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v11, *(unsigned int *)&v117, *(unsigned int *)&v113);
    v223 = v140 / (float)(unsigned int)v117;
    v198 = v106 / (float)(unsigned int)v113;
    v43 = (float)(unsigned int)v117 / 2.0f;
    v21 = (float)(unsigned int)v113 / 2.0f;
    v26 = v26 + g_78c964_f;
    v148 = (float)cos(v26) * v5;
    v144 = (float)sin(v26) * v5;
    v148 = v148 - v43;
    v144 = v144 - v21;
    v148 = v148 + v19;
    v144 = v144 + v8;
    v39 = v148 + v43;
    v28 = v144 + v21;
    if (v194 == 0) {
        v227 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83b8) - 1);
        v236 = *(int *)(v227 + 8);
        displayTitleText((int)this + 0x30c, v236, v26, *(int *)&v19, *(int *)&v8);
    }
    v123 = 1.0f;
    v88 = 1.0f;
    v52 = 1.0f;
    v216 = 1.0f;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v11, v148, v144, 69, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v123, (const EVec2 *)&v39, (const EVec2 *)&v223, (float)(g_78c978_f * v26 + 9e+01f), 0, 2, 0, 0);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v190, *(unsigned int *)&v117, *(unsigned int *)&v113);
    v223 = v140 / (float)(unsigned int)v117;
    v198 = v106 / (float)(unsigned int)v113;
    v43 = (float)(unsigned int)v117 / 2.0f;
    v21 = (float)(unsigned int)v113 / 2.0f;
    v26 = *(float *)((int)this + m_23c * 8 + 0x248) - g_78c964_f;
    v148 = (float)cos(v26) * v5;
    v144 = (float)sin(v26) * v5;
    v148 = v148 - v43;
    v144 = v144 - v21;
    v148 = v148 + v19;
    v144 = v144 + v8;
    v39 = v148 + v43;
    v28 = v144 + v21;
    if (v80 == 0) {
        v227 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83b8) - 1);
        displayTitleText((int)this + 0x30c, (v7 = *(int *)(v227 + 8), v7), v26, *(int *)&v19, *(int *)&v8);
    }
    v172 = 1.0f;
    v167 = 1.0f;
    v163 = 1.0f;
    v127 = 1.0f;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v190, v148, v144, 69, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v172, (const EVec2 *)&v39, (const EVec2 *)&v223, (float)(g_78c978_f * v26 + 9e+01f), 0, 2, 0, 0);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v93, *(unsigned int *)&v85, *(unsigned int *)&v91);
    v70 = v140 / (float)(unsigned int)v85;
    v59 = v106 / (float)(unsigned int)v91;
    v43 = (float)(unsigned int)v85 / 2.0f;
    v21 = (float)(unsigned int)v91 / 2.0f;
    v153 = *(float *)((int)this + m_23c * 8 + 0x248) + g_70f04c_f / 6.0f;
    v148 = (float)cos(v153) * v5;
    v144 = (float)sin(v153) * v5;
    v148 = v148 - v43;
    v144 = v144 - v21;
    v148 = v148 + v19;
    v144 = v144 + v8;
    v39 = v148 + v43;
    v28 = v144 + v21;
    v209 = 1.0f;
    v205 = 1.0f;
    v201 = 1.0f;
    v176 = 1.0f;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v93, v148, v144, 68, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v209, (const EVec2 *)&v39, (const EVec2 *)&v70, (float)(g_78c978_f * v153 + 9e+01f), 0, 2, 0, 0);
    v153 = g_70f04c_f / 3.0f + v153;
    v148 = (float)cos(v153) * v5;
    v144 = (float)sin(v153) * v5;
    v148 = v148 - v43;
    v144 = v144 - v21;
    v148 = v148 + v19;
    v144 = v144 + v8;
    v39 = v148 + v43;
    v28 = v144 + v21;
    v56 = 1.0f;
    v54 = 1.0f;
    v48 = 1.0f;
    v46 = 1.0f;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v93, v148, v144, 68, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v56, (const EVec2 *)&v39, (const EVec2 *)&v70, (float)(g_78c978_f * v153 + 9e+01f), 0, 2, 0, 0);
    v153 = *(float *)((int)this + m_23c * 8 + 0x248) - g_70f04c_f / 6.0f;
    v148 = (float)cos(v153) * v5;
    v144 = (float)sin(v153) * v5;
    v148 = v148 - v43;
    v144 = v144 - v21;
    v148 = v148 + v19;
    v144 = v144 + v8;
    v39 = v148 + v43;
    v28 = v144 + v21;
    v114 = 1.0f;
    v110 = 1.0f;
    v67 = 1.0f;
    v58 = 1.0f;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v93, v148, v144, 68, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v114, (const EVec2 *)&v39, (const EVec2 *)&v70, (float)(g_78c978_f * v153 + 9e+01f), 0, 2, 0, 0);
    v153 = v153 - g_70f04c_f / 3.0f;
    v148 = (float)cos(v153) * v5;
    v144 = (float)sin(v153) * v5;
    v148 = v148 - v43;
    v144 = v144 - v21;
    v148 = v148 + v19;
    v144 = v144 + v8;
    v39 = v148 + v43;
    v28 = v144 + v21;
    Part_0055d060_9(v152, v118, v93, v148, v144, v39, v70, v153);
    m_2ec = m_2ec + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    m_2e8 = m_2ec / g_70f040_f;
    if (m_2e8 >= 1.0f) {
        m_2e8 = 1.0f;
        m_2ec = 4e+02f;
        Func_0055b830();  // ESlideshowControlHandler::resetSlides()
        return;
    }
    v12 = (float)(*(float *)(g_78bc20 + 0x14c) * 1e+03f) / g_70f040_f;
    v12 = v12 * g_78c974_f;
    if (m_304) {
        *(float *)((int)this + m_23c * 8 + 0x248) = *(float *)((int)this + m_23c * 8 + 0x248) + v12;
        return;
    }
    *(float *)((int)this + m_23c * 8 + 0x248) = *(float *)((int)this + m_23c * 8 + 0x248) - v12;
}

void Class_004cada0::Func_0055e160()
{
    S48 v28;
    S12 v26;
    S12 v21;
    S12 v11;
    S12 v5;

    m_0 = 5;
    *(S12 *)((int)this + 0x59c) = *(S12 *)Func_004d5130((int)&v5);  // ECamera::GetChaseAngles
    m_59c = 735.0f;
    *(S12 *)((int)this + 8) = *(S12 *)((Unk *)Func_004cf990((int)&v11, 1))->Func_00401dc0((int)&v26, Func_004d15e0((int)&v21, (int)this + 0x59c));
}

void Class_004cada0::Func_0055e1f0(int a0, float a1)
{
    S12 v8;
    float v157;
    float v153;
    float v117;
    float v113;
    int v94;
    float v93;
    float v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (a0 == 0) {
        return;
    }
    v11 = (float)*(int *)(a0 + 8);
    v5 = (float)*(int *)(a0 + 4);
    v21 = (float)*(unsigned char *)(a0 + 22) / 255.0f;
    v28 = (float)*(unsigned char *)(a0 + 23) / 255.0f;
    v26 = a1 * g_78c988_f;
    if (v11 != 0.0f) {
        v39 = *(unsigned char *)(g_78bc20 + 174) ? 1.0f : -1.0f;
        m_5a4 = v11 * v39 * v26 / 8e+01f + m_5a4;
        v92 = m_5a4;
        if (v92 > g_70d354_f) {
            v93 = 89.0f;
            goto L_55e305;
        }
        if (v92 < g_70f174_f) {
            v93 = -89.0f;
            goto L_55e305;
        }
        v93 = v92;
        L_55e305:;
        m_5a4 = v93;
    }
    if (v5 != 0.0f) {
        v45 = *(unsigned char *)(g_78bc20 + 173) ? -1.0f : 1.0f;
        m_5a0 = v5 * v45 * v26 / 6e+01f + m_5a0;
        NormalizeAngle(m_5a0);
    }
    if (v21 != 0.0f) {
        m_59c = v21 * 2e+01f * v26 + m_59c;
        v113 = m_59c;
        if (v113 > g_704fb0_f) {
            v117 = 2e+03f;
            goto L_55e3fe;
        }
        if (v113 < K(1.0f)) {
            v117 = 1.0f;
            goto L_55e3fe;
        }
        v117 = v113;
        L_55e3fe:;
        m_59c = v117;
    }
    if (v28 != 0.0f) {
        m_59c = m_59c - v28 * 2e+01f * v26;
        v153 = m_59c;
        if (v153 > g_704fb0_f) {
            v157 = 2e+03f;
            goto L_55e480;
        }
        if (v153 < K(1.0f)) {
            v157 = 1.0f;
            goto L_55e480;
        }
        v157 = v153;
        L_55e480:;
        m_59c = v157;
    }
    *(S12 *)((int)this + 8) = *(S12 *)((Unk *)Func_004cf990((int)&v59, 1))->Func_00401dc0((int)&v83, Func_004d15e0((int)&v70, (int)this + 0x59c));
    ((ECamera *)this)->CartesianToQuaternion(*(const EVec3 *)(Func_004cf990((int)&v91, 1)));
}
