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
struct S64 { int m[16]; };
struct S128 { int m[32]; };
struct S260 { int m[65]; };
struct S264 { int m[66]; };

__declspec(align(16)) struct A32 { int m[8]; };
__declspec(align(16)) struct A64 { int m[16]; };
__declspec(align(16)) struct A224 { int m[56]; };
__declspec(align(16)) struct A256 { int m[64]; };

struct N1 {
    char m[1];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

// globals, named after their address
extern S12 g_7952ec_v3;
extern char g_78be60_c;
extern char g_78be70_c;
extern char g_791508_c;
extern char g_791528_c;
extern char g_79154c_c;
extern char g_79155c_c;
extern char g_7933e0_c;
extern char g_793f00_c;
extern char g_7952b0_c;
extern char g_7952b8_c;
extern char g_7952c4_c;
extern char g_7952d4_c;
extern char g_795318_c;
extern double g_703698_d;
extern double g_78be88_d;
extern float g_708200_f;
extern float g_70bc64_f;
extern float g_70bc94_f;
extern float g_70bc98_f;
extern float g_70bc9c_f;
extern float g_78be48_f;
extern float g_78be4c_f;
extern float g_78be54_f;
extern float g_78be90_f;
extern float g_7952e0_f;
extern float g_7952e4_f;
extern float g_7952e8_f;
extern int g_77f604;
extern int g_77f608;
extern int g_77f60c;
extern int g_77f610;
extern int g_77f614;
extern int g_77f618;
extern int g_77f61c;
extern int g_77f620;
extern int g_77f624;
extern int g_781d90;
extern int g_78bc18;
extern int g_78bc1c;
extern int g_78bc20;
extern int g_78be50;
extern int g_7952b0;
extern int g_7952b4;

struct D_00418c60 {
    ~D_00418c60();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00418e60 {
    ~D_00418e60();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00418f50 {
    ~D_00418f50();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00423160 {
    ~D_00423160();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0042c800 {
    ~D_0042c800();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0042e990 {
    ~D_0042e990();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_004460c0 {
    ~D_004460c0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00455980 {
    ~D_00455980();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00476150 {
    ~D_00476150();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00479180 {
    ~D_00479180();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0047c530 {
    ~D_0047c530();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0047c710 {
    ~D_0047c710();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0047e290 {
    ~D_0047e290();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0047fbd0 {
    ~D_0047fbd0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0048a130 {
    ~D_0048a130();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_004ad0d0 {
    ~D_004ad0d0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0050c8b0 {
    ~D_0050c8b0();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_iiii {
    virtual int Call(int, int, int);
};
struct V1_i {
    virtual void v0();
    virtual int Call();
};
struct V2_iii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int, int);
};
struct V3_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Call(int, int);
};
struct V18_i {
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
    virtual int Call();
};
struct V28_i {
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
    virtual int Call();
};
struct V29_ii {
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
    virtual int Call(int);
};

extern "C" __declspec(dllimport) int __cdecl fclose(int);
extern "C" __declspec(dllimport) int __cdecl fopen(int, const char *);

// member functions of any class
struct Unk {
    int Func_004010b0();
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_004021c0();
    int Func_00408960(int, int);
    int Func_004130b0(int);
    float Func_00413310();
    int Func_004136d0(int, int);
    int Func_00418c30();
    int Func_00418c60();
    int Func_00418e40();
    int Func_00418e60();
    int Func_0042b2a0(int, int, int);
    int Func_0042b500();
    int Func_00433e50(int, int);
    int Func_00438900(int);
    int Func_0043c020(float, float, float);
    int Func_004458e0(int, int);
    int Func_004459b0();
    int Func_00445ff0();
    int Func_004460c0();
    int Func_00446390(float);
    int Func_00446460(int);
    int Func_004464f0(int);
    int Func_00446b30(int, int);
    int Func_00446d60(int);
    int Func_00446e00(int);
    int Func_0044d800(int);
    int Func_00454830(int);
    int Func_0046dd20(int, int, int);
    int Func_0048a130();
    int Func_0048a140();
    int Func_0048a1b0();
    int Func_0049d8f0(int, float, float, int, float, float, float, float, float, float);
    unsigned char Func_004cdb70(S24, int);
    int Func_004cfe20(int, int, int);
    int Func_004d1400(int, int);
    int Func_004fa560(int);
    int Func_004fa580(int);
    int Func_0050c8b0();
    int Func_0050f9a0();
    int Func_005107a0();
    int Func_005117b0(int, float);
    int Func_005155b0(int);
    int Func_00516140();
    int Func_00517b80();
    void Func_00517bf0();
    bool Func_00517cf0();
    bool Func_0067aa10(int, int);
    int Func_0067ab90();
    bool Func_0067acb0(int);
    int Func_0067ad20(int);
    int Func_0067d330();
    bool Func_0067e5e0();
    int Func_0067e630();
    int Func_0067fa20(S16, int);
    int Func_0067fb50();
    int Func_0067fb60();
    int Func_006846c0(int, int, int, int, int, int);
    int Func_006848c0(int, int, int, int);
    int Func_00684bb0(int, int, int);
    int Func_00684d10(int, int, int, int);
    int Func_00684e50(int, int, int, int, int);
    int Func_00689820(int);
    int Func_00692760(int);
    int Func_0069a980(int, int);
    int Func_0069ba90(int);
    int Func_0069bc40(int, int);
    int Func_0069f380(int);
    int Func_006a70c0(const char *, const char *, int);
};

float Func_00401850(int, int);
int Func_0041c510(int);
int Func_00485150(int);
int Func_00691e00(int, int);
int Func_00692480(int, int, int, int);
int Func_006ed06e(int, int, int);
int GetCubemapNormal(int, int, float, float);
unsigned char SphereLineCollision(int, int, float);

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
    static float Distance_00694520(const EVec3 &, const EBox3 &);
    static bool TestIntersection_00696690(const EBox3 &, const EFrustum &);
};

class EBubbleControlHandler : public Unk {
public:
    int DeleteTextures();
};

class ECamera : public Unk {
public:
    int AttachToEntity(int, int, int, int);
    bool BoxVisible(S24, int, int);
    float CalculateScreenDiagonal(const EBox3 &);
    int Construct();
    float GetFieldOfView();
    int SetFieldOfView(float, float, float, float);
    int SetFixedProjectionMatrix(int, int, int);
    int SetFixedViewMatrix(int, int, int);
    int SetPrimaryTarget(int, int);
    int SetReflectionMatrices(ECamera *, const EPlane &, const EVec3 &);
    int Update(const Input *, float);
};

class EDecalManager : public Unk {
public:
    int Construct();
    int Destruct();
    int DrawAll(int);
};

class EDomain : public Unk {
public:
    int FindDomain(const char *);
    int RequestRender(int);
};

class EEntity : public Unk {
public:
    unsigned char GetValue_00421840(const char *, const char **);
    unsigned char GetValue_00421890(const char *, EScriptObject **);
    unsigned char GetValue_004218e0(const char *, int &);
};

class EFileManager : public Unk {
public:
    int GetFullPath(int, int, int, int);
};

class EFont : public Unk {
public:
    int Destruct();
};

class EGameSettingsList : public Unk {
public:
    int FindSetting(int, int);
    int ReadSettingsFromFile(int);
};

class EGameTextureManager : public Unk {
public:
    int AddProceduralTexture(int, int, const char *);
    int Construct();
    int CreateBumpmapPalette();
    int DeleteTexture(int, int);
    int Destruct();
    int FindTextureByName(const char *);
    int GetTexture(unsigned int);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class EHaloManager : public Unk {
public:
    int Init();
    int Shutdown();
};

class ELight : public Unk {
public:
    int UpdateCachedData();
};

class ELightManager : public Unk {
public:
    int Construct();
    int Destruct();
    int GetLight(unsigned int);
};

class ELightTrailManager : public Unk {
public:
    int Construct();
    int Destruct();
};

class EListBase : public Unk {
public:
    int RemoveTail();
};

class EMesh : public Unk {
public:
    int GetInclusiveTrans();
};

class EMeshEntity : public Unk {
public:
    int GetShadowCamera();
    int GetShadowTexture();
    int GetStaticLightBlock();
    int SetShadowCamera(ECamera *);
    int SetShadowTexture(unsigned int);
};

class EMeshFrag : public Unk {
public:
    float GetGlareIntensity();
    int Render();
};

class EMeshFragManager : public Unk {
public:
    int ClearInlineEntityFlags();
    int DrawMeshEntityConstantColor(int, int, int, int);
};

class EModelFragManager : public Unk {
public:
    int Construct();
    int Destruct();
};

class EParticleManager : public Unk {
public:
    int Construct();
    int Destruct();
    int DrawEmitter_004aee00(int);
    int Init();
    int Shutdown();
};

class EPhysics : public Unk {
public:
    int SetRelPosition(int, int);
    unsigned char SetRelRotation(int, int);
};

class ERand : public Unk {
public:
    int rand();
};

class ERenderPatchManager : public Unk {
public:
    int Construct();
    int Destruct();
    int DrawAll();
};

class ERenderProfileZone : public Unk {
public:
    int Construct(const char *, const EVec4 &);
    int Destruct();
};

class ERenderSplineManager : public Unk {
public:
    int Construct();
    int Destruct();
    int DrawAll();
};

class ERenderer : public Unk {
public:
    int ClearRenderTarget(int, int, int, int, float);
    int CreateSurfaceAliasTexture(unsigned int, TEXTURETYPE, unsigned int, unsigned int);
    int CreateVertexBuffer(int, int, int, const char *);
    int DeleteTexture(int, int);
    int DeleteVertexBuffer(unsigned int);
    int DrawUnindexedVertexBuffer(unsigned int, VBDRAWMODE, unsigned int, unsigned int);
    int FilterTexture(int, int);
    int GetTextureDimensions(unsigned int, unsigned int &, unsigned int &);
    int GetTextureType(unsigned int);
    int GetViewportDimensions(unsigned int &, unsigned int &);
    bool Init(void *, unsigned int);
    int LockVertexBuffer(unsigned int, unsigned int, unsigned int, unsigned int);
    int PersistDisplay();
    int Present(int);
    int RestoreRenderTarget();
    int SetRenderState(ERenderState *);
    int SetRenderTarget(unsigned int, unsigned int, CUBEMAPFACE);
    int Shutdown();
    int UnlockVertexBuffer(unsigned int);
};

class EScene : public Unk {
public:
    int RequestRender(RENDERMODE, int);
};

class ESceneManager : public Unk {
public:
    int Construct();
    int Destruct();
    int GetDefaultSceneRootDomain();
};

class EScriptObject : public Unk {
public:
    int GetMeshEntity();
    unsigned char GetTableValue_005cb410(const char *, float &);
};

class EScriptVM : public Unk {
public:
    unsigned char GetScriptTableValueFromId(const EScriptObject *, const char *, int &);
    unsigned char GetTableArray_005d3bb0(int, const char *, int);
};

class ESpriteManager : public Unk {
public:
    int Construct();
    int Destruct();
    int DrawAll(const EVec2 *, const EVec2 *);
    int PreprocessAll();
    int ResetFrame();
};

class EText3DManager : public Unk {
public:
    int Construct();
    int Destruct();
};

class ETiming : public Unk {
public:
    float GetMSTime(const char *);
    bool StartSubTimer(const char *, unsigned int);
    bool StopSubTimer(const char *);
};

class EVec3 : public Unk {
public:
    int Cross(int, int);
    float Dot(const EVec3 &);
};

class EVisibilityCache : public Unk {
public:
    int Clear();
};

class GameApp : public Unk {
public:
    bool InitRender(void *a0);
    bool InitShaders();
    bool ShutdownRender();
    int CreateScreenTargetTextures();
    int ReleaseScreenTargetTextures();
    int GetScreenImageTexture();
    int GetScreenDepthTexture();
    int GetSquareImageTexture();
    int GetSquareDepthTexture();
    int createLuminTexture(float a0);
    int createZeroAlphaTexture();
    int createErrorTexture();
    int createNullBumpmapTexture();
    int createDebugTexture();
    int createExponentTexture();
    int createNormalizationCubemap(unsigned int a0);
    int createUnitScreenTriVB();
    int createUnitWorldQuadVB();
    int createUnitWorldBoxVB();
    int RenderUnitScreenTri();
    int RenderUnitWorldQuad();
    int RenderUnitWorldBox();
    unsigned char RenderVisibilityTestQuad(const EVec3 &vec3, float a1, int a2, bool a3);
    unsigned char RenderVisibilityTestBox(const EMat4 &mat4, int a1, bool a2);
    void RenderColorClear(const EVec4 &vec4, ERect *rect);
    void RenderStencilClear(ERect *rect);
    bool BoxVisible(const EBox3 &box3, EVisibilityCache *visibilityCache, bool a2);
    float NearestViewDistance(const EBox3 &box3);
    float LargestPixelDiagonal(const EBox3 &box3);
    void SetRenderCamera(ECamera *camera);
    int GetRenderCamera();
    void SetRenderChannel(ECameraChannel *cameraChannel);
    int SetClairvoyanceTarget(EMeshEntity *meshEntity, bool a1);
    int PushStencilStack();
    void PopStencilStack();
    int ConvertNameToMonitorChannel(const char *str);
    int SetMonitorChannelDimensions(int a0, unsigned int a1);
    int GetMonitorChannelTexture(int a0);
    int renderAurasToScreen();
    void renderPsychedelicToScreen();
    void requestRenderReflectors();
    int renderReflections(int a0, int a1);
    int renderReflection(EMeshEntity *meshEntity, int a1, int a2);
    void requestRenderMonitors();
    int renderMonitorsToTexture();
    int renderClairvoyanceCloud();
    int renderClairvoyanceTint();
    void renderNightvisionFilter(const EVec4 &vec4, bool a1);
    void renderVolumeFogToTexture();
    void renderVolumeFogToScreen();
    int renderGlareToTexture();
    int renderGlareToScreen(const EVec2 *vec2, const EVec2 *vec2_2);
    void renderMotionBlurToTexture();
    int renderMotionBlurToScreen();
    int renderProjectedShadowsToTexture();
    int renderProjectedLightsToTexture();
    int GetIdealRendererFlags();
    void CaptureScreenShot();
    bool CaptureHighResTiles();
    bool ConvertTilesToScreenShot(const char *str);
    void RenderSceneOverlays();
    void RenderSpriteOverlays();
    int BlitTexture(unsigned int a0, unsigned int a1, BLENDMODE a2, const EVec2 *vec2, const EVec2 *vec2_2, const EVec4 *vec4, float a6, ERect *rect, bool a8);
    int BlitTextureFiltered(unsigned int a0, unsigned int a1, BLENDMODE a2, FILTERTYPE a3, const EVec2 *vec2, const EVec2 *vec2_2, const EVec4 *vec4, ERect *rect);
    int BlitTextureAveraged(unsigned int *a0, unsigned int a1, BLENDMODE a2, const EVec4 *vec4);
    int BlitTextureAlphaMasked(unsigned int a0, unsigned int a1, unsigned int a2, BLENDMODE a3, const EVec4 *vec4);
    int BlitTextureDistorted(unsigned int a0, unsigned int a1, BLENDMODE a2, unsigned int a3, const EVec2 &vec2, float a5, ERect *rect);
    int BlitTextureCubemap(unsigned int a0, unsigned int a1, CUBEMAPFACE a2);
    int CreateDownsampledZBuffer();
    int ApplyDistortionToScreen(unsigned int a0, float a1, const EVec3 &vec3, ERect *rect);
    void UpdateVisibilityQuerys();
    void CopyFrameBuffer();
    void Func_00517bf0();
    int BlitTexture(int, int, int, int, int, int, float, int, int);
    int GetControlHandlerType();
    int GetCurrentCamera();
    bool InitPixelShaders();
    bool InitVertexShaders();
    int RenderSceneGeometry();
    int SetCameraType_004fa3d0(unsigned int, CAMERATYPE);
    int SetRenderCamera(int);
    int SetRenderChannel(int);
    int SetShaderAlphaCombineBlit(int, int, int, int, int, int, int, int, int);
    int SetShaderAveragedBlit(unsigned int *, const EVec2 &, const EVec2 &, const EVec2 &, const EVec4 &);
    int SetShaderColorBlit(const EVec2 &, const EVec2 &, const EVec2 &, const EVec4 &);
    int SetShaderConstantColor(int, int, int);
    int SetShaderDistortionBlit(unsigned int, unsigned int, const EVec2 &, const EVec2 &, const EVec2 &, const EVec2 &, const EVec2 &, const EVec2 &, float);
    int SetShaderFilterBlit(unsigned int, const EVec2 &, const EVec2 &, const EVec2 &, const EVec2 &, FILTERTYPE, const EVec4 &);
    int SetShaderTextureBlit(int, int, int, int, int, int, float, int, int);
    bool ShutdownPixelShaders();
    bool ShutdownVertexShaders();
    int renderAuraToScreen(EMeshEntity *);
    int renderNightvisionFilter(int, int);
    void Part_0050f9a0_1(S8 &v83, int v92, unsigned char &v117);
    void Part_0050fef0_1(int &a100, S12 &a101, int a102);
    void Part_0050fef0_2(int &a100, int &a101);
    void Part_0050fef0_3(S16 &a100, S12 a200);
    float Kf_00511550(float x);
    int Part_005123d0_1(int a100);
    int Part_00513cb0_1();
    void Rd2_005143e0(int f, int &a, int n);
    void Wr4_005143e0(int f, int &a, int n);
    void Part_005163b0_1(float &a100, float &a101, S8 a200);
    void Part_00516700_1(float &a100, float &a101, S8 a200);
    void Part_00517420_1(int a100, int a101, float &a102, float &a103);

    char pad0[0x49];
    unsigned char m_49;
    unsigned char m_4a;
    char pad4b[0x2];
    unsigned char m_4d;
    char pad4e[0x3];
    unsigned char m_51;
    char pad52[0x4];
    unsigned char m_56;
    char pad57[0x5];
    unsigned char m_5c;
    char pad5d[0x1];
    unsigned char m_5e;
    char pad5f[0x4];
    unsigned char m_63;
    char pad64[0x1];
    unsigned char m_65;
    char pad66[0x6];
    unsigned char m_6c;
    char pad6d[0x6];
    unsigned char m_73;
    char pad74[0x6];
    unsigned char m_7a;
    char pad7b[0x2];
    unsigned char m_7d;
    char pad7e[0x5];
    unsigned char m_83;
    unsigned char m_84;
    char pad85[0x7];
    unsigned char m_8c;
    char pad8d[0xb];
    unsigned char m_98;
    char pad99[0x1];
    unsigned char m_9a;
    char pad9b[0x5];
    unsigned char m_a0;
    char pada1[0x7];
    unsigned char m_a8;
    char pada9[0x17];
    unsigned char m_c0;
    unsigned char m_c1;
    unsigned char m_c2;
    char padc3[0x2];
    unsigned char m_c5;
    unsigned char m_c6;
    unsigned char m_c7;
    char padc8[0x25];
    unsigned char m_ed;
    char padee[0x5a];
    float m_148;
    char pad14c[0x4];
    double m_150;
    char pad158[0x3c];
    int m_194;
    char pad198[0x4];
    int m_19c;
    int m_1a0;
    int m_1a4;
    int m_1a8;
    int m_1ac;
    int m_1b0;
    int m_1b4;
    int m_1b8;
    int m_1bc;
    int m_1c0;
    int m_1c4;
    int m_1c8;
    int m_1cc;
    int m_1d0;
    int m_1d4;
    int m_1d8;
    char pad1dc[0x30];
    int m_20c;
    char pad210[0x14];
    int m_224;
    int m_228;
    char pad22c[0x4];
    int m_230;
    char pad234[0xdc];
    S8 m_310;
    S8 m_318;
    char pad320[0x7d84];
    int m_80a4;
    int m_80a8;
    int m_80ac;
    int m_80b0;
    int m_80b4;
    int m_80b8;
    int m_80bc;
    int m_80c0;
    int m_80c4;
    int m_80c8;
    char pad80cc[0x4];
    int m_80d0;
    int m_80d4;
    char pad80d8[0x10];
    int m_80e8;
    char pad80ec[0xc];
    int m_80f8;
    char pad80fc[0x4];
    int m_8100;
    char pad8104[0x14];
    int m_8118;
    char pad811c[0xc];
    int m_8128;
    int m_812c;
    int m_8130;
    int m_8134;
    int m_8138;
    int m_813c;
    int m_8140;
    int m_8144;
    char pad8148[0x8];
    int m_8150;
    char pad8154[0x4];
    int m_8158;
    int m_815c;
    int m_8160;
    int m_8164;
    int m_8168;
    char pad816c[0x20];
    int m_818c;
    char pad8190[0xac];
    int m_823c;
    char pad8240[0x224];
    unsigned char m_8464;
    char pad8465[0x3];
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
    char pad8c98[0x30c];
    int m_8fa4;
    char pad8fa8[0xc];
    int m_8fb4;
    char pad8fb8[0x2c];
    int m_8fe4;
    char pad8fe8[0x4c];
    unsigned char m_9034;
    unsigned char m_9035;
    char pad9036[0xcea];
    int m_9d20;
    int m_9d24;
    char pad9d28[0x90];
    int m_9db8;
};

// GameApp::InitRender(void*)
bool GameApp::InitRender(void *a0)
{
    unsigned char v52;
    int v216;
    int v212;
    unsigned char v189;
    int v185;
    int v181;
    unsigned char v137;
    int v133;
    int v31;
    unsigned char v25;
    int v12;
    int v7;
    unsigned char v236;
    int v232;
    int v227;
    unsigned char v223;
    int v198;
    int v194;
    unsigned char v190;
    int v148;
    int v144;
    unsigned char v140;
    int v106;
    int v102;
    unsigned char v96;
    int v85;
    int v80;
    S28 v43;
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
    float v39;
    S264 v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v45 = (int)_aligned_malloc(0x1660, 16);
    m_194 = v45 != 0 ? ((Unk *)v45)->Func_004010b0() : 0;
    _snprintf((char *)(int)&v28, 0x104, "%s\\DisplaySettings.ini", *(int *)(g_781d90 + 12));
    v5 = fopen((int)&v28, "r");
    if (v5 != 0) {
        ((EGameSettingsList *)((int)this + 0x168))->ReadSettingsFromFile(v5);
        fclose(v5);
    }
    v85 = g_77f604;
    v80 = ((EGameSettingsList *)((int)this + 0x168))->FindSetting(v85, 0);
    if (v80 != 0) {
        v26 = *(int *)(v80 + 12);
        v96 = 1;
        goto L_50b264;
    }
    v96 = 0;
    L_50b264:;
    if (v96) {
        v106 = g_77f608;
        v102 = ((EGameSettingsList *)((int)this + 0x168))->FindSetting(v106, 0);
        if (v102 != 0) {
            v21 = *(int *)(v102 + 12);
            v140 = 1;
            goto L_50b2c6;
        }
        v140 = 0;
        L_50b2c6:;
        if (v140) {
            *(int *)(m_194 + 0x2c4) = v26;
            *(int *)(m_194 + 0x2c8) = v21;
        }
    }
    v148 = g_77f60c;
    v144 = ((EGameSettingsList *)((int)this + 0x168))->FindSetting(v148, 0);
    if (v144 != 0) {
        v11 = *(unsigned char *)(v144 + 12);
        v190 = 1;
        goto L_50b34d;
    }
    v190 = 0;
    L_50b34d:;
    if (v190) {
        *(unsigned char *)(m_194 + 0x2d0) = v11;
    }
    v198 = g_77f614;
    v194 = ((EGameSettingsList *)((int)this + 0x168))->FindSetting(v198, 0);
    if (v194 != 0) {
        v11 = *(unsigned char *)(v194 + 12);
        v223 = 1;
        goto L_50b3c0;
    }
    v223 = 0;
    L_50b3c0:;
    if (v223) {
        m_c6 = v11;
    }
    v232 = g_77f618;
    v227 = ((EGameSettingsList *)((int)this + 0x168))->FindSetting(v232, 0);
    if (v227 != 0) {
        v11 = *(unsigned char *)(v227 + 12);
        v236 = 1;
        goto L_50b42c;
    }
    v236 = 0;
    L_50b42c:;
    if (v236) {
        m_5c = v11;
        m_6c = v11;
    }
    v12 = g_77f61c;
    v7 = ((EGameSettingsList *)((int)this + 0x168))->FindSetting(v12, 0);
    if (v7 != 0) {
        v11 = *(unsigned char *)(v7 + 12);
        v25 = 1;
        goto L_50b4a1;
    }
    v25 = 0;
    L_50b4a1:;
    if (v25) {
        m_51 = v11;
        m_4d = v11;
        m_ed = (v11 ? 0 : 1);
    }
    v133 = g_77f610;
    v31 = ((EGameSettingsList *)((int)this + 0x168))->FindSetting(v133, 0);
    if (v31 != 0) {
        v11 = *(unsigned char *)(v31 + 12);
        v137 = 1;
        goto L_50b52e;
    }
    v137 = 0;
    L_50b52e:;
    if (v137) {
        m_c5 = v11;
    }
    v185 = g_77f620;
    v181 = ((EGameSettingsList *)((int)this + 0x168))->FindSetting(v185, 0);
    if (v181 != 0) {
        v11 = *(unsigned char *)(v181 + 12);
        v189 = 1;
        goto L_50b59a;
    }
    v189 = 0;
    L_50b59a:;
    if (v189) {
        m_5e = v11;
    }
    v216 = g_77f624;
    v212 = ((EGameSettingsList *)((int)this + 0x168))->FindSetting(v216, 0);
    if (v212 != 0) {
        v39 = *(float *)(v212 + 12);
        v52 = 1;
        goto L_50b607;
    }
    v52 = 0;
    L_50b607:;
    if (v52) {
        *(float *)(m_194 + 0x2d4) = v39;
    }
    m_224 = GetIdealRendererFlags();
    if (!((ERenderer *)m_194)->Init(a0, m_224)) {
        return false;
    }
    v59 = (int)_aligned_malloc(76, 16);
    m_19c = v59 != 0 ? ((EGameTextureManager *)v59)->Construct() : 0;
    m_80a4 = createLuminTexture(1.0f);
    m_80a8 = createLuminTexture(0.0f);
    m_80ac = createLuminTexture(0.5f);
    m_80b0 = createErrorTexture();
    m_80b4 = createNullBumpmapTexture();
    m_80b8 = createDebugTexture();
    m_80bc = createExponentTexture();
    m_80c0 = createNormalizationCubemap(0x100);
    m_80c4 = createZeroAlphaTexture();
    m_8140 = ((EGameTextureManager *)m_19c)->AddProceduralTexture(m_80bc, 0, "Exponent");
    m_8144 = ((EGameTextureManager *)m_19c)->AddProceduralTexture(m_80b0, 0, "ErrorTexture");
    createUnitScreenTriVB();
    createUnitWorldQuadVB();
    createUnitWorldBoxVB();
    m_8164 = ((EGameTextureManager *)m_19c)->CreateBumpmapPalette();
    v70 = (int)_aligned_malloc(48, 16);
    m_1ac = v70 != 0 ? ((EModelFragManager *)v70)->Construct() : 0;
    v83 = (int)_aligned_malloc(0xccec, 16);
    m_1b0 = v83 != 0 ? ((Unk *)v83)->Func_00445ff0() : 0;
    v91 = (int)_aligned_malloc(76, 16);
    m_1b8 = v91 != 0 ? ((ELightManager *)v91)->Construct() : 0;
    v92 = (int)_aligned_malloc(0x1c0, 16);
    m_1a0 = v92 != 0 ? ((EVisibilityCache *)v92)->Clear() : 0;
    ((Unk *)m_1a0)->Func_0048a140();
    v93 = (int)_aligned_malloc(36, 16);
    m_1a4 = v93 != 0 ? ((ESpriteManager *)v93)->Construct() : 0;
    v94 = (int)_aligned_malloc(16, 16);
    m_1a8 = v94 != 0 ? ((EText3DManager *)v94)->Construct() : 0;
    v113 = (int)_aligned_malloc(0x1bc, 16);
    m_1b4 = v113 != 0 ? ((EParticleManager *)v113)->Construct() : 0;
    ((EParticleManager *)m_1b4)->Init();
    v117 = (int)_aligned_malloc(20, 16);
    m_1c0 = v117 != 0 ? ((EDecalManager *)v117)->Construct() : 0;
    v153 = (int)_aligned_malloc(12, 16);
    m_1bc = v153;
    ((EHaloManager *)m_1bc)->Init();
    v157 = (int)_aligned_malloc(12, 16);
    m_1d0 = v157 != 0 ? ((ERenderSplineManager *)v157)->Construct() : 0;
    v8 = (int)_aligned_malloc(12, 16);
    m_1d4 = v8 != 0 ? ((ERenderPatchManager *)v8)->Construct() : 0;
    v19 = (int)_aligned_malloc(8, 16);
    m_1d8 = v19 != 0 ? ((ELightTrailManager *)v19)->Construct() : 0;
    v24 = (int)_aligned_malloc(28, 16);
    m_1c4 = v24 != 0 ? ((Unk *)v24)->Func_00418c30() : 0;
    v34 = (int)_aligned_malloc(16, 16);
    m_1c8 = v34 != 0 ? ((Unk *)v34)->Func_00418e40() : 0;
    g_78bc1c = m_1c4;
    g_78bc18 = m_1c8;
    v38 = (int)_aligned_malloc(28, 16);
    m_1cc = v38 != 0 ? ((ESceneManager *)v38)->Construct() : 0;
    return true;
}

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

// GameApp::ShutdownRender()
bool GameApp::ShutdownRender()
{
    int v5;

    while (Slot(m_8fa4) != 0) {
        ((EListBase *)((int)this + 0x8fa4))->RemoveTail();
    }
    while (Slot(m_20c) != 0) {
        v5 = ((EListBase *)((int)this + 0x20c))->RemoveTail();
        delete (D_00423160 *)v5;
    }
    delete (D_00479180 *)m_1d0;
    m_1d0 = 0;
    delete (D_00476150 *)m_1d4;
    m_1d4 = 0;
    delete (D_0042e990 *)m_1d8;
    m_1d8 = 0;
    delete (D_0047c530 *)m_1cc;
    m_1cc = 0;
    delete (D_004460c0 *)m_1b0;
    m_1b0 = 0;
    delete (D_00455980 *)m_1ac;
    m_1ac = 0;
    delete (D_00418e60 *)m_1c8;
    m_1c8 = 0;
    delete (D_00418c60 *)m_1c4;
    m_1c4 = 0;
    g_78bc1c = 0;
    if (m_1a0 != 0) {
        ((Unk *)m_1a0)->Func_0048a1b0();
        delete (D_0048a130 *)m_1a0;
        m_1a0 = 0;
    }
    delete (D_0047c710 *)m_1a4;
    m_1a4 = 0;
    delete (D_0047e290 *)m_1a8;
    m_1a8 = 0;
    if (m_1b4 != 0) {
        ((EParticleManager *)m_1b4)->Shutdown();
        delete (D_004ad0d0 *)m_1b4;
        m_1b4 = 0;
    }
    delete (D_00418f50 *)m_1c0;
    m_1c0 = 0;
    if (m_1bc != 0) {
        ((EHaloManager *)m_1bc)->Shutdown();
        delete (FR *)m_1bc;
        m_1bc = 0;
    }
    delete (D_0042c800 *)m_1b8;
    m_1b8 = 0;
    ShutdownVertexShaders();
    ShutdownPixelShaders();
    if (m_80a4 != 0) {
        ((ERenderer *)m_194)->DeleteTexture(m_80a4, 1);
        m_80a4 = 0;
    }
    if (m_80a8 != 0) {
        ((ERenderer *)m_194)->DeleteTexture(m_80a8, 1);
        m_80a8 = 0;
    }
    if (m_80ac != 0) {
        ((ERenderer *)m_194)->DeleteTexture(m_80ac, 1);
        m_80ac = 0;
    }
    if (m_80b4 != 0) {
        ((ERenderer *)m_194)->DeleteTexture(m_80b4, 1);
        m_80b4 = 0;
    }
    if (m_80b8 != 0) {
        ((ERenderer *)m_194)->DeleteTexture(m_80b8, 1);
        m_80b8 = 0;
    }
    if (m_80bc != 0) {
        ((ERenderer *)m_194)->DeleteTexture(m_80bc, 1);
        m_80bc = 0;
    }
    if (m_80c0 != 0) {
        ((ERenderer *)m_194)->DeleteTexture(m_80c0, 1);
        m_80c0 = 0;
    }
    if (m_8138 != 0) {
        ((ERenderer *)m_194)->DeleteTexture(m_8138, 1);
        m_8138 = 0;
    }
    if (m_80b0 != 0) {
        ((ERenderer *)m_194)->DeleteTexture(m_80b0, 1);
        m_80b0 = 0;
    }
    if (m_80c4 != 0) {
        ((ERenderer *)m_194)->DeleteTexture(m_80c4, 1);
        m_80c4 = 0;
    }
    ReleaseScreenTargetTextures();
    if (m_823c != 0) {
        ((EBubbleControlHandler *)m_823c)->DeleteTextures();
    }
    if (m_8158 != 0) {
        ((ERenderer *)m_194)->DeleteVertexBuffer(m_8158);
        m_8158 = 0;
    }
    if (m_815c != 0) {
        ((ERenderer *)m_194)->DeleteVertexBuffer(m_815c);
        m_815c = 0;
    }
    if (m_8160 != 0) {
        ((ERenderer *)m_194)->DeleteVertexBuffer(m_8160);
        m_8160 = 0;
    }
    if (m_9d24 != 0) {
        ((ERenderer *)m_194)->DeleteVertexBuffer(m_9d24);
        m_9d24 = 0;
    }
    ((Unk *)m_194)->Func_00689820(m_8164);
    delete (D_0047fbd0 *)m_19c;
    m_19c = 0;
    if (m_194 != 0) {
        ((ERenderer *)m_194)->Shutdown();
        delete (D_0050c8b0 *)m_194;
        m_194 = 0;
    }
    Space<8>();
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

// GameApp::CreateScreenTargetTextures()
int GameApp::CreateScreenTargetTextures()
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 4; v5 = v5 + 1) {
        v21 = v5 != 0 ? (unsigned int)0x280 >> v5 : ((Unk *)m_194)->Func_0067fb50();
        v11 = v5 != 0 ? (unsigned int)0x1e0 >> v5 : ((Unk *)m_194)->Func_0067fb60();
        v26 = 0;
        for (; v26 < 2; v26 = v26 + 1) {
            if (v5 == 0 && v26 != 0) {
                ((int *)(0x80c8 + v5 * 8 + (int)this))[v26] = 0;
                continue;
            }
            if (v26 == 1) {
                ((int *)(0x80c8 + v5 * 8 + (int)this))[v26] = ((Unk *)m_194)->Func_00684d10(m_80c8, 0, v21, v11);
            } else {
                ((int *)(v5 * 8 + 0x80c8 + (int)this))[v26] = ((Unk *)m_194)->Func_006846c0(0, v21, v11, 1, 12, 0);
                ((ERenderer *)m_194)->SetRenderTarget(((int *)(v5 * 8 + 0x80c8 + (int)this))[v26], 0, (CUBEMAPFACE)0);
                ((ERenderer *)m_194)->ClearRenderTarget((int)&g_7952c4_c, 1, 0, 0, 1.0f);
            }
        }
        if (v5 == 0) {
            ((int *)((int)this + 0x80e8))[v5] = ((Unk *)m_194)->Func_00684bb0(v21, v11, 32);
        } else {
            ((int *)((int)this + 0x80e8))[v5] = ((Unk *)m_194)->Func_00684d10(m_80e8, 3, v21, v11);
        }
    }
    v28 = 0;
    for (; v28 < 4; v28 = v28 + 1) {
        v45 = 0x200 >> v28;
        v39 = 0x200 >> v28;
        v59 = 0;
        for (; v59 < 2; v59 = v59 + 1) {
            if (((int *)((int)this + (v28 * 8 + 0x80c8)))[v59] != 0) {
                ((int *)(0x80f8 + v28 * 8 + (int)this))[v59] = ((Unk *)m_194)->Func_00684d10(((int *)((v28 * 8 + 0x80c8) + (int)this))[v59], 0, v45, v39);
            } else {
                ((int *)(v28 * 8 + 0x80f8 + (int)this))[v59] = 0;
            }
        }
        ((int *)((int)this + 0x8118))[v28] = ((Unk *)m_194)->Func_00684d10(((int *)((int)this + 0x80e8))[v28], 3, v45, v39);
    }
    m_8128 = ((Unk *)m_194)->Func_006846c0(0, 0x140, 240, 1, 12, 0);
    ((ERenderer *)m_194)->SetRenderTarget(m_8128, 0, (CUBEMAPFACE)0);
    ((ERenderer *)m_194)->ClearRenderTarget((int)&g_7952c4_c, 1, 0, 0, 1.0f);
    m_812c = ((Unk *)m_194)->Func_006846c0(0, 160, 120, 1, 12, 0);
    ((ERenderer *)m_194)->SetRenderTarget(m_812c, 0, (CUBEMAPFACE)0);
    ((ERenderer *)m_194)->ClearRenderTarget((int)&g_7952c4_c, 1, 0, 0, 1.0f);
    m_8130 = ((Unk *)m_194)->Func_006846c0(0, 32, 32, 1, 12, 0);
    m_8134 = ((Unk *)m_194)->Func_00684bb0(32, 32, 32);
    ((ERenderer *)m_194)->SetRenderTarget(m_8130, 0, (CUBEMAPFACE)0);
    ((ERenderer *)m_194)->ClearRenderTarget((int)&g_7952c4_c, 1, 0, 0, 1.0f);
    m_813c = ((EGameTextureManager *)m_19c)->AddProceduralTexture(GetScreenImageTexture(), 0, "Screen Image Texture");
    return ((ERenderer *)m_194)->RestoreRenderTarget();
}

// GameApp::ReleaseScreenTargetTextures()
int GameApp::ReleaseScreenTargetTextures()
{
    int v26;
    int v21;
    int v11;
    int v5;

    ((ERenderer *)m_194)->RestoreRenderTarget();
    v5 = 0;
    for (; v5 < 4; v5 = v5 + 1) {
        v11 = 0;
        for (; v11 < 2; v11 = v11 + 1) {
            if (((int *)((v5 * 8 + 0x80c8) + (int)this))[v11] != 0) {
                ((ERenderer *)m_194)->DeleteTexture(((int *)((v5 * 8 + 0x80c8) + (int)this))[v11], 1);
                ((int *)(v5 * 8 + 0x80c8 + (int)this))[v11] = 0;
            }
        }
        if (((int *)((int)this + 0x80e8))[v5] != 0) {
            ((ERenderer *)m_194)->DeleteTexture(((int *)((int)this + 0x80e8))[v5], 1);
            ((int *)((int)this + 0x80e8))[v5] = 0;
        }
    }
    v21 = 0;
    for (; v21 < 4; v21 = v21 + 1) {
        v26 = 0;
        for (; v26 < 2; v26 = v26 + 1) {
            if (((int *)((v21 * 8 + 0x80f8) + (int)this))[v26] != 0) {
                ((ERenderer *)m_194)->DeleteTexture(((int *)((v21 * 8 + 0x80f8) + (int)this))[v26], 1);
                ((int *)((int)this + (v21 * 8 + 0x80f8)))[v26] = 0;
            }
        }
        if (((int *)((int)this + 0x8118))[v21] != 0) {
            ((ERenderer *)m_194)->DeleteTexture(((int *)((int)this + 0x8118))[v21], 1);
            ((int *)((int)this + 0x8118))[v21] = 0;
        }
    }
    if (m_8128 != 0) {
        ((ERenderer *)m_194)->DeleteTexture(m_8128, 1);
        m_8128 = 0;
    }
    if (m_812c != 0) {
        ((ERenderer *)m_194)->DeleteTexture(m_812c, 1);
        m_812c = 0;
    }
    if (m_8130 != 0) {
        ((ERenderer *)m_194)->DeleteTexture(m_8130, 1);
        m_8130 = 0;
    }
    if (m_8134 != 0) {
        ((ERenderer *)m_194)->DeleteTexture(m_8134, 1);
        m_8134 = 0;
    }
    return ((EGameTextureManager *)m_19c)->DeleteTexture(m_813c, 1);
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

// GameApp::createLuminTexture(float)
int GameApp::createLuminTexture(float a0)
{
    int v11;
    int v5;

    v11 = ((Unk *)m_194)->Func_006846c0(7, 1, 1, 1, 0, 0);
    if (v11 == 0) {
        return 0;
    }
    v5 = ((Unk *)m_194)->Func_00684e50(v11, 0, 0, 0, 0);
    *(unsigned char *)v5 = (unsigned char)(a0 * 255.0f);
    ((ERenderer *)m_194)->CreateSurfaceAliasTexture(v11, (TEXTURETYPE)0, 1, 0);
    return v11;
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
    ((ERenderer *)m_194)->CreateSurfaceAliasTexture(v11, (TEXTURETYPE)0, 1, 0);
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
    ((ERenderer *)m_194)->CreateSurfaceAliasTexture(v11, (TEXTURETYPE)0, 1, 0);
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
    ((ERenderer *)m_194)->CreateSurfaceAliasTexture(v11, (TEXTURETYPE)0, 1, 0);
    return v11;
}

// GameApp::createDebugTexture()
int GameApp::createDebugTexture()
{
    unsigned char v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 64;
    v26 = 32;
    v21 = ((Unk *)m_194)->Func_006846c0(7, 64, 64, 0, 0, 0);
    if (v21 == 0) {
        return 0;
    }
    v11 = ((Unk *)m_194)->Func_00684e50(v21, 0, 0, 0, 0);
    for (v28 = 0; v28 < 64; v28 = v28 + 1) {
        for (v39 = 0; v39 < 64; v39 = v39 + 1) {
            v45 = (v28 / 32 + v39 / 32) & 1;
            *(unsigned char *)v11 = v45 ? 255 : 0;
            v11 = v11 + 1;
        }
    }
    ((ERenderer *)m_194)->CreateSurfaceAliasTexture(v21, (TEXTURETYPE)0, 1, 0);
    ((ERenderer *)m_194)->FilterTexture(v21, 0);
    return v21;
}

// GameApp::createExponentTexture()
int GameApp::createExponentTexture()
{
    float v91;
    float v83;
    float v70;
    int v59;
    float v45;
    float v39;
    int v28;
    float v26;
    int v21;
    int v11;
    int v5;

    v5 = 0x100;
    v21 = ((Unk *)m_194)->Func_006846c0(7, 0x100, 0x100, 0, 0, 0);
    if (v21 == 0) {
        return 0;
    }
    v11 = ((Unk *)m_194)->Func_00684e50(v21, 0, 0, 0, 0);
    v26 = 2.0f;
    v28 = 0;
    for (; v28 < 0x100; v28 = v28 + 1) {
        v39 = ((float)v28 * g_703698_d + 1.0f) / 256.0f + -1.0f;
        v45 = v39 * v26;
        v45 = RetF((float)(exp(K((float)((float)-(v45 * v45))))));
        v59 = 0;
        for (; v59 < 0x100; v59 = v59 + 1) {
            v70 = ((float)v59 * g_703698_d + 1.0f) / 256.0f + -1.0f;
            v83 = v70 * v26;
            v83 = RetF((float)(exp(K((float)-(v83 * v83)))));
            v91 = v83 * v45;
            *(unsigned char *)v11 = (unsigned char)(v91 * 255.0f);
            v11 = v11 + 1;
        }
    }
    ((ERenderer *)m_194)->CreateSurfaceAliasTexture(v21, (TEXTURETYPE)0, 1, 0);
    ((ERenderer *)m_194)->FilterTexture(v21, 0);
    return v21;
}

// GameApp::createNormalizationCubemap(unsigned int)
int GameApp::createNormalizationCubemap(unsigned int a0)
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
        ((ERenderer *)m_194)->CreateSurfaceAliasTexture(v5, (TEXTURETYPE)0, 1, v11);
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
    return ((ERenderer *)m_194)->DrawUnindexedVertexBuffer(m_8158, (VBDRAWMODE)4, 3, 0);
}

// GameApp::RenderUnitWorldQuad()
int GameApp::RenderUnitWorldQuad()
{
    return ((ERenderer *)m_194)->DrawUnindexedVertexBuffer(m_815c, (VBDRAWMODE)3, 6, 0);
}

// GameApp::RenderUnitWorldBox()
int GameApp::RenderUnitWorldBox()
{
    return ((ERenderer *)m_194)->DrawUnindexedVertexBuffer(m_8160, (VBDRAWMODE)3, 36, 0);
}

// GameApp::RenderVisibilityTestQuad(EVec3 const&, float, int, bool)
unsigned char GameApp::RenderVisibilityTestQuad(const EVec3 &vec3, float a1, int a2, bool a3)
{
    unsigned char v92;
    int v91;
    int v83;
    int v70;
    int v59;
    A64 v45;
    int v39;
    A64 v28;
    int v26;
    A64 v21;
    S128 v11;
    int v5;

    if (!m_a0) {
        return 0;
    }
    ((Unk *)&v11)->Func_004021c0();
    (*(int *)((int)&v11 + 24)) = 1;
    (*(int *)((int)&v11 + 32)) = a3 ? 4 : 8;
    (*(unsigned char *)((int)&v11 + 29)) = 0;
    *(int *)((int)&v11 + 4) = 1;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((ERenderState *)&v11);
    Func_00691e00((int)&v21, (int)&vec3);
    ((Unk *)&v21)->Func_0043c020(a1, a1, a1);
    v26 = ((GameApp *)g_78bc20)->GetRenderCamera();
    v39 = ((Unk *)&v21)->Func_00433e50((int)&v28, v26 + 0x190);
    memcpy((void *)&v21, (void *)v39, 64);
    ((Unk *)&v21)->Func_00692760((int)&v45);
    v59 = (int)this + 0x240;
    memcpy((void *)v59, (void *)&v21, 64);
    v70 = (int)this + 0x280;
    memcpy((void *)v70, (void *)&v45, 64);
    v83 = g_78bc20;
    *(int *)(v83 + 0x23c) = 0;
    v91 = g_78bc20;
    *(int *)(v91 + 0x238) = 0;
    ((GameApp *)g_78bc20)->SetShaderConstantColor((int)&g_791508_c, 0, 0);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067ab90();
    RenderUnitWorldQuad();
    v92 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067acb0(a2);
    return v92;
}

// GameApp::RenderVisibilityTestBox(EMat4 const&, int, bool)
unsigned char GameApp::RenderVisibilityTestBox(const EMat4 &mat4, int a1, bool a2)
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
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((ERenderState *)&v11);
    v21 = (int)this + 0x240;
    memcpy((void *)v21, (void *)&mat4, 64);
    v28 = ((Unk *)&mat4)->Func_00692760((int)&v26);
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
void GameApp::RenderColorClear(const EVec4 &vec4, ERect *rect)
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

    ((ERenderer *)m_194)->GetViewportDimensions(*(unsigned int *)&v26, *(unsigned int *)&v5);
    ((Unk *)&v24)->Func_004021c0();
    v19 = 2;
    v93 = 0;
    v157 = 0;
    v153 = 0;
    v70 = 1;
    ((ERenderer *)m_194)->SetRenderState((ERenderState *)&v24);
    v80 = (float)(unsigned int)v26;
    v43 = (float)(unsigned int)v5 * 2.0f;
    v38 = v80;
    v34 = v43;
    v96 = (float)(unsigned int)v26;
    v85 = (float)(unsigned int)v5;
    v21 = v96;
    v11 = v85;
    SetShaderColorBlit(*(const EVec2 *)&v38, *(const EVec2 *)&g_7952b0_c, *(const EVec2 *)&v21, vec4);
    if (rect != 0 && m_a8) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067fa20(*(S16 *)rect, 0);
    }
    RenderUnitScreenTri();
    if (rect != 0 && m_a8) {
        ((ERenderer *)m_194)->PersistDisplay();
    }
}

// GameApp::RenderStencilClear(ERect*)
void GameApp::RenderStencilClear(ERect *rect)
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

    ((ERenderer *)m_194)->GetViewportDimensions(*(unsigned int *)&v26, *(unsigned int *)&v5);
    ((Unk *)&v34)->Func_004021c0();
    v24 = 1;
    v94 = 0;
    v93 = 0;
    v19 = 2;
    v8 = 0;
    v70 = 1;
    ((ERenderer *)m_194)->SetRenderState((ERenderState *)&v34);
    v85 = (float)(unsigned int)v26;
    v80 = (float)(unsigned int)v5 * 2.0f;
    v43 = v85;
    v38 = v80;
    v102 = (float)(unsigned int)v26;
    v96 = (float)(unsigned int)v5;
    v21 = v102;
    v11 = v96;
    SetShaderColorBlit(*(const EVec2 *)&v43, *(const EVec2 *)&g_7952b0_c, *(const EVec2 *)&v21, *(const EVec4 *)&g_791508_c);
    if (rect != 0 && m_a8) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067fa20(*(S16 *)rect, 0);
    }
    RenderUnitScreenTri();
    if (rect != 0 && m_a8) {
        ((ERenderer *)m_194)->PersistDisplay();
    }
}

// GameApp::BoxVisible(EBox3 const&, EVisibilityCache*, bool)
bool GameApp::BoxVisible(const EBox3 &box3, EVisibilityCache *visibilityCache, bool a2)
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
            if (((ECamera *)v11)->BoxVisible(*(S24 *)&box3, (int)visibilityCache, a2)) {
                return true;
            }
        }
    }
    return false;
}

// GameApp::NearestViewDistance(EBox3 const&)
float GameApp::NearestViewDistance(const EBox3 &box3)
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
            if (((Unk *)v21)->Func_004cdb70(*(S24 *)&box3, 0)) {
                *(S12 *)&v39 = *(S12 *)(v21 + 8);
                v28 = DFMath::Distance_00694520(*(const EVec3 *)&v39, box3);
                v5 = v28 < v5 ? v28 : v5;
            }
        }
    }
    return v5;
}

// GameApp::LargestPixelDiagonal(EBox3 const&)
float GameApp::LargestPixelDiagonal(const EBox3 &box3)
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
            if (((Unk *)v21)->Func_004cdb70(*(S24 *)&box3, 0)) {
                v28 = ((ECamera *)v21)->CalculateScreenDiagonal(box3);
                v5 = v28 > v5 ? v28 : v5;
            }
        }
    }
    return v5;
}

// GameApp::SetRenderCamera(ECamera*)
void GameApp::SetRenderCamera(ECamera *camera)
{
    m_8c90 = (int)camera;
}

// GameApp::GetRenderCamera()
int GameApp::GetRenderCamera()
{
    return m_8c90;
}

// GameApp::SetRenderChannel(ECameraChannel*)
void GameApp::SetRenderChannel(ECameraChannel *cameraChannel)
{
    m_8c94 = (int)cameraChannel;
}

// GameApp::SetClairvoyanceTarget(EMeshEntity*, bool)
int GameApp::SetClairvoyanceTarget(EMeshEntity *meshEntity, bool a1)
{
    int v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    m_8470 = (int)meshEntity;
    if (a1) {
        if (meshEntity != 0) {
            SetCameraType_004fa3d0(8, (CAMERATYPE)1);
            v5 = Func_004fa560(8);
            v28 = 0.0f;
            v26 = 0.0f;
            v21 = 0.0f;
            return ((ECamera *)v5)->AttachToEntity(m_8470, (int)&v28, (int)&g_795318_c, 1);
        }
        SetCameraType_004fa3d0(8, (CAMERATYPE)2);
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
int GameApp::ConvertNameToMonitorChannel(const char *str)
{
    if ((int)strstr((const char *)str, "_ch1.")) {
        return 1;
    }
    if ((int)strstr((const char *)str, "_ch2.")) {
        return 2;
    }
    if ((int)strstr((const char *)str, "_ch3.")) {
        return 3;
    }
    if ((int)strstr((const char *)str, "_ch4.")) {
        return 4;
    }
    return -1;
}

// GameApp::SetMonitorChannelDimensions(int, unsigned int)
int GameApp::SetMonitorChannelDimensions(int a0, unsigned int a1)
{
    int v5;

    v5 = ((Unk *)g_78bc20)->Func_004fa580(a0);
    if (a1 != 0) {
        return ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(a1, *(unsigned int *)(v5 + 8), *(unsigned int *)(v5 + 12));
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

    ((ERenderProfileZone *)&v39)->Construct("Render Auras To Screen", *(const EVec4 *)&g_78be70_c);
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
            renderAuraToScreen((EMeshEntity *)v83);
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

inline void GameApp::Part_0050f9a0_1(S8 &v83, int v92, unsigned char &v117)
{
    int x41;
    int x40;
    ((Unk *)&v83)->Func_004458e0(0, 0);
    x40 = *(int *)(v92 + 12);
    x41 = g_78bc20 + 0x9a34;
    v117 = ((EScriptVM *)x41)->GetTableArray_005d3bb0(x40, "reflectionEntities", (int)&v83);
}

// GameApp::requestRenderReflectors()
void GameApp::requestRenderReflectors()
{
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
    S12 v106;
    S12 v102;
    S12 v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    float v24;
    float v19;
    float v8;
    float v157;
    S12 v153;
    unsigned char v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    S8 v83;
    int v70;
    float v59;
    float v45;
    float v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    Space<12>();
    v140 = m_1cc;
    v11 = *(int *)v140;
    if (v11 == 0) {
        return;
    }
    m_230 = 3;
    v144 = *(int *)(g_78bc20 + 0x8fcc);
    v5 = v144;
    while (v5 != 0) {
        v148 = v5;
        v5 = *(int *)v5;
        v92 = *(int *)(v148 + 8);
        v94 = 0;
        v59 = 0.0f;
        v45 = 0.0f;
        v39 = 0.0f;
        if (((EEntity *)v92)->GetValue_00421890("reflectionBase", (EScriptObject **)&v94)) {
            ((EScriptObject *)v94)->GetTableValue_005cb410("PosX", *(float *)&v59);
            ((EScriptObject *)v94)->GetTableValue_005cb410("PosY", *(float *)&v45);
            ((EScriptObject *)v94)->GetTableValue_005cb410("PosZ", *(float *)&v39);
        }
        v190 = *(int *)(v92 + 12);
        ((EScriptVM *)(g_78bc20 + 0x9a34))->GetScriptTableValueFromId((const EScriptObject *)v190, "reflectionCamera", *(int *)&v93);
        v91 = v93;
        if (v91 == 0) {
            continue;
        }
        v194 = *(int *)(v92 + 16);
        *(S12 *)&v96 = *(S12 *)(v194 + 64);
        v198 = *(int *)(v92 + 16);
        v8 = 0.0f;
        v19 = 0.0f;
        v24 = 0.0f;
        *(S12 *)&v24 = *(S12 *)(v198 + 224);
        v157 = -((EVec3 *)&v24)->Dot(*(const EVec3 *)&v96);
        ((ECamera *)v91)->SetFieldOfView(((ECamera *)GetCurrentCamera())->GetFieldOfView(), 0.0f, 0.0f, 0.0f);
        ((ECamera *)v91)->SetReflectionMatrices((ECamera *)(GetCurrentCamera()), *(const EPlane *)&v24, *(const EVec3 *)&v59);
        v26 = 0;
        v223 = *(int *)(v92 + 12);
        ((EScriptVM *)((int)this + 0x9a34))->GetScriptTableValueFromId((const EScriptObject *)v223, "reflectionTexture", *(int *)&v26);
        if (v26 == 0) {
            continue;
        }
        v227 = *(int *)(v92 + 16);
        v21 = v227 + 224;
        v232 = GetCurrentCamera();
        *(S12 *)&v106 = *(S12 *)(v232 + 8);
        v236 = *(int *)(v92 + 16);
        *(S12 *)&v102 = *(S12 *)(v236 + 64);
        ((Unk *)&v102)->Func_00401e20((int)&v153, (int)&v106);
        if (((EVec3 *)&v153)->Dot(*(const EVec3 *)v21) > 0.0f) {
            continue;
        }
        v28 = -1;
        ((EEntity *)v92)->GetValue_004218e0("reflectionChannel", *(int *)&v28);
        SetRenderCamera(v91);
        Part_0050f9a0_1(v83, v92, v117);
        if (v117) {
            v34 = 0;
            if (v28 != -1) {
                v34 = ((Unk *)g_78bc20)->Func_004fa580(v28);
                *(int *)(v34 + 4) = *(int *)(v34 + 4) | 1;
            }
            v38 = 0;
            for (; (unsigned int)v38 < ((unsigned int)(*(int *)&v83) >> 5 & 0x7ffffff); v38 = v38 + 1) {
                v43 = *(int *)IxB<8, 4>((int)&v83, v38);
                if (v43 != 0) {
                    v80 = ((EScriptObject *)v43)->GetMeshEntity();
                    if (v80 != 0) {
                        ((V18_i *)v80)->Call();
                    }
                }
            }
            if (v28 != -1) {
                *(int *)(v34 + 4) = *(int *)(v34 + 4) & -2;
            }
        }
        if (*(int *)(g_78bc20 + 0x81b8) != 0 && *(unsigned char *)(g_78bc20 + 87)) {
            *(int *)(g_78bc20 + 0x230) = 1;
            ((EDomain *)*(int *)(g_78bc20 + 0x81b8))->RequestRender(1);
        }
        v113 = 0;
        if (((EEntity *)v92)->GetValue_00421840("reflectionDomain", (const char **)&v113)) {
            v85 = ((EDomain *)((ESceneManager *)K(*(int *)(g_78bc20 + 0x1cc)))->GetDefaultSceneRootDomain())->FindDomain((const char *)v113);
            Space<52>();
            if (v85 != 0) {
                m_230 = 3;
                ((EDomain *)v85)->RequestRender(1);
            }
        }
        ((Unk *)&v83)->Func_004459b0();
        ((Unk *)&v83)->Func_00408960(0, 0);
    }
    m_230 = 0;
    SetRenderCamera(GetCurrentCamera());
}

// GameApp::renderReflections(int, int)
int GameApp::renderReflections(int a0, int a1)
{
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    ((ERenderProfileZone *)&v11)->Construct("Reflections", *(const EVec4 *)&g_78be70_c);
    v26 = *(int *)(g_78bc20 + 0x8fcc);
    v5 = v26;
    while (v5 != 0) {
        v28 = v5;
        v5 = *(int *)v5;
        v21 = *(int *)(v28 + 8);
        renderReflection((EMeshEntity *)v21, a0, a1);
    }
    return ((ERenderProfileZone *)&v11)->Destruct();
}

inline void GameApp::Part_0050fef0_1(int &a100, S12 &a101, int a102)
{
    a100 = ((int *)(*(int *)((int)&a101 + 8)))[a102];
}

inline void GameApp::Part_0050fef0_2(int &a100, int &a101)
{
    a100 = (int)this + 44;
    if (*(int *)(a100 + 4) != 0 && *(int *)(a100 + 4) != 3) {
        a101 = 0;
    } else {
        a101 = 1;
    }
}

inline void GameApp::Part_0050fef0_3(S16 &a100, S12 a200)
{
    *(float *)((int)&a100 + 8) = 0.0f;
    *(float *)((int)&a100 + 4) = 0.0f;
    (*(float *)&a100) = 0.0f;
    *(S12 *)&a100 = *(S12 *)&a200;
}

// GameApp::renderReflection(EMeshEntity*, int, int)
int GameApp::renderReflection(EMeshEntity *meshEntity, int a1, int a2)
{
    int v194;
    int v190;
    int v148;
    int v144;
    int v140;
    int v106;
    unsigned char v102;
    bool v96;
    unsigned char v85;
    int v80;
    int v43;
    int v38;
    A64 v34;
    unsigned char v24;
    unsigned char v19;
    int v8;
    int v157;
    S12 v153;
    int v117;
    S16 v113;
    int v94;
    S16 v93;
    int v83;
    S12 v70;
    int v59;
    int v45;
    int v39;
    S8 v28;
    S12 v26;
    S8 v21;
    int v11;
    unsigned char v5;

    ((ERenderProfileZone *)&v5)->Construct("Reflection", *(const EVec4 *)&g_78be70_c);
    v11 = 0;
    *(int *)((int)&v21 + 4) = *(int *)((int)meshEntity + 12);
    ((EScriptVM *)((int)this + 0x9a34))->GetScriptTableValueFromId((const EScriptObject *)(*(int *)((int)&v21 + 4)), "reflectionTexture", *(int *)&v11);
    if (v11 == 0) {
        return ((ERenderProfileZone *)&v5)->Destruct();
    }
    (*(int *)&v21) = 0;
    (*(float *)&v26) = 0.0f;
    (*(float *)((int)&v26 + 4)) = 0.0f;
    (*(float *)((int)&v26 + 8)) = 0.0f;
    if (((EEntity *)meshEntity)->GetValue_00421890("reflectionBase", (EScriptObject **)&v21)) {
        ((EScriptObject *)(*(int *)&v21))->GetTableValue_005cb410("PosX", *(float *)&v26);
        ((EScriptObject *)(*(int *)&v21))->GetTableValue_005cb410("PosY", *(float *)((int)((int)&v26 + 4)));
        ((EScriptObject *)(*(int *)&v21))->GetTableValue_005cb410("PosZ", *(float *)((int)((int)&v26 + 8)));
    }
    *(int *)((int)&v28 + 4) = *(int *)((int)meshEntity + 12);
    ((EScriptVM *)(g_78bc20 + 0x9a34))->GetScriptTableValueFromId((const EScriptObject *)(*(int *)((int)&v28 + 4)), "reflectionCamera", *(int *)&v28);
    v39 = (*(int *)&v28);
    if (v39 == 0) {
        return ((ERenderProfileZone *)&v5)->Destruct();
    }
    v45 = GetCurrentCamera();
    v59 = *(int *)((int)meshEntity + 16);
    *(S12 *)&v70 = *(S12 *)(v59 + 64);
    v83 = *(int *)((int)meshEntity + 16);
    Part_0050fef0_3(v93, *(S12 *)(v83 + 224));
    *(float *)((int)&v93 + 12) = -((EVec3 *)&v93)->Dot(*(const EVec3 *)&v70);
    ((ECamera *)v39)->SetFieldOfView(((ECamera *)v45)->GetFieldOfView(), 0.0f, 0.0f, 0.0f);
    ((ECamera *)v39)->SetReflectionMatrices((ECamera *)v45, *(const EPlane *)&v93, *(const EVec3 *)&v26);
    v94 = 0;
    (*(int *)&v28) = 0;
    *(int *)((int)&v113 + 12) = *(int *)((int)meshEntity + 12);
    ((EScriptVM *)(g_78bc20 + 0x9a34))->GetScriptTableValueFromId((const EScriptObject *)(*(int *)((int)&v113 + 12)), "reflectionTexture", *(int *)&v28);
    v94 = (*(int *)&v28);
    if (v94 == 0) {
        return ((ERenderProfileZone *)&v5)->Destruct();
    }
    SetRenderCamera(v39);
    m_228 = 5;
    *(int *)((int)&v113 + 8) = ((EGameTextureManager *)m_19c)->GetTexture(v94);
    if (*(int *)((int)&v113 + 8) == 0) {
        return ((ERenderProfileZone *)&v5)->Destruct();
    }
    *(int *)((int)&v113 + 4) = *(int *)*(int *)(*(int *)((int)&v113 + 8) + 4);
    if (((ERenderer *)m_194)->GetTextureType(*(int *)((int)&v113 + 4)) == 1) {
        return ((ERenderProfileZone *)&v5)->Destruct();
    }
    ((ERenderer *)m_194)->GetTextureDimensions(*(int *)((int)&v113 + 4), *(unsigned int *)&v117, *(unsigned int *)&v113);
    ((ERenderer *)m_194)->SetRenderTarget(m_80f8, m_8118, (CUBEMAPFACE)0);
    ((Unk *)&v153)->Func_004458e0(0, 0);
    v157 = *(int *)((int)meshEntity + 12);
    v8 = g_78bc20 + 0x9a34;
    v19 = ((EScriptVM *)v8)->GetTableArray_005d3bb0(v157, "reflectionEntities", (int)&v153);
    if (!v19 || (*(int *)&v21) != 0) {
        ((ERenderProfileZone *)&v24)->Construct("WorldGeo", *(const EVec4 *)&g_78be70_c);
        if (a1 >= 0) {
            *(S64 *)&v34 = *(S64 *)(v39 + 208);
            (*(float *)&v34) = (*(float *)&v34) * 3.0f;
            (*(float *)((int)&v34 + 20)) = (*(float *)((int)&v34 + 20)) * 3.0f;
            (*(float *)((int)&v34 + 32)) = 2.0f - (float)a1 * 2.0f;
            *(float *)((int)((int)&v34 + 32) + 4) = -(2.0f - (float)a2 * 2.0f);
            ((ECamera *)v39)->SetFixedProjectionMatrix(1, (int)&v34, 1);
        }
        if ((((Bits8<2, 1> *)&m_9035)->v) && (Part_0050fef0_2(v38, v43), (unsigned char)v43)) {
            v80 = 1;
        } else {
            v80 = 0;
        }
        v85 = (unsigned char)v80;
        v96 = v85 && ((Bits8<4, 1> *)&m_9035)->v && !((Bits8<5, 1> *)&*(unsigned char *)(K(((GameApp *)g_78bc20)->GetRenderCamera()) + 0x530))->v;
        if (v96) {
            ((ERenderer *)m_194)->ClearRenderTarget((int)&g_791528_c, 0, 1, 1, 1.0f);
            ((Unk *)m_1b0)->Func_00446460(1);
            ((ERenderer *)m_194)->ClearRenderTarget((int)&g_791528_c, 0, 1, 1, 1.0f);
        } else {
            ((ERenderer *)m_194)->ClearRenderTarget((int)&g_791528_c, 1, 1, 1, 1.0f);
        }
        ((Unk *)m_1b0)->Func_00446460(3);
        ((ERenderProfileZone *)&v24)->Destruct();
    }
    if (v19) {
        ((ERenderProfileZone *)&v102)->Construct("Ents", *(const EVec4 *)&g_78be70_c);
        if ((*(int *)&v21) != 0) {
            ((ECamera *)v39)->SetReflectionMatrices((ECamera *)v45, *(const EPlane *)&v93, *(const EVec3 *)&g_7952b8_c);
        } else {
            ((ECamera *)v39)->SetReflectionMatrices((ECamera *)v45, *(const EPlane *)&v93, *(const EVec3 *)&v26);
            ((ERenderer *)m_194)->ClearRenderTarget((int)&g_79155c_c, 1, 1, 1, 1.0f);
        }
        v106 = 0;
        for (; (unsigned int)v106 < ((unsigned int)(*(int *)&v153) >> 5 & 0x7ffffff); v106 = v106 + 1) { Part_0050fef0_1(v140, v153, v106); if (v140 != 0) {
            v144 = ((EScriptObject *)v140)->GetMeshEntity();
            if (v144 != 0) {
                ((Unk *)m_1b0)->Func_00446e00(v144);
            } }
        }
        ((ERenderProfileZone *)&v102)->Destruct();
    }
    SetRenderCamera(v45);
    BlitTexture(m_80f8, *(int *)((int)&v113 + 4), 2, 0, 0, 0, 0.0f, 0, 0);
    v148 = 0;
    for (; v190 = m_1cc, v194 = *(int *)v190, (unsigned int)v148 < *(int *)(v194 + 184); v148 = v148 + 1) {
        BlitTextureFiltered(*(int *)((int)&v113 + 4), m_80d0, (BLENDMODE)2, (FILTERTYPE)1, 0, 0, 0, 0);
        BlitTextureFiltered(m_80d0, *(int *)((int)&v113 + 4), (BLENDMODE)2, (FILTERTYPE)2, 0, 0, 0, 0);
    }
    ((Unk *)&v153)->Func_004459b0();
    ((Unk *)&v153)->Func_00408960(0, 0);
    return ((ERenderProfileZone *)&v5)->Destruct();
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
        SetRenderCamera(v21);
        ((EScene *)v5)->RequestRender((RENDERMODE)2, v11);
    }
    SetRenderCamera(GetCurrentCamera());
}

// GameApp::renderMonitorsToTexture()
int GameApp::renderMonitorsToTexture()
{
    float v133;
    float v31;
    float v25;
    float v12;
    float v7;
    float v236;
    float v232;
    float v227;
    float v223;
    int v198;
    int v194;
    int v190;
    int v148;
    float v144;
    float v140;
    float v106;
    float v102;
    float v96;
    float v85;
    int v80;
    int v43;
    int v38;
    float v34;
    float v24;
    int v19;
    int v8;
    int v157;
    unsigned char v153;
    unsigned char v117;
    unsigned char v113;
    unsigned char v94;
    float v93;
    float v92;
    float v91;
    float v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    unsigned char v5;

    ((ERenderProfileZone *)&v5)->Construct("Monitors To Texture", *(const EVec4 *)&g_78be70_c);
    if (!m_63) {
        return ((ERenderProfileZone *)&v5)->Destruct();
    }
    v190 = *(int *)(g_78bc20 + 0x1cc);
    v28 = *(int *)v190;
    *(int *)(g_78bc20 + 0x228) = 2;
    v39 = 0;
    for (; v39 < 12; v39 = v39 + 1) {
        v157 = Func_004fa580(v39);
        if (!(*(int *)(v157 + 4) & 1) || *(int *)(v157 + 4) & 4 || *(int *)v157 == 0) {
            continue;
        }
        if (*(int *)(v157 + 16) == 0) {
            *(int *)(v157 + 16) = ((Unk *)m_194)->Func_006846c0(0, *(int *)(v157 + 8), *(int *)(v157 + 12), 1, 8, 0);
        }
        UNUSED(K(1)); UNUSED(K(1)); if (*(int *)(v157 + 44) != 0) {
            v8 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(*(int *)(v157 + 44), 0);
            if (v8 != 0) {
                BlitTexture(v8, GetSquareImageTexture(), 2, 0, 0, 0, 0.0f, 0, 0);
            }
        }
        v45 = *(int *)v157;
        SetRenderCamera(v45);
        ((ERenderer *)m_194)->SetRenderTarget(GetSquareImageTexture(), GetSquareDepthTexture(), (CUBEMAPFACE)0);
        ((ERenderer *)m_194)->GetViewportDimensions(*(unsigned int *)&v70, *(unsigned int *)&v59);
        v194 = v70;
        *(int *)(v45 + 64) = v194;
        v198 = v59;
        *(int *)(v45 + 68) = v198;
        v93 = 0.0f;
        v92 = 0.1f;
        v91 = 0.5f;
        v83 = 1.0f;
        v94 = 0;
        ((ERenderer *)m_194)->ClearRenderTarget((int)&v93, v94, 1, 1, 1.0f);
        if (*(int *)(v157 + 48) != 0) {
            v19 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(*(int *)(v157 + 48), 0);
            if (v19 != 0) {
                BlitTexture(v19, GetSquareImageTexture(), 2, 0, 0, 0, 0.0f, 0, 0);
            }
        } else {
            SetRenderChannel(v157);
            if (*(int *)(v157 + 52) != 0) {
                ((Unk *)m_1b0)->Func_00446e00(*(int *)(v157 + 52));
            } else {
                ((Unk *)m_1b0)->Func_00446460(0);
            }
            SetRenderChannel(0);
        }
        BlitTexture(GetSquareImageTexture(), *(int *)(v157 + 16), 2, 0, 0, 0, 0.0f, 0, 0);
        if (*(float *)(v157 + 28) != 0.0f) {
            v80 = ((EGameTextureManager *)m_19c)->GetTextureHandle(*(int *)(v28 + 0x120), 0);
            ((ERenderer *)m_194)->GetTextureDimensions(v80, *(unsigned int *)&v43, *(unsigned int *)&v38);
            v223 = (float)((ERand *)&g_793f00_c)->rand() * g_70bc64_f;
            v227 = (float)((ERand *)&g_793f00_c)->rand() * g_70bc64_f;
            v236 = (1.0f - *(float *)(v157 + 32)) * ((float)(unsigned int)v43 * v227);
            v232 = (1.0f - *(float *)(v157 + 32)) * ((float)(unsigned int)v38 * v223);
            v34 = v236;
            v24 = v232;
            v12 = *(float *)(v157 + 32);
            v7 = *(float *)(v157 + 32);
            v144 = v12;
            v140 = v7;
            v31 = *(float *)(v157 + 24);
            v25 = *(float *)(v157 + 28);
            v133 = ((Rnd *)&g_793f00_c)->R1(v31, v25);
            v106 = 1.0f;
            v102 = 1.0f;
            v96 = 1.0f;
            v85 = v133;
            BlitTexture(v80, *(int *)(v157 + 16), 7, (int)&v34, (int)&v144, (int)&v106, 0.0f, 0, 0);
        }
        if (*(int *)(v157 + 36) != 0) {
            v148 = ((EGameTextureManager *)m_19c)->GetTextureHandle(*(int *)(v157 + 36), 0);
            if (v148 != 0) {
                BlitTexture(v148, *(int *)(v157 + 16), 8, 0, 0, 0, 0.0f, 0, 0);
            }
        }
        if (*(int *)(v157 + 40) != 0) {
            if (*(int *)(v157 + 40) == 3) {
                BlitTexture(*(int *)(v157 + 16), m_8100, 2, 0, 0, 0, 0.0f, 0, 0);
                BlitTextureFiltered(m_8100, *(int *)(v157 + 16), (BLENDMODE)2, (FILTERTYPE)(*(int *)(v157 + 40)), 0, 0, 0, 0);
            } else {
                BlitTextureFiltered(*(int *)(v157 + 16), m_8100, (BLENDMODE)2, (FILTERTYPE)(*(int *)(v157 + 40)), 0, 0, 0, 0);
                BlitTexture(m_8100, *(int *)(v157 + 16), 2, 0, 0, 0, 0.0f, 0, 0);
            }
        }
    }
    SetRenderCamera(GetCurrentCamera());
    *(int *)(g_78bc20 + 0x228) = 0;
    return ((ERenderProfileZone *)&v5)->Destruct();
}

// GameApp::renderClairvoyanceCloud()
int GameApp::renderClairvoyanceCloud()
{
    int v144;
    int v140;
    int v106;
    float v102;
    float v96;
    A64 v85;
    S12 v80;
    S16 v43;
    float v38;
    float v34;
    int v24;
    S16 v19;
    float v8;
    float v157;
    S16 v153;
    float v117;
    float v113;
    int v94;
    A64 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    int v70;
    S16 v59;
    float v45;
    float v39;
    int v28;
    S12 v26;
    S16 v21;
    S12 v11;
    unsigned char v5;

    ((ERenderProfileZone *)&v5)->Construct("Clairvoyance Cloud", *(const EVec4 *)&g_78be70_c);
    (*(float *)&v11) = 0.0f;
    *(float *)((int)&v11 + 4) = 244.23601f;
    *(float *)((int)&v11 + 8) = 0.0f;
    (*(float *)&v21) = 1.0f;
    *(float *)((int)&v21 + 4) = 1.0f;
    *(float *)((int)&v21 + 8) = 1.0f;
    *(float *)((int)&v21 + 12) = 0.25f;
    *(float *)((int)&v26 + 8) = 0.0f;
    *(float *)((int)&v26 + 4) = 0.0f;
    (*(float *)&v26) = 0.0f;
    v28 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    v39 = -*(float *)(v28 + 88);
    v45 = -*(float *)(v28 + 104);
    *(float *)((int)&v59 + 12) = -*(float *)(v28 + 120);
    (*(float *)&v59) = v39;
    *(float *)((int)&v59 + 4) = v45;
    *(float *)((int)&v59 + 8) = *(float *)((int)&v59 + 12);
    v70 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    *(S12 *)&v83 = *(S12 *)(v70 + 8);
    *(S12 *)&v26 = *(S12 *)((Unk *)&v59)->Func_00401e80((int)&v91, 2e+02f);
    *(S12 *)&v11 = *(S12 *)((Unk *)&v83)->Func_00401dc0((int)&v92, (int)&v26);
    memcpy((void *)&v93, (void *)&g_7933e0_c, 64);
    v94 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    v113 = -*(float *)(v94 + 88);
    v117 = -*(float *)(v94 + 104);
    *(float *)((int)&v153 + 12) = -*(float *)(v94 + 120);
    (*(float *)&v153) = v113;
    *(float *)((int)&v153 + 4) = v117;
    *(float *)((int)&v153 + 8) = *(float *)((int)&v153 + 12);
    v157 = -(*(float *)&v153);
    v8 = -*(float *)((int)&v153 + 4);
    *(float *)((int)&v19 + 12) = -*(float *)((int)&v153 + 8);
    (*(float *)&v19) = v157;
    *(float *)((int)&v19 + 4) = v8;
    *(float *)((int)&v19 + 8) = *(float *)((int)&v19 + 12);
    v24 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    v34 = *(float *)(v24 + 84);
    v38 = *(float *)(v24 + 100);
    *(float *)((int)&v43 + 12) = *(float *)(v24 + 116);
    (*(float *)&v43) = v34;
    *(float *)((int)&v43 + 4) = v38;
    *(float *)((int)&v43 + 8) = *(float *)((int)&v43 + 12);
    ((EVec3 *)&v43)->Cross((int)&v80, (int)&v19);
    ((Unk *)&v80)->Func_00413310();  // EVec3::Normalize
    memcpy((void *)&v85, (void *)&g_7933e0_c, 64);
    ((Unk *)&v85)->Func_0046dd20((int)&v80, (int)&v43, (int)&v19);
    v96 = ((ECamera *)v70)->GetFieldOfView() * 1.2f;
    v102 = v96 * 0.75f;
    v106 = m_9d20;
    v140 = *(int *)(v106 + 16);
    ((EPhysics *)v140)->SetRelPosition((int)&v11, 1);
    v144 = *(int *)(m_9d20 + 16);
    ((EPhysics *)v144)->SetRelRotation((int)&v85, 0);
    ((V28_i *)m_9d20)->Call();
    ((Unk *)m_9d20)->Func_0049d8f0((int)&v93, v96, v102, (int)&v21, 0.25f, 0.9f, 0.95f, 5.0f, 5.0f, 0.0f);
    return ((ERenderProfileZone *)&v5)->Destruct();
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

    ((ERenderProfileZone *)&v94)->Construct("Clairvoyance Tint", *(const EVec4 *)&g_78be70_c);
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
        BlitTextureFiltered(-1, GetScreenImageTexture(), (BLENDMODE)2, (FILTERTYPE)8, 0, 0, (const EVec4 *)&v96, 0);
        BlitTextureFiltered(GetScreenImageTexture(), -1, (BLENDMODE)2, (FILTERTYPE)0, 0, 0, 0, 0);
    }
    ((Unk *)&v93)->Func_004021c0();
    v91 = 0;
    v83 = 0;
    v92 = 1;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((ERenderState *)&v93);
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

inline float GameApp::Kf_00511550(float x)
{
    return x;
}

// GameApp::renderNightvisionFilter(EVec4 const&, bool)
void GameApp::renderNightvisionFilter(const EVec4 &vec4, bool a1)
{
    float v59;
    float v45;
    float v39;
    float v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v11 = 0;
    if (v5 == 0) {
        v21 = ((EGameTextureManager *)m_19c)->FindTextureByName("Textures/FXTextures/Clairvoyance/StaticLine.tga");
        if (v21 == 0) {
            return;
        }
        v5 = ((EGameTextureManager *)m_19c)->GetTextureHandle(*(int *)v21, 0);
    }
    if (v11 == 0) {
        v26 = ((EGameTextureManager *)m_19c)->FindTextureByName("Textures/FXTextures/Clairvoyance/Bars.tga");
        if (v26 == 0) {
            return;
        }
        v11 = ((EGameTextureManager *)m_19c)->GetTextureHandle(*(int *)v26, 0);
    }
    BlitTextureFiltered(-1, GetScreenImageTexture(), (BLENDMODE)2, (FILTERTYPE)3, 0, 0, (const EVec4 *)&vec4, 0);
    BlitTextureFiltered(GetScreenImageTexture(), -1, (BLENDMODE)2, (FILTERTYPE)0, 0, 0, 0, 0);
    if (a1) {
        g_78be54_f = Kf_00511550(m_148) * 0.5f + g_78be54_f;
        while (g_78be54_f > 1.0f) {
            g_78be54_f = g_78be54_f - 1.0f;
        }
        EVec2 v94(0.0f, 0.0f);
        if (!(g_78be50 & 1)) {
            g_78be50 = g_78be50 | 1;
            g_78be48_f = 1.0f;
            g_78be4c_f = 16.0f;
        }
        ((Memb<0x310, S8> *)this)->Set(*(S8 *)&v94);
        ((Memb<0x318, S8> *)this)->Set(*(S8 *)&g_78be48_f);
        v59 = 0.1f;
        v45 = 1.0f;
        v39 = 0.1f;
        v28 = 0.25f;
        BlitTexture(v11, -1, 3, 0, 0, (int)&v59, 0.0f, 0, 1);
        EVec2 v92(1.0f, 1.0f);
        EVec2 v91(0.0f, 1.0f - g_78be54_f);
        ((Memb<0x310, S8> *)this)->Set(*(S8 *)&v91);
        ((Memb<0x318, S8> *)this)->Set(*(S8 *)&v92);
        BlitTexture(v5, -1, 3, 0, 0, (int)&v59, 0.0f, 0, 1);
    }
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

    ((ERenderProfileZone *)&v5)->Construct("Glare To Texture", *(const EVec4 *)&g_78be70_c);
    SetRenderCamera(GetCurrentCamera());
    ((ERenderer *)m_194)->SetRenderTarget(GetScreenImageTexture(), GetScreenDepthTexture(), (CUBEMAPFACE)0);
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
        ((ERenderer *)m_194)->SetRenderTarget(m_80d0, 0, (CUBEMAPFACE)0);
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
        ((ERenderer *)m_194)->SetRenderTarget(GetScreenImageTexture(), GetScreenDepthTexture(), (CUBEMAPFACE)0);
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
    BlitTextureFiltered(GetScreenImageTexture(), m_80d0, (BLENDMODE)2, (FILTERTYPE)1, 0, 0, 0, 0);
    v8 = 0;
    for (; v232 = m_1cc, v236 = *(int *)v232, (unsigned int)v8 < *(int *)(v236 + 208) - 1; v8 = v8 + 1) {
        BlitTextureFiltered(m_80d0, m_80d4, (BLENDMODE)2, (FILTERTYPE)2, 0, 0, 0, 0);
        BlitTextureFiltered(m_80d4, m_80d0, (BLENDMODE)2, (FILTERTYPE)1, 0, 0, 0, 0);
    }
    BlitTextureFiltered(m_80d0, m_8128, (BLENDMODE)2, (FILTERTYPE)2, 0, 0, 0, 0);
    ((ERenderer *)m_194)->RestoreRenderTarget();
    return ((ERenderProfileZone *)&v5)->Destruct();
}

// GameApp::renderGlareToScreen(EVec2 const*, EVec2 const*)
int GameApp::renderGlareToScreen(const EVec2 *vec2, const EVec2 *vec2_2)
{
    unsigned char v5;

    ((ERenderProfileZone *)&v5)->Construct("Glare To Screen", *(const EVec4 *)&g_78be70_c);
    if (m_7a) {
        ((ERenderer *)m_194)->ClearRenderTarget((int)&g_79155c_c, 1, 0, 0, 1.0f);
    }
    BlitTextureFiltered(m_8128, -1, (BLENDMODE)5, (FILTERTYPE)1, vec2, vec2_2, 0, 0);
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
            ((GameApp *)g_78bc20)->BlitTextureFiltered(m_80d0, m_812c, (BLENDMODE)2, (FILTERTYPE)(*(int *)(v11 + 0x10c)), (const EVec2 *)&v39, (const EVec2 *)&v83, 0, 0);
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
    ((GameApp *)g_78bc20)->BlitTextureAlphaMasked(m_812c, m_80d0, v28, (BLENDMODE)2, (const EVec4 *)&v70);
    return ((GameApp *)g_78bc20)->BlitTexture(m_80d0, -1, 3, 0, 0, 0, 0.0f, 0, 0);
}

inline int GameApp::Part_005123d0_1(int a100)
{
    return ((ECamera *)a100)->Construct();
}

// GameApp::renderProjectedShadowsToTexture()
int GameApp::renderProjectedShadowsToTexture()
{
    S16 v56;
    S8 v54;
    S8 v48;
    S16 v46;
    S16 v209;
    int v205;
    int v201;
    S16 v176;
    float v172;
    float v167;
    float v163;
    float v127;
    float v123;
    float v88;
    float v52;
    int v216;
    float v212;
    float v189;
    float v185;
    float v181;
    float v137;
    float v133;
    float v31;
    float v25;
    S24 v12;
    S24 v7;
    int v236;
    A64 v232;
    S12 v227;
    S12 v223;
    S12 v198;
    S12 v194;
    S12 v190;
    S12 v148;
    float v144;
    float v140;
    float v106;
    S16 v102;
    float v96;
    float v85;
    S12 v80;
    S16 v43;
    float v38;
    S12 v34;
    int v24;
    S16 v19;
    float v8;
    float v157;
    S16 v153;
    float v117;
    float v113;
    int v94;
    int v93;
    S16 v92;
    float v91;
    float v83;
    S16 v70;
    S12 v59;
    S12 v45;
    int v39;
    S12 v28;
    S12 v26;
    S12 v21;
    int v11;
    S12 v5;
    S12 v208;
    S24 v204;
    int v200;
    int v179;
    int v171;
    int v168;
    unsigned char v164;
    int v160;
    bool v126;
    int v122;
    int v82;
    int v78;
    int v71;
    int v68;
    int v51;
    int v30;
    unsigned char v29;

    ((ERenderProfileZone *)&v29)->Construct("Projected Shadows To Texture", *(const EVec4 *)&g_78be70_c);
    v30 = *(int *)(g_78bc20 + 0x1cc);
    v51 = *(int *)v30;
    *(int *)(g_78bc20 + 0x228) = 3;
    v68 = m_8fb4;
    v71 = v68;
    while (v71 != 0) {
        v78 = v71;
        v71 = *(int *)v71;
        v82 = *(int *)(v78 + 8);
        v122 = *(int *)(v82 + 168);
        v126 = !Bool((int)((unsigned int)0 < ((unsigned int)*(int *)(v122 + 84) >> 5 & 0x7ffffff))) && !((Bits8<1, 1> *)&*(unsigned char *)(Slot(*(int *)(v82 + 168)) + 148))->v;
        v160 = m_818c;
        v164 = (int)(v82 == v160);
        if (!v126 || !((Bits8<3, 1> *)&*(unsigned char *)(v82 + 0x10c))->v) {
            v168 = ((EMeshEntity *)v82)->GetShadowCamera();
            if (v168 == 0) {
                v171 = (int)_aligned_malloc(0xab0, 16);
                v168 = v171 != 0 ? Part_005123d0_1(v171) : 0;
                if (v168 == 0) {
                    return ((ERenderProfileZone *)&v29)->Destruct();
                }
                ((EMeshEntity *)v82)->SetShadowCamera((ECamera *)v168);
            }
            if (!((EMeshEntity *)v82)->GetShadowTexture()) {
                v179 = v164 ? 128 : 64;
                ((EMeshEntity *)v82)->SetShadowTexture(((Unk *)m_194)->Func_006846c0(0, v179, v179, 1, 8, 0));
                if (!((EMeshEntity *)v82)->GetShadowTexture()) {
                    return ((ERenderProfileZone *)&v29)->Destruct();
                }
            }
            v200 = *(int *)(v82 + 168);
            *(S24 *)&v204 = *(S24 *)(v200 + 28);
            ((Unk *)((Unk *)((int)&v204 + 12))->Func_00401dc0((int)&v5, (int)&v204))->Func_00401e80((int)&v208, 0.5f);
            v11 = *(int *)(v82 + 168);
            ((Unk *)((EMesh *)v11)->GetInclusiveTrans())->Func_004136d0((int)&v21, (int)&v208);  // EMat4::TransformPoint
            (*(float *)&v26) = -9e+01f;
            *(float *)((int)&v26 + 4) = 0.0f;
            *(float *)((int)&v26 + 8) = 0.0f;
            if (!*(unsigned char *)(v51 + 136)) {
                *(float *)((int)&v28 + 8) = 0.0f;
                *(float *)((int)&v28 + 4) = 0.0f;
                (*(float *)&v28) = 0.0f;
                if (*(int *)(v51 + 140) != 0) {
                    v39 = ((ELightManager *)*(int *)(g_78bc20 + 0x1b8))->GetLight(*(int *)(v51 + 140));
                    *(S12 *)&v28 = *(S12 *)((Unk *)&v21)->Func_00401e20((int)&v59, ((Unk *)v39)->Func_0042b2a0((int)&v45, 0, 0));
                    ((Unk *)&v28)->Func_00413310();  // EVec3::Normalize
                } else {
                    if (((EMeshEntity *)v82)->GetStaticLightBlock()) {
                        *(int *)((int)&v70 + 12) = ((EMeshEntity *)v82)->GetStaticLightBlock();
                        *(S12 *)&v70 = *(S12 *)(*(int *)((int)&v70 + 12) + 112);
                        v83 = -(*(float *)&v70);
                        v91 = -*(float *)((int)&v70 + 4);
                        *(float *)((int)&v92 + 12) = -*(float *)((int)&v70 + 8);
                        (*(float *)&v92) = v83;
                        *(float *)((int)&v92 + 4) = v91;
                        *(float *)((int)&v92 + 8) = *(float *)((int)&v92 + 12);
                        v93 = (int)&v92;
                    } else {
                        v94 = ((GameApp *)g_78bc20)->GetCurrentCamera();
                        v113 = *(float *)(v94 + 0x324);
                        v117 = *(float *)(v94 + 0x334);
                        *(float *)((int)&v153 + 12) = *(float *)(v94 + 0x344);
                        (*(float *)&v153) = v113;
                        *(float *)((int)&v153 + 4) = v117;
                        *(float *)((int)&v153 + 8) = *(float *)((int)&v153 + 12);
                        v157 = -(*(float *)&v153);
                        v8 = -*(float *)((int)&v153 + 4);
                        *(float *)((int)&v19 + 12) = -*(float *)((int)&v153 + 8);
                        (*(float *)&v19) = v157;
                        *(float *)((int)&v19 + 4) = v8;
                        *(float *)((int)&v19 + 8) = *(float *)((int)&v19 + 12);
                        v93 = (int)&v19;
                    }
                    v24 = v93;
                    *(S12 *)&v28 = *(S12 *)v24;
                }
                *(S12 *)&v26 = *(S12 *)((Unk *)&v28)->Func_0069ba90((int)&v34);
                if ((*(float *)&v26) < g_708200_f) {
                    v38 = (*(float *)&v26);
                } else {
                    v38 = -5e+01f;
                }
                (*(float *)&v26) = v38;
            }
            *(float *)((int)&v43 + 8) = 0.0f;
            *(float *)((int)&v43 + 4) = 0.0f;
            (*(float *)&v43) = 0.0f;
            *(S12 *)&v43 = *(S12 *)&v21;
            ((Unk *)GetCurrentCamera())->Func_004d1400((int)&v80, (int)&v26);
            v85 = -g_7952e0_f;
            v96 = -g_7952e4_f;
            *(float *)((int)&v102 + 12) = -g_7952e8_f;
            (*(float *)&v102) = v85;
            *(float *)((int)&v102 + 4) = v96;
            *(float *)((int)&v102 + 8) = *(float *)((int)&v102 + 12);
            if (SphereLineCollision((int)&v80, (int)&v102, 1e-05f)) {
                *(float *)((int)&v43 + 12) = (*(float *)((int)((int)&v204 + 12) + 4) - *(float *)((int)&v204 + 4)) * 0.5f + 1.0f;
            } else {
                v106 = Func_00401850((int)&v204, (int)((int)&v204 + 12));
                __asm { fld v106
                fsqrt
                fstp v106 }
                v140 = v106;
                v144 = v140;
                *(float *)((int)&v43 + 12) = v144 * 0.5f + 1.0f;
            }
            ((Unk *)&v80)->Func_0069bc40((int)&v148, (int)&g_7952d4_c);
            ((Unk *)&v43)->Func_00401e20((int)&v194, ((Unk *)&v80)->Func_00401e80((int)&v190, *(float *)((int)&v43 + 12)));
            ((Unk *)&v194)->Func_00401dc0((int)&v227, ((Unk *)((Unk *)&v80)->Func_00401e80((int)&v223, *(float *)((int)&v43 + 12)))->Func_00401e80((int)&v198, 2.0f));
            Func_00692480((int)&v232, (int)&v194, (int)&v227, (int)&v148);
            v236 = *(int *)(v82 + 168);
            ((Unk *)v236)->Func_00438900((int)&v7);
            ((Unk *)&v7)->Func_0069a980((int)&v12, (int)&v232);
            v25 = (*(float *)((int)&v12 + 12)) - (*(float *)&v12);
            v31 = *(float *)((int)((int)&v12 + 12) + 4) - *(float *)((int)&v12 + 4);
            if (v25 > v31) {
                v133 = v25;
            } else {
                v133 = v31;
            }
            if (v133 > g_70bc98_f) {
                v137 = v133;
            } else {
                v137 = 1.8e+02f;
            }
            v181 = v137;
            if (!*(unsigned char *)(m_194 + 0x31e)) {
                if (v164) {
                    v185 = 128.0f;
                } else {
                    v185 = 64.0f;
                }
                v189 = v185;
                v212 = v181 / v189;
                v181 = v212 * 4.0f + v181;
            }
            v216 = *(int *)(g_78bc20 + 0x818c);
            if (v82 == v216) {
                v52 = 1e+03f;
            } else {
                v52 = 1e+02f;
            }
            v88 = v52;
            v123 = Func_00401850((int)&v194, (int)&v227);
            __asm { fld v123
            fsqrt
            fstp v123 }
            v127 = v123;
            v163 = v127;
            v167 = v88 * g_70bc94_f + v163;
            v172 = v88 * g_78be90_f + v167;
            if (Bool((int)((*(int *)(v82 + 4) & 0x1000000) != 0))) {
                v167 = v167 + g_70bc9c_f;
                v172 = v172 + g_70bc9c_f;
            }
            ((ECamera *)v168)->SetFieldOfView(0.0f, 0.0f, 0.0f, 0.0f);
            *(int *)(v168 + 64) = (unsigned int)v181;
            *(int *)(v168 + 68) = (unsigned int)v181;
            *(float *)(v168 + 72) = 1.0f;
            *(float *)(v168 + 76) = v172;
            *(S12 *)(v168 + 8) = *(S12 *)&v194;
            ((Unk *)&v176)->Func_0069f380((int)&v232);
            v201 = v168 + 32;
            *(float *)v201 = (*(float *)&v176);
            *(float *)(v201 + 4) = *(float *)((int)&v176 + 4);
            *(float *)(v201 + 8) = *(float *)((int)&v176 + 8);
            *(float *)(v201 + 12) = *(float *)((int)&v176 + 12);
            ((ECamera *)v168)->SetFixedViewMatrix(1, (int)&v232, 1);
            ((ECamera *)v168)->Update(0, 0.0f);
            ((ECamera *)v168)->SetPrimaryTarget(v82, 0);
            *(S12 *)(v168 + 0x8c8) = *(S12 *)&v227;
            SetRenderCamera(v168);
            v205 = 2;
            ((ERenderer *)m_194)->SetRenderTarget(*(int *)((int)this + v205 * 8 + 0x80f8), 0, (CUBEMAPFACE)0);
            if (!Bool((int)((*(int *)(v82 + 4) & 0x2000000) != 0))) {
                if (m_7d) {
                    (*(float *)&v209) = 0.3f;
                    *(float *)((int)&v209 + 4) = 0.3f;
                    *(float *)((int)&v209 + 8) = 0.3f;
                    *(float *)((int)&v209 + 12) = 1.0f;
                    ((ERenderer *)m_194)->ClearRenderTarget((int)&v209, 1, 0, 0, 1.0f);
                } else {
                    ((ERenderer *)m_194)->ClearRenderTarget((int)&g_7952c4_c, 1, 0, 0, 1.0f);
                }
            }
            if (Bool((int)((*(int *)(v82 + 4) & 0x2000000) != 0))) {
                (*(float *)&v46) = 0.4f;
                *(float *)((int)&v46 + 4) = 0.0f;
                *(float *)((int)&v46 + 8) = 0.3f;
                *(float *)((int)&v46 + 12) = 0.7f;
                (*(float *)&v48) = 1.0f;
                *(float *)((int)&v48 + 4) = 1.0f;
                (*(float *)&v54) = 0.0f;
                *(float *)((int)&v54 + 4) = 0.0f;
                BlitTexture(m_80bc, *(int *)((int)this + v205 * 8 + 0x80f8), 2, (int)&v54, (int)&v48, (int)&v46, 0.0f, 0, 0);
            }
            *(S16 *)&v56 = *(S16 *)(Slot(*(int *)Slot(m_1cc)) + 116);
            (*(float *)((int)&v56 + 12)) = 1.0f;
            ((EMeshFragManager *)m_1b0)->DrawMeshEntityConstantColor(v82, (int)&v56, 1, 0);
            BlitTextureFiltered(*(int *)((int)this + v205 * 8 + 0x80f8), *(int *)((int)this + v205 * 8 + 0x80fc), (BLENDMODE)2, (FILTERTYPE)2, 0, 0, 0, 0);
            BlitTextureFiltered(*(int *)((int)this + v205 * 8 + 0x80fc), *(int *)((int)this + v205 * 8 + 0x80f8), (BLENDMODE)2, (FILTERTYPE)1, 0, 0, 0, 0);
            BlitTextureFiltered(*(int *)((int)this + v205 * 8 + 0x80f8), *(int *)((int)this + v205 * 8 + 0x80fc), (BLENDMODE)2, (FILTERTYPE)2, 0, 0, 0, 0);
            BlitTextureFiltered(*(int *)((int)this + v205 * 8 + 0x80fc), ((EMeshEntity *)v82)->GetShadowTexture(), (BLENDMODE)2, (FILTERTYPE)1, 0, 0, 0, 0);
            SetAt<Bits8<3, 1>, 0x10c>(v82, 1);
        }
    }
    SetRenderCamera(GetCurrentCamera());
    ((ERenderer *)m_194)->RestoreRenderTarget();
    *(int *)(g_78bc20 + 0x228) = 0;
    return ((ERenderProfileZone *)&v29)->Destruct();
}

// GameApp::renderProjectedLightsToTexture()
int GameApp::renderProjectedLightsToTexture()
{
    int v80;
    int v43;
    S16 v38;
    A64 v34;
    S12 v24;
    S12 v19;
    S12 v8;
    S12 v157;
    int v153;
    int v117;
    S16 v113;
    int v94;
    int v93;
    int v92;
    A224 v91;
    S24 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    ((ERenderProfileZone *)&v5)->Construct("Projected Lights To Texture", *(const EVec4 *)&g_78be70_c);
    v11 = *(int *)(g_78bc20 + 0x1cc);
    v21 = *(int *)v11;
    *(int *)(g_78bc20 + 0x228) = 3;
    v26 = *(int *)(*(int *)(g_78bc20 + 0x1b8) + 64);
    v28 = v26;
    while (v28 != 0) {
        v39 = *(int *)(g_78bc20 + 0x1b8) + 48;
        v45 = v28;
        v28 = *(int *)v28;
        v59 = *(int *)(v45 + 8);
        v70 = *(int *)(*(int *)(v59 + 120) + 32);
        if (v70 == 0) {
            continue;
        }
        ((V29_ii *)v70)->Call((int)&v83);
        memcpy((void *)&v91, (void *)((Unk *)v59)->Func_0042b500(), 220);
        *(unsigned char *)(*(int *)(v59 + 120) + 44) = 0;
        if (!DFMath::TestIntersection_00696690(*(const EBox3 *)&v83, *(const EFrustum *)&v91)) {
            continue;
        }
        v92 = ((EGameTextureManager *)m_19c)->GetTextureHandle(*(int *)(*(int *)(v59 + 120) + 24), 0);
        if (v92 == 0) {
            continue;
        }
        if (*(short *)(*(int *)(v59 + 120) + 28) != -1) {
            v93 = ((GameApp *)g_78bc20)->GetMonitorChannelTexture(*(short *)(*(int *)(v59 + 120) + 28));
            if (v93 != 0) {
                v92 = v93;
            }
        }
        v94 = *(int *)(*(int *)(v59 + 120) + 36);
        if (v94 == 0) {
            *(int *)((int)&v113 + 12) = (int)_aligned_malloc(0xab0, 16);
            if (*(int *)((int)&v113 + 12) != 0) {
                *(int *)((int)&v113 + 8) = ((ECamera *)*(int *)((int)&v113 + 12))->Construct();
            } else {
                *(int *)((int)&v113 + 8) = 0;
            }
            v94 = *(int *)((int)&v113 + 8);
            if (v94 == 0) {
                return ((ERenderProfileZone *)&v5)->Destruct();
            }
            *(int *)(*(int *)(v59 + 120) + 36) = v94;
        }
        *(int *)((int)&v113 + 4) = *(int *)(*(int *)(v59 + 120) + 40);
        if (*(int *)((int)&v113 + 4) == 0) {
            ((ERenderer *)m_194)->GetTextureDimensions(v92, *(unsigned int *)&v117, *(unsigned int *)&v113);
            *(int *)((int)&v113 + 4) = ((Unk *)m_194)->Func_006846c0(0, v117, (*(int *)&v113), 1, 8, 0);
            if (*(int *)((int)&v113 + 4) == 0) {
                return ((ERenderProfileZone *)&v5)->Destruct();
            }
            *(int *)(*(int *)(v59 + 120) + 40) = *(int *)((int)&v113 + 4);
        }
        ((ECamera *)v94)->SetFieldOfView(*(float *)*(int *)(v59 + 120), 0.0f, 0.0f, 0.0f);
        *(int *)(v94 + 64) = Slot((unsigned int)*(float *)(*(int *)(v59 + 120) + 4));
        *(int *)(v94 + 68) = Slot((unsigned int)*(float *)(*(int *)(v59 + 120) + 8));
        *(float *)(v94 + 72) = 1.0f;
        *(float *)(v94 + 76) = SlotF(*(float *)(*(int *)(v59 + 120) + 16));
        ((Unk *)v59)->Func_0042b2a0((int)&v157, 0, 0);
        ((ELight *)v59)->UpdateCachedData();
        *(S12 *)&v8 = *(S12 *)(v59 + 0x140);
        ((ELight *)v59)->UpdateCachedData();
        *(S12 *)&v19 = *(S12 *)(v59 + 0x134);
        Func_00692480((int)&v34, (int)&v157, ((Unk *)&v157)->Func_00401dc0((int)&v24, (int)&v19), (int)&v8);
        *(S12 *)(v94 + 8) = *(S12 *)&v157;
        ((Unk *)&v38)->Func_0069f380((int)&v34);
        v43 = v94 + 32;
        *(float *)v43 = (*(float *)&v38);
        *(float *)(v43 + 4) = *(float *)((int)&v38 + 4);
        *(float *)(v43 + 8) = *(float *)((int)&v38 + 8);
        *(float *)(v43 + 12) = *(float *)((int)&v38 + 12);
        ((ECamera *)v94)->SetFixedViewMatrix(1, (int)&v34, 1);
        ((ECamera *)v94)->Update(0, 0.0f);
        SetRenderCamera(v94);
        v80 = 1;
        ((ERenderer *)m_194)->SetRenderTarget(*(int *)((int)this + v80 * 8 + 0x80f8), 0, (CUBEMAPFACE)0);
        ((ERenderer *)m_194)->ClearRenderTarget((int)&g_7952c4_c, 1, 0, 0, 1.0f);
        ((EMeshFragManager *)m_1b0)->DrawMeshEntityConstantColor(v70, (int)&g_79155c_c, 1, 0);
        BlitTextureFiltered(*(int *)((int)this + v80 * 8 + 0x80f8), *(int *)((int)this + v80 * 8 + 0x80fc), (BLENDMODE)2, (FILTERTYPE)2, 0, 0, 0, 0);
        BlitTextureFiltered(*(int *)((int)this + v80 * 8 + 0x80fc), *(int *)((int)this + v80 * 8 + 0x80f8), (BLENDMODE)2, (FILTERTYPE)1, 0, 0, 0, 0);
        BlitTextureFiltered(*(int *)((int)this + v80 * 8 + 0x80f8), *(int *)((int)this + v80 * 8 + 0x80fc), (BLENDMODE)2, (FILTERTYPE)2, 0, 0, 0, 0);
        BlitTextureFiltered(*(int *)((int)this + v80 * 8 + 0x80fc), *(int *)((int)this + v80 * 8 + 0x80f8), (BLENDMODE)2, (FILTERTYPE)1, 0, 0, 0, 0);
        BlitTexture(v92, *(int *)((int)&v113 + 4), 2, 0, 0, 0, 0.0f, 0, 0);
        BlitTexture(*(int *)((int)this + v80 * 8 + 0x80f8), *(int *)((int)&v113 + 4), 3, 0, 0, 0, 0.0f, 0, 0);
        *(unsigned char *)(*(int *)(v59 + 120) + 44) = 1;
    }
    SetRenderCamera(GetCurrentCamera());
    ((ERenderer *)m_194)->RestoreRenderTarget();
    *(int *)(g_78bc20 + 0x228) = 0;
    return ((ERenderProfileZone *)&v5)->Destruct();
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
    ConvertTilesToScreenShot((const char *)v5);
}

inline int GameApp::Part_00513cb0_1()
{
    return ((Unk *)m_194)->Func_0067fb50() * 3 * ((Unk *)m_194)->Func_0067fb60() + 1;
}

// GameApp::CaptureHighResTiles()
bool GameApp::CaptureHighResTiles()
{
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    bool v8;
    S8 v157;
    S12 v153;
    float v117;
    int v113;
    int v94;
    S260 v93;
    int v92;
    int v91;
    int v83;
    int v70;
    bool v59;
    int v45;
    int v39;
    int v28;
    A64 v26;
    int v21;
    int v11;
    int v5;

    v5 = m_1cc;
    v11 = *(int *)v5;
    v21 = GetRenderCamera();
    *(S64 *)&v26 = *(S64 *)(v21 + 208);
    (*(float *)&v26) = (*(float *)&v26) * 3.0f;
    (*(float *)((int)&v26 + 20)) = (*(float *)((int)&v26 + 20)) * 3.0f;
    v28 = Part_00513cb0_1();
    v39 = (int)_aligned_malloc(v28, 16);
    v45 = v39;
    if (v45 == 0) {
        return false;
    }
    v59 = m_5c && m_4a && !m_73 && !m_83 && !m_84 && !m_98 && !m_9a && (m_8490 || m_8491 || m_8492);
    RenderSceneGeometry();
    Func_00516140();  // GameApp::RenderSceneOverlays()
    ((Unk *)m_194)->Func_0067e630();
    v70 = 0;
    v83 = 0;
    for (; v83 < 3; v83 = v83 + 1) {
        (*(float *)((int)&v26 + 32)) = 2.0f - (float)v83 * 2.0f;
        v91 = 0;
        for (; v91 < 3; v91 = v91 + 1) {
            v92 = v70;
            _snprintf((char *)(int)&v93, 0x103, "tmp%d.bin", v92);
            v70 = v70 + 1;
            *(char *)((char *)&v93 + 259) = 0;
            v94 = ((V0_iiii *)g_781d90)->Call((int)&v93, 0xb00, 4);
            if (v94 == 0) {
                v113 = v45;
                _aligned_free((void *)v113);
                v45 = 0;
                return false;
            }
            ((Unk *)m_194)->Func_0067e5e0();
            *(float *)((int)((int)&v26 + 32) + 4) = -(2.0f - (float)v91 * 2.0f);
            ((ECamera *)GetCurrentCamera())->SetFixedProjectionMatrix(1, (int)&v26, 1);
            ((EMeshFragManager *)m_1b0)->ClearInlineEntityFlags();
            if (m_65) {
                renderReflections(v83, v91);
                ((ERenderer *)m_194)->RestoreRenderTarget();
            }
            v117 = (float)(unsigned int)((Unk *)m_194)->Func_0067fb50() * (float)(v83 - 2);
            *(float *)((int)&v153 + 8) = (float)(unsigned int)(((Unk *)m_194)->Func_0067fb60()) * (float)(v91 - 2);
            (*(float *)&v153) = v117;
            *(float *)((int)&v153 + 4) = *(float *)((int)&v153 + 8);
            (*(float *)&v157) = 3.0f;
            *(float *)((int)&v157 + 4) = 3.0f;
            RenderSceneGeometry();
            Func_00516140();  // GameApp::RenderSceneOverlays()
            if (m_56 && m_c2) {
                ((ESpriteManager *)m_1a4)->DrawAll((const EVec2 *)&v153, (const EVec2 *)&v157);
            }
            ((ERenderer *)m_194)->SetRenderTarget(GetScreenImageTexture(), GetScreenDepthTexture(), (CUBEMAPFACE)0);
            ((ERenderer *)m_194)->ClearRenderTarget((int)&g_78be60_c, 1, 1, 1, 1.0f);
            ((ERenderer *)m_194)->RestoreRenderTarget();
            if (v59) {
                renderGlareToScreen((const EVec2 *)&v153, (const EVec2 *)&v157);
            }
            ((Unk *)m_194)->Func_0067e630();
            v8 = v83 == 2 && v91 == 2;
            ((ERenderer *)m_194)->Present(v8);
            v19 = ((Unk *)m_194)->Func_00684e50(-2, 0, 0, 0, 0);
            v24 = v45;
            v34 = ((Unk *)m_194)->Func_0067fb50() << 2;
            v38 = ((Unk *)m_194)->Func_0067fb60() - 1;
            for (; v38 >= 0; v38 = v38 - 1) {
                v43 = v38 * v34 + v19;
                v80 = 0;
                for (; (unsigned int)v80 < ((Unk *)m_194)->Func_0067fb50(); v80 = v80 + 1) {
                    *(int *)v24 = *(int *)v43;
                    v43 = v43 + 4;
                    v24 = v24 + 3;
                }
            }
            ((ERenderer *)m_194)->CreateSurfaceAliasTexture(-2, (TEXTURETYPE)0, 1, 0);
            ((V3_iii *)v94)->Call(v45, K(((Unk *)m_194)->Func_0067fb50() * 3 * ((Unk *)m_194)->Func_0067fb60()));
            ((V1_i *)v94)->Call();
        }
    }
    _aligned_free((void *)Slot(v45));
    v45 = 0;
    ((Unk *)m_194)->Func_0067e5e0();
    ((ECamera *)GetCurrentCamera())->SetFixedProjectionMatrix(0, 0, 1);
    return true;
}

inline void GameApp::Rd2_005143e0(int f, int &a, int n)
{
    ((V2_iii *)f)->Call(a, n);
}

inline void GameApp::Wr4_005143e0(int f, int &a, int n)
{
    ((V3_iii *)f)->Call(a, n);
}

// GameApp::ConvertTilesToScreenShot(char const*)
bool GameApp::ConvertTilesToScreenShot(const char *str)
{
    int v56;
    int v54;
    int v48;
    int v46;
    int v209;
    int v205;

    Sz<14> v201;
    int v123;
    S44 v88;
    S264 v7;
    int v19;
    S12 v8;
    v123 = (int)new N1[K(((Unk *)m_194)->Func_0067fb50() * 3 * ((Unk *)m_194)->Func_0067fb60() + 1)];
    if (v123 == 0) {
        return false;
    }
    v205 = ((V0_iiii *)g_781d90)->Call((int)str, 0xb00, 4);
    if (v205 == 0) {
        delete (FR *)v123;
        v123 = 0;
        return false;
    }
    Func_006ed06e((int)&v88, 0, 44);  // msvcr90.dll!memset
    v88.m[0] = 40;
    v88.m[1] = ((Unk *)m_194)->Func_0067fb50() * 3;
    v88.m[2] = ((Unk *)m_194)->Func_0067fb60() * 3;
    *(unsigned short *)&v88.m[3] = 1;
    *(unsigned short *)((int)&v88 + 14) = 24;
    v88.m[4] = 0;
    v88.m[5] = ((Unk *)m_194)->Func_0067fb50() * ((Unk *)m_194)->Func_0067fb60() * 3;
    v88.m[6] = 0;
    v88.m[7] = 0;
    v88.m[8] = 0;
    v88.m[9] = 0;
    memset(&v201, 0, 14);
    ;
    *(unsigned short *)&v201 = 0x4d42;
    *(int *)((int)&v201 + 2) = v88.m[5] + 54;
    *(unsigned short *)((int)&v201 + 6) = 0;
    *(unsigned short *)((int)&v201 + 8) = 0;
    *(int *)((int)&v201 + 10) = 54;
    ;
    ((V3_iii *)v205)->Call((int)&v201, K(14) * K(1));
    ((V3_iii *)v205)->Call((int)&v88, K(40) * K(1));
    v209 = 0;
    for (; v209 < 3; v209 = v209 + 1) {
        v46 = 0;
        for (; v46 < 3; v46 = v46 + 1) {
            _snprintf((char *)(int)&v7, 0x103, "tmp%d.bin", v46 * 3 + v209);
            *(char *)((char *)&v7 + 259) = 0;
            ((int *)&v8)[v46] = ((V0_iiii *)g_781d90)->Call((int)&v7, 0x400, 4);
            if (((int *)&v8)[v46] == 0) {
                ((V1_i *)v205)->Call();
                delete (FR *)v123;
                v123 = 0;
                return false;
            }
        }
        v48 = 0;
        for (; (unsigned int)v48 < ((Unk *)m_194)->Func_0067fb60(); v48 = v48 + 1) {
            v54 = 2;
            for (; v54 >= 0; v54 = v54 - 1) {
                Rd2_005143e0(((int *)&v8)[v54], v123, ((Unk *)m_194)->Func_0067fb50() * 3);
                Wr4_005143e0(v205, v123, ((Unk *)m_194)->Func_0067fb50() * 3);
            }
        }
        v56 = 0;
        for (; v56 < 3; v56 = v56 + 1) {
            ((V1_i *)((int *)&v8)[v56])->Call();
        }
    }
    ((V1_i *)v205)->Call();
    delete (FR *)v123;
    v123 = 0;
    return true;
}

int Class_005155b0::Func_005155b0(int a0)
{
    m_0 = m_0 + *(float *)a0;
    m_4 = m_4 + *(float *)(a0 + 4);
    m_8 = m_8 + *(float *)(a0 + 8);
    m_c = m_c + *(float *)(a0 + 12);
    return (int)this;
}

// GameApp::RenderSceneOverlays()
void GameApp::RenderSceneOverlays()
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (!(m_49 && ((Bits8<2, 1> *)&m_9035)->v) || (v11 = (int)this + 44, (!(bool)(*(int *)(v11 + 4) != 0 && *(int *)(v11 + 4) != 3 ? 0 : 1)))) {
        return;
    }
    v21 = Func_004fa580(0);
    if (*(int *)(v21 + 44) != 0 && m_9034) {
        return;
    }
    if (m_8464) {
        renderClairvoyanceTint();
    }
    if (m_9db8 != -1) {
        v5 = m_9db8;
        while (v26 = *(int *)(m_1b4 + 8), v5 < v26) {
            ((EParticleManager *)m_1b4)->DrawEmitter_004aee00(v5);
            v5 = v5 + 1;
        }
    }
}

// GameApp::RenderSpriteOverlays()
void GameApp::RenderSpriteOverlays()
{
    float v21;
    int v11;
    unsigned char v5;

    v11 = *(int *)K(*(int *)(g_78bc20 + 0x1cc));
    if (*(unsigned char *)(v11 + 0x15d) && GetControlHandlerType() != 1) {
        v21 = (m_224 & 2) ? 2.0f : 1.0f;
        (*(V2 *)&m_310) = V2(1.0f, 0.0f);
        (*(V2 *)&m_318) = V2(-1.0f, 1.0f);
        BlitTexture(-1, GetScreenImageTexture(), 2, 0, 0, 0, 0.0f, 0, 1);
        BlitTexture(GetScreenImageTexture(), -1, 2, 0, 0, 0, 0.0f, 0, 0);
    }
    v5 = (!m_c0 || m_c2) && (!m_9034 || *(int *)(K(Func_004fa580(0)) + 44) == 0) ? 0 : 1;
    if (m_56 && !v5) {
        ((ESpriteManager *)m_1a4)->DrawAll(0, 0);
    }
}

inline void GameApp::Part_005163b0_1(float &a100, float &a101, S8 a200)
{
    a100 = a100 * (*(float *)&a200);
    a101 = a101 * *(float *)((int)&a200 + 4);
}

// GameApp::BlitTexture(unsigned int, unsigned int, BLENDMODE, EVec2 const*, EVec2 const*, EVec4 const*, float, ERect*, bool)
int GameApp::BlitTexture(unsigned int a0, unsigned int a1, BLENDMODE a2, const EVec2 *vec2, const EVec2 *vec2_2, const EVec4 *vec4, float a6, ERect *rect, bool a8)
{
    float v236;
    float v232;
    float v227;
    float v223;
    float v198;
    float v194;
    int v190;
    unsigned char v148;
    unsigned char v144;
    unsigned char v140;
    unsigned char v106;
    float v102;
    float v96;
    int v85;
    int v80;
    int v43;
    S16 v38;
    int v34;
    unsigned char v24;
    unsigned char v19;
    unsigned char v8;
    unsigned char v157;
    int v153;
    unsigned char v117;
    unsigned char v113;
    unsigned char v94;
    unsigned char v93;
    S32 v92;
    S60 v91;
    S16 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    float v28;
    float v26;
    int v21;
    float v11;
    float v5;

    ((ERenderProfileZone *)&v106)->Construct("Blit Texture", *(const EVec4 *)&g_78be70_c);
    ((Unk *)&v80)->Func_004021c0();
    v34 = 1;
    v43 = (int)a2;
    v24 = 0;
    v19 = 0;
    v113 = (int)((int)a2 != 2);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((ERenderState *)&v80);
    if (a1 == -1) {
        ((ERenderer *)m_194)->RestoreRenderTarget();
    } else {
        ((ERenderer *)m_194)->SetRenderTarget(a1, 0, (CUBEMAPFACE)0);
    }
    if (rect != 0 && m_a8) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067fa20(*(S16 *)rect, 0);
    }
    ((ERenderer *)m_194)->GetTextureDimensions(a0, *(unsigned int *)&v85, *(unsigned int *)&v70);
    ((ERenderer *)m_194)->GetTextureDimensions(a1, *(unsigned int *)&v21, *(unsigned int *)&v39);
    v198 = (float)(unsigned int)v85;
    v194 = (float)(unsigned int)v70;
    v11 = v198;
    v5 = v194;
    v227 = (float)(unsigned int)v21;
    v223 = (float)(unsigned int)v39;
    v102 = v227;
    v96 = v223;
    v236 = (float)(unsigned int)v21;
    v232 = (float)(unsigned int)v39;
    v28 = v236;
    v26 = v232;
    v59 = g_7952b0;
    v45 = g_7952b4;
    if (vec2 != 0) {
        *(S8 *)&v59 = *(S8 *)vec2;
    }
    if (vec2_2 != 0) {
        Part_005163b0_1(v102, v96, *(S8 *)vec2_2);
    }
    v190 = vec4 != 0 ? (int)vec4 : (int)&g_791508_c;
    *(S16 *)&v83 = *(S16 *)v190;
    SetShaderTextureBlit(a0, (int)&v11, (int)&v102, (int)&v59, (int)&v28, (int)&v83, a6, 0, a8);
    RenderUnitScreenTri();
    if (rect != 0 && m_a8) {
        ((ERenderer *)m_194)->PersistDisplay();
    }
    return ((ERenderProfileZone *)&v106)->Destruct();
}

inline void GameApp::Part_00516700_1(float &a100, float &a101, S8 a200)
{
    a100 = a100 * (*(float *)&a200);
    a101 = a101 * *(float *)((int)&a200 + 4);
}

// GameApp::BlitTextureFiltered(unsigned int, unsigned int, BLENDMODE, FILTERTYPE, EVec2 const*, EVec2 const*, EVec4 const*, ERect*)
int GameApp::BlitTextureFiltered(unsigned int a0, unsigned int a1, BLENDMODE a2, FILTERTYPE a3, const EVec2 *vec2, const EVec2 *vec2_2, const EVec4 *vec4, ERect *rect)
{
    float v236;
    float v232;
    float v227;
    float v223;
    float v198;
    float v194;
    int v190;
    unsigned char v148;
    unsigned char v144;
    unsigned char v140;
    unsigned char v106;
    float v102;
    float v96;
    int v85;
    int v80;
    int v43;
    S16 v38;
    int v34;
    unsigned char v24;
    unsigned char v19;
    unsigned char v8;
    unsigned char v157;
    int v153;
    unsigned char v117;
    unsigned char v113;
    unsigned char v94;
    unsigned char v93;
    S32 v92;
    S60 v91;
    S16 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    float v28;
    float v26;
    int v21;
    float v11;
    float v5;

    ((ERenderProfileZone *)&v106)->Construct("Blit Texture Filtered", *(const EVec4 *)&g_78be70_c);
    ((Unk *)&v80)->Func_004021c0();
    v34 = 1;
    v43 = (int)a2;
    v24 = 0;
    v19 = 0;
    v113 = (int)((int)a2 != 2);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((ERenderState *)&v80);
    if (a1 == -1) {
        ((ERenderer *)m_194)->RestoreRenderTarget();
    } else {
        ((ERenderer *)m_194)->SetRenderTarget(a1, 0, (CUBEMAPFACE)0);
    }
    if (rect != 0 && m_a8) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067fa20(*(S16 *)rect, 0);
    }
    ((ERenderer *)m_194)->GetTextureDimensions(a0, *(unsigned int *)&v85, *(unsigned int *)&v70);
    ((ERenderer *)m_194)->GetTextureDimensions(a1, *(unsigned int *)&v21, *(unsigned int *)&v39);
    v198 = (float)(unsigned int)v85;
    v194 = (float)(unsigned int)v70;
    v11 = v198;
    v5 = v194;
    v227 = (float)(unsigned int)v21;
    v223 = (float)(unsigned int)v39;
    v102 = v227;
    v96 = v223;
    v236 = (float)(unsigned int)v21;
    v232 = (float)(unsigned int)v39;
    v28 = v236;
    v26 = v232;
    v59 = g_7952b0;
    v45 = g_7952b4;
    if (vec2 != 0) {
        *(S8 *)&v59 = *(S8 *)vec2;
    }
    if (vec2_2 != 0) {
        Part_00516700_1(v102, v96, *(S8 *)vec2_2);
    }
    v190 = vec4 != 0 ? (int)vec4 : (int)&g_791508_c;
    *(S16 *)&v83 = *(S16 *)v190;
    SetShaderFilterBlit(a0, *(const EVec2 *)&v11, *(const EVec2 *)&v102, *(const EVec2 *)&v59, *(const EVec2 *)&v28, a3, *(const EVec4 *)&v83);
    RenderUnitScreenTri();
    if (rect != 0 && m_a8) {
        ((ERenderer *)m_194)->PersistDisplay();
    }
    return ((ERenderProfileZone *)&v106)->Destruct();
}

// GameApp::BlitTextureAveraged(unsigned int*, unsigned int, BLENDMODE, EVec4 const*)
int GameApp::BlitTextureAveraged(unsigned int *a0, unsigned int a1, BLENDMODE a2, const EVec4 *vec4)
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

