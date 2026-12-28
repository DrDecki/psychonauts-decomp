// First pass, UITutorialBox.cpp.

#include "firstpass.h"

struct S4 { int m[1]; };
struct S8 { int m[2]; };
struct S16 { int m[4]; };
struct S28 { int m[7]; };
struct S36 { int m[9]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S128 { int m[32]; };

// globals, named after their address
extern char g_7915fc_c;
extern float g_71bc74_f;
extern int g_77ea38;
extern int g_77ea64;
extern int g_78bc20;

struct D_0066f4b0 {
    ~D_0066f4b0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00671340 {
    ~D_00671340();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V8_isii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int Call(const char *, int, int);
};
struct V11_ii {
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
    virtual int Call(int);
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
struct V30_ii {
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
    virtual int Call(int);
};
struct V32_ii {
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
    virtual int Call(int);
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
    int Func_00408960(int, int);
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_004ea720();
    int Func_0052acf0(int);
    float Func_0052ad60();
    int Func_0066dca0();
    int Func_0066f4e0();
    int Func_0066f5d0();
    int Func_00670880();
    int Func_00670900();
    int Func_006709e0();
    int Func_00671270(const char *, int, int, int);
    int Func_00671270(int, int, int, int);
    void Func_00671340();
    int Func_006713f0();
    void Func_006715d0(int);
    int Func_00671680(int);
    int Func_006716b0(const char *, int, int, int);
    int Func_006716b0(int, int, int, int);
    int Func_00671780();
    void Func_00671960(int);
    int Func_00671a20(int);
    int Func_00671a70(int);
    int Func_00671aa0(int);
};

int Func_005cfee0(int, const char *, int, int, const char *, int, int);
int Func_00651990(int, float, int, int, int, int);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);

class Class_00671270 : public Unk {
public:
    int Func_00671270(int a0, int a1, int a2, int a3);

