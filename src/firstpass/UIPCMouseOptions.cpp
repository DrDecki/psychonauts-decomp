// First pass, UIPCMouseOptions.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S16 { int m[4]; };

// globals, named after their address
extern S16 g_78d318_v4;
extern char g_71ba0c_c;
extern char g_71badc_c;
extern char g_71bb34_c;
extern int g_78bc20;
extern int g_78d2e4;

// classes with a virtual destructor, the number is its slot
struct DV0 {
    virtual ~DV0();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_i {
    virtual int Call();
};
struct V0_ii {
    virtual int Call(int);
};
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
struct V14_i {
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
    virtual int Call();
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
struct V19_if {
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
    virtual int Call(float);
};
struct V20_f {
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
    virtual float Call();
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
    int Func_0066ac90(int);
    int Func_0066b590(int);
    int Func_0066b680();
    void Func_0066bae0();
};

int Func_004053e0(float);
float Func_00405430();

class Class_0066bae0 : public Unk {
public:
    void Func_0066bae0();
};

class EBitmapButton : public Unk {
public:
    int Construct(unsigned int);
};

class EDisplayOptionsWidget : public Unk {
public:
    int Construct();
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class EMenuPage : public Unk {
public:
    int Construct();
    int SetPageName(const char *);
    int SetParentName(const char *);
    int StartUp(EMenuPage *);
};

class EMouseOptionsWidget : public Unk {
public:
    int Construct();
    int Func_0066ac90(int a0);
    int Destruct();
    int OnClicked(EWidget *widget);
    void OnDragged(EWidget *widget);
    int Open();

    int m_0;
    char pad4[0x8c];
    int m_90;
    int m_94;
};

class EPCControlsWidget : public Unk {
public:
    int Construct();
};

class EPCOptionsPage : public Unk {
public:
    int Construct();
    int RenderMenu();
    void Destruct();
    void StartUp(EMenuPage *menuPage);
    void Shutdown();
    void ReInit();
    int Activate();
    void DrawMenu();
    int GoBack();

    int m_0;
    char pad4[0x12c];
    int m_130;
};

class EPCOptionsWidget : public Unk {
public:
    int Construct(EPCOptionsPage *pcOptionsPage);
    int Func_0066b590(int a0);
    int Destruct();
    void SetupSubMenus();
    void OnClicked(EWidget *widget);

