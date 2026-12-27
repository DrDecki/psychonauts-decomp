// First pass, DialogChoiceControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S48 { int m[12]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S500 { int m[125]; };
struct S504 { int m[126]; };

struct NV1_12 {
    NV1_12() {}
    void *operator new[](size_t size) { return _aligned_malloc(size, 16); }
    void *operator new[](size_t size, Heap *heap) { return (void *)heap->Func_00408ca0(size, 0); }
    Vec0 v0;
};

// globals, named after their address
extern char g_7124cc_c;
extern char g_786c78_c;
extern float g_712440_f;
extern float g_712444_f;
extern float g_712458_f;
extern int g_781d90;
extern int g_786c88;
extern int g_78bb10;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
};
struct V0_iiii {
    virtual int Call(int, int, int);
};
struct V1_i {
    virtual void v0();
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
struct V12_iiii {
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
    virtual int Call(int, int, int);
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
struct V27_i {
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
struct V41_i {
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
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual int Call();
};
struct V44_ii {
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
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual int Call(int);
};

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040af40(int, int);
    int Func_0045a480(int, int);
    int Func_0045a4f0();
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_004e5d70();
    int Func_005061a0(float);
    int Func_00507a50(int);
    float Func_0052ac50();
    int Func_005d5210();
    int Func_005d5220();
    int Func_005d5230(int);
    int Func_005d5f10();
    int Func_005d8fe0();
    void Func_005d9030();
    int Func_005d9240(int);
    void Func_005d9340(int);
    int Func_005d9390(int, int);
    int Func_005d9390(int, unsigned char);
    int Func_005d9400(int);
    int Func_005d9480();
    int Func_005d9500(int, int);
    int Func_005d9570(int);
    int Func_005d9650(int, int);
    int Func_005d9650(int, unsigned char);
    void Func_005d96d0(float, float, float, float);
    int Func_005d9700(int);
};

bool Func_00405db0(int);
int Func_00536b90(int, int, int);
int Func_006ed156(int, int, int);
int getnextline(int);
int getnextline(char **);

class Class_00407c90 : public Unk {
public:
    int Func_005d9400(int a0);
    int Func_005d9480();
    int Func_005d9500(int a0, int a1);
    int Func_005d9570(int a0);
    int Func_005d9650(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00484550 : public Unk {
public:
    int Func_005d8fe0();

    char pad0[0x1c];
    unsigned char m_1c;
};

class Class_005d9340 : public Unk {
public:
    void Func_005d9340(int a0);

    char pad0[0x230];
    int m_230;
    char pad234[0x34];
    int m_268;
};

class Class_005d9390 : public Unk {
public:
    int Func_005d9390(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_005d96d0 : public Unk {
public:
    void Func_005d96d0(float a0, float a1, float a2, float a3);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_005d9700 : public Unk {
public:
    int Func_005d9700(int a0);

    char pad0[0x30];
    float m_30;
    float m_34;
    float m_38;
};

class EControlHandler : public Unk {
public:
    bool Activate(void *);
    int Construct(GameApp *);
    bool Deactivate();
    static bool DontRunControls(int);
};

class EDialogChoiceControlHandler : public Unk {
public:
    int Construct(GameApp *gameApp);
    int Func_005d5210();
    int Func_005d5220();
    int Func_005d5230(int a0);
    int Destruct();
    void InitEntities();
    void ShutdownEntities();
    void CleanupReferences();
    bool Activate(void *a0);
    void parsePointsFromDXF(char *a0);
    void ResetDialogBubble();
    void HandleControls_Internal(Input &input);
    void PreloadLevelTexture();
    void Render();
    void RecalculateSelection();
    bool Deactivate();
    void AddDisplayTexture(const char *str);
    int AddDialogLine(const char *str);
    void Func_005d9030();
    int InitDialogBubble(bool a0, bool a1, bool a2);
    void DialogSelected(int a0);
    int RenderDialogBubble();
    int RenderText();

    int m_0;
    char pad4[0x19];
    unsigned char m_1d;
    char pad1e[0x212];
    int m_230;
    char pad234[0x4];
    int m_238;
    int m_23c;
    char pad240[0x24];
    int m_264;
    int m_268;
    int m_26c;
    unsigned char m_270;
    char pad271[0x3];
    int m_274;
    unsigned char m_278;
    unsigned char m_279;
    unsigned char m_27a;
    unsigned char m_27b;
    int m_27c;
    double m_280;
    unsigned char m_288;
    char pad289[0x3];
    float m_28c;
    float m_290;
    float m_294;
    unsigned char m_298;
    char pad299[0x3];
    float m_29c;
    int m_2a0;
    int m_2a4;
    int m_2a8;
    int m_2ac;
    int m_2b0;
    char pad2b4[0xc];
    unsigned char m_2c0;
    char pad2c1[0x3];
    float m_2c4;
    int m_2c8;
    int m_2cc;
    char pad2d0[0x8];
    float m_2d8;
    char pad2dc[0x24];
    int m_300;
    int m_304;
    int m_308;
    float m_30c;
};

class EEntity : public Unk {
public:
    bool AttachScript(const char *, const char *, int, int, int, int);
    bool AttachScript(const char *, int, int, int, int, int);
};

class EFile : public Unk {
public:
    int ReadAndAlloc_006a97b0(void **);
};

class EFont : public Unk {
public:
    float WordWrap(const char *, float, EArray<EString> &, float);
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class EListBase : public Unk {
public:
    int FindIndex(unsigned int);
};

class EParticleEmitterEntity : public Unk {
public:
    int SetActive(int);
    int SetConeAngle(float, float);
    int SetMaxStartOffset(float);
    int SetParticleStartSize(float, float);
    int SetStartColor(float, float, float, float);
    int killAllParticles();
};

class EScriptControlHandler : public Unk {
public:
    int SetControllingScript(EScriptObject *);
};

class EScriptObject : public Unk {
public:
    unsigned char GetTableValue_005cb470(const char *, const char **);
    int SendMessage(const char *, EScriptObject *, const char *, EMessagePriority);
};

class EScriptVM : public Unk {
public:
    int FindScriptByName(const char *);
};

class GameApp : public Unk {
public:
    int DelayedDelete_004fa190(EEntity *);
    int GetControlHandlerByType(CONTROL_HANDLER_TYPE);
    int GetControlHandlerType();
    int LookupLocalizedString(const char *);
    unsigned char SetControlHandler(CONTROL_HANDLER_TYPE, void *);
};

// EDialogChoiceControlHandler::EDialogChoiceControlHandler(GameApp*)
int EDialogChoiceControlHandler::Construct(GameApp *gameApp)
{
    S8 v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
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
    m_0 = (int)&g_7124cc_c;
    ((Unk *)((int)this + 0x230))->Func_005d9390(0, 0);
    v83 = (int)this + 0x24c;
    *(float *)(v83 + 8) = 0.0f;
    *(float *)(v83 + 4) = 0.0f;
    *(float *)v83 = 0.0f;
    v91 = (int)this + 0x258;
    *(float *)(v91 + 8) = 0.0f;
    *(float *)(v91 + 4) = 0.0f;
    *(float *)v91 = 0.0f;
    ((Unk *)((int)this + 0x2b4))->Func_0045a480(0, 0);
    m_26c = 0;
    m_268 = 0;
    m_278 = 0;
    m_274 = 0;
    m_27c = -1;
    m_270 = 0;
    m_279 = 0;
    m_27a = 1;
    m_27b = 0;
    m_264 = 0;
    m_294 = 0.0f;
    m_2a0 = 0;
    m_288 = 0;
    m_28c = 0.0f;
    m_290 = 0.0f;
    v92 = (int)this + 0x258;
    *(float *)v92 = 0.0f;
    *(float *)(v92 + 4) = 0.0f;
    *(float *)(v92 + 8) = 0.0f;
    m_2c4 = 0.0f;
    m_2c8 = 0;
    m_1d = 1;
    m_2c0 = 0;
    m_30c = 1.0f;
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_2a4 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\sayline_bkgd.tga", 1, 0);
    m_2a8 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    m_2ac = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\icons\\UI_Icons\\UI_Joystick_01.tga", 1, 0);
    m_2b0 = 0;
    m_2cc = *(int *)(g_78bc20 + 0x83b8);
    v93 = (int)this + 0x2d0;
    *(float *)v93 = 0.8f;
    *(float *)(v93 + 4) = 0.8f;
    v94 = (int)this + 0x2d8;
    *(float *)v94 = 0.8f;
    *(float *)(v94 + 4) = 0.8f;
    v28 = 146.0f;
    v26 = 159.0f;
    v21 = 0.0f;
    v11 = 255.0f;
    *(S16 *)((int)this + 0x2f0) = *(S16 *)&v28;
    v70 = 255.0f;
    v59 = 255.0f;
    v45 = 255.0f;
    v39 = 255.0f;
    *(S16 *)((int)this + 0x2e0) = *(S16 *)&v70;
    ((Unk *)((int)this + 0x2f0))->Func_005061a0(255.0f);
    ((Unk *)((int)this + 0x2e0))->Func_005061a0(255.0f);
    m_300 = 0;
    m_308 = 0;
    return (int)this;
}

int EDialogChoiceControlHandler::Func_005d5210()
{
    return 14;
}

int EDialogChoiceControlHandler::Func_005d5220()
{
    return (int)"DialogBubble";
}

int EDialogChoiceControlHandler::Func_005d5230(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EDialogChoiceControlHandler::~EDialogChoiceControlHandler()
int EDialogChoiceControlHandler::Destruct()
{
    int v21;
    S48 v11;
    S60 v5;

    m_0 = (int)&g_7124cc_c;
    ((Unk *)((int)this + 0x2b4))->Func_0045a4f0();
    v21 = (int)this + 0x230;
    ((Unk *)v21)->Func_005d9480();
    ((Unk *)v21)->Func_00408960(0, 0);
    return Func_004e5d70();
}

// EDialogChoiceControlHandler::InitEntities()
void EDialogChoiceControlHandler::InitEntities()
{
    int v96;
    int v85;
    int v80;
    int v43;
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
    int v39;
    int v28;
    int v26;
    S64 v21;
    int v11;
    int v5;

    v39 = *(int *)(g_78bc20 + 0x81a8);
    v28 = ((int (*)(int, const char *))g_786c88)(v39, "Dialog_Cloud");
    *(int *)(v28 + 28) = (int)&g_786c78_c;
    ((V0_ii *)v28)->Call(v39);
    v26 = v28;
    m_23c = v26;
    v45 = m_23c;
    *(float *)(v45 + 0x1a0) = 1.0f;
    *(float *)(v45 + 0x1a4) = 1.0f;
    ((V26_ii *)m_23c)->Call(0xbb8);
    ((V27_i *)m_23c)->Call();
    ((EParticleEmitterEntity *)m_23c)->SetConeAngle((float)(g_712458_f / 4.0f), (float)(g_712458_f * 3.0f / 4.0f));
    v59 = m_23c;
    *(float *)(v59 + 208) = 1.0f;
    *(float *)(v59 + 212) = 1e+01f;
    ((EParticleEmitterEntity *)m_23c)->SetParticleStartSize(21.0f, 21.0f);
    v70 = m_23c;
    *(float *)(v70 + 252) = 1e+02f;
    if (*(float *)(v70 + 252) < *(float *)(v70 + 248)) {
        *(float *)(v70 + 248) = *(float *)(v70 + 252);
    }
    v83 = m_23c;
    *(float *)(v83 + 0x100) = 0.33333334f;
    *(float *)(v83 + 0x104) = 0.33333334f;
    ((EParticleEmitterEntity *)v83)->killAllParticles();
    ((EParticleEmitterEntity *)m_23c)->SetMaxStartOffset(2e+01f);
    ((EParticleEmitterEntity *)m_23c)->SetStartColor(1.0f, 1.0f, 1.0f, 0.25f);
    v92 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("workresource/textures/phatline.tga", 1, 0);
    v91 = m_23c;
    *(int *)(v91 + 184) = v92;
    ((EEntity *)m_23c)->AttachScript("ParticleEmitter", "Dialog_Cloud", 0, 0, 1, 1);
    v93 = m_23c;
    *(int *)(v93 + 0x120) = *(int *)(v93 + 0x120) | 0x4000;
    v94 = m_23c;
    *(int *)(v94 + 0x120) = *(int *)(v94 + 0x120) | 0x200000;
    ((EParticleEmitterEntity *)m_23c)->SetActive(0);
    v113 = m_23c;
    *(int *)(v113 + 0x120) = *(int *)(v113 + 0x120) | 0x40000;
    ((V44_ii *)m_23c)->Call(1);
    v5 = 0;
    for (; v5 < 3; v5 = v5 + 1) {
        _snprintf((char *)(int)&v21, 64, "DialogBubble_SubCloud_%d", v5);
        v157 = *(int *)(g_78bc20 + 0x81a8);
        v153 = ((int (*)(int, int))g_786c88)(v157, (int)&v21);
        *(int *)(v153 + 28) = (int)&g_786c78_c;
        ((V0_ii *)v153)->Call(v157);
        v117 = v153;
        ((int *)((int)this + 0x240))[v5] = v117;
        v8 = ((int *)((int)this + 0x240))[v5];
        *(float *)(v8 + 0x1a0) = 1.0f;
        *(float *)(v8 + 0x1a4) = 1.0f;
        ((V26_ii *)((int *)((int)this + 0x240))[v5])->Call(0x1f4);
        ((V27_i *)((int *)((int)this + 0x240))[v5])->Call();
        ((EParticleEmitterEntity *)((int *)((int)this + 0x240))[v5])->SetConeAngle((float)(g_712458_f / 4.0f), (float)(g_712458_f * 3.0f / 4.0f));
        v19 = ((int *)((int)this + 0x240))[v5];
        *(float *)(v19 + 208) = 1.0f;
        *(float *)(v19 + 212) = 1e+01f;
        ((EParticleEmitterEntity *)((int *)((int)this + 0x240))[v5])->SetParticleStartSize(15.0f, 15.0f);
        v24 = ((int *)((int)this + 0x240))[v5];
        *(float *)(v24 + 252) = 1e+02f;
        if (*(float *)(v24 + 252) < *(float *)(v24 + 248)) {
            *(float *)(v24 + 248) = *(float *)(v24 + 252);
        }
        v34 = ((int *)((int)this + 0x240))[v5];
        *(float *)(v34 + 0x100) = 0.33333334f;
        *(float *)(v34 + 0x104) = 0.33333334f;
        ((EParticleEmitterEntity *)v34)->killAllParticles();
        ((EParticleEmitterEntity *)((int *)((int)this + 0x240))[v5])->SetMaxStartOffset(2e+01f);
        ((EParticleEmitterEntity *)((int *)((int)this + 0x240))[v5])->SetStartColor(1.0f, 1.0f, 1.0f, 0.25f);
        v43 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("workresource/textures/phatline.tga", 1, 0);
        v38 = ((int *)((int)this + 0x240))[v5];
        *(int *)(v38 + 184) = v43;
        v80 = ((int *)((int)this + 0x240))[v5];
        *(int *)(v80 + 0x120) = *(int *)(v80 + 0x120) | 0x4000;
        v85 = ((int *)((int)this + 0x240))[v5];
        *(int *)(v85 + 0x120) = *(int *)(v85 + 0x120) | 0x200000;
        ((EParticleEmitterEntity *)((int *)((int)this + 0x240))[v5])->SetActive(0);
        v96 = ((int *)((int)this + 0x240))[v5];
        *(int *)(v96 + 0x120) = *(int *)(v96 + 0x120) | 0x40000;
        ((EEntity *)((int *)((int)this + 0x240))[v5])->AttachScript("ParticleEmitter", (int)&v21, 0, 0, 1, 1);
    }
}

// EDialogChoiceControlHandler::ShutdownEntities()
void EDialogChoiceControlHandler::ShutdownEntities()
{
    int v5;

    ((GameApp *)g_78bc20)->DelayedDelete_004fa190((EEntity *)(m_23c));
    m_23c = 0;
    v5 = 0;
    for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
        ((GameApp *)g_78bc20)->DelayedDelete_004fa190((EEntity *)(((int *)((int)this + 0x240))[v5]));
        ((int *)((int)this + 0x240))[v5] = 0;
    }
}

// EDialogChoiceControlHandler::CleanupReferences()
void EDialogChoiceControlHandler::CleanupReferences()
{
    int v5;

    if (m_264 != 0 && Bool((int)(*(unsigned char *)(m_264 + 30) != 0))) {
        m_264 = 0;
    }
    if (m_23c != 0 && Bool((int)((*(int *)(m_23c + 100) & 3) != 0))) {
        m_23c = 0;
    }
    v5 = 0;
    for (; (unsigned int)v5 < 3; v5 = v5 + 1) {
        if (((int *)((int)this + 0x240))[v5] != 0 && Bool((int)((*(int *)(((int *)((int)this + 0x240))[v5] + 100) & 3) != 0))) {
            ((int *)((int)this + 0x240))[v5] = 0;
        }
    }
}

// EDialogChoiceControlHandler::Activate(void*)
bool EDialogChoiceControlHandler::Activate(void *a0)
{
    ((EControlHandler *)this)->Activate(a0);
    m_279 = 1;
    return true;
}

// getnextline(char*&)
int getnextline(int a0)
{
    int v5;

    while (*(char *)*(int *)a0 == 32 || *(char *)*(int *)a0 == 10 || *(char *)*(int *)a0 == 13) {
        *(int *)a0 = *(int *)a0 + 1;
    }
    v5 = *(int *)a0;
    while (*(char *)*(int *)a0 != 10 && *(char *)*(int *)a0 && *(char *)*(int *)a0 != 13) {
        *(int *)a0 = *(int *)a0 + 1;
    }
    if (*(int *)a0 != 0) {
        *(unsigned char *)*(int *)a0 = 0;
        *(int *)a0 = *(int *)a0 + 1;
    }
    return v5;
}

// EDialogChoiceControlHandler::parsePointsFromDXF(char*)
void EDialogChoiceControlHandler::parsePointsFromDXF(char *a0)
{
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = ((V0_iiii *)g_781d90)->Call((int)a0, 0x400, 0);
    v5 = 0;
    ((EFile *)v26)->ReadAndAlloc_006a97b0((void **)&v5);
    v21 = v5;
    ((V1_i *)v26)->Call();
    v26 = 0;
    v39 = 0;
    v28 = 2;
    v11 = 0;
    while (v39 != 3) {
        v59 = getnextline((char **)&v5);
        if (v39 == 0) {
            if (!_stricmp("AcDbSpline", (const char *)v59)) {
                v39 = 1;
            }
        } else {
            if (v39 == 1) {
                if (!_stricmp("73", (const char *)v59)) {
                    v59 = getnextline((char **)&v5);
                    v11 = atoi((const char *)v59);
                    v39 = 2;
                }
            } else {
                if (v39 == 2 && !_stricmp("10", (const char *)v59)) {
                    v39 = 3;
                }
            }
        }
    }
    m_308 = v11;
    m_300 = (int)new NV1_12[v11];
    v45 = getnextline((char **)&v5);
    *(float *)m_300 = (float)atof((const char *)v45);
    getnextline((char **)&v5);
    v45 = getnextline((char **)&v5);
    *(float *)(m_300 + 4) = (float)atof((const char *)v45);
    *(float *)(m_300 + 8) = 0.0f;
    getnextline((char **)&v5);
    getnextline((char **)&v5);
    v70 = 1;
    for (; v70 < v11; v70 = v70 + 1) {
        getnextline((char **)&v5);
        v45 = getnextline((char **)&v5);
        *(float *)(v70 * 12 + m_300) = (float)atof((const char *)v45);
        getnextline((char **)&v5);
        v45 = getnextline((char **)&v5);
        *(float *)(m_300 + v70 * 12 + 4) = (float)atof((const char *)v45);
        *(float *)(m_300 + v70 * 12 + 8) = 0.0f;
        getnextline((char **)&v5);
        getnextline((char **)&v5);
    }
    delete (FR *)(v21);
}

// EDialogChoiceControlHandler::ResetDialogBubble()
void EDialogChoiceControlHandler::ResetDialogBubble()
{
    int v11;
    int v5;

    if (!m_279) {
        return;
    }
    if (m_274 == 11 && m_264 != 0) {
        v5 = ((GameApp *)g_78bc20)->GetControlHandlerByType((CONTROL_HANDLER_TYPE)11);
        ((EScriptControlHandler *)v5)->SetControllingScript((EScriptObject *)(m_264));
    }
    ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)(m_274), 0);
    EControlHandler::DontRunControls(m_27a);
    m_264 = 0;
    m_274 = 0;
    m_279 = 0;
    ((V28_i *)m_23c)->Call();
    ((V41_i *)m_23c)->Call();
    v11 = 0;
    for (; v11 < 3; v11 = v11 + 1) {
        ((V28_i *)((int *)((int)this + 0x240))[v11])->Call();
        ((V41_i *)((int *)((int)this + 0x240))[v11])->Call();
    }
    ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(m_304, 0, 0);
    Func_005d9030();
}

// EDialogChoiceControlHandler::HandleControls_Internal(Input&)
void EDialogChoiceControlHandler::HandleControls_Internal(Input &input)
{
    int v43;
    double v38;
    double v34;
    double v24;
    double v19;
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
    double v45;
    double v39;
    double v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    if (m_278 && m_279) {
        v19 = *(double *)(g_78bc20 + 0x158);
        v28 = v19 - m_280;
        if (g_712444_f + m_2c4 < v28) {
            Func_005d5f10();  // EDialogChoiceControlHandler::ResetDialogBubble()
        }
        return;
    }
    v5 = 25;
    v21 = -1;
    if (*(int *)&input > 25 || *(int *)((int)&input + 76) == 0x4650) {
        v21 = 1;
    } else {
        if (*(int *)&input < -25 || *(int *)((int)&input + 76) == 0) {
            v21 = 0;
        }
    }
    v11 = 1;
    if (m_27c == v21 && v21 != -1) {
        v45 = m_288 == 1 ? g_712440_f / 2.5f : K(0.45f);
        v24 = *(double *)(g_78bc20 + 0x158);
        v39 = v24 - m_280;
        if (v39 < v45) {
            v11 = 0;
        } else {
            m_288 = 1;
            v34 = *(double *)(g_78bc20 + 0x158);
            m_280 = v34;
        }
    } else {
        m_27c = v21;
        m_288 = 0;
        v38 = *(double *)(g_78bc20 + 0x158);
        m_280 = v38;
    }
    if (v11) {
        v59 = ((unsigned int)m_230 >> 5 & 0x7ffffff) - 1;
        if (v21 == 1) {
            if (m_268 < v59) {
                m_268 = m_268 + 1;
                ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
                v70 = 0;
                v83 = 0;
                for (; v83 < m_268; v83 = v83 + 1) {
                    v91 = (v83 << 5) + m_238;
                    v70 = ((unsigned int)*(int *)v91 >> 5 & 0x7ffffff) + v70;
                }
                if (v70 - m_2c8 == 4) {
                    v92 = (m_268 << 5) + m_238;
                    m_2c8 = ((unsigned int)*(int *)v92 >> 5 & 0x7ffffff) + m_2c8 + -1;
                } else {
                    if (v70 - m_2c8 > 4) {
                        m_2c8 = v70 - 4;
                        v93 = (m_268 << 5) + m_238;
                        m_2c8 = ((unsigned int)*(int *)v93 >> 5 & 0x7ffffff) + m_2c8 + -1;
                    }
                }
            }
        } else {
            if (v21 == 0) {
                if (m_268 > 0) {
                    m_268 = m_268 - 1;
                    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
                }
                v94 = 0;
                v113 = 0;
                for (; v113 < m_268; v113 = v113 + 1) {
                    v117 = (v113 << 5) + m_238;
                    v94 = ((unsigned int)*(int *)v117 >> 5 & 0x7ffffff) + v94;
                }
                if (v94 <= m_2c8 && m_2c8 > 0) {
                    m_2c8 = v94;
                }
            }
        }
        if (*(unsigned char *)((int)&input + 28) || Func_00405db0(0)) {
            Func_005d9240(m_268);  // EDialogChoiceControlHandler::DialogSelected(int)
        }
        if (*(unsigned char *)((int)&input + 29)) {
            m_268 = v59;
            v153 = 0;
            v157 = 0;
            for (; v157 < v59; v157 = v157 + 1) {
                v8 = (v157 << 5) + m_238;
                v153 = ((unsigned int)*(int *)v8 >> 5 & 0x7ffffff) + v153;
            }
            m_2c8 = v153 - 4;
            v43 = (v59 << 5) + m_238;
            m_2c8 = ((unsigned int)*(int *)v43 >> 5 & 0x7ffffff) + m_2c8 + -1;
            if (m_2c8 < 0) {
                m_2c8 = 0;
            }
            m_2c4 = 0.1f;
            Func_005d9240(m_268);  // EDialogChoiceControlHandler::DialogSelected(int)
        }
    }
}

// EDialogChoiceControlHandler::PreloadLevelTexture()
void EDialogChoiceControlHandler::PreloadLevelTexture()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = g_78bc20 + 0x9a34;
    v11 = ((EScriptVM *)v26)->FindScriptByName("Global");
    v5 = 0;
    ((EScriptObject *)v11)->GetTableValue_005cb470("levelScript.levelType", (const char **)&v5);
    if (v5 != 0 && !_stricmp((const char *)v5, "mental")) {
        v21 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\UI\\Oatmeal_BG.dds", 8, 0);
        m_2b0 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v21, 0);
        return;
    }
    m_2b0 = 0;
}

// EDialogChoiceControlHandler::Render()
void EDialogChoiceControlHandler::Render()
{
    if (!m_279) {
        return;
    }
    RenderDialogBubble();
    RenderText();
}

// EDialogChoiceControlHandler::RecalculateSelection()
void EDialogChoiceControlHandler::RecalculateSelection()
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_268 >= (int)((unsigned int)m_230 >> 5 & 0x7ffffff)) {
        m_268 = 0;
        m_2c8 = 0;
        return;
    }
    v5 = 0;
    v11 = 0;
    for (; v11 < m_268; v11 = v11 + 1) {
        v26 = (v11 << 5) + m_238;
        v21 = (unsigned int)*(int *)v26 >> 5 & 0x7ffffff;
        v5 = v5 + v21;
    }
    if (v5 > 4) {
        m_2c8 = v5 - 4;
    }
}

// EDialogChoiceControlHandler::Deactivate()
bool EDialogChoiceControlHandler::Deactivate()
{
    ((EControlHandler *)this)->Deactivate();
    return true;
}

// EDialogChoiceControlHandler::AddDisplayTexture(char const*)
void EDialogChoiceControlHandler::AddDisplayTexture(const char *str)
{
    int v39;
    S32 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture(str, 8, 0);
    v11 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    v39 = (int)this + 0x2b4;
    v21 = ((Unk *)v39)->Func_00408bc0(4, 1, 0);
    v26 = *(int *)(v39 + 8) + v21 * 4;
    v26 != 0 ? (*(int *)v26 = v11, v26) : 0;
    m_2c0 = 1;
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\UI\\Oatmeal_BG.dds", 8, 0);
    m_2b0 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
}

// EDialogChoiceControlHandler::AddDialogLine(char const*)
int EDialogChoiceControlHandler::AddDialogLine(const char *str)
{
    S16 v91;
    S60 v83;
    int v70;
    float v59;
    int v45;
    S32 v39;
    int v28;
    int v26;
    S504 v21;
    int v11;
    float v5;

    ((Unk *)&v39)->Func_005d8fe0();
    v45 = strlen((const char *)str);
    (int)strncpy((char *)(int)&v21, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString(str), 0x1f4);
    *(char *)((char *)&v21 + 499) = 0;
    v28 = (int)&v21;
    v59 = 0.0f;
    v70 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(m_2cc - 1);
    v26 = *(int *)(v70 + 8);
    v5 = 472.0f;
    if (m_2c0) {
        v5 = ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052ac50();
    }
    v59 = ((EFont *)v26)->WordWrap((const char *)&v21, v5, *(EArray<EString> *)&v39, m_2d8);
    if (v59 > m_29c) {
        m_29c = v59;
    }
    m_2a0 = ((unsigned int)(*(int *)&v39) >> 5 & 0x7ffffff) + m_2a0;
    ((Unk *)((int)this + 0x230))->Func_005d9400((int)&v39);
    ((Unk *)&v39)->Func_00485280();
    return ((Unk *)&v39)->Func_00408960(0, 0);
}

int Class_00484550::Func_005d8fe0()
{
    int v5;

    Func_00484550(0, 0);
    v5 = (int)this + 12;
    *(float *)v5 = 1.0f;
    *(float *)(v5 + 4) = 1.0f;
    *(float *)(v5 + 8) = 1.0f;
    *(float *)(v5 + 12) = 1.0f;
    m_1c = 0;
    return (int)this;
}

void EDialogChoiceControlHandler::Func_005d9030()
{
    int v21;
    S24 v11;
    int v5;

    v21 = (int)this + 0x2b4;
    if (K(0)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)*(int *)v21 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    ((Unk *)v21)->Func_00408960(4, 0);
    m_2c0 = 0;
}

// EDialogChoiceControlHandler::InitDialogBubble(bool, bool, bool)
int EDialogChoiceControlHandler::InitDialogBubble(bool a0, bool a1, bool a2)
{
    int v28;
    S32 v26;
    int v21;
    int v11;
    int v5;

    v21 = *(int *)(g_78bc20 + 0x818c);
    v5 = *(int *)(v21 + 12);
    m_270 = a0;
    ((Unk *)((int)this + 0x230))->Func_005d9480();
    m_2a0 = 0;
    m_2c4 = 0.0f;
    m_29c = 0.0f;
    if (a2) {
        m_26c = 0;
        m_2c8 = 0;
    }
    m_268 = m_26c;
    m_278 = 0;
    m_27c = -1;
    m_298 = a1;
    m_28c = 0.0f;
    m_290 = 0.0f;
    m_294 = 0.0f;
    m_274 = ((GameApp *)g_78bc20)->GetControlHandlerType();
    if (m_274 == 11) {
        v11 = ((GameApp *)g_78bc20)->GetControlHandlerByType((CONTROL_HANDLER_TYPE)11);
        v28 = *(int *)(v11 + 0x230);
        m_264 = v28;
    }
    m_294 = 0.0f;
    m_27a = (int)(g_78bb10 > 0);
    ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)14, 0);
    m_304 = ((V8_is *)*(int *)(g_78bc20 + 0x198))->Call("Menu");
    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(m_304, 0, 0);
    return 0;
}

