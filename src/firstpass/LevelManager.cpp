// First pass, LevelManager.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S60 { int m[15]; };
struct S88 { int m[22]; };

// globals, named after their address
extern char g_7834b4_c;
extern char g_786cc8_c;
extern char g_7878d0_c;
extern char g_791490_c;
extern char g_791508_c;
extern char g_7952b0_c;
extern double g_703698_d;
extern float g_70d44c_f;
extern float g_70d458_f;
extern float g_78c828_f;
extern int g_7834c4;
extern int g_786cd8;
extern int g_78bc20;
extern int g_78c7f0;
extern int g_795868;
extern unsigned char g_78c7f4_b;

// classes that are only known from new, the number is the size
struct Q_004b64e0_44 {
    Q_004b64e0_44();
    void *operator new(size_t size) { return _aligned_malloc(size, 16); }
    char m[44];
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
};
struct V26_ii {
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
    virtual int Call(int);
};
struct V27_iii {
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
    virtual int Call(int, int);
};

extern "C" __declspec(dllimport) int __stdcall CreateThread(int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall EnterCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall GetExitCodeThread(int, int);
extern "C" __declspec(dllimport) int __stdcall LeaveCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(int, int);

// member functions of any class
struct Unk {
    int Func_004021c0();
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    float Func_004134e0();
    int Func_00418a90(int, int);
    int Func_00418b70(int, float);
    int Func_004b4ab0(int, int);
    int Func_004b4c50(int, int);
    int Func_004b4cc0();
    int Func_00507660(int);
    float Func_0052aab0();
    float Func_0052ab00();
    int Func_0052ab50(int);
    int Func_0052abd0(int);
    float Func_0052ac50();
    float Func_0052aca0();
    int Func_0052acf0(int);
    float Func_0052ad60();
    float Func_0052adc0();
    int Func_0052ae10(int);
    int Func_0052ae90(int);
    int Func_0052af10(int);
    int Func_0052af80(int);
    int Func_0052b000(int);
    int Func_0052b090(int);
    int Func_0052b110(int);
    int Func_0052b180(int);
    int Func_0052b200(int);
    int Func_0052b280();
    int Func_0052b2e0(int);
    float Func_0052b360();
    float Func_0052b3b0();
    float Func_0052b400();
    float Func_0052b450();
    int Func_0052b4a0(int);
    int Func_0052b510(int);
    float Func_0052b580();
    int Func_0052b5d0(int);
    int Func_0052b640(int);
    int Func_0052b6b0(int);
    int Func_0052b720(int);
    float Func_0052b790();
    int Func_0052b7e0(int);
    int Func_0052b860(int);
    int Func_0052b8f0(int);
    int Func_0052b960(int);
    int Func_0052b9e0(int);
    float Func_0052ba60();
    int Func_0052bac0(int);
    int Func_0052bb30(int);
    int Func_0052bbc0(int);
    int Func_0052bc40(int);
    int Func_0052bcc0(int);
    int Func_0052bd50(int);
    float Func_0052bdd0();
    int Func_0052be20(int);
    int Func_0052be90(int);
    int Func_0052bf10(int);
    int Func_0052bf90(int);
    float Func_0052c010();
    int Func_0052c060(int);
    int Func_0052c0d0(int);
    int Func_0052c140(int);
    int Func_0052c1b0(int);
    int Func_0052c240(int);
    float Func_0052c2d0();
    int Func_0052c330(int);
    int Func_0052c3a0(int);
    int Func_0052c420(int);
    int Func_0052c4a0(int);
    int Func_0052c520(int);
    int Func_0052c590(int);
    int Func_0052c610(int);
    int Func_0052c690(int);
    float Func_0052c710();
    int Func_0052c760(int);
    int Func_0052c7e0(int);
    int Func_0052c850(int);
    int Func_0052c8c0(int);
    int Func_0052c940(int);
    float Func_0052c9c0();
    int Func_0052ca10(int);
    int Func_0052ca90(int);
    int Func_0052cb00(int);
    int Func_0052cb70(int);
    int Func_0052ccc0(int);
    int Func_0052cd30(int);
    int Func_0052cda0(int);
    int Func_0052ce10(int);
    int Func_0052ce80(int);
    int Func_0052cef0(int);
    int Func_0052cf60(int);
    int Func_0052cfe0(int);
    int Func_0052e5d0(float);
    void Func_005318c0(int);
    void Func_00531920(int, int);
    int Func_00531a40(int);
    int Func_00531af0(int, int, int);
    void Func_00531af0(int, int, unsigned char);
    void Func_00531cc0(int, float, float, float, float, float);
    int Func_005331c0(int, int);
    int Func_005331c0(int, unsigned char);
    int Func_00533230();
    int Func_00533400(int, const char *);
    int Func_00533400(int, int);
    bool Func_0067e5e0();
    int Func_0067e630();
    int Func_006a4ac0(int);
    int Func_006a4b70();
};

int Func_0052d370();

class Class_00407c90 : public Unk {
public:
    int Func_00533230();

    int m_0;
};

class Class_0052aab0 : public Unk {
public:
    float Func_0052aab0();
};

class Class_0052ab00 : public Unk {
public:
    float Func_0052ab00();
};

class Class_0052ab50 : public Unk {
public:
    int Func_0052ab50(int a0);
};

class Class_0052abd0 : public Unk {
public:
    int Func_0052abd0(int a0);
};

class Class_0052ac50 : public Unk {
public:
    float Func_0052ac50();
};

class Class_0052aca0 : public Unk {
public:
    float Func_0052aca0();
};

class Class_0052acf0 : public Unk {
public:
    int Func_0052acf0(int a0);
};

class Class_0052ad60 : public Unk {
public:
    float Func_0052ad60();
};

class Class_0052adc0 : public Unk {
public:
    float Func_0052adc0();
};

class Class_0052ae10 : public Unk {
public:
    int Func_0052ae10(int a0);
};

class Class_0052ae90 : public Unk {
public:
    int Func_0052ae90(int a0);
};

class Class_0052af10 : public Unk {
public:
    int Func_0052af10(int a0);
};

class Class_0052af80 : public Unk {
public:
    int Func_0052af80(int a0);
};

class Class_0052b000 : public Unk {
public:
    int Func_0052b000(int a0);
};

class Class_0052b090 : public Unk {
public:
    int Func_0052b090(int a0);
};

class Class_0052b110 : public Unk {
public:
    int Func_0052b110(int a0);
};

class Class_0052b180 : public Unk {
public:
    int Func_0052b180(int a0);
};

class Class_0052b200 : public Unk {
public:
    int Func_0052b200(int a0);
};

class Class_0052b280 : public Unk {
public:
    int Func_0052b280();
};

class Class_0052b2e0 : public Unk {
public:
    int Func_0052b2e0(int a0);
};

class Class_0052b360 : public Unk {
public:
    float Func_0052b360();
};

class Class_0052b3b0 : public Unk {
public:
    float Func_0052b3b0();
};

class Class_0052b400 : public Unk {
public:
    float Func_0052b400();
};

class Class_0052b450 : public Unk {
public:
    float Func_0052b450();
};

class Class_0052b4a0 : public Unk {
public:
    int Func_0052b4a0(int a0);
};

class Class_0052b510 : public Unk {
public:
    int Func_0052b510(int a0);
};

class Class_0052b580 : public Unk {
public:
    float Func_0052b580();
};

class Class_0052b5d0 : public Unk {
public:
    int Func_0052b5d0(int a0);
};

class Class_0052b640 : public Unk {
public:
    int Func_0052b640(int a0);
};

class Class_0052b6b0 : public Unk {
public:
    int Func_0052b6b0(int a0);
};

class Class_0052b720 : public Unk {
public:
    int Func_0052b720(int a0);
};

class Class_0052b790 : public Unk {
public:
    float Func_0052b790();
};

class Class_0052b7e0 : public Unk {
public:
    int Func_0052b7e0(int a0);
};

class Class_0052b860 : public Unk {
public:
    int Func_0052b860(int a0);
};

class Class_0052b8f0 : public Unk {
public:
    int Func_0052b8f0(int a0);
};

class Class_0052b960 : public Unk {
public:
    int Func_0052b960(int a0);
};

class Class_0052b9e0 : public Unk {
public:
    int Func_0052b9e0(int a0);
};

class Class_0052ba60 : public Unk {
public:
    float Func_0052ba60();
};

class Class_0052bac0 : public Unk {
public:
    int Func_0052bac0(int a0);
};

class Class_0052bb30 : public Unk {
public:
    int Func_0052bb30(int a0);
};

class Class_0052bbc0 : public Unk {
public:
    int Func_0052bbc0(int a0);
};

class Class_0052bc40 : public Unk {
public:
    int Func_0052bc40(int a0);
};

class Class_0052bcc0 : public Unk {
public:
    int Func_0052bcc0(int a0);
};

class Class_0052bd50 : public Unk {
public:
    int Func_0052bd50(int a0);
};

class Class_0052bdd0 : public Unk {
public:
    float Func_0052bdd0();
};

class Class_0052be20 : public Unk {
public:
    int Func_0052be20(int a0);
};

class Class_0052be90 : public Unk {
public:
    int Func_0052be90(int a0);
};

class Class_0052bf10 : public Unk {
public:
    int Func_0052bf10(int a0);
};

class Class_0052bf90 : public Unk {
public:
    int Func_0052bf90(int a0);
};

class Class_0052c010 : public Unk {
public:
    float Func_0052c010();
};

class Class_0052c060 : public Unk {
public:
    int Func_0052c060(int a0);
};

class Class_0052c0d0 : public Unk {
public:
    int Func_0052c0d0(int a0);
};

class Class_0052c140 : public Unk {
public:
    int Func_0052c140(int a0);
};

class Class_0052c1b0 : public Unk {
public:
    int Func_0052c1b0(int a0);
};

class Class_0052c240 : public Unk {
public:
    int Func_0052c240(int a0);
};

class Class_0052c2d0 : public Unk {
public:
    float Func_0052c2d0();
};

class Class_0052c330 : public Unk {
public:
    int Func_0052c330(int a0);
};

class Class_0052c3a0 : public Unk {
public:
    int Func_0052c3a0(int a0);
};

class Class_0052c420 : public Unk {
public:
    int Func_0052c420(int a0);
};

class Class_0052c4a0 : public Unk {
public:
    int Func_0052c4a0(int a0);
};

class Class_0052c520 : public Unk {
public:
    int Func_0052c520(int a0);
};

class Class_0052c590 : public Unk {
public:
    int Func_0052c590(int a0);
};

class Class_0052c610 : public Unk {
public:
    int Func_0052c610(int a0);
};

class Class_0052c690 : public Unk {
public:
    int Func_0052c690(int a0);
};

class Class_0052c710 : public Unk {
public:
    float Func_0052c710();
};

class Class_0052c760 : public Unk {
public:
    int Func_0052c760(int a0);
};

class Class_0052c7e0 : public Unk {
public:
    int Func_0052c7e0(int a0);
};

class Class_0052c850 : public Unk {
public:
    int Func_0052c850(int a0);
};

class Class_0052c8c0 : public Unk {
public:
    int Func_0052c8c0(int a0);
};

class Class_0052c940 : public Unk {
public:
    int Func_0052c940(int a0);
};

class Class_0052c9c0 : public Unk {
public:
    float Func_0052c9c0();
};

class Class_0052ca10 : public Unk {
public:
    int Func_0052ca10(int a0);
};

class Class_0052ca90 : public Unk {
public:
    int Func_0052ca90(int a0);
};

class Class_0052cb00 : public Unk {
public:
    int Func_0052cb00(int a0);
};

class Class_0052cb70 : public Unk {
public:
    int Func_0052cb70(int a0);
};

class Class_0052ccc0 : public Unk {
public:
    int Func_0052ccc0(int a0);
};

class Class_0052cd30 : public Unk {
public:
    int Func_0052cd30(int a0);
};

class Class_0052cda0 : public Unk {
public:
    int Func_0052cda0(int a0);
};

class Class_0052ce10 : public Unk {
public:
    int Func_0052ce10(int a0);
};

class Class_0052ce80 : public Unk {
public:
    int Func_0052ce80(int a0);
};

class Class_0052cef0 : public Unk {
public:
    int Func_0052cef0(int a0);
};

class Class_0052cf60 : public Unk {
public:
    int Func_0052cf60(int a0);
};

class Class_0052cfe0 : public Unk {
public:
    int Func_0052cfe0(int a0);
};

class Class_0052d060 : public Unk {
public:
    int Func_005331c0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_005318c0 : public Unk {
public:
    void Func_005318c0(int a0);
    void Func_00531920(int a0, int a1);
    int Func_00531a40(int a0);

    char pad0[0x178];
    int m_178;
    char pad17c[0x4];
    int m_180;
};

class Class_00531af0 : public Unk {
public:
    void Func_00531af0(int a0, int a1, unsigned char a2);

    int m_0;
    char pad4[0xa0];
    int m_a4;
    char pada8[0x78];
    int m_120;
    unsigned char m_124;
};

class Class_00531cc0 : public Unk {
public:
    void Func_00531cc0(int a0, float a1, float a2, float a3, float a4, float a5);

    char pad0[0x6c];
    int m_6c;
    char pad70[0x18];
    float m_88;
    float m_8c;
    float m_90;
    float m_94;
    float m_98;
    float m_9c;
    float m_a0;
    float m_a4;
    float m_a8;
};

class Class_00533400 : public Unk {
public:
    int Func_00533400(int a0, int a1);

    char pad0[0x10];
    int m_10;
};

class EDomain : public Unk {
public:
    int Clear();
    int CreateChildDomain(const char *, ECollisionManager *);
};

class EEntity : public Unk {
public:
    int SetEntityFlag(int, int);
    int getSplineController();
};

class EFont : public Unk {
public:
    float DisplayText2(float, float, int, int, int, int, int, int, float, int, int, float, int);
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
    int DeleteTexture(int, int);
};

class ELanguageInfo : public Unk {
public:
    float GetFontIconSpacing(bool a0);
    int GetFontKerningLength();
    float GetSaylineHeightOffset();
};

class EListBase : public Unk {
public:
    int FindIndex(unsigned int);
};

class ELoadingScreen : public Unk {
public:
    int Construct();
    int Destruct();
    static bool InitLoadingScreen();
    static bool DestroyLoadingScreen();
    static void DisplayLoadingScreen();
    static void HideLoadingScreen();
    static void TriggerAutosaveMessage();
    static int __stdcall ThreadMain(void *a0);
    int DeinitRun();
    void updateMessageBoxes(float a0);
    void updateLoadingText(float a0);
    int BlitTextureAlphaMaskedForWipe(unsigned int a0, unsigned int a1, unsigned int a2, BLENDMODE a3, float a4);
    void updateCALevelLoadScreen(int a0);
    void updateLLLevelLoadScreen(int a0);
    void updateASLevelLoadScreen(int a0);
    void updateCAJALevelLoadScreen(int a0);
    int loadMesh(const char *str, const char *str2, const char *str3, const EVec3 &vec3);
    void initMentalLevelLoadScreen();
    void initCAJALevelLoadScreen();
    static void DisplayLoadingTextOneshot();
    int InitRun();
    int RunLoadingScreenMentalWorld();
    int RunLoadingScreenRealWorld();
    int Mk_00531270(int v7);
    int Mk2_00531270(int v54);
    int Get150_00531270(int p);
    void Set150_00531270(int p, int v);
    void Set184_00531270(int p, int v);
    void Set128_00531270(int p);
    void Set208_00531270(int p);
    void Set100_00531270(int p);
    void Set248_00531270(int p);
    void Set252_00531270(int p);
    void Set148_00531270(int p, unsigned int n);
    void Set120_00531270(int p);
    void Set172_00531270(int v56);
    void Set531_00531270(int p);
    void SetPos_00531270(int p, int v);
    int Mk3_00531270(int v54);

    int m_0;
    char pad4[0x4];
    int m_8;
    char padc[0xc];
    float m_18;
    int m_1c;
    int m_20;
    char pad24[0x4];
    int m_28;
    char pad2c[0x28];
    int m_54;
    int m_58;
    char pad5c[0x31];
    unsigned char m_8d;
    unsigned char m_8e;
    unsigned char m_8f;
    int m_90;
    char pad94[0x40];
    float m_d4;
    int m_d8;
};

class EMesh : public Unk {
public:
    int FindJoint(const char *);
    int FindSkeleton(const char *);
    int SetRotation_00439cc0(const EEuler &);
};

class EMeshEntity : public Unk {
public:
    int LoadAnim(const char *, float, int, int);
    int LoadAnim(int, float, int, int);
    int SetAmbientLightColor(const EVec3 &);
};

class EMessageBoxManager : public Unk {
public:
    int AddMessageBox(int, int, int, int);
    int DeleteMessageBoxId(unsigned int);
    int RenderAll();
};

class EParticleEmitterEntity : public Unk {
public:
    int ReleaseDistribution();
    int SetActive(int);
    int SetEndColor(float, float, float, float);
    int SetNumStages(unsigned int);
    int SetParticleStageSize(float);
    int SetParticleStartEndSize(float, float);
    int SetStageDuration(float);
    int SetStartColor(float, float, float, float);
    int SetTexAnimInfo(int, int, int, float, int);
    int killAllParticles();
};

class EPhysics : public Unk {
public:
    int SetFlag(int, int);
    int SetRelPosition(int, int);
};

class ERenderer : public Unk {
public:
    int GetTextureDimensions(unsigned int, unsigned int &, unsigned int &);
    int Present(int);
    int RestoreRenderTarget();
    int SetPixelShaderConstant(int, const EVec4 *, int);
    int SetRenderState(ERenderState *);
    int SetRenderTarget(unsigned int, unsigned int, CUBEMAPFACE);
    int SetVertexShader(unsigned int);
};

class EScene : public Unk {
public:
    int SetMotionBlurState(MOTIONBLURSTATE, float);
};

class ESceneManager : public Unk {
public:
    int GetDefaultSceneRootDomain();
};

class ESkeleton : public Unk {
public:
    bool Constrain(EJoint *);
};

class ESpriteManager : public Unk {
public:
    int DrawAll(const EVec2 *, const EVec2 *);
    int PreprocessAll();
    int ResetFrame();
};

class EVolumeDistribution : public Unk {
public:
    int Construct();
};

class GameApp : public Unk {
public:
    int BlitTexture(int, int, int, int, int, int, float, int, int);
    int GetScreenImageTexture();
    int LookupLocalizedString(const char *);
    int RenderUnitScreenTri();
    int SetShaderAlphaCombineBlit(int, int, int, int, int, int, int, int, int);
};

float Class_0052aab0::Func_0052aab0()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = 2.8e+02f;
        break;
    default:
        v5 = 2e+02f;
    }
    return v5;
}

