// First pass, UIPCDisplayOptions.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S32 { int m[8]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S256 { int m[64]; };

// globals, named after their address
extern char g_71b6b4_c;
extern char g_71b794_c;
extern float g_71b708_f;
extern float g_71b70c_f;
extern int g_78bc20;

// classes with a virtual destructor, the number is its slot
struct DV0 {
    virtual ~DV0();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
};
struct W6_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int __stdcall Call(int, int);
};
struct W7_iiiii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int __stdcall Call(int, int, int, int);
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
struct V19_b {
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
    virtual bool Call();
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
struct V19_iii {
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
    virtual int Call(int, int);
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
struct V21_i {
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
    virtual int Call();
};
struct V21_is {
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
    virtual int Call(const char *);
};

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_00666710(int);
    int Func_006674a0(int);
    int Func_00668510(int, int);
    int Func_00668580(int, int);
    int Func_00668580(int, unsigned char);
    int Func_006685f0();
    int Func_00668650(int, int);
    int Func_00668650(int, unsigned char);
};

class Class_00407c90 : public Unk {
public:
    int Func_006685f0();
    int Func_00668650(int a0, unsigned char a1);

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_00668580 : public Unk {
public:
    int Func_00668580(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class EAdvancedOptionsWidget : public Unk {
public:
    int Construct();
};

class EBitmapButton : public Unk {
public:
    int Construct(unsigned int);
};

class ECameraOptionsWidget : public Unk {
public:
    int Construct();
};

class EDisplayOptionsWidget : public Unk {
public:
    int Construct();
    int Func_006674a0(int a0);
    int Destruct();
    bool MustResetDevice();
    int Open();
    int RefreshChoices();
    int Func_00668510(int a0, int a1);

    int m_0;
    char pad4[0x8c];
    int m_90;
    int m_94;
    int m_98;
    int m_9c;
    int m_a0;
    int m_a4;
    int m_a8;
    int m_ac;
    int m_b0;
    int m_b4;
    int m_b8;
    char padbc[0x4];
    int m_c0;
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class EKeyboardBindingsWidget : public Unk {
public:
    int Construct();
};

class ELabelCheckBox : public Unk {
public:
    int Construct();
};

class ELeftRightSelector : public Unk {
public:
    int Construct();
    int GetCurItem();
};

class EPCControlsWidget : public Unk {
public:
    int Func_00666710(int a0);
    int Destruct();
    void SetupSubMenus();
    int OnClicked(EWidget *widget);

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
    int SetVisible(int);
};

class EWidgetMenu : public Unk {
public:
    int Construct();
    int Destruct();
    int Open();
};

int EPCControlsWidget::Func_00666710(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EPCControlsWidget::~EPCControlsWidget()
int EPCControlsWidget::Destruct()
{
    m_0 = (int)&g_71b6b4_c;
    delete (DV0 *)m_a0;
    delete (DV0 *)m_a4;
    delete (DV0 *)m_a8;
    return ((EWidgetMenu *)this)->Destruct();
}

// EPCControlsWidget::SetupSubMenus()
void EPCControlsWidget::SetupSubMenus()
{
    int v21;
    int v11;
    int v5;

    v5 = (int)_aligned_malloc(172, 16);
    m_a0 = v5 != 0 ? ((EKeyboardBindingsWidget *)v5)->Construct() : 0;
    ((V18_ii *)m_a0)->Call(0);
    *(int *)(m_a0 + 124) = (int)this;
    v11 = (int)_aligned_malloc(164, 16);
    m_a4 = v11 != 0 ? ((EAdvancedOptionsWidget *)v11)->Construct() : 0;
    ((V18_ii *)m_a4)->Call(0);
    *(int *)(m_a4 + 124) = (int)this;
    v21 = (int)_aligned_malloc(180, 16);
    m_a8 = v21 != 0 ? ((ECameraOptionsWidget *)v21)->Construct() : 0;
    ((V18_ii *)m_a8)->Call(0);
    *(int *)(m_a8 + 124) = (int)this;
}

// EPCControlsWidget::OnClicked(EWidget*)
int EPCControlsWidget::OnClicked(EWidget *widget)
{
    ((EWidget *)this)->OnClicked(widget);
    if ((int)widget == m_90) {
        return ((V20_ii *)this)->Call(1);
    }
    if ((int)widget == m_94) {
        m_8c = m_a0;
        return ((V20_ii *)this)->Call(0);
    }
    if ((int)widget == m_98) {
        m_8c = m_a4;
        return ((V20_ii *)this)->Call(0);
    }
    if ((int)widget == m_9c) {
        m_8c = m_a8;
        ((V20_ii *)this)->Call(0);
    }
}

// EDisplayOptionsWidget::EDisplayOptionsWidget()
int EDisplayOptionsWidget::Construct()
{
    S8 v227;
    int v223;
    S8 v198;
    int v194;
    S8 v190;
    S8 v148;
    int v144;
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
    S8 v117;
    S8 v113;
    int v94;
    S8 v93;
    int v92;
    S8 v91;
    int v83;
    S8 v70;
    S8 v59;
    float v45;
    int v39;
    int v28;
    int v26;
    float v21;
    int v11;
    int v5;

    ((EWidgetMenu *)this)->Construct();
    m_0 = (int)&g_71b794_c;
    m_90 = 0;
    m_94 = 0;
    m_98 = 0;
    m_9c = 0;
    m_a0 = 0;
    m_a4 = 0;
    m_a8 = 0;
    m_ac = 0;
    m_b0 = 0;
    m_b4 = 0;
    ((Unk *)((int)this + 184))->Func_00668580(0, 0);
    v45 = 5.4e+02f;
    v21 = 4.8e+02f;
    (*(float *)&v59) = v45;
    *(float *)((char *)&v59 + 4) = v21;
    ((EWidget *)this)->SetSize(*(const EVec2 *)&v59);
    (*(float *)&v70) = (6.4e+02f - v45) * 0.5f;
    *(float *)((char *)&v70 + 4) = (4.8e+02f - v21) * 0.5f;
    ((EWidget *)this)->SetPos(*(const EVec2 *)&v70);
    v11 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/textures/MenuUI/Journal/Options_VideoIcon.dds", 1, 0);
    v83 = (int)_aligned_malloc(152, 16);
    v39 = v83 != 0 ? ((EBitmapButton *)v83)->Construct(((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v11, 0)) : 0;
    (*(float *)&v91) = 97.0f;
    *(float *)((char *)&v91 + 4) = 5e+01f;
    ((V11_ii *)v39)->Call((int)&v91);
    ((V19_i *)v39)->Call();
    ((EWidget *)this)->AddChild((EWidget *)v39);
    v92 = (int)_aligned_malloc(152, 16);
    v28 = v92 != 0 ? ((ETextButton *)v92)->Construct(0) : 0;
    (*(float *)&v93) = 173.0f;
    *(float *)((char *)&v93 + 4) = 75.0f;
    ((V11_ii *)v28)->Call((int)&v93);
    ((V19_is *)v28)->Call("/GLPC047TO/");
    *(unsigned char *)(v28 + 148) = 0;
    ((ETextButton *)v28)->SetSizeFromString();
    *(S16 *)(v28 + 60) = *(S16 *)(v28 + 44);
    ((EWidget *)this)->AddChild((EWidget *)v28);
    v94 = (int)_aligned_malloc(160, 16);
    v5 = v94 != 0 ? ((ELeftRightSelector *)v94)->Construct() : 0;
    (*(float *)&v113) = 7e+01f;
    *(float *)((char *)&v113 + 4) = 1.3e+02f;
    ((V11_ii *)v5)->Call((int)&v113);
    (*(float *)&v117) = 4e+02f;
    *(float *)((char *)&v117 + 4) = 24.0f;
    ((V12_ii *)v5)->Call((int)&v117);
    *(S16 *)(v5 + 60) = *(S16 *)(v5 + 44);
    ((EWidget *)this)->AddChild((EWidget *)v5);
    m_98 = v5;
    v153 = (int)_aligned_malloc(132, 16);
    v26 = v153 != 0 ? ((ELabelCheckBox *)v153)->Construct() : 0;
    ((V21_is *)v26)->Call("/GLPC048TO/");
    (*(float *)&v157) = 57.0f;
    *(float *)((char *)&v157 + 4) = 1.7e+02f;
    ((V11_ii *)v26)->Call((int)&v157);
    ((EWidget *)this)->AddChild((EWidget *)v26);
    m_9c = v26;
    v8 = (int)_aligned_malloc(132, 16);
    v26 = v8 != 0 ? ((ELabelCheckBox *)v8)->Construct() : 0;
    ((V21_is *)v26)->Call("/GLPC049TO/");
    (*(float *)&v19) = 365.0f;
    *(float *)((char *)&v19 + 4) = 1.7e+02f;
    ((V11_ii *)v26)->Call((int)&v19);
    ((EWidget *)this)->AddChild((EWidget *)v26);
    m_a0 = v26;
    v24 = (int)_aligned_malloc(132, 16);
    v26 = v24 != 0 ? ((ELabelCheckBox *)v24)->Construct() : 0;
    ((V21_is *)v26)->Call("/GLPC050TO/");
    (*(float *)&v34) = 57.0f;
    *(float *)((char *)&v34 + 4) = 2.1e+02f;
    ((V11_ii *)v26)->Call((int)&v34);
    ((EWidget *)this)->AddChild((EWidget *)v26);
    m_a4 = v26;
    if ((*(unsigned char *)(*(int *)(g_78bc20 + 0x194) + 0x2d0) && (unsigned int)*(int *)(*(int *)(g_78bc20 + 0x194) + 0x328) < 2) || (!*(unsigned char *)(*(int *)(g_78bc20 + 0x194) + 0x2d0) && (unsigned int)*(int *)(*(int *)(g_78bc20 + 0x194) + 0x32c) < 2)) {
        ((V18_ii *)m_a4)->Call(0);
        ((EWidget *)m_a4)->SetVisible(0);
    }
    v38 = (int)_aligned_malloc(132, 16);
    v26 = v38 != 0 ? ((ELabelCheckBox *)v38)->Construct() : 0;
    ((V21_is *)v26)->Call("/GLPC051TO/");
    (*(float *)&v43) = 365.0f;
    *(float *)((char *)&v43 + 4) = 2.1e+02f;
    ((V11_ii *)v26)->Call((int)&v43);
    ((EWidget *)this)->AddChild((EWidget *)v26);
    m_a8 = v26;
    v80 = (int)_aligned_malloc(132, 16);
    v26 = v80 != 0 ? ((ELabelCheckBox *)v80)->Construct() : 0;
    ((V21_is *)v26)->Call("/GLPC052TO/");
    (*(float *)&v85) = 57.0f;
    *(float *)((char *)&v85 + 4) = 2.5e+02f;
    ((V11_ii *)v26)->Call((int)&v85);
    ((EWidget *)this)->AddChild((EWidget *)v26);
    m_ac = v26;
    v96 = (int)_aligned_malloc(132, 16);
    v26 = v96 != 0 ? ((ELabelCheckBox *)v96)->Construct() : 0;
    ((V21_is *)v26)->Call("/GLPC053TO/");
    (*(float *)&v102) = 365.0f;
    *(float *)((char *)&v102 + 4) = 2.5e+02f;
    ((V11_ii *)v26)->Call((int)&v102);
    ((EWidget *)this)->AddChild((EWidget *)v26);
    m_b0 = v26;
    v106 = (int)_aligned_malloc(152, 16);
    v28 = v106 != 0 ? ((ETextButton *)v106)->Construct(0) : 0;
    (*(float *)&v140) = 76.63f;
    *(float *)((char *)&v140 + 4) = 311.75f;
    ((V11_ii *)v28)->Call((int)&v140);
    ((V19_is *)v28)->Call("/GLPC054TO/");
    ((ETextButton *)v28)->SetSizeFromString();
    *(S16 *)(v28 + 60) = *(S16 *)(v28 + 44);
    ((EWidget *)this)->AddChild((EWidget *)v28);
    v144 = (int)_aligned_malloc(144, 16);
    m_b4 = v144 != 0 ? ((ESlider *)v144)->Construct() : 0;
    (*(float *)&v148) = 245.18f;
    *(float *)((char *)&v148 + 4) = 307.7f;
    ((V11_ii *)m_b4)->Call((int)&v148);
    (*(float *)&v190) = 2e+02f;
    *(float *)((char *)&v190 + 4) = 32.0f;
    ((V12_ii *)m_b4)->Call((int)&v190);
    ((EWidget *)this)->AddChild((EWidget *)(m_b4));
    v194 = (int)_aligned_malloc(152, 16);
    v28 = v194 != 0 ? ((ETextButton *)v194)->Construct(0) : 0;
    ((V19_is *)v28)->Call("/GLPC026TO/");
    (*(float *)&v198) = 145.01f;
    *(float *)((char *)&v198 + 4) = 3.9e+02f;
    ((V11_ii *)v28)->Call((int)&v198);
    *(unsigned char *)(v28 + 148) = 0;
    ((ETextButton *)v28)->SetSizeFromString();
    ((EWidget *)this)->AddChild((EWidget *)v28);
    m_90 = v28;
    v223 = (int)_aligned_malloc(152, 16);
    v28 = v223 != 0 ? ((ETextButton *)v223)->Construct(0) : 0;
    ((V19_is *)v28)->Call("/GLPC027TO/");
    (*(float *)&v227) = 290.25f;
    *(float *)((char *)&v227 + 4) = 3.9e+02f;
    ((V11_ii *)v28)->Call((int)&v227);
    *(unsigned char *)(v28 + 148) = 0;
    ((ETextButton *)v28)->SetSizeFromString();
    ((EWidget *)this)->AddChild((EWidget *)v28);
    m_94 = v28;
    return (int)this;
}

int EDisplayOptionsWidget::Func_006674a0(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EDisplayOptionsWidget::~EDisplayOptionsWidget()
int EDisplayOptionsWidget::Destruct()
{
    S52 v5;

    m_0 = (int)&g_71b794_c;
    ((Unk *)((int)this + 184))->Func_006685f0();
    return ((EWidgetMenu *)this)->Destruct();
}

// EDisplayOptionsWidget::MustResetDevice()
bool EDisplayOptionsWidget::MustResetDevice()
{
    int v11;
    int v5;

    v5 = ((ELeftRightSelector *)m_98)->GetCurItem();
    if (v5 != 0) {
        v11 = *(int *)(v5 + 4);
        if (*(int *)(*(int *)(g_78bc20 + 0x194) + 0x2c4) != *(int *)v11) {
            return true;
        }
        if (*(int *)(*(int *)(g_78bc20 + 0x194) + 0x2c8) != *(int *)(v11 + 4)) {
            return true;
        }
        if (*(unsigned char *)(*(int *)(g_78bc20 + 0x194) + 0x2d0) != ((V19_b *)m_9c)->Call()) {
            return true;
        }
        if (*(int *)(*(int *)(g_78bc20 + 0x194) + 0x2cc) != *(int *)(v11 + 8)) {
            return true;
        }
    }
    if (*(unsigned char *)(g_78bc20 + 197) != ((V19_b *)m_a0)->Call()) {
        return true;
    }
    if (*(unsigned char *)(g_78bc20 + 198) != ((V19_b *)m_a4)->Call()) {
        return true;
    }
    return false;
}

// EDisplayOptionsWidget::Open()
int EDisplayOptionsWidget::Open()
{
    int v5;

    ((EWidgetMenu *)this)->Open();
    RefreshChoices();
    v5 = *(int *)(g_78bc20 + 0x194) + 0x2c4;
    ((V20_ii *)m_9c)->Call(*(unsigned char *)(v5 + 12));
    ((V20_ii *)m_a4)->Call(*(unsigned char *)(g_78bc20 + 198));
    ((V20_ii *)m_a8)->Call(*(unsigned char *)(g_78bc20 + 92));
    ((V20_ii *)m_ac)->Call(*(unsigned char *)(g_78bc20 + 81));
    ((V20_ii *)m_b0)->Call(*(unsigned char *)(g_78bc20 + 94));
    ((V20_ii *)m_a0)->Call(*(unsigned char *)(g_78bc20 + 197));
    return ((V19_if *)m_b4)->Call((float)((*(float *)(*(int *)(g_78bc20 + 0x194) + 0x164c) - g_71b708_f) / (g_71b70c_f - g_71b708_f)));
}

// EDisplayOptionsWidget::RefreshChoices()
int EDisplayOptionsWidget::RefreshChoices()
{
    int v38;
    int v34;
    int v24;
    int v19;
    S12 v8;
    int v157;
    int v153;
    int v117;
    int v113;
    S8 v94;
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
    S256 v21;
    int v11;
    int v5;

    v157 = (int)this + 184;
    if (K(1)) {
        v153 = 0;
        for (; (unsigned int)v153 < ((unsigned int)*(int *)v157 >> 5 & 0x7ffffff); v153 = v153 + 1) {
        }
    }
    ((Unk *)v157)->Func_00408960(12, 0);
    v59 = *(int *)*(int *)(*(int *)(g_78bc20 + 0x194) + 36);
    v83 = *(int *)(*(int *)(g_78bc20 + 0x194) + 0x2e4);
    v70 = ((W6_iii *)v59)->Call(v83, 22);
    v5 = 0;
    for (; (unsigned int)v5 < v70; v5 = v5 + 1) {
        ((W7_iiiii *)v59)->Call(v83, 22, v5, (int)&v45);
        v91 = Func_00668510(v45, v39);
        if (v91 != 0) {
            if ((unsigned int)v28 > *(int *)(v91 + 8) && (unsigned int)v28 <= 75) {
                *(int *)(v91 + 8) = v28;
            }
        } else {
            v92 = ((Unk *)((int)this + 184))->Func_00668650(1, 0);
            *(int *)(v92 * 12 + m_c0) = v45;
            *(int *)(m_c0 + v92 * 12 + 4) = v39;
            *(int *)(m_c0 + v92 * 12 + 8) = v28;
        }
    }
    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_b8 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v93 = 0;
        for (; (unsigned int)v93 < ((unsigned int)m_b8 >> 5 & 0x7ffffff) - 1; v93 = v93 + 1) {
            v19 = (v93 + 1) * 12 + m_c0;
            v24 = (v93 + 1) * 12 + m_c0;
            v34 = v93 * 12 + m_c0;
            if ((unsigned int)(*(int *)v19 * *(int *)(v24 + 4)) < *(int *)v34 * *(int *)(m_c0 + v93 * 12 + 4)) {
                *(S12 *)&v113 = *(S12 *)(m_c0 + v93 * 12);
                v38 = (v93 + 1) * 12 + m_c0;
                *(S12 *)(m_c0 + v93 * 12) = *(S12 *)v38;
                *(S12 *)(m_c0 + (v93 + 1) * 12) = *(S12 *)&v113;
            }
        }
    }
    ((V21_i *)m_98)->Call();
    v11 = 0;
    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_b8 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v117 = v5 * 12 + m_c0;
        if (*(int *)(v117 + 8) != 0) {
            _snprintf((char *)(int)&v21, 255, "%dx%d %dhz", *(int *)v117, *(int *)(v117 + 4), *(int *)(v117 + 8));
        } else {
            _snprintf((char *)(int)&v21, 255, "%dx%d", *(int *)v117, *(int *)(v117 + 4));
        }
        ((V19_iii *)m_98)->Call((int)&v21, v117);
        if (*(int *)v117 == *(int *)(*(int *)(g_78bc20 + 0x194) + 0x2c4) && *(int *)(v117 + 4) == *(int *)(*(int *)(g_78bc20 + 0x194) + 0x2c8)) {
            v11 = v5;
        }
    }
    return ((V20_ii *)m_98)->Call(v11);
}

int EDisplayOptionsWidget::Func_00668510(int a0, int a1)
{
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_b8 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v11 = v5 * 12 + m_c0;
        if (*(int *)v11 == a0 && *(int *)(v11 + 4) == a1) {
            return v11;
        }
    }
    return 0;
}

int Class_00668580::Func_00668580(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_006685f0()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(12, 0);
    return Func_00408960(0, 0);
}

int Class_00407c90::Func_00668650(int a0, unsigned char a1)
{
    S32 v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(12, a0, a1);
    if (K(1)) {
        v11 = v5;
        for (; v11 < v5 + a0; v11 = v11 + 1) {
            (v21 = v11 * 12 + m_8) ? (*(int *)v21 = 0, *(int *)(v21 + 4) = 0, *(int *)(v21 + 8) = 0, v21) : 0;
        }
    }
    return v5;
}
