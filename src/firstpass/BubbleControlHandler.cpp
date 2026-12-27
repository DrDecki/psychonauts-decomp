// First pass, BubbleControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S116 { int m[29]; };
struct S296 { int m[74]; };

__declspec(align(16)) struct A64 { int m[16]; };

struct N4 {
    char m[4];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

// globals, named after their address
extern S16 g_791508_v4;
extern char g_707adc_c;
extern char g_7080ac_c;
extern char g_7080e4_c;
extern char g_70811c_c;
extern char g_791508_c;
extern char g_7915ec_c;
extern char g_7915fc_c;
extern char g_79160c_c;
extern char g_793f00_c;
extern double g_787960_d;
extern float g_707830_f;
extern float g_70785c_f;
extern float g_707860_f;
extern float g_707864_f;
extern float g_707868_f;
extern float g_707878_f;
extern float g_707888_f;
extern float g_70788c_f;
extern float g_7082bc_f;
extern float g_77f268_f;
extern float g_77f26c_f;
extern float g_78796c_f;
extern float g_787998_f;
extern float g_78799c_f;
extern float g_7879a0_f;
extern float g_7879a4_f;
extern float g_7879a8_f;
extern float g_7879ac_f;
extern float g_7879b8_f;
extern float g_7879bc_f;
extern float g_7879c0_f;
extern float g_7879c4_f;
extern int g_77e8e4;
extern int g_77e8e8;
extern int g_77e90c;
extern int g_77e934;
extern int g_77e938;
extern int g_77e9d4;
extern int g_77e9dc;
extern int g_77e9e4;
extern int g_77e9f8;
extern int g_77ea48;
extern int g_77ea4c;
extern int g_77ea64;
extern int g_77ea68;
extern int g_77f1e0_a[];
extern int g_77f200_a[];
extern int g_77f220_a[];
extern int g_787988;
extern int g_78798c;
extern int g_787990;
extern int g_787994;
extern int g_78bb00;
extern int g_78bc20;
extern unsigned char g_77f240_b;
extern unsigned char g_77f244_b;
extern unsigned char g_77f247_b;
extern unsigned char g_787928_b;
extern unsigned char g_78792f_b;
extern unsigned char g_787930_b;
extern unsigned char g_787931_b;
extern unsigned char g_787932_b;
extern unsigned char g_788ca8_b;

// classes with a virtual destructor, the number is its slot
struct DV0 {
    virtual ~DV0();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
};
struct V5_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call(int);
};
struct V6_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int Call();
};
struct V7_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int Call();
};
struct V9_f {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual float Call();
};
struct V10_biii {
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
    virtual bool Call(int, int, int);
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
struct V13_bi {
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
    virtual bool Call(int);
};
struct V22_ii {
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
    virtual int Call(int);
};

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00408960(int, int);
    float Func_004134e0();
    int Func_004136d0(int, int);
    int Func_00438e00(int, const char *);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_004bc790();
    int Func_004bc7a0();
    int Func_004bc7b0(int);
    int Func_004bc880();
    void Func_004bd5e0(int, int);
    int Func_004becb0();
    int Func_004bed10();
    int Func_004bf100();
    int Func_004bf170();
    void Func_004c13f0(int);
    void Func_004c35d0(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int);
    void Func_004c35e0(int);
    float Func_004c3620();
    void Func_004c3720(int);
    int Func_004c3760(int);
    void Func_004c37b0();
    void Func_004c39e0();
    unsigned char Func_004c3a50(int, float, unsigned char, unsigned char);
    void Func_004c3e10(int);
    int Func_004c3ed0();
    int Func_004c3ef0(int, int);
    float Func_004c4390();
    int Func_004c43b0(int);
    unsigned char Func_004c4400(int, unsigned char, unsigned char);
    int Func_004c4760(int, int);
    void Func_004c47d0(int);
    int Func_004c4850(int);
    int Func_004c57a0(int);
    int Func_004c5a00();
    float Func_004c6650();
    bool Func_004c9810(int);
    int Func_004e5d70();
    int Func_004e5d90();
    int Func_004fa580(int);
    int Func_0061f360(int);
    int Func_006a12d0(float, float);
};

float Func_0042e260(float, float);
int Func_004bd8c0(int, int);
bool Func_00564390(int);
int Func_005cfee0(int, const char *, int, int, const char *, int);
int Func_005cfee0(int, const char *, int, int, int);

class Class_004bd5e0 : public Unk {
public:
    void Func_004bd5e0(int a0, int a1);

    char pad0[0x1c];
    int m_1c;
    int m_20;
    char pad24[0x5c];
    int m_80;
    int m_84;
    char pad88[0x5];
    unsigned char m_8d;
    unsigned char m_8e;
    char pad8f[0x1];
    int m_90;
    char pad94[0x4];
    int m_98;
    int m_9c;
    int m_a0;
};

class Class_004becb0 : public Unk {
public:
    int Func_004becb0();

    char pad0[0x24];
    int m_24;
};

class Class_004bed10 : public Unk {
public:
    int Func_004bed10();

    char pad0[0x20];
    int m_20;
};

class Class_004bf100 : public Unk {
public:
    int Func_004bf100();

    char pad0[0x8d];
    unsigned char m_8d;
    unsigned char m_8e;
    char pad8f[0x1];
    int m_90;
    char pad94[0x4];
    int m_98;
};

class Class_004bf170 : public Unk {
public:
    int Func_004bf170();

    char pad0[0x8d];
    unsigned char m_8d;
    unsigned char m_8e;
    char pad8f[0x1];
    int m_90;
    char pad94[0x4];
    int m_98;
};

class Class_004c13f0 : public Unk {
public:
    void Func_004c13f0(int a0);

    char pad0[0x80];
    int m_80;
    int m_84;
    char pad88[0x8];
    int m_90;
    char pad94[0x4];
    int m_98;
};

class Class_004c57a0 : public Unk {
public:
    int Func_004c57a0(int a0);
};

class Class_004c6650 : public Unk {
public:
    float Func_004c6650();

    float m_0;
    float m_4;
};

class Class_004c9810 : public Unk {
public:
    bool Func_004c9810(int a0);
};

class EBubbleControlHandler : public Unk {
public:
    int Construct(GameApp *gameApp);
    int Func_004bc790();
    int Func_004bc7a0();
    int Func_004bc7b0(int a0);
    void LevelInit();
    void ResetInventorySelection();
    void Destruct();
    int Shutdown();
    int DeleteTextures();
    void DrawName(EBubbleLayout *bubbleLayout);
    void DrawArrows(EBubbleLayout *bubbleLayout);
    bool Charge_Power();
    bool EndCharge();
    bool IsTelekinesisReady(int a0);
    bool Power_Telekinesis();
    bool Power_Pyrokinesis();
    bool EndCharge_Pyrokinesis();
    bool IsPowerReady_Int(int a0, const char *str, const char *str2, const char *str3, int a4);
    bool Power_Shield();
    bool Charge_Shield();
    bool EndCharge_Shield();
    bool WillClairvoyanceWork();
    bool Power_Clairvoyance();
    bool Power_Confusion();
    bool Power_BasicBraining();
    bool Power_Levitation(int a0);
    bool AimPsiBlast(bool a0);
    bool Power_PsiBlast();
    bool FirePsiBlast();
    void InitializeInventory();
    bool ActivatePsiPower(int a0);
    bool IsPowerReady(int a0, int a1);
    bool ActivateQuickPick(int a0, int a1);
    bool QuickPickNeedsBubble(int a0);
    void AddToInventory(const char *str, bool a1);
    void NotifyRemovedFromInventory(const char *str);
    int GetTextureForPresetPower(int a0);
    int GetSelectedPower(int a0);
    int GetSpindlePosition(int a0);
    void ZoomCamera();
    void ResetCamera();
    int SlowGameSpeed();
    int ResetGameSpeed();
    void LoadPowersIntoLayout(bool a0, int a1);
    void AllowPower(int a0, bool a1);
    unsigned char HasInventoryItems();
    bool IsHoldingEmptyPsiPopper();
    void SetSpindleScale(float a0, float a1, float a2, float a3);
    void UpdateButtonStatus(int a0, int a1);
    void SetConfused(bool a0);
    int PickRandomPower();
    void DrawBackground(unsigned int a0, int a1, bool a2);
    unsigned char IsPowerDisabled(int a0);
    void FirestartingIgnited();
    void FirestartingDetonated();
    void CleanupReferences();
    void DrawIndicator(const Input &input);
    bool AimPsiBlast(int);
    bool Charge_Pyrokinesis();
    int DrawBackgroundCloud(unsigned int);
    int InitBackgroundCloud();
    bool IsPowerReady_Int(int, int, const char *, const char *, int);
    bool IsTelekinesisReady(float *);
    int LoadPowersIntoLayout(int, int);
    bool NoBrain(int);
    bool Power_Invisibility();
    bool TrainerInRealWorld(int);
    void Part_004be260_1(int &a100, int a101);
    void Part_004c27e0_1(int v83);
    void Part_004c27e0_2(int v5);
    void Part_004c4b10_1(int v38);
    void Part_004c5360_1(int &a100, int &a101);
    void Part_004c5360_2(int &a100, int &a101, int a200);
    void Part_004c7080_1(float &v8, float &v157);
    void Part_004c7080_2(float &v8, float &v157, float &v198);
    void Part_004c9190_1(float &v96, float v80, float &v85, float x44, float &x45, float &v144);

    int m_0;
    char pad4[0x14];
    int m_18;
    char pad1c[0x1];
    unsigned char m_1d;
    char pad1e[0x212];
    int m_230;
    char pad234[0x4];
    int m_238;
    int m_23c;
    int m_240;
    char pad244[0x8];
    int m_24c;
    int m_250;
    int m_254;
    int m_258;
    int m_25c;
    int m_260;
    int m_264;
    int m_268;
    int m_26c;
    int m_270;
    unsigned char m_274;
    unsigned char m_275;
    unsigned char m_276;
    char pad277[0x1];
    int m_278;
    int m_27c;
    int m_280;
    int m_284;
    int m_288;
    char pad28c[0x4];
    unsigned char m_290;
    char pad291[0x3];
    float m_294;
    float m_298;
    char pad29c[0x4];
    int m_2a0;
    int m_2a4;
    int m_2a8;
    int m_2ac;
    char pad2b0[0x4];
    int m_2b4;
    int m_2b8;
    int m_2bc;
    int m_2c0;
    int m_2c4;
    int m_2c8;
    int m_2cc;
    int m_2d0;
    int m_2d4;
    int m_2d8;
    int m_2dc;
    unsigned char m_2e0;
    char pad2e1[0x3];
    int m_2e4;
    char pad2e8[0x68];
    int m_350;
    unsigned char m_354;
    char pad355[0x3];
    int m_358;
    char pad35c[0x68];
    int m_3c4;
    unsigned char m_3c8;
    char pad3c9[0x3];
    int m_3cc;
    char pad3d0[0x70];
    int m_440;
    char pad444[0x70];
    int m_4b4;
    char pad4b8[0x70];
    int m_528;
    char pad52c[0x68];
    float m_594;
    unsigned char m_598;
    char pad599[0x3];
    int m_59c;
    int m_5a0;
    int m_5a4;
};

class EBubbleLayout : public Unk {
public:
    int Construct();
    int Func_004c3760(int a0);

    int m_0;
    char pad4[0x1c];
    int m_20;
    int m_24;
    int m_28;
    float m_2c;
    float m_30;
    float m_34;
    unsigned char m_38;
};

class EBubbleMultiRadialGrid : public Unk {
public:
    void Func_004c35d0(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32);
    void Func_004c35e0(int a0);
    float Func_004c3620();
    void Func_004c37b0();
    void Func_004c39e0();
    unsigned char Func_004c3a50(int a0, float a1, unsigned char a2, unsigned char a3);
    void Func_004c3e10(int a0);
    int Func_004c3ed0();
    float Func_004c4390();
    unsigned char Func_004c4400(int a0, unsigned char a1, unsigned char a2);
    int Func_004c4760(int a0, int a1);
    void Func_004c47d0(int a0);
    int Func_004c4850(int a0);

    int m_0;
    int m_4;
    char pad8[0x14];
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    float m_2c;
    float m_30;
    float m_34;
    char pad38[0x4];
    float m_3c;
    float m_40;
    float m_44;
    float m_48;
    float m_4c;
    char pad50[0x28];
    float m_78;
    float m_7c;
    int m_80;
    int m_84;
    unsigned char m_88;
    char pad89[0x3];
    unsigned char m_8c;
    char pad8d[0x3];
    int m_90;
    int m_94;
    int m_98;
};

class EBubbleRadialGrid : public Unk {
public:
    int Construct();
    void Func_004c3720(int a0);
    int Func_004c3ef0(int a0, int a1);
    int Func_004c43b0(int a0);

    int m_0;
    char pad4[0x18];
    int m_1c;
    int m_20;
    char pad24[0x64];
    unsigned char m_88;
};

class ECamera : public Unk {
public:
    int SetPrimaryTarget(int, int);
};

class EControlHandler : public Unk {
public:
    void PostHandleControls_Internal(Input &input);
    int CleanupReferences();
    int Construct(GameApp *);
    static bool InActions(int, int, int, int);
};

class EEntity : public Unk {
public:
    unsigned char GetValue_004217f0(const char *, float &);
    unsigned char GetValue_00421840(const char *, const char **);
    unsigned char GetValue_004218e0(const char *, int &);
    int SetEntityFlag(int, int);
};