    ((ERenderProfileZone *)&v43)->Construct("Blit Texture Averaged", *(const EVec4 *)&g_78be70_c);
    ((Unk *)&v24)->Func_004021c0();
    v157 = 1;
    v19 = (int)a2;
    v153 = 0;
    v117 = 0;
    v92 = (int)((int)a2 != 2);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((ERenderState *)&v24);
    if (a1 == -1) {
        ((ERenderer *)m_194)->RestoreRenderTarget();
    } else {
        ((ERenderer *)m_194)->SetRenderTarget(a1, 0, (CUBEMAPFACE)0);
    }
    ((ERenderer *)m_194)->GetTextureDimensions(a1, *(unsigned int *)&v5, *(unsigned int *)&v26);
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
    v80 = vec4 != 0 ? (int)vec4 : (int)&g_791508_c;
    *(S16 *)&v45 = *(S16 *)v80;
    SetShaderAveragedBlit(a0, *(const EVec2 *)&v38, *(const EVec2 *)&v39, *(const EVec2 *)&v21, *(const EVec4 *)&v45);
    RenderUnitScreenTri();
    return ((ERenderProfileZone *)&v43)->Destruct();
}

// GameApp::BlitTextureAlphaMasked(unsigned int, unsigned int, unsigned int, BLENDMODE, EVec4 const*)
int GameApp::BlitTextureAlphaMasked(unsigned int a0, unsigned int a1, unsigned int a2, BLENDMODE a3, const EVec4 *vec4)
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

    ((ERenderProfileZone *)&v43)->Construct("Blit Texture Alpha Masked", *(const EVec4 *)&g_78be70_c);
    ((Unk *)&v34)->Func_004021c0();
    v8 = 1;
    v24 = (int)a3;
    v157 = 0;
    v153 = 0;
    v93 = (int)((int)a3 != 2);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((ERenderState *)&v34);
    if (a1 == -1) {
        ((ERenderer *)m_194)->RestoreRenderTarget();
    } else {
        ((ERenderer *)m_194)->SetRenderTarget(a1, 0, (CUBEMAPFACE)0);
    }
    ((ERenderer *)m_194)->GetTextureDimensions(a0, *(unsigned int *)&v38, *(unsigned int *)&v45);
    ((ERenderer *)m_194)->GetTextureDimensions(a1, *(unsigned int *)&v21, *(unsigned int *)&v39);
    v96 = (float)(unsigned int)v38;
    v85 = (float)(unsigned int)v45;
    v11 = v96;
    v5 = v85;
    v106 = (float)(unsigned int)v21;
    v102 = (float)(unsigned int)v39;
    v28 = v106;
    v26 = v102;
    v80 = vec4 != 0 ? (int)vec4 : (int)&g_791508_c;
    *(S16 *)&v59 = *(S16 *)v80;
    SetShaderAlphaCombineBlit(a0, a2, (int)&v11, (int)&v28, (int)&g_7952b0_c, (int)&v28, (int)&v59, 0, 0);
    RenderUnitScreenTri();
    return ((ERenderProfileZone *)&v43)->Destruct();
}

