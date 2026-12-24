// First pass, UIPCAdvancedOptions.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S28 { int m[7]; };
struct S52 { int m[13]; };
struct S60 { int m[15]; };
struct S5924 { int m[1481]; };

// globals, named after their address
extern S16 g_78d318_v4;
extern char g_71b45c_c;
extern float g_71b3d0_f;
extern float g_71b3d4_f;
extern int g_77f5fc;
extern int g_77f600;
extern int g_78bc20;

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
    bool Func_005074c0(int, int, int);
    int Func_006641f0(int);
    void Func_006644f0();
    int Func_006645f0();
    int Func_00664700();
    bool Func_00664760(int, int, int);
    bool Func_00664760(int, int, unsigned char);
    bool Func_00664820(int, int, int);
    bool Func_00664820(int, int, unsigned char);
};

int Func_00403600(float);
float Func_00403650();
int Func_004053e0(float);
float Func_00405430();

class Class_00664760 : public Unk {
public:
    bool Func_00664760(int a0, int a1, unsigned char a2);
};

class Class_00664820 : public Unk {
public:
    bool Func_00664820(int a0, int a1, unsigned char a2);
};

class EAdvancedOptionsWidget : public Unk {
public:
    int Construct();
    int Func_006641f0(int a0);
    int Destruct();
    int OnClicked(EWidget *widget);
    void OnDragged(EWidget *widget);
    int Open();
    int CommitSettings();
    void Func_006644f0();
    int Func_006645f0();
    int Func_00664700();

    int m_0;
    char pad4[0x8c];
    int m_90;
    int m_94;
    int m_98;
    int m_9c;
    int m_a0;
};