class EFirestartingEntity : public Unk {
public:
    int SlamGround();
    bool StartAFire(int, int);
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
    int DeleteTexture(int, int);
    int GetTexture(unsigned int);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class EInterpolator : public Unk {
public:
    float GetPosition(float);
};

class EListBase : public Unk {
public:
    int AddTail_006a5300(void *);
    int Construct(int);
    int Destruct();
    int FindIndex(unsigned int);
    int RemoveAll();
};

class EMesh : public Unk {
public:
    int GetInclusiveTrans();
};

class EMeshEntity : public Unk {
public:
    float GetIdealInvisibility();
    bool InAction(int);
    int LoadAnim(const char *, float, int, int);
    int ResetIdleAnimationTimer();
    bool SetNewActionEx_00440b30(int, int, int, int);
};

class EPersistentHUD : public Unk {
public:
    int InitLevel();
};

class EPhysics : public Unk {
public:
    int SetFlag(int, int);
};

class EPsiBlastManager : public Unk {
public:
    int Activate(int, int);
    int AimAtPosition(EVec3 *);
    int AimAtTarget(EEntity *);
    int Launch_005f3520(EVec3 *, int);
    bool ReadyToFire(float *);
};

class ERand : public Unk {
public:
    int rand();
};

class ERenderer : public Unk {
public:
    int DeleteTexture(int, int);
    int GetTextureDimensions(unsigned int, unsigned int &, unsigned int &);
};

class EScriptObject : public Unk {
public:
    static unsigned char CallMethodf(int, const char *, const char *, int);
    static unsigned char CallMethodf(int, const char *, int);
    bool CanHandleMessage(const char *);
    int GetMeshEntity();
    unsigned char GetTableValue_005cb470(const char *, const char **);
    bool HasFunction(const char *);
    int SendMessage(const char *, EScriptObject *, const char *, EMessagePriority);
};

class EScriptVM : public Unk {
public:
    int FindScriptByName(const char *);
    unsigned char GetScriptTableValue_005d25e0(const EScriptObject *, const char *, const char **);
    int QueueScriptMessage_005cff50(const char *, const char *, EScriptObject *, EScriptObject *, EMessagePriority);
};

class ESpriteManager : public Unk {
public:
    int AddSprite(unsigned int, float, float, unsigned int, const EBox2 *, const EVec4 *, const EVec2 *, const EVec2 *, float, EVec2 *, unsigned int, unsigned int, EBox2 *);
};

class ETKControlHandler : public Unk {
public:
    bool ActivateClaw();
};

class ETelekinesisEntity : public Unk {
public:
    int PunchBalloon();
    bool SetState(TKState);
};

class EThoughtBubbleEntity : public Unk {
public:
    int EnableLight();
    int SetThinking(int);
};

class GameApp : public Unk {
public:
    int GetControlHandlerType();
    int GetCurrentCamera();
    int GetRenderCamera();
    int LookupLocalizedString(const char *);
    int SetCameraType_004fa400(ECamera *, CAMERATYPE);
    int SetClairvoyanceTarget(int, int);
    unsigned char SetControlHandler(CONTROL_HANDLER_TYPE, void *);
};

// EBubbleControlHandler::EBubbleControlHandler(GameApp*)
int EBubbleControlHandler::Construct(GameApp *gameApp)
{
    int v5;

    ((EControlHandler *)this)->Construct(gameApp);
    m_0 = (int)&g_707adc_c;
    m_230 = 0;
    m_23c = 0;
    m_240 = 0;
    m_25c = 0;
    m_268 = 0;
    m_26c = -1;
    m_270 = 0;
    m_274 = 0;
    m_275 = 1;
    m_276 = 0;
    m_278 = -1;
    m_280 = 3;
    m_284 = -1;
    m_288 = -1;
    m_290 = 0;
    m_294 = 3e+02f;
    m_298 = -g_707830_f;
    m_594 = 1.0f;
    m_598 = 0;
    m_5a0 = 0;
    m_5a4 = 0;
    m_1d = 1;
    v5 = 0;
    for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
        *(unsigned char *)((int)this + v5 * 116 + 0x2e0) = 0;
        *(int *)((int)this + v5 * 116 + 0x2e4) = -1;
        *(int *)((int)this + v5 * 116 + 0x2dc) = -1;
        *(int *)((int)this + v5 * 116 + 0x34c) = 0;
    }
    m_2dc = 2;
    m_350 = 5;
    m_3c4 = 7;
    m_358 = 0;
    m_354 = 0;
    m_2e4 = 1;
    m_2e0 = 0;
    m_3cc = -1;
    m_3c8 = 0;
    m_2a0 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Textures/icons/LtriggerArrow_PC_01.tga", 1, 0);
    m_2a4 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Textures/icons/RtriggerArrow_PC_01.tga", 1, 0);
    m_2a8 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\icons\\ui_icons\\UI_Dpad_LEFT.tga", 1, 0);
    m_2ac = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\icons\\ui_icons\\UI_Dpad_RIGHT.tga", 1, 0);
    m_2b4 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Textures/icons/Bubble/EmptySlot.tga", 1, 0);
    m_2bc = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Textures/icons/Bubble/Bracket.tga", 1, 0);
    m_2c0 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Textures/bubble.tga", 1, 0);
    m_2c4 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("textures/fxtextures/fog shapes/fog_shapes_bubble_01.atx", 1, 0);
    m_2c8 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Textures/icons/Bubble/BackpackInv.tga", 1, 0);
    m_2b8 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Textures/icons/Bubble/BackpackInv_EmptySlot.tga", 1, 0);
    m_2cc = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Textures/icons/Bubble/Clairvoyanceable_Eye.tga", 1, 0);
    m_2d0 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Textures/icons/Bubble/Clairvoyanceable_Burst.tga", 1, 0);
    m_2d4 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Textures/icons/InventoryArrow.tga", 1, 0);
    InitBackgroundCloud();
    return (int)this;
}

// EControlHandler::PostHandleControls_Internal(Input&)
void EControlHandler::PostHandleControls_Internal(Input &input)
{
}

int EBubbleControlHandler::Func_004bc790()
{
    return 1;
}

int EBubbleControlHandler::Func_004bc7a0()
{
    return (int)"bubble";
}

int EBubbleControlHandler::Func_004bc7b0(int a0)
{
    Func_004bc880();  // EBubbleControlHandler::~EBubbleControlHandler()
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EBubbleControlHandler::LevelInit()
void EBubbleControlHandler::LevelInit()
{
    m_298 = -g_707830_f;
}

// EBubbleControlHandler::ResetInventorySelection()
void EBubbleControlHandler::ResetInventorySelection()
{
    int v5;

    *(int *)(m_260 + 32) = 0;
    m_26c = -1;
    m_278 = -1;
    m_276 = 0;
    v5 = 0;
    for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
        *(unsigned char *)((int)this + v5 * 116 + 0x2e0) = 0;
        *(int *)((int)this + v5 * 116 + 0x2e4) = -1;
    }
}

// EBubbleControlHandler::~EBubbleControlHandler()
void EBubbleControlHandler::Destruct()
{
    m_0 = (int)&g_707adc_c;
    Func_004e5d70();
}

// EBubbleControlHandler::Shutdown()
int EBubbleControlHandler::Shutdown()
{
    delete (DV0 *)m_260;
    m_260 = 0;
    delete (DV0 *)m_264;
    m_264 = 0;
    _aligned_free((void *)Slot(m_25c));
    m_25c = 0;
    _aligned_free((void *)Slot(m_250));
    m_250 = 0;
    _aligned_free((void *)Slot(m_254));
    m_254 = 0;
    _aligned_free((void *)Slot(m_258));
    m_258 = 0;
    return DeleteTextures();
}

// EBubbleControlHandler::DeleteTextures()
int EBubbleControlHandler::DeleteTextures()
{
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->DeleteTexture(*(int *)((int)this + v5 * 116 + 0x34c), 1);
        *(int *)((int)this + v5 * 116 + 0x34c) = 0;
    }
    ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->DeleteTexture(m_2a0, 1);
    ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->DeleteTexture(m_2a4, 1);
    ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->DeleteTexture(m_2a8, 1);
    ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->DeleteTexture(m_2ac, 1);
    ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->DeleteTexture(m_2b4, 1);
    ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->DeleteTexture(m_2bc, 1);
    ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->DeleteTexture(m_2c0, 1);
    ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->DeleteTexture(m_2c8, 1);
    return ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->DeleteTexture(m_2b8, 1);
}

void Class_004bd5e0::Func_004bd5e0(int a0, int a1)
{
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

    m_98 = 0;
    if (a0 >= 0) {
        ((int *)((int)this + 156))[m_98] = a0;
        m_98 = m_98 + 1;
        m_8d = 1;
    } else {
        m_8d = 0;
    }
    if (a1 >= 0) {
        v5 = a1 - (a0 + 1);
        v11 = (v5 + 7) / 8;
        while (v11 != 0) {
            v21 = m_98 > 0 ? ((int *)((int)this + 152))[m_98] : -1;
            v59 = a1 - 1;
            v45 = v21 + 8;
            ((int *)((int)this + 156))[m_98] = v45 < v59 ? v45 : v59;
            m_98 = m_98 + 1;
            v11 = v11 - 1;
        }
        ((int *)((int)this + 156))[m_98] = m_1c - 1;
        m_98 = m_98 + 1;
        m_8e = 1;
    } else {
        v26 = m_1c - (a0 + 1);
        v28 = (v26 + 7) / 8;
        while (v28 != 0) {
            v39 = m_98 > 0 ? ((int *)((int)this + 152))[m_98] : -1;
            v83 = m_1c - 1;
            v70 = v39 + 8;
            ((int *)((int)this + 156))[m_98] = v70 < v83 ? v70 : v83;
            m_98 = m_98 + 1;
            v28 = v28 - 1;
        }
        m_8e = 0;
    }
    if (a0 >= 0 && m_98 > 1 && (a1 < 0 || m_98 > 2)) {
        m_90 = 1;
        m_80 = m_9c + 1;
        m_84 = m_a0;
        m_20 = m_80;
        return;
    }
    m_90 = 0;
    m_80 = 0;
    m_84 = m_9c;
    m_20 = 0;
}

int Func_004bd8c0(int a0, int a1)
{
    unsigned char v113;
    unsigned char v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    unsigned char v39;
    int v28;
    unsigned char v26;
    int v21;
    float v11;
    float v5;

    v21 = a0;
    v28 = a1;
    if (v21 != 0 && v28 == 0) {
        return -1;
    } else {
        if (v21 == 0 && v28 != 0) {
            return 1;
        } else {
            if (v21 == 0 && v28 == 0) {
                return 0;
            }
        }
    }
    v5 = 5.0f;
    v11 = 5.0f;
    if (v21 != 0) {
        v94 = ((EEntity *)v21)->GetValue_004217f0("invSortKey", *(float *)&v5);
    } else {
        v94 = 0;
    }
    v26 = v94;
    if (v28 != 0) {
        v113 = ((EEntity *)v28)->GetValue_004217f0("invSortKey", *(float *)&v11);
    } else {
        v113 = 0;
    }
    v39 = v113;
    if (!v26 && !v39) {
        v45 = (int)"None";
        v70 = (int)"None";
        if (v21 != 0) {
            ((EEntity *)v21)->GetValue_00421840("Type", (const char **)&v45);
        }
        if (v28 != 0) {
            ((EEntity *)v28)->GetValue_00421840("Type", (const char **)&v70);
        }
        v59 = strcmp((const char *)(v45), (const char *)(v70));
        if (v59 == 0) {
            v91 = *(int *)(v21 + 32);
            v83 = *(int *)(v28 + 32);
            v92 = *(int *)(v28 + 32);
            v93 = *(int *)(v21 + 32);
            return strcmp((const char *)(v93), (const char *)(v92));
        } else {
            return v59;
        }
    } else {
        return (v5 > v11 ? 1 : ((v5 == v11 ? 0 : -1)));
    }
}

inline void EBubbleControlHandler::Part_004be260_1(int &a100, int a101)
{
    int v21;
    int v11;
    int v5;
    v21 = (int)&a100;
    v11 = a101;
    v5 = *(int *)v21;
    *(int *)v21 = *(int *)*(int *)v21;
}