// GameApp::BlitTextureDistorted(unsigned int, unsigned int, BLENDMODE, unsigned int, EVec2 const&, float, ERect*)
int GameApp::BlitTextureDistorted(unsigned int a0, unsigned int a1, BLENDMODE a2, unsigned int a3, const EVec2 &vec2, float a5, ERect *rect)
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

    ((ERenderProfileZone *)&v80)->Construct("Blit Texture Distorted", *(const EVec4 *)&g_78be70_c);
    ((Unk *)&v34)->Func_004021c0();
    v8 = 1;
    v24 = (int)a2;
    v157 = 0;
    v153 = 0;
    v93 = (int)((int)a2 != 2);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((ERenderState *)&v34);
    if (a1 == -1) {
        ((ERenderer *)m_194)->RestoreRenderTarget();
    } else {
        ((ERenderer *)m_194)->SetRenderTarget(a1, 0, (CUBEMAPFACE)0);
    }
    ((ERenderer *)m_194)->GetTextureDimensions(a0, *(unsigned int *)&v38, *(unsigned int *)&v45);
    ((ERenderer *)m_194)->GetTextureDimensions(a1, *(unsigned int *)&v21, *(unsigned int *)&v39);
    ((ERenderer *)m_194)->GetTextureDimensions(a3, *(unsigned int *)&v59, *(unsigned int *)&v43);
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
    if (rect != 0 && m_a8) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067fa20(*(S16 *)rect, 0);
    }
    SetShaderDistortionBlit(a0, a3, *(const EVec2 *)&v11, *(const EVec2 *)&v28, *(const EVec2 *)&v96, *(const EVec2 *)&g_7952b0_c, *(const EVec2 *)&v28, vec2, a5);
    RenderUnitScreenTri();
    if (rect != 0 && m_a8) {
        ((ERenderer *)m_194)->PersistDisplay();
    }
    return ((ERenderProfileZone *)&v80)->Destruct();
}

