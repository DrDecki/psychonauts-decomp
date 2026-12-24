// First pass, UIPCCameraOptions.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S28 { int m[7]; };
struct S60 { int m[15]; };
struct S5924 { int m[1481]; };

// globals, named after their address
extern S16 g_78d318_v4;
extern char g_71b544_c;
extern float g_71b4b0_f;
extern float g_71b4b4_f;
extern int g_77f5e0;
extern int g_77f5e4;
extern int g_77f5e8;
extern int g_77f5ec;
extern int g_77f5f0;
extern int g_77f5f8;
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
    bool Func_00507420(int, int, int);
    bool Func_005aca40(int, int, int);
    int Func_00665030(int);
    int Func_006654b0();
    bool Func_00665af0(int, int, int);
    bool Func_00665af0(int, int, unsigned char);
    bool Func_00665b40(int, int, int);
    bool Func_00665b40(int, int, unsigned char);
};

class Class_00665af0 : public Unk {
public:
    bool Func_00665af0(int a0, int a1, unsigned char a2);

    char pad0[0xc];
    int m_c;
};

class Class_00665b40 : public Unk {
public:
    bool Func_00665b40(int a0, int a1, unsigned char a2);
};

class ECameraOptionsWidget : public Unk {
public:
    int Construct();
    int Func_00665030(int a0);
    int Destruct();
    void OnClicked(EWidget *widget);
    void OnDragged(EWidget *widget);
    int Open();
    int CommitSettings();
    void RestoreSettings();
    int LoadDefaults();
    int RefreshSettings();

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
};

class EGameSettingsList : public Unk {
public:
    int FindSetting(int, int);
};

class ELabelCheckBox : public Unk {
public:
    int Construct();
};

