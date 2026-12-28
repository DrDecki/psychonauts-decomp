// First pass, UIWidget.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S56 { int m[14]; };

// globals, named after their address
extern S16 g_78d308_v4;
extern S16 g_78d318_v4;
extern S16 g_791508_v4;
extern S16 g_79155c_v4;
extern char g_71bfc4_c;
extern char g_71c014_c;
extern char g_71c06c_c;
extern char g_71c0c4_c;
extern char g_71c11c_c;
extern char g_71c17c_c;
extern char g_71c1d4_c;
extern char g_71c264_c;
extern char g_78d2f8_c;
extern char g_791508_c;
extern char g_7915fc_c;
extern char g_7952b0_c;
extern float g_71bfb8_f;
extern int g_78bc20;
extern int g_78d2e4;

struct D_006789e0 {
    ~D_006789e0();
    void operator delete(void *p) { _aligned_free(p); }
};

// classes with a virtual destructor, the number is its slot
struct DV0 {
    virtual ~DV0();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
};
struct V1_i {
    virtual void v0();
    virtual int Call();
};
struct V2_i {
    virtual void v0();
    virtual void v1();
    virtual int Call();
};
struct V3_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Call();
};
struct V4_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int Call();
};
struct V5_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call();
};
struct V6_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int Call(int);
};
struct V7_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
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
struct V8_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int Call(int);
};
struct V9_ii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual int Call(int);
};
struct V10_ii {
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
    virtual int Call(int);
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
struct V17_i {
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
struct V20_i {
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
    virtual int Call();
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
struct V21_f {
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
    virtual float Call();
};

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_00475e50(float);
    int Func_00676830(int);
    int Func_00676d80();
    int Func_00677760(int);
    int Func_00677de0(int);
    void Func_006781e0(unsigned char);
    unsigned char Func_00678200();
    int Func_00678220(int);
    int Func_006784b0(int);
    int Func_00678820(int);
    int Func_00678920();
    int Func_006789e0();
    int Func_00678ca0(int);
    int Func_00679330();
    float Func_00679450();
    int Func_00679470(int);
    int Func_00679ca0(int, int);
    int Func_00679ca0(int, unsigned char);
    int Func_00679d10(int, int);
    int Func_00679d10(int, unsigned char);
    int Func_00679da0();
    bool Func_00679e20(int);
    bool Func_00679ea0(int);
};

int Func_004058e0(int);
int Func_00405910(int);
bool Func_00405db0(int);
int Func_00651990(int, float, int, int, int, int);
int Func_006a6e50(int, int);

class Class_00407c90 : public Unk {
public:
    int Func_00679d10(int a0, unsigned char a1);
    int Func_00679da0();

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_00679ca0 : public Unk {
public:
    int Func_00679ca0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00679e20 : public Unk {
public:
    bool Func_00679e20(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00679ea0 : public Unk {
public:
    bool Func_00679ea0(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class E2DLinesManager : public Unk {
public:
    int DrawLine(S8, S8, float, int, int);
};

class EBitmapButton : public Unk {
public:
    int Construct(unsigned int a0);
    int Func_00678820(int a0);
    int Destruct();
    void Render();
    void SetSizeFromTexture();

    int m_0;
    char pad4[0x4];
    int m_8;
    char padc[0x48];
    int m_54;
    char pad58[0x24];
    unsigned char m_7c;
    char pad7d[0x3];
    int m_80;
    float m_84;
};

class ECheckBox : public Unk {
public:
    int Construct();
    void Func_006781e0(unsigned char a0);
    unsigned char Func_00678200();
    int Func_00678220(int a0);
    int Destruct();
    void Render();
    void OnClicked(EWidget *widget);

    int m_0;
    char pad4[0x4];
    int m_8;
    char padc[0x48];
    int m_54;
    char pad58[0x24];
    unsigned char m_7c;
    char pad7d[0x3];
    int m_80;
    int m_84;
};

class EFont : public Unk {
public:
    float DisplayText2(float, float, int, int, int, int, int, int, float, int, int, float, int);
    float GetStringHeight(const char *, int &, int &);
    int TextLength(const char *);
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
    int GetTextureHandle(unsigned int, ETexAnimInfo *);
};

class ELabelCheckBox : public Unk {
public:
    int Construct();
    int Func_006784b0(int a0);
    int Destruct();
    int SetSize(const EVec2 &vec2);
    int SetStringCode(const char *str);
    int GetChecked();
    int SetChecked(bool a0);
    void OnClicked(EWidget *widget);

    int m_0;
    char pad4[0x78];
    int m_7c;
    int m_80;
};

class ELeftRightSelector : public Unk {
public:
    int Construct();
    int Func_00678ca0(int a0);
    int Destruct();
    int SetSize(const EVec2 &vec2);
    int SetEnabled(bool a0);
    void Render();
    void OnClicked(EWidget *widget);
    void AddItem(const char *str, void *a1);
    void SetIndex(int a0);
    void ClearItems();
    int GetCurItem();

    int m_0;
    char pad4[0x4];
    int m_8;
    char padc[0x10];
    float m_1c;
    float m_20;
    float m_24;
    float m_28;
    char pad2c[0xc];
    float m_38;
    char pad3c[0x18];
    int m_54;
    char pad58[0x24];
    int m_7c;
    int m_80;
    int m_84;
    int m_88;
    int m_8c;
    int m_90;
    int m_94;
    char pad98[0x4];
    int m_9c;
};

class EListBase : public Unk {
public:
    int AddTail_006a5300(void *);
    int Construct(int);
    int Destruct();
    int FindIndex(unsigned int);
};

class ERenderer : public Unk {
public:
    int GetTextureDimensions(unsigned int, unsigned int &, unsigned int &);
};

class ESelectorItem : public Unk {
public:
    int Construct(const char *str, void *a1);
    void Destruct();

    int m_0;
    int m_4;
};

class ESlider : public Unk {
public:
    int Construct();
    float Func_00679450();
    int Func_00679470(int a0);
    int Destruct();
    void OnClicked(EWidget *widget);
    void OnDragged(EWidget *widget);
    void SetValue(float a0);
    float CalculateCursorValue();

    int m_0;
    char pad4[0x18];
    float m_1c;
    char pad20[0x5c];
    float m_7c;
    int m_80;
    int m_84;
    float m_88;
    unsigned char m_8c;
    unsigned char m_8d;
};

class ESpriteManager : public Unk {
public:
    int AddSprite(unsigned int, float, float, unsigned int, const EBox2 *, const EVec4 *, const EVec2 *, const EVec2 *, float, EVec2 *, unsigned int, unsigned int, EBox2 *);
};

class ETextButton : public Unk {
public:
    int Construct(const char *str);
    int Func_00677de0(int a0);
    int Destruct();
    void Render();
    void SetStringCode(const char *str);
    void SetSizeFromString();

    int m_0;
    char pad4[0x4];
    int m_8;
    char padc[0x10];
    float m_1c;
    char pad20[0x8];
    float m_28;
    char pad2c[0x20];
    float m_4c;
    float m_50;
    int m_54;
    char pad58[0x34];
    int m_8c;
    int m_90;
    unsigned char m_94;
};

class EWidget : public Unk {
public:
    int Construct();
    int Func_00676830(int a0);
    int Destruct();
    void UpdateTree();
    void Update();
    bool WasClicked();
    void RenderTree();
    void Render();
    void OnClicked(EWidget *widget);
    void OnReleased(EWidget *widget);
    void OnDragged(EWidget *widget);
    void OnMouseIn(EWidget *widget);
    void OnMouseOut(EWidget *widget);
    int SetPos(const EVec2 &vec2);
    void SetSize(const EVec2 &vec2);
    void SetColor(const EVec4 &vec4);
    int GetPos(int a0);
    int GetSize(int a0);
    int GetColor(int a0);
    void SetEnabled(bool a0);
    void SetVisible(bool a0);
    void AddChild(EWidget *widget);
    void DrawSpriteInBox(unsigned int a0, const EBox2 &box2, const EVec4 &vec4, int a3, bool a4, float a5);
    void SetSpritePriority(unsigned int a0);
    void ScaleBox(int a0, const EVec2 &vec2);
    void SetFontSize(const EVec2 &vec2);
    int DrawCurveyLine(const EVec2 &vec2, const EVec2 &vec2_2, const EVec4 &vec4, float a3);
    int DrawCurveyBox(EBox2 &box2, const EVec4 &vec4);
    int AddChild(int);
    int DrawSpriteInBox(int, int, int, int, int, float);
    int OnClicked(int);
    int OnDragged(int);
    int ScaleBox(EBox2 &, const EVec2 &);
    int SetEnabled(int);
    int SetSize(int);
    int SetSpritePriority(int);
    int SetVisible(int);
    void Part_00676860_1(int &v5, int &v11);
    void Part_00677400_1(float &a100, float a101, float &a102, float a103, S8 a200);
    void Is3_00677400(float &a, float &b, float c, float d);
    void Add3_00677400(int v153, float &x, float &y);

    int m_0;
    char pad4[0x4];
    int m_8;
    S8 m_c;
    float m_14;
    float m_18;
    float m_1c;
    float m_20;
    float m_24;
    float m_28;
    char pad2c[0x20];
    S8 m_4c;
    int m_54;
    int m_58;
    int m_5c;
    char pad60[0x10];
    int m_70;
    char pad74[0x4];
    unsigned char m_78;
};

class EWidgetMenu : public Unk {
public:
    int Construct();
    int Func_00677760(int a0);
    int Destruct();
    void Open();
    void Close(bool a0);
    void Render();
    static void UpdateAndDrawMenu();

    int m_0;
    char pad4[0x18];
    S8 m_1c;
    char pad24[0x30];
    int m_54;
    char pad58[0x20];
    unsigned char m_78;
    char pad79[0x3];
    int m_7c;
    int m_80;
    float m_84;
    unsigned char m_88;
    unsigned char m_89;
    char pad8a[0x2];
    int m_8c;
};

class GameApp : public Unk {
public:
    int LookupLocalizedString(const char *);
};

// EWidget::EWidget()
int EWidget::Construct()
{
    int v21;
    S12 v11;
    int v5;

    m_0 = (int)&g_71bfc4_c;
    m_8 = 0;
    *(S16 *)((int)this + 44) = g_78d318_v4;
    *(S16 *)((int)this + 60) = g_791508_v4;
    v5 = (int)this + 76;
    *(float *)v5 = 0.75f;
    *(float *)(v5 + 4) = 0.75f;
    m_58 = 0;
    m_5c = 0;
    v21 = (int)this + 96;
    ((EListBase *)v21)->Construct(1);
    m_78 = 1;
    memset(&*(S16 *)((int)this + 12), 0, 16);
    memset(&*(S16 *)((int)this + 28), 0, 16);
    SetSpritePriority(60);
    return (int)this;
}

int EWidget::Func_00676830(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

inline void EWidget::Part_00676860_1(int &v5, int &v11)
{
    int v21;
    v21 = v5;
    v5 = *(int *)v5;
    v11 = *(int *)(v21 + 8);
}

// EWidget::~EWidget()
int EWidget::Destruct()
{
    int v11;
    int v5;

    m_0 = (int)&g_71bfc4_c;
    v5 = Slot(m_70);
    while (v5 != 0) {
        Part_00676860_1(v5, v11);
        delete (DV0 *)v11;
    }
    return ((EListBase *)((int)this + 96))->Destruct();
}

// EWidget::UpdateTree()
void EWidget::UpdateTree()
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (!(unsigned char)(m_8 & 1 ? 0 : 1)) {
        return;
    }
    ((V4_i *)this)->Call();
    v21 = m_70;
    v5 = v21;
    while (v5 != 0) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        ((V1_i *)v11)->Call();
    }
}

// EWidget::Update()
void EWidget::Update()
{
    int v83;
    float v70;
    int v59;
    float v45;
    int v39;
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    m_8 = m_8 & -29;
    *(S16 *)((int)this + 28) = *(S16 *)((int)this + 12);
    v5 = m_5c;
    while (v5 != 0) {
        if (*(int *)(v5 + 92) != 0) {
            v26 = v5 + 12;
            v21 = (int)this + 28;
            *(float *)v21 = *(float *)v21 + *(float *)v26;
            *(float *)(v21 + 4) = *(float *)(v21 + 4) + *(float *)(v26 + 4);
        } else {
            v39 = v5 + 28;
            v28 = (int)this + 28;
            *(float *)v28 = *(float *)v28 + *(float *)v39;
            *(float *)(v28 + 4) = *(float *)(v28 + 4) + *(float *)(v39 + 4);
        }
        v5 = *(int *)(v5 + 92);
    }
    v59 = (int)this + 12;
    v45 = KD(*(float *)(v59 + 8)) - *(float *)v59;
    *(int *)&v45 = *(int *)&v45 & 0x7fffffff;
    m_24 = m_1c + v45;
    v83 = (int)this + 12;
    v70 = KD(*(float *)(v83 + 12)) - *(float *)(v83 + 4);
    *(int *)&v70 = *(int *)&v70 & 0x7fffffff;
    m_28 = m_20 + v70;
    v11 = ((Unk *)((int)this + 28))->Func_00679e20(((V17_i *)g_78bc20)->Call());
    if (v11) {
        if (!Bool((int)((m_8 & 2) != 0))) {
            m_8 = m_8 | 4;
        }
        m_8 = m_8 | 2;
        if (m_5c != 0) {
            *(int *)(m_5c + 8) = *(int *)(m_5c + 8) & -3;
        }
    } else {
        if (Bool((int)((m_8 & 2) != 0))) {
            m_8 = m_8 | 8;
        }
        m_8 = m_8 & -3;
    }
    m_8 = m_8 | 16;
    v5 = m_5c;
    while (v5 != 0) {
        if (!((Unk *)((int)this + 28))->Func_00679ea0(v5 + 28)) {
            m_8 = m_8 & -17;
            return;
        }
        v5 = *(int *)(v5 + 92);
    }
}

// EWidget::WasClicked()
bool EWidget::WasClicked()
{
    return Bool((int)((m_8 & 2) != 0)) && Func_00405db0(0);
}

// EWidget::RenderTree()
void EWidget::RenderTree()
{
    int v26;
    int v21;
    int v11;
    int v5;

    if ((int)this == 0) {
        return;
    }
    if (!Bool((int)((m_8 & 16) != 0))) {
        return;
    }
    ((V5_i *)this)->Call();
    v21 = m_70;
    v5 = v21;
    while (v5 != 0 && m_78) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        ((V3_i *)v11)->Call();
    }
}

// EWidget::Render()
void EWidget::Render()
{
}

// EWidget::OnClicked(EWidget*)
void EWidget::OnClicked(EWidget *widget)
{
    if (m_5c != 0 && m_78) {
        ((V6_ii *)m_5c)->Call((int)widget);
    }
}

// EWidget::OnReleased(EWidget*)
void EWidget::OnReleased(EWidget *widget)
{
    if (m_5c != 0) {
        ((V7_ii *)m_5c)->Call((int)widget);
    }
}

// EWidget::OnDragged(EWidget*)
void EWidget::OnDragged(EWidget *widget)
{
    if (m_5c != 0) {
        ((V8_ii *)m_5c)->Call((int)widget);
    }
}

// EWidget::OnMouseIn(EWidget*)
void EWidget::OnMouseIn(EWidget *widget)
{
    if (m_5c != 0) {
        ((V9_ii *)m_5c)->Call((int)widget);
    }
}

// EWidget::OnMouseOut(EWidget*)
void EWidget::OnMouseOut(EWidget *widget)
{
    if (m_5c != 0) {
        ((V10_ii *)m_5c)->Call((int)widget);
    }
}

// EWidget::SetPos(EVec2 const&)
int EWidget::SetPos(const EVec2 &vec2)
{
    int v59;
    float v45;
    int v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v39 = (int)this + 12;
    v28 = KD(*(float *)(v39 + 8)) - *(float *)v39;
    *(int *)&v28 = *(int *)&v28 & 0x7fffffff;
    v5 = v28;
    v59 = (int)this + 12;
    v45 = KD(*(float *)(v59 + 12)) - *(float *)(v59 + 4);
    *(int *)&v45 = *(int *)&v45 & 0x7fffffff;
    v11 = v45;
    m_c = *(S8 *)&vec2;
    v26 = v5;
    v21 = v11;
    return ((V12_ii *)this)->Call((int)&v26);
}

// EWidget::SetSize(EVec2 const&)
void EWidget::SetSize(const EVec2 &vec2)
{
    m_14 = (*(float *)&m_c) + *(float *)&vec2;
    m_18 = F(float, 0x10) + *(float *)((int)&vec2 + 4);
}

// EWidget::SetColor(EVec4 const&)
void EWidget::SetColor(const EVec4 &vec4)
{
    *(S16 *)((int)this + 44) = *(S16 *)&vec4;
}

// EWidget::GetPos()
int EWidget::GetPos(int a0)
{
    *(S8 *)a0 = m_c;
    return a0;
}

// EWidget::GetSize()
int EWidget::GetSize(int a0)
{
    float v39;
    int v28;
    float v26;
    float v21;
    int v11;
    float v5;

    v11 = (int)this + 12;
    v5 = KD(*(float *)(v11 + 12)) - *(float *)(v11 + 4);
    *(int *)&v5 = *(int *)&v5 & 0x7fffffff;
    v21 = v5;
    v28 = (int)this + 12;
    v26 = KD(*(float *)(v28 + 8)) - *(float *)v28;
    *(int *)&v26 = *(int *)&v26 & 0x7fffffff;
    v39 = v26;
    *(float *)a0 = v39;
    *(float *)(a0 + 4) = v21;
    return a0;
}

// EWidget::GetColor()
int EWidget::GetColor(int a0)
{
    *(S16 *)a0 = *(S16 *)((int)this + 44);
    return a0;
}

// EWidget::SetEnabled(bool)
void EWidget::SetEnabled(bool a0)
{
    if (a0) {
        m_8 = m_8 & -2;
        return;
    }
    m_8 = m_8 & -13;
    m_8 = m_8 | 1;
}

// EWidget::SetVisible(bool)
void EWidget::SetVisible(bool a0)
{
    if (a0) {
        m_8 = m_8 & 16;
        return;
    }
    m_8 = m_8 & -17;
}

// EWidget::AddChild(EWidget*)
void EWidget::AddChild(EWidget *widget)
{
    ((EListBase *)((int)this + 96))->AddTail_006a5300((void *)widget);
    *(int *)((int)widget + 92) = (int)this;
    ((EWidget *)widget)->SetSpritePriority(m_54 + 1);
}

// EWidget::DrawSpriteInBox(unsigned int, EBox2 const&, EVec4 const&, unsigned int, bool, float)
void EWidget::DrawSpriteInBox(unsigned int a0, const EBox2 &box2, const EVec4 &vec4, int a3, bool a4, float a5)
{
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    S12 v91;
    float v83;
    float v70;
    int v59;
    int v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    if (a0 == 0) {
        return;
    }
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(a0, *(unsigned int *)&v59, *(unsigned int *)&v45);
    v92 = KD(*(float *)((int)&box2 + 12)) - *(float *)((int)&box2 + 4);
    *(int *)&v92 = *(int *)&v92 & 0x7fffffff;
    v93 = v92;
    v94 = KD(*(float *)((int)&box2 + 8)) - *(float *)&box2;
    *(int *)&v94 = *(int *)&v94 & 0x7fffffff;
    v117 = v94 / (float)(unsigned int)v59;
    v113 = v93 / (float)(unsigned int)v45;
    v39 = v117;
    v28 = v113;
    v157 = (float)(unsigned int)v59 * 0.5f;
    v153 = (float)(unsigned int)v45 * 0.5f;
    v26 = v157;
    v21 = v153;
    v8 = KD(*(float *)((int)&box2 + 8)) - *(float *)&box2;
    *(int *)&v8 = *(int *)&v8 & 0x7fffffff;
    v11 = *(float *)&box2 - ((float)(unsigned int)v59 - v8) * 0.5f;
    v19 = KD(*(float *)((int)&box2 + 12)) - *(float *)((int)&box2 + 4);
    *(int *)&v19 = *(int *)&v19 & 0x7fffffff;
    v5 = *(float *)((int)&box2 + 4) - ((float)(unsigned int)v45 - v19) * 0.5f;
    if (a4) {
        v70 = 2.0f;
        *(S16 *)&v91 = *(S16 *)&vec4;
        ((Unk *)&v91)->Func_00475e50(0.25f);
        v83 = *(float *)((int)&vec4 + 12);
        ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(a0, (float)(v11 + v70), (float)(v5 + v70), a3, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&v91, (const EVec2 *)&v26, (const EVec2 *)&v39, a5, 0, 0, 0, 0);
        a3 = a3 + 1;
    }
    ((ESpriteManager *)*(int *)(g_78bc20 + 0x1a4))->AddSprite(a0, v11, v5, a3, (const EBox2 *)&g_7915fc_c, (const EVec4 *)&vec4, (const EVec2 *)&v26, (const EVec2 *)&v39, a5, 0, 0, 0, 0);
}

// EWidget::SetSpritePriority(unsigned int)
void EWidget::SetSpritePriority(unsigned int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    m_54 = a0;
    v21 = m_70;
    v5 = v21;
    while (v5 != 0) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        ((EWidget *)v11)->SetSpritePriority(a0 + 1);
    }
}

inline void EWidget::Part_00677400_1(float &a100, float a101, float &a102, float a103, S8 a200)
{
    a100 = (*(float *)&a200) * a101;
    a102 = *(float *)((int)&a200 + 4) * a103;
}

inline void EWidget::Is3_00677400(float &a, float &b, float c, float d)
{
    float v11;
    float v5;
    v11 = c;
    v5 = d;
    a = v11;
    b = v5;
}

inline void EWidget::Add3_00677400(int v153, float &x, float &y)
{
    *(float *)v153 = *(float *)v153 + x;
    *(float *)(v153 + 4) = *(float *)(v153 + 4) + y;
}

// EWidget::ScaleBox(EBox2&, EVec2 const&)
void EWidget::ScaleBox(int a0, const EVec2 &vec2)
{
    float v240;
    float v156;
    float v152;
    float v118;
    float v114;
    float v110;
    float v67;
    float v58;
    float v56;
    float v54;
    float v48;
    float v46;

    v110 = KD(*(float *)(a0 + 12)) - *(float *)(a0 + 4);
    *(int *)&v110 = *(int *)&v110 & 0x7fffffff;
    v114 = v110;
    v118 = KD(*(float *)(a0 + 8)) - *(float *)a0;
    *(int *)&v118 = *(int *)&v118 & 0x7fffffff;
    v152 = v118;
    v48 = v152;
    v46 = v114;
    Part_00677400_1(v240, v48, v156, v46, *(S8 *)&vec2);
    v67 = v240;
    v58 = v156;
    Is3_00677400(v56, v54, KD(v67) - v48, KD(v58) - v46);
    *(float *)a0 = *(float *)a0 - v56;
    *(float *)(a0 + 4) = *(float *)(a0 + 4) - v54;
    Add3_00677400(a0 + 8, v56, v54);
}

// EWidget::SetFontSize(EVec2 const&)
void EWidget::SetFontSize(const EVec2 &vec2)
{
    m_4c = *(S8 *)&vec2;
    this;
}

// EWidget::DrawCurveyLine(EVec2 const&, EVec2 const&, EVec4 const&, float)
int EWidget::DrawCurveyLine(const EVec2 &vec2, const EVec2 &vec2_2, const EVec4 &vec4, float a3)
{
    return ((E2DLinesManager *)*(int *)(g_78bc20 + 0x8c84))->DrawLine(*(S8 *)&vec2, *(S8 *)&vec2_2, a3, (int)&vec4, m_54);
}

// EWidget::DrawCurveyBox(EBox2&, EVec4 const&)
int EWidget::DrawCurveyBox(EBox2 &box2, const EVec4 &vec4)
{
    float v19;
    float v8;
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
    float v21;
    float v11;
    float v5;

    v39 = *(float *)&box2;
    v28 = *(float *)((int)&box2 + 4);
    v26 = v39;
    v21 = v28;
    v59 = *(float *)((int)&box2 + 8);
    v45 = *(float *)((int)&box2 + 4);
    v11 = v59;
    v5 = v45;
    DrawCurveyLine(*(const EVec2 *)&v26, *(const EVec2 *)&v11, vec4, 0.3f);
    v83 = *(float *)&box2;
    v70 = *(float *)((int)&box2 + 12);
    v26 = v83;
    v21 = v70;
    v92 = *(float *)((int)&box2 + 8);
    v91 = *(float *)((int)&box2 + 12);
    v11 = v92;
    v5 = v91;
    DrawCurveyLine(*(const EVec2 *)&v26, *(const EVec2 *)&v11, vec4, 0.3f);
    v94 = *(float *)&box2;
    v93 = *(float *)((int)&box2 + 4);
    v26 = v94;
    v21 = v93;
    v117 = *(float *)&box2;
    v113 = *(float *)((int)&box2 + 12);
    v11 = v117;
    v5 = v113;
    DrawCurveyLine(*(const EVec2 *)&v26, *(const EVec2 *)&v11, vec4, 0.3f);
    v157 = *(float *)((int)&box2 + 8);
    v153 = *(float *)((int)&box2 + 4);
    v26 = v157;
    v21 = v153;
    v19 = *(float *)((int)&box2 + 8);
    v8 = *(float *)((int)&box2 + 12);
    v11 = v19;
    v5 = v8;
    return DrawCurveyLine(*(const EVec2 *)&v26, *(const EVec2 *)&v11, vec4, 0.3f);
}

// EWidgetMenu::EWidgetMenu()
int EWidgetMenu::Construct()
{
    ((EWidget *)this)->Construct();
    m_0 = (int)&g_71c014_c;
    m_7c = 0;
    m_80 = 0;
    m_88 = 1;
    m_89 = 0;
    m_8c = 0;
    m_80 = *(int *)(g_78bc20 + 0x89e0);
    m_84 = 0.0f;
    return (int)this;
}

int EWidgetMenu::Func_00677760(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EWidgetMenu::~EWidgetMenu()
int EWidgetMenu::Destruct()
{
    m_0 = (int)&g_71c014_c;
    return ((EWidget *)this)->Destruct();
}

// EWidgetMenu::Open()
void EWidgetMenu::Open()
{
    Func_004058e0(0);
    if (g_78d2e4 == (int)this) {
        return;
    }
    if (g_78d2e4 != 0) {
        ((V20_ii *)g_78d2e4)->Call(0);
    }
    g_78d2e4 = (int)this;
    ((V18_ii *)this)->Call(1);
    ((EWidget *)this)->SetVisible(1);
    m_84 = 0.0f;
    m_88 = 1;
    m_89 = 0;
    ((V11_ii *)*(int *)(g_78bc20 + 0x198))->Call(((V8_isii *)*(int *)(g_78bc20 + 0x198))->Call("JournalUp", 0, 0));
}

// EWidgetMenu::Close(bool)
void EWidgetMenu::Close(bool a0)
{
    if (g_78d2e4 == (int)this) {
        m_89 = a0;
        m_84 = 0.0f;
        m_88 = 0;
        ((V11_ii *)*(int *)(g_78bc20 + 0x198))->Call(((V8_isii *)*(int *)(g_78bc20 + 0x198))->Call("JournalDown", 0, 0));
    }
}

// EWidgetMenu::Render()
void EWidgetMenu::Render()
{
    int v106;
    float v102;
    int v96;
    float v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    int v93;
    int v92;
    float v91;
    float v83;
    float v70;
    S8 v59;
    S8 v45;
    int v39;
    int v28;
    float v26;
    float v21;
    float v11;
    float v5;

    Func_00676d80();  // EWidget::Render()
    v94 = *(float *)(g_78bc20 + 0x14c) * 1e+03f;
    v117 = 2e+01f;
    if (v94 > v117) {
        v94 = v117;
    }
    m_84 = m_84 + v94;
    v91 = m_84 / g_71bfb8_f;
    if (v91 > 1.0f) {
        v91 = 1.0f;
    }
    if (m_88 && v91 == 1.0f) {
        m_78 = 1;
    } else {
        m_78 = 0;
    }
    v19 = 4;
    v8 = (int)&v83;
    while ((v19 = v19 - 1) >= 0) {
        v8 = v8 + 8;
    }
    *(S8 *)&v93 = m_1c;
    v113 = v91 * 1.8e+02f + -1.8e+02f;
    if (m_88) {
        v83 = 3e+02f;
        v70 = 6.5e+02f;
        v24 = (int)&v59;
        *(float *)v24 = -5e+01f;
        *(float *)(v24 + 4) = 4.6e+02f;
        v34 = (int)&v45;
        *(float *)v34 = -1e+01f;
        *(float *)(v34 + 4) = 3.8e+02f;
        v39 = v93;
        v28 = v92;
    } else {
        *(int *)&v83 = v93;
        *(int *)&v70 = v92;
        v38 = (int)&v59;
        *(float *)v38 = 1.6e+02f;
        *(float *)(v38 + 4) = 3.8e+02f;
        v43 = (int)&v45;
        *(float *)v43 = -5e+01f;
        *(float *)(v43 + 4) = 4.6e+02f;
        v80 = (int)&v39;
        *(float *)v80 = -1e+01f;
        *(float *)(v80 + 4) = 6.5e+02f;
        v113 = v91 * -1.8e+02f + 1.8e+02f;
    }
    Func_00651990((int)&v157, v91, (int)&v83, (int)&v59, (int)&v45, (int)&v39);
    v26 = v157;
    v21 = v153;
    v96 = (int)this + 28;
    v85 = KD(*(float *)(v96 + 8)) - *(float *)v96;
    *(int *)&v85 = *(int *)&v85 & 0x7fffffff;
    v11 = v157 + v85;
    v106 = (int)this + 28;
    v102 = KD(*(float *)(v106 + 12)) - *(float *)(v106 + 4);
    *(int *)&v102 = *(int *)&v102 & 0x7fffffff;
    v5 = v153 + v102;
    if (m_80 != 0) {
        ((EWidget *)this)->DrawSpriteInBox(m_80, (int)&v26, (int)&g_791508_c, m_54, 0, v113);
    }
    if (!m_88 && v91 == 1.0f) {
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

// EWidgetMenu::UpdateAndDrawMenu()
void EWidgetMenu::UpdateAndDrawMenu()
{
    int v21;
    unsigned char v11;
    int v5;

    v5 = g_78d2e4;
    if (v5 == 0) {
        return;
    }
    if (Func_00405db0(1) && *(unsigned char *)(v5 + 120)) {
        ((V20_ii *)v5)->Call(1);
    }
    if (!Bool((int)(*(int *)(*(int *)(*(int *)(g_78bc20 + 0x88d8) + 4) + 16) > 0)) && !Bool((int)(*(int *)(*(int *)(*(int *)(g_78bc20 + 0x88dc) + 8) + 16) > 0))) {
        v21 = 0;
    } else {
        v21 = 1;
    }
    v11 = (unsigned char)v21;
    if (!v11) {
        ((V1_i *)v5)->Call();
    }
    if (*(unsigned char *)(v5 + 120) && !v11) {
        ((V2_i *)v5)->Call();
    }
    ((V3_i *)v5)->Call();
    if (v5 != 0 && v5 != g_78d2e4) {
        ((EWidget *)v5)->SetVisible(0);
    }
}

// ETextButton::ETextButton(char const*)
int ETextButton::Construct(const char *str)
{
    int v5;

    ((EWidget *)this)->Construct();
    m_0 = (int)&g_71c06c_c;
    m_94 = 1;
    *(S16 *)((int)this + 124) = g_79155c_v4;
    m_8c = (int)str;
    v5 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    m_90 = *(int *)(v5 + 8);
    return (int)this;
}

int ETextButton::Func_00677de0(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ETextButton::~ETextButton()
int ETextButton::Destruct()
{
    m_0 = (int)&g_71c06c_c;
    return ((EWidget *)this)->Destruct();
}

// ETextButton::Render()
void ETextButton::Render()
{
    int v45;
    float v39;
    int v28;
    float v26;
    float v21;
    int v11;
    int v5;

    if (!(unsigned char)(m_8 & 1 ? 0 : 1)) {
        return;
    }
    if (m_90 == 0 || m_8c == 0) {
        return;
    }
    Func_00676d80();  // EWidget::Render()
    v28 = ((GameApp *)g_78bc20)->LookupLocalizedString((const char *)(m_8c));
    v11 = 0;
    if (m_94) {
        v45 = (int)this + 28;
        v39 = KD(*(float *)(v45 + 8)) - *(float *)v45;
        *(int *)&v39 = *(int *)&v39 & 0x7fffffff;
        v26 = v39 * 0.5f + m_1c;
        v21 = m_28;
        v11 = v11 | 8;
    } else {
        v26 = m_1c;
        v21 = m_28;
    }
    if (!(unsigned char)(m_8 & 1 ? 0 : 1)) {
        v5 = (int)&g_78d2f8_c;
    } else {
        v5 = Bool((int)((m_8 & 2) != 0)) ? (int)this + 60 : (int)this + 44;
    }
    ((EFont *)m_90)->DisplayText2(v26, v21, v28, v11, v5, (int)this + 124, (int)this + 76, m_54, 0.0f, 0, 0, 0.0f, 0);
}

// ETextButton::SetStringCode(char const*)
void ETextButton::SetStringCode(const char *str)
{
    m_8c = (int)str;
}

// ETextButton::SetSizeFromString()
void ETextButton::SetSizeFromString()
{
    float v59;
    float v45;
    int v39;
    int v28;
    float v26;
    int v21;
    int v11;
    float v5;

    if (m_90 == 0 || m_8c == 0) {
        return;
    }
    v39 = ((GameApp *)g_78bc20)->LookupLocalizedString((const char *)(m_8c));
    ((EFont *)m_90)->GetStringHeight((const char *)v39, *(int *)&v11, *(int *)&v21);
    v28 = ((EFont *)m_90)->TextLength((const char *)v39);
    v26 = (float)(unsigned int)v28 * m_4c;
    v5 = (float)v11;
    v5 = v5 * m_50;
    v59 = v26;
    v45 = v5;
    ((V12_ii *)this)->Call((int)&v59);
}

// ECheckBox::ECheckBox()
int ECheckBox::Construct()
{
    float v45;
    float v39;
    float v28;
    float v26;
    int v21;
    int v11;
    int v5;

    ((EWidget *)this)->Construct();
    m_0 = (int)&g_71c0c4_c;
    m_7c = 0;
    m_80 = 0;
    m_84 = 0;
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/textures/MenuUI/Journal/Check.dds", 1, 0);
    m_84 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/textures/MenuUI/Journal/CheckBox.dds", 1, 0);
    m_80 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(m_80, *(unsigned int *)&v21, *(unsigned int *)&v11);
    v45 = (float)(unsigned int)v21;
    v39 = (float)(unsigned int)v11;
    v28 = v45;
    v26 = v39;
    ((EWidget *)this)->SetSize((int)&v28);
    *(S16 *)((int)this + 136) = g_791508_v4;
    return (int)this;
}

void ECheckBox::Func_006781e0(unsigned char a0)
{
    m_7c = a0;
}

unsigned char ECheckBox::Func_00678200()
{
    return m_7c;
}

int ECheckBox::Func_00678220(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ECheckBox::~ECheckBox()
int ECheckBox::Destruct()
{
    m_0 = (int)&g_71c0c4_c;
    return ((EWidget *)this)->Destruct();
}

// ECheckBox::Render()
void ECheckBox::Render()
{
    int v5;

    Func_00676d80();  // EWidget::Render()
    v5 = 0;
    if (!(unsigned char)(m_8 & 1 ? 0 : 1)) {
        v5 = (int)&g_78d2f8_c;
    } else {
        v5 = Bool((int)((m_8 & 2) != 0)) ? (int)this + 60 : (int)this + 44;
    }
    ((EWidget *)this)->DrawSpriteInBox(m_80, (int)this + 28, v5, m_54, 0, 0.0f);
    if (m_7c && (unsigned char)(m_8 & 1 ? 0 : 1)) {
        ((EWidget *)this)->DrawSpriteInBox(m_84, (int)this + 28, (int)this + 136, m_54 + 1, 1, 0.0f);
    }
}

// ECheckBox::OnClicked(EWidget*)
void ECheckBox::OnClicked(EWidget *widget)
{
    m_7c = (m_7c ? 0 : 1);
    ((EWidget *)this)->OnClicked((int)widget);
}

// ELabelCheckBox::ELabelCheckBox()
int ELabelCheckBox::Construct()
{
    int v28;
    float v26;
    float v21;
    int v11;
    int v5;

    ((EWidget *)this)->Construct();
    m_0 = (int)&g_71c11c_c;
    v5 = (int)_aligned_malloc(152, 16);
    m_7c = v5 != 0 ? ((ECheckBox *)v5)->Construct() : 0;
    v11 = (int)_aligned_malloc(152, 16);
    m_80 = v11 != 0 ? ((ETextButton *)v11)->Construct(0) : 0;
    ((EWidget *)this)->AddChild(m_7c);
    ((EWidget *)this)->AddChild(m_80);
    *(S16 *)(m_80 + 60) = *(S16 *)(m_80 + 44);
    v28 = m_80;
    *(unsigned char *)(v28 + 148) = 0;
    v26 = 1.2e+02f;
    v21 = 32.0f;
    SetSize(*(const EVec2 *)&v26);
    return (int)this;
}

int ELabelCheckBox::Func_006784b0(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ELabelCheckBox::~ELabelCheckBox()
int ELabelCheckBox::Destruct()
{
    m_0 = (int)&g_71c11c_c;
    return ((EWidget *)this)->Destruct();
}

// ELabelCheckBox::SetSize(EVec2 const&)
int ELabelCheckBox::SetSize(const EVec2 &vec2)
{
    float v43;
    float v38;
    int v34;
    float v24;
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
    float v26;
    float v21;
    float v11;
    float v5;

    ((EWidget *)this)->SetSize((int)&vec2);
    v83 = *(float *)((int)&vec2 + 4);
    v70 = *(float *)((int)&vec2 + 4);
    v26 = v83;
    v21 = v70;
    ((V12_ii *)m_7c)->Call((int)&v26);
    ((V11_ii *)m_7c)->Call((int)&g_7952b0_c);
    v11 = 8.0f;
    v5 = 3.0f;
    v92 = (int)this + 12;
    v91 = KD(*(float *)(v92 + 12)) - *(float *)(v92 + 4);
    *(int *)&v91 = *(int *)&v91 & 0x7fffffff;
    v93 = v91;
    v113 = (int)this + 12;
    v94 = KD(*(float *)(v113 + 8)) - *(float *)v113;
    *(int *)&v94 = *(int *)&v94 & 0x7fffffff;
    v117 = v94;
    v157 = (int)this + 12;
    v153 = KD(*(float *)(v157 + 12)) - *(float *)(v157 + 4);
    *(int *)&v153 = *(int *)&v153 & 0x7fffffff;
    v8 = v153;
    v19 = KD(v93) - v5;
    v39 = KD(v117) - v8;
    v28 = v19;
    ((V12_ii *)m_80)->Call((int)&v39);
    v34 = (int)this + 12;
    v24 = KD(*(float *)(v34 + 12)) - *(float *)(v34 + 4);
    *(int *)&v24 = *(int *)&v24 & 0x7fffffff;
    v38 = v24;
    v43 = v11 + v38;
    v59 = v43;
    v45 = 0.0f;
    return ((V11_ii *)m_80)->Call((int)&v59);
}

// ELabelCheckBox::SetStringCode(char const*)
int ELabelCheckBox::SetStringCode(const char *str)
{
    return ((V19_ii *)m_80)->Call((int)str);
}

// ELabelCheckBox::GetChecked()
int ELabelCheckBox::GetChecked()
{
    return ((V20_i *)m_7c)->Call();
}

// ELabelCheckBox::SetChecked(bool)
int ELabelCheckBox::SetChecked(bool a0)
{
    return ((V19_ii *)m_7c)->Call(a0);
}

// ELabelCheckBox::OnClicked(EWidget*)
void ELabelCheckBox::OnClicked(EWidget *widget)
{
    if ((int)widget == m_7c) {
        ((EWidget *)this)->OnClicked((int)this);
        return;
    }
    ((EWidget *)this)->OnClicked((int)widget);
}

// EBitmapButton::EBitmapButton(unsigned int)
int EBitmapButton::Construct(unsigned int a0)
{
    ((EWidget *)this)->Construct();
    m_0 = (int)&g_71c17c_c;
    m_7c = 1;
    m_80 = a0;
    m_84 = 0.0f;
    *(S16 *)((int)this + 44) = g_791508_v4;
    *(S16 *)((int)this + 60) = g_791508_v4;
    *(S16 *)((int)this + 136) = g_791508_v4;
    if (a0 != 0) {
        Func_00678920();  // EBitmapButton::SetSizeFromTexture()
    }
    return (int)this;
}

int EBitmapButton::Func_00678820(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EBitmapButton::~EBitmapButton()
int EBitmapButton::Destruct()
{
    m_0 = (int)&g_71c17c_c;
    return ((EWidget *)this)->Destruct();
}

// EBitmapButton::Render()
void EBitmapButton::Render()
{
    int v5;

    Func_00676d80();  // EWidget::Render()
    if (m_80 == 0) {
        return;
    }
    v5 = (int)this + 44;
    if (Bool((int)((m_8 & 2) != 0))) {
        if ((unsigned char)Func_00405910(0x102)) {
            v5 = (int)this + 136;
        } else {
            v5 = (int)this + 60;
        }
    }
    ((EWidget *)this)->DrawSpriteInBox(m_80, (int)this + 28, v5, m_54, m_7c, m_84);
}

// EBitmapButton::SetSizeFromTexture()
void EBitmapButton::SetSizeFromTexture()
{
    float v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    if (m_80 == 0) {
        return;
    }
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->GetTextureDimensions(m_80, *(unsigned int *)&v11, *(unsigned int *)&v5);
    v39 = (float)(unsigned int)v11;
    v28 = (float)(unsigned int)v5;
    v26 = v39;
    v21 = v28;
    ((V12_ii *)this)->Call((int)&v26);
}

// ESelectorItem::ESelectorItem(char const*, void*)
int ESelectorItem::Construct(const char *str, void *a1)
{
    m_0 = Func_006a6e50((int)str, 26);  // StrDup
    m_4 = (int)a1;
    return (int)this;
}

// ESelectorItem::~ESelectorItem()
void ESelectorItem::Destruct()
{
    int v5;

    v5 = m_0;
    _aligned_free((void *)v5);
}

// ELeftRightSelector::ELeftRightSelector()
int ELeftRightSelector::Construct()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((EWidget *)this)->Construct();
    m_0 = (int)&g_71c1d4_c;
    m_7c = 0;
    m_84 = 0;
    m_88 = 0;
    m_8c = -1;
    m_90 = 0;
    ((Unk *)((int)this + 148))->Func_00679ca0(0, 0);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("Workresource\\Textures\\UI\\ArrowSquare.tga", 1, 0);
    v21 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/SaylineCloud.dds", 1, 0);
    m_80 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    v28 = (int)_aligned_malloc(152, 16);
    v11 = v28 != 0 ? ((EBitmapButton *)v28)->Construct(v21) : 0;
    *(float *)(v11 + 132) = 1.8e+02f;
    *(int *)(v11 + 128) = v21;
    *(S16 *)(v11 + 44) = g_78d318_v4;
    *(S16 *)(v11 + 60) = g_78d308_v4;
    m_84 = v11;
    v39 = (int)_aligned_malloc(152, 16);
    v11 = v39 != 0 ? ((EBitmapButton *)v39)->Construct(v21) : 0;
    *(float *)(v11 + 132) = 0.0f;
    *(int *)(v11 + 128) = v21;
    *(S16 *)(v11 + 44) = g_78d318_v4;
    *(S16 *)(v11 + 60) = g_78d308_v4;
    m_88 = v11;
    ((EWidget *)this)->AddChild(m_84);
    ((EWidget *)this)->AddChild(m_88);
    v26 = ((EListBase *)(g_78bc20 + 0x20c))->FindIndex(*(int *)(g_78bc20 + 0x83ac) - 1);
    m_90 = *(int *)(v26 + 8);
    return (int)this;
}

int ELeftRightSelector::Func_00678ca0(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ELeftRightSelector::~ELeftRightSelector()
int ELeftRightSelector::Destruct()
{
    int v11;
    S56 v5;

    m_0 = (int)&g_71c1d4_c;
    Func_00679330();  // ELeftRightSelector::ClearItems()
    v11 = (int)this + 148;
    ((Unk *)v11)->Func_00679da0();
    ((Unk *)v11)->Func_00408960(0, 0);
    return ((EWidget *)this)->Destruct();
}

// ELeftRightSelector::SetSize(EVec2 const&)
int ELeftRightSelector::SetSize(const EVec2 &vec2)
{
    float v43;
    int v38;
    float v34;
    float v24;
    int v19;
    float v8;
    float v157;
    int v153;
    float v117;
    float v113;
    int v94;
    float v93;
    float v92;
    int v91;
    float v83;
    float v70;
    int v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((EWidget *)this)->SetSize((int)&vec2);
    v59 = (int)this + 12;
    v45 = KD(*(float *)(v59 + 12)) - *(float *)(v59 + 4);
    *(int *)&v45 = *(int *)&v45 & 0x7fffffff;
    v70 = v45;
    v91 = (int)this + 12;
    v83 = KD(*(float *)(v91 + 12)) - *(float *)(v91 + 4);
    *(int *)&v83 = *(int *)&v83 & 0x7fffffff;
    v92 = v83;
    v11 = v92;
    v5 = v70;
    ((V12_ii *)m_84)->Call((int)&v11);
    v94 = (int)this + 12;
    v93 = KD(*(float *)(v94 + 12)) - *(float *)(v94 + 4);
    *(int *)&v93 = *(int *)&v93 & 0x7fffffff;
    v113 = v93;
    v153 = (int)this + 12;
    v117 = KD(*(float *)(v153 + 12)) - *(float *)(v153 + 4);
    *(int *)&v117 = *(int *)&v117 & 0x7fffffff;
    v157 = v117;
    v26 = v157;
    v21 = v113;
    ((V12_ii *)m_88)->Call((int)&v26);
    v19 = (int)this + 12;
    v8 = KD(*(float *)(v19 + 8)) - *(float *)v19;
    *(int *)&v8 = *(int *)&v8 & 0x7fffffff;
    v24 = v8;
    v38 = m_84 + 12;
    v34 = KD(*(float *)(v38 + 8)) - *(float *)v38;
    *(int *)&v34 = *(int *)&v34 & 0x7fffffff;
    v43 = v34;
    v39 = KD(v24) - v43;
    v28 = 0.0f;
    return ((V11_ii *)m_84)->Call((int)&v39);
}

// ELeftRightSelector::SetEnabled(bool)
int ELeftRightSelector::SetEnabled(bool a0)
{
    ((EWidget *)this)->SetEnabled(a0);
    ((V18_ii *)m_84)->Call(a0);
    return ((V18_ii *)m_88)->Call(a0);
}

// ELeftRightSelector::Render()
void ELeftRightSelector::Render()
{
    int v80;
    float v43;
    int v38;
    float v34;
    int v24;
    float v19;
    float v8;
    float v157;
    float v153;
    float v117;
    float v113;
    float v94;
    float v93;
    float v92;
    float v91;
    float v83;
    int v70;
    S12 v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    int v11;
    int v5;

    Func_00676d80();  // EWidget::Render()
    v5 = GetCurItem();
    if (v5 != 0) {
        v70 = *(int *)v5;
        v24 = (int)this + 28;
        v19 = KD(*(float *)(v24 + 8)) - *(float *)v24;
        *(int *)&v19 = *(int *)&v19 & 0x7fffffff;
        v26 = v19 * 0.5f + m_1c;
        v21 = m_28;
        v11 = 0;
        if (!(unsigned char)(m_8 & 1 ? 0 : 1)) {
            v11 = (int)&g_78d2f8_c;
        } else {
            v11 = Bool((int)((m_8 & 2) != 0)) ? (int)this + 60 : (int)this + 44;
        }
        v39 = 1.0f;
        v28 = 1.0f;
        *(S16 *)&v59 = *(S16 *)((int)this + 44);
        ((Unk *)&v59)->Func_00475e50(0.25f);
        v45 = m_38;
        ((EFont *)m_90)->DisplayText2(v26, v21, v70, 8, v11, (int)&v59, (int)&v39, m_54 + 1, 0.0f, 0, 0, 0.0f, 0);
    }
    if (m_80 != 0) {
        v93 = 1.0f;
        v92 = 1.0f;
        v91 = 1.0f;
        v83 = 0.5f;
        v38 = m_88 + 12;
        v34 = KD(*(float *)(v38 + 8)) - *(float *)v38;
        *(int *)&v34 = *(int *)&v34 & 0x7fffffff;
        v153 = m_1c + v34;
        v117 = m_20;
        v80 = m_84 + 12;
        v43 = KD(*(float *)(v80 + 8)) - *(float *)v80;
        *(int *)&v43 = *(int *)&v43 & 0x7fffffff;
        v113 = m_24 - v43;
        v94 = m_28;
        v8 = 1.0f;
        v157 = 1.2f;
        ((EWidget *)this)->ScaleBox(*(EBox2 *)&v153, *(const EVec2 *)&v8);
        ((EWidget *)this)->DrawSpriteInBox(m_80, (int)&v153, (int)&v93, m_54, 0, 0.0f);
    }
}

// ELeftRightSelector::OnClicked(EWidget*)
void ELeftRightSelector::OnClicked(EWidget *widget)
{
    if (!((unsigned int)m_94 >> 5 & 0x7ffffff)) {
        return;
    }
    if (Bool((int)((*(int *)(m_88 + 8) & 2) != 0)) && m_8c > 0) {
        m_8c = m_8c - 1;
    } else {
        if (Bool((int)((*(int *)(m_84 + 8) & 2) != 0)) && m_8c < (int)(((unsigned int)m_94 >> 5 & 0x7ffffff) - 1)) {
            m_8c = m_8c + 1;
        }
    }
    ((EWidget *)this)->OnClicked((int)widget);
}

// ELeftRightSelector::AddItem(char const*, void*)
void ELeftRightSelector::AddItem(const char *str, void *a1)
{
    int v21;
    S20 v11;
    int v5;

    v5 = ((Unk *)((int)this + 148))->Func_00679d10(1, 0);
    v21 = m_9c + v5 * 8;
    *(int *)v21 = Func_006a6e50((int)str, 26);  // StrDup
    *(int *)(m_9c + v5 * 8 + 4) = (int)a1;
    m_8c = 0;
}

// ELeftRightSelector::SetIndex(int)
void ELeftRightSelector::SetIndex(int a0)
{
    int v21;
    int v11;
    int v5;

    v5 = (unsigned int)m_94 >> 5 & 0x7ffffff;
    v11 = v5 - 1;
    if (a0 > v11) {
        v21 = v11;
        goto L_6792f0;
    }
    if (a0 < 0) {
        v21 = 0;
        goto L_6792f0;
    }
    v21 = a0;
    L_6792f0:;
    m_8c = v21;
    if (!((unsigned int)m_94 >> 5 & 0x7ffffff)) {
        m_8c = -1;
    }
}

// ELeftRightSelector::ClearItems()
void ELeftRightSelector::ClearItems()
{
    S32 v5;

    ((Unk *)((int)this + 148))->Func_00679da0();
    m_8c = -1;
}

// ELeftRightSelector::GetCurItem()
int ELeftRightSelector::GetCurItem()
{
    if (!((unsigned int)m_94 >> 5 & 0x7ffffff)) {
        return 0;
    }
    return m_9c + m_8c * 8;
}

// ESlider::ESlider()
int ESlider::Construct()
{
    int v5;

    ((EWidget *)this)->Construct();
    m_0 = (int)&g_71c264_c;
    m_7c = 0.5f;
    m_80 = 0;
    m_84 = 0;
    m_88 = 4.0f;
    m_8c = 1;
    m_8d = 1;
    v5 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("WorkResource/Textures/MenuUI/Journal/SliderBar.dds", 1, 0);
    m_80 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->GetTextureHandle(v5, 0);
    return (int)this;
}

float ESlider::Func_00679450()
{
    return m_7c;
}

int ESlider::Func_00679470(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ESlider::~ESlider()
int ESlider::Destruct()
{
    m_0 = (int)&g_71c264_c;
    return ((EWidget *)this)->Destruct();
}

// ESlider::OnClicked(EWidget*)
void ESlider::OnClicked(EWidget *widget)
{
    if ((int)widget == (int)this) {
        ((V19_if *)this)->Call(((V21_f *)this)->Call());
    }
    ((EWidget *)this)->OnClicked((int)widget);
}

// ESlider::OnDragged(EWidget*)
void ESlider::OnDragged(EWidget *widget)
{
    if ((int)widget == (int)this) {
        ((V19_if *)this)->Call(((V21_f *)this)->Call());
    }
    ((EWidget *)this)->OnDragged((int)widget);
}

// ESlider::SetValue(float)
void ESlider::SetValue(float a0)
{
    float v5;

    if (a0 > K(1.0f)) {
        v5 = 1.0f;
        goto L_679c0d;
    }
    if (a0 < K(0.0f)) {
        v5 = 0.0f;
        goto L_679c0d;
    }
    v5 = a0;
    L_679c0d:;
    m_7c = v5;
}

// ESlider::CalculateCursorValue()
float ESlider::CalculateCursorValue()
{
    int v26;
    float v21;
    float v11;
    float v5;

    v5 = *(float *)((V17_i *)g_78bc20)->Call() - m_1c - m_88;
    v26 = (int)this + 12;
    v21 = KD(*(float *)(v26 + 8)) - *(float *)v26;
    *(int *)&v21 = *(int *)&v21 & 0x7fffffff;
    v11 = v21 - m_88 * 2.0f;
    return v5 / v11;
}

int Class_00679ca0::Func_00679ca0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_00679d10(int a0, unsigned char a1)
{
    S32 v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(8, a0, a1);
    if (K(1)) {
        v11 = v5;
        for (; v11 < v5 + a0; v11 = v11 + 1) {
            v21 = m_8 + v11 * 8;
            v21 != 0 ? (*(int *)v21 = 0, *(int *)(v21 + 4) = 0, v21) : 0;
        }
    }
    return v5;
}

int Class_00407c90::Func_00679da0()
{
    S24 v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = m_8 + v5 * 8;
            ((D_006789e0 *)v11)->~D_006789e0();
        }
    }
    return Func_00408960(8, 0);
}

bool Class_00679e20::Func_00679e20(int a0)
{
    return *(float *)a0 >= m_0 && *(float *)a0 <= m_8 && *(float *)(a0 + 4) >= m_4 && *(float *)(a0 + 4) <= m_c;
}

bool Class_00679ea0::Func_00679ea0(int a0)
{
    return m_8 >= *(float *)a0 && m_0 <= *(float *)(a0 + 8) && m_c >= *(float *)(a0 + 4) && m_4 <= *(float *)(a0 + 12);
}