// EBubbleControlHandler::DrawName(EBubbleLayout*)
void EBubbleControlHandler::DrawName(EBubbleLayout *bubbleLayout)
{
    int v201;
    int v176;
    int v172;
    int v167;
    int v163;
    S8 v127;
    int v123;
    int v88;
    int v52;
    int v216;
    int v212;
    int v189;
    int v185;
    S16 v181;
    float v137;
    float v133;
    int v31;
    float v25;
    float v12;
    int v7;
    int v236;
    int v232;
    int v227;
    unsigned char v223;
    unsigned char v198;
    unsigned char v194;
    unsigned char v190;
    float v148;
    float v144;
    int v140;
    int v106;
    float v102;
    float v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    float v19;
    float v8;
    int v157;
    S8 v153;
    int v117;
    int v113;
    int v94;
    float v93;
    float v92;
    int v91;
    int v83;
    int v70;
    float v59;
    int v45;
    int v39;
    int v28;
    int v26;
    float v21;
    float v11;
    int v5;

    if (((V6_i *)bubbleLayout)->Call() == 2 || *(int *)((int)bubbleLayout + 32) < 0) {
        return;
    }
    v39 = 0;
    v21 = ((V9_f *)bubbleLayout)->Call() * 0.9f;
    v11 = -(1.0f - *(float *)((int)bubbleLayout + 44));
    v28 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    v5 = *(int *)(v28 + 8);
    v26 = ((Unk *)bubbleLayout)->Func_004bed10();
    if (m_23c == 0) {
        v59 = 1.0f;
        v70 = 0;
        v83 = 0;
        for (; (unsigned int)v83 < 8; v83 = v83 + 1) {
            if (*(unsigned char *)(v83 + 0x77f240)) {
                v70 = 1;
                if (v83 == *(int *)(m_260 + 32)) {
                    v39 = ((GameApp *)g_78bc20)->LookupLocalizedString((const char *)(g_77f200_a[v83]));
                }
            }
        }
        v45 = 0;
        v185 = *(int *)(g_78bc20 + 0x818c);
        ((EEntity *)v185)->GetValue_004218e0("saved.CA.CALevelState", *(int *)&v45);
        if (v70 != 0 && v39 != 0) {
            v91 = ((EFont *)v5)->TextLength((const char *)v39);
            v93 = v21;
            v92 = v21;
            v212 = v39;
            v189 = m_23c - 1 ? 205 : 205;
            ((EFont *)v5)->DisplayText2((float)(unsigned int)(K(0x140) - (int)(v11 * 0.5f * 3.2e+02f + (float)v91 * v21 / 2.0f)), (float)(unsigned int)v189, v212, 0, 0, 0, (int)&v93, 5, 0.0f, 0, 0, 0.0f, 0);
        } else {
            if (v70 == 0 && v45 > 1) {
                v113 = ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD553TO/");
                v19 = v21;
                v8 = v21;
                ((Unk *)&v153)->Func_00484550(0, 0);
                ((EFont *)v5)->WordWrap((const char *)v113, 3e+02f, *(EArray<EString> *)&v153, v19);
                v94 = 25;
                v157 = (float)(int)(m_23c == 1) != 0.0f ? 205 : 205;
                v24 = 0;
                for (; (unsigned int)v24 < ((unsigned int)(*(int *)&v153) >> 5 & 0x7ffffff); v24 = v24 + 1) {
                    v216 = v24 * 12 + v117;
                    v52 = *(int *)(v216 + 8);
                    v34 = ((EFont *)v5)->TextLength((const char *)v52);
                    v88 = v24 * 12 + v117;
                    v123 = *(int *)(v88 + 8);
                    ((EFont *)v5)->DisplayText2((float)(unsigned int)(K(0x140) - (int)(v11 * 0.5f * 3.2e+02f + (float)v34 * v21 / 2.0f)), (float)(unsigned int)v157, v123, 0, 0, 0, (int)&v19, 5, 0.0f, 0, 0, 0.0f, 0);
                    v157 = v157 + v94;
                }
                ((Unk *)&v153)->Func_00485280();
                ((Unk *)&v153)->Func_00408960(0, 0);
            } else {
                if (v70 == 0) {
                    v43 = ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZH022TO/");
                    v80 = ((EFont *)v5)->TextLength((const char *)v43);
                    v102 = v21;
                    v96 = v21;
                    ((EFont *)v5)->DisplayText2((float)(unsigned int)(K(0x140) - (int)(v11 * 0.5f * 3.2e+02f + (float)v80 * v21 / 2.0f)), (float)(unsigned int)(v163 = m_23c - 1 ? 205 : 205, v163), v43, 0, 0, 0, (int)&v102, 5, 0.0f, 0, 0, 0.0f, 0);
                    v43 = ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZH023TO/");
                    v80 = ((EFont *)v5)->TextLength((const char *)v43);
                    v102 = v21;
                    v96 = v21;
                    v167 = (unsigned int)((EFont *)v5)->GetStringHeight("No merit badges", *(int *)&v38, *(int *)&v85) + 205;
                    ((EFont *)v5)->DisplayText2((float)(unsigned int)(K(0x140) - (int)(v11 * 0.5f * 3.2e+02f + (float)v80 * v21 / 2.0f)), (float)(unsigned int)v167, v43, 0, 0, 0, (int)&v102, 5, 0.0f, 0, 0, 0.0f, 0);
                }
            }
        }
    } else {
        v106 = *(int *)(m_264 + 144);
        if (v106 < m_270) {
            v11 = -v11;
        }
        if (v26 != 0) {
            if (!((EEntity *)v26)->GetValue_00421840("displayName", (const char **)&v39)) {
                v172 = *(int *)(v26 + 32);
                v39 = v172;
            } else {
                v39 = ((GameApp *)g_78bc20)->LookupLocalizedString((const char *)v39);
            }
            v140 = ((EFont *)v5)->TextLength((const char *)v39);
            v148 = v21;
            v144 = v21;
            v201 = v39;
            ((EFont *)v5)->DisplayText2((float)(unsigned int)(K(0x140) - (int)(v11 * 0.5f * 3.2e+02f + (float)v140 * v21 / 2.0f)), (float)(unsigned int)(v176 = m_23c - 1 ? 205 : 205, v176), v201, 0, 0, 0, (int)&v148, 5, 0.0f, 0, 0, 0.0f, 0);
        } else {
            v190 = 0;
            v232 = (int)bubbleLayout + 4;
            v227 = !K(0) ? (int)Enum(*(int *)(v232 + 16)) : (int)Enum(*(int *)(v232 + 20));
            while (Bool((int)(v227 != 0))) {
                if (Slot(*(int *)(v227 + 8)) != 0) {
                    v190 = 1;
                    break;
                }
                Part_004be260_1(v227, v232);
            }
            if (!v190) {
                v7 = ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD254TO/");
                v236 = ((EFont *)v5)->TextLength((const char *)v7);
                v25 = v21;
                v12 = v21;
                ((EFont *)v5)->DisplayText2((float)(unsigned int)(K(0x140) - (int)(v11 * 0.5f * 3.2e+02f + (float)v236 * v21 / 2.0f)), (float)(unsigned int)K(m_23c - 1 ? 205 : 205), v7, 0, 0, 0, (int)&v25, 5, 0.0f, 0, 0, 0.0f, 0);
            }
        }
    }
    if (*(int *)((int)bubbleLayout + 36) < 0) {
        return;
    }
    v26 = ((Unk *)bubbleLayout)->Func_004becb0();
    if (v26 != 0) {
        if (!((EEntity *)v26)->GetValue_00421840("displayName", (const char **)&v39)) {
            Space<16>();
            v39 = Slot(*(int *)(v26 + 32));
        } else {
            v39 = ((GameApp *)g_78bc20)->LookupLocalizedString((const char *)v39);
        }
        v31 = ((EFont *)v5)->TextLength((const char *)v39);
        v21 = 0.9f - v21;
        v137 = v21;
        v133 = v21;
        ((EFont *)v5)->DisplayText2((float)(unsigned int)(K(0x140) - (int)((float)v31 * v21 / 2.0f)), 205.0f, K(v39), 0, 0, 0, (int)&v137, 1, 0.0f, 0, 0, 0.0f, 0);
    }
}

int Class_004becb0::Func_004becb0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_24;
    if (v21 == -1) {
        v26 = 0;
    } else {
        v5 = ((EListBase *)((int)this + 4))->FindIndex(v21);
        if (v5 == 0) {
            v26 = 0;
        } else {
            v11 = *(int *)(v5 + 8);
            v26 = v11;
        }
    }
    return v26;
}

int Class_004bed10::Func_004bed10()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_20;
    if (v21 == -1) {
        v26 = 0;
    } else {
        v5 = ((EListBase *)((int)this + 4))->FindIndex(v21);
        if (v5 == 0) {
            v26 = 0;
        } else {
            v11 = *(int *)(v5 + 8);
            v26 = v11;
        }
    }
    return v26;
}

// EBubbleControlHandler::DrawArrows(EBubbleLayout*)
void EBubbleControlHandler::DrawArrows(EBubbleLayout *bubbleLayout)
{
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
    int v96;
    int v85;
    int v80;
    float v43;
    int v38;
    int v34;
    float v24;
    float v19;
    float v8;
    float v157;
    int v153;
    int v117;
    int v113;
    float v94;
    float v93;
    int v92;
    float v91;
    float v83;
    float v70;
    float v59;
    int v45;
    int v39;
    int v28;
    float v26;
    int v21;
    int v11;
    int v5;

    if (((V6_i *)bubbleLayout)->Call() == 2 || *(int *)((int)bubbleLayout + 32) < 0) {
        return;
    }
    if ((int)bubbleLayout == m_264) {
        v5 = (int)bubbleLayout;
        v26 = ((V9_f *)bubbleLayout)->Call();
        v28 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
        v11 = *(int *)(v28 + 8);
        v21 = ((Unk *)v5)->Func_004bf100();
        if (v21 != 0) {
            v45 = ((EFont *)v11)->TextLength((const char *)v21);
            v26 = v26;
            v91 = v26;
            v83 = v26;
            v70 = 1.5f;
            v59 = 1.5f;
            v39 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_2a0, 0);
            v190 = 0.0f;
            v148 = 0.0f;
            ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v39, 4e+01f, 35.0f, 1, (const EBox2 *)&g_7915fc_c, 0, (const EVec2 *)&v190, (const EVec2 *)&v70, 0.0f, 0, 0, 0, 0);
        }
        v21 = ((Unk *)v5)->Func_004bf170();
        if (v21 != 0) {
            v113 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_2a4, 0);
            ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v113, *(unsigned int *)&v153, *(unsigned int *)&v92);
            v236 = (float)(unsigned int)v153 / 2.0f;
            v232 = (float)(unsigned int)v92 / 2.0f;
            v94 = v236;
            v93 = v232;
            v117 = ((EFont *)v11)->TextLength((const char *)v21);
            v26 = v26;
            v24 = v26;
            v19 = v26;
            v8 = 1.5f;
            v157 = 1.5f;
            v198 = 0.0f;
            v194 = 0.0f;
            ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v113, 5e+02f, 35.0f, 1, (const EBox2 *)&g_7915fc_c, 0, (const EVec2 *)&v198, (const EVec2 *)&v8, 0.0f, 0, 0, 0, 0);
        }
        return;
    }
    v43 = ((V9_f *)bubbleLayout)->Call();
    v80 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    v34 = *(int *)(v80 + 8);
    v38 = (int)"Items";
    if (v38 != 0) {
        v96 = ((EFont *)v34)->TextLength((const char *)v38);
        v43 = v43;
        v144 = v43;
        v140 = v43;
        v106 = 1.5f;
        v102 = 1.5f;
        v85 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_2a0, 0);
        v227 = 0.0f;
        v223 = 0.0f;
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v85, 4e+01f, 35.0f, 1, (const EBox2 *)&g_7915fc_c, 0, (const EVec2 *)&v227, (const EVec2 *)&v106, 0.0f, 0, 0, 0, 0);
    }
}

int Class_004bf100::Func_004bf100()
{
    if (m_90 > 0) {
        if (m_8d && m_90 == 1) {
            return (int)"Poppers";
        }
        if (m_8e && m_90 == m_98 - 1) {
            return (int)"Items";
        }
        return (int)"More\nItems";
    } else {
        return 0;
    }
}

int Class_004bf170::Func_004bf170()
{
    if (m_90 < m_98 - 1) {
        if (m_8e && m_90 == m_98 - 2) {
            return (int)"Emo Tags";
        }
        if (m_8d && m_90 == 0) {
            return (int)"Items";
        }
        return (int)"More\nItems";
    } else {
        return (int)"Powers";
    }
}

void Class_004c13f0::Func_004c13f0(int a0)
{
    if (a0 >= m_98) {
        a0 = m_98 - 1;
    } else {
        if (a0 < 0) {
            a0 = 0;
        }
    }
    m_90 = a0;
    m_80 = m_90 > 0 ? ((int *)((int)this + 152))[m_90] + 1 : 0;
    m_84 = ((int *)((int)this + 156))[m_90];
}

// EBubbleControlHandler::Charge_Power()
bool EBubbleControlHandler::Charge_Power()
{
    ((EMeshEntity *)Func_004e5d90())->ResetIdleAnimationTimer();
    switch (m_27c) {
    case 3:
        return Charge_Pyrokinesis();
        break;
    case 6:
        return Charge_Shield();
    }
    return true;
}

// EBubbleControlHandler::EndCharge()
bool EBubbleControlHandler::EndCharge()
{
    switch (m_27c) {
    case 3:
        return EndCharge_Pyrokinesis();
        break;
    case 6:
        return EndCharge_Shield();
    }
    return true;
}

// EBubbleControlHandler::IsTelekinesisReady(float*)
bool EBubbleControlHandler::IsTelekinesisReady(int a0)
{
    unsigned char v11;
    int v5;

    v5 = Func_004e5d90();
    if (a0 != 0) {
        *(float *)a0 = 1.0f;
    }
    v11 = *(unsigned char *)(*(int *)(g_78bc20 + 0x8240) + 0x256);
    if (v11 && (Slot(*(int *)(v5 + 128)) == 0 || !Func_00564390(Slot(*(int *)(v5 + 128))))) {
        return false;
    }
    return true;
}

// EBubbleControlHandler::Power_Telekinesis()
bool EBubbleControlHandler::Power_Telekinesis()
{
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
    S8 v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 0x118);
    Func_004c5a00();  // EBubbleControlHandler::ResetCamera()
    ResetGameSpeed();
    if (!((ETKControlHandler *)*(int *)(g_78bc20 + 0x8240))->ActivateClaw()) {
        return false;
    }
    if (m_5a0 != 0) {
        v39 = m_5a0;
        v28 = *(int *)(v39 + 16);
        *(S12 *)&v26 = *(S12 *)(v28 + 64);
        v45 = *(int *)(g_78bc20 + 0x8240);
        v59 = ((int *)(v45 + 0x230))[*(int *)(v45 + 0x240)];
        *(unsigned char *)(v59 + 0x2a0) = 0;
        *(S12 *)(v59 + 0x2a4) = *(S12 *)&v26;
        v70 = *(int *)(g_78bc20 + 0x8240);
        v83 = ((int *)(v70 + 0x230))[*(int *)(v70 + 0x240)];
        ((ETelekinesisEntity *)v83)->PunchBalloon();
        v91 = *(int *)(g_78bc20 + 0x8240);
        v92 = ((int *)(v91 + 0x230))[*(int *)(v91 + 0x240)];
        ((ETelekinesisEntity *)v92)->SetState((TKState)0);
    } else {
        if (!((EMeshEntity *)v5)->SetNewActionEx_00440b30(g_77e9f8, 0, 1, 0)) {
            return false;
        }
        v93 = *(int *)(g_78bc20 + 0x8240);
        v94 = ((int *)(v93 + 0x230))[*(int *)(v93 + 0x240)];
        *(unsigned char *)(v94 + 0x2a0) = 1;
        m_268 = (int)"Telekinesis";
    }
    ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)8, 0);
    ((EThoughtBubbleEntity *)v11)->SetThinking(0);
    ((EMeshEntity *)v11)->SetNewActionEx_00440b30(g_77ea68, 0, 1, 0);
    v113 = *(int *)(g_78bc20 + 0x818c);
    if (((EMeshEntity *)v113)->GetIdealInvisibility() > g_707888_f) {
        v117 = *(int *)(v5 + 12);
        EScriptObject::CallMethodf(v117, "cancelInvisibility", 0);
    }
    return true;
}