class ELoadSaveGame : public Unk {
public:
    int WriteProfileOptionsToFile(int, EGameOptions *);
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

// ECameraOptionsWidget::ECameraOptionsWidget()
int ECameraOptionsWidget::Construct()
{
    float v102;
    float v96;
    float v85;
    float v80;
    S8 v43;
    int v38;
    S8 v34;
    int v24;
    S8 v19;
    int v8;
    S8 v157;
    int v153;
    S8 v117;
    int v113;
    S8 v94;
    int v93;
    S8 v92;
    int v91;
    S8 v83;
    int v70;
    S8 v59;
    int v45;
    S8 v39;
    int v28;
    S8 v26;
    S8 v21;
    int v11;
    int v5;

    ((EWidgetMenu *)this)->Construct();
    m_0 = (int)&g_71b544_c;
    m_90 = 0;
    m_94 = 0;
    m_98 = 0;
    m_9c = 0;
    m_a0 = 0;
    m_a4 = 0;
    m_a8 = 0;
    m_ac = 0;
    m_b0 = 0;
    v85 = 4e+02f;
    v80 = g_71b4b4_f + 4e+01f;
    (*(float *)&v21) = v85;
    *(float *)((char *)&v21 + 4) = v80;
    ((EWidget *)this)->SetSize(*(const EVec2 *)&v21);
    v102 = (6.4e+02f - g_71b4b0_f) * 0.5f;
    v96 = (4.8e+02f - g_71b4b4_f) * 0.5f;
    (*(float *)&v26) = v102;
    *(float *)((char *)&v26 + 4) = v96;
    ((EWidget *)this)->SetPos(*(const EVec2 *)&v26);
    v28 = (int)_aligned_malloc(152, 16);
    v11 = v28 != 0 ? ((ETextButton *)v28)->Construct(0) : 0;
    ((V19_is *)v11)->Call("/GLPC041TO/");
    (*(float *)&v39) = 101.01f;
    *(float *)((char *)&v39 + 4) = 53.33f;
    ((V11_ii *)v11)->Call((int)&v39);
    *(unsigned char *)(v11 + 148) = 0;
    *(S16 *)(v11 + 60) = g_78d318_v4;
    ((ETextButton *)v11)->SetSizeFromString();
    ((EWidget *)this)->AddChild((EWidget *)v11);
    v45 = (int)_aligned_malloc(132, 16);
    v5 = v45 != 0 ? ((ELabelCheckBox *)v45)->Construct() : 0;
    ((V21_is *)v5)->Call("/GLPC042TO/");
    (*(float *)&v59) = 37.86f;
    *(float *)((char *)&v59 + 4) = 90.48f;
    ((V11_ii *)v5)->Call((int)&v59);
    ((EWidget *)this)->AddChild((EWidget *)v5);
    m_9c = v5;
    v70 = (int)_aligned_malloc(132, 16);
    v5 = v70 != 0 ? ((ELabelCheckBox *)v70)->Construct() : 0;
    ((V21_is *)v5)->Call("/GLPC043TO/");
    (*(float *)&v83) = 45.44f;
    *(float *)((char *)&v83 + 4) = 135.72f;
    ((V11_ii *)v5)->Call((int)&v83);
    ((EWidget *)this)->AddChild((EWidget *)v5);
    m_a0 = v5;
    v91 = (int)_aligned_malloc(132, 16);
    v5 = v91 != 0 ? ((ELabelCheckBox *)v91)->Construct() : 0;
    ((V21_is *)v5)->Call("/GLPC044TO/");
    (*(float *)&v92) = 55.53f;
    *(float *)((char *)&v92 + 4) = 180.95f;
    ((V11_ii *)v5)->Call((int)&v92);
    ((EWidget *)this)->AddChild((EWidget *)v5);
    m_a4 = v5;
    v93 = (int)_aligned_malloc(132, 16);
    v5 = v93 != 0 ? ((ELabelCheckBox *)v93)->Construct() : 0;
    ((V21_is *)v5)->Call("/GLPC045TO/");
    (*(float *)&v94) = 55.53f;
    *(float *)((char *)&v94 + 4) = 225.95f;
    ((V11_ii *)v5)->Call((int)&v94);
    ((EWidget *)this)->AddChild((EWidget *)v5);
    m_a8 = v5;
    v113 = (int)_aligned_malloc(132, 16);
    v5 = v113 != 0 ? ((ELabelCheckBox *)v113)->Construct() : 0;
    ((V21_is *)v5)->Call("/GLPC071TO/");
    (*(float *)&v117) = 81.53f;
    *(float *)((char *)&v117 + 4) = 270.95f;
    ((V11_ii *)v5)->Call((int)&v117);
    ((EWidget *)this)->AddChild((EWidget *)v5);
    m_ac = v5;
    v153 = (int)_aligned_malloc(132, 16);
    v5 = v153 != 0 ? ((ELabelCheckBox *)v153)->Construct() : 0;
    ((V21_is *)v5)->Call("/GLPC072TO/");
    (*(float *)&v157) = 47.53f;
    *(float *)((char *)&v157 + 4) = 310.95f;
    ((V11_ii *)v5)->Call((int)&v157);
    ((EWidget *)this)->AddChild((EWidget *)v5);
    m_b0 = v5;
    v8 = (int)_aligned_malloc(152, 16);
    v11 = v8 != 0 ? ((ETextButton *)v8)->Construct(0) : 0;
    ((V19_is *)v11)->Call("/GLPC028TO/");
    (*(float *)&v19) = 4e+01f;
    *(float *)((char *)&v19 + 4) = 367.83f;
    ((V11_ii *)v11)->Call((int)&v19);
    *(unsigned char *)(v11 + 148) = 0;
    ((ETextButton *)v11)->SetSizeFromString();
    ((EWidget *)this)->AddChild((EWidget *)v11);
    m_98 = v11;
    v24 = (int)_aligned_malloc(152, 16);
    v11 = v24 != 0 ? ((ETextButton *)v24)->Construct(0) : 0;
    ((V19_is *)v11)->Call("/GLPC026TO/");
    (*(float *)&v34) = 2e+02f;
    *(float *)((char *)&v34 + 4) = 367.83f;
    ((V11_ii *)v11)->Call((int)&v34);
    *(unsigned char *)(v11 + 148) = 0;
    ((ETextButton *)v11)->SetSizeFromString();
    ((EWidget *)this)->AddChild((EWidget *)v11);
    m_90 = v11;
    v38 = (int)_aligned_malloc(152, 16);
    v11 = v38 != 0 ? ((ETextButton *)v38)->Construct(0) : 0;
    ((V19_is *)v11)->Call("/GLPC027TO/");
    (*(float *)&v43) = 2.5e+02f;
    *(float *)((char *)&v43 + 4) = 367.83f;
    ((V11_ii *)v11)->Call((int)&v43);
    *(unsigned char *)(v11 + 148) = 0;
    ((ETextButton *)v11)->SetSizeFromString();
    ((EWidget *)this)->AddChild((EWidget *)v11);
    m_94 = v11;
    return (int)this;
}

int ECameraOptionsWidget::Func_00665030(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ECameraOptionsWidget::~ECameraOptionsWidget()
int ECameraOptionsWidget::Destruct()
{
    m_0 = (int)&g_71b544_c;
    return ((EWidgetMenu *)this)->Destruct();
}

// ECameraOptionsWidget::OnClicked(EWidget*)
void ECameraOptionsWidget::OnClicked(EWidget *widget)
{
    if ((int)widget == m_90) {
        CommitSettings();
        ((V20_ii *)this)->Call(1);
        return;
    }
    if ((int)widget == m_94) {
        Func_006654b0();  // ECameraOptionsWidget::RestoreSettings()
        ((V20_ii *)this)->Call(1);
        return;
    }
    if ((int)widget == m_98) {
        LoadDefaults();
        return;
    }
    if ((int)widget == m_9c) {
        *(unsigned char *)(g_78bc20 + 173) = ((V19_i *)m_9c)->Call();
        return;
    }
    if ((int)widget == m_a0) {
        *(unsigned char *)(g_78bc20 + 174) = ((V19_i *)m_a0)->Call();
        return;
    }
    if ((int)widget == m_a4) {
        *(unsigned char *)(g_78bc20 + 175) = ((V19_i *)m_a4)->Call();
        return;
    }
    if ((int)widget == m_a8) {
        *(unsigned char *)(g_78bc20 + 235) = ((V19_i *)m_a8)->Call();
        return;
    }
    if ((int)widget == m_ac) {
        *(unsigned char *)(g_78bc20 + 238) = ((V19_i *)m_ac)->Call();
        return;
    }
    if ((int)widget == m_b0) {
        *(unsigned char *)(g_78bc20 + 239) = ((V19_i *)m_b0)->Call();
    }
}

// ECameraOptionsWidget::OnDragged(EWidget*)
void ECameraOptionsWidget::OnDragged(EWidget *widget)
{
}

// ECameraOptionsWidget::Open()
int ECameraOptionsWidget::Open()
{
    ((EWidgetMenu *)this)->Open();
    return RefreshSettings();
}

// ECameraOptionsWidget::CommitSettings()
int ECameraOptionsWidget::CommitSettings()
{
    int v8;
    int v157;
    int v153;
    S8 v117;
    int v113;
    int v94;
    int v93;
    S8 v92;
    int v91;
    int v83;
    int v70;
    S8 v59;
    int v45;
    int v39;
    int v28;
    S8 v26;
    int v21;
    S16 v11;
    unsigned char v5;

    v5 = ((V19_b *)m_9c)->Call();
    ((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_00665af0(g_77f5e0, (int)&v5, 0);
    v5 = ((V19_b *)m_a0)->Call();
    ((Unk *)*(int *)(g_78bc20 + 0x8c80))->Func_00665af0(g_77f5e4, (int)&v5, 0);
    v5 = ((V19_b *)m_a4)->Call();
    v39 = g_77f5e8;
    v28 = *(int *)(g_78bc20 + 0x8c80);
    v21 = (int)&((S5924 *)(v28 + 20))[*(int *)(v28 + 12)];
    if (v21 != 0) {
        ((Unk *)v21)->Func_005aca40(v39, (int)&v5, 0);
    }
    v5 = ((V19_b *)m_a8)->Call();
    v83 = g_77f5f8;
    v70 = *(int *)(g_78bc20 + 0x8c80);
    v45 = (int)&((S5924 *)(v70 + 20))[*(int *)(v70 + 12)];
    if (v45 != 0) {
        ((Unk *)v45)->Func_005aca40(v83, (int)&v5, 0);
    }
    v5 = ((V19_b *)m_ac)->Call();
    v94 = g_77f5ec;
    v93 = *(int *)(g_78bc20 + 0x8c80);
    v91 = (int)&((S5924 *)(v93 + 20))[*(int *)(v93 + 12)];
    if (v91 != 0) {
        ((Unk *)v91)->Func_005aca40(v94, (int)&v5, 0);
    }
    v5 = ((V19_b *)m_b0)->Call();
    v157 = g_77f5f0;
    v153 = *(int *)(g_78bc20 + 0x8c80);
    v113 = (int)&((S5924 *)(v153 + 20))[*(int *)(v153 + 12)];
    if (v113 != 0) {
        ((Unk *)v113)->Func_005aca40(v157, (int)&v5, 0);
    }
    v8 = *(int *)(g_78bc20 + 0x8c80);
    return ((ELoadSaveGame *)v8)->WriteProfileOptionsToFile(*(int *)(v8 + 12), 0);
}

// ECameraOptionsWidget::RestoreSettings()
void ECameraOptionsWidget::RestoreSettings()
{
    unsigned char v144;
    int v140;
    int v106;
    S16 v102;
    int v96;
    unsigned char v85;
    int v80;
    int v43;
    S8 v38;
    int v34;
    unsigned char v24;
    int v19;
    int v8;
    S8 v157;
    int v153;
    unsigned char v117;
    int v113;
    int v94;
    S8 v93;
    int v92;
    unsigned char v91;
    int v83;
    int v70;
    S8 v59;
    int v45;
    unsigned char v39;
    int v28;
    int v26;
    S8 v21;
    int v11;
    unsigned char v5;

    v28 = g_77f5e0;
    v26 = *(int *)(g_78bc20 + 0x8c80);
    v11 = (int)&((S5924 *)(v26 + 20))[*(int *)(v26 + 12)];
    if (v11 != 0) {
        v39 = ((Unk *)v11)->Func_00507420(v28, (int)&v5, 0);
        goto L_66550f;
    }
    v39 = 0;
    L_66550f:;
    if (v39) {
        *(unsigned char *)(g_78bc20 + 173) = v5;
    }
    v83 = g_77f5e4;
    v70 = *(int *)(g_78bc20 + 0x8c80);
    v45 = (int)&((S5924 *)(v70 + 20))[*(int *)(v70 + 12)];
    if (v45 != 0) {
        v91 = ((Unk *)v45)->Func_00507420(v83, (int)&v5, 0);
        goto L_665576;
    }
    v91 = 0;
    L_665576:;
    if (v91) {
        *(unsigned char *)(g_78bc20 + 174) = v5;
    }
    v113 = g_77f5e8;
    v94 = *(int *)(g_78bc20 + 0x8c80);
    v92 = (int)&((S5924 *)(v94 + 20))[*(int *)(v94 + 12)];
    if (v92 != 0) {
        v117 = ((Unk *)v92)->Func_00507420(v113, (int)&v5, 0);
        goto L_6655dd;
    }
    v117 = 0;
    L_6655dd:;
    if (v117) {
        *(unsigned char *)(g_78bc20 + 175) = v5;
    }
    v19 = g_77f5f8;
    v8 = *(int *)(g_78bc20 + 0x8c80);
    v153 = (int)&((S5924 *)(v8 + 20))[*(int *)(v8 + 12)];
    if (v153 != 0) {
        v24 = ((Unk *)v153)->Func_00507420(v19, (int)&v5, 0);
        goto L_665644;
    }
    v24 = 0;
    L_665644:;
    if (v24) {
        *(unsigned char *)(g_78bc20 + 235) = v5;
    }
    v80 = g_77f5ec;
    v43 = *(int *)(g_78bc20 + 0x8c80);
    v34 = (int)&((S5924 *)(v43 + 20))[*(int *)(v43 + 12)];
    if (v34 != 0) {
        v85 = ((Unk *)v34)->Func_00507420(v80, (int)&v5, 0);
        goto L_6656ab;
    }
    v85 = 0;
    L_6656ab:;
    if (v85) {
        *(unsigned char *)(g_78bc20 + 238) = v5;
    }
    v140 = g_77f5f0;
    v106 = *(int *)(g_78bc20 + 0x8c80);
    v96 = (int)&((S5924 *)(v106 + 20))[*(int *)(v106 + 12)];
    if (v96 != 0) {
        v144 = ((Unk *)v96)->Func_00507420(v140, (int)&v5, 0);
        goto L_665727;
    }
    v144 = 0;
    L_665727:;
    if (v144) {
        *(unsigned char *)(g_78bc20 + 239) = v5;
    }
}

// ECameraOptionsWidget::LoadDefaults()
int ECameraOptionsWidget::LoadDefaults()
{
    unsigned char v144;
    int v140;
    int v106;
    S16 v102;
    int v96;
    unsigned char v85;
    int v80;
    int v43;
    S8 v38;
    int v34;
    unsigned char v24;
    int v19;
    int v8;
    S8 v157;
    int v153;
    unsigned char v117;
    int v113;
    int v94;
    S8 v93;
    int v92;
    unsigned char v91;
    int v83;
    int v70;
    S8 v59;
    int v45;
    unsigned char v39;
    int v28;
    int v26;
    S8 v21;
    int v11;
    unsigned char v5;

    v28 = g_77f5e0;
    v26 = *(int *)(g_78bc20 + 0x8c80);
    v11 = (int)&((S5924 *)(v26 + 20))[*(int *)(v26 + 12)];
    if (v11 != 0) {
        v39 = ((Unk *)v11)->Func_00665b40(v28, (int)&v5, 0);
        goto L_6657af;
    }
    v39 = 0;
    L_6657af:;
    if (v39) {
        *(unsigned char *)(g_78bc20 + 173) = v5;
    }
    v83 = g_77f5e4;
    v70 = *(int *)(g_78bc20 + 0x8c80);
    v45 = (int)&((S5924 *)(v70 + 20))[*(int *)(v70 + 12)];
    if (v45 != 0) {
        v91 = ((Unk *)v45)->Func_00665b40(v83, (int)&v5, 0);
        goto L_665816;
    }
    v91 = 0;
    L_665816:;
    if (v91) {
        *(unsigned char *)(g_78bc20 + 174) = v5;
    }
    v113 = g_77f5e8;
    v94 = *(int *)(g_78bc20 + 0x8c80);
    v92 = (int)&((S5924 *)(v94 + 20))[*(int *)(v94 + 12)];
    if (v92 != 0) {
        v117 = ((Unk *)v92)->Func_00665b40(v113, (int)&v5, 0);
        goto L_66587d;
    }
    v117 = 0;
    L_66587d:;
    if (v117) {
        *(unsigned char *)(g_78bc20 + 175) = v5;
    }
    v19 = g_77f5f8;
    v8 = *(int *)(g_78bc20 + 0x8c80);
    v153 = (int)&((S5924 *)(v8 + 20))[*(int *)(v8 + 12)];
    if (v153 != 0) {
        v24 = ((Unk *)v153)->Func_00665b40(v19, (int)&v5, 0);
        goto L_6658e4;
    }
    v24 = 0;
    L_6658e4:;
    if (v24) {
        *(unsigned char *)(g_78bc20 + 235) = v5;
    }
    v80 = g_77f5ec;
    v43 = *(int *)(g_78bc20 + 0x8c80);
    v34 = (int)&((S5924 *)(v43 + 20))[*(int *)(v43 + 12)];
    if (v34 != 0) {
        v85 = ((Unk *)v34)->Func_00665b40(v80, (int)&v5, 0);
        goto L_66594b;
    }
    v85 = 0;
    L_66594b:;
    if (v85) {
        *(unsigned char *)(g_78bc20 + 238) = v5;
    }
    v140 = g_77f5f0;
    v106 = *(int *)(g_78bc20 + 0x8c80);
    v96 = (int)&((S5924 *)(v106 + 20))[*(int *)(v106 + 12)];
    if (v96 != 0) {
        v144 = ((Unk *)v96)->Func_00665b40(v140, (int)&v5, 0);
        goto L_6659c7;
    }
    v144 = 0;
    L_6659c7:;
    if (v144) {
        *(unsigned char *)(g_78bc20 + 239) = v5;
    }
    return RefreshSettings();
}

// ECameraOptionsWidget::RefreshSettings()
int ECameraOptionsWidget::RefreshSettings()
{
    ((V20_ii *)m_9c)->Call(*(unsigned char *)(g_78bc20 + 173));
    ((V20_ii *)m_a0)->Call(*(unsigned char *)(g_78bc20 + 174));
    ((V20_ii *)m_a4)->Call(*(unsigned char *)(g_78bc20 + 175));
    ((V20_ii *)m_a8)->Call(*(unsigned char *)(g_78bc20 + 235));
    ((V20_ii *)m_ac)->Call(*(unsigned char *)(g_78bc20 + 238));
    return ((V20_ii *)m_b0)->Call(*(unsigned char *)(g_78bc20 + 239));
}

bool Class_00665af0::Func_00665af0(int a0, int a1, unsigned char a2)
{
    S12 v21;
    S60 v11;
    int v5;

    v5 = (int)&((S5924 *)((int)this + 20))[m_c];
    if (v5 != 0) {
        return ((Unk *)v5)->Func_005aca40(a0, a1, a2);
    } else {
        return false;
    }
}

bool Class_00665b40::Func_00665b40(int a0, int a1, unsigned char a2)
{
    unsigned char v39;
    S28 v28;
    int v26;
    unsigned char v21;
    S28 v11;
    int v5;

    v5 = ((EGameSettingsList *)((int)this + 0x16fc))->FindSetting(a0, a2);
    if (v5 != 0) {
        *(unsigned char *)a1 = *(unsigned char *)(v5 + 8);
        v21 = 1;
        goto L_665b80;
    }
    v21 = 0;
    L_665b80:;
    if (v21) {
        return true;
    } else {
        v26 = ((EGameSettingsList *)((int)this + 0x1710))->FindSetting(a0, a2);
        if (v26 != 0) {
            *(unsigned char *)a1 = *(unsigned char *)(v26 + 8);
            v39 = 1;
            goto L_665bc5;
        }
        v39 = 0;
        L_665bc5:;
        if (v39) {
            return true;
        } else {
            return false;
        }
    }
}
