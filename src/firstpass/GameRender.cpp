// First pass, GameRender.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S60 { int m[15]; };
struct S128 { int m[32]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern S12 g_7952ec_v3;
extern char g_78be70_c;
extern char g_791508_c;
extern char g_79154c_c;
extern char g_79155c_c;
extern char g_7952b0_c;
extern char g_7952c4_c;
extern char g_795318_c;
extern double g_78be88_d;
extern int g_781d90;
extern int g_78bc20;
extern int g_7952b0;
extern int g_7952b4;

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e80(int, float);
    int Func_004021c0();
    int Func_004130b0(int);
    int Func_00446b30(int, int);
    int Func_00446d60(int);
    int Func_0044d800(int);
    int Func_00454830(int);
    unsigned char Func_004cdb70(S24, int);
    int Func_004cfe20(int, int, int);
    int Func_004fa560(int);
    int Func_004fa580(int);
    int Func_0050c8b0();
    int Func_0050e550(int);
    int Func_005107a0();
    int Func_005117b0(int, float);
    int Func_005155b0(int);
    int Func_00517b80();
    void Func_00517bf0();
    bool Func_00517cf0();
    bool Func_0067aa10(int, int);
    int Func_0067ab90();
    bool Func_0067acb0(int);
    int Func_0067d330();
    bool Func_0067e5e0();
    int Func_0067e630();
    int Func_0067fa20(S16, int);
    int Func_0067fb50();
    int Func_0067fb60();
    int Func_006846c0(int, int, int, int, int, int);
    int Func_006848c0(int, int, int, int);
    int Func_00684e50(int, int, int, int, int);
    int Func_00692760(int);
    int Func_006a70c0(const char *, const char *, int);
};

int Func_0041c510(int);
int Func_00485150(int);
int GetCubemapNormal(int, int, float, float);

class Class_00506e90 : public Unk {
public:
    void Func_00517bf0();

    char pad0[0x5e];
    unsigned char m_5e;
    char pad5f[0x135];
    int m_194;
};

class Class_0050c8b0 : public Unk {
public:
    int Func_0050c8b0();
};