// EBubbleControlHandler::Power_Pyrokinesis()
bool EBubbleControlHandler::Power_Pyrokinesis()
{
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
    S12 v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 0x118);
    Func_004c5a00();  // EBubbleControlHandler::ResetCamera()
    ResetGameSpeed();
    v26 = *(int *)(v5 + 128);
    if (v26 != 0) {
        if (m_5a0 == 0) {
            if (!((EMeshEntity *)v5)->SetNewActionEx_00440b30(g_77e934, 0, 1, 0)) {
                return false;
            }
            m_268 = (int)"Stand";
            ((EThoughtBubbleEntity *)v11)->SetThinking(0);
            ((EMeshEntity *)v11)->SetNewActionEx_00440b30(g_77ea68, 0, 1, 0);
            m_27c = 3;
            m_240 = 4;
            v28 = *(int *)(v5 + 128);
            v39 = *(int *)(v28 + 12);
            if (v39 != 0) {
                v45 = *(int *)(v5 + 12);
                v59 = *(int *)(v5 + 128);
                v70 = *(int *)(v59 + 12);
                ((EScriptObject *)v70)->SendMessage("FireStart", (EScriptObject *)v45, 0, (EMessagePriority)0);
                v83 = *(int *)(v5 + 128);
                m_5a4 = v83;
            }
        } else {
            v92 = m_5a0;
            v91 = *(int *)(v92 + 16);
            *(S12 *)&v21 = *(S12 *)(v91 + 64);
            ((EFirestartingEntity *)*(int *)(g_78bc20 + 0x8194))->StartAFire((int)&v21, 0);
            ((EFirestartingEntity *)*(int *)(g_78bc20 + 0x8194))->SlamGround();
            ((EThoughtBubbleEntity *)v11)->SetThinking(0);
            ((EMeshEntity *)v11)->SetNewActionEx_00440b30(g_77ea64, 0, 1, 0);
            m_240 = 3;
        }
        m_238 = 0;
    } else {
        if (m_278 == -1) {
        } else {
            ((EThoughtBubbleEntity *)v11)->SetThinking(0);
            m_278 = -1;
            ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)(m_238), 0);
        }
    }
    v93 = *(int *)(g_78bc20 + 0x818c);
    if (((EMeshEntity *)v93)->GetIdealInvisibility() > g_707888_f) {
        v94 = *(int *)(v5 + 12);
        EScriptObject::CallMethodf(v94, "cancelInvisibility", 0);
    }
    return true;
}

// EBubbleControlHandler::EndCharge_Pyrokinesis()
bool EBubbleControlHandler::EndCharge_Pyrokinesis()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x818c);
    if (m_5a4 != 0) {
        v11 = *(int *)(m_5a4 + 12);
        if (v11 != 0 && ((EMeshEntity *)v5)->InAction(g_77e934)) {
            v21 = *(int *)(v5 + 12);
            v26 = *(int *)(m_5a4 + 12);
            ((EScriptObject *)v26)->SendMessage("FireAbort", (EScriptObject *)v21, 0, (EMessagePriority)0);
        }
    }
    if (((EMeshEntity *)v5)->InAction(g_77e938)) {
        m_268 = (int)"Firestarting End";
    } else {
        m_268 = (int)"Stand";
    }
    m_238 = 0;
    return true;
}

// EBubbleControlHandler::IsPowerReady_Int(EPsiPower, char const*, char const*, char const*, float*)
bool EBubbleControlHandler::IsPowerReady_Int(int a0, const char *str, const char *str2, const char *str3, int a4)
{
    float v70;
    float v59;
    float v45;
    unsigned char v39;
    float v28;
    int v26;
    float v21;
    float v11;
    float v5;

    v26 = Func_004e5d90();
    v45 = 0.5f;
    v11 = 0.0f;
    v28 = 0.0f;
    if (str2 != 0) {
        ((EEntity *)v26)->GetValue_004217f0(str2, *(float *)&v45);
    }
    if (str != 0) {
        ((EEntity *)v26)->GetValue_004217f0(str, *(float *)&v11);
    } else {
        v11 = 0.0f;
    }
    if (str3 != 0) {
        ((EEntity *)v26)->GetValue_004217f0(str3, *(float *)&v28);
    }
    v21 = KD(KD(*(double *)(g_78bc20 + 0x150))) - v28;
    v39 = (m_240 != 4 || m_27c != a0) && (a0 != 2 || !(((EMeshEntity *)Slot(*(int *)(g_78bc20 + 0x818c)))->GetIdealInvisibility() > g_707888_f)) ? 0 : 1;
    if (v39 && v11 > 0.0f) {
        v5 = v11;
    } else {
        v5 = v45;
    }
    if (a4 != 0) {
        if (v45 < g_707888_f) {
            *(float *)a4 = 1.0f;
            return true;
        }
        v70 = v21 / v5;
        if (v70 > 1.0f) {
            v70 = 1.0f;
        }
        if (v39) {
            v59 = v70 * g_70788c_f;
        } else {
            v59 = v70 * g_70788c_f + g_70788c_f;
        }
        *(float *)a4 = (1.0f + (float)cos(v59)) / 2.0f;
        if (v70 < 0.0f) {
            *(float *)a4 = 0.0f;
        }
        if (*(float *)a4 > 1.0f) {
            *(float *)a4 = 1.0f;
        } else {
            if (*(float *)a4 < 0.0f) {
                *(float *)a4 = 0.0f;
            }
        }
    }
    if (v21 < v5) {
        return false;
    } else {
        return true;
    }
}

// EBubbleControlHandler::Power_Shield()
bool EBubbleControlHandler::Power_Shield()
{
    int v113;
    int v94;
    int v93;
    float v92;
    int v91;
    int v83;
    unsigned char v70;
    unsigned char v59;
    unsigned char v45;
    unsigned char v39;
    int v28;
    float v26;
    int v21;
    float v11;
    int v5;

    v5 = Func_004e5d90();
    v21 = *(int *)(v5 + 0x118);
    Func_004c5a00();  // EBubbleControlHandler::ResetCamera()
    ResetGameSpeed();
    v26 = 4.0f;
    ((EEntity *)v5)->GetValue_004217f0("PsiShieldCoolDown", *(float *)&v26);
    v11 = 0.0f;
    ((EEntity *)v5)->GetValue_004217f0("lastShieldActivation", *(float *)&v11);
    if (!((EMeshEntity *)v5)->SetNewActionEx_00440b30(g_77e9e4, 0, 1, 0)) {
        return false;
    }
    if (!((V13_bi *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83f0))) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83f0), 0, 0);
    }
    v92 = 0.0f;
    v91 = 0;
    v83 = -1;
    v70 = 0;
    v59 = 0;
    v28 = 0;
    ((EMeshEntity *)v5)->LoadAnim("Anims/DartNew/Shield_Loop.jan", 0.2f, 1, (int)&v92);
    m_268 = (int)"Stand";
    ((EThoughtBubbleEntity *)v21)->SetThinking(0);
    ((EMeshEntity *)v21)->SetNewActionEx_00440b30(g_77ea68, 0, 1, 0);
    m_27c = 6;
    m_240 = 4;
    v93 = *(int *)(v5 + 12);
    ((EScriptObject *)v93)->SendMessage("ShieldActivate", 0, 0, (EMessagePriority)0);
    v94 = *(int *)(g_78bc20 + 0x818c);
    if (((EMeshEntity *)v94)->GetIdealInvisibility() > g_707888_f) {
        v113 = *(int *)(v5 + 12);
        EScriptObject::CallMethodf(v113, "cancelInvisibility", 0);
    }
    return true;
}

// EBubbleControlHandler::Charge_Shield()
bool EBubbleControlHandler::Charge_Shield()
{
    float v21;
    int v11;
    float v5;

    v11 = *(int *)(g_78bc20 + 0x818c);
    v5 = 2.0f;
    ((EEntity *)v11)->GetValue_004217f0("PsiShieldDuration", *(float *)&v5);
    v21 = 0.0f;
    ((EEntity *)v11)->GetValue_004217f0("lastShieldActivation", *(float *)&v21);
    if (KD(KD(*(double *)(g_78bc20 + 0x150))) - v21 > v5) {
        return false;
    }
    return true;
}

// EBubbleControlHandler::EndCharge_Shield()
bool EBubbleControlHandler::EndCharge_Shield()
{
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x818c);
    v11 = *(int *)(v5 + 12);
    ((EScriptObject *)v11)->SendMessage("ShieldDeactivate", 0, 0, (EMessagePriority)0);
    m_268 = (int)"Stand";
    m_238 = 0;
    return true;
}

// EBubbleControlHandler::WillClairvoyanceWork()
bool EBubbleControlHandler::WillClairvoyanceWork()
{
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

    v21 = 0;
    v39 = *(int *)(m_18 + 0x818c);
    v45 = *(int *)(v39 + 12);
    ((EScriptVM *)(g_78bc20 + 0x9a34))->GetScriptTableValue_005d25e0((const EScriptObject *)v45, "HeldItem", (const char **)&v21);
    v26 = 0;
    if (v21 != 0) {
        v59 = g_78bc20 + 0x9a34;
        v26 = ((EScriptVM *)v59)->FindScriptByName((const char *)v21);
    }
    v5 = 0;
    v11 = 0;
    if (v26 == 0) {
        v70 = *(int *)(g_78bc20 + 0x818c);
        v83 = *(int *)(v70 + 128);
        if (v83 != 0) {
            v91 = *(int *)(g_78bc20 + 0x818c);
            v92 = *(int *)(v91 + 128);
            v26 = *(int *)(v92 + 12);
        }
    }
    if (v26 != 0) {
        if (((EScriptObject *)v26)->CanHandleMessage("Clairvoyance")) {
            return true;
        } else {
            ((EScriptVM *)(g_78bc20 + 0x9a34))->GetScriptTableValue_005d25e0((const EScriptObject *)v26, "ClairvoyanceTarget", (const char **)&v11);
            if (v11 != 0) {
                v93 = g_78bc20 + 0x9a34;
                v28 = ((EScriptVM *)v93)->FindScriptByName((const char *)v11);
                if (v28 != 0) {
                    return true;
                }
            }
        }
    }
    return false;
}

// EBubbleControlHandler::Power_Clairvoyance()
bool EBubbleControlHandler::Power_Clairvoyance()
{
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

    v11 = Func_004e5d90();
    v28 = *(int *)(v11 + 0x118);
    if (*(unsigned char *)(g_78bc20 + 0x8464)) {
        ((EMeshEntity *)v28)->SetNewActionEx_00440b30(g_77ea68, 0, 1, 0);
        ResetGameSpeed();
        m_268 = 0;
        m_240 = 3;
        v45 = 0;
        v70 = *(int *)(m_18 + 0x818c);
        ((EEntity *)v70)->GetValue_004218e0("bUninterruptible", *(int *)&v45);
        if (v45 == 0) {
            v83 = *(int *)(m_18 + 0x818c);
            v91 = *(int *)(v83 + 12);
            EScriptObject::CallMethodf(v91, "cancelClairvoyance", 0);
        }
        return false;
    }
    *(unsigned char *)(m_18 + 0x8462) = 0;
    v26 = 0;
    v92 = *(int *)(m_18 + 0x818c);
    v93 = *(int *)(v92 + 12);
    ((EScriptVM *)(g_78bc20 + 0x9a34))->GetScriptTableValue_005d25e0((const EScriptObject *)v93, "HeldItem", (const char **)&v26);
    v39 = 0;
    if (v26 != 0) {
        v94 = g_78bc20 + 0x9a34;
        v39 = ((EScriptVM *)v94)->FindScriptByName((const char *)v26);
    }
    v5 = 0;
    v21 = 0;
    if (v39 == 0) {
        v113 = *(int *)(g_78bc20 + 0x818c);
        v117 = *(int *)(v113 + 128);
        if (v117 != 0) {
            v153 = *(int *)(g_78bc20 + 0x818c);
            v157 = *(int *)(v153 + 128);
            v39 = *(int *)(v157 + 12);
        }
    }
    if (v39 != 0) {
        if (((EScriptObject *)v39)->CanHandleMessage("Clairvoyance")) {
            *(unsigned char *)(m_18 + 0x8463) = 0;
            ((EScriptVM *)(g_78bc20 + 0x9a34))->QueueScriptMessage_005cff50("Clairvoyance", "", (EScriptObject *)v39, 0, (EMessagePriority)1);
        } else {
            ((EScriptVM *)(g_78bc20 + 0x9a34))->GetScriptTableValue_005d25e0((const EScriptObject *)v39, "ClairvoyanceTarget", (const char **)&v21);
            if (v21 != 0) {
                v8 = g_78bc20 + 0x9a34;
                v59 = ((EScriptVM *)v8)->FindScriptByName((const char *)v21);
                if (v59 != 0) {
                    *(unsigned char *)(m_18 + 0x8463) = 1;
                    ((GameApp *)g_78bc20)->SetClairvoyanceTarget(((EScriptObject *)v59)->GetMeshEntity(), 1);
                } else {
                    m_268 = 0;
                    m_240 = 3;
                }
            } else {
                m_268 = 0;
                m_240 = 3;
            }
        }
    } else {
        return false;
    }
    if (*(unsigned char *)(m_18 + 0x8463)) {
        ResetGameSpeed();
    }
    return true;
}

inline void EBubbleControlHandler::Part_004c27e0_1(int v83)
{
    int v91;
    v91 = *(int *)(v83 + 12);
    Func_005cfee0(v91, "PowerFailed", 0, 0, "i", 5);
}

inline void EBubbleControlHandler::Part_004c27e0_2(int v5)
{
    int v70;
    int v59;
    v59 = *(int *)(g_78bc20 + 0x818c);
    if (((EMeshEntity *)v59)->GetIdealInvisibility() > g_707888_f) {
        v70 = *(int *)(v5 + 12);
        EScriptObject::CallMethodf(v70, "cancelInvisibility", 0);
    }
}

// EBubbleControlHandler::Power_Confusion()
bool EBubbleControlHandler::Power_Confusion()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v21 = *(int *)(v5 + 0x118);
    v39 = *(int *)(g_78bc20 + 0x818c);
    v11 = *(int *)(v39 + 128);
    if (IsPowerReady_Int(5, 0, "ConfusionCoolDown", "lastConfusionActivation", 0)) {
        v28 = v11 != 0 ? (int)Enum(*(int *)(v11 + 12)) : 0;
        v26 = *(int *)(K(*(int *)(g_78bc20 + 0x818c)) + 12);
        Func_005cfee0(v26, "ActivateConfusion", v28, 0, 0);
        m_240 = 3;
        Func_004c5a00();  // EBubbleControlHandler::ResetCamera()
        ResetGameSpeed();
        m_268 = (int)"Stand";
        if (!((EMeshEntity *)v21)->InAction(g_77ea68)) {
            ((EMeshEntity *)v21)->SetNewActionEx_00440b30(g_77ea64, 0, 1, 0);
        }
        *(unsigned char *)(v21 + 0x17d) = 1;
        Part_004c27e0_2(v5);
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83e8), 0, 0);
    } else {
        if (m_278 == -1) {
        } else {
            ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8448), 0, 0);
            Part_004c27e0_1(K(Func_004e5d90()));
            ((EThoughtBubbleEntity *)v21)->SetThinking(0);
            m_278 = -1;
            if (((GameApp *)g_78bc20)->GetControlHandlerType() == 1) {
                ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)(m_238), 0);
            }
        }
    }
    return true;
}