// GameApp::BlitTextureCubemap(unsigned int, unsigned int, CUBEMAPFACE)
int GameApp::BlitTextureCubemap(unsigned int a0, unsigned int a1, CUBEMAPFACE a2)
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

    ((ERenderProfileZone *)&v96)->Construct("Blit Texture Cubemap", *(const EVec4 *)&g_78be70_c);
    ((Unk *)&v38)->Func_004021c0();
    v19 = 1;
    v34 = 2;
    v8 = 0;
    v157 = 0;
    v94 = 0;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((ERenderState *)&v38);
    if (a1 == -1) {
        ((ERenderer *)m_194)->RestoreRenderTarget();
    } else {
        ((ERenderer *)m_194)->SetRenderTarget(a1, 0, a2);
    }
    ((ERenderer *)m_194)->GetTextureDimensions(a0, *(unsigned int *)&v43, *(unsigned int *)&v70);
    ((ERenderer *)m_194)->GetTextureDimensions(a1, *(unsigned int *)&v21, *(unsigned int *)&v39);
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

    ((ERenderProfileZone *)&v5)->Construct("Create Downsampled Z-Buffer", *(const EVec4 *)&g_78be70_c);
    ((ERenderer *)m_194)->SetRenderTarget(GetScreenImageTexture(), GetScreenDepthTexture(), (CUBEMAPFACE)0);
    ((ERenderer *)m_194)->ClearRenderTarget((int)&g_7952c4_c, 0, 1, 1, 1.0f);
    ((ERenderSplineManager *)m_1d0)->DrawAll();
    ((ERenderPatchManager *)m_1d4)->DrawAll();
    ((Unk *)m_1b0)->Func_00446d60(0);
    ((Unk *)m_1b0)->Func_00446d60(1);
    m_230 = 0;
    ((ERenderer *)m_194)->RestoreRenderTarget();
    return ((ERenderProfileZone *)&v5)->Destruct();
}