// EDialogChoiceControlHandler::DialogSelected(int)
void EDialogChoiceControlHandler::DialogSelected(int a0)
{
    double v26;
    int v21;
    int v11;
    S8 v5;

    if (!m_279) {
        return;
    }
    m_26c = m_268;
    m_278 = 1;
    if (a0 == -1) {
        m_268 = ((unsigned int)m_230 >> 5 & 0x7ffffff) - 1;
        m_26c = m_268;
        Func_005d5f10();  // EDialogChoiceControlHandler::ResetDialogBubble()
        return;
    }
    if (m_270) {
        _snprintf((char *)(int)&v5, 5, "%d", m_268);
        v21 = *(int *)(g_78bc20 + 0x818c);
        v11 = *(int *)(v21 + 12);
        ((EScriptObject *)v11)->SendMessage("DialogBubbleChosen", 0, (const char *)&v5, (EMessagePriority)0);
    }
    v26 = *(double *)(g_78bc20 + 0x158);
    m_280 = v26;
}

void Class_005d9340::Func_005d9340(int a0)
{
    int v5;

    v5 = (unsigned int)m_230 >> 5 & 0x7ffffff;
    if (a0 > v5) {
        return;
    }
    if ((a0 = a0 - 1) < 0) {
        a0 = 0;
    }
    m_268 = a0;
}