    char pad0[0xb];
    unsigned char m_b;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

class Class_00671340 : public Unk {
public:
    void Func_00671340();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_006713f0 : public Unk {
public:
    int Func_006713f0();

    char pad0[0xc];
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

class Class_006715d0 : public Unk {
public:
    void Func_006715d0(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    char pad18[0x8];
    int m_20;
};

class Class_00671680 : public Unk {
public:
    int Func_00671680(int a0);
    int Func_00671aa0(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_006716b0 : public Unk {
public:
    int Func_006716b0(int a0, int a1, int a2, int a3);

    char pad0[0xb];
    unsigned char m_b;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

class Class_00671780 : public Unk {
public:
    int Func_00671780();

    char pad0[0xc];
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

class Class_00671960 : public Unk {
public:
    void Func_00671960(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    char pad18[0x8];
    int m_20;
};

class Class_00671a20 : public Unk {
public:
    int Func_00671a20(int a0);
    int Func_00671a70(int a0);

    char pad0[0x18];
    int m_18;
};

class EFont : public Unk {
public:
    int GetIconDimensions(float &, float &);
    float GetStringHeight(const char *, int &, int &);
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

class EMeshEntity : public Unk {
public:
    bool InAction(int);
};

class EMessageBox : public Unk {
public:
    int Construct();
    int Destruct();
    void StartUp();
    void Shutdown();
    void resetVars();
    void ShowMessage(char *a0, unsigned int a1);
    int GetResult();
    void Handle_controls(Input *input);
    float RenderGraphPaperBackground(float a0, float a1, int a2, int a3, int a4, int a5, unsigned char a6, unsigned char a7);
    void IncrementMenuSelectionRow();
    void DecrementMenuSelectionRow();
    int Cancel();
    void ItemSelected();
    int Handle_controls(int);
    int Render(int);
    int ShowMessage(int, int);
    void St2_0066faf0(float *p, float a, float b);

    char pad0[0x4];
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    char pad14[0xfe];
    unsigned char m_112;
    char pad113[0x1];
    int m_114;
    int m_118;
    int m_11c;
    int m_120;
    char pad124[0x8];
    int m_12c;
    float m_130;
    float m_134;
    float m_138;
    float m_13c;
    float m_140;
    char pad144[0x4];
    unsigned char m_148;
    char pad149[0x3];
    float m_14c;
    float m_150;
};

class EMessageBoxManager : public Unk {
public:
    int Construct();
    void Destruct();
    void ItemSelected();
    int AddMessageBox(const char *str, unsigned int a1, int a2, bool a3);
    void Handle_controls(Input *input);
    void DeleteMessageBoxId(unsigned int a0);
    void CancelMessageBoxID(unsigned int a0);
    void DeleteMessageBox(EMessageBox *messageBox, EMessageBox *messageBox2);
    int GetMsgBoxResult(unsigned int a0, char *a1);
    void RenderAll();
    int DeleteMessageBox(int, int);

    char pad0[0x4];
    int m_4;
    int m_8;
    unsigned char m_c;
};

class ERenderer : public Unk {
public:
    int GetTextureDimensions(unsigned int, unsigned int &, unsigned int &);
    int RestoreRenderTarget();
};

class EScreenFade : public Unk {
public:
    bool FadeIsTransparent();
    int InitScreenFade(int, const char *, int, const char *, float, int, int);
};

class EScriptObject : public Unk {
public:
    unsigned char GetTableValue_005cb440(const char *, int);
};

class EScriptVM : public Unk {
public:
    int FindScriptByName(const char *);
};

class ESpriteManager : public Unk {
public:
    int AddSprite(unsigned int, float, float, unsigned int, const EBox2 *, const EVec4 *, const EVec2 *, const EVec2 *, float, EVec2 *, unsigned int, unsigned int, EBox2 *);
};

class ETutorialBox : public Unk {
public:
    int Construct();
    void Init(unsigned int a0, const char *str, unsigned int a2, const char *str2, const char *str3, EScriptObject *scriptObject);
    int Render();
    int Init(int, int, int, int, int, int);
    float drawText(int, float, float, int);

    char pad0[0x4];
    unsigned char m_4;
    char pad5[0xfe];
    unsigned char m_103;
    int m_104;
    char pad108[0x102];
    unsigned char m_20a;
    char pad20b[0xfe];
    unsigned char m_309;
    char pad30a[0x2];
    int m_30c;
    char pad310[0x1ff];
    unsigned char m_50f;
    S8 m_510;
    float m_518;
    int m_51c;
};

class ETutorialBoxManager : public Unk {
public:
    int Construct();
    void Destruct();
    int AddTutuorialBox(const char *str, unsigned int a1, const char *str2, const char *str3, EScriptObject *scriptObject);
    void ItemSelected();
    void ResetMouseoverSelection();
    void Handle_Controls(Input *input);
    void RenderAll();
    int Handle_Controls(int);

    int m_0;
    unsigned char m_4;
    char pad5[0x3];
    int m_8;
    int m_c;
    float m_10;
    float m_14;
};

class GameApp : public Unk {
public:
    int KillRumble();
    int LookupLocalizedString(const char *);
};

// ETutorialBoxManager::ETutorialBoxManager()
int ETutorialBoxManager::Construct()
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(48, 16);
    m_8 = v11 != 0 ? ((Unk *)v11)->Func_006716b0("Tutorial box", 10, 0, 15) : 0;
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\tutorialbox.tga", 1, 0);
    m_c = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    m_0 = 0;
    m_14 = 1.0f;
    m_10 = 1.0f;
    m_4 = 0;
    return (int)this;
}

// ETutorialBoxManager::~ETutorialBoxManager()
void ETutorialBoxManager::Destruct()
{
}

// ETutorialBoxManager::AddTutuorialBox(char const*, unsigned int, char const*, char const*, EScriptObject*)
int ETutorialBoxManager::AddTutuorialBox(const char *str, unsigned int a1, const char *str2, const char *str3, EScriptObject *scriptObject)
{
    float v157;
    int v153;
    int v117;
    int v113;
    int v94;
    float v93;
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v94 = g_78bc20 + 0x9a34;
    v11 = ((EScriptVM *)v94)->FindScriptByName("Global");
    if (v11 != 0) {
        v26 = 0;
        v28 = 0;
        ((EScriptObject *)v11)->GetTableValue_005cb440("saved.Global.bDisableTutorialBoxes", (int)&v26);
        ((EScriptObject *)v11)->GetTableValue_005cb440("saved.Global.bLoadedFromMainMenu", (int)&v28);
        if (v26 == 1 && v28 == 0) {
            return -1;
        }
    }
    v113 = *(int *)(g_78bc20 + 0x8c64);
    if (Bool(*(int *)v113 != 0)) {
        v117 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
        if (Bool((int)(*(int *)(v117 + 0x100) == *(int *)(v117 + 0x15c)))) {
            return -1;
        }
    }
    v5 = ((Unk *)m_8)->Func_00671780();
    if (v5 == 0) {
        return -1;
    }
    v21 = ((Unk *)m_8)->Func_00671a70(v5);
    ((ETutorialBox *)v21)->Init(m_c, (int)str, a1, (int)str2, (int)str3, (int)scriptObject);
    m_0 = v21;
    v153 = *(int *)(g_78bc20 + 0x8c64);
    if (!Bool(*(int *)v153 != 0)) {
        ((V30_ii *)*(int *)(g_78bc20 + 0x198))->Call(11);
        ((V32_ii *)*(int *)(g_78bc20 + 0x198))->Call(2);
        ((V32_ii *)*(int *)(g_78bc20 + 0x198))->Call(0);
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8458), 0, 0);
        if (((EScreenFade *)*(int *)(g_78bc20 + 0x8c68))->FadeIsTransparent()) {
            v157 = 0.4f;
            v70 = 0.0f;
            v59 = 0.0f;
            v45 = 0.0f;
            v39 = v157;
            v93 = 0.0f;
            v92 = 0.0f;
            v91 = 0.0f;
            v83 = 0.0f;
            ((EScreenFade *)*(int *)(g_78bc20 + 0x8c68))->InitScreenFade((int)&v93, "", (int)&v70, "", 0.0f, 0, 50);
        }
    }
    Func_0066dca0();  // ETutorialBoxManager::ResetMouseoverSelection()
    return *(int *)v21;
}

// ETutorialBoxManager::ItemSelected()
void ETutorialBoxManager::ItemSelected()
{
    int v83;
    S28 v70;
    S4 v59;
    S16 v45;
    S60 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (*(int *)(m_0 + 0x108) != -1 && m_0 != 0 && ((Unk *)m_8)->Func_00671a20(*(int *)m_0)) {
        ((Unk *)&v70)->Func_004ea720();  // EControlState::EControlState
        Func_006ed06e((int)&v70, 0, 128);  // msvcr90.dll!memset
        v28 = -1;
        v26 = -1;
        v21 = -1;
        v11 = -1;
        if (*(unsigned char *)(m_0 + 4)) {
            ((unsigned char *)&v59)[*(int *)(m_0 + 0x108)] = 1;
        } else {
            *(char *)((char *)&v59 + 1) = 1;
            (*(unsigned char *)&v59) = 0;
        }
        Handle_Controls((int)&v70);
        m_4 = 1;
        *(float *)(*(int *)(g_78bc20 + 0x8c64) + 8) = 2e+02f;
    }
}

// ETutorialBoxManager::ResetMouseoverSelection()
void ETutorialBoxManager::ResetMouseoverSelection()
{
    int v21;
    int v11;
    int v5;

    v21 = 0;
    v11 = 0;
    v5 = 0;
    v21 = *(int *)(m_8 + 24);
    for (; v5 <= *(int *)(m_8 + 20); v5 = v5 + 1, v21 = v21 + 0x520) {
        if (v21 != 0) {
            *(int *)(v21 + 0x108) = -1;
        }
    }
}

// ETutorialBoxManager::Handle_Controls(Input*)
void ETutorialBoxManager::Handle_Controls(Input *input)
{
    float v24;
    int v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    int v91;
    int v83;
    int v70;
    int v59;
    S28 v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    S36 v11;
    S60 v5;

    *(S128 *)&v45 = *(S128 *)input;
    if (m_0 != 0 && *(int *)(m_0 + 0x108) != -1 && v39) {
        if (*(unsigned char *)(m_0 + 4)) {
            v39 = 0;
            v28 = 0;
            ((unsigned char *)&v39)[*(int *)(m_0 + 0x108)] = 1;
        } else {
            v28 = 1;
            v39 = 0;
        }
    }
    if (v28 || v39) {
        v83 = 0;
        v70 = 0;
        v59 = 0;
        v83 = *(int *)(m_8 + 24);
        for (; v59 <= *(int *)(m_8 + 20); v59 = v59 + 1, v83 = v83 + 0x520) {
            if (m_0 == v83) {
                if (!*(unsigned char *)(m_0 + 4) && v39) {
                    return;
                }
                v91 = 0;
                if (v39) {
                    v91 = 1;
                }
                if (*(int *)(v83 + 0x104) != 0) {
                    Func_005cfee0(*(int *)(v83 + 0x104), "TutorialChoice", 0, 1, "si", v83 + 5, v91);
                }
                ((Unk *)m_8)->Func_00671960(v83);
                if (v70 != 0 && !Bool((int)(*(int *)v70 != 0))) {
                    v70 = Elem<24, 0x520>(m_8, *(int *)(m_8 + 20));
                }
                m_0 = v70;
                if (*(int *)(m_8 + 16) == 0) {
                    v19 = *(int *)(g_78bc20 + 0x8c64);
                    if (!Bool(*(int *)v19 != 0) && !((EMeshEntity *)*(int *)(g_78bc20 + 0x8190))->InAction(g_77ea38) && !((EMeshEntity *)*(int *)(g_78bc20 + 0x8190))->InAction(g_77ea64)) {
                        ((V32_ii *)*(int *)(g_78bc20 + 0x198))->Call(11);
                    }
                    v113 = 0.0f;
                    v94 = 0.0f;
                    v93 = 0.0f;
                    v92 = 0.0f;
                    v24 = 0.4f;
                    v8 = 0.0f;
                    v157 = 0.0f;
                    v153 = 0.0f;
                    v117 = v24;
                    ((EScreenFade *)*(int *)(g_78bc20 + 0x8c68))->InitScreenFade((int)&v8, "", (int)&v113, "", 0.0f, 0, 50);
                    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8458), 0, 0);
                }
                return;
            }
            v70 = v83;
        }
    }
}

// ETutorialBoxManager::RenderAll()
void ETutorialBoxManager::RenderAll()
{
    int v11;
    int v5;

    if (*(int *)(m_8 + 16) == 0) {
        return;
    }
    v11 = 0;
    v5 = 0;
    v11 = *(int *)(m_8 + 24);
    for (; v5 <= *(int *)(m_8 + 20); v5 = v5 + 1, v11 = v11 + 0x520) {
        if (!Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        if (m_0 == v11) {
            ((ETutorialBox *)v11)->Render();
        }
    }
}

// ETutorialBox::ETutorialBox()
int ETutorialBox::Construct()
{
    ((Unk *)((int)this + 0x310))->Func_00484550(0, 0);
    m_51c = 0;
    m_4 = 0;
    m_104 = 0;
    return (int)this;
}

// ETutorialBox::Init(unsigned int, char const*, unsigned int, char const*, char const*, EScriptObject*)
void ETutorialBox::Init(unsigned int a0, const char *str, unsigned int a2, const char *str2, const char *str3, EScriptObject *scriptObject)
{
    S8 v26;
    int v21;
    int v11;
    float v5;

    if (!((EMeshEntity *)*(int *)(g_78bc20 + 0x8190))->InAction(g_77ea38) && !((EMeshEntity *)*(int *)(g_78bc20 + 0x8190))->InAction(g_77ea64)) {
        *(unsigned char *)(g_78bc20 + 0x9034) = 1;
    }
    m_30c = a0;
    (int)strncpy((char *)((int)this + 5), (const char *)str, 255);
    m_103 = 0;
    (int)strncpy((char *)((int)this + 0x31c), (const char *)((GameApp *)g_78bc20)->LookupLocalizedString(str), 0x1f4);
    m_50f = 0;
    m_51c = a2;
    v21 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    v11 = *(int *)(v21 + 8);
    m_510 = *(S8 *)((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052acf0((int)&v26);
    v5 = ((Unk *)*(int *)(g_78bc20 + 0x1e0))->Func_0052ad60();
    m_518 = ((EFont *)v11)->WordWrap((const char *)((int)this + 0x31c), (float)(g_71bc74_f + v5), *(EArray<EString> *)((int)this + 0x310), *(float *)&m_510);
    m_104 = (int)scriptObject;
    if (str2 != 0) {
        m_4 = 1;
        (int)strncpy((char *)((int)this + 0x10c), (const char *)((GameApp *)g_78bc20)->LookupLocalizedString(str2), 255);
        m_20a = 0;
        if (str3 != 0) {
            (int)strncpy((char *)((int)this + 0x20b), (const char *)((GameApp *)g_78bc20)->LookupLocalizedString(str3), 255);
            m_309 = 0;
        } else {
            (int)strncpy((char *)((int)this + 0x20b), (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD384TO/"), 255);
            m_309 = 0;
        }
        return;
    }
    m_4 = 0;
}

// ETutorialBox::Render()
int ETutorialBox::Render()
{
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v28 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    v5 = *(int *)(v28 + 8);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->RestoreRenderTarget();
    v21 = 325.0f;
    v11 = 2.4e+02f;
    v26 = drawText(v5, v21, (float)(v11 - 7e+01f), 1);
    v11 = v11 - v26 / 3.0f;
    drawText(v5, v21, v11, 0);
    return ((GameApp *)g_78bc20)->KillRumble();
}

// EMessageBox::EMessageBox()
int EMessageBox::Construct()
{
    ((Unk *)((int)this + 0x120))->Func_00484550(0, 0);
    m_138 = 0.0f;
    m_13c = 0.0f;
    m_4 = 0;
    return (int)this;
}

// EMessageBox::~EMessageBox()
int EMessageBox::Destruct()
{
    int v11;
    S56 v5;

    v11 = (int)this + 0x120;
    ((Unk *)v11)->Func_00485280();
    return ((Unk *)v11)->Func_00408960(0, 0);
}

// EMessageBox::StartUp()
void EMessageBox::StartUp()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource\\Textures\\MenuUI\\Journal\\GraphPaper.tga", 1, 0);
    m_114 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v11, 0);
    Func_0066f5d0();  // EMessageBox::resetVars()
    v21 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    m_12c = *(int *)(v21 + 8);
    v26 = (int)this + 0x130;
    *(float *)v26 = 0.9f;
    *(float *)(v26 + 4) = 0.9f;
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\UI\\arrow.tga", 1, 0);
    m_8 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
}

// EMessageBox::Shutdown()
void EMessageBox::Shutdown()
{
}

// EMessageBox::resetVars()
void EMessageBox::resetVars()
{
    Func_006ed06e((int)this + 20, 0, 255);  // msvcr90.dll!memset
    m_118 = 0;
    m_150 = 0.0f;
    m_138 = 0.0f;
    m_13c = 0.0f;
    m_140 = 0.0f;
    m_148 = 1;
}

// EMessageBox::ShowMessage(char*, unsigned int)
void EMessageBox::ShowMessage(char *a0, unsigned int a1)
{
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    float v45;
    int v39;
    int v28;
    int v26;
    unsigned char v21;
    int v11;
    float v5;

    Func_0066f5d0();  // EMessageBox::resetVars()
    (int)strncpy((char *)((int)this + 20), (const char *)a0, 255);
    m_112 = 0;
    m_10 = a1;
    m_c = 7;
    if ((m_10 & 1) && (m_10 & 8)) {
        m_10 = m_10 & -9;
    }
    if ((m_10 & 1)) {
        m_11c = 2;
    } else {
        if ((m_10 & 2)) {
            if ((m_10 & 8)) {
                m_11c = 0;
            } else {
                m_11c = 1;
            }
        } else {
            if ((m_10 & 8)) {
                m_11c = 0;
            } else {
                if ((m_10 & 4)) {
                    m_11c = 0;
                }
            }
        }
    }
    v59 = 35;
    m_138 = 0.0f;
    m_13c = 0.0f;
    ((EFont *)m_12c)->GetIconDimensions(*(float *)&v26, *(float *)&v28);
    m_13c = ((EFont *)m_12c)->WordWrap((const char *)((int)this + 20), 3.8e+02f, *(EArray<EString> *)((int)this + 0x120), m_130);
    m_138 = (float)(unsigned int)((unsigned int)m_120 >> 5 & 0x7ffffff);
    if ((m_10 & 1)) {
        m_138 = m_138 + 3.0f;
    } else {
        if ((m_10 & 2)) {
            m_138 = m_138 + 2.0f;
        }
    }
    v5 = 3e+01f;
    v45 = 0.0f;
    v21 = 1;
    v83 = (int)this + 0x120;
    v70 = 0;
    for (; Bool((int)((unsigned int)v70 < ((unsigned int)*(int *)v83 >> 5 & 0x7ffffff))); v70 = v70 + 1) {
        v91 = v70 * 12 + *(int *)(v83 + 8);
        v92 = *(int *)(v91 + 8);
        ((EFont *)m_12c)->GetStringHeight((const char *)v92, *(int *)&v11, *(int *)&v39);
        if (v21) {
            v45 = (float)v11 * m_134 + v45;
            v21 = 0;
        } else {
            v45 = v45 + v5;
        }
    }
    v45 = (float)v39 * m_134 + v45;
    m_150 = v45;
}

// EMessageBox::GetResult()
int EMessageBox::GetResult()
{
    return m_c;
}

// EMessageBox::Handle_controls(Input*)
void EMessageBox::Handle_controls(Input *input)
{
    float v5;

    if (!(unsigned char)(m_14c == 1.0f ? 1 : 0)) {
        return;
    }
    *(float *)(*(int *)(g_78bc20 + 0x8c64) + 8) = *(float *)(*(int *)(g_78bc20 + 0x8c64) + 8) - RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    if (*(float *)(*(int *)(g_78bc20 + 0x8c64) + 8) < 0.0f) {
        *(float *)(*(int *)(g_78bc20 + 0x8c64) + 8) = 0.0f;
    }
    if (*(float *)(*(int *)(g_78bc20 + 0x8c64) + 8) > 0.0f) {
        return;
    }
    v5 = 25.0f;
    if ((float)*(int *)input > v5 || *(int *)((int)input + 76) == 0x4650) {
        Func_00670880();  // EMessageBox::IncrementMenuSelectionRow()
    } else {
        if ((float)*(int *)input < -v5 || *(int *)((int)input + 76) == 0) {
            Func_00670900();  // EMessageBox::DecrementMenuSelectionRow()
        }
    }
    if (m_10 == 4) {
        if (*(unsigned char *)((int)input + 39)) {
            Cancel();
        }
        return;
    }
    if (m_10 == 8) {
        if (*(unsigned char *)((int)input + 28)) {
            m_c = 3;
        } else {
            if (*(unsigned char *)((int)input + 29)) {
                m_c = 4;
            } else {
                if (*(unsigned char *)((int)input + 31)) {
                    m_c = 5;
                } else {
                    if (*(unsigned char *)((int)input + 32)) {
                        m_c = 6;
                    }
                }
            }
        }
        return;
    }
    if (*(unsigned char *)((int)input + 29)) {
        m_118 = m_11c - 1;
        m_118 = m_118;
        Cancel();
        return;
    }
    if (*(unsigned char *)((int)input + 28)) {
        Cancel();
    }
}

struct Ar66faf0 { float x, y; Ar66faf0() {} };

inline void EMessageBox::St2_0066faf0(float *p, float a, float b)
{
    p[0] = a;
    p[1] = b;
}

// EMessageBox::RenderGraphPaperBackground(EVec2, EVec2&, float&, EVec2&, unsigned int, bool, bool)
float EMessageBox::RenderGraphPaperBackground(float a0, float a1, int a2, int a3, int a4, int a5, unsigned char a6, unsigned char a7)
{
    float v48;
    float v46;
    float v209;
    float v205;
    float v201;
    float v176;
    int v172;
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
    int v181;
    int v137;
    float v133;
    float v31;
    float v25;

    v172 = 0x12c;
    v31 = 0.0f;
    v25 = 0.0f;
    m_140 = m_140 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    v25 = m_140 / 3e+02f;
    if (v25 > 1.0f) {
        v25 = 1.0f;
        m_140 = 3e+02f;
    }
    Ar66faf0 v12[4];
    v88 = v25 * 1.8e+02f + -1.8e+02f;
    if (a6) {
        v12[0].x = 3e+02f;
        v12[0].y = 6.5e+02f;
        St2_0066faf0(&v12[1].x, 8e+01f, 4.6e+02f);
        St2_0066faf0(&v12[2].x, 1.2e+02f, 3.8e+02f);
        *(S8 *)&v12[3].x = *(S8 *)a2;
    } else {
        *(S8 *)&v12[0].x = *(S8 *)a2;
        St2_0066faf0(&v12[1].x, 1.6e+02f, 3.8e+02f);
        St2_0066faf0(&v12[2].x, 8e+01f, 4.6e+02f);
        St2_0066faf0(&v12[3].x, 1.2e+02f, 6.5e+02f);
        v88 = v25 * -1.8e+02f + 1.8e+02f;
    }
    Func_00651990((int)&v201, v25, (int)&v12[0].x, (int)&v12[1].x, (int)&v12[2].x, (int)&v12[3].x);
    v52 = 0.5f;
    v216 = 0.7f;
    v212 = 1.0f;
    v189 = 1.0f;
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(m_114, *(unsigned int *)&v181, *(unsigned int *)&v137);
    v185 = (float)(unsigned int)v181;
    v133 = (float)(unsigned int)v137;
    v167 = v185 / 2.0f;
    v163 = v133 / 2.0f;
    v127 = KD(a0) / v185;
    v123 = KD(a1) / v133;
    if (a7) {
        v201 = v201 - v167;
        v176 = v176 - v163;
    }
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_114, v201, v176, a5, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v52, (const EVec2 *)&v167, (const EVec2 *)&v127, v88, 0, 0, 0, 0);
    v48 = 0.0f;
    v46 = 0.0f;
    v209 = 0.0f;
    v205 = 1.0f;
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(m_114, v201, (float)(v176 + 4.0f), a5 - 1, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v48, (const EVec2 *)&v167, (const EVec2 *)&v127, v88, 0, 0, 0, 0);
    *(S8 *)a2 = *(S8 *)&v201;
    *(float *)a3 = v88;
    *(EVec2 *)a4 = *(EVec2 *)&v201 + *(EVec2 *)&v167;
    return v25;
}

// EMessageBox::IncrementMenuSelectionRow()
void EMessageBox::IncrementMenuSelectionRow()
{
    m_118 = m_118 + 1;
    if (m_118 >= m_11c) {
        m_118 = m_11c - 1;
        return;
    }
    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

// EMessageBox::DecrementMenuSelectionRow()
void EMessageBox::DecrementMenuSelectionRow()
{
    m_118 = m_118 - 1;
    if (m_118 < 0) {
        m_118 = 0;
        return;
    }
    ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
}

// EMessageBox::Cancel()
int EMessageBox::Cancel()
{
    m_140 = 0.0f;
    m_148 = 0;
    return ((V11_ii *)*(int *)(g_78bc20 + 0x198))->Call(((V8_isii *)*(int *)(g_78bc20 + 0x198))->Call("JournalDown", 0, 0));
}

// EMessageBox::ItemSelected()
void EMessageBox::ItemSelected()
{
    if ((m_10 & 1)) {
        if (m_118 == 0) {
            m_c = 0;
        } else {
            if (m_118 == 1) {
                m_c = 1;
            }
        }
        return;
    }
    if ((m_10 & 2)) {
        m_c = 2;
        return;
    }
    if ((m_10 & 4)) {
        m_c = 2;
    }
}

// EMessageBoxManager::EMessageBoxManager()
int EMessageBoxManager::Construct()
{
    int v5;

    v5 = (int)_aligned_malloc(48, 16);
    m_4 = v5 != 0 ? ((Unk *)v5)->Func_00671270("Message box's", 5, 0, 15) : 0;
    m_c = 0;
    return (int)this;
}

// EMessageBoxManager::~EMessageBoxManager()
void EMessageBoxManager::Destruct()
{
    if (m_4 != 0) {
        delete (D_00671340 *)m_4;
        m_4 = 0;
    }
}

// EMessageBoxManager::ItemSelected()
void EMessageBoxManager::ItemSelected()
{
    int v11;
    int v5;

    v11 = 0;
    v5 = 0;
    v5 = 0;
    v11 = Elem<24, 0x154>(m_4, v5);
    for (; v5 <= *(int *)(m_4 + 20); v5 = v5 + 1, v11 = v11 + 0x154) {
        if (!Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        if (*(int *)v11 == m_8) {
            ((Unk *)v11)->Func_006709e0();  // EMessageBox::ItemSelected()
        }
    }
}

// EMessageBoxManager::AddMessageBox(char const*, unsigned int, bool (*)(), bool)
int EMessageBoxManager::AddMessageBox(const char *str, unsigned int a1, int a2, bool a3)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = ((Unk *)m_4)->Func_006713f0();
    if (v5 == 0) {
        return -1;
    }
    m_c = a3;
    v21 = *(int *)(g_78bc20 + 0x8c64);
    if (!Bool(*(int *)v21 != 0) || (v26 = *(int *)(g_78bc20 + 0x8c64), Bool(*(int *)v26 != 0)) && (v28 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0), Bool((int)(*(int *)(v28 + 0x100) == *(int *)(v28 + 0x15c))))) {
                *(unsigned char *)(g_78bc20 + 0x9034) = 1;
            }
    if (((EMeshEntity *)*(int *)(g_78bc20 + 0x8190))->InAction(g_77ea38) || ((EMeshEntity *)*(int *)(g_78bc20 + 0x8190))->InAction(g_77ea64)) {
        *(unsigned char *)(g_78bc20 + 0x9034) = 0;
    }
    v11 = ((Unk *)m_4)->Func_00671680(v5);
    m_8 = *(int *)v11;
    ((Unk *)v11)->Func_0066f4e0();  // EMessageBox::StartUp()
    ((EMessageBox *)v11)->ShowMessage((int)str, a1);
    *(int *)(v11 + 4) = a2;
    if (!m_c && !Bool(*(int *)Slot(*(int *)(g_78bc20 + 0x8c64)) != 0)) {
        ((V33_i *)*(int *)(g_78bc20 + 0x198))->Call();
    }
    if (!m_c) {
        ((V11_ii *)*(int *)(g_78bc20 + 0x198))->Call(((V8_isii *)*(int *)(g_78bc20 + 0x198))->Call("JournalUp", 0, 0));
    }
    return *(int *)v11;
}

// EMessageBoxManager::Handle_controls(Input*)
void EMessageBoxManager::Handle_controls(Input *input)
{
    int v21;
    int v11;
    int v5;

    v21 = 0;
    v11 = 0;
    v5 = 0;
    v5 = 0;
    v21 = Elem<24, 0x154>(m_4, v5);
    for (; v5 <= *(int *)(m_4 + 20); v5 = v5 + 1, v21 = v21 + 0x154) {
        if (!Bool((int)(*(int *)v21 != 0))) {
            continue;
        }
        if (*(int *)v21 == m_8) {
            if (*(int *)(v21 + 4) != 0) {
                if (((bool (*)())*(int *)(v21 + 4))()) {
                    DeleteMessageBox(v21, v11);
                }
            } else {
                ((EMessageBox *)v21)->Handle_controls((int)input);
            }
            return;
        }
        v11 = v21;
    }
}

// EMessageBoxManager::DeleteMessageBoxId(unsigned int)
void EMessageBoxManager::DeleteMessageBoxId(unsigned int a0)
{
    int v21;
    int v11;
    int v5;

    v21 = 0;
    v11 = 0;
    v5 = 0;
    v5 = 0;
    v21 = Elem<24, 0x154>(m_4, v5);
    for (; v5 <= *(int *)(m_4 + 20); v5 = v5 + 1, v21 = v21 + 0x154) {
        if (!Bool((int)(*(int *)v21 != 0))) {
            continue;
        }
        if (*(int *)v21 == a0 && *(int *)v21 == m_8) {
            DeleteMessageBox(v21, v11);
        }
        v11 = v21;
    }
}

// EMessageBoxManager::CancelMessageBoxID(unsigned int)
void EMessageBoxManager::CancelMessageBoxID(unsigned int a0)
{
    int v21;
    int v11;
    int v5;

    v21 = 0;
    v11 = 0;
    v5 = 0;
    v5 = 0;
    v21 = Elem<24, 0x154>(m_4, v5);
    for (; v5 <= *(int *)(m_4 + 20); v5 = v5 + 1, v21 = v21 + 0x154) {
        if (!Bool((int)(*(int *)v21 != 0))) {
            continue;
        }
        if (*(int *)v21 == a0 && *(int *)v21 == m_8) {
            ((EMessageBox *)v21)->Cancel();
        }
        v11 = v21;
    }
}

// EMessageBoxManager::DeleteMessageBox(EMessageBox*, EMessageBox*)
void EMessageBoxManager::DeleteMessageBox(EMessageBox *messageBox, EMessageBox *messageBox2)
{
    if (messageBox == 0) {
        return;
    }
    ((Unk *)m_4)->Func_006715d0((int)messageBox);
    if (messageBox2 != 0) {
        m_8 = *(int *)messageBox2;
    } else {
        if (*(int *)(m_4 + 20) > -1) {
            m_8 = *(int *)AtN<340>(*(int *)(m_4 + 24), *(int *)(m_4 + 20));
        } else {
            m_8 = 0;
        }
    }
    if (!m_c && *(int *)(m_4 + 16) == 0 && !Bool(*(int *)Slot(*(int *)(g_78bc20 + 0x8c64)) != 0) && !((EMeshEntity *)*(int *)(g_78bc20 + 0x8190))->InAction(g_77ea38) && !((EMeshEntity *)*(int *)(g_78bc20 + 0x8190))->InAction(g_77ea64)) {
        ((V34_i *)*(int *)(g_78bc20 + 0x198))->Call();
    }
}

// EMessageBoxManager::GetMsgBoxResult(unsigned int, char*)
int EMessageBoxManager::GetMsgBoxResult(unsigned int a0, char *a1)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = 0;
    v11 = 0;
    v5 = 0;
    v5 = 0;
    v21 = Elem<24, 0x154>(m_4, v5);
    for (; v5 <= *(int *)(m_4 + 20); v5 = v5 + 1, v21 = v21 + 0x154) {
        if (!Bool((int)(*(int *)v21 != 0))) {
            continue;
        }
        if (*(int *)v21 == a0) {
            if (a1 != 0) {
                (int)strncpy((char *)a1, (const char *)(v21 + 20), 255);
                *(unsigned char *)((int)a1 + 254) = 0;
            }
            v26 = ((EMessageBox *)v21)->GetResult();
            if (*(int *)v21 == m_8 && v26 != 7) {
                DeleteMessageBox(v21, v11);
            }
            return v26;
        }
        v11 = v21;
    }
    return 7;
}

// EMessageBoxManager::RenderAll()
void EMessageBoxManager::RenderAll()
{
    int v21;
    int v11;
    int v5;

    v21 = 0;
    v5 = 102;
    v11 = 0;
    v11 = 0;
    v21 = Elem<24, 0x154>(m_4, v11);
    for (; v11 <= *(int *)(m_4 + 20); v11 = v11 + 1, v21 = v21 + 0x154) {
        if (!Bool((int)(*(int *)v21 != 0))) {
            continue;
        }
        if (*(int *)v21 == m_8) {
            ((EMessageBox *)v21)->Render(v5);
            return;
        }
    }
}

int Class_00671270::Func_00671270(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 0x154, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 0x154 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_00671340::Func_00671340()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 0x154 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 0x154) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((D_0066f4b0 *)v11)->~D_0066f4b0();
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_006713f0::Func_006713f0()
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

    if (m_10 == m_c && (m_2c & 1)) {
        v26 = m_c << 1;
        v70 = m_28;
        v39 = (int)_aligned_malloc(v26 * 0x154, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 0x154);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 0x154 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 0x154 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 0x154) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? ((EMessageBox *)v59)->Construct() : 0;
        v83 = m_24;
        m_24 = m_24 + 1;
        *(int *)v11 = K(v83 << 16 | v5 & 0xffff);
        if (m_24 == 0) {
            m_24 = -0x8000;
        }
        m_10 = m_10 + 1;
        m_20 = v5 + 1;
        if (m_14 < v5) {
            m_14 = v5;
        }
        return *(int *)v11;
    }
    return 0;
}

void Class_006715d0::Func_006715d0(int a0)
{
    int v5;

    *(int *)a0 = 0;
    ((D_0066f4b0 *)a0)->~D_0066f4b0();
    v5 = *(int *)a0 & 0xffff;
    if (v5 < m_20) {
        m_20 = v5;
    }
    if (v5 == m_14) {
        do {
            a0 = a0 - 0x154;
            m_14 = m_14 - 1;
        } while (m_14 >= 0 && !Bool((int)(*(int *)a0 != 0)));
    }
    m_10 = m_10 - 1;
}

int Class_00671680::Func_00671680(int a0)
{
    int v5;

    v5 = Func_00671aa0(a0);
    return v5;
}

int Class_006716b0::Func_006716b0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 0x520, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 0x520 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

int Class_00671780::Func_00671780()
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

    if (m_10 == m_c && (m_2c & 1)) {
        v26 = m_c << 1;
        v70 = m_28;
        v39 = (int)_aligned_malloc(v26 * 0x520, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 0x520);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 0x520 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 0x520 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 0x520) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? ((ETutorialBox *)v59)->Construct() : 0;
        v83 = m_24;
        m_24 = m_24 + 1;
        *(int *)v11 = K(v83 << 16 | v5 & 0xffff);
        if (m_24 == 0) {
            m_24 = -0x8000;
        }
        m_10 = m_10 + 1;
        m_20 = v5 + 1;
        if (m_14 < v5) {
            m_14 = v5;
        }
        return *(int *)v11;
    }
    return 0;
}

void Class_00671960::Func_00671960(int a0)
{
    int v21;
    S8 v11;
    int v5;

    *(int *)a0 = 0;
    v21 = a0 + 0x310;
    ((Unk *)v21)->Func_00485280();
    ((Unk *)v21)->Func_00408960(0, 0);
    if ((K(0) & 1)) {
        _aligned_free((void *)a0);
    }
    v5 = *(int *)a0 & 0xffff;
    if (v5 < m_20) {
        m_20 = v5;
    }
    if (v5 == m_14) {
        do {
            a0 = a0 - 0x520;
            m_14 = m_14 - 1;
        } while (m_14 >= 0 && !Bool((int)(*(int *)a0 != 0)));
    }
    m_10 = m_10 - 1;
}

int Class_00671a20::Func_00671a20(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 0x520 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_00671a20::Func_00671a70(int a0)
{
    int v5;

    v5 = Func_00671a20(a0);
    return v5;
}

int Class_00671680::Func_00671aa0(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 0x154 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}