class Class_005117b0 : public Unk {
public:
    int Func_005117b0(int a0, float a1);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_005155b0 : public Unk {
public:
    int Func_005155b0(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00517cf0 : public Unk {
public:
    bool Func_00517cf0();

    char pad0[0x2c];
    int m_2c;
};

class DFMath : public Unk {
public:
    static float Distance_00694520(int, int);
};

class ECamera : public Unk {
public:
    int AttachToEntity(int, int, int, int);
    bool BoxVisible(S24, int, int);
    float CalculateScreenDiagonal(int);
    int SetPrimaryTarget(int, int);
};

class EDecalManager : public Unk {
public:
    int DrawAll(int);
};

class EFileManager : public Unk {
public:
    int GetFullPath(int, int, int, int);
};

class EGameTextureManager : public Unk {
public:
    int GetTextureHandle(int, int);
};

class EMeshEntity : public Unk {
public:
    int SetDistortionColor(float);
};

class EMeshFrag : public Unk {
public:
    float GetGlareIntensity();
    int Render();
};

class EMeshFragManager : public Unk {
public:
    int ClearInlineEntityFlags();
};

class EParticleManager : public Unk {
public:
    int DrawEmitter_004aee00(int);
};

class ERenderPatchManager : public Unk {
public:
    int DrawAll();
};

class ERenderProfileZone : public Unk {
public:
    int Construct(const char *, int);
    int Destruct();
};

class ERenderSplineManager : public Unk {
public:
    int DrawAll();
};

class ERenderer : public Unk {
public:
    int ClearRenderTarget(int, int, int, int, float);
    int CreateSurfaceAliasTexture(int, int, int, int);
    int CreateVertexBuffer(int, int, int, const char *);
    int DrawUnindexedVertexBuffer(int, int, int, int);
    int GetTextureDimensions(int, int, int);
    int GetViewportDimensions(int, int);
    int LockVertexBuffer(int, int, int, int);
    int PersistDisplay();
    int RestoreRenderTarget();
    int SetRenderState(int);
    int SetRenderTarget(int, int, int);
    int UnlockVertexBuffer(int);
};

class EScene : public Unk {
public:
    int RequestRender(int, int);
};

class ESpriteManager : public Unk {
public:
    int DrawAll(int, int);
    int PreprocessAll();
    int ResetFrame();
};

class ETiming : public Unk {
public:
    float GetMSTime(const char *);
    bool StartSubTimer(const char *, int);
    bool StopSubTimer(const char *);
};

class GameApp : public Unk {
public:
    bool InitShaders();
    int GetScreenImageTexture();
    int GetScreenDepthTexture();
    int GetSquareImageTexture();
    int GetSquareDepthTexture();
    int createZeroAlphaTexture();
    int createErrorTexture();
    int createNullBumpmapTexture();
    int createNormalizationCubemap(int a0);
    int createUnitScreenTriVB();
    int createUnitWorldQuadVB();
    int createUnitWorldBoxVB();
    int RenderUnitScreenTri();
    int RenderUnitWorldQuad();
    int RenderUnitWorldBox();
    unsigned char RenderVisibilityTestBox(int a0, int a1, unsigned char a2);
    void RenderColorClear(int a0, int a1);
    void RenderStencilClear(int a0);
    bool BoxVisible(int a0, int a1, unsigned char a2);
    float NearestViewDistance(int a0);
    float LargestPixelDiagonal(int a0);
    void SetRenderCamera(int a0);
    int GetRenderCamera();
    void SetRenderChannel(int a0);
    int SetClairvoyanceTarget(int a0, unsigned char a1);
    int PushStencilStack();
    void PopStencilStack();
    int ConvertNameToMonitorChannel(int a0);
    int SetMonitorChannelDimensions(int a0, int a1);
    int GetMonitorChannelTexture(int a0);
    int renderAurasToScreen();
    void renderPsychedelicToScreen();
    int renderReflections(int a0, int a1);
    void requestRenderMonitors();
    int renderClairvoyanceTint();
    void renderVolumeFogToTexture();
    void renderVolumeFogToScreen();
    int renderGlareToTexture();
    int renderGlareToScreen(int a0, int a1);
    void renderMotionBlurToTexture();
    int renderMotionBlurToScreen();
    int GetIdealRendererFlags();
    void CaptureScreenShot();
    int BlitTextureAveraged(int a0, int a1, int a2, int a3);
    int BlitTextureAlphaMasked(int a0, int a1, int a2, int a3, int a4);
    int BlitTextureDistorted(int a0, int a1, int a2, int a3, int a4, float a5, int a6);
    int BlitTextureCubemap(int a0, int a1, int a2);
    int CreateDownsampledZBuffer();
    void CopyFrameBuffer();
    int BlitTexture(int, int, int, int, int, int, float, int, int);
    int BlitTextureFiltered(int, int, int, int, int, int, int, int);
    bool CaptureHighResTiles();
    bool ConvertTilesToScreenShot(int);
    int GetCurrentCamera();
    bool InitPixelShaders();
    bool InitVertexShaders();
    int RenderSceneGeometry();
    int RenderSceneOverlays();
    int SetCameraType_004fa3d0(int, int);
    int SetShaderAlphaCombineBlit(int, int, int, int, int, int, int, int, int);
    int SetShaderAveragedBlit(int, int, int, int, int);
    int SetShaderColorBlit(int, int, int, int);
    int SetShaderConstantColor(int, int, int);
    int SetShaderDistortionBlit(int, int, int, int, int, int, int, int, float);
    int SetShaderTextureBlit(int, int, int, int, int, int, float, int, int);
    int renderAuraToScreen(int);
    int renderMonitorsToTexture();
    int renderNightvisionFilter(int, int);
    int renderProjectedLightsToTexture();
    int renderProjectedShadowsToTexture();
    int renderReflection(int, int, int);
    int requestRenderReflectors();

    char pad0[0x63];
    unsigned char m_63;
    char pad64[0x16];
    unsigned char m_7a;
    char pad7b[0x25];
    unsigned char m_a0;
    char pada1[0x7];
    unsigned char m_a8;
    char pada9[0x18];
    unsigned char m_c1;
    char padc2[0x3];
    unsigned char m_c5;
    unsigned char m_c6;
    unsigned char m_c7;
    char padc8[0x88];
    double m_150;
    char pad158[0x3c];
    int m_194;
    char pad198[0x18];
    int m_1b0;
    int m_1b4;
    char pad1b8[0x8];
    int m_1c0;
    char pad1c4[0x8];
    int m_1cc;
    int m_1d0;
    int m_1d4;
    char pad1d8[0x50];
    int m_228;
    char pad22c[0x4];
    int m_230;
    char pad234[0x7e88];
    int m_80bc;
    char pad80c0[0x8];
    int m_80c8;
    char pad80cc[0x4];
    int m_80d0;
    int m_80d4;
    char pad80d8[0x10];
    int m_80e8;
    char pad80ec[0xc];
    int m_80f8;
    char pad80fc[0x1c];
    int m_8118;
    char pad811c[0xc];
    int m_8128;
    int m_812c;
    char pad8130[0x20];
    int m_8150;
    char pad8154[0x4];
    int m_8158;
    int m_815c;
    int m_8160;
    char pad8164[0x4];
    int m_8168;
    char pad816c[0x2fc];
    int m_8468;
    int m_846c;
    int m_8470;
    char pad8474[0x1c];
    unsigned char m_8490;
    unsigned char m_8491;
    unsigned char m_8492;
    char pad8493[0x1];
    int m_8494;
    char pad8498[0x7f8];
    int m_8c90;
    int m_8c94;
    char pad8c98[0x34c];
    int m_8fe4;
    char pad8fe8[0x4c];
    unsigned char m_9034;
};

// GameApp::InitShaders()
bool GameApp::InitShaders()
{
    ((ETiming *)((int)this + 0x8904))->StartSubTimer("InitShaders", 2);
    InitVertexShaders();
    InitPixelShaders();
    ((ETiming *)((int)this + 0x8904))->StopSubTimer("InitShaders");
    ((ETiming *)((int)this + 0x8904))->GetMSTime("InitShaders");
    return true;
}

int Class_0050c8b0::Func_0050c8b0()
{
    int v11;
    int v5;

    v11 = 4;
    v5 = (int)this + 0x3b0;
    v5 = K(68) * v11 + v5;
    while ((v11 = v11 - 1) >= 0) {
        v5 = v5 - 68;
    }
    return ((Unk *)((int)this + 0x2d8))->Func_0067d330();
}

// GameApp::GetScreenImageTexture()
int GameApp::GetScreenImageTexture()
{
    return m_80c8;
}

// GameApp::GetScreenDepthTexture()
int GameApp::GetScreenDepthTexture()
{
    return m_80e8;
}

// GameApp::GetSquareImageTexture()
int GameApp::GetSquareImageTexture()
{
    return m_80f8;
}

// GameApp::GetSquareDepthTexture()
int GameApp::GetSquareDepthTexture()
{
    return m_8118;
}

// GameApp::createZeroAlphaTexture()
int GameApp::createZeroAlphaTexture()
{
    int v11;
    int v5;

    v11 = ((Unk *)m_194)->Func_006846c0(6, 1, 1, 1, 0, 0);
    if (v11 == 0) {
        return 0;
    }
    v5 = ((Unk *)m_194)->Func_00684e50(v11, 0, 0, 0, 0);
    *(unsigned char *)v5 = 0;
    ((ERenderer *)m_194)->CreateSurfaceAliasTexture(v11, 0, 1, 0);
    return v11;
}

// GameApp::createErrorTexture()
int GameApp::createErrorTexture()
{
    int v26;
    S60 v21;
    int v11;
    int v5;

    v11 = ((Unk *)m_194)->Func_006846c0(0, 1, 1, 1, 0, 0);
    if (v11 == 0) {
        return 0;
    }
    v5 = ((Unk *)m_194)->Func_00684e50(v11, 0, 0, 0, 0);
    *(int *)v5 = Func_0041c510((int)&g_79154c_c);
    ((ERenderer *)m_194)->CreateSurfaceAliasTexture(v11, 0, 1, 0);
    return v11;
}

// GameApp::createNullBumpmapTexture()
int GameApp::createNullBumpmapTexture()
{
    int v11;
    int v5;

    v11 = 0;
    v11 = ((Unk *)m_194)->Func_006846c0(0, 1, 1, 1, 0, 0);
    if (v11 == 0) {
        return 0;
    }
    v5 = ((Unk *)m_194)->Func_00684e50(v11, 0, 0, 0, 0);
    *(int *)v5 = -0x808001;
    ((ERenderer *)m_194)->CreateSurfaceAliasTexture(v11, 0, 1, 0);
    return v11;
}

// GameApp::createNormalizationCubemap(unsigned int)
int GameApp::createNormalizationCubemap(int a0)
{
    S52 v70;
    float v59;
    S12 v45;
    int v39;
    float v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = ((Unk *)m_194)->Func_006848c0(1, a0, 1, 0);
    if (v5 == 0) {
        return 0;
    }
    v11 = 0;
    for (; (unsigned int)v11 < 6; v11 = v11 + 1) {
        v21 = ((Unk *)m_194)->Func_00684e50(v5, 0, 0, 0, v11);
        v26 = 0;
        for (; (unsigned int)v26 < a0; v26 = v26 + 1) {
            v28 = (float)(unsigned int)v26 / (float)(unsigned int)(a0 - 1);
            v39 = 0;
            for (; (unsigned int)v39 < a0; v39 = v39 + 1) {
                v59 = (float)(unsigned int)v39 / (float)(unsigned int)(a0 - 1);
                GetCubemapNormal((int)&v45, v11, v59, v28);
                *(int *)v21 = Func_00485150((int)&v45);
                v21 = v21 + 4;
            }
        }
        ((ERenderer *)m_194)->CreateSurfaceAliasTexture(v5, 0, 1, v11);
    }
    return v5;
}

// GameApp::createUnitScreenTriVB()
int GameApp::createUnitScreenTriVB()
{
    int v28;
    float v26;
    float v21;
    int v11;
    int v5;

    m_8158 = ((ERenderer *)m_194)->CreateVertexBuffer(5, 3, 0, "Unit Screen Tri");
    v5 = ((ERenderer *)m_194)->LockVertexBuffer(m_8158, 3, 0, 0);
    v11 = 0;
    for (; v11 < 3; v11 = v11 + 1) {
        switch (v11) {
        case 0:
            v26 = 0.0f;
            v21 = -1.0f;
            break;
        case 1:
            v26 = 2.0f;
            v21 = 1.0f;
            break;
        case 2:
            v26 = 0.0f;
            v21 = 1.0f;
        }
        *(float *)v5 = v26;
        *(float *)(v5 + 4) = v21;
        *(float *)(v5 + 8) = 0.0f;
        v28 = v5 + 16;
        *(float *)v28 = v26;
        *(float *)(v28 + 4) = v21;
        *(int *)(v5 + 12) = -1;
        v5 = v5 + 24;
    }
    return ((ERenderer *)m_194)->UnlockVertexBuffer(m_8158);
}

// GameApp::createUnitWorldQuadVB()
int GameApp::createUnitWorldQuadVB()
{
    float v26;
    float v21;
    int v11;
    int v5;

    m_815c = ((ERenderer *)m_194)->CreateVertexBuffer(3, 6, 0, "Unit World Quad");
    v5 = ((ERenderer *)m_194)->LockVertexBuffer(m_815c, 6, 0, 0);
    v11 = 0;
    for (; v11 < 6; v11 = v11 + 1) {
        switch (v11) {
        case 0:
            v26 = -1.0f;
            v21 = -1.0f;
            break;
        case 1:
            v26 = 1.0f;
            v21 = -1.0f;
            break;
        case 2:
            v26 = -1.0f;
            v21 = 1.0f;
            break;
        case 3:
            v26 = -1.0f;
            v21 = 1.0f;
            break;
        case 4:
            v26 = 1.0f;
            v21 = -1.0f;
            break;
        case 5:
            v26 = 1.0f;
            v21 = 1.0f;
        }
        *(float *)v5 = v26;
        *(float *)(v5 + 4) = v21;
        *(float *)(v5 + 8) = 0.0f;
        *(S12 *)(v5 + 12) = g_7952ec_v3;
        v5 = v5 + 24;
    }
    return ((ERenderer *)m_194)->UnlockVertexBuffer(m_815c);
}

// GameApp::createUnitWorldBoxVB()
int GameApp::createUnitWorldBoxVB()
{
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_8160 = ((ERenderer *)m_194)->CreateVertexBuffer(3, 36, 0, "Unit World Box");
    v5 = ((ERenderer *)m_194)->LockVertexBuffer(m_8160, 36, 0, 0);
    v11 = 0;
    for (; v11 < 3; v11 = v11 + 1) {
        v21 = -1;
        for (; v21 <= 1; v21 = v21 + 2) {
            v26 = 0;
            for (; v26 < 6; v26 = v26 + 1) {
                v28 = 0.0f;
                v39 = 0.0f;
                v45 = 0.0f;
                switch (v26) {
                case 0:
                    v70 = -1.0f;
                    v59 = -1.0f;
                    break;
                case 1:
                    v70 = 1.0f;
                    v59 = -1.0f;
                    break;
                case 2:
                    v70 = -1.0f;
                    v59 = 1.0f;
                    break;
                case 3:
                    v70 = -1.0f;
                    v59 = 1.0f;
                    break;
                case 4:
                    v70 = 1.0f;
                    v59 = -1.0f;
                    break;
                case 5:
                    v70 = 1.0f;
                    v59 = 1.0f;
                }
                if (v11 == 1) {
                    v70 = -v70;
                }
                if (v21 == 1) {
                    v70 = -v70;
                }
                switch (v11) {
                case 0:
                    *(float *)v5 = (float)v21;
                    *(float *)(v5 + 4) = v70;
                    *(float *)(v5 + 8) = v59;
                    v45 = (float)v21;
                    v39 = 0.0f;
                    v28 = 0.0f;
                    break;
                case 1:
                    *(float *)v5 = v70;
                    *(float *)(v5 + 4) = (float)v21;
                    *(float *)(v5 + 8) = v59;
                    v45 = 0.0f;
                    v39 = (float)v21;
                    v28 = 0.0f;
                    break;
                case 2:
                    *(float *)v5 = v70;
                    *(float *)(v5 + 4) = v59;
                    *(float *)(v5 + 8) = (float)v21;
                    v45 = 0.0f;
                    v39 = 0.0f;
                    v28 = (float)v21;
                }
                *(S12 *)(v5 + 12) = *(S12 *)&v45;
                v5 = v5 + 24;
            }
        }
    }
    return ((ERenderer *)m_194)->UnlockVertexBuffer(m_8160);
}

// GameApp::RenderUnitScreenTri()
int GameApp::RenderUnitScreenTri()
{
    return ((ERenderer *)m_194)->DrawUnindexedVertexBuffer(m_8158, 4, 3, 0);
}

// GameApp::RenderUnitWorldQuad()
int GameApp::RenderUnitWorldQuad()
{
    return ((ERenderer *)m_194)->DrawUnindexedVertexBuffer(m_815c, 3, 6, 0);
}

// GameApp::RenderUnitWorldBox()
int GameApp::RenderUnitWorldBox()
{
    return ((ERenderer *)m_194)->DrawUnindexedVertexBuffer(m_8160, 3, 36, 0);
}

// GameApp::RenderVisibilityTestBox(EMat4 const&, int, bool)
unsigned char GameApp::RenderVisibilityTestBox(int a0, int a1, unsigned char a2)
{
    unsigned char v70;
    int v59;
    int v45;
    int v39;
    int v28;
    A64 v26;
    int v21;
    S128 v11;
    int v5;

    if (!m_a0) {
        return 0;
    }
    ((Unk *)&v11)->Func_004021c0();
    *(int *)((char *)&v11 + 32) = a2 ? 4 : 8;
    *(char *)((char *)&v11 + 29) = 0;
    *(int *)((char *)&v11 + 4) = 1;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((int)&v11);
    v21 = (int)this + 0x240;
    memcpy((void *)v21, (void *)a0, 64);
    v28 = ((Unk *)a0)->Func_00692760((int)&v26);
    v39 = (int)this + 0x280;
    memcpy((void *)v39, (void *)v28, 64);
    v45 = g_78bc20;
    *(int *)(v45 + 0x23c) = 0;
    v59 = g_78bc20;
    *(int *)(v59 + 0x238) = 0;
    ((GameApp *)g_78bc20)->SetShaderConstantColor((int)&g_791508_c, 0, 0);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067ab90();
    RenderUnitWorldBox();
    v70 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067acb0(a1);
    return v70;
}

// GameApp::RenderColorClear(EVec4 const&, ERect*)
void GameApp::RenderColorClear(int a0, int a1)
{
    float v96;
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
    int v24;
    int v19;
    S20 v8;
    unsigned char v157;
    unsigned char v153;
    unsigned char v117;
    unsigned char v113;
    int v94;
    unsigned char v93;
    unsigned char v92;
    unsigned char v91;
    S40 v83;
    unsigned char v70;
    unsigned char v59;
    unsigned char v45;
    unsigned char v39;
    S44 v28;
    int v26;
    float v21;
    float v11;
    int v5;

    ((ERenderer *)m_194)->GetViewportDimensions((int)&v26, (int)&v5);
    ((Unk *)&v24)->Func_004021c0();
    v19 = 2;
    v93 = 0;
    v157 = 0;
    v153 = 0;
    v70 = 1;
    ((ERenderer *)m_194)->SetRenderState((int)&v24);
    v80 = (float)(unsigned int)v26;
    v43 = (float)(unsigned int)v5 * 2.0f;
    v38 = v80;
    v34 = v43;
    v96 = (float)(unsigned int)v26;
    v85 = (float)(unsigned int)v5;
    v21 = v96;
    v11 = v85;
    SetShaderColorBlit((int)&v38, (int)&g_7952b0_c, (int)&v21, a0);
    if (a1 != 0 && m_a8) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067fa20(*(S16 *)a1, 0);
    }
    RenderUnitScreenTri();
    if (a1 != 0 && m_a8) {
        ((ERenderer *)m_194)->PersistDisplay();
    }
}

// GameApp::RenderStencilClear(ERect*)
void GameApp::RenderStencilClear(int a0)
{
    float v102;
    float v96;
    float v85;
    float v80;
    float v43;
    float v38;
    int v34;
    int v24;
    int v19;
    unsigned char v8;
    unsigned char v157;
    unsigned char v153;
    unsigned char v117;
    S12 v113;
    unsigned char v94;
    unsigned char v93;
    unsigned char v92;
    unsigned char v91;
    S48 v83;
    unsigned char v70;
    unsigned char v59;
    unsigned char v45;
    unsigned char v39;
    S44 v28;
    int v26;
    float v21;
    float v11;
    int v5;

    ((ERenderer *)m_194)->GetViewportDimensions((int)&v26, (int)&v5);
    ((Unk *)&v34)->Func_004021c0();
    v24 = 1;
    v94 = 0;
    v93 = 0;
    v19 = 2;
    v8 = 0;
    v70 = 1;
    ((ERenderer *)m_194)->SetRenderState((int)&v34);
    v85 = (float)(unsigned int)v26;
    v80 = (float)(unsigned int)v5 * 2.0f;
    v43 = v85;
    v38 = v80;
    v102 = (float)(unsigned int)v26;
    v96 = (float)(unsigned int)v5;
    v21 = v102;
    v11 = v96;
    SetShaderColorBlit((int)&v43, (int)&g_7952b0_c, (int)&v21, (int)&g_791508_c);
    if (a0 != 0 && m_a8) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067fa20(*(S16 *)a0, 0);
    }
    RenderUnitScreenTri();
    if (a0 != 0 && m_a8) {
        ((ERenderer *)m_194)->PersistDisplay();
    }
}

// GameApp::BoxVisible(EBox3 const&, EVisibilityCache*, bool)
bool GameApp::BoxVisible(int a0, int a1, unsigned char a2)
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 12; v5 = v5 + 1) {
        v21 = Func_004fa580(v5);
        v11 = *(int *)v21;
        if (v11 == 0) {
            continue;
        }
        if (v5 == 0 || (*(int *)(v21 + 4) & 1)) {
            if (((ECamera *)v11)->BoxVisible(*(S24 *)a0, a1, a2)) {
                return true;
            }
        }
    }
    return false;
}