    int m_0;
    char pad4[0x88];
    int m_8c;
    int m_90;
    int m_94;
    int m_98;
    int m_9c;
    int m_a0;
    int m_a4;
    int m_a8;
    int m_ac;
};

class EPCSoundOptionsWidget : public Unk {
public:
    int Construct();
};

class ESlider : public Unk {
public:
    int Construct();
};

class ETextButton : public Unk {
public:
    int Construct(const char *);
    int SetSizeFromString();
};

class EWidget : public Unk {
public:
    int AddChild(EWidget *);
    int OnClicked(EWidget *);
    int SetPos(const EVec2 &);
    int SetSize(const EVec2 &);
};

class EWidgetMenu : public Unk {
public:
    int Construct();
    int Destruct();
    int Open();
    static int UpdateAndDrawMenu();
};

// EMouseOptionsWidget::EMouseOptionsWidget()
int EMouseOptionsWidget::Construct()
{
    float v102;
    float v96;
    int v85;
    float v80;
    float v43;
    float v38;
    float v34;
    int v24;
    float v19;
    float v8;
    int v157;
    float v153;
    float v117;
    int v113;
    float v94;
    float v93;
    int v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    int v26;
    int v21;
    float v11;
    int v5;

    ((EWidgetMenu *)this)->Construct();
    m_0 = (int)&g_71ba0c_c;
    m_90 = 0;
    m_94 = 0;
    v39 = 4e+01f;
    v28 = 2e+01f;
    v45 = 6.4e+02f - v39 * 2.0f;
    v11 = 4.8e+02f - v39 * 2.0f;
    v70 = v45;
    v59 = v11;
    ((EWidget *)this)->SetSize(*(const EVec2 *)&v70);
    v91 = v39;
    v83 = v39;
    ((EWidget *)this)->SetPos(*(const EVec2 *)&v91);
    v92 = (int)_aligned_malloc(152, 16);
    v21 = v92 != 0 ? ((ETextButton *)v92)->Construct(0) : 0;
    ((V19_is *)v21)->Call("/GLPC029TO/");
    v94 = 245.0f;
    v93 = 316.0f;
    ((V11_ii *)v21)->Call((int)&v94);
    *(unsigned char *)(v21 + 148) = 0;
    ((ETextButton *)v21)->SetSizeFromString();
    ((EWidget *)this)->AddChild((EWidget *)v21);
    m_90 = v21;
    v113 = (int)_aligned_malloc(152, 16);
    v21 = v113 != 0 ? ((ETextButton *)v113)->Construct(0) : 0;
    ((V19_is *)v21)->Call("/GLPC038TO/");
    v153 = 198.0f;
    v117 = 1.6e+02f;
    ((V11_ii *)v21)->Call((int)&v153);
    *(unsigned char *)(v21 + 148) = 0;
    ((ETextButton *)v21)->SetSizeFromString();
    ((EWidget *)this)->AddChild((EWidget *)v21);
    v157 = (int)_aligned_malloc(152, 16);
    v21 = v157 != 0 ? ((ETextButton *)v157)->Construct(0) : 0;
    ((V19_is *)v21)->Call("Mouse Settings");
    v19 = 207.0f;
    v8 = 71.0f;
    ((V11_ii *)v21)->Call((int)&v19);
    *(unsigned char *)(v21 + 148) = 0;
    ((ETextButton *)v21)->SetSizeFromString();
    ((EWidget *)this)->AddChild((EWidget *)v21);
    v24 = (int)_aligned_malloc(144, 16);
    m_94 = v24 != 0 ? ((ESlider *)v24)->Construct() : 0;
    v38 = 153.0f;
    v34 = 1.9e+02f;
    ((V11_ii *)m_94)->Call((int)&v38);
    v80 = 2.5e+02f;
    v43 = 2e+01f;
    ((V12_ii *)m_94)->Call((int)&v80);
    ((EWidget *)this)->AddChild((EWidget *)(m_94));
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/textures/MenuUI/Journal/Options_MouseIcon.dds", 1, 0);
    v85 = (int)_aligned_malloc(152, 16);
    v26 = v85 != 0 ? ((EBitmapButton *)v85)->Construct(((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0)) : 0;
    v102 = 134.0f;
    v96 = 52.0f;
    ((V11_ii *)v26)->Call((int)&v102);
    ((V19_i *)v26)->Call();
    ((EWidget *)this)->AddChild((EWidget *)v26);
    return (int)this;
}

int EMouseOptionsWidget::Func_0066ac90(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EMouseOptionsWidget::~EMouseOptionsWidget()
int EMouseOptionsWidget::Destruct()
{
    m_0 = (int)&g_71ba0c_c;
    return ((EWidgetMenu *)this)->Destruct();
}

// EMouseOptionsWidget::OnClicked(EWidget*)
int EMouseOptionsWidget::OnClicked(EWidget *widget)
{
    if ((int)widget == m_90) {
        return ((V20_ii *)this)->Call(1);
    }
    if ((int)widget == m_94) {
        Func_004053e0(((V20_f *)m_94)->Call());
    }
}

// EMouseOptionsWidget::OnDragged(EWidget*)
void EMouseOptionsWidget::OnDragged(EWidget *widget)
{
    if ((int)widget == m_94) {
        Func_004053e0(((V20_f *)m_94)->Call());
    }
}

// EMouseOptionsWidget::Open()
int EMouseOptionsWidget::Open()
{
    ((EWidgetMenu *)this)->Open();
    return ((V19_if *)m_94)->Call(Func_00405430());
}

// EPCOptionsWidget::EPCOptionsWidget(EPCOptionsPage*)
int EPCOptionsWidget::Construct(EPCOptionsPage *pcOptionsPage)
{
    float v144;
    int v140;
    float v106;
    float v102;
    int v96;
    float v85;
    float v80;
    float v43;
    S8 v38;
    int v34;
    S8 v24;
    int v19;
    S8 v8;
    int v157;
    S8 v153;
    int v117;
    S8 v113;
    int v94;
    S8 v93;
    int v92;
    S8 v91;
    int v83;
    S8 v70;
    int v59;
    S8 v45;
    int v39;
    S8 v28;
    S8 v26;
    int v21;
    int v11;
    int v5;

    ((EWidgetMenu *)this)->Construct();
    m_0 = (int)&g_71badc_c;
    m_90 = 0;
    m_94 = 0;
    m_98 = 0;
    m_9c = 0;
    m_a0 = 0;
    m_a4 = 0;
    m_a8 = 0;
    m_ac = 0;
    m_90 = (int)pcOptionsPage;
    v80 = 4e+02f;
    v43 = 4e+02f;
    (*(float *)&v26) = v80;
    *(float *)((char *)&v26 + 4) = v43;
    ((EWidget *)this)->SetSize(*(const EVec2 *)&v26);
    v96 = (int)this + 12;
    v85 = KD(*(float *)(v96 + 12)) - *(float *)(v96 + 4);
    *(int *)&v85 = *(int *)&v85 & 0x7fffffff;
    v102 = v85;
    v140 = (int)this + 12;
    v106 = KD(*(float *)(v140 + 8)) - *(float *)v140;
    *(int *)&v106 = *(int *)&v106 & 0x7fffffff;
    v144 = v106;
    (*(float *)&v28) = (6.4e+02f - v144) * 0.5f;
    *(float *)((char *)&v28 + 4) = (4.8e+02f - v102) * 0.5f;
    ((EWidget *)this)->SetPos(*(const EVec2 *)&v28);
    v39 = (int)_aligned_malloc(152, 16);
    v11 = v39 != 0 ? ((ETextButton *)v39)->Construct(0) : 0;
    ((V19_is *)v11)->Call("/GLPC029TO/");
    (*(float *)&v45) = 164.01f;
    *(float *)((char *)&v45 + 4) = 330.5f;
    ((V11_ii *)v11)->Call((int)&v45);
    *(unsigned char *)(v11 + 148) = 0;
    ((ETextButton *)v11)->SetSizeFromString();
    ((EWidget *)this)->AddChild((EWidget *)v11);
    m_94 = v11;
    v59 = (int)_aligned_malloc(152, 16);
    v11 = v59 != 0 ? ((ETextButton *)v59)->Construct(0) : 0;
    ((V19_is *)v11)->Call("/GLPC030TO/");
    (*(float *)&v70) = 140.38f;
    *(float *)((char *)&v70 + 4) = 41.88f;
    ((V11_ii *)v11)->Call((int)&v70);
    ((ETextButton *)v11)->SetSizeFromString();
    *(S16 *)(v11 + 60) = g_78d318_v4;
    ((EWidget *)this)->AddChild((EWidget *)v11);
    v83 = (int)_aligned_malloc(152, 16);
    v11 = v83 != 0 ? ((ETextButton *)v83)->Construct(0) : 0;
    ((V19_is *)v11)->Call("/GLPC055TO/");
    (*(float *)&v91) = 213.88f;
    *(float *)((char *)&v91 + 4) = 266.26f;
    ((V11_ii *)v11)->Call((int)&v91);
    *(unsigned char *)(v11 + 148) = 0;
    ((ETextButton *)v11)->SetSizeFromString();
    ((EWidget *)this)->AddChild((EWidget *)v11);
    m_98 = v11;
    v92 = (int)_aligned_malloc(152, 16);
    v11 = v92 != 0 ? ((ETextButton *)v92)->Construct(0) : 0;
    ((V19_is *)v11)->Call("/GLPC046TO/");
    (*(float *)&v93) = 211.01f;
    *(float *)((char *)&v93 + 4) = 192.75f;
    ((V11_ii *)v11)->Call((int)&v93);
    *(unsigned char *)(v11 + 148) = 0;
    ((ETextButton *)v11)->SetSizeFromString();
    ((EWidget *)this)->AddChild((EWidget *)v11);
    m_9c = v11;
    v94 = (int)_aligned_malloc(152, 16);
    v11 = v94 != 0 ? ((ETextButton *)v94)->Construct(0) : 0;
    ((V19_is *)v11)->Call("/GLPC033TO/");
    (*(float *)&v113) = 209.25f;
    *(float *)((char *)&v113 + 4) = 115.75f;
    ((V11_ii *)v11)->Call((int)&v113);
    *(unsigned char *)(v11 + 148) = 0;
    ((ETextButton *)v11)->SetSizeFromString();
    ((EWidget *)this)->AddChild((EWidget *)v11);
    m_a0 = v11;
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/textures/MenuUI/Journal/Options_SoundIcon.dds", 1, 0);
    v117 = (int)_aligned_malloc(152, 16);
    v21 = v117 != 0 ? ((EBitmapButton *)v117)->Construct(((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0)) : 0;
    (*(float *)&v153) = 104.38f;
    *(float *)((char *)&v153 + 4) = 247.63f;
    ((V11_ii *)v21)->Call((int)&v153);
    ((V19_i *)v21)->Call();
    ((EWidget *)this)->AddChild((EWidget *)v21);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/textures/MenuUI/Journal/Options_VideoIcon.dds", 1, 0);
    v157 = (int)_aligned_malloc(152, 16);
    v21 = v157 != 0 ? ((EBitmapButton *)v157)->Construct(((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0)) : 0;
    (*(float *)&v8) = 105.0f;
    *(float *)((char *)&v8 + 4) = 169.5f;
    ((V11_ii *)v21)->Call((int)&v8);
    ((V19_i *)v21)->Call();
    ((EWidget *)this)->AddChild((EWidget *)v21);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/textures/MenuUI/Journal/Options_KeyboardIcon.dds", 1, 0);
    v19 = (int)_aligned_malloc(152, 16);
    v21 = v19 != 0 ? ((EBitmapButton *)v19)->Construct(((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0)) : 0;
    (*(float *)&v24) = 127.88f;
    *(float *)((char *)&v24 + 4) = 89.38f;
    ((V11_ii *)v21)->Call((int)&v24);
    ((V19_i *)v21)->Call();
    ((EWidget *)this)->AddChild((EWidget *)v21);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/textures/MenuUI/Journal/Options_MouseIcon.dds", 1, 0);
    v34 = (int)_aligned_malloc(152, 16);
    v21 = v34 != 0 ? ((EBitmapButton *)v34)->Construct(((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0)) : 0;
    (*(float *)&v38) = 65.0f;
    *(float *)((char *)&v38 + 4) = 89.26f;
    ((V11_ii *)v21)->Call((int)&v38);
    ((V19_i *)v21)->Call();
    ((EWidget *)this)->AddChild((EWidget *)v21);
    Func_0066b680();  // EPCOptionsWidget::SetupSubMenus()
    return (int)this;
}

int EPCOptionsWidget::Func_0066b590(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EPCOptionsWidget::~EPCOptionsWidget()
int EPCOptionsWidget::Destruct()
{
    m_0 = (int)&g_71badc_c;
    delete (DV0 *)m_a8;
    delete (DV0 *)m_a4;
    delete (DV0 *)m_ac;
    return ((EWidgetMenu *)this)->Destruct();
}

// EPCOptionsWidget::SetupSubMenus()
void EPCOptionsWidget::SetupSubMenus()
{
    int v21;
    int v11;
    int v5;

    v5 = (int)_aligned_malloc(196, 16);
    m_a8 = v5 != 0 ? ((EDisplayOptionsWidget *)v5)->Construct() : 0;
    ((V18_ii *)m_a8)->Call(0);
    *(int *)(m_a8 + 124) = (int)this;
    v11 = (int)_aligned_malloc(196, 16);
    m_a4 = v11 != 0 ? ((EPCSoundOptionsWidget *)v11)->Construct() : 0;
    ((V18_ii *)m_a4)->Call(0);
    *(int *)(m_a4 + 124) = (int)this;
    v21 = (int)_aligned_malloc(172, 16);
    m_ac = v21 != 0 ? ((EPCControlsWidget *)v21)->Construct() : 0;
    ((V18_ii *)m_ac)->Call(0);
    *(int *)(m_ac + 124) = (int)this;
}

// EPCOptionsWidget::OnClicked(EWidget*)
void EPCOptionsWidget::OnClicked(EWidget *widget)
{
    ((EWidget *)this)->OnClicked(widget);
    if ((int)widget == m_94) {
        ((V20_ii *)this)->Call(0);
        return;
    }
    if ((int)widget == m_9c) {
        m_8c = m_a8;
        ((V20_ii *)this)->Call(0);
        return;
    }
    if ((int)widget == m_a0) {
        ((V20_ii *)this)->Call(0);
        m_8c = m_ac;
        return;
    }
    if ((int)widget == m_98) {
        m_8c = m_a4;
        ((V20_ii *)this)->Call(0);
    }
}

// EPCOptionsPage::EPCOptionsPage()
int EPCOptionsPage::Construct()
{
    ((EMenuPage *)this)->Construct();
    m_0 = (int)&g_71bb34_c;
    m_130 = 0;
    return (int)this;
}

// EPCOptionsPage::RenderMenu()
int EPCOptionsPage::RenderMenu()
{
    return ((V0_i *)this)->Call();
}

// EPCOptionsPage::~EPCOptionsPage()
void EPCOptionsPage::Destruct()
{
    m_0 = (int)&g_71bb34_c;
    delete (DV0 *)m_130;
}

// EPCOptionsPage::StartUp(EMenuPage*)
void EPCOptionsPage::StartUp(EMenuPage *menuPage)
{
    int v5;

    ((EMenuPage *)this)->SetParentName("MainMenu");
    ((EMenuPage *)this)->SetPageName("OptionsMenu");
    ((EMenuPage *)this)->StartUp(menuPage);
    v5 = (int)_aligned_malloc(176, 16);
    m_130 = v5 != 0 ? ((EPCOptionsWidget *)v5)->Construct((EPCOptionsPage *)this) : 0;
}

// EPCOptionsPage::Shutdown()
void EPCOptionsPage::Shutdown()
{
}

// EPCOptionsPage::ReInit()
void EPCOptionsPage::ReInit()
{
}

// EPCOptionsPage::Activate()
int EPCOptionsPage::Activate()
{
    return ((V19_i *)m_130)->Call();
}

// EPCOptionsPage::DrawMenu()
void EPCOptionsPage::DrawMenu()
{
    int v11;
    int v5;

    if (g_78d2e4 == 0) {
        v5 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
        v11 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d0);
        *(unsigned char *)(v11 + 0x204) = 1;
        if (K(1)) {
            ((V14_i *)v5)->Call();
        }
        *(int *)(v11 + 0x100) = v5;
        return;
    }
    EWidgetMenu::UpdateAndDrawMenu();
}

// EPCOptionsPage::GoBack()
int EPCOptionsPage::GoBack()
{
    ((V11_ii *)*(int *)(g_78bc20 + 0x198))->Call(((V8_isii *)*(int *)(g_78bc20 + 0x198))->Call("JournalDown", 0, 0));
    return (int)this;
}

void Class_0066bae0::Func_0066bae0()
{
}