inline void GameApp::Part_00517420_1(int a100, int a101, float &a102, float &a103)
{
    float v11;
    float v5;
    v11 = (float)(unsigned int)a100;
    v5 = (float)(unsigned int)a101;
    a102 = v11;
    a103 = v5;
}

// GameApp::ApplyDistortionToScreen(unsigned int, float, EVec3 const&, ERect*)
int GameApp::ApplyDistortionToScreen(unsigned int a0, float a1, const EVec3 &vec3, ERect *rect)
{
    float v133;
    double v31;
    float v25;
    float v12;
    int v7;
    float v236;
    float v232;
    float v227;
    float v223;
    float v198;
    float v194;
    float v190;
    S8 v148;
    int v144;
    unsigned char v140;
    unsigned char v106;
    unsigned char v102;
    unsigned char v96;
    S8 v85;
    int v80;
    unsigned char v43;
    unsigned char v38;
    unsigned char v34;
    unsigned char v24;
    S40 v19;
    S60 v8;
    int v157;
    float v153;
    float v117;
    int v113;
    unsigned char v94;
    unsigned char v93;
    unsigned char v92;
    unsigned char v91;
    int v83;
    float v70;
    float v59;
    int v45;
    int v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((ERenderProfileZone *)&v91)->Construct("Apply Distortion To Screen", *(const EVec4 *)&g_78be70_c);
    v7 = *(int *)(g_78bc20 + 0x1cc);
    v157 = *(int *)v7;
    v153 = 0.0f;
    v117 = 0.0f;
    v25 = (float)(unsigned int)((Unk *)m_194)->Func_0067fb50();
    v12 = (float)(unsigned int)((Unk *)m_194)->Func_0067fb60();
    v70 = v25;
    v59 = v12;
    v28 = ((EGameTextureManager *)m_19c)->GetTextureHandle(*(int *)(v157 + 88), 0);
    if (v28 == 0) {
        return ((ERenderProfileZone *)&v91)->Destruct();
    }
    v31 = m_150;
    v133 = (float)(double)RetF(fmod((float)(v31 / 1e+01f), 1.0f));
    v26 = SlotF((float)((float)(fmod((float)(KD(m_150) / 3e+01f), 1.0f))));
    v21 = v133;
    if ((a0 & 4)) {
        v28 = GetScreenImageTexture();
        v26 = 0.0f;
        v21 = 0.0f;
    }
    if (!m_6c || !*(unsigned char *)(m_194 + 0x320)) {
        if (*(int *)(v157 + 108) == 0) {
            v198 = 1.0f;
            v194 = 1.0f;
            v190 = 1.0f;
            if ((unsigned char)(*(float *)&vec3 == v198 && *(float *)((int)&vec3 + 4) == v194 && *(float *)((int)&vec3 + 8) == v190 ? 1 : 0)) {
                return ((ERenderProfileZone *)&v91)->Destruct();
            }
        }
        BlitTexture(-1, m_80d0, 2, 0, 0, 0, 0.0f, 0, 0);
    } else {
        if (m_8c) {
            BlitTexture(v28, m_80d0, 2, 0, 0, 0, 0.0f, 0, 0);
        } else {
            BlitTextureDistorted(-1, m_80d0, (BLENDMODE)2, v28, *(const EVec2 *)&v26, a1, 0);
        }
    }
    ((ERenderer *)m_194)->RestoreRenderTarget();
    ((Unk *)&v148)->Func_004021c0();
    v80 = 1;
    v43 = 0;
    v38 = 0;
    if (!*(unsigned char *)(v157 + 112) && !(a0 & 8)) {
        v144 = 4;
        v140 = 0;
    }
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((ERenderState *)&v148);
    v113 = m_80d0;
    ((ERenderer *)m_194)->GetTextureDimensions(v113, *(unsigned int *)&v45, *(unsigned int *)&v39);
    Part_00517420_1(v45, v39, v11, v5);
    if (rect != 0 && m_a8) {
        ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067fa20(*(S16 *)rect, 0);
    }
    v83 = *(int *)(v157 + 108);
    v236 = *(float *)&vec3;
    v232 = *(float *)((int)&vec3 + 4);
    v227 = *(float *)((int)&vec3 + 8);
    v223 = 1.0f;
    SetShaderFilterBlit(v113, *(const EVec2 *)&v11, *(const EVec2 *)&v70, *(const EVec2 *)&v153, *(const EVec2 *)&v70, (FILTERTYPE)v83, *(const EVec4 *)&v236);
    RenderUnitScreenTri();
    if (rect != 0 && m_a8) {
        ((ERenderer *)m_194)->PersistDisplay();
    }
    return ((ERenderProfileZone *)&v91)->Destruct();
}