float Class_0052ab00::Func_0052ab00()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = 3e+02f;
        break;
    default:
        v5 = 2.5e+02f;
    }
    return v5;
}

int Class_0052ab50::Func_0052ab50(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 1.25f;
        v5 = 1.25f;
        break;
    default:
        v11 = 1.3f;
        v5 = 1.3f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052abd0::Func_0052abd0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 325.0f;
        v5 = 3.6e+02f;
        break;
    default:
        v11 = 325.0f;
        v5 = 3.7e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

float Class_0052ac50::Func_0052ac50()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = 2.4e+02f;
        break;
    default:
        v5 = 2.7e+02f;
    }
    return v5;
}

float Class_0052aca0::Func_0052aca0()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = 3.5f;
        break;
    default:
        v5 = 2.0f;
    }
    return v5;
}

int Class_0052acf0::Func_0052acf0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 0.84f;
        v5 = 0.84f;
        break;
    default:
        v11 = 0.87f;
        v5 = 0.87f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

float Class_0052ad60::Func_0052ad60()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
        v5 = 0.0f;
        break;
    case 2:
        v5 = -2.0f;
        break;
    default:
        v5 = 1e+01f;
    }
    return v5;
}

float Class_0052adc0::Func_0052adc0()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = -2.0f;
        break;
    default:
        v5 = 0.0f;
    }
    return v5;
}