// GameApp::NearestViewDistance(EBox3 const&)
float GameApp::NearestViewDistance(int a0)
{
    S12 v39;
    float v28;
    int v26;
    int v21;
    int v11;
    float v5;

    v5 = 1e+09f;
    v11 = 0;
    for (; v11 < 12; v11 = v11 + 1) {
        v26 = Func_004fa580(v11);
        v21 = *(int *)v26;
        if (v21 == 0) {
            continue;
        }
        if (v11 == 0 || (*(int *)(v26 + 4) & 1)) {
            if (((Unk *)v21)->Func_004cdb70(*(S24 *)a0, 0)) {
                *(S12 *)&v39 = *(S12 *)(v21 + 8);
                v28 = DFMath::Distance_00694520((int)&v39, a0);
                v5 = v28 < v5 ? v28 : v5;
            }
        }
    }
    return v5;
}

// GameApp::LargestPixelDiagonal(EBox3 const&)
float GameApp::LargestPixelDiagonal(int a0)
{
    float v28;
    int v26;
    int v21;
    int v11;
    float v5;

    v5 = 0.0f;
    v11 = 0;
    for (; v11 < 12; v11 = v11 + 1) {
        v26 = Func_004fa580(v11);
        v21 = *(int *)v26;
        if (v21 == 0) {
            continue;
        }
        if (v11 == 0 || (*(int *)(v26 + 4) & 1)) {
            if (((Unk *)v21)->Func_004cdb70(*(S24 *)a0, 0)) {
                v28 = ((ECamera *)v21)->CalculateScreenDiagonal(a0);
                v5 = v28 > v5 ? v28 : v5;
            }
        }
    }
    return v5;
}

