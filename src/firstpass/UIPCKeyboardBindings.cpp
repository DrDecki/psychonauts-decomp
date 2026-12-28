// First pass, UIPCKeyboardBindings.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S60 { int m[15]; };
struct S5924 { int m[1481]; };

// globals, named after their address
extern S16 g_78d308_v4;
extern S16 g_78d318_v4;
extern char g_71b80c_c;
extern char g_71b8ac_c;
extern char g_71b93c_c;
extern char g_71b99c_c;
extern char g_78d308_c;
extern char g_791508_c;
extern char g_791528_c;
extern char g_7915fc_c;
extern double g_703698_d;
extern float g_71b7fc_f;
extern float g_71b800_f;
extern float g_71b804_f;
extern float g_78d268_f;
extern float g_78d26c_f;
extern int g_78bc20;
extern int g_78d270;
extern int g_78d2e4;
extern unsigned char g_78d254_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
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
struct V12_ii {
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
    virtual int Call(int);
};
struct V18_ii {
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
    virtual int Call(int);
};
struct V19_i {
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
    virtual int Call();
};
struct V19_is {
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
    virtual int Call(const char *);
};
struct V19_ii {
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
    virtual int Call(int);
};
struct V20_ii {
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
    virtual int Call(int);
};

// member functions of any class
struct Unk {
    bool Func_004067d0(int, int, int);
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_00668790(int);
    int Func_00669300(int);
    int Func_00669a30(int);
    int Func_0066a0e0(int);
    int Func_0066a300();
    int Func_0066a3f0();
    int Func_0066a5f0(int, int);
    int Func_0066a5f0(int, unsigned char);
    int Func_0066a660();
    int Func_0066a6c0(int, int);
    int Func_0066a6c0(int, unsigned char);
    int Func_0066a730();
    bool Func_0066a790(int, int, int);
    bool Func_0066a790(int, int, unsigned char);
    bool Func_0066a830(int, int, int);
    bool Func_0066a830(int, int, unsigned char);
};

bool Func_004059b0(int, int, int);
int Func_00405b10(int, int);
int Func_00405b30(int, int);
int Func_00405b70(int);
int Func_00405b80(int);
int Func_00405b90(int);
int Func_00651990(int, float, int, int, int, int);
int Func_006686e0();
bool InputPressed(PHYSICAL_INPUT, bool, void *);

class Class_00407c90 : public Unk {
public:
    int Func_0066a660();
    int Func_0066a730();

    int m_0;
};