int Class_0052ae10::Func_0052ae10(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 0.58f;
        v5 = 0.58f;
        break;
    default:
        v11 = 0.6f;
        v5 = 0.6f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052ae90::Func_0052ae90(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 18.0f;
        v5 = 48.0f;
        break;
    default:
        v11 = 32.0f;
        v5 = 7.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052af10::Func_0052af10(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 89.0f;
        v5 = 1e+01f;
        break;
    default:
        v11 = 84.0f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052af80::Func_0052af80(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 184.0f;
        v5 = 4e+01f;
        break;
    default:
        v11 = 173.0f;
        v5 = 32.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052b000::Func_0052b000(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
        v11 = 279.0f;
        v5 = 9.0f;
        break;
    case 2:
        v11 = 2.7e+02f;
        v5 = 9.0f;
        break;
    default:
        v11 = 262.0f;
        v5 = 15.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052b090::Func_0052b090(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 362.0f;
        v5 = 29.0f;
        break;
    default:
        v11 = 357.0f;
        v5 = 25.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052b110::Func_0052b110(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 0.0f;
        v5 = 173.0f;
        break;
    default:
        v11 = 0.0f;
        v5 = 175.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052b180::Func_0052b180(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 1.3e+02f;
        v5 = 1.8e+02f;
        break;
    default:
        v11 = 125.0f;
        v5 = 1.9e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052b200::Func_0052b200(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 248.0f;
        v5 = 1.9e+02f;
        break;
    default:
        v11 = 2.3e+02f;
        v5 = 1.9e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052b280::Func_0052b280()
{
    int v5;

    v5 = 0;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = *(int *)(g_78bc20 + 0x83b8);
        break;
    default:
        v5 = *(int *)(g_78bc20 + 0x83b4);
    }
    return v5;
}

int Class_0052b2e0::Func_0052b2e0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 0.635f;
        v5 = 0.635f;
        break;
    default:
        v11 = 0.85f;
        v5 = 0.85f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

float Class_0052b360::Func_0052b360()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = 94.0f;
        break;
    default:
        v5 = 1e+02f;
    }
    return v5;
}

float Class_0052b3b0::Func_0052b3b0()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = 235.0f;
        break;
    default:
        v5 = 2.2e+02f;
    }
    return v5;
}

float Class_0052b400::Func_0052b400()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = 2.6e+02f;
        break;
    default:
        v5 = 2.4e+02f;
    }
    return v5;
}

float Class_0052b450::Func_0052b450()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = 3e+01f;
        break;
    default:
        v5 = 35.0f;
    }
    return v5;
}

int Class_0052b4a0::Func_0052b4a0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 2.7e+02f;
        v5 = 138.0f;
        break;
    default:
        v11 = 2.7e+02f;
        v5 = 115.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052b510::Func_0052b510(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 0.92f;
        v5 = 0.92f;
        break;
    default:
        v11 = 1.15f;
        v5 = 1.15f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

float Class_0052b580::Func_0052b580()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v5 = 43.0f;
        break;
    default:
        v5 = 45.0f;
    }
    return v5;
}