// EBubbleControlHandler::Power_BasicBraining()
bool EBubbleControlHandler::Power_BasicBraining()
{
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

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 0x118);
    v28 = *(int *)(g_78bc20 + 0x818c);
    v39 = *(int *)(v28 + 128);
    if (v39 != 0) {
        v45 = *(int *)(g_78bc20 + 0x818c);
        v59 = *(int *)(v45 + 128);
        v26 = *(int *)(v59 + 12);
        v70 = *(int *)(g_78bc20 + 0x818c);
        v21 = *(int *)(v70 + 12);
        if (((EScriptObject *)v26)->CanHandleMessage("BasicBraining")) {
            ((EScriptVM *)(g_78bc20 + 0x9a34))->QueueScriptMessage_005cff50("BasicBraining", "", (EScriptObject *)v26, (EScriptObject *)v21, (EMessagePriority)0);
            ((EEntity *)v5)->SetEntityFlag(0x100, 1);
            ((EEntity *)v5)->SetEntityFlag(64, 1);
        } else {
            ((EMeshEntity *)v11)->SetNewActionEx_00440b30(g_77ea64, 0, 1, 0);
            *(unsigned char *)(v11 + 0x17d) = 1;
        }
        m_240 = 3;
        Func_004c5a00();  // EBubbleControlHandler::ResetCamera()
        ResetGameSpeed();
        ((EThoughtBubbleEntity *)v11)->SetThinking(0);
        m_268 = 0;
        v83 = *(int *)(g_78bc20 + 0x818c);
        if (((EMeshEntity *)v83)->GetIdealInvisibility() > g_707888_f) {
            v91 = *(int *)(v5 + 12);
            EScriptObject::CallMethodf(v91, "cancelInvisibility", 0);
        }
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83e8), 0, 0);
    } else {
        if (m_278 == -1) {
        } else {
            ((EThoughtBubbleEntity *)v11)->SetThinking(0);
            m_278 = -1;
            ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)(m_238), 0);
        }
    }
    return true;
}

// EBubbleControlHandler::Power_Levitation(int)
bool EBubbleControlHandler::Power_Levitation(int a0)
{
    int v70;
    int v59;
    int v45;
    unsigned char v39;
    int v28;
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    v11 = Func_004e5d90();
    v21 = *(int *)(v11 + 0x118);
    v59 = Func_004e5d90();
    v45 = *(int *)(v59 + 16);
    v28 = K(0) >> 5;
    v26 = 1 << (K(0) & 31);
    v39 = (int)((((int *)(v45 + 148))[v28] & v26) != 0);
    if (!v39 || m_5a0 != 0) {
        return true;
    }
    Func_004c5a00();  // EBubbleControlHandler::ResetCamera()
    ResetGameSpeed();
    ((EThoughtBubbleEntity *)v21)->SetThinking(0);
    v5 = 0;
    if (a0 != -1) {
        v5 = (int)(a0 == 0);
    } else {
        v70 = g_78bc20 + 0x989a;
        if (!strncmp((const char *)v70, "LO", 2)) {
            v5 = 0;
        } else {
            v5 = (g_788ca8_b ? 0 : 1);
            g_788ca8_b = 1;
        }
    }
    if (v5) {
        m_298 = KD(*(double *)(g_78bc20 + 0x150));
        if (!((EMeshEntity *)v11)->SetNewActionEx_00440b30(g_77e8e4, 0, 1, 0)) {
            return false;
        }
        ((EMeshEntity *)v21)->SetNewActionEx_00440b30(g_77ea48, 0, 1, 0);
    } else {
        if (!((EMeshEntity *)v11)->SetNewActionEx_00440b30(g_77e8e8, 0, 1, 0)) {
            return false;
        }
        ((EMeshEntity *)v21)->SetNewActionEx_00440b30(g_77ea4c, 0, 1, 0);
    }
    ((EEntity *)v21)->SetEntityFlag(1, 1);
    ((EThoughtBubbleEntity *)v21)->EnableLight();
    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83d8), 0, 0);
    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83dc), 0, 0);
    ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)3, 0);
    m_240 = 0;
    return true;
}

// EBubbleControlHandler::AimPsiBlast(bool)
bool EBubbleControlHandler::AimPsiBlast(bool a0)
{
    int v92;
    S12 v91;
    int v83;
    int v70;
    int v59;
    int v45;
    S12 v39;
    S12 v28;
    int v26;
    S12 v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 128);
    if (v11 != 0) {
        if (a0) {
            v26 = 0;
            ((EEntity *)v11)->GetValue_004218e0("ImmuneToPsiBlast", *(int *)&v26);
            if (v26 == 4) {
                v45 = *(int *)(v11 + 12);
                if (v45 != 0) {
                    v59 = *(int *)(v5 + 12);
                    v70 = *(int *)(v11 + 12);
                    ((EScriptObject *)v70)->SendMessage("AttemptedPsiBlast", (EScriptObject *)v59, 0, (EMessagePriority)0);
                }
                return false;
            }
        }
        v83 = *(int *)(v11 + 16);
        *(S12 *)&v28 = *(S12 *)(v83 + 64);
        ((Unk *)&v28)->Func_00401dc0((int)&v21, ((V22_ii *)v11)->Call((int)&v39));
        ((EPsiBlastManager *)*(int *)(g_78bc20 + 0x81a4))->AimAtTarget((EEntity *)v11);
        g_78bb00 = v11;
    } else {
        v92 = *(int *)(g_78bc20 + 0x81a4);
        ((EPsiBlastManager *)v92)->AimAtPosition(0);
        g_78bb00 = 0;
    }
    return true;
}

// EBubbleControlHandler::Power_PsiBlast()
bool EBubbleControlHandler::Power_PsiBlast()
{
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 0x118);
    if (m_240 != 0 && m_278 == -1) {
        Func_004c5a00();  // EBubbleControlHandler::ResetCamera()
        ResetGameSpeed();
        ((EThoughtBubbleEntity *)v11)->SetThinking(0);
        ((EMeshEntity *)v11)->SetNewActionEx_00440b30(g_77ea68, 0, 1, 0);
    }
    if (!AimPsiBlast(1) || (SlotB(*(unsigned char *)(*(int *)(g_78bc20 + 0x81a4) + 40)) && Slot(*(int *)(v5 + 128)) == 0)) {
        return false;
    }
    m_268 = (int)"Stand";
    m_27c = 7;
    m_240 = 0;
    if (((EPsiBlastManager *)*(int *)(g_78bc20 + 0x81a4))->ReadyToFire(0)) {
        if (EControlHandler::InActions((int)this, g_77e9dc, g_77e90c, 0)) {
            FirePsiBlast();
        } else {
            ((EMeshEntity *)v5)->SetNewActionEx_00440b30(g_77e9d4, 0, 1, 0);
        }
    }
    if (((EMeshEntity *)Slot(*(int *)(g_78bc20 + 0x818c)))->GetIdealInvisibility() > g_707888_f) {
        EScriptObject::CallMethodf(Slot(*(int *)(v5 + 12)), "cancelInvisibility", 0);
    }
    return true;
}

// EBubbleControlHandler::FirePsiBlast()
bool EBubbleControlHandler::FirePsiBlast()
{
    int v26;
    S12 v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = ((EPsiBlastManager *)*(int *)(g_78bc20 + 0x81a4))->Activate(v5, 0);
    if (v11 == -1) {
        return false;
    }
    v26 = *(int *)(v5 + 168);
    ((Unk *)v26)->Func_00438e00((int)&v21, "HeadJA_1");
    ((EPsiBlastManager *)*(int *)(g_78bc20 + 0x81a4))->Launch_005f3520((EVec3 *)&v21, -1);
    return true;
}

// EBubbleControlHandler::InitializeInventory()
void EBubbleControlHandler::InitializeInventory()
{
    int v91;
    int v83;
    int v70;
    int v59;
    S296 v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    S8 v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x81ac);
    v83 = (int)_aligned_malloc(140, 16);
    m_260 = v83 != 0 ? ((EBubbleRadialGrid *)v83)->Construct() : 0;
    v91 = (int)_aligned_malloc(176, 16);
    m_264 = v91 != 0 ? (((EBubbleRadialGrid *)v91)->Construct(), *(int *)v91 = (int)&g_7080ac_c, *(unsigned char *)(v91 + 140) = 0, *(int *)(v91 + 144) = 0, *(int *)(v91 + 148) = 0, *(int *)(v91 + 152) = 0, v91) : 0;
    m_24c = 8;
    Space<16>();
    m_25c = K((int)new N4[m_24c]);
    m_2d8 = ((EGameTextureManager *)*(int *)(m_18 + 0x19c))->AddTexture("workresource\\textures\\objects\\merit badges\\notavailable.tga", 1, 0);
    m_250 = K((int)new N4[m_24c]);
    m_254 = ((int)new N4[m_24c]);
    m_258 = ((int)new N4[m_24c]);
    v59 = 0;
    for (; v59 < m_24c; v59 = v59 + 1) {
        if (*(unsigned char *)(v59 + 0x77f250)) {
            _snprintf((char *)(int)&v45, 0x12b, "textures/icons/InventoryItems/LearnersPermit_%s.tga", g_77f1e0_a[v59]);
            v21 = 0;
            ((int *)m_25c)[v59] = ((EGameTextureManager *)*(int *)(m_18 + 0x19c))->AddTexture((const char *)&v45, 1, 0);
        } else {
            ((int *)m_25c)[v59] = 0;
        }
        _snprintf((char *)(int)&v45, 0x12b, "workresource\\textures\\icons\\PsiPowers\\%s.tga", g_77f1e0_a[v59]);
        v21 = 0;
        ((int *)m_254)[v59] = ((EGameTextureManager *)*(int *)(m_18 + 0x19c))->AddTexture((const char *)&v45, 1, 0);
        _snprintf((char *)(int)&v45, 0x12b, "workresource\\textures\\icons\\PsiPowers\\%s_LIT.tga", g_77f1e0_a[v59]);
        v21 = 0;
        ((int *)m_258)[v59] = ((EGameTextureManager *)*(int *)(m_18 + 0x19c))->AddTexture((const char *)&v45, 1, 0);
        _snprintf((char *)(int)&v45, 0x12b, "workresource\\textures\\HUD\\%s.tga", g_77f220_a[v59]);
        v21 = 0;
        ((int *)m_250)[v59] = ((EGameTextureManager *)*(int *)(m_18 + 0x19c))->AddTexture((const char *)&v45, 1, 0);
        v70 = ((EGameTextureManager *)*(int *)(m_18 + 0x19c))->GetTexture(((int *)m_250)[v59]);
    }
}

void EBubbleMultiRadialGrid::Func_004c35d0(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32)
{
}

void EBubbleMultiRadialGrid::Func_004c35e0(int a0)
{
    m_24 = a0;
    if (m_24 >= m_1c) {
        m_24 = m_1c - 1;
    }
}

float EBubbleMultiRadialGrid::Func_004c3620()
{
    return 1.0f;
}

// EBubbleRadialGrid::EBubbleRadialGrid()
int EBubbleRadialGrid::Construct()
{
    int v21;
    int v11;
    S16 v5;

    ((EBubbleLayout *)this)->Construct();
    m_0 = (int)&g_7080e4_c;
    v11 = (int)this + 80;
    *(float *)v11 = -1.0f;
    *(float *)(v11 + 4) = -1.0f;
    v21 = (int)this + 100;
    *(float *)v21 = -1.0f;
    *(float *)(v21 + 4) = -1.0f;
    m_1c = 0;
    m_88 = 1;
    return (int)this;
}

// EBubbleLayout::EBubbleLayout()
int EBubbleLayout::Construct()
{
    int v11;
    S12 v5;

    m_0 = (int)&g_70811c_c;
    v11 = (int)this + 4;
    ((EListBase *)v11)->Construct(1);
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0.0f;
    m_30 = 1.0f;
    m_34 = 1.0f;
    m_38 = 0;
    return (int)this;
}

void EBubbleRadialGrid::Func_004c3720(int a0)
{
    m_20 = a0;
    if (m_20 >= m_1c) {
        m_20 = m_1c - 1;
    }
}