// GameApp::SetRenderCamera(ECamera*)
void GameApp::SetRenderCamera(int a0)
{
    m_8c90 = a0;
}

// GameApp::GetRenderCamera()
int GameApp::GetRenderCamera()
{
    return m_8c90;
}

// GameApp::SetRenderChannel(ECameraChannel*)
void GameApp::SetRenderChannel(int a0)
{
    m_8c94 = a0;
}

// GameApp::SetClairvoyanceTarget(EMeshEntity*, bool)
int GameApp::SetClairvoyanceTarget(int a0, unsigned char a1)
{
    int v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    m_8470 = a0;
    if (a1) {
        if (a0 != 0) {
            SetCameraType_004fa3d0(8, 1);
            v5 = Func_004fa560(8);
            v28 = 0.0f;
            v26 = 0.0f;
            v21 = 0.0f;
            return ((ECamera *)v5)->AttachToEntity(m_8470, (int)&v28, (int)&g_795318_c, 1);
        }
        SetCameraType_004fa3d0(8, 2);
        v11 = Func_004fa560(8);
        v39 = *(int *)(g_78bc20 + 0x818c);
        ((ECamera *)v11)->SetPrimaryTarget(v39, 0);
    }
}

// GameApp::PushStencilStack()
int GameApp::PushStencilStack()
{
    m_8168 = m_8168 + 1;
    return m_8168;
}

// GameApp::PopStencilStack()
void GameApp::PopStencilStack()
{
    if (m_8168 != 0) {
        m_8168 = m_8168 - 1;
    }
}

// GameApp::ConvertNameToMonitorChannel(char const*)
int GameApp::ConvertNameToMonitorChannel(int a0)
{
    if ((int)strstr((const char *)a0, "_ch1.")) {
        return 1;
    }
    if ((int)strstr((const char *)a0, "_ch2.")) {
        return 2;
    }
    if ((int)strstr((const char *)a0, "_ch3.")) {
        return 3;
    }
    if ((int)strstr((const char *)a0, "_ch4.")) {
        return 4;
    }
    return -1;
}

// GameApp::SetMonitorChannelDimensions(int, unsigned int)
int GameApp::SetMonitorChannelDimensions(int a0, int a1)
{
    int v5;

    v5 = ((Unk *)g_78bc20)->Func_004fa580(a0);
    if (a1 != 0) {
        return ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(a1, v5 + 8, v5 + 12);
    }
    *(int *)(v5 + 8) = 128;
    *(int *)(v5 + 12) = 128;
}

// GameApp::GetMonitorChannelTexture(int)
int GameApp::GetMonitorChannelTexture(int a0)
{
    int v5;

    if (!m_63 || m_228 == 2) {
        return 0;
    }
    v5 = Func_004fa580(a0);
    if ((*(int *)(v5 + 4) & 4)) {
        return 0;
    }
    return *(int *)(v5 + 16);
}