int Class_0052b5d0::Func_0052b5d0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 163.0f;
        v5 = 0.0f;
        break;
    default:
        v11 = 138.0f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052b640::Func_0052b640(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 1e+02f;
        v5 = 0.0f;
        break;
    default:
        v11 = 7e+01f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052b6b0::Func_0052b6b0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 173.0f;
        v5 = 0.0f;
        break;
    default:
        v11 = 138.0f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052b720::Func_0052b720(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 208.0f;
        v5 = 0.0f;
        break;
    default:
        v11 = 1.7e+02f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

float Class_0052b790::Func_0052b790()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v5 = 1.1e+02f;
        break;
    default:
        v5 = 9e+01f;
    }
    return v5;
}

int Class_0052b7e0::Func_0052b7e0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 0.7f;
        v5 = 0.7f;
        break;
    default:
        v11 = 0.8f;
        v5 = 0.8f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052b860::Func_0052b860(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 105.0f;
        v5 = 3.9e+02f;
        break;
    case 1:
        v11 = 108.0f;
        v5 = 3.9e+02f;
        break;
    default:
        v11 = 325.0f;
        v5 = 3.9e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052b8f0::Func_0052b8f0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 0.75f;
        v5 = 0.75f;
        break;
    default:
        v11 = 0.9f;
        v5 = 0.9f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052b960::Func_0052b960(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 0.0f;
        v5 = 122.0f;
        break;
    case 1:
        v11 = 0.0f;
        v5 = 118.0f;
        break;
    default:
        v11 = 0.0f;
        v5 = 105.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052b9e0::Func_0052b9e0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 2.0f;
        v5 = 0.6f;
        break;
    default:
        v11 = 2.0f;
        v5 = 0.4f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

float Class_0052ba60::Func_0052ba60()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v5 = 4.2e+02f;
        break;
    case 1:
        v5 = 4.2e+02f;
        break;
    default:
        v5 = 427.0f;
    }
    return v5;
}