class Class_0066a5f0 : public Unk {
public:
    int Func_0066a5f0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0066a6c0 : public Unk {
public:
    int Func_0066a6c0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0066a790 : public Unk {
public:
    bool Func_0066a790(int a0, int a1, unsigned char a2);
};

class Class_0066a830 : public Unk {
public:
    bool Func_0066a830(int a0, int a1, unsigned char a2);
};

class EBitmapButton : public Unk {
public:
    int Construct(unsigned int);
};

class EFont : public Unk {
public:
    float DisplayText2(float, float, int, int, int, int, int, int, float, int, int, float, int);
};

class EGameSettingsList : public Unk {
public:
    int FindSetting(int, int);
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class EKBGridBoundary : public Unk {
public:
    int Construct();
    int Func_00669a30(int a0);
    int Destruct();
    void Render();
    int Part_006698c0_91(int p, const V2 &a, const V2 &b);
    int Part_00669a60_1(int a100);

    int m_0;
    char pad4[0x50];
    int m_54;
    char pad58[0x24];
    int m_7c;
    int m_80;
    char pad84[0x4];
    int m_88;
};

class EKBTextButton : public Unk {
public:
    int Construct(GAME_ACTION a0, INPUT_MAP a1);
    int Func_00668790(int a0);
    int Destruct();
    void Render();
    void OnClicked(EWidget *widget);
    void BindAction(PHYSICAL_INPUT a0);
    int BindAction(int);

    int m_0;
    char pad4[0x4];
    int m_8;
    char padc[0x10];
    float m_1c;
    char pad20[0x8];
    float m_28;
    char pad2c[0x28];
    int m_54;
    char pad58[0x34];
    int m_8c;
    int m_90;
    char pad94[0x4];
    int m_98;
    int m_9c;
    unsigned char m_a0;
};

class EKBWidgetGrid : public Unk {
public:
    int Construct(const EVec2 &vec2);
    int Func_0066a0e0(int a0);
    int Destruct();
    int ChangeDisplayIndex(int a0);
    void LoadDefaults();
    void RestoreBindings();
    int CommitBindings();

    int m_0;
    char pad4[0x58];
    int m_5c;
    char pad60[0x1c];
    int m_7c;
    int m_80;
};

class EKeyboardBindingsWidget : public Unk {
public:
    int Construct();
    int Func_00669300(int a0);
    int Destruct();
    void OnClicked(EWidget *widget);
    void Render();

    int m_0;
    char pad4[0x50];
    int m_54;
    char pad58[0x20];
    unsigned char m_78;
    char pad79[0x3];
    int m_7c;
    char pad80[0x4];
    float m_84;
    unsigned char m_88;
    unsigned char m_89;
    char pad8a[0x2];
    int m_8c;
    int m_90;
    int m_94;
    int m_98;
    int m_9c;
    int m_a0;
    int m_a4;
    int m_a8;
};

class ELoadSaveGame : public Unk {
public:
    int WriteProfileOptionsToFile(int, EGameOptions *);
};

class ERenderer : public Unk {
public:
    int GetTextureDimensions(unsigned int, unsigned int &, unsigned int &);
};

class ESpriteManager : public Unk {
public:
    int AddSprite(unsigned int, float, float, unsigned int, const EBox2 *, const EVec4 *, const EVec2 *, const EVec2 *, float, EVec2 *, unsigned int, unsigned int, EBox2 *);
};

class ETextButton : public Unk {
public:
    int Construct(const char *);
    int Destruct();
    int SetSizeFromString();
};

class EWidget : public Unk {
public:
    int AddChild(EWidget *);
    int Construct();
    int Destruct();
    int DrawCurveyBox(EBox2 &, const EVec4 &);
    int DrawSpriteInBox(int, int, int, int, int, float);
    int OnClicked(EWidget *);
    int Render();
    int ScaleBox(EBox2 &, const EVec2 &);
    int SetFontSize(const EVec2 &);
    int SetPos(const EVec2 &);
    int SetSize(const EVec2 &);
    int SetVisible(int);
};

class EWidgetMenu : public Unk {
public:
    int Construct();
    int Destruct();
};

// InputPressed(PHYSICAL_INPUT, bool, void*)
bool InputPressed(PHYSICAL_INPUT a0, bool a1, void *a2)
{
    if (a1) {
        if ((int)a0 != 1) {
            ((EKBTextButton *)a2)->BindAction((int)a0);
        } else {
            g_78d254_b = 0;
            *(unsigned char *)((int)a2 + 160) = 0;
        }
        return false;
    }
    return true;
}

// EKBTextButton::EKBTextButton(GAME_ACTION, INPUT_MAP)
int EKBTextButton::Construct(GAME_ACTION a0, INPUT_MAP a1)
{
    float v11;
    float v5;

    ((ETextButton *)this)->Construct(0);
    m_0 = (int)&g_71b80c_c;
    m_a0 = 0;
    m_98 = (int)a1;
    m_9c = (int)a0;
    v11 = 175.0f;
    v5 = 16.0f;
    ((EWidget *)this)->SetSize(*(const EVec2 *)&v11);
    return (int)this;
}

int EKBTextButton::Func_00668790(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EKBTextButton::~EKBTextButton()
int EKBTextButton::Destruct()
{
    m_0 = (int)&g_71b80c_c;
    return ((ETextButton *)this)->Destruct();
}

// EKBTextButton::Render()
void EKBTextButton::Render()
{
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    float v70;
    float v59;
    float v45;
    int v39;
    S16 v28;
    float v26;
    float v21;
    int v11;
    int v5;

    ((V19_ii *)this)->Call(Func_00405b90(Func_00405b30(m_9c, m_98)));
    ((EWidget *)this)->Render();
    v39 = m_8c;
    v83 = (int)this + 28;
    v70 = KD(*(float *)(v83 + 8)) - *(float *)v83;
    *(int *)&v70 = *(int *)&v70 & 0x7fffffff;
    v26 = v70 * 0.5f + m_1c;
    v21 = m_28 - 6.0f;
    v11 = 8;
    v5 = Bool((int)((m_8 & 2) != 0)) ? (int)this + 60 : (int)this + 44;
    ((EFont *)m_90)->DisplayText2(v26, v21, v39, v11, v5, (int)this + 124, (int)this + 76, m_54, 0.0f, 0, 0, 0.0f, 0);
    *(S16 *)&v28 = *(S16 *)((int)this + 28);
    v59 = 1.0f;
    v45 = 1.25f;
    ((EWidget *)this)->ScaleBox(*(EBox2 *)&v28, *(const EVec2 *)&v59);
    if (m_a0) {
        v91 = *(int *)(g_78bc20 + 0x8c84);
        *(unsigned char *)(v91 + 49) = 1;
        ((EWidget *)this)->DrawCurveyBox(*(EBox2 *)&v28, *(const EVec4 *)&g_791528_c);
        v92 = *(int *)(g_78bc20 + 0x8c84);
        *(unsigned char *)(v92 + 49) = 0;
        return;
    }
    if (Bool((int)((m_8 & 2) != 0)) && !g_78d254_b) {
        v93 = *(int *)(g_78bc20 + 0x8c84);
        *(unsigned char *)(v93 + 49) = 1;
        ((EWidget *)this)->DrawCurveyBox(*(EBox2 *)&v28, *(const EVec4 *)&g_78d308_c);
        v94 = *(int *)(g_78bc20 + 0x8c84);
        *(unsigned char *)(v94 + 49) = 0;
    }
}

// EKBTextButton::OnClicked(EWidget*)
void EKBTextButton::OnClicked(EWidget *widget)
{
    if (g_78d254_b) {
        return;
    }
    ((EWidget *)this)->OnClicked(widget);
    Func_00405b10((int)&Func_006686e0, (int)this);  // InputPressed(PHYSICAL_INPUT, bool, void*)
    g_78d254_b = 1;
    m_a0 = 1;
}

// EKBTextButton::BindAction(PHYSICAL_INPUT)
void EKBTextButton::BindAction(PHYSICAL_INPUT a0)
{
    Func_004059b0(m_9c, (int)a0, m_98);
    g_78d254_b = 0;
    m_a0 = 0;
}

// EKeyboardBindingsWidget::EKeyboardBindingsWidget()
int EKeyboardBindingsWidget::Construct()
{
    float v223;
    int v198;
    float v194;
    float v190;
    int v148;
    float v144;
    S8 v140;
    int v106;
    S8 v102;
    int v96;
    S8 v85;
    int v80;
    S8 v43;
    int v38;
    S8 v34;
    int v24;
    S8 v19;
    int v8;
    S8 v157;
    int v153;
    float v117;
    float v113;
    int v94;
    S8 v93;
    S8 v92;
    int v91;
    S8 v83;
    S8 v70;
    float v59;
    float v45;
    float v39;
    int v28;
    int v26;
    int v21;
    float v11;
    int v5;

    ((EWidgetMenu *)this)->Construct();
    m_0 = (int)&g_71b8ac_c;
    v39 = 4e+01f;
    v59 = 6.4e+02f - v39 * 2.0f;
    v11 = 4.8e+02f - v39 * 2.0f;
    (*(float *)&v70) = v59;
    *(float *)((char *)&v70 + 4) = v11;
    ((EWidget *)this)->SetSize(*(const EVec2 *)&v70);
    (*(float *)&v83) = v39;
    *(float *)((char *)&v83 + 4) = v39;
    ((EWidget *)this)->SetPos(*(const EVec2 *)&v83);
    v45 = g_71b800_f * 6.0f + g_71b7fc_f * 5.0f;
    v91 = (int)_aligned_malloc(140, 16);
    m_94 = v91 != 0 ? ((EKBGridBoundary *)v91)->Construct() : 0;
    (*(float *)&v92) = v59 - 4e+01f;
    *(float *)((char *)&v92 + 4) = v45;
    ((V12_ii *)m_94)->Call((int)&v92);
    (*(float *)&v93) = 3e+01f;
    *(float *)((char *)&v93 + 4) = 8e+01f;
    ((V11_ii *)m_94)->Call((int)&v93);
    ((EWidget *)this)->AddChild((EWidget *)(m_94));
    v94 = (int)_aligned_malloc(156, 16);
    m_90 = v94 != 0 ? (v148 = m_94 + 12, v144 = KD(*(float *)(v148 + 12)) - *(float *)(v148 + 4), *(int *)&v144 = *(int *)&v144 & 0x7fffffff, v190 = v144, v198 = m_94 + 12, v194 = KD(*(float *)(v198 + 8)) - *(float *)v198, *(int *)&v194 = *(int *)&v194 & 0x7fffffff, v223 = v194, v117 = v223, v113 = v190, ((EKBWidgetGrid *)v94)->Construct(*(const EVec2 *)&v117)) : 0;
    ((EWidget *)m_94)->AddChild((EWidget *)(m_90));
    v153 = (int)_aligned_malloc(152, 16);
    v21 = v153 != 0 ? ((ETextButton *)v153)->Construct(0) : 0;
    ((V19_is *)v21)->Call("/GLPC028TO/");
    ((ETextButton *)v21)->SetSizeFromString();
    (*(float *)&v157) = 175.25f;
    *(float *)((char *)&v157 + 4) = 357.0f;
    ((V11_ii *)v21)->Call((int)&v157);
    ((EWidget *)this)->AddChild((EWidget *)v21);
    m_9c = v21;
    v8 = (int)_aligned_malloc(152, 16);
    v21 = v8 != 0 ? ((ETextButton *)v8)->Construct(0) : 0;
    ((V19_is *)v21)->Call("/GLPC026TO/");
    ((ETextButton *)v21)->SetSizeFromString();
    (*(float *)&v19) = 335.88f;
    *(float *)((char *)&v19 + 4) = 357.0f;
    ((V11_ii *)v21)->Call((int)&v19);
    ((EWidget *)this)->AddChild((EWidget *)v21);
    m_98 = v21;
    v24 = (int)_aligned_malloc(152, 16);
    v21 = v24 != 0 ? ((ETextButton *)v24)->Construct(0) : 0;
    ((V19_is *)v21)->Call("/GLPC027TO/");
    ((ETextButton *)v21)->SetSizeFromString();
    (*(float *)&v34) = 404.38f;
    *(float *)((char *)&v34 + 4) = 357.0f;
    ((V11_ii *)v21)->Call((int)&v34);
    ((EWidget *)this)->AddChild((EWidget *)v21);
    m_a0 = v21;
    v38 = (int)_aligned_malloc(152, 16);
    v21 = v38 != 0 ? ((ETextButton *)v38)->Construct(0) : 0;
    ((V19_is *)v21)->Call("/GLPC036TO/");
    (*(float *)&v43) = 253.0f;
    *(float *)((char *)&v43 + 4) = 24.0f;
    ((V11_ii *)v21)->Call((int)&v43);
    ((ETextButton *)v21)->SetSizeFromString();
    *(S16 *)(v21 + 60) = g_78d318_v4;
    ((EWidget *)this)->AddChild((EWidget *)v21);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/textures/MenuUI/Journal/Options_KeyboardIcon.dds", 1, 0);
    v80 = (int)_aligned_malloc(152, 16);
    v28 = v80 != 0 ? ((EBitmapButton *)v80)->Construct(((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0)) : 0;
    (*(float *)&v85) = 177.0f;
    *(float *)((char *)&v85 + 4) = 2.0f;
    ((V11_ii *)v28)->Call((int)&v85);
    ((EWidget *)this)->AddChild((EWidget *)v28);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\UI\\ArrowSquare.tga", 1, 0);
    v26 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    v96 = (int)_aligned_malloc(152, 16);
    m_a4 = v96 != 0 ? ((EBitmapButton *)v96)->Construct(((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0)) : 0;
    *(float *)(m_a4 + 132) = 9e+01f;
    (*(float *)&v102) = 112.0f;
    *(float *)((char *)&v102 + 4) = 34.0f;
    ((V11_ii *)m_a4)->Call((int)&v102);
    *(S16 *)(m_a4 + 44) = g_78d318_v4;
    *(S16 *)(m_a4 + 60) = g_78d308_v4;
    ((V18_ii *)m_a4)->Call(0);
    ((EWidget *)this)->AddChild((EWidget *)(m_a4));
    v106 = (int)_aligned_malloc(152, 16);
    m_a8 = v106 != 0 ? ((EBitmapButton *)v106)->Construct(((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0)) : 0;
    *(float *)(m_a8 + 132) = -9e+01f;
    (*(float *)&v140) = 107.0f;
    *(float *)((char *)&v140 + 4) = 3.5e+02f;
    ((V11_ii *)m_a8)->Call((int)&v140);
    *(S16 *)(m_a8 + 44) = g_78d318_v4;
    *(S16 *)(m_a8 + 60) = g_78d308_v4;
    ((EWidget *)this)->AddChild((EWidget *)(m_a8));
    return (int)this;
}

int EKeyboardBindingsWidget::Func_00669300(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EKeyboardBindingsWidget::~EKeyboardBindingsWidget()
int EKeyboardBindingsWidget::Destruct()
{
    m_0 = (int)&g_71b8ac_c;
    return ((EWidgetMenu *)this)->Destruct();
}

// EKeyboardBindingsWidget::OnClicked(EWidget*)
void EKeyboardBindingsWidget::OnClicked(EWidget *widget)
{
    if ((int)widget == m_a0) {
        ((Unk *)m_90)->Func_0066a3f0();  // EKBWidgetGrid::RestoreBindings()
        ((V20_ii *)this)->Call(1);
        return;
    }
    if ((int)widget == m_9c) {
        ((Unk *)m_90)->Func_0066a300();  // EKBWidgetGrid::LoadDefaults()
        return;
    }
    if ((int)widget == m_98) {
        ((EKBWidgetGrid *)m_90)->CommitBindings();
        ((V20_ii *)this)->Call(1);
        return;
    }
    if ((int)widget == m_a4) {
        ((EKBWidgetGrid *)m_90)->ChangeDisplayIndex(-1);
        return;
    }
    if ((int)widget == m_a8) {
        ((EKBWidgetGrid *)m_90)->ChangeDisplayIndex(1);
    }
}

// EKeyboardBindingsWidget::Render()
void EKeyboardBindingsWidget::Render()
{
    float v148;
    float v144;
    float v140;
    float v106;
    int v102;
    int v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    float v24;
    float v19;
    int v8;
    int v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    int v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    S8 v39;
    S8 v28;
    int v26;
    int v21;
    float v11;
    float v5;

    ((EWidget *)this)->Render();
    m_84 = m_84 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    v70 = m_84 / 6e+02f;
    if (v70 > 1.0f) {
        v70 = 1.0f;
    }
    if (m_88 && v70 == 1.0f) {
        m_78 = 1;
    } else {
        m_78 = 0;
    }
    v38 = 4;
    v34 = (int)&v59;
    while ((v38 = v38 - 1) >= 0) {
        v34 = v34 + 8;
    }
    v93 = v70 * 1.8e+02f + -1.8e+02f;
    if (!(g_78d270 & 1)) {
        g_78d270 = g_78d270 | 1;
        g_78d268_f = 6.4e+02f;
        g_78d26c_f = 5.2e+02f;
    }
    v11 = (6.4e+02f - g_78d268_f) * 0.5f;
    v5 = (4.8e+02f - g_78d26c_f) * 0.5f;
    v91 = v11;
    v83 = v5;
    if (m_88) {
        v59 = -1e+02f;
        v45 = 9.5e+02f;
        v43 = (int)&v39;
        *(float *)v43 = -3e+02f;
        *(float *)(v43 + 4) = 7.6e+02f;
        v80 = (int)&v28;
        *(float *)v80 = -2e+02f;
        *(float *)(v80 + 4) = 6.8e+02f;
        v26 = *(int *)&v91;
        v21 = *(int *)&v83;
    } else {
        *(int *)&v59 = *(int *)&v91;
        *(int *)&v45 = *(int *)&v83;
        v85 = (int)&v39;
        *(float *)v85 = 1.6e+02f;
        *(float *)(v85 + 4) = 5.8e+02f;
        v96 = (int)&v28;
        *(float *)v96 = 8e+01f;
        *(float *)(v96 + 4) = 6.6e+02f;
        v102 = (int)&v26;
        *(float *)v102 = 1.2e+02f;
        *(float *)(v102 + 4) = 8.5e+02f;
        v93 = v70 * -1.8e+02f + 1.8e+02f;
    }
    Func_00651990((int)&v113, v70, (int)&v59, (int)&v39, (int)&v28, (int)&v26);
    v92 = *(int *)(g_78bc20 + 0x89e0);
    if (v92 != 0) {
        ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(v92, *(unsigned int *)&v8, *(unsigned int *)&v157);
        v140 = g_78d268_f / (float)(unsigned int)v8;
        v106 = g_78d26c_f / (float)(unsigned int)v157;
        v24 = v140;
        v19 = v106;
        v148 = (float)(unsigned int)v8 / 2.0f;
        v144 = (float)(unsigned int)v157 / 2.0f;
        v153 = v148;
        v117 = v144;
        v113 = (float)(unsigned int)v8 * v24 / 3.5f + v113;
        v94 = (float)(unsigned int)v157 / 2.0f + v94;
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(v92, v113, v94, m_54, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&g_791508_c, (const EVec2 *)&v153, (const EVec2 *)&v24, v93, 0, 0, 0, 0);
    }
    if (!m_88 && v70 == 1.0f) {
        g_78d2e4 = 0;
        if (m_89 && m_7c != 0) {
            ((V19_i *)m_7c)->Call();
            m_89 = 0;
        } else {
            if (m_8c != 0) {
                ((V19_i *)m_8c)->Call();
                m_8c = 0;
            }
        }
        ((V18_ii *)this)->Call(0);
    }
}

inline int EKBGridBoundary::Part_006698c0_91(int p, const V2 &a, const V2 &b)
{
    *(V2 *)p = a;
    *(V2 *)(p + 8) = b;
    return p;
}

// EKBGridBoundary::EKBGridBoundary()
int EKBGridBoundary::Construct()
{
    int v94;
    S32 v93;
    int v92;
    int v91;
    float v83;
    float v70;
    int v59;
    int v45;
    int v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    ((EWidget *)this)->Construct();
    m_0 = (int)&g_71b93c_c;
    ((Unk *)((int)this + 128))->Func_0066a6c0(0, 0);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/SaylineCloud.dds", 1, 0);
    m_7c = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    v21 = 0.0f;
    v11 = 0.0f;
    v83 = 1.8e+02f;
    v70 = 25.0f;
    v28 = v83;
    v26 = v70;
    v39 = 0;
    for (; v39 < 6; v39 = v39 + 1) {
        v59 = (int)_aligned_malloc(16, 16);
        v45 = v59 != 0 ? Part_006698c0_91(v59, *(V2 *)&v21, *(V2 *)&v28) : 0;
        v94 = (int)this + 128;
        v91 = ((Unk *)v94)->Func_00408bc0(4, 1, 0);
        v92 = *(int *)(v94 + 8) + v91 * 4;
        v92 != 0 ? (*(int *)v92 = v45, v92) : 0;
        v11 = g_71b800_f + g_71b7fc_f + v11;
        v26 = g_71b800_f + g_71b7fc_f + v26;
    }
    return (int)this;
}

int EKBGridBoundary::Func_00669a30(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

inline int EKBGridBoundary::Part_00669a60_1(int a100)
{
    if ((K(1) & 1)) {
        _aligned_free((void *)a100);
    }
    return a100;
}

// EKBGridBoundary::~EKBGridBoundary()
int EKBGridBoundary::Destruct()
{
    S52 v26;
    int v21;
    int v11;
    int v5;

    m_0 = (int)&g_71b93c_c;
    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_80 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v21 = ((int *)m_88)[v5];
        v11 = v21;
        v11 != 0 ? Part_00669a60_1(v11) : 0;
    }
    ((Unk *)((int)this + 128))->Func_0066a730();
    return ((EWidget *)this)->Destruct();
}

// EKBGridBoundary::Render()
void EKBGridBoundary::Render()
{
    int v93;
    int v92;
    float v91;
    float v83;
    int v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((EWidget *)this)->Render();
    if (m_7c == 0) {
        return;
    }
    v26 = 1.0f;
    v21 = 1.0f;
    v11 = 1.0f;
    v5 = 0.5f;
    v70 = 0;
    for (; (unsigned int)v70 < ((unsigned int)m_80 >> 5 & 0x7ffffff); v70 = v70 + 1) {
        *(S16 *)&v59 = *(S16 *)((int *)m_88)[v70];
        v92 = (int)this + 28;
        v59 = v59 + *(float *)v92;
        v45 = v45 + *(float *)(v92 + 4);
        v93 = (int)this + 28;
        v39 = v39 + *(float *)v93;
        v28 = v28 + *(float *)(v93 + 4);
        v91 = 1.1f;
        v83 = 1.25f;
        ((EWidget *)this)->ScaleBox(*(EBox2 *)&v59, *(const EVec2 *)&v91);
        ((EWidget *)this)->DrawSpriteInBox(m_7c, (int)&v59, (int)&v26, m_54, 0, 0.0f);
    }
}

// EKBWidgetGrid::EKBWidgetGrid(EVec2 const&)
int EKBWidgetGrid::Construct(const EVec2 &vec2)
{
    int v223;
    S32 v198;
    int v194;
    int v190;
    float v148;
    float v144;
    int v140;
    S8 v106;
    int v102;
    int v96;
    float v85;
    float v80;
    float v43;
    float v38;
    int v34;
    float v24;
    float v19;
    float v8;
    S8 v157;
    S8 v153;
    int v117;
    S8 v113;
    S8 v94;
    int v93;
    S8 v92;
    S8 v91;
    int v83;
    S8 v70;
    S8 v59;
    int v45;
    int v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((EWidget *)this)->Construct();
    m_0 = (int)&g_71b99c_c;
    ((Unk *)((int)this + 132))->Func_0066a5f0(0, 0);
    ((Unk *)((int)this + 144))->Func_0066a5f0(0, 0);
    m_7c = 0;
    m_80 = 15;
    v19 = *(float *)&vec2;
    v8 = g_71b7fc_f * 2e+01f + g_71b800_f * 21.0f;
    (*(float *)&v59) = v19;
    *(float *)((char *)&v59 + 4) = v8;
    ((EWidget *)this)->SetSize(*(const EVec2 *)&v59);
    (*(float *)&v70) = 0.0f;
    *(float *)((char *)&v70 + 4) = 0.0f;
    ((EWidget *)this)->SetPos(*(const EVec2 *)&v70);
    v34 = (int)this + 12;
    v24 = KD(*(float *)(v34 + 8)) - *(float *)v34;
    *(int *)&v24 = *(int *)&v24 & 0x7fffffff;
    v26 = (v24 - g_71b804_f - g_71b7fc_f * g_703698_d) * 0.5f;
    v5 = 0.0f;
    v21 = 0.67f;
    v11 = 0.67f;
    v28 = 0;
    for (; v28 < 21; v28 = v28 + 1) {
        v21 = 0.67f;
        v11 = 0.67f;
        v83 = (int)_aligned_malloc(152, 16);
        v45 = v83 != 0 ? ((ETextButton *)v83)->Construct((const char *)(Func_00405b80(v28))) : 0;
        v43 = 1.8e+02f;
        v38 = 25.0f;
        (*(float *)&v91) = v43;
        *(float *)((char *)&v91 + 4) = v38;
        ((V12_ii *)v45)->Call((int)&v91);
        (*(float *)&v92) = 0.0f;
        *(float *)((char *)&v92 + 4) = v5 - 5.0f;
        ((V11_ii *)v45)->Call((int)&v92);
        *(S16 *)(v45 + 60) = g_78d318_v4;
        ((EWidget *)v45)->SetFontSize(*(const EVec2 *)&v21);
        ((EWidget *)this)->AddChild((EWidget *)v45);
        v21 = 0.9f;
        v11 = 0.9f;
        v93 = (int)_aligned_malloc(164, 16);
        v39 = v93 != 0 ? ((EKBTextButton *)v93)->Construct((GAME_ACTION)v28, (INPUT_MAP)0) : 0;
        v80 = 25.0f;
        (*(float *)&v94) = v26;
        *(float *)((char *)&v94 + 4) = v80;
        ((V12_ii *)v39)->Call((int)&v94);
        v85 = g_71b7fc_f + g_71b804_f;
        (*(float *)&v113) = v85;
        *(float *)((char *)&v113 + 4) = v5;
        ((V11_ii *)v39)->Call((int)&v113);
        ((EWidget *)v39)->SetFontSize(*(const EVec2 *)&v21);
        v140 = (int)this + 132;
        v96 = ((Unk *)v140)->Func_00408bc0(4, 1, 0);
        v102 = *(int *)(v140 + 8) + v96 * 4;
        v102 != 0 ? (*(int *)v102 = v39, v102) : 0;
        ((EWidget *)this)->AddChild((EWidget *)v39);
        v117 = (int)_aligned_malloc(164, 16);
        v39 = v117 != 0 ? ((EKBTextButton *)v117)->Construct((GAME_ACTION)v28, (INPUT_MAP)1) : 0;
        v144 = 25.0f;
        (*(float *)&v153) = v26;
        *(float *)((char *)&v153 + 4) = v144;
        ((V12_ii *)v39)->Call((int)&v153);
        v148 = g_71b7fc_f + ((double)v26 + (g_71b7fc_f + g_71b804_f));
        (*(float *)&v157) = v148;
        *(float *)((char *)&v157 + 4) = v5;
        ((V11_ii *)v39)->Call((int)&v157);
        ((EWidget *)v39)->SetFontSize(*(const EVec2 *)&v21);
        v223 = (int)this + 144;
        v190 = ((Unk *)v223)->Func_00408bc0(4, 1, 0);
        v194 = *(int *)(v223 + 8) + v190 * 4;
        v194 != 0 ? (*(int *)v194 = v39, v194) : 0;
        ((EWidget *)this)->AddChild((EWidget *)v39);
        v5 = g_71b7fc_f + g_71b800_f + v5;
    }
    return (int)this;
}

int EKBWidgetGrid::Func_0066a0e0(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EKBWidgetGrid::~EKBWidgetGrid()
int EKBWidgetGrid::Destruct()
{
    S44 v11;
    S60 v5;

    m_0 = (int)&g_71b99c_c;
    ((Unk *)((int)this + 144))->Func_0066a660();
    ((Unk *)((int)this + 132))->Func_0066a660();
    return ((EWidget *)this)->Destruct();
}

// EKBWidgetGrid::ChangeDisplayIndex(int)
int EKBWidgetGrid::ChangeDisplayIndex(int a0)
{
    float v39;
    int v28;
    int v26;
    int v21;
    float v11;
    float v5;

    v26 = m_80;
    v21 = m_7c + a0;
    if (v21 > v26) {
        v28 = v26;
        goto L_66a19a;
    }
    if (v21 < 0) {
        v28 = 0;
        goto L_66a19a;
    }
    v28 = v21;
    L_66a19a:;
    m_7c = v28;
    v39 = (g_71b800_f + g_71b7fc_f) * ((float)m_7c * -1.0f);
    v11 = 0.0f;
    v5 = v39;
    ((V11_ii *)this)->Call((int)&v11);
    if (m_7c == 0) {
        ((EWidget *)*(int *)(*(int *)(m_5c + 92) + 164))->SetVisible(0);
        ((V18_ii *)*(int *)(*(int *)(m_5c + 92) + 164))->Call(0);
    } else {
        ((EWidget *)*(int *)(*(int *)(m_5c + 92) + 164))->SetVisible(1);
        ((V18_ii *)*(int *)(*(int *)(m_5c + 92) + 164))->Call(1);
    }
    if (m_7c == m_80) {
        ((EWidget *)*(int *)(*(int *)(m_5c + 92) + 168))->SetVisible(0);
        return ((V18_ii *)*(int *)(*(int *)(m_5c + 92) + 168))->Call(0);
    }
    ((EWidget *)*(int *)(*(int *)(m_5c + 92) + 168))->SetVisible(1);
    return ((V18_ii *)*(int *)(*(int *)(m_5c + 92) + 168))->Call(1);
}

// EKBWidgetGrid::LoadDefaults()
void EKBWidgetGrid::LoadDefaults()
{
    int v91;
    S12 v83;
    S60 v70;
    int v59;
    int v45;
    S12 v39;
    S60 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = 0;
    for (; (unsigned int)v21 < 21; v21 = v21 + 1) {
        v11 = Func_00405b70(v21);
        v45 = *(int *)(g_78bc20 + 0x8c80);
        v26 = (int)&((S5924 *)(v45 + 20))[*(int *)(v45 + 12)];
        if (v26 != 0) {
            ((Unk *)v26)->Func_0066a790(v11, (int)&v5, 0);
        }
        Func_004059b0(v21, v5, 0);
        v91 = *(int *)(g_78bc20 + 0x8c80);
        v59 = (int)&((S5924 *)(v91 + 20))[*(int *)(v91 + 12)];
        if (v59 != 0) {
            ((Unk *)v59)->Func_0066a790(v11, (int)&v5, 1);
        }
        Func_004059b0(v21, v5, 1);
    }
}

// EKBWidgetGrid::RestoreBindings()
void EKBWidgetGrid::RestoreBindings()
{
    int v91;
    S12 v83;
    S60 v70;
    int v59;
    int v45;
    S12 v39;
    S60 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = 0;
    for (; (unsigned int)v21 < 21; v21 = v21 + 1) {
        v11 = Func_00405b70(v21);
        v45 = *(int *)(g_78bc20 + 0x8c80);
        v26 = (int)&((S5924 *)(v45 + 20))[*(int *)(v45 + 12)];
        if (v26 != 0) {
            ((Unk *)v26)->Func_004067d0(v11, (int)&v5, 0);
        }
        Func_004059b0(v21, v5, 0);
        v91 = *(int *)(g_78bc20 + 0x8c80);
        v59 = (int)&((S5924 *)(v91 + 20))[*(int *)(v91 + 12)];
        if (v59 != 0) {
            ((Unk *)v59)->Func_004067d0(v11, (int)&v5, 1);
        }
        Func_004059b0(v21, v5, 1);
    }
}

// EKBWidgetGrid::CommitBindings()
int EKBWidgetGrid::CommitBindings()
{
    int v83;
    int v70;
    S52 v59;
    int v45;
    int v39;
    S52 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = 0;
    for (; (unsigned int)v21 < 21; v21 = v21 + 1) {
        v11 = Func_00405b70(v21);
        v5 = Func_00405b30(v21, 0);
        v39 = *(int *)(g_78bc20 + 0x8c80);
        v26 = (int)&((S5924 *)(v39 + 20))[*(int *)(v39 + 12)];
        if (v26 != 0) {
            ((Unk *)v26)->Func_0066a830(v11, (int)&v5, 0);
        }
        v5 = Func_00405b30(v21, 1);
        v70 = *(int *)(g_78bc20 + 0x8c80);
        v45 = (int)&((S5924 *)(v70 + 20))[*(int *)(v70 + 12)];
        if (v45 != 0) {
            ((Unk *)v45)->Func_0066a830(v11, (int)&v5, 1);
        }
    }
    v83 = *(int *)(g_78bc20 + 0x8c80);
    return ((ELoadSaveGame *)v83)->WriteProfileOptionsToFile(*(int *)(v83 + 12), 0);
}

int Class_0066a5f0::Func_0066a5f0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_0066a660()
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

int Class_0066a6c0::Func_0066a6c0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_0066a730()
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

bool Class_0066a790::Func_0066a790(int a0, int a1, unsigned char a2)
{
    unsigned char v39;
    S28 v28;
    int v26;
    unsigned char v21;
    S28 v11;
    int v5;

    v5 = ((EGameSettingsList *)((int)this + 0x16fc))->FindSetting(a0, a2);
    if (v5 != 0) {
        *(int *)a1 = *(int *)(v5 + 8);
        v21 = 1;
        goto L_66a7d0;
    }
    v21 = 0;
    L_66a7d0:;
    if (v21) {
        return true;
    } else {
        v26 = ((EGameSettingsList *)((int)this + 0x1710))->FindSetting(a0, a2);
        if (v26 != 0) {
            *(int *)a1 = *(int *)(v26 + 8);
            v39 = 1;
            goto L_66a815;
        }
        v39 = 0;
        L_66a815:;
        if (v39) {
            return true;
        } else {
            return false;
        }
    }
}

bool Class_0066a830::Func_0066a830(int a0, int a1, unsigned char a2)
{
    unsigned char v59;
    int v45;
    S28 v39;
    int v28;
    unsigned char v26;
    int v21;
    S28 v11;
    int v5;

    v21 = *(int *)a1;
    v5 = ((EGameSettingsList *)((int)this + 0x16fc))->FindSetting(a0, a2);
    if (v5 != 0) {
        *(int *)(v5 + 12) = v21;
        *(int *)(v5 + 4) = 4;
        v26 = 1;
        goto L_66a880;
    }
    v26 = 0;
    L_66a880:;
    if (v26) {
        return true;
    } else {
        v45 = *(int *)a1;
        v28 = ((EGameSettingsList *)((int)this + 0x1710))->FindSetting(a0, a2);
        if (v28 != 0) {
            *(int *)(v28 + 12) = v45;
            *(int *)(v28 + 4) = 4;
            v59 = 1;
            goto L_66a8d5;
        }
        v59 = 0;
        L_66a8d5:;
        if (v59) {
            return true;
        } else {
            return false;
        }
    }
}