int EBubbleLayout::Func_004c3760(int a0)
{
    m_0 = (int)&g_70811c_c;
    ((EListBase *)((int)this + 4))->RemoveAll();
    ((EListBase *)((int)this + 4))->Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void EBubbleMultiRadialGrid::Func_004c37b0()
{
    int v5;

    m_2c = 0.0f;
    m_4c = 0.0f;
    if (m_88) {
        v5 = m_4;
        m_1c = v5;
    }
    m_28 = 2;
    m_3c = 0.0f;
    m_44 = 1.0f;
    m_48 = 1.0f;
    m_40 = 1e+02f;
    m_78 = 1.0f;
    m_7c = 0.0f;
    ((Unk *)((int)this + 100))->Func_006a12d0(0.0f, 0.0f);
    ((Unk *)((int)this + 80))->Func_006a12d0(0.0f, 0.0f);
    m_80 = 0;
    m_84 = m_1c - 1;
}

void EBubbleMultiRadialGrid::Func_004c39e0()
{
    ((Unk *)((int)this + 100))->Func_006a12d0(0.5f, 0.5f);
    ((Unk *)((int)this + 80))->Func_006a12d0(0.25f, 0.0f);
    m_44 = 0.0f;
    m_40 = 0.0f;
    m_7c = 0.0f;
    m_78 = 0.0f;
    m_48 = 0.0f;
}

unsigned char EBubbleMultiRadialGrid::Func_004c3a50(int a0, float a1, unsigned char a2, unsigned char a3)
{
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
    unsigned char v28;
    float v26;
    bool v21;
    bool v11;
    unsigned char v5;

    while (m_20 >= m_1c && m_20 > 0) {
        m_20 = m_20 - 1;
    }
    while (m_24 >= m_1c && m_24 > 0) {
        m_24 = m_24 - 1;
    }
    v28 = 0;
    m_4c = m_4c + a1;
    v92 = KD(m_4c / g_70785c_f);
    if (v92 > K(1.0f)) {
        v93 = 1.0f;
        goto L_4c3aff;
    }
    if (v92 < K(0.0f)) {
        v93 = 0.0f;
        goto L_4c3aff;
    }
    v93 = v92;
    L_4c3aff:;
    m_2c = ((EInterpolator *)((int)this + 100))->GetPosition(v93);
    if (m_4c > g_70785c_f && (float)(g_70785c_f + g_707860_f) > m_4c) {
        v59 = m_4c - g_70785c_f;
        v94 = g_78796c_f * v59 * 3.6e+02f;
        v39 = sin(v94 * g_787960_d);
        v113 = KD(g_707864_f * -v59) / g_707860_f;
        v45 = (float)(double)RetF(exp(v113));
        m_2c = v45 * g_707868_f * v39 + m_2c;
    }
    v21 = (float)(g_70785c_f + g_707860_f) <= m_4c;
    m_40 = m_40 + a1;
    v26 = m_40 / g_70785c_f;
    if (v26 > 1.0f) {
        v26 = 1.0f;
    }
    m_78 = ((EInterpolator *)((int)this + 80))->GetPosition(v26);
    m_48 = ((EInterpolator *)((int)this + 100))->GetPosition(v26);
    v11 = m_78 >= 1.0f;
    if (!v11) {
        if (m_78 > 1.0f) {
            m_78 = 1.0f;
            m_7c = 0.0f;
        }
        m_44 = m_78;
    } else {
        m_44 = 1.0f;
        m_78 = 1.0f;
        m_7c = 0.0f;
    }
    if (m_40 > g_70785c_f && (float)(g_70785c_f + g_707860_f) > m_40) {
        v91 = m_40 - g_70785c_f;
        v117 = g_78796c_f * v91 * 3.6e+02f;
        v70 = sin(v117 * g_787960_d);
        v153 = KD(g_707864_f * -v91) / g_707860_f;
        v83 = (float)(double)RetF(exp(v153));
        m_44 = v83 * g_707868_f * v70 + m_44;
    }
    v5 = v11;
    switch (m_28) {
    case 1:
        if (v5 && m_1c > 0) {
            v28 = ((V10_biii *)this)->Call(a0, a2, a3);
        }
        break;
    case 3:
        if (v21) {
            ((V5_ii *)this)->Call(2);
        }
        break;
    case 0:
        if (v21) {
            ((V5_ii *)this)->Call(1);
        }
    }
    return v28;
}

void EBubbleMultiRadialGrid::Func_004c3e10(int a0)
{
    switch (a0) {
    case 2:
        if (m_28 == 1) {
            m_28 = 3;
            m_30 = 0.0f;
            m_34 = (m_30 - m_2c) / 1e+02f;
        }
        break;
    case 1:
        if (m_28 == 2) {
            m_28 = 0;
            m_2c = 0.0f;
            m_4c = 0.0f;
            m_30 = 1.0f;
            m_34 = (m_30 - m_2c) / 1e+02f;
            m_3c = 1e+04f;
        }
    }
    m_28 = a0;
}

int EBubbleMultiRadialGrid::Func_004c3ed0()
{
    return m_28;
}

int EBubbleRadialGrid::Func_004c3ef0(int a0, int a1)
{
    *(float *)a0 = 0.0f;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)(a0 + 8) = 0.0f;
    return a0;
}

float EBubbleMultiRadialGrid::Func_004c4390()
{
    return m_78;
}

int EBubbleRadialGrid::Func_004c43b0(int a0)
{
    m_0 = (int)&g_7080e4_c;
    m_0 = (int)&g_70811c_c;
    ((EListBase *)((int)this + 4))->RemoveAll();
    ((EListBase *)((int)this + 4))->Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

unsigned char EBubbleMultiRadialGrid::Func_004c4400(int a0, unsigned char a1, unsigned char a2)
{
    unsigned char v26;
    int v21;
    int v11;
    int v5;

    v26 = 0;
    if (a0 == -1) {
        m_3c = 0.0f;
    }
    v11 = m_90 > 0 ? ((int *)((int)this + 152))[m_90] + 1 : 0;
    v21 = ((int *)((int)this + 156))[m_90];
    if (a2 && !m_8c) {
        m_8c = 1;
        if (m_90 < m_98 - 1) {
            m_2c = 0.0f;
            m_4c = 0.0f;
            m_90 = m_90 + 1;
            v11 = ((int *)((int)this + 152))[m_90] + 1;
            v21 = ((int *)((int)this + 156))[m_90];
            if (v11 + m_94 > v21) {
                m_94 = v21 - v11;
            }
        }
    } else {
        if (a1 && !m_8c) {
            m_8c = 1;
            if (m_90 > 0) {
                m_2c = 0.0f;
                m_4c = 0.0f;
                m_90 = m_90 - 1;
                v11 = m_90 > 0 ? ((int *)((int)this + 152))[m_90] + 1 : 0;
                v21 = ((int *)((int)this + 156))[m_90];
            }
        } else {
            if (!a1 && !a2) {
                m_8c = 0;
            }
        }
    }
    if (a0 < 0) {
        v5 = m_94;
    } else {
        if (a0 < 0x8ca) {
            v5 = 0;
        } else {
            if (a0 < 0x1a5e) {
                v5 = 1;
            } else {
                if (a0 < 0x2bf2) {
                    v5 = 2;
                } else {
                    if (a0 < 0x3d86) {
                        v5 = 3;
                    } else {
                        if (a0 < 0x4f1a) {
                            v5 = 4;
                        } else {
                            if (a0 < 0x60ae) {
                                v5 = 5;
                            } else {
                                if (a0 < 0x7242) {
                                    v5 = 6;
                                } else {
                                    if (a0 < 0x83d6) {
                                        v5 = 7;
                                    } else {
                                        v5 = 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (a1 || a2) {
        if (v11 + v5 > v21) {
            v5 = v21 - v11;
        }
    } else {
        if (v11 + v5 > v21) {
            v5 = m_94;
        }
    }
    m_94 = v5;
    v5 = v5 + v11;
    if ((a0 != -1 || a1 || a2) && v5 < m_1c) {
        if (v5 < m_1c && v5 != m_20) {
            m_24 = m_20;
            Func_004c39e0();
            m_20 = v5;
            v26 = 1;
            m_80 = v11;
            m_84 = v21;
        }
        m_3c = 0.0f;
    }
    return v26;
}

int EBubbleMultiRadialGrid::Func_004c4760(int a0, int a1)
{
    float v11;
    int v5;

    v5 = 0;
    while (a1 > ((int *)((int)this + 156))[v5]) {
        v5 = v5 + 1;
    }
    v11 = -g_707878_f * (float)(m_90 - v5);
    *(float *)a0 = v11;
    *(float *)(a0 + 4) = 0.0f;
    *(float *)(a0 + 8) = 0.0f;
    return a0;
}

void EBubbleMultiRadialGrid::Func_004c47d0(int a0)
{
    m_20 = a0;
    if (m_20 >= m_1c) {
        m_20 = m_1c - 1;
    }
    m_90 = 0;
    while (a0 > ((int *)((int)this + 156))[m_90]) {
        m_90 = m_90 + 1;
    }
    m_8c = 1;
}

int EBubbleMultiRadialGrid::Func_004c4850(int a0)
{
    m_0 = (int)&g_7080e4_c;
    m_0 = (int)&g_70811c_c;
    ((EListBase *)((int)this + 4))->RemoveAll();
    ((EListBase *)((int)this + 4))->Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EBubbleControlHandler::ActivatePsiPower(EPsiPower)
bool EBubbleControlHandler::ActivatePsiPower(int a0)
{
    int v11;
    int v5;

    m_278 = GetSpindlePosition(a0);
    m_276 = 0;
    if (*(unsigned char *)(a0 + 0x77f248)) {
        v5 = Func_004e5d90();
        v11 = *(int *)(v5 + 128);
        if (v11 == 0) {
            m_278 = -1;
        }
    }
    return (int)(m_278 != -1);
}

// EBubbleControlHandler::IsPowerReady(QUICKPICK, float*)
bool EBubbleControlHandler::IsPowerReady(int a0, int a1)
{
    int v28;
    float v26;
    int v21;
    float v11;
    int v5;

    if (*(unsigned char *)((int)this + a0 * 116 + 0x2e0)) {
        if (a1 != 0) {
            *(float *)a1 = 1.0f;
        }
        return true;
    }
    v5 = *(int *)((int)this + a0 * 116 + 0x2e4);
    if (NoBrain(v5)) {
        if (a1 != 0) {
            *(float *)a1 = 0.0f;
        }
        return false;
    }
    switch (v5) {
    case 6:
        v21 = a1;
        v11 = 1.0f;
        if (v21 == 0) {
            v21 = (int)&v11;
        }
        IsPowerReady_Int(6, "PsiShieldDuration", "PsiShieldDuration", "lastShieldActivation", v21);
        return *(float *)v21 > 0.0f;
        break;
    case 7:
        return ((EPsiBlastManager *)*(int *)(g_78bc20 + 0x81a4))->ReadyToFire((float *)a1);
        break;
    case 5:
        return IsPowerReady_Int(5, 0, "ConfusionCoolDown", "lastConfusionActivation", a1);
        break;
    case 3:
        return IsPowerReady_Int(3, 0, "FirestartingCoolDown", "lastFirestartingActivation", a1);
        break;
    case 2:
        v28 = a1;
        v26 = 1.0f;
        if (v28 == 0) {
            v28 = (int)&v26;
        }
        IsPowerReady_Int(2, "InvisibilityDuration", "InvisibilityDuration", "lastInvisibilityActivation", v28);
        return *(float *)v28 > 0.0f;
        break;
    case 1:
        return IsTelekinesisReady((float *)a1);
        break;
    default:
        if (a1 != 0) {
            *(float *)a1 = 1.0f;
        }
    }
    return true;
}

inline void EBubbleControlHandler::Part_004c4b10_1(int v38)
{
    int v85;
    int v80;
    int v43;
    v43 = Func_004e5d90();
    v80 = *(int *)(v43 + 128);
    v85 = *(int *)(v80 + 12);
    Func_005cfee0(v85, "TKFail", v38, 0, 0);
}

// EBubbleControlHandler::ActivateQuickPick(QUICKPICK, int)
bool EBubbleControlHandler::ActivateQuickPick(int a0, int a1)
{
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
    float v157;
    int v153;
    int v117;
    int v113;
    int v94;
    int v93;
    float v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    bool v21;
    int v11;
    int v5;

    if ((m_240 == 0 || m_240 == 3) && *(unsigned char *)(a0 + 0x787930)) {
        return false;
    }
    if (*(unsigned char *)((int)this + a0 * 116 + 0x2e0)) {
        v5 = 0;
        v26 = *(int *)(m_18 + 0x818c);
        v28 = *(int *)(v26 + 12);
        ((EScriptVM *)(g_78bc20 + 0x9a34))->GetScriptTableValue_005d25e0((const EScriptObject *)v28, "HeldItem", (const char **)&v5);
        if (v5 != 0) {
            if (strcmp((const char *)(v5), (const char *)((int)&((S116 *)((int)this + 0x2e8))[a0])) == 0) {
                return false;
            }
        }
        v39 = *(int *)(g_78bc20 + 0x818c);
        v45 = *(int *)(v39 + 12);
        EScriptObject::CallMethodf(v45, "setSelectedItem", "s", (int)&((S116 *)((int)this + 0x2e8))[a0]);
        return true;
    } else {
        v11 = *(int *)((int)this + a0 * 116 + 0x2e4);
        if (m_290 && m_240 != 4) {
            v11 = PickRandomPower();
            *(int *)((int)this + a0 * 116 + 0x2e4) = v11;
        }
        m_278 = GetSpindlePosition(v11);
        m_276 = 0;
        if (*(unsigned char *)(v11 + 0x77f248) && (v70 = *(int *)((v59 = Func_004e5d90(), v59) + 128), v70) == 0) {
            m_278 = -1;
            return false;
        }
        if (!*(unsigned char *)(v11 + 0x77f258)) {
            v21 = 1;
            v21 = (!*(unsigned char *)(v11 + 0x70787c) || !IsHoldingEmptyPsiPopper()) && !*(unsigned char *)(v11 + 0x787920);
            if (TrainerInRealWorld(v11) || NoBrain(v11)) {
                v21 = 0;
            }
            if (v21) {
                switch (v11) {
                case 0:
                    Power_Levitation(-1);
                    break;
                case 5:
                    Power_Confusion();
                    break;
                case 7:
                    Power_PsiBlast();
                    break;
                case 4:
                    Power_Clairvoyance();
                    break;
                case 2:
                    Power_Invisibility();
                }
                m_278 = -1;
            } else {
                switch (v11) {
                case 0:
                    v83 = Func_004e5d90();
                    v91 = *(int *)(v83 + 12);
                    Func_005cfee0(v91, "PowerFailed", 0, 0, "i", 0);
                }
                ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8448), 0, 0);
                m_278 = -1;
            }
        } else {
            switch (v11) {
            case 6:
                v93 = 0;
                v92 = 1.0f;
                if (v93 == 0) {
                    v93 = (int)&v92;
                }
                IsPowerReady_Int(6, "PsiShieldDuration", "PsiShieldDuration", "lastShieldActivation", v93);
                if (!(unsigned char)(*(float *)v93 > 0.0f ? 1 : 0)) {
                    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8448), 0, 0);
                    v94 = Func_004e5d90();
                    v113 = *(int *)(v94 + 12);
                    Func_005cfee0(v113, "PowerFailed", 0, 0, "i", 6);
                    m_278 = -1;
                    return false;
                }
                break;
            case 3:
                if (!IsPowerReady_Int(3, 0, "FirestartingCoolDown", "lastFirestartingActivation", 0)) {
                    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8448), 0, 0);
                    v117 = Func_004e5d90();
                    v153 = *(int *)(v117 + 12);
                    Func_005cfee0(v153, "PowerFailed", 0, 0, "i", 3);
                    m_278 = -1;
                    return false;
                }
                break;
            case 4:
                if (!WillClairvoyanceWork()) {
                    m_278 = -1;
                    return false;
                }
                break;
            case 2:
                v8 = 0;
                v157 = 1.0f;
                if (v8 == 0) {
                    v8 = (int)&v157;
                }
                IsPowerReady_Int(2, "InvisibilityDuration", "InvisibilityDuration", "lastInvisibilityActivation", v8);
                if (!(unsigned char)(*(float *)v8 > 0.0f ? 1 : 0)) {
                    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8448), 0, 0);
                    m_278 = -1;
                    return false;
                } else {
                }
                break;
            case 1:
                if (!IsTelekinesisReady(0)) {
                    v19 = Func_004e5d90();
                    v24 = *(int *)(v19 + 12);
                    Func_005cfee0(v24, "PowerFailed", 0, 0, "i", 1);
                    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8448), 0, 0);
                    v34 = Func_004e5d90();
                    v38 = *(int *)(v34 + 128);
                    if (v38 != 0 && (v85 = *(int *)((v80 = *(int *)((v43 = Func_004e5d90(), v43) + 128), v80) + 12), v85) != 0) {
                        Part_004c4b10_1((v102 = *(int *)((v96 = Func_004e5d90(), v96) + 12), v102));
                    }
                    m_278 = -1;
                    return false;
                }
            }
        }
        switch (a0) {
        case 0:
            m_280 = 2;
            break;
        case 1:
            m_280 = 5;
            break;
        case 2:
            m_280 = 7;
        }
        *(unsigned char *)(a0 + 0x787930) = 1;
    }
    return true;
}

// EBubbleControlHandler::QuickPickNeedsBubble(QUICKPICK)
bool EBubbleControlHandler::QuickPickNeedsBubble(int a0)
{
    if (*(unsigned char *)(*(int *)((int)this + a0 * 116 + 0x2e4) + 0x77f258)) {
        return true;
    } else {
        return *(unsigned char *)(*(int *)((int)this + a0 * 116 + 0x2e4) + 0x70787c) && IsHoldingEmptyPsiPopper();
    }
}

inline void EBubbleControlHandler::Part_004c5360_1(int &a100, int &a101)
{
    int v21;
    int v11;
    int v5;
    v21 = (int)&a100;
    v11 = a101;
    v5 = *(int *)v21;
    *(int *)v21 = *(int *)*(int *)v21;
}

inline void EBubbleControlHandler::Part_004c5360_2(int &a100, int &a101, int a200)
{
    a100 = a200;
    a101 = !K(0) ? (int)Enum(*(int *)(a100 + 16)) : (int)Enum(*(int *)(a100 + 20));
}

// EBubbleControlHandler::AddToInventory(char const*, bool)
void EBubbleControlHandler::AddToInventory(const char *str, bool a1)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v45 = m_18 + 0x9a34;
    v11 = ((EScriptVM *)v45)->FindScriptByName(str);
    if (v11 == 0) {
        return;
    }
    v5 = ((EScriptObject *)v11)->GetMeshEntity();
    if (v5 == 0) {
        return;
    }
    if (a1) {
        v28 = 0;
        ((EEntity *)v5)->GetValue_00421840("Type", (const char **)&v28);
        Part_004c5360_2(v26, v21, m_264 + 4);
        while (v28 != 0 && Bool((int)(v21 != 0))) {
            v39 = 0;
            ((EEntity *)Slot(*(int *)(v21 + 8)))->GetValue_00421840("Type", (const char **)&v39);
            if (v39 != 0 && !_stricmp((const char *)v39, (const char *)v28)) {
                *(int *)(Slot(*(int *)(v21 + 8)) + 44) = Slot(*(int *)(Slot(*(int *)(v21 + 8)) + 44)) + 1;
                return;
            }
            Part_004c5360_1(v21, v26);
        }
    }
    *(int *)(v5 + 44) = 0;
    ((EListBase *)Slot(m_264 + 4))->AddTail_006a5300((void *)v5);
    *(int *)(m_264 + 28) = *(int *)(m_264 + 28) + 1;
}