// GameApp::renderAurasToScreen()
int GameApp::renderAurasToScreen()
{
    int v117;
    int v113;
    float v94;
    float v93;
    float v92;
    float v91;
    int v83;
    int v70;
    float v59;
    float v45;
    unsigned char v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((ERenderProfileZone *)&v39)->Construct("Render Auras To Screen", (int)&g_78be70_c);
    v70 = m_228;
    v92 = (float)(unsigned int)((Unk *)m_194)->Func_0067fb50();
    v91 = (float)(unsigned int)((Unk *)m_194)->Func_0067fb60();
    v11 = v92;
    v5 = v91;
    v59 = 0.0f;
    v45 = 0.0f;
    v94 = (float)(unsigned int)((Unk *)m_194)->Func_0067fb50();
    v93 = (float)(unsigned int)((Unk *)m_194)->Func_0067fb60();
    v26 = v94;
    v21 = v93;
    v113 = m_8fe4;
    v28 = v113;
    while (v28 != 0) {
        v117 = v28;
        v28 = *(int *)v28;
        v83 = *(int *)(v117 + 8);
        if (!Bool((int)((*(int *)(v83 + 4) & -0x80000000) != 0))) {
            renderAuraToScreen(v83);
        }
    }
    return ((ERenderProfileZone *)&v39)->Destruct();
}

// GameApp::renderPsychedelicToScreen()
void GameApp::renderPsychedelicToScreen()
{
    int v5;

    v5 = m_228;
    m_228 = 4;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->PreprocessAll();
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->DrawAll(0, 0);
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->ResetFrame();
    m_228 = v5;
}

// GameApp::renderReflections(int, int)
int GameApp::renderReflections(int a0, int a1)
{
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    ((ERenderProfileZone *)&v11)->Construct("Reflections", (int)&g_78be70_c);
    v26 = *(int *)(g_78bc20 + 0x8fcc);
    v5 = v26;
    while (v5 != 0) {
        v28 = v5;
        v5 = *(int *)v5;
        v21 = *(int *)(v28 + 8);
        renderReflection(v21, a0, a1);
    }
    return ((ERenderProfileZone *)&v11)->Destruct();
}

// GameApp::requestRenderMonitors()
void GameApp::requestRenderMonitors()
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v28 = m_1cc;
    v5 = *(int *)v28;
    v11 = 0;
    for (; v11 < 12; v11 = v11 + 1) {
        v26 = Func_004fa580(v11);
        if (!(*(int *)(v26 + 4) & 9) || *(int *)v26 == 0 || *(int *)(v26 + 48) != 0) {
            continue;
        }
        v21 = *(int *)v26;
        Func_0050e550(v21);  // GameApp::SetRenderCamera(ECamera*)
        ((EScene *)v5)->RequestRender(2, v11);
    }
    Func_0050e550(GetCurrentCamera());  // GameApp::SetRenderCamera(ECamera*)
}

// GameApp::renderClairvoyanceTint()
int GameApp::renderClairvoyanceTint()
{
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
    int v113;
    unsigned char v94;
    S24 v93;
    int v92;
    unsigned char v91;
    unsigned char v83;
    unsigned char v70;
    unsigned char v59;
    S40 v45;
    S60 v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    ((ERenderProfileZone *)&v94)->Construct("Clairvoyance Tint", (int)&g_78be70_c);
    switch (m_846c) {
    case 1:
        v8 = 0.1f;
        v157 = 1.0f;
        v153 = 0.1f;
        v117 = 1.0f;
        renderNightvisionFilter((int)&v8, 1);
        break;
    case 2:
        v38 = 1.0f;
        v34 = 1.0f;
        v24 = 1.0f;
        v19 = 1.0f;
        renderNightvisionFilter((int)&v38, 0);
        break;
    case 3:
        v96 = 1.0f;
        v85 = 1.0f;
        v80 = 1.0f;
        v43 = 1.0f;
        BlitTextureFiltered(-1, GetScreenImageTexture(), 2, 8, 0, 0, (int)&v96, 0);
        BlitTextureFiltered(GetScreenImageTexture(), -1, 2, 0, 0, 0, 0, 0);
    }
    ((Unk *)&v93)->Func_004021c0();
    v91 = 0;
    v83 = 0;
    v92 = 1;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((int)&v93);
    v106 = (float)(unsigned int)((Unk *)m_194)->Func_0067fb50();
    v102 = (float)(unsigned int)((Unk *)m_194)->Func_0067fb60();
    v28 = v106;
    v26 = v102;
    v21 = 256.0f;
    v11 = 256.0f;
    v113 = m_8468 != 0 ? m_8468 : m_8150;
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v113, 0);
    SetShaderAlphaCombineBlit(m_80bc, v5, (int)&v21, (int)&v28, (int)&g_7952b0_c, (int)&v28, (int)&g_791508_c, 1, 0);
    RenderUnitScreenTri();
    return ((ERenderProfileZone *)&v94)->Destruct();
}

// GameApp::renderVolumeFogToTexture()
void GameApp::renderVolumeFogToTexture()
{
}

int Class_005117b0::Func_005117b0(int a0, float a1)
{
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = 1.0f / a1;
    v28 = v5 * m_0;
    v26 = v5 * m_4;
    v21 = v5 * m_8;
    v11 = v5 * m_c;
    *(float *)a0 = v28;
    *(float *)(a0 + 4) = v26;
    *(float *)(a0 + 8) = v21;
    *(float *)(a0 + 12) = v11;
    return a0;
}

// GameApp::renderVolumeFogToScreen()
void GameApp::renderVolumeFogToScreen()
{
}