int Class_005d9390::Func_005d9390(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_005d9400(int a0)
{
    S12 v26;
    S60 v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(32, 1, 0);
    (v11 = (v5 << 5) + m_8) ? (((Unk *)v11)->Func_005d9500(a0, 0), *(S16 *)(v11 + 12) = *(S16 *)(a0 + 12), *(unsigned char *)(v11 + 28) = *(unsigned char *)(a0 + 28), v11) : 0;
    return v5;
}

int Class_00407c90::Func_005d9480()
{
    S24 v26;
    int v21;
    S8 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v21 = (v5 << 5) + m_8;
            ((Unk *)v21)->Func_00485280();
            ((Unk *)v21)->Func_00408960(0, 0);
            if ((K(0) & 1)) {
                _aligned_free((void *)v21);
            }
        }
    }
    return Func_00408960(32, 0);
}

int Class_00407c90::Func_005d9500(int a0, int a1)
{
    S8 v11;
    S60 v5;

    ((Bits32<0, 5> *)&m_0)->v = a1;
    m_0 = m_0 & 31;
    SetAt<Bits32<0, 1>, 0x4>((int)this, 0);
    m_4 = m_4 & 1;
    m_8 = 0;
    Func_005d9570(a0);
    return (int)this;
}

int Class_00407c90::Func_005d9570(int a0)
{
    S36 v28;
    int v26;
    S28 v21;
    int v11;
    int v5;

    Func_00485280();
    if (K(0)) {
        Func_005d9650((unsigned int)*(int *)a0 >> 5 & 0x7ffffff, 1);
        Func_006ed156(m_8, *(int *)(a0 + 8), ((unsigned int)m_0 >> 5 & 0x7ffffff) * 12);  // msvcr90.dll!memcpy
    } else {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)*(int *)a0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = Func_00536b90(12, (int)this, 0);
            v11 != 0 ? (v26 = v5 * 12 + *(int *)(a0 + 8), ((Unk *)v11)->Func_0040af40(26, 0), ((Unk *)v11)->Func_00507a50(v26), v11) : 0;
        }
    }
    return (int)this;
}

int Class_00407c90::Func_005d9650(int a0, unsigned char a1)
{
    S32 v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(12, a0, a1);
    if (K(1)) {
        v11 = v5;
        for (; v11 < v5 + a0; v11 = v11 + 1) {
            (v21 = v11 * 12 + m_8) ? (((Unk *)v21)->Func_0040af40(26, 0), v21) : 0;
        }
    }
    return v5;
}

void Class_005d96d0::Func_005d96d0(float a0, float a1, float a2, float a3)
{
    m_0 = a0;
    m_4 = a1;
    m_8 = a2;
    m_c = a3;
}

int Class_005d9700::Func_005d9700(int a0)
{
    m_30 = *(float *)a0;
    m_34 = *(float *)(a0 + 4);
    m_38 = *(float *)(a0 + 8);
    return (int)this;
}