// EBubbleControlHandler::NotifyRemovedFromInventory(char const*)
void EBubbleControlHandler::NotifyRemovedFromInventory(const char *str)
{
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
        if (*(int *)((int)this + v5 * 116 + 0x2e4) != -1 && *(unsigned char *)((int)this + v5 * 116 + 0x2e0) == 1) {
            if (strcmp((const char *)((int)str), (const char *)((int)&((S116 *)((int)this + 0x2e8))[v5])) == 0) {
                *(int *)((int)this + v5 * 116 + 0x2e4) = -1;
                *(unsigned char *)((int)this + v5 * 116 + 0x2e0) = 0;
                ((Unk *)(g_78bc20 + 0x8930))->Func_0061f360(v5);
            }
        }
    }
}

// EBubbleControlHandler::GetTextureForPresetPower(QUICKPICK)
int EBubbleControlHandler::GetTextureForPresetPower(int a0)
{
    unsigned char v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (*(int *)((int)this + a0 * 116 + 0x2e4) == -1) {
        return 0;
    }
    if (m_290) {
        return *(int *)*(int *)(((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTexture(*(int *)(m_250 + 20)) + 4);
    }
    if (*(unsigned char *)((int)this + a0 * 116 + 0x2e0)) {
        return *(int *)((int)this + a0 * 116 + 0x34c);
    } else {
        v5 = *(int *)((int)this + a0 * 116 + 0x2e4);
        if (v5 == 0 && g_77f240_b) {
            v39 = g_787928_b;
            if (v39) {
                v11 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/HUD/Quick_LevitationTrainerBIG.tga", 8, 0);
                v21 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v11, 0);
                return v21;
            }
        } else {
            if (v5 == 7 && g_77f247_b && SlotB(g_78792f_b)) {
                v26 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/HUD/Quick_PsiBlastTrainerBIG.tga", 8, 0);
                v28 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v26, 0);
                return v28;
            }
        }
        return *(int *)*(int *)(((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTexture(((int *)m_250)[v5]) + 4);
    }
}

int Class_004c57a0::Func_004c57a0(int a0)
{
    S12 v28;
    S16 v26;
    A64 v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x818c);
    v11 = *(int *)(v5 + 168);
    memcpy((void *)&v21, (void *)((EMesh *)v11)->GetInclusiveTrans(), 64);
    *(float *)((int)&v26 + 12) = 237.0f;
    (*(float *)&v26) = 0.0f;
    *(float *)((int)&v26 + 4) = *(float *)((int)&v26 + 12);
    *(float *)((int)&v26 + 8) = 0.0f;
    ((Unk *)&v21)->Func_004136d0((int)&v28, (int)&v26);  // EMat4::TransformPoint
    *(S12 *)a0 = *(S12 *)&v28;
    return a0;
}

// EBubbleControlHandler::GetSelectedPower(int)
int EBubbleControlHandler::GetSelectedPower(int a0)
{
    int v5;

    v5 = -1;
    return *(int *)(m_260 + 32);
}

// EBubbleControlHandler::GetSpindlePosition(int)
int EBubbleControlHandler::GetSpindlePosition(int a0)
{
    int v21;
    int v11;
    int v5;

    v11 = 0;
    v5 = 0;
    v21 = 0;
    for (; v21 < m_24c; v21 = v21 + 1) {
        if (a0 == v21) {
            return v11;
        }
        v11 = v11 + 1;
    }
    return -1;
}

// EBubbleControlHandler::ZoomCamera()
void EBubbleControlHandler::ZoomCamera()
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    v21 = *(int *)v5;
    m_59c = v21;
    v26 = *(int *)v5;
    if (v26 != 2) {
        ((GameApp *)g_78bc20)->SetCameraType_004fa400((ECamera *)(((GameApp *)g_78bc20)->GetCurrentCamera()), (CAMERATYPE)2);
        SetAt<Bits8<2, 1>, 0xa08>(v5, 0);
    }
    SetAt<Bits8<0, 1>, 0xa08>(v5, 1);
    *(float *)(v5 + 0x458) = 0.0f;
    if (m_5a0 != 0) {
        v11 = ((GameApp *)g_78bc20)->GetCurrentCamera();
        ((ECamera *)v5)->SetPrimaryTarget(m_5a0, 1);
    }
    m_598 = 1;
    *(unsigned char *)(g_78bc20 + 0x9034) = 1;
    v28 = g_78bc20;
    v39 = ((Unk *)v28)->Func_004fa580(0);
    *(int *)(v39 + 44) = *(int *)(g_78bc20 + 0x813c);
    v45 = *(int *)(g_78bc20 + 0x818c);
    v59 = g_78bc20;
    *(int *)(((Unk *)v59)->Func_004fa580(0) + 52) = v45;
}

// EBubbleControlHandler::ResetCamera()
void EBubbleControlHandler::ResetCamera()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (!m_598) {
        return;
    }
    v5 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    v11 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    v21 = *(int *)v11;
    if (v21 != m_59c) {
        ((GameApp *)g_78bc20)->SetCameraType_004fa400((ECamera *)(((GameApp *)g_78bc20)->GetCurrentCamera()), (CAMERATYPE)(m_59c));
    }
    SetAt<Bits8<0, 1>, 0xa08>(v5, 0);
    *(float *)(v5 + 0x458) = 0.0f;
    SetAt<Bits8<2, 1>, 0xa08>(v5, 1);
    if (m_5a0 != 0) {
        v26 = *(int *)(g_78bc20 + 0x818c);
        ((ECamera *)v5)->SetPrimaryTarget(v26, 1);
    }
    m_598 = 0;
    v28 = g_78bc20;
    *(int *)(((Unk *)v28)->Func_004fa580(0) + 44) = 0;
    v39 = g_78bc20;
    *(int *)(((Unk *)v39)->Func_004fa580(0) + 52) = 0;
}

// EBubbleControlHandler::SlowGameSpeed()
int EBubbleControlHandler::SlowGameSpeed()
{
    int v21;
    int v11;
    int v5;

    m_594 = *(float *)(g_78bc20 + 0x100);
    *(float *)(g_78bc20 + 0x100) = 0.0f;
    v5 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    SetAt<Bits8<6, 1>, 0x530>(v5, 1);
    v11 = *(int *)(g_78bc20 + 0x818c);
    v21 = *(int *)(v11 + 16);
    return ((EPhysics *)v21)->SetFlag(4, 1);
}

// EBubbleControlHandler::ResetGameSpeed()
int EBubbleControlHandler::ResetGameSpeed()
{
    int v21;
    int v11;
    int v5;

    *(float *)(g_78bc20 + 0x100) = m_594;
    *(float *)(g_78bc20 + 0x104) = *(float *)(g_78bc20 + 0x100);
    v5 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    SetAt<Bits8<6, 1>, 0x530>(v5, 0);
    v11 = *(int *)(g_78bc20 + 0x818c);
    v21 = *(int *)(v11 + 16);
    return ((EPhysics *)v21)->SetFlag(4, 0);
}

// EBubbleControlHandler::LoadPowersIntoLayout(bool, int)
void EBubbleControlHandler::LoadPowersIntoLayout(bool a0, int a1)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = *(int *)(g_78bc20 + 0x818c);
    v5 = *(int *)(v26 + 128);
    if (a0) {
        ((EListBase *)(m_260 + 4))->RemoveAll();
    }
    v11 = -1;
    v21 = 0;
    for (; v21 < m_24c; v21 = v21 + 1) {
        if (*(unsigned char *)(v21 + 0x77f240)) {
            if (v11 == -1) {
                v11 = v21;
            }
            if (v21 == a1) {
                *(int *)(m_260 + 32) = v21;
            }
        }
    }
    if (*(int *)(m_260 + 32) == -1) {
        *(int *)(m_260 + 32) = v11;
    }
    if (*(int *)(m_260 + 36) == -1) {
        *(int *)(m_260 + 36) = v11;
    }
    *(int *)(m_260 + 28) = m_24c;
    *(unsigned char *)(m_260 + 136) = 0;
}

// EBubbleControlHandler::AllowPower(int, bool)
void EBubbleControlHandler::AllowPower(int a0, bool a1)
{
    unsigned char v5;

    if (a0 < 0 || a0 >= 8) {
        return;
    }
    v5 = *(unsigned char *)(a0 + 0x77f240);
    *(unsigned char *)(a0 + 0x77f240) = 1;
    *(unsigned char *)(a0 + 0x787928) = a1;
    if (!v5 && ((GameApp *)g_78bc20)->GetControlHandlerType() == ((V7_i *)this)->Call()) {
        LoadPowersIntoLayout(1, a0);
    }
}

// EBubbleControlHandler::HasInventoryItems()
unsigned char EBubbleControlHandler::HasInventoryItems()
{
    int v21;
    int v11;
    unsigned char v5;

    ((EListBase *)(m_264 + 4))->RemoveAll();
    *(int *)(m_264 + 28) = 0;
    v21 = Func_004e5d90();
    v11 = *(int *)(v21 + 12);
    EScriptObject::CallMethodf(v11, "passInventoryToPsack", 0);
    v5 = (int)(*(int *)(m_264 + 28) > 0);
    ((EListBase *)(m_264 + 4))->RemoveAll();
    *(int *)(m_264 + 28) = 0;
    return v5;
}

// EBubbleControlHandler::IsHoldingEmptyPsiPopper()
bool EBubbleControlHandler::IsHoldingEmptyPsiPopper()
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v39 = Func_004e5d90();
    v26 = *(int *)(v39 + 12);
    v21 = 0;
    ((EScriptObject *)v26)->GetTableValue_005cb470("HeldItem", (const char **)&v21);
    v28 = 0;
    if (v21 != 0) {
        v45 = g_78bc20 + 0x9a34;
        v28 = ((EScriptVM *)v45)->FindScriptByName((const char *)v21);
    } else {
        return false;
    }
    v5 = 0;
    v11 = 0;
    if (v28 != 0) {
        ((EScriptVM *)(g_78bc20 + 0x9a34))->GetScriptTableValue_005d25e0((const EScriptObject *)v28, "loadedPower", (const char **)&v5);
        ((EScriptVM *)(g_78bc20 + 0x9a34))->GetScriptTableValue_005d25e0((const EScriptObject *)v28, "Type", (const char **)&v11);
    } else {
        return false;
    }
    if (v11 != 0 && !_stricmp((const char *)v11, "Global.Props.PsiPopper") && (v5 == 0 || !*(char *)v5)) {
        return true;
    } else {
        return false;
    }
}