// GameApp::renderGlareToTexture()
int GameApp::renderGlareToTexture()
{
    int v236;
    int v232;
    int v227;
    int v223;
    int v198;
    int v194;
    float v190;
    float v148;
    float v144;
    float v140;
    float v106;
    float v102;
    S24 v96;
    S12 v85;
    int v80;
    int v43;
    float v38;
    float v34;
    S12 v24;
    S12 v19;
    int v8;
    int v157;
    int v153;
    int v117;
    S8 v113;
    float v94;
    S8 v93;
    float v92;
    int v91;
    float v83;
    S12 v70;
    S12 v59;
    float v45;
    float v39;
    float v28;
    float v26;
    int v21;
    S16 v11;
    unsigned char v5;

    ((ERenderProfileZone *)&v5)->Construct("Glare To Texture", (int)&g_78be70_c);
    Func_0050e550(GetCurrentCamera());  // GameApp::SetRenderCamera(ECamera*)
    ((ERenderer *)m_194)->SetRenderTarget(GetScreenImageTexture(), GetScreenDepthTexture(), 0);
    ((ERenderer *)m_194)->ClearRenderTarget((int)&g_79155c_c, 1, 0, 0, 1.0f);
    ((EMeshFragManager *)m_1b0)->ClearInlineEntityFlags();
    if (m_8494 != 0) {
        m_230 = 1;
        ((EMeshFrag *)m_8494)->Render();
        m_230 = 0;
        ((Unk *)m_8494)->Func_0044d800((int)&v70);
        v43 = GetRenderCamera();
        *(S12 *)&v19 = *(S12 *)(v43 + 8);
        ((Unk *)&v70)->Func_004130b0((int)&v19);
        v80 = GetRenderCamera();
        *(S12 *)&v24 = *(S12 *)(v80 + 8);
        ((Unk *)&v59)->Func_004130b0((int)&v24);
        ((Unk *)((Unk *)&v59)->Func_00401dc0((int)&v85, (int)&v70))->Func_00401e80((int)&v11, 0.5f);
        ((Unk *)((GameApp *)g_78bc20)->GetRenderCamera())->Func_004cfe20((int)&v28, (int)&v11, 0);
        v106 = v28 * 0.5f;
        v102 = v26 * 0.5f;
        v45 = v106;
        v39 = v102;
        ((ERenderer *)m_194)->SetRenderTarget(m_80d0, 0, 0);
        ((ERenderer *)m_194)->ClearRenderTarget((int)&g_79155c_c, 1, 0, 0, 1.0f);
        *(int *)((char *)&v11 + 12) = 30;
        v83 = ((EMeshFrag *)m_8494)->GetGlareIntensity();
        v91 = 0;
        for (; v91 < 30; v91 = v91 + 1) {
            v94 = 1.0f + (float)v91 * 0.35f;
            v92 = (float)(K(30) - v91) / 3e+01f;
            v144 = v94 * v45;
            v140 = v94 * v39;
            v38 = v144;
            v34 = v140;
            v190 = KD(v45) - v38;
            v148 = KD(v39) - v34;
            (*(float *)&v93) = v190;
            *(float *)((char *)&v93 + 4) = v148;
            (*(float *)&v113) = v94;
            *(float *)((char *)&v113 + 4) = v94;
            BlitTexture(GetScreenImageTexture(), m_80d0, 5, (int)&v93, (int)&v113, 0, (float)(v83 * v92 / 3e+01f), 0, 0);
        }
        BlitTexture(m_80d0, GetScreenImageTexture(), 2, 0, 0, 0, 0.0f, 0, 0);
        ((ERenderer *)m_194)->SetRenderTarget(GetScreenImageTexture(), GetScreenDepthTexture(), 0);
    }
    if (m_8490) {
        ((Unk *)m_1b0)->Func_00446b30(1, 0);
        ((Unk *)m_1b0)->Func_00446b30(0, 0);
    }
    if (m_8491) {
        v117 = 0;
        for (; v194 = *(int *)(m_1b4 + 8), v117 < v194; v117 = v117 + 1) {
            v198 = *(int *)(m_1b4 + 4);
            v223 = m_1b4;
            v227 = *(int *)v223;
            v153 = ((Unk *)v227)->Func_00454830(((int *)v198)[v117]);
            v157 = *(int *)(v153 + 4);
            if (Bool((int)((*(int *)(v157 + 0x120) & 0x80000) != 0))) {
                ((EParticleManager *)m_1b4)->DrawEmitter_004aee00(v117);
            }
        }
    }
    if (m_8492) {
        ((EDecalManager *)m_1c0)->DrawAll(1);
    }
    BlitTextureFiltered(GetScreenImageTexture(), m_80d0, 2, 1, 0, 0, 0, 0);
    v8 = 0;
    for (; v232 = m_1cc, v236 = *(int *)v232, (unsigned int)v8 < *(int *)(v236 + 208) - 1; v8 = v8 + 1) {
        BlitTextureFiltered(m_80d0, m_80d4, 2, 2, 0, 0, 0, 0);
        BlitTextureFiltered(m_80d4, m_80d0, 2, 1, 0, 0, 0, 0);
    }
    BlitTextureFiltered(m_80d0, m_8128, 2, 2, 0, 0, 0, 0);
    ((ERenderer *)m_194)->RestoreRenderTarget();
    return ((ERenderProfileZone *)&v5)->Destruct();
}

// GameApp::renderGlareToScreen(EVec2 const*, EVec2 const*)
int GameApp::renderGlareToScreen(int a0, int a1)
{
    unsigned char v5;

    ((ERenderProfileZone *)&v5)->Construct("Glare To Screen", (int)&g_78be70_c);
    if (m_7a) {
        ((ERenderer *)m_194)->ClearRenderTarget((int)&g_79155c_c, 1, 0, 0, 1.0f);
    }
    BlitTextureFiltered(m_8128, -1, 5, 1, a0, a1, 0, 0);
    return ((ERenderProfileZone *)&v5)->Destruct();
}

// GameApp::renderMotionBlurToTexture()
void GameApp::renderMotionBlurToTexture()
{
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
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    int v21;
    int v11;
    int v5;

    v8 = m_1cc;
    v11 = *(int *)v8;
    v5 = m_80d0;
    ((GameApp *)g_78bc20)->BlitTexture(-1, v5, 2, 0, 0, 0, 0.0f, 0, 0);
    v21 = 0;
    for (; v21 < *(int *)(v11 + 0x11c) + 1; v21 = v21 + 1) {
        v59 = *(float *)(v11 + 240);
        v26 = *(float *)(v11 + 244);
        v45 = *(float *)(v11 + 248);
        if (!*(unsigned char *)(v11 + 237)) {
            v59 = 1.0f;
            *(unsigned char *)(v11 + 237) = 1;
        }
        if (v59 != 0.0f) {
            ((GameApp *)g_78bc20)->BlitTexture(v5, m_812c, 3, 0, 0, 0, v59, 0, 0);
        }
        if (v26 > 0.0f) {
            ((GameApp *)g_78bc20)->BlitTexture(v5, m_812c, 5, 0, 0, 0, v26, 0, 0);
        } else {
            if (v26 < 0.0f) {
                ((GameApp *)g_78bc20)->BlitTexture(v5, m_812c, 7, 0, 0, 0, -v26, 0, 0);
            }
        }
        if (v45 > 0.0f) {
            v94 = 1.0f;
            v93 = 1.0f;
            v92 = 1.0f;
            v91 = v45;
            ((GameApp *)g_78bc20)->BlitTexture(*(int *)(g_78bc20 + 0x80a4), m_812c, 5, 0, 0, (int)&v94, 0.0f, 0, 0);
        } else {
            if (v45 < 0.0f) {
                v157 = 1.0f;
                v153 = 1.0f;
                v117 = 1.0f;
                v113 = -v45;
                ((GameApp *)g_78bc20)->BlitTexture(*(int *)(g_78bc20 + 0x80a4), m_812c, 7, 0, 0, (int)&v157, 0.0f, 0, 0);
            }
        }
        v24 = (*(float *)(v11 + 0x108) - 1.0f) * 1.6e+02f * -0.5f;
        v19 = (*(float *)(v11 + 0x108) - 1.0f) * 1.2e+02f * -0.5f;
        v39 = v24;
        v28 = v19;
        v38 = *(float *)(v11 + 0x108);
        v34 = *(float *)(v11 + 0x108);
        v83 = v38;
        v70 = v34;
        ((GameApp *)g_78bc20)->BlitTexture(m_812c, m_80d0, 2, 0, 0, 0, 0.0f, 0, 0);
        if (*(int *)(v11 + 0x10c) != 0) {
            ((GameApp *)g_78bc20)->BlitTextureFiltered(m_80d0, m_812c, 2, *(int *)(v11 + 0x10c), (int)&v39, (int)&v83, 0, 0);
        } else {
            ((GameApp *)g_78bc20)->BlitTexture(m_80d0, m_812c, 2, (int)&v39, (int)&v83, 0, 0.0f, 0, 0);
        }
    }
    ((ERenderer *)m_194)->RestoreRenderTarget();
    *(int *)(v11 + 0x11c) = 0;
}