// GameApp::UpdateVisibilityQuerys()
void GameApp::UpdateVisibilityQuerys()
{
    float v70;
    float v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0x19b8;
    v11 = 0;
    for (; v11 < 12; v11 = v11 + 1) {
        v28 = Func_004fa580(v11);
        if (!(*(int *)(v28 + 4) & 16)) {
            continue;
        }
        v26 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067ad20(0x19b8);
        v21 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067ad20(0x19b9);
        if (v26 != -1 && v21 != -1) {
            if (v26 != 0) {
                v59 = K((float)v21) / (float)v26;
                if (v59 > K(1.0f)) {
                    v70 = 1.0f;
                    goto L_5179b9;
                }
                if (v59 < K(0.0f)) {
                    v70 = 0.0f;
                    goto L_5179b9;
                }
                v70 = v59;
                L_5179b9:;
                *(float *)(v28 + 60) = v70;
            } else {
                *(float *)(v28 + 60) = 0.0f;
            }
            *(int *)(v28 + 4) = *(int *)(v28 + 4) & -17;
        } else {
            return;
        }
    }
    v39 = 0;
    for (; v39 < 12; v39 = v39 + 1) {
        v45 = Func_004fa580(v39);
        if (!(*(int *)(v45 + 4) & 8)) {
            continue;
        }
        SetRenderCamera(*(int *)v45);
        SetRenderChannel(v45);
        ((ERenderer *)m_194)->SetRenderTarget(m_8130, m_8134, (CUBEMAPFACE)0);
        ((ERenderer *)m_194)->ClearRenderTarget((int)&g_7952c4_c, 0, 1, 1, 1.0f);
        m_228 = 7;
        ((Unk *)m_1b0)->Func_004464f0(0);
        m_228 = 0;
        ((Unk *)m_194)->Func_0067ab90();
        ((EMeshFragManager *)m_1b0)->DrawMeshEntityConstantColor(*(int *)(v45 + 56), (int)&g_791508_c, 1, 0);
        ((Unk *)m_194)->Func_0067acb0(0x19b8);
        ((Unk *)m_194)->Func_0067ab90();
        ((EMeshFragManager *)m_1b0)->DrawMeshEntityConstantColor(*(int *)(v45 + 56), (int)&g_791508_c, 0, 0);
        ((Unk *)m_194)->Func_0067acb0(0x19b9);
        SetRenderCamera(GetCurrentCamera());
        SetRenderChannel(0);
        ((ERenderer *)m_194)->RestoreRenderTarget();
        *(int *)(v45 + 4) = *(int *)(v45 + 4) & -9;
        *(int *)(v45 + 4) = *(int *)(v45 + 4) | 16;
        return;
    }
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

void GameApp::Func_00517bf0()
{
    int v21;
    int v11;
    int v5;

    ((GameApp *)g_78bc20)->SetRenderCamera(((GameApp *)g_78bc20)->GetCurrentCamera());
    v5 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v5;
    ((EScene *)v11)->RequestRender((RENDERMODE)0, 0);
    v21 = Func_004fa580(0);
    if (!((Unk *)v21)->Func_00517cf0()) {
        Func_005107a0();  // GameApp::requestRenderMonitors()
        Func_0050f9a0();  // GameApp::requestRenderReflectors()
    }
    ((Unk *)*(int *)(g_78bc20 + 0x1b0))->Func_00446390(0.0f);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067e5e0();
    renderMonitorsToTexture();
    if (m_5e) {
        renderProjectedShadowsToTexture();
        renderProjectedLightsToTexture();
    }
    ((ERenderer *)m_194)->RestoreRenderTarget();
    ((GameApp *)g_78bc20)->RenderSceneGeometry();
    ((Unk *)g_78bc20)->Func_00516140();  // GameApp::RenderSceneOverlays()
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067e630();
    ((Unk *)g_78bc20)->Func_00517b80();  // GameApp::CopyFrameBuffer()
}

bool Class_00517cf0::Func_00517cf0()
{
    return m_2c != 0 && !*(unsigned char *)(g_78bc20 + 0x9034);
}