int Class_0052bac0::Func_0052bac0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 368.0f;
        v5 = 0.0f;
        break;
    default:
        v11 = 373.0f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052bb30::Func_0052bb30(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 4.7e+02f;
        v5 = 436.0f;
        break;
    case 1:
        v11 = 476.0f;
        v5 = 436.0f;
        break;
    default:
        v11 = 4.9e+02f;
        v5 = 436.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052bbc0::Func_0052bbc0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 0.7f;
        v5 = 0.7f;
        break;
    default:
        v11 = 0.8f;
        v5 = 0.8f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052bc40::Func_0052bc40(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 0.6f;
        v5 = 0.6f;
        break;
    default:
        v11 = 0.85f;
        v5 = 0.85f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052bcc0::Func_0052bcc0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 4.5e+02f;
        v5 = 4.1e+02f;
        break;
    case 1:
        v11 = 4.7e+02f;
        v5 = 4.1e+02f;
        break;
    default:
        v11 = 4e+02f;
        v5 = 445.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052bd50::Func_0052bd50(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 549.0f;
        v5 = 463.0f;
        break;
    default:
        v11 = 552.0f;
        v5 = 442.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

float Class_0052bdd0::Func_0052bdd0()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = 0.8f;
        break;
    default:
        v5 = 0.9f;
    }
    return v5;
}

int Class_0052be20::Func_0052be20(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 0.0f;
        v5 = 3.9e+02f;
        break;
    default:
        v11 = 0.0f;
        v5 = 4.3e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052be90::Func_0052be90(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 35.0f;
        v5 = 0.0f;
        break;
    case 1:
        v11 = 64.0f;
        v5 = 0.0f;
        break;
    default:
        v11 = 85.0f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052bf10::Func_0052bf10(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 5.3e+02f;
        v5 = 3.6e+02f;
        break;
    default:
        v11 = 4.2e+02f;
        v5 = 3.6e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052bf90::Func_0052bf90(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 1.5e+02f;
        v5 = 1.8e+02f;
        break;
    default:
        v11 = 1.7e+02f;
        v5 = 1.8e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

float Class_0052c010::Func_0052c010()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = 1.6e+02f;
        break;
    default:
        v5 = 125.0f;
    }
    return v5;
}

int Class_0052c060::Func_0052c060(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 1.1e+02f;
        v5 = 0.0f;
        break;
    default:
        v11 = 2e+02f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c0d0::Func_0052c0d0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 3.8e+02f;
        v5 = 0.0f;
        break;
    default:
        v11 = 3.3e+02f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c140::Func_0052c140(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 0.8f;
        v5 = 0.8f;
        break;
    default:
        v11 = 0.87f;
        v5 = 0.87f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c1b0::Func_0052c1b0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 95.0f;
        v5 = 1.7e+02f;
        break;
    case 1:
        v11 = 1.2e+02f;
        v5 = 1.7e+02f;
        break;
    default:
        v11 = 1.4e+02f;
        v5 = 1.7e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c240::Func_0052c240(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 5.4e+02f;
        v5 = 3.6e+02f;
        break;
    case 1:
        v11 = 5.2e+02f;
        v5 = 3.6e+02f;
        break;
    default:
        v11 = 4.5e+02f;
        v5 = 3.6e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

float Class_0052c2d0::Func_0052c2d0()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v5 = 77.0f;
        break;
    case 1:
        v5 = 54.0f;
        break;
    default:
        v5 = 54.0f;
    }
    return v5;
}

int Class_0052c330::Func_0052c330(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 1.1e+02f;
        v5 = 0.0f;
        break;
    default:
        v11 = 2e+02f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c3a0::Func_0052c3a0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 3.5e+02f;
        v5 = 0.0f;
        break;
    case 1:
        v11 = 3.7e+02f;
        v5 = 0.0f;
        break;
    default:
        v11 = 3.3e+02f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c420::Func_0052c420(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 5e+02f;
        v5 = 3.6e+02f;
        break;
    default:
        v11 = 4.2e+02f;
        v5 = 3.6e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c4a0::Func_0052c4a0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 1.4e+02f;
        v5 = 1.7e+02f;
        break;
    default:
        v11 = 1.7e+02f;
        v5 = 1.7e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c520::Func_0052c520(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 1.1e+02f;
        v5 = 0.0f;
        break;
    default:
        v11 = 2e+02f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c590::Func_0052c590(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 335.0f;
        v5 = 0.0f;
        break;
    case 1:
        v11 = 3.7e+02f;
        v5 = 0.0f;
        break;
    default:
        v11 = 3.3e+02f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c610::Func_0052c610(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 5.9e+02f;
        v5 = 5e+02f;
        break;
    default:
        v11 = 5.7e+02f;
        v5 = 5e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c690::Func_0052c690(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 85.0f;
        v5 = 85.0f;
        break;
    default:
        v11 = 95.0f;
        v5 = 85.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

float Class_0052c710::Func_0052c710()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = 455.0f;
        break;
    default:
        v5 = 425.0f;
    }
    return v5;
}

int Class_0052c760::Func_0052c760(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 0.625f;
        v5 = 0.625f;
        break;
    default:
        v11 = 0.68f;
        v5 = 0.68f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c7e0::Func_0052c7e0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 1e+02f;
        v5 = 0.0f;
        break;
    default:
        v11 = 1.7e+02f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c850::Func_0052c850(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 245.0f;
        v5 = 0.0f;
        break;
    default:
        v11 = 2.8e+02f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c8c0::Func_0052c8c0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 5.9e+02f;
        v5 = 4.5e+02f;
        break;
    default:
        v11 = 5.5e+02f;
        v5 = 4.5e+02f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052c940::Func_0052c940(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 8e+01f;
        v5 = 92.0f;
        break;
    default:
        v11 = 1.1e+02f;
        v5 = 92.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

float Class_0052c9c0::Func_0052c9c0()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v5 = 455.0f;
        break;
    default:
        v5 = 4.5e+02f;
    }
    return v5;
}

int Class_0052ca10::Func_0052ca10(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 0.625f;
        v5 = 0.625f;
        break;
    default:
        v11 = 0.7f;
        v5 = 0.7f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052ca90::Func_0052ca90(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 75.0f;
        v5 = 0.0f;
        break;
    default:
        v11 = 1.7e+02f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052cb00::Func_0052cb00(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 2.6e+02f;
        v5 = 0.0f;
        break;
    default:
        v11 = 2.7e+02f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052cb70::Func_0052cb70(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 405.0f;
        v5 = 0.0f;
        break;
    default:
        v11 = 4e+02f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

// ELanguageInfo::GetFontIconSpacing(bool)
float ELanguageInfo::GetFontIconSpacing(bool a0)
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) { default: ; }
    v5 = 16.0f;
    if (a0) {
        v5 = v5 + 3.0f;
    }
    return v5;
}

// ELanguageInfo::GetFontKerningLength()
int ELanguageInfo::GetFontKerningLength()
{
    int v5;

    v5 = 0;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 0:
        v5 = 3;
        break;
    default:
        v5 = 2;
    }
    return v5;
}

// ELanguageInfo::GetSaylineHeightOffset()
float ELanguageInfo::GetSaylineHeightOffset()
{
    float v5;

    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) { default: ; }
    v5 = 32.0f;
    return v5;
}

int Class_0052ccc0::Func_0052ccc0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 0.65f;
        v5 = 0.65f;
        break;
    default:
        v11 = 0.7f;
        v5 = 0.7f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052cd30::Func_0052cd30(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 2:
        v11 = 2e+01f;
        v5 = 5.0f;
        break;
    default:
        v11 = 0.0f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052cda0::Func_0052cda0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 0.0f;
        v5 = 126.0f;
        break;
    default:
        v11 = 0.0f;
        v5 = 105.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052ce10::Func_0052ce10(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = -1e+01f;
        v5 = 0.0f;
        break;
    default:
        v11 = 2e+01f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052ce80::Func_0052ce80(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = -2e+01f;
        v5 = 0.0f;
        break;
    default:
        v11 = 5.0f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052cef0::Func_0052cef0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 3e+02f;
        v5 = 0.0f;
        break;
    default:
        v11 = 3.2e+02f;
        v5 = 0.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052cf60::Func_0052cf60(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 4.5e+02f;
        v5 = 434.0f;
        break;
    default:
        v11 = 4.9e+02f;
        v5 = 434.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

int Class_0052cfe0::Func_0052cfe0(int a0)
{
    float v11;
    float v5;

    v11 = 0.0f;
    v5 = 0.0f;
    switch ((int)Enum(*(int *)(g_78bc20 + 0x9570))) {
    case 1:
    case 2:
        v11 = 1.5f;
        v5 = 1.5f;
        break;
    default:
        v11 = 2.0f;
        v5 = 2.0f;
    }
    *(S8 *)a0 = *(S8 *)&v11;
    return a0;
}

// ELoadingScreen::ELoadingScreen()
int ELoadingScreen::Construct()
{
    Func_005331c0(0, 0);
    ((Unk *)((int)this + 12))->Func_004b4c50(0, 0);
    m_20 = -1;
    m_28 = -1;
    m_54 = 0;
    m_8f = 0;
    m_58 = ((EDomain *)((ESceneManager *)*(int *)(g_78bc20 + 0x1cc))->GetDefaultSceneRootDomain())->CreateChildDomain("LoadingScreenDomain", 0);
    (int)strncpy((char *)((int)this + 92), (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZJ005TO/"), 50);
    m_8d = 0;
    m_90 = 0;
    m_d4 = 0.0f;
    m_d8 = 0;
    return (int)this;
}

// ELoadingScreen::~ELoadingScreen()
int ELoadingScreen::Destruct()
{
    S44 v11;
    S60 v5;

    ((Unk *)((int)this + 12))->Func_004b4cc0();
    return Func_00533230();
}

// ELoadingScreen::InitLoadingScreen()
bool ELoadingScreen::InitLoadingScreen()
{
    int v11;
    int v5;

    if (g_78c7f0 == 0) {
        v5 = (int)_aligned_malloc(220, 16);
        if (v5 != 0) {
            v11 = ((ELoadingScreen *)v5)->Construct();
        } else {
            v11 = 0;
        }
        g_78c7f0 = v11;
    }
    if (g_78c7f0 != 0) {
        *(float *)(g_78c7f0 + 212) = 0.0f;
        *(int *)(g_78c7f0 + 216) = 0;
    }
    return true;
}

// ELoadingScreen::DestroyLoadingScreen()
bool ELoadingScreen::DestroyLoadingScreen()
{
    int v21;
    int v11;
    int v5;

    if (g_78c7f0 != 0) {
        v11 = g_78c7f0;
        v5 = v11;
        if (v5 != 0) {
            ((ELoadingScreen *)v5)->Destruct();
            if ((K(1) & 1)) {
                _aligned_free((void *)v5);
            }
            v21 = v5;
        } else {
            v21 = 0;
        }
        g_78c7f0 = 0;
    }
    return true;
}

// ELoadingScreen::DisplayLoadingScreen()
void ELoadingScreen::DisplayLoadingScreen()
{
    int v5;

    if (g_78c7f0 == 0) {
        return;
    }
    *(unsigned char *)(g_78c7f0 + 80) = 0;
    ((ELoadingScreen *)g_78c7f0)->InitRun();
    *(int *)(g_78c7f0 + 76) = CreateThread(0, 0, (int)&Func_0052d370, 0, 0, (int)&v5);  // ELoadingScreen::ThreadMain(void*)
}

// ELoadingScreen::HideLoadingScreen()
void ELoadingScreen::HideLoadingScreen()
{
    int v5;

    if (g_78c7f0 == 0) {
        return;
    }
    if (!g_78c7f4_b) {
        return;
    }
    *(unsigned char *)(g_78c7f0 + 80) = 1;
    v5 = 0x103;
    while (*(float *)(g_78c7f0 + 212) > 0.0f && (!GetExitCodeThread(*(int *)(g_78c7f0 + 76), (int)&v5) || v5 == 0x103)) {
    }
    ((ELoadingScreen *)g_78c7f0)->DeinitRun();
}

// ELoadingScreen::TriggerAutosaveMessage()
void ELoadingScreen::TriggerAutosaveMessage()
{
    if (g_78c7f0 == 0) {
        return;
    }
    *(float *)(g_78c7f0 + 212) = 4.0f;
    *(int *)(g_78c7f0 + 216) = ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->AddMessageBox(((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD587TO/"), 8, 0, 1);
}

// ELoadingScreen::ThreadMain(void*)
int __stdcall ELoadingScreen::ThreadMain(void *a0)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(152, 16);
    if (v11 != 0) {
        v28 = ((Unk *)v11)->Func_006a4ac0(0x80000);
    } else {
        v28 = 0;
    }
    v5 = v28;
    TlsSetValue(g_795868, v5);
    if (*(unsigned char *)(g_78c7f0 + 142)) {
        ((ELoadingScreen *)g_78c7f0)->RunLoadingScreenRealWorld();
    } else {
        ((ELoadingScreen *)g_78c7f0)->RunLoadingScreenMentalWorld();
    }
    TlsSetValue(g_795868, 0);
    v26 = v5;
    v21 = v26;
    if (v21 != 0) {
        ((Unk *)v21)->Func_006a4b70();  // EMemStack::~EMemStack
        if ((K(1) & 1)) {
            _aligned_free((void *)v21);
        }
        v39 = v21;
    } else {
        v39 = 0;
    }
    return 0;
}

// ELoadingScreen::DeinitRun()
int ELoadingScreen::DeinitRun()
{
    int v92;
    S24 v91;
    int v83;
    S24 v70;
    int v59;
    S24 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    EnterCriticalSection((int)&g_791490_c);
    g_78c7f4_b = 0;
    v28 = *(int *)(g_78bc20 + 0x1cc);
    v5 = *(int *)v28;
    ((EScene *)v5)->SetMotionBlurState((MOTIONBLURSTATE)0, 0.0f);
    v21 = 0;
    for (; v21 < (int)((unsigned int)m_0 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        v39 = m_8 + v21 * 4;
        v26 = ((EEntity *)*(int *)v39)->getSplineController();
        if (v26 != 0) {
            SetAt<Bits8<0, 1>, 4>(v26, 0);
            *(int *)v26 = 0;
            ((Unk *)v26)->Func_00507660(0);  // ESplineController::setPath
        }
    }
    if (m_28 != -1) {
        ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->DeleteTexture(m_28, 1);
    }
    if (m_20 != -1) {
        ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->DeleteTexture(m_20, 1);
    }
    m_28 = -1;
    m_20 = -1;
    m_1c = 0;
    ((EDomain *)m_58)->Clear();
    if (K(1)) {
        v59 = 0;
        for (; (unsigned int)v59 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v59 = v59 + 1) {
        }
    }
    Func_00408960(4, 0);
    v92 = (int)this + 12;
    if (K(1)) {
        v83 = 0;
        for (; (unsigned int)v83 < ((unsigned int)*(int *)v92 >> 5 & 0x7ffffff); v83 = v83 + 1) {
        }
    }
    ((Unk *)v92)->Func_00408960(4, 0);
    m_54 = 0;
    if (*(unsigned char *)(g_78bc20 + 0x9579) && !m_8e) {
        m_90 = 1;
    }
    if (*(int *)(g_78c7f0 + 216) != 0) {
        ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->DeleteMessageBoxId(*(int *)(g_78c7f0 + 216));
        *(int *)(g_78c7f0 + 216) = 0;
    }
    return LeaveCriticalSection((int)&g_791490_c);
}

// ELoadingScreen::updateMessageBoxes(float)
void ELoadingScreen::updateMessageBoxes(float a0)
{
    m_d4 = m_d4 - a0;
    if (m_d4 < 0.0f) {
        m_d4 = 0.0f;
    }
    if (Bool((int)(*(int *)(*(int *)(*(int *)(g_78bc20 + 0x88d8) + 4) + 16) > 0))) {
        ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->RenderAll();
        if (m_d4 == 0.0f) {
            ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->DeleteMessageBoxId(m_d8);
            m_d8 = 0;
        }
    }
}

// ELoadingScreen::updateLoadingText(float)
void ELoadingScreen::updateLoadingText(float a0)
{
    S48 v157;
    float v153;
    S16 v117;
    S16 v113;
    int v94;
    int v93;
    int v92;
    float v91;
    float v83;
    int v70;
    float v59;
    int v45;
    float v39;
    S16 v28;
    int v26;
    int v21;
    float v11;
    float v5;

    v59 = 3.2e+02f;
    v11 = 4.3e+02f;
    v5 = 1.25f;
    v91 = 1.0f;
    v83 = 1.0f;
    v45 = 5;
    v21 = 2;
    v70 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    v26 = *(int *)(v70 + 8);
    g_78c828_f = g_78c828_f + a0;
    ((EFont *)v26)->DisplayText2(v59, v11, (int)this + 92, 8, (int)this + 148, 0, (int)&v91, 6, 0.0f, 0, 0, 0.0f, 0);
    v92 = 1;
    for (; v92 <= 5; v92 = v92 + 1) {
        ((EFont *)v26)->DisplayText2(v59, (float)((float)v92 + v11), (int)this + 92, 8, (int)this + 164, 0, (int)&v91, 5, 0.0f, 0, 0, 0.0f, 0);
    }
    v153 = KD(g_703698_d * g_70d458_f) / v5 * g_78c828_f;
    v39 = KD((float)(double)sin(v153));
    v39 = v39 * 0.5f + 0.5f;
    ((Unk *)((Unk *)((int)this + 180))->Func_00418b70((int)&v113, v39))->Func_00418a90((int)&v28, ((Unk *)((int)this + 196))->Func_00418b70((int)&v117, (float)(1.0f - v39)));
    v93 = -2;
    for (; v93 < 2; v93 = v93 + 1) {
        v94 = -2;
        for (; v94 < 7; v94 = v94 + 1) {
            ((EFont *)v26)->DisplayText2((float)((float)v93 + v59), (float)((float)v94 + v11), (int)this + 92, 8, (int)&v28, 0, (int)&v91, 4, 0.0f, 0, 0, 0.0f, 0);
        }
    }
}

// ELoadingScreen::BlitTextureAlphaMaskedForWipe(unsigned int, unsigned int, unsigned int, BLENDMODE, float)
int ELoadingScreen::BlitTextureAlphaMaskedForWipe(unsigned int a0, unsigned int a1, unsigned int a2, BLENDMODE a3, float a4)
{
    float v223;
    float v198;
    float v194;
    float v190;
    unsigned char v144;
    unsigned char v140;
    int v106;
    int v102;
    int v96;
    S16 v85;
    int v80;
    unsigned char v43;
    unsigned char v38;
    unsigned char v34;
    unsigned char v24;
    int v19;
    unsigned char v8;
    unsigned char v157;
    unsigned char v153;
    unsigned char v117;
    S88 v113;
    unsigned char v93;
    bool v92;
    float v91;
    float v83;
    float v70;
    float v59;
    int v45;
    int v39;
    float v28;
    float v26;
    int v21;
    float v11;
    float v5;

    ((Unk *)&v102)->Func_004021c0();
    v80 = 1;
    v96 = (int)a3;
    v43 = 0;
    v38 = 0;
    v157 = (int)((int)a3 != 2);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderState((ERenderState *)&v102);
    if (a1 == -1) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->RestoreRenderTarget();
    } else {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetRenderTarget(a1, 0, (CUBEMAPFACE)0);
    }
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(a0, *(unsigned int *)&v106, *(unsigned int *)&v45);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(a1, *(unsigned int *)&v21, *(unsigned int *)&v39);
    v92 = a0 == -1 && *(int *)(g_78bc20 + 0x224) & 2 && !(v140 = *(unsigned char *)(*(int *)(g_78bc20 + 0x194) + 0x5a3), v140);
    if (v92) {
        v106 = v106 << 1;
    }
    v194 = (float)(unsigned int)v106;
    v190 = (float)(unsigned int)v45;
    v11 = v194;
    v5 = v190;
    v223 = (float)(unsigned int)v21;
    v198 = (float)(unsigned int)v39;
    v28 = v223;
    v26 = v198;
    ((GameApp *)g_78bc20)->SetShaderAlphaCombineBlit(a0, a2, (int)&v11, (int)&v28, (int)&g_7952b0_c, (int)&v28, (int)&g_791508_c, 0, 0);
    v91 = 0.0f;
    v83 = 0.0f;
    v70 = 0.5f;
    v59 = a4;
    if (a4 < 0.0f) {
        v59 = -v59;
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetVertexShader(*(int *)(g_78bc20 + 0x809c));
    } else {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetVertexShader(*(int *)(g_78bc20 + 0x80a0));
    }
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->SetPixelShaderConstant(0, (const EVec4 *)&v91, 1);
    return ((GameApp *)g_78bc20)->RenderUnitScreenTri();
}

// ELoadingScreen::updateCALevelLoadScreen(float)
void ELoadingScreen::updateCALevelLoadScreen(int a0)
{
}

// ELoadingScreen::updateLLLevelLoadScreen(float)
void ELoadingScreen::updateLLLevelLoadScreen(int a0)
{
}

// ELoadingScreen::updateASLevelLoadScreen(float)
void ELoadingScreen::updateASLevelLoadScreen(int a0)
{
}

// ELoadingScreen::updateCAJALevelLoadScreen(float)
void ELoadingScreen::updateCAJALevelLoadScreen(int a0)
{
}

// ELoadingScreen::loadMesh(char const*, char const*, char const*, EVec3 const&)
int ELoadingScreen::loadMesh(const char *str, const char *str2, const char *str3, const EVec3 &vec3)
{
    S32 v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    float v59;
    int v45;
    int v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    int v5;

    v91 = m_58;
    v83 = ((int (*)(int, int))g_7834c4)(v91, (int)str3);
    *(int *)(v83 + 28) = (int)&g_7834b4_c;
    ((V0_ii *)v83)->Call(v91);
    v70 = v83;
    v92 = *(int *)(v70 + 16);
    ((EPhysics *)v92)->SetFlag(1, 0);
    ((V27_iii *)v70)->Call((int)str, 0);
    v59 = 0.0f;
    v45 = 0;
    v39 = -1;
    v28 = 0;
    v26 = 0;
    v5 = 0;
    v28 = 1;
    ((EMeshEntity *)v70)->LoadAnim((int)str2, 0.0f, 1, (int)&v59);
    v93 = *(int *)(v70 + 16);
    ((EPhysics *)v93)->SetFlag(4, 0);
    v94 = *(int *)(v70 + 16);
    ((EPhysics *)v94)->SetFlag(1, 0);
    v113 = *(int *)(v70 + 16);
    ((EPhysics *)v113)->SetFlag(2, 0);
    ((EEntity *)v70)->SetEntityFlag(0x200000, 1);
    ((EMeshEntity *)v70)->SetAmbientLightColor(vec3);
    v117 = Func_00408bc0(4, 1, 0);
    v153 = m_8 + v117 * 4;
    v153 != 0 ? (*(int *)v153 = v70, v153) : 0;
    return v70;
}

// ELoadingScreen::initMentalLevelLoadScreen()
void ELoadingScreen::initMentalLevelLoadScreen()
{
    int v190;
    int v148;
    int v144;
    int v140;
    float v106;
    int v102;
    int v96;
    unsigned char v85;
    unsigned char v80;
    unsigned char v43;
    unsigned char v38;
    int v34;
    int v24;
    int v19;
    int v8;
    float v157;
    int v153;
    int v117;
    unsigned char v113;
    unsigned char v94;
    unsigned char v93;
    unsigned char v92;
    int v91;
    float v83;
    float v70;
    float v59;
    int v45;
    int v39;
    int v28;
    int v26;
    float v21;
    float v11;
    float v5;

    v21 = 0.3f;
    v11 = 0.3f;
    v5 = 0.3f;
    m_54 = loadMesh("characters/dartnew.plb", "anims/dartnew/loadingflail.jan", "LoadingRaz", *(const EVec3 *)&v21);
    v8 = m_54;
    v157 = 0.0f;
    v153 = 0;
    v117 = -1;
    v113 = 0;
    v94 = 0;
    v91 = 0;
    ((EMeshEntity *)v8)->LoadAnim("anims/dartnew/helmet/darthelmetdn.jan", 0.0f, 0, (int)&v157);
    v19 = m_54;
    v45 = ((EMesh *)*(int *)(v19 + 168))->FindSkeleton("hatRoot_1");
    v24 = *(int *)(m_54 + 168);
    v39 = ((EMesh *)v24)->FindJoint("headJEnd_1");
    ((ESkeleton *)v45)->Constrain((EJoint *)v39);
    v140 = m_54;
    v106 = 0.0f;
    v102 = 0;
    v96 = -1;
    v85 = 0;
    v80 = 0;
    v34 = 0;
    ((EMeshEntity *)v140)->LoadAnim("anims/dartNew/Helmet/DartHelmetDefPose.jan", 0.0f, 0, (int)&v106);
    v144 = m_54;
    v28 = ((EMesh *)*(int *)(v144 + 168))->FindSkeleton("PackRootJ_1");
    v148 = *(int *)(m_54 + 168);
    v26 = ((EMesh *)v148)->FindJoint("spineJC_1");
    if (v28 == 0 || v26 == 0) {
        return;
    }
    ((ESkeleton *)v28)->Constrain((EJoint *)v26);
    v83 = 0.0f;
    v70 = 1.8e+02f;
    v59 = 0.0f;
    v190 = *(int *)(m_54 + 168);
    ((EMesh *)v190)->SetRotation_00439cc0(*(const EEuler *)&v83);
    m_18 = -1.1e+02f;
}

inline int ELoadingScreen::Mk_00531270(int v7)
{
    int v223;
    v223 = ((Unk *)&g_7878d0_c)->Func_00533400(v7, "GlowBugs");
    return v223;
}

inline int ELoadingScreen::Mk2_00531270(int v54)
{
    int v48;
    v48 = ((int (*)(int, const char *))g_786cd8)(v54, "GlowBugsAffector");
    *(int *)(v48 + 28) = (int)&g_786cc8_c;
    ((V0_ii *)v48)->Call(v54);
    return v48;
}

inline int ELoadingScreen::Get150_00531270(int p)
{
    return *(int *)(p + 0x150);
}

inline void ELoadingScreen::Set150_00531270(int p, int v)
{
    *(int *)(p + 0x150) = v;
}

inline void ELoadingScreen::Set184_00531270(int p, int v)
{
    *(int *)(p + 184) = v;
}

inline void ELoadingScreen::Set128_00531270(int p)
{
    *(int *)(p + 0x128) = 5;
}

inline void ELoadingScreen::Set208_00531270(int p)
{
    *(float *)(p + 208) = 0.0f;
    *(float *)(p + 212) = 0.0f;
}

inline void ELoadingScreen::Set100_00531270(int p)
{
    *(float *)(p + 0x100) = 1.0f;
    *(float *)(p + 0x104) = 3.0f;
    ((EParticleEmitterEntity *)p)->killAllParticles();
}

inline void ELoadingScreen::Set248_00531270(int p)
{
    *(float *)(p + 248) = 5e+02f;
}

inline void ELoadingScreen::Set252_00531270(int p)
{
    *(float *)(p + 252) = 5e+02f;
    if (*(float *)(p + 252) < *(float *)(p + 248)) {
        *(float *)(p + 248) = *(float *)(p + 252);
    }
}

inline void ELoadingScreen::Set148_00531270(int p, unsigned int n)
{
    if (((unsigned int)*(int *)(p + 136) >> 5 & 0x7ffffff) - 1 < n) { return; } else
    *(int *)(p + 148) = n;
}

inline void ELoadingScreen::Set120_00531270(int p)
{
    *(int *)(p + 0x120) = *(int *)(p + 0x120) | 0x80000;
}

inline void ELoadingScreen::Set172_00531270(int v56)
{
    *(float *)v56 = 1.0f;
    *(float *)(v56 + 4) = 1.0f;
    *(float *)(v56 + 8) = -1.0f;
}

inline void ELoadingScreen::Set531_00531270(int p)
{
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 0.0f;
    v39 = 0.0f;
    v28 = 0.0f;
    v26 = 0.0f;
    ((Unk *)p)->Func_00531af0((int)&v39, (int)&v21, 1);
}

inline void ELoadingScreen::SetPos_00531270(int p, int v)
{
    int v67;
    v67 = *(int *)(p + 16);
    ((EPhysics *)v67)->SetRelPosition(v, 1);
}

inline int ELoadingScreen::Mk3_00531270(int v54)
{
    int v46;
    v46 = Mk2_00531270(v54);
    return v46;
}

// ELoadingScreen::initCAJALevelLoadScreen()
void ELoadingScreen::initCAJALevelLoadScreen()
{
    float v80;
    float v43;
    float v38;
    int v34;
    float v24;
    int v19;
    int v8;

    v80 = 0.6745098f;
    v43 = 0.99607843f;
    v38 = 0.3882353f;
    v24 = 3e+02f;
    v19 = Mk_00531270(m_58);
    ((V26_ii *)v19)->Call(50);
    if (Get150_00531270(v19) == 0 || Slot(*(int *)(Slot(*(int *)(v19 + 0x150)) + 8)) != 4) {
        ((EParticleEmitterEntity *)v19)->ReleaseDistribution();
        v8 = (int)new Q_004b64e0_44();
        Set150_00531270(v19, v8);
    } else {
        v8 = *(int *)(v19 + 0x150);
    }
    *(S12 *)(v8 + 20) = *(S12 *)&V3(0.0f, 0.0f, 0.0f);
    *(float *)(v8 + 32) = v24 * 0.5f;
    *(float *)(v8 + 36) = v24 * 0.5f;
    *(float *)(v8 + 40) = v24;
    *(int *)(v8 + 16) = 1;
    *(int *)(v8 + 8) = 4;
    Set184_00531270(v19, ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("textures/fxtextures/bugs/bug_flying_glow.dds", 0, 0));
    ((EParticleEmitterEntity *)v19)->SetTexAnimInfo(8, -1, 0, 0.0f, 0);
    Set128_00531270(v19);
    ((EParticleEmitterEntity *)v19)->SetParticleStartEndSize(0.0f, 15.0f);
    Set208_00531270(v19);
    Set531_00531270(v19);
    Set100_00531270(v19);
    Set248_00531270(v19);
    Set252_00531270(v19);
    ((EParticleEmitterEntity *)v19)->SetNumStages(3);
    Set148_00531270(v19, 0);
    ((EParticleEmitterEntity *)v19)->SetStartColor(v80, v43, v38, 0.0f);
    ((EParticleEmitterEntity *)v19)->SetParticleStageSize(0.0f);
    Set148_00531270(v19, 1);
    ((EParticleEmitterEntity *)v19)->SetStageDuration(0.5f);
    ((EParticleEmitterEntity *)v19)->SetStartColor(v80, v43, v38, 1.0f);
    ((EParticleEmitterEntity *)v19)->SetParticleStageSize(15.0f);
    Set148_00531270(v19, 2);
    ((EParticleEmitterEntity *)v19)->SetStageDuration(0.5f);
    ((EParticleEmitterEntity *)v19)->SetEndColor(v80, v43, v38, 0.0f);
    ((EParticleEmitterEntity *)v19)->SetParticleStageSize(0.0f);
    Set120_00531270(v19);
    ((EParticleEmitterEntity *)v19)->SetActive(1);
    v34 = Mk3_00531270(m_58);
    ((Unk *)v34)->Func_00531cc0(1, (float)(v24 * 0.5f), (float)(v24 * 0.5f), 2.0f, 0.0f, 0.0f);
    Set172_00531270(v34 + 172);
    ((Unk *)v19)->Func_005318c0(v34);
    Space<4>();
    SetPos_00531270(v19, (int)&V3(-75.0f, -v24 * 0.5f, -5e+02f));
    SetPos_00531270(v34, (int)&V3(-75.0f, 0.0f, -5e+02f));
    ((List<int> *)((int)this + 12))->AddS<32>(v19);
}

void Class_005318c0::Func_005318c0(int a0)
{
    S40 v5;

    if (a0 != 0 && (!((unsigned int)m_178 >> 5 & 0x7ffffff) || *(int *)((K(0) << 2) + m_180) == 0)) {
        Func_00531a40(a0);
        return;
    }
    Func_00531920(0, a0);
}

void Class_005318c0::Func_00531920(int a0, int a1)
{
    S24 v11;
    int v5;

    if ((unsigned int)a0 < 0) {
        return;
    }
    if (a1 == 0) {
        if ((unsigned int)a0 < ((unsigned int)m_178 >> 5 & 0x7ffffff) && ((int *)m_180)[a0] != 0) {
            while ((unsigned int)a0 < ((unsigned int)m_178 >> 5 & 0x7ffffff) - 1) {
                if (((int *)(m_180 + 4))[a0] != 0) {
                    v5 = m_180 + a0 * 4 + 4;
                    ((int *)m_180)[a0] = *(int *)v5;
                }
                a0 = a0 + 1;
            }
            ((Unk *)((int)this + 0x178))->Func_004b4ab0(((unsigned int)m_178 >> 5 & 0x7ffffff) - 1, 0);
        }
        return;
    }
    if ((unsigned int)a0 >= ((unsigned int)m_178 >> 5 & 0x7ffffff)) {
        ((Unk *)((int)this + 0x178))->Func_004b4ab0(a0 + 1, 0);
    }
    ((int *)m_180)[a0] = a1;
}

int Class_005318c0::Func_00531a40(int a0)
{
    int v28;
    S32 v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    while ((unsigned int)v5 < ((unsigned int)m_178 >> 5 & 0x7ffffff)) {
        if (((int *)m_180)[v5] == 0) {
            ((int *)m_180)[v5] = a0;
            return v5;
        } else {
            v5 = v5 + 1;
        }
    }
    v28 = (int)this + 0x178;
    v11 = ((Unk *)v28)->Func_00408bc0(4, 1, 0);
    v21 = *(int *)(v28 + 8) + v11 * 4;
    v21 != 0 ? (*(int *)v21 = a0, v21) : 0;
    return v11;
}

void Class_00531af0::Func_00531af0(int a0, int a1, unsigned char a2)
{
    int v45;
    int v39;
    float v28;
    int v26;
    int v21;
    float v11;
    S16 v5;

    if (a2) {
        m_120 = m_120 | 0x2000;
    } else {
        m_120 = m_120 & -0x2001;
    }
    if (((Unk *)a0)->Func_004134e0() < g_70d44c_f && ((Unk *)a1)->Func_004134e0() < g_70d44c_f && a2) {  // EVec3::Length
        if ((m_120 & 0x800)) {
            m_120 = m_120 & -0x801;
            if (!((Bits8<1, 1> *)&m_124)->v) {
                ((V26_ii *)this)->Call(m_a4);
            }
        }
    } else {
        if (!(m_120 & 0x800)) {
            m_120 = m_120 | 0x800;
            if (!((Bits8<1, 1> *)&m_124)->v) {
                ((V26_ii *)this)->Call(m_a4);
            }
        }
    }
    *(S12 *)((int)this + 0x108) = *(S12 *)a0;
    *(S12 *)((int)this + 0x114) = *(S12 *)a1;
    v26 = (int)this + 0x110;
    v21 = (int)this + 0x10c;
    v11 = *(float *)v21;
    *(float *)v21 = *(float *)v26;
    *(float *)v26 = v11;
    v45 = (int)this + 0x11c;
    v39 = (int)this + 0x118;
    v28 = *(float *)v39;
    *(float *)v39 = *(float *)v45;
    *(float *)v45 = v28;
}

void Class_00531cc0::Func_00531cc0(int a0, float a1, float a2, float a3, float a4, float a5)
{
    m_6c = a0;
    m_94 = a1;
    m_98 = a2;
    m_9c = a1 * a1;
    m_a0 = a2 * a2;
    if (m_a0 > 0.0f) {
        m_a8 = 1.0f / m_a0;
    } else {
        m_a8 = 1.0f;
    }
    if (m_9c > 0.0f) {
        m_a4 = 1.0f / m_9c;
    } else {
        m_a4 = 1.0f;
    }
    m_88 = a3;
    m_90 = a4;
    m_8c = a5;
}

// ELoadingScreen::DisplayLoadingTextOneshot()
void ELoadingScreen::DisplayLoadingTextOneshot()
{
    if (g_78c7f4_b || g_78c7f0 == 0) {
        return;
    }
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->RestoreRenderTarget();
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067e5e0();
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->ResetFrame();
    ((GameApp *)g_78bc20)->BlitTexture(((GameApp *)g_78bc20)->GetScreenImageTexture(), -1, 2, 0, 0, 0, 0.0f, 0, 0);
    ((Unk *)g_78c7f0)->Func_0052e5d0(0.0f);  // ELoadingScreen::updateLoadingText(float)
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->PreprocessAll();
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->DrawAll(0, 0);
    ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_0067e630();
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->Present(1);
}

int Class_0052d060::Func_005331c0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_00533230()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(4, 0);
    return Func_00408960(0, 0);
}

int Class_00533400::Func_00533400(int a0, int a1)
{
    int v5;

    v5 = ((int (*)(int, int))m_10)(a0, a1);
    *(int *)(v5 + 28) = (int)this;
    ((V0_ii *)v5)->Call(a0);
    return v5;
}