// GameApp::renderMotionBlurToScreen()
int GameApp::renderMotionBlurToScreen()
{
    float v93;
    float v92;
    float v91;
    int v83;
    float v70;
    float v59;
    float v45;
    float v39;
    int v28;
    float v26;
    float v21;
    int v11;
    float v5;

    v83 = m_1cc;
    v11 = *(int *)v83;
    v5 = *(float *)(v11 + 0x100);
    if (*(float *)(v11 + 0x114) != 0.0f && *(float *)(v11 + 0x118) != 0.0f) {
        v21 = m_150 * 1e+03f;
        v91 = KD(v21 * 3.6e+02f) / *(float *)(v11 + 0x118);
        v92 = sin(v91 * g_78be88_d);
        v26 = *(float *)(v11 + 0x114) * v92;
        v93 = v26 + v5;
        if (v93 > K(1.0f)) {
            v5 = 1.0f;
            goto L_512303;
        }
        if (v93 < K(0.0f)) {
            v5 = 0.0f;
            goto L_512303;
        }
        v5 = v93;
    }
    L_512303:;
    if (*(int *)(v11 + 0x110) == 0) {
        return ((GameApp *)g_78bc20)->BlitTexture(m_812c, -1, 3, 0, 0, 0, v5, 0, 0);
    }
    v28 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(*(int *)(v11 + 0x110), 0);
    v70 = 1.0f;
    v59 = 1.0f;
    v45 = 1.0f;
    v39 = v5;
    ((GameApp *)g_78bc20)->BlitTextureAlphaMasked(m_812c, m_80d0, v28, 2, (int)&v70);
    return ((GameApp *)g_78bc20)->BlitTexture(m_80d0, -1, 3, 0, 0, 0, 0.0f, 0, 0);
}

// GameApp::GetIdealRendererFlags()
int GameApp::GetIdealRendererFlags()
{
    int v5;

    v5 = 0;
    if (m_c5) {
        v5 = v5 | 1;
    }
    if (m_c6) {
        v5 = v5 | 2;
    }
    if (m_c7) {
        v5 = v5 | 4;
    }
    return v5;
}

// GameApp::CaptureScreenShot()
void GameApp::CaptureScreenShot()
{
    int v5;

    v5 = ((Unk *)g_781d90)->Func_006a70c0("LiPo_SS", "bmp", 4);
    if (!m_c1) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067aa10(-2, ((EFileManager *)g_781d90)->GetFullPath(v5, 4, 0, 0));
        return;
    }
    if (!CaptureHighResTiles()) {
        return;
    }
    ConvertTilesToScreenShot(v5);
}

int Class_005155b0::Func_005155b0(int a0)
{
    m_0 = m_0 + *(float *)a0;
    m_4 = m_4 + *(float *)(a0 + 4);
    m_8 = m_8 + *(float *)(a0 + 8);
    m_c = m_c + *(float *)(a0 + 12);
    return (int)this;
}

// GameApp::BlitTextureAveraged(unsigned int*, unsigned int, BLENDMODE, EVec4 const*)
int GameApp::BlitTextureAveraged(int a0, int a1, int a2, int a3)
{
    float v106;
    float v102;
    float v96;
    float v85;
    int v80;
    unsigned char v43;
    float v38;
    float v34;
    int v24;
    int v19;
    S16 v8;
    int v157;
    unsigned char v153;
    unsigned char v117;
    unsigned char v113;
    unsigned char v94;
    int v93;
    unsigned char v92;
    unsigned char v91;
    unsigned char v83;
    S28 v70;
    S60 v59;
    S16 v45;
    int v39;
    int v28;
    int v26;
    float v21;
    float v11;
    int v5;

    ((ERenderProfileZone *)&v43)->Construct("Blit Texture Averaged", (int)&g_78be70_c);
    ((Unk *)&v24)->Func_004021c0();
    v157 = 1;
    v19 = a2;
    v153 = 0;
    v117 = 0;
    v92 = (int)(a2 != 2);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((int)&v24);
    if (a1 == -1) {
        ((ERenderer *)m_194)->RestoreRenderTarget();
    } else {
        ((ERenderer *)m_194)->SetRenderTarget(a1, 0, 0);
    }
    ((ERenderer *)m_194)->GetTextureDimensions(a1, (int)&v5, (int)&v26);
    v96 = (float)(unsigned int)v5;
    v85 = (float)(unsigned int)v26;
    v38 = v96;
    v34 = v85;
    v106 = (float)(unsigned int)v5;
    v102 = (float)(unsigned int)v26;
    v21 = v106;
    v11 = v102;
    v39 = g_7952b0;
    v28 = g_7952b4;
    v80 = a3 != 0 ? a3 : (int)&g_791508_c;
    *(S16 *)&v45 = *(S16 *)v80;
    SetShaderAveragedBlit(a0, (int)&v38, (int)&v39, (int)&v21, (int)&v45);
    RenderUnitScreenTri();
    return ((ERenderProfileZone *)&v43)->Destruct();
}

// GameApp::BlitTextureAlphaMasked(unsigned int, unsigned int, unsigned int, BLENDMODE, EVec4 const*)
int GameApp::BlitTextureAlphaMasked(int a0, int a1, int a2, int a3, int a4)
{
    float v106;
    float v102;
    float v96;
    float v85;
    int v80;
    unsigned char v43;
    int v38;
    int v34;
    int v24;
    S16 v19;
    int v8;
    unsigned char v157;
    unsigned char v153;
    unsigned char v117;
    unsigned char v113;
    int v94;
    unsigned char v93;
    unsigned char v92;
    unsigned char v91;
    S32 v83;
    S60 v70;
    S16 v59;
    int v45;
    int v39;
    float v28;
    float v26;
    int v21;
    float v11;
    float v5;

    ((ERenderProfileZone *)&v43)->Construct("Blit Texture Alpha Masked", (int)&g_78be70_c);
    ((Unk *)&v34)->Func_004021c0();
    v8 = 1;
    v24 = a3;
    v157 = 0;
    v153 = 0;
    v93 = (int)(a3 != 2);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((int)&v34);
    if (a1 == -1) {
        ((ERenderer *)m_194)->RestoreRenderTarget();
    } else {
        ((ERenderer *)m_194)->SetRenderTarget(a1, 0, 0);
    }
    ((ERenderer *)m_194)->GetTextureDimensions(a0, (int)&v38, (int)&v45);
    ((ERenderer *)m_194)->GetTextureDimensions(a1, (int)&v21, (int)&v39);
    v96 = (float)(unsigned int)v38;
    v85 = (float)(unsigned int)v45;
    v11 = v96;
    v5 = v85;
    v106 = (float)(unsigned int)v21;
    v102 = (float)(unsigned int)v39;
    v28 = v106;
    v26 = v102;
    v80 = a4 != 0 ? a4 : (int)&g_791508_c;
    *(S16 *)&v59 = *(S16 *)v80;
    SetShaderAlphaCombineBlit(a0, a2, (int)&v11, (int)&v28, (int)&g_7952b0_c, (int)&v28, (int)&v59, 0, 0);
    RenderUnitScreenTri();
    return ((ERenderProfileZone *)&v43)->Destruct();
}