class EBitmapButton : public Unk {
public:
    int Construct(unsigned int);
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

class ELoadSaveGame : public Unk {
public:
    int WriteProfileOptionsToFile(int, EGameOptions *);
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
    int SetPos(const EVec2 &);
    int SetSize(const EVec2 &);
};

class EWidgetMenu : public Unk {
public:
    int Construct();
    int Destruct();
    int Open();
};

// EAdvancedOptionsWidget::EAdvancedOptionsWidget()
int EAdvancedOptionsWidget::Construct()
{
    float v144;
    float v140;
    float v106;
    float v102;
    S8 v96;
    int v85;
    S8 v80;
    int v43;
    S8 v38;
    int v34;
    S8 v24;
    S8 v19;
    int v8;
    S8 v157;
    int v153;
    S8 v117;
    int v113;
    S8 v94;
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
    m_0 = (int)&g_71b45c_c;
    m_90 = 0;
    m_94 = 0;
    m_98 = 0;
    m_9c = 0;
    m_a0 = 0;
    v106 = 4e+02f;
    v102 = 4e+02f;
    (*(float *)&v26) = v106;
    *(float *)((char *)&v26 + 4) = v102;
    ((EWidget *)this)->SetSize(*(const EVec2 *)&v26);
    v144 = (6.4e+02f - g_71b3d0_f) * 0.5f;
    v140 = (4.8e+02f - g_71b3d4_f) * 0.5f;
    (*(float *)&v28) = v144;
    *(float *)((char *)&v28 + 4) = v140;
    ((EWidget *)this)->SetPos(*(const EVec2 *)&v28);
    v39 = (int)_aligned_malloc(152, 16);
    v11 = v39 != 0 ? ((ETextButton *)v39)->Construct(0) : 0;
    ((V19_is *)v11)->Call("/GLPC063TO/");
    (*(float *)&v45) = 101.01f;
    *(float *)((char *)&v45 + 4) = 53.33f;
    ((V11_ii *)v11)->Call((int)&v45);
    *(unsigned char *)(v11 + 148) = 0;
    *(S16 *)(v11 + 60) = g_78d318_v4;
    ((ETextButton *)v11)->SetSizeFromString();
    ((EWidget *)this)->AddChild((EWidget *)v11);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/textures/MenuUI/Journal/Options_MouseIcon.dds", 1, 0);
    v59 = (int)_aligned_malloc(152, 16);
    v21 = v59 != 0 ? ((EBitmapButton *)v59)->Construct(((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0)) : 0;
    (*(float *)&v70) = 37.5f;
    *(float *)((char *)&v70 + 4) = 100.65f;
    ((V11_ii *)v21)->Call((int)&v70);
    ((V19_i *)v21)->Call();
    ((EWidget *)this)->AddChild((EWidget *)v21);
    v83 = (int)_aligned_malloc(152, 16);
    v11 = v83 != 0 ? ((ETextButton *)v83)->Construct(0) : 0;
    ((V19_is *)v11)->Call("/GLPC038TO/");
    (*(float *)&v91) = 146.76f;
    *(float *)((char *)&v91 + 4) = 100.74f;
    ((V11_ii *)v11)->Call((int)&v91);
    *(S16 *)(v11 + 60) = g_78d318_v4;
    *(unsigned char *)(v11 + 148) = 0;
    ((ETextButton *)v11)->SetSizeFromString();
    ((EWidget *)this)->AddChild((EWidget *)v11);
    v92 = (int)_aligned_malloc(144, 16);
    m_9c = v92 != 0 ? ((ESlider *)v92)->Construct() : 0;
    (*(float *)&v93) = 112.11f;
    *(float *)((char *)&v93 + 4) = 136.54f;
    ((V11_ii *)m_9c)->Call((int)&v93);
    (*(float *)&v94) = 2.5e+02f;
    *(float *)((char *)&v94 + 4) = 2e+01f;
    ((V12_ii *)m_9c)->Call((int)&v94);
    ((EWidget *)this)->AddChild((EWidget *)(m_9c));
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/textures/MenuUI/Journal/Options_ControllerIconPC.dds", 1, 0);
    v113 = (int)_aligned_malloc(152, 16);
    v21 = v113 != 0 ? ((EBitmapButton *)v113)->Construct(((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0)) : 0;
    (*(float *)&v117) = 37.5f;
    *(float *)((char *)&v117 + 4) = 233.3f;
    ((V11_ii *)v21)->Call((int)&v117);
    ((V19_i *)v21)->Call();
    ((EWidget *)this)->AddChild((EWidget *)v21);
    v153 = (int)_aligned_malloc(152, 16);
    v11 = v153 != 0 ? ((ETextButton *)v153)->Construct(0) : 0;
    ((V19_is *)v11)->Call("/GLPC039TO/");
    (*(float *)&v157) = 167.23f;
    *(float *)((char *)&v157 + 4) = 234.11f;
    ((V11_ii *)v11)->Call((int)&v157);
    *(S16 *)(v11 + 60) = g_78d318_v4;
    *(unsigned char *)(v11 + 148) = 0;
    ((ETextButton *)v11)->SetSizeFromString();
    ((EWidget *)this)->AddChild((EWidget *)v11);
    v8 = (int)_aligned_malloc(144, 16);
    m_a0 = v8 != 0 ? ((ESlider *)v8)->Construct() : 0;
    (*(float *)&v19) = 115.25f;
    *(float *)((char *)&v19 + 4) = 268.22f;
    ((V11_ii *)m_a0)->Call((int)&v19);
    (*(float *)&v24) = 2.5e+02f;
    *(float *)((char *)&v24 + 4) = 2e+01f;
    ((V12_ii *)m_a0)->Call((int)&v24);
    ((EWidget *)this)->AddChild((EWidget *)(m_a0));
    v34 = (int)_aligned_malloc(152, 16);
    v11 = v34 != 0 ? ((ETextButton *)v34)->Construct(0) : 0;
    ((V19_is *)v11)->Call("/GLPC028TO/");
    (*(float *)&v38) = 4e+01f;
    *(float *)((char *)&v38 + 4) = 327.83f;
    ((V11_ii *)v11)->Call((int)&v38);
    *(unsigned char *)(v11 + 148) = 0;
    ((ETextButton *)v11)->SetSizeFromString();
    ((EWidget *)this)->AddChild((EWidget *)v11);
    m_98 = v11;
    v43 = (int)_aligned_malloc(152, 16);
    v11 = v43 != 0 ? ((ETextButton *)v43)->Construct(0) : 0;
    ((V19_is *)v11)->Call("/GLPC026TO/");
    (*(float *)&v80) = 2e+02f;
    *(float *)((char *)&v80 + 4) = 327.83f;
    ((V11_ii *)v11)->Call((int)&v80);
    *(unsigned char *)(v11 + 148) = 0;
    ((ETextButton *)v11)->SetSizeFromString();
    ((EWidget *)this)->AddChild((EWidget *)v11);
    m_90 = v11;
    v85 = (int)_aligned_malloc(152, 16);
    v11 = v85 != 0 ? ((ETextButton *)v85)->Construct(0) : 0;
    ((V19_is *)v11)->Call("/GLPC027TO/");
    (*(float *)&v96) = 2.5e+02f;
    *(float *)((char *)&v96 + 4) = 327.83f;
    ((V11_ii *)v11)->Call((int)&v96);
    *(unsigned char *)(v11 + 148) = 0;
    ((ETextButton *)v11)->SetSizeFromString();
    ((EWidget *)this)->AddChild((EWidget *)v11);
    m_94 = v11;
    return (int)this;
}

int EAdvancedOptionsWidget::Func_006641f0(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EAdvancedOptionsWidget::~EAdvancedOptionsWidget()
int EAdvancedOptionsWidget::Destruct()
{
    m_0 = (int)&g_71b45c_c;
    return ((EWidgetMenu *)this)->Destruct();
}

// EAdvancedOptionsWidget::OnClicked(EWidget*)
int EAdvancedOptionsWidget::OnClicked(EWidget *widget)
{
    if ((int)widget == m_90) {
        CommitSettings();
        return ((V20_ii *)this)->Call(1);
    }
    if ((int)widget == m_94) {
        Func_006644f0();
        return ((V20_ii *)this)->Call(1);
    }
    if ((int)widget == m_98) {
        return Func_006645f0();
    }
    if ((int)widget == m_9c) {
        return Func_004053e0(((V20_f *)m_9c)->Call());
    }
    if ((int)widget == m_a0) {
        Func_00403600(((V20_f *)m_a0)->Call());
    }
}

// EAdvancedOptionsWidget::OnDragged(EWidget*)
void EAdvancedOptionsWidget::OnDragged(EWidget *widget)
{
    if ((int)widget == m_9c) {
        Func_004053e0(((V20_f *)m_9c)->Call());
    }
    if ((int)widget == m_a0) {
        Func_00403600(((V20_f *)m_a0)->Call());
    }
}

// EAdvancedOptionsWidget::Open()
int EAdvancedOptionsWidget::Open()
{
    ((EWidgetMenu *)this)->Open();
    return Func_00664700();
}

// EAdvancedOptionsWidget::CommitSettings()
int EAdvancedOptionsWidget::CommitSettings()
{
    int v83;
    int v70;
    int v59;
    S52 v45;
    int v39;
    int v28;
    int v26;
    S52 v21;
    int v11;
    float v5;

    v5 = ((V20_f *)m_9c)->Call();
    v28 = g_77f5fc;
    v26 = *(int *)(g_78bc20 + 0x8c80);
    v11 = (int)&((S5924 *)(v26 + 20))[*(int *)(v26 + 12)];
    if (v11 != 0) {
        ((Unk *)v11)->Func_00664760(v28, (int)&v5, 0);
    }
    v5 = ((V20_f *)m_a0)->Call();
    v70 = g_77f600;
    v59 = *(int *)(g_78bc20 + 0x8c80);
    v39 = (int)&((S5924 *)(v59 + 20))[*(int *)(v59 + 12)];
    if (v39 != 0) {
        ((Unk *)v39)->Func_00664760(v70, (int)&v5, 0);
    }
    v83 = *(int *)(g_78bc20 + 0x8c80);
    return ((ELoadSaveGame *)v83)->WriteProfileOptionsToFile(*(int *)(v83 + 12), 0);
}

void EAdvancedOptionsWidget::Func_006644f0()
{
    unsigned char v93;
    int v92;
    int v91;
    S12 v83;
    S60 v70;
    int v59;
    unsigned char v45;
    int v39;
    int v28;
    S12 v26;
    S60 v21;
    int v11;
    float v5;

    v39 = g_77f5fc;
    v28 = *(int *)(g_78bc20 + 0x8c80);
    v11 = (int)&((S5924 *)(v28 + 20))[*(int *)(v28 + 12)];
    if (v11 != 0) {
        v45 = ((Unk *)v11)->Func_005074c0(v39, (int)&v5, 0);
        goto L_66454f;
    }
    v45 = 0;
    L_66454f:;
    if (v45) {
        Func_004053e0(v5);
    }
    v92 = g_77f600;
    v91 = *(int *)(g_78bc20 + 0x8c80);
    v59 = (int)&((S5924 *)(v91 + 20))[*(int *)(v91 + 12)];
    if (v59 != 0) {
        v93 = ((Unk *)v59)->Func_005074c0(v92, (int)&v5, 0);
        goto L_6645cc;
    }
    v93 = 0;
    L_6645cc:;
    if (v93) {
        Func_00403600(v5);
    }
}

int EAdvancedOptionsWidget::Func_006645f0()
{
    unsigned char v93;
    int v92;
    int v91;
    S12 v83;
    S60 v70;
    int v59;
    unsigned char v45;
    int v39;
    int v28;
    S12 v26;
    S60 v21;
    int v11;
    float v5;

    v39 = g_77f5fc;
    v28 = *(int *)(g_78bc20 + 0x8c80);
    v11 = (int)&((S5924 *)(v28 + 20))[*(int *)(v28 + 12)];
    if (v11 != 0) {
        v45 = ((Unk *)v11)->Func_00664820(v39, (int)&v5, 0);
        goto L_66464f;
    }
    v45 = 0;
    L_66464f:;
    if (v45) {
        Func_004053e0(v5);
    }
    v92 = g_77f600;
    v91 = *(int *)(g_78bc20 + 0x8c80);
    v59 = (int)&((S5924 *)(v91 + 20))[*(int *)(v91 + 12)];
    if (v59 != 0) {
        v93 = ((Unk *)v59)->Func_00664820(v92, (int)&v5, 0);
        goto L_6646cc;
    }
    v93 = 0;
    L_6646cc:;
    if (v93) {
        Func_00403600(v5);
    }
    return Func_00664700();
}

int EAdvancedOptionsWidget::Func_00664700()
{
    ((V19_if *)m_9c)->Call(Func_00405430());
    return ((V19_if *)m_a0)->Call(Func_00403650());
}

bool Class_00664760::Func_00664760(int a0, int a1, unsigned char a2)
{
    unsigned char v59;
    float v45;
    S28 v39;
    int v28;
    unsigned char v26;
    float v21;
    S28 v11;
    int v5;

    v21 = *(float *)a1;
    v5 = ((EGameSettingsList *)((int)this + 0x16fc))->FindSetting(a0, a2);
    if (v5 != 0) {
        *(float *)(v5 + 12) = v21;
        *(int *)(v5 + 4) = 3;
        v26 = 1;
        goto L_6647b0;
    }
    v26 = 0;
    L_6647b0:;
    if (v26) {
        return true;
    } else {
        v45 = *(float *)a1;
        v28 = ((EGameSettingsList *)((int)this + 0x1710))->FindSetting(a0, a2);
        if (v28 != 0) {
            *(float *)(v28 + 12) = v45;
            *(int *)(v28 + 4) = 3;
            v59 = 1;
            goto L_664805;
        }
        v59 = 0;
        L_664805:;
        if (v59) {
            return true;
        } else {
            return false;
        }
    }
}

bool Class_00664820::Func_00664820(int a0, int a1, unsigned char a2)
{
    unsigned char v39;
    S28 v28;
    int v26;
    unsigned char v21;
    S28 v11;
    int v5;

    v5 = ((EGameSettingsList *)((int)this + 0x16fc))->FindSetting(a0, a2);
    if (v5 != 0) {
        *(float *)a1 = *(float *)(v5 + 8);
        v21 = 1;
        goto L_664860;
    }
    v21 = 0;
    L_664860:;
    if (v21) {
        return true;
    } else {
        v26 = ((EGameSettingsList *)((int)this + 0x1710))->FindSetting(a0, a2);
        if (v26 != 0) {
            *(float *)a1 = *(float *)(v26 + 8);
            v39 = 1;
            goto L_6648a5;
        }
        v39 = 0;
        L_6648a5:;
        if (v39) {
            return true;
        } else {
            return false;
        }
    }
}