// EBubbleControlHandler::SetSpindleScale(float, float, float, float)
void EBubbleControlHandler::SetSpindleScale(float a0, float a1, float a2, float a3)
{
    *(float *)(m_264 + 124) = a0;
    if (a3 > 0.0f) {
        *(float *)(m_264 + 128) = a3 * a0;
    }
    if (a1 >= 0.0f) {
        *(float *)(m_264 + 132) = a1;
    }
    if (a2 >= 0.0f) {
        *(float *)(m_264 + 136) = a2;
    }
}

// EBubbleControlHandler::UpdateButtonStatus(int, int)
void EBubbleControlHandler::UpdateButtonStatus(int a0, int a1)
{
    if (a1 < (a0 - 7 ? 32 : 48)) {
        if (a0 == 5) {
            g_787931_b = 0;
        } else {
            if (a0 == 2) {
                g_787930_b = 0;
            } else {
                if (a0 == 7) {
                    g_787932_b = 0;
                }
            }
        }
        return;
    }
    if (a0 == 5) {
        g_787931_b = 1;
        return;
    }
    if (a0 == 2) {
        g_787930_b = 1;
        return;
    }
    if (a0 == 7) {
        g_787932_b = 1;
    }
}

// EBubbleControlHandler::SetConfused(bool)
void EBubbleControlHandler::SetConfused(bool a0)
{
    m_290 = a0;
    ((EPersistentHUD *)*(int *)(g_78bc20 + 0x8930))->InitLevel();
    if (a0) {
        m_440 = m_2e4;
        m_4b4 = m_358;
        m_528 = m_3cc;
        return;
    }
    m_2e4 = m_440;
    m_358 = m_4b4;
    m_3cc = m_528;
}

// EBubbleControlHandler::PickRandomPower()
int EBubbleControlHandler::PickRandomPower()
{
    int v5;

    if (m_24c < 1) {
        return 0;
    }
    do {
        v5 = ((ERand *)&g_793f00_c)->rand() % m_24c;
    } while (!*(unsigned char *)(v5 + 0x77f240));
    return v5;
}

float Class_004c6650::Func_004c6650()
{
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = m_0 * m_0 + m_4 * m_4;
    if ((float)(g_707888_f * g_707888_f) > v5) {
        return 0.0f;
    } else {
        v26 = KD(v5) - K(1.0f);
        if ((bool)((float)(v26 * v26) <= (float)(g_707888_f * g_707888_f) ? 1 : 0)) {
            return 1.0f;
        } else {
            v28 = v5;
            __asm { fld v28
            fsqrt
            fstp v28 }
            v11 = v28;
            v21 = 1.0f / v11;
            m_0 = m_0 * v21;
            m_4 = m_4 * v21;
            return v11;
        }
    }
}

inline void EBubbleControlHandler::Part_004c7080_1(float &v8, float &v157)
{
    float x39;
    x39 = g_77f268_f;
    v8 = v8 * x39;
    v157 = v157 * x39;
}

inline void EBubbleControlHandler::Part_004c7080_2(float &v8, float &v157, float &v198)
{
    float x40;
    x40 = g_77f26c_f;
    v8 = v8 * x40;
    v157 = v157 * x40;
    v198 = 0.0f;
}

// EBubbleControlHandler::DrawBackground(unsigned int, unsigned int, bool)
void EBubbleControlHandler::DrawBackground(unsigned int a0, int a1, bool a2)
{
    int v236;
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
    float v80;
    float v43;
    int v38;
    int v34;
    int v24;
    int v19;
    float v8;
    float v157;
    int v153;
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
    int v39;
    int v28;
    S12 v26;
    int v21;
    int v11;
    float v5;

    v39 = *(int *)(g_78bc20 + 0x1a4);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(a0, *(unsigned int *)&v21, *(unsigned int *)&v11);
    v45 = (float)((int)(*(double *)(g_78bc20 + 0x158) * 1e+03f) % 0x7d0) / 2e+03f;
    v5 = (float)sin((float)(v45 * 3.6e+02f) * g_787960_d) * 0.5f;
    v80 = 1.0f + v5;
    v43 = 1.0f + v45;
    v96 = 0.0f + v5;
    v85 = v45;
    ((Memb<12, S8> *)&v85)->Set(*(S8 *)&v96);
    ((Memb<20, S8> *)&v85)->Set(*(S8 *)&v80);
    *(S16 *)&v28 = *(S16 *)&v38;
    v92 = 255.0f;
    v94 = 77.01f;
    v93 = 6.885f;
    ((EEntity *)*(int *)(g_78bc20 + 0x8190))->GetValue_004217f0("red", *(float *)&v92);
    ((EEntity *)*(int *)(g_78bc20 + 0x8190))->GetValue_004217f0("green", *(float *)&v94);
    ((EEntity *)*(int *)(g_78bc20 + 0x8190))->GetValue_004217f0("blue", *(float *)&v93);
    v232 = v92 / 255.0f;
    v227 = v94 / 255.0f;
    v223 = v93 / 255.0f;
    v91 = v232;
    v83 = v227;
    v70 = v223;
    v59 = 0.5f;
    if (a2) {
        DrawBackgroundCloud(m_2c0);
    } else {
        *(int *)&v117 = g_787988;
        *(int *)&v113 = g_78798c;
        v117 = v117 / (float)(unsigned int)v21;
        v113 = v113 / (float)(unsigned int)v11;
        v106 = 0.0f;
        v102 = 0.0f;
        ((ESpriteManager *)v39)->AddSprite(a0, (float)(g_7879b8_f - (float)(unsigned int)v21 * v117 / 2.0f), (float)(g_7879bc_f - (float)(unsigned int)v11 * v113 / 2.0f), 0, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&g_791508_c, (const EVec2 *)&v106, (const EVec2 *)&v117, 0.0f, 0, 0, 0, 0);
    }
    v236 = ((GameApp *)g_78bc20)->GetRenderCamera();
    if (!Bool((int)(*(int *)(v236 + 0x908) == 3))) {
        v153 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTexture(m_2c4);
        if (*(int *)(v153 + 16) != 0) {
            *(float *)(*(int *)(v153 + 16) + 4) = 0.0f;
        }
        a1 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_2c4, 0);
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(a1, *(unsigned int *)&v21, *(unsigned int *)&v11);
        *(int *)&v8 = g_787990;
        *(int *)&v157 = g_787994;
        v59 = 1.0f;
        v8 = v8 / (float)(unsigned int)v21;
        v157 = v157 / (float)(unsigned int)v11;
        v144 = 0.0f;
        v140 = 0.0f;
        ((ESpriteManager *)v39)->AddSprite(a1, (float)(g_787998_f - (float)(unsigned int)v21 * v8 / 2.0f), (float)(g_78799c_f - (float)(unsigned int)v11 * v157 / 2.0f), 0, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v91, (const EVec2 *)&v144, (const EVec2 *)&v8, 0.0f, 0, 0, 0, 0);
        Part_004c7080_1(v8, v157);
        v190 = 0.0f;
        v148 = 0.0f;
        ((ESpriteManager *)v39)->AddSprite(a1, (float)(g_7879a0_f - (float)(unsigned int)v21 * v8 / 2.0f), (float)(g_7879a4_f - (float)(unsigned int)v11 * v157 / 2.0f), 0, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v91, (const EVec2 *)&v190, (const EVec2 *)&v8, 0.0f, 0, 0, 0, 0);
        Part_004c7080_2(v8, v157, v198);
        v194 = 0.0f;
        ((ESpriteManager *)v39)->AddSprite(a1, (float)(g_7879a8_f - (float)(unsigned int)v21 * v8 / 2.0f), (float)(g_7879ac_f - (float)(unsigned int)v11 * v157 / 2.0f), 0, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v91, (const EVec2 *)&v198, (const EVec2 *)&v8, 0.0f, 0, 0, 0, 0);
    }
}

// EBubbleControlHandler::IsPowerDisabled(int)
unsigned char EBubbleControlHandler::IsPowerDisabled(int a0)
{
    return !TrainerInRealWorld(a0) && !NoBrain(a0) ? 0 : 1;
}

// EBubbleControlHandler::FirestartingIgnited()
void EBubbleControlHandler::FirestartingIgnited()
{
    m_268 = (int)"Stand";
    m_240 = 3;
}

// EBubbleControlHandler::FirestartingDetonated()
void EBubbleControlHandler::FirestartingDetonated()
{
    m_268 = 0;
    m_240 = 3;
}

// EBubbleControlHandler::CleanupReferences()
void EBubbleControlHandler::CleanupReferences()
{
    ((EControlHandler *)this)->CleanupReferences();
    if (m_5a0 != 0 && Bool((int)((*(int *)(m_5a0 + 100) & 3) != 0))) {
        m_5a0 = 0;
    }
    if (m_5a4 != 0 && Bool((int)((*(int *)(m_5a4 + 100) & 3) != 0))) {
        m_5a4 = 0;
    }
}

inline void EBubbleControlHandler::Part_004c9190_1(float &v96, float v80, float &v85, float x44, float &x45, float &v144)
{
    float x46;
    v96 = v80;
    v85 = x44;
    x46 = g_7082bc_f * g_7879c0_f;
    x45 = g_7082bc_f * g_7879c4_f;
    v144 = x46;
}

// EBubbleControlHandler::DrawIndicator(Input const&)
void EBubbleControlHandler::DrawIndicator(const Input &input)
{
    float v181;
    float v137;
    S12 v133;
    float v31;
    float v25;
    S20 v12;
    float v7;
    float v236;
    float v232;
    float v227;
    S8 v223;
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
    float v80;
    S12 v43;
    float v38;
    float v34;
    float v24;
    int v19;
    float v8;
    float v157;
    S12 v153;
    float v117;
    int v113;
    int v94;
    int v93;
    int v92;
    float v91;
    int v83;
    int v70;
    int v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    int v11;
    float v5;

    v83 = *(int *)(g_78bc20 + 0x1a4);
    v11 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(m_2d4, 0);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v11, *(unsigned int *)&v70, *(unsigned int *)&v59);
    v26 = 0.0f;
    v28 = 0.0f;
    v39 = 0.0f;
    if (m_275) {
        v198 = (float)*(int *)((int)&input + 12) * 0.01f;
        v194 = (float)-*(int *)&input * 0.01f;
        v39 = v198;
        v28 = v194;
        v26 = 0.0f;
        if (((Unk *)&v39)->Func_004134e0() < g_707888_f) {  // EVec3::Length
            v232 = (float)*(int *)((int)&input + 4) * 0.01f;
            v227 = (float)-*(int *)((int)&input + 8) * 0.01f;
            v39 = v232;
            v28 = v227;
            v26 = 0.0f;
        }
    } else {
        v7 = (float)*(int *)((int)&input + 4) * 0.01f;
        v236 = (float)-*(int *)((int)&input + 8) * 0.01f;
        v39 = v7;
        v28 = v236;
        v26 = 0.0f;
    }
    v45 = ((Unk *)&v39)->Func_004134e0();  // EVec3::Length
    if (v45 < 0.4f) {
        return;
    }
    v21 = Func_0042e260(v28, v39);
    v91 = (v25 = cos(v21 * g_787960_d), v25) * g_7879c0_f;
    v5 = (v31 = sin(v21 * g_787960_d), v31) * g_7879c4_f;
    v21 = Func_0042e260(v5, v91);
    if (K(0)) {
        v8 = 1.0f;
        v157 = 1.0f;
        v92 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Textures/phatline.tga", 1, 0);
        v93 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v92, 0);
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v93, *(unsigned int *)&v113, *(unsigned int *)&v94);
        *(S16 *)&v153 = g_791508_v4;
        if (v45 < 1.0f) {
            v117 = (v45 - 0.4f) / 0.6f;
        }
        v19 = 0;
        for (; v19 < 10; v19 = v19 + 1) {
            v106 = 0.0f;
            v102 = 0.0f;
            ((ESpriteManager *)v83)->AddSprite(v93, (float)(g_7879b8_f - (float)(unsigned int)v113 * 0.5f + (float)v19 * v91 * 0.1f), (float)(g_7879bc_f - (float)(unsigned int)v94 * 0.5f - (float)v19 * v5 * 0.1f), 1, (const EBox2 *)&g_79160c_c, (const EVec4 *)&v153, (const EVec2 *)&v106, (const EVec2 *)&v8, 0.0f, 0, 0, 0, 0);
        }
    }
    if (K(1)) {
        v80 = (float)sqrt((float)(v5 * v5 + v91 * v91)) * 0.5f;
        Part_004c9190_1(v96, v80, v85, (v137 = (float)(unsigned int)v59 * 1.0f, v137), v181, v144);
        v140 = v181;
        ((Memb<8, S8> *)&v106)->Set(*(S8 *)&v144);
        v96 = v96 / (float)(unsigned int)v70;
        v85 = v85 / (float)(unsigned int)v59;
        v34 = g_7879b8_f;
        v24 = g_7879bc_f;
        *(S16 *)&v43 = g_791508_v4;
        if (v45 < 1.0f) {
            v38 = (v45 - 0.4f) / 0.6f;
        }
        v190 = v34;
        v148 = v24;
        ((ESpriteManager *)v83)->AddSprite(v11, v34, (float)(v24 - (float)(unsigned int)v59 * 0.5f), 0, (const EBox2 *)&g_7915ec_c, (const EVec4 *)&v43, (const EVec2 *)&v190, (const EVec2 *)&v96, -v21, 0, 2, 0, 0);
    }
}

bool Class_004c9810::Func_004c9810(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (!g_77f244_b) {
        return false;
    }
    v5 = 0;
    v11 = *(int *)(a0 + 12);
    if (v11 != 0) {
        v21 = *(int *)(a0 + 12);
        if (((EScriptObject *)v21)->HasFunction("onClairvoyance")) {
            v26 = *(int *)(a0 + 12);
            if (((EScriptObject *)v26)->GetTableValue_005cb470("ownerName", (const char **)&v5)) {
                return true;
            }
        }
    }
    return false;
}