// GameApp::BlitTextureDistorted(unsigned int, unsigned int, BLENDMODE, unsigned int, EVec2 const&, float, ERect*)
int GameApp::BlitTextureDistorted(int a0, int a1, int a2, int a3, int a4, float a5, int a6)
{
    float v190;
    float v148;
    float v144;
    float v140;
    float v106;
    float v102;
    float v96;
    float v85;
    unsigned char v80;
    int v43;
    int v38;
    int v34;
    int v24;
    S16 v19;
    int v8;
    unsigned char v157;
    unsigned char v153;
    unsigned char v117;
    unsigned char v113;
    int v94;
    unsigned char v93;
    unsigned char v92;
    unsigned char v91;
    S28 v83;
    S60 v70;
    int v59;
    int v45;
    int v39;
    float v28;
    float v26;
    int v21;
    float v11;
    float v5;

    ((ERenderProfileZone *)&v80)->Construct("Blit Texture Distorted", (int)&g_78be70_c);
    ((Unk *)&v34)->Func_004021c0();
    v8 = 1;
    v24 = a2;
    v157 = 0;
    v153 = 0;
    v93 = (int)(a2 != 2);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((int)&v34);
    if (a1 == -1) {
        ((ERenderer *)m_194)->RestoreRenderTarget();
    } else {
        ((ERenderer *)m_194)->SetRenderTarget(a1, 0, 0);
    }
    ((ERenderer *)m_194)->GetTextureDimensions(a0, (int)&v38, (int)&v45);
    ((ERenderer *)m_194)->GetTextureDimensions(a1, (int)&v21, (int)&v39);
    ((ERenderer *)m_194)->GetTextureDimensions(a3, (int)&v59, (int)&v43);
    v106 = (float)(unsigned int)v38;
    v102 = (float)(unsigned int)v45;
    v11 = v106;
    v5 = v102;
    v144 = (float)(unsigned int)v21;
    v140 = (float)(unsigned int)v39;
    v28 = v144;
    v26 = v140;
    v190 = (float)(unsigned int)v59;
    v148 = (float)(unsigned int)v43;
    v96 = v190;
    v85 = v148;
    if (a6 != 0 && m_a8) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067fa20(*(S16 *)a6, 0);
    }
    SetShaderDistortionBlit(a0, a3, (int)&v11, (int)&v28, (int)&v96, (int)&g_7952b0_c, (int)&v28, a4, a5);
    RenderUnitScreenTri();
    if (a6 != 0 && m_a8) {
        ((ERenderer *)m_194)->PersistDisplay();
    }
    return ((ERenderProfileZone *)&v80)->Destruct();
}

// GameApp::BlitTextureCubemap(unsigned int, unsigned int, CUBEMAPFACE)
int GameApp::BlitTextureCubemap(int a0, int a1, int a2)
{
    float v190;
    float v148;
    float v144;
    float v140;
    float v106;
    float v102;
    unsigned char v96;
    float v85;
    float v80;
    int v43;
    int v38;
    int v34;
    S16 v24;
    int v19;
    unsigned char v8;
    unsigned char v157;
    unsigned char v153;
    unsigned char v117;
    int v113;
    unsigned char v94;
    unsigned char v93;
    unsigned char v92;
    S32 v91;
    S60 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    float v28;
    float v26;
    int v21;
    float v11;
    float v5;

    ((ERenderProfileZone *)&v96)->Construct("Blit Texture Cubemap", (int)&g_78be70_c);
    ((Unk *)&v38)->Func_004021c0();
    v19 = 1;
    v34 = 2;
    v8 = 0;
    v157 = 0;
    v94 = 0;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((int)&v38);
    if (a1 == -1) {
        ((ERenderer *)m_194)->RestoreRenderTarget();
    } else {
        ((ERenderer *)m_194)->SetRenderTarget(a1, 0, a2);
    }
    ((ERenderer *)m_194)->GetTextureDimensions(a0, (int)&v43, (int)&v70);
    ((ERenderer *)m_194)->GetTextureDimensions(a1, (int)&v21, (int)&v39);
    v106 = (float)(unsigned int)v43;
    v102 = (float)(unsigned int)v70;
    v11 = v106;
    v5 = v102;
    v144 = (float)(unsigned int)v21;
    v140 = (float)(unsigned int)v39;
    v85 = v144;
    v80 = v140;
    v190 = (float)(unsigned int)v21;
    v148 = (float)(unsigned int)v39;
    v28 = v190;
    v26 = v148;
    v59 = g_7952b0;
    v45 = g_7952b4;
    SetShaderTextureBlit(a0, (int)&v11, (int)&v85, (int)&v59, (int)&v28, (int)&g_791508_c, 0.0f, 0, 0);
    RenderUnitScreenTri();
    return ((ERenderProfileZone *)&v96)->Destruct();
}

// GameApp::CreateDownsampledZBuffer()
int GameApp::CreateDownsampledZBuffer()
{
    unsigned char v5;

    ((ERenderProfileZone *)&v5)->Construct("Create Downsampled Z-Buffer", (int)&g_78be70_c);
    ((ERenderer *)m_194)->SetRenderTarget(GetScreenImageTexture(), GetScreenDepthTexture(), 0);
    ((ERenderer *)m_194)->ClearRenderTarget((int)&g_7952c4_c, 0, 1, 1, 1.0f);
    ((ERenderSplineManager *)m_1d0)->DrawAll();
    ((ERenderPatchManager *)m_1d4)->DrawAll();
    ((Unk *)m_1b0)->Func_00446d60(0);
    ((Unk *)m_1b0)->Func_00446d60(1);
    m_230 = 0;
    ((ERenderer *)m_194)->RestoreRenderTarget();
    return ((ERenderProfileZone *)&v5)->Destruct();
}

// GameApp::CopyFrameBuffer()
void GameApp::CopyFrameBuffer()
{
    ((Unk *)m_194)->Func_0067e5e0();
    BlitTexture(-1, GetScreenImageTexture(), 2, 0, 0, 0, 0.0f, 0, 0);
    ((ERenderer *)m_194)->RestoreRenderTarget();
    ((Unk *)m_194)->Func_0067e630();
    m_9034 = 0;
}

void Class_00506e90::Func_00517bf0()
{
    int v21;
    int v11;
    int v5;

    ((Unk *)g_78bc20)->Func_0050e550(((GameApp *)g_78bc20)->GetCurrentCamera());  // GameApp::SetRenderCamera(ECamera*)
    v5 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v5;
    ((EScene *)v11)->RequestRender(0, 0);
    v21 = Func_004fa580(0);
    if (!((Unk *)v21)->Func_00517cf0()) {
        Func_005107a0();  // GameApp::requestRenderMonitors()
        ((GameApp *)this)->requestRenderReflectors();
    }
    ((EMeshEntity *)*(int *)(g_78bc20 + 0x1b0))->SetDistortionColor(0.0f);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067e5e0();
    ((GameApp *)this)->renderMonitorsToTexture();
    if (m_5e) {
        ((GameApp *)this)->renderProjectedShadowsToTexture();
        ((GameApp *)this)->renderProjectedLightsToTexture();
    }
    ((ERenderer *)m_194)->RestoreRenderTarget();
    ((GameApp *)g_78bc20)->RenderSceneGeometry();
    ((GameApp *)g_78bc20)->RenderSceneOverlays();
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067e630();
    ((Unk *)g_78bc20)->Func_00517b80();  // GameApp::CopyFrameBuffer()
}

bool Class_00517cf0::Func_00517cf0()
{
    return m_2c != 0 && !*(unsigned char *)(g_78bc20 + 0x9034);
}
