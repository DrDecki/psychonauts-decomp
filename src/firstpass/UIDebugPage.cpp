// First pass, UIDebugPage.cpp.

#include "firstpass.h"

struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S48 { int m[12]; };
struct S304 { int m[76]; };

// globals, named after their address
extern char g_717654_c;
extern int g_780fdc_a[];
extern int g_78bc20;

struct D_0062a9c0 {
    ~D_0062a9c0();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_i {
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
struct V8_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int Call();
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
struct V16_ii {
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
    virtual int Call(int);
};

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    void Func_00627030(int, unsigned char);
    bool Func_006270a0();
    int Func_00627380();
    int Func_00627d70();
    int Func_00628b90(int, int);
    int Func_00628c70();
    int Func_0062a800(int, int);
    int Func_0062a800(int, unsigned char);
    int Func_0062a870(int, unsigned char);
    int Func_0062a8f0(int, int, int, int);
    void Func_0062a9c0();
    int Func_0062aa70();
    int Func_0062aad0();
    int Func_0062aca0(int);
    int Func_0062acd0(int);
};

class Class_00407c90 : public Unk {
public:
    int Func_0062a870(int a0, unsigned char a1);
    int Func_0062aa70();

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_00627d70 : public Unk {
public:
    int Func_00627d70();
};

class Class_0062a800 : public Unk {
public:
    int Func_0062a800(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_0062a8f0 : public Unk {
public:
    int Func_0062a8f0(int a0, int a1, int a2, int a3);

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

class Class_0062a9c0 : public Unk {
public:
    void Func_0062a9c0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_0062aca0 : public Unk {
public:
    int Func_0062aca0(int a0);
    int Func_0062acd0(int a0);

    char pad0[0x18];
    int m_18;
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
};

class EInGameDebugPage : public Unk {
public:
    int Construct();
    void Func_00627030(int a0, unsigned char a1);
    bool Func_006270a0();
    int IncrementTabSelectionColumn();
    int DecrementTabSelectionColumn();
    void ResetMenuSelection();
    void Shutdown();
    void IncrementMenuSelectionRow();
    void DecrementMenuSelectionRow();
    void IncrementMenuSelectionColumn();
    void DebugIncrementColumnSelection();
    void DebugDecrementColumnSelection();
    int RenderMenu();
    void DrawMenu();
    int AdddCustomTabItem(const char *str, const char *str2, const char *str3);
    int ClearCustomTab();
    void ReInit();
    void ItemSelected();
    int GoBack();
    void SetCustomTabChecked(const char *str, bool a1);
    bool SelectItem(const char *str);

    int m_0;
    char pad4[0xe0];
    int m_e4;
    char pade8[0x8];
    int m_f0;
    int m_f4;
    unsigned char m_f8;
    unsigned char m_f9;
    unsigned char m_fa;
    char padfb[0x5];
    int m_100;
    int m_104;
    char pad108[0x8];
    float m_110;
    char pad114[0x1c];
    int m_130;
    int m_134;
    int m_138;
    int m_13c;
};

class EMenuPage : public Unk {
public:
    void Handle_ControlsInt(Input *input);
    void AcceptSettings();
    int Construct();

    char pad0[0x100];
    int m_100;
};

class ETab : public Unk {
public:
    int Construct();
    int GetItem(int a0);
    int GetTextureId(bool a0);
    void Shutdown();
    int InitTab(const char *, int);
    int ItemSelected(int, int);
    int NewItem();

    char pad0[0x1c];
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

class ETabCtrl : public Unk {
public:
    int Construct();
    int GetTab(const char *str);
    int InsertTab(const char *str);
    void ItemSelected(int a0, int a1);
    int GetTabNumItems(int a0);
    void Shutdown();
    int DrawTabs(int, int, int);

    char pad0[0x4];
    int m_4;
    char pad8[0x4];
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    char pad20[0x4];
    float m_24;
};

class ETabItem : public Unk {
public:
    int Construct();
    void Init_00629370(const char *str, const char *str2, TAB_STYLE a2);
    void Init_00629410(const char *str, const char *str2, int a2);
    void Init_00629440(const char *str, const char *str2, const char *str3);
    int Init_00629370(int, int, int);
    int Init_00629440(int, int, int);
    int ProcessSelection();
    int UpdateState();

    char pad0[0x4];
    int m_4;
    int m_8;
    char padc[0x8];
    int m_14;
    unsigned char m_18;
    char pad19[0x3];
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
};

// EInGameDebugPage::EInGameDebugPage()
int EInGameDebugPage::Construct()
{
    S304 v5;

    ((EMenuPage *)this)->Construct();
    m_0 = (int)&g_717654_c;
    ((EMenuPage *)&v5)->Construct();
    m_f4 = 0;
    m_134 = 2;
    m_f0 = 0;
    m_130 = 0;
    m_138 = 0;
    m_13c = 0;
    m_f8 = 1;
    m_f9 = 1;
    m_fa = 0;
    return (int)this;
}

void EInGameDebugPage::Func_00627030(int a0, unsigned char a1)
{
    if (a1) {
        ((V14_i *)a0)->Call();
    }
    m_100 = a0;
}

// EMenuPage::Handle_ControlsInt(Input*)
void EMenuPage::Handle_ControlsInt(Input *input)
{
    if (m_100 != (int)this) {
        ((V16_ii *)m_100)->Call((int)input);
    }
}

bool EInGameDebugPage::Func_006270a0()
{
    return m_110 == 1.0f;
}

// EMenuPage::AcceptSettings()
void EMenuPage::AcceptSettings()
{
}

// EInGameDebugPage::IncrementTabSelectionColumn()
int EInGameDebugPage::IncrementTabSelectionColumn()
{
    return ((V7_i *)this)->Call();
}

// EInGameDebugPage::DecrementTabSelectionColumn()
int EInGameDebugPage::DecrementTabSelectionColumn()
{
    return ((V8_i *)this)->Call();
}

// EInGameDebugPage::ResetMenuSelection()
void EInGameDebugPage::ResetMenuSelection()
{
    m_134 = 2;
    m_f0 = 0;
    m_138 = 0;
}

// EInGameDebugPage::Shutdown()
void EInGameDebugPage::Shutdown()
{
    int v5;

    if (m_130 != 0) {
        ((Unk *)m_130)->Func_00628c70();  // ETabCtrl::Shutdown()
        v5 = m_130;
        _aligned_free((void *)v5);
        m_130 = 0;
    }
}

// EInGameDebugPage::IncrementMenuSelectionRow()
void EInGameDebugPage::IncrementMenuSelectionRow()
{
    if (m_100 == (int)this && m_f0 < ((ETabCtrl *)m_130)->GetTabNumItems(m_134) - 1) {
        m_f0 = m_f0 + 1;
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
    }
}

// EInGameDebugPage::DecrementMenuSelectionRow()
void EInGameDebugPage::DecrementMenuSelectionRow()
{
    if (m_100 == (int)this && m_f0 > 0) {
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
        m_f0 = m_f0 - 1;
    }
}

// EInGameDebugPage::IncrementMenuSelectionColumn()
void EInGameDebugPage::IncrementMenuSelectionColumn()
{
    int v5;

    v5 = ((ETabCtrl *)m_130)->GetTabNumItems(m_134);
    if (v5 < 10) {
        Func_00627380();  // EInGameDebugPage::DebugIncrementColumnSelection()
        return;
    }
    if (m_f0 != 0 && m_f0 + 10 < v5) {
        m_f0 = m_f0 + 10;
        return;
    }
    Func_00627380();  // EInGameDebugPage::DebugIncrementColumnSelection()
}

// EInGameDebugPage::DebugIncrementColumnSelection()
void EInGameDebugPage::DebugIncrementColumnSelection()
{
    int v5;

    v5 = m_134 - m_138;
    if (m_134 < m_e4) {
        m_134 = m_134 + 1;
        m_f0 = 0;
        if (m_134 - m_138 >= 5 && m_138 + 5 < 4) {
            m_138 = m_138 + 1;
        }
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
    }
}

// EInGameDebugPage::DebugDecrementColumnSelection()
void EInGameDebugPage::DebugDecrementColumnSelection()
{
    if (m_134 > 0) {
        m_134 = m_134 - 1;
        m_f0 = 0;
        if (m_134 < m_138 && m_134 >= 0) {
            m_138 = m_138 - 1;
        }
        ((V11_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x8444), 0, 0);
    }
}

// EInGameDebugPage::RenderMenu()
int EInGameDebugPage::RenderMenu()
{
    return ((V0_i *)this)->Call();
}

// EInGameDebugPage::DrawMenu()
void EInGameDebugPage::DrawMenu()
{
    int v5;

    v5 = ((ETabCtrl *)m_130)->GetTabNumItems(m_134);
    if (m_f0 >= v5) {
        m_f0 = v5;
    }
    ((ETabCtrl *)m_130)->DrawTabs(m_134, m_138, m_f0);
}

// EInGameDebugPage::AdddCustomTabItem(char const*, char const*, char const*)
int EInGameDebugPage::AdddCustomTabItem(const char *str, const char *str2, const char *str3)
{
    return ((ETabItem *)((ETab *)m_13c)->NewItem())->Init_00629440((int)str, (int)str2, (int)str3);
}

// EInGameDebugPage::ClearCustomTab()
int EInGameDebugPage::ClearCustomTab()
{
    S32 v5;

    m_f0 = 0;
    return ((Unk *)m_13c)->Func_00627d70();
}

int Class_00627d70::Func_00627d70()
{
    int v21;
    S24 v11;
    int v5;

    v21 = (int)this + 20;
    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)*(int *)v21 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    return ((Unk *)v21)->Func_00408960(0x12c, 0);
}

// EInGameDebugPage::ReInit()
void EInGameDebugPage::ReInit()
{
}

// EInGameDebugPage::ItemSelected()
void EInGameDebugPage::ItemSelected()
{
    ((Unk *)m_130)->Func_00628b90(m_134, m_f0);  // ETabCtrl::ItemSelected(int, int)
}

// EInGameDebugPage::GoBack()
int EInGameDebugPage::GoBack()
{
    return m_104;
}

// EInGameDebugPage::SetCustomTabChecked(char const*, bool)
void EInGameDebugPage::SetCustomTabChecked(const char *str, bool a1)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = (unsigned int)*(int *)(m_13c + 20) >> 5 & 0x7ffffff;
    v11 = 0;
    for (; v11 < v5; v11 = v11 + 1) {
        v26 = ((ETab *)m_13c)->GetItem(v11);
        if (v26 == 0) {
            continue;
        }
        v21 = *(int *)(v26 + 36);
        if (!_stricmp((const char *)str, (const char *)v21)) {
            *(unsigned char *)(v26 + 24) = a1;
            return;
        }
    }
}

// EInGameDebugPage::SelectItem(char const*)
bool EInGameDebugPage::SelectItem(const char *str)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 5; v5 = v5 + 1) {
        v21 = ((ETabCtrl *)m_130)->GetTab((const char *)(g_780fdc_a[v5]));
        v11 = (unsigned int)*(int *)(v21 + 20) >> 5 & 0x7ffffff;
        v26 = 0;
        for (; v26 < v11; v26 = v26 + 1) {
            v39 = ((ETab *)v21)->GetItem(v26);
            if (v39 == 0) {
                continue;
            }
            v28 = *(int *)(v39 + 36);
            if (!_stricmp((const char *)str, (const char *)v28)) {
                ((ETabItem *)v39)->ProcessSelection();
                return true;
            }
        }
    }
    return false;
}

// ETabCtrl::ETabCtrl()
int ETabCtrl::Construct()
{
    m_4 = 0;
    m_c = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_24 = 0.0f;
    return (int)this;
}

// ETabCtrl::GetTab(char const*)
int ETabCtrl::GetTab(const char *str)
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < m_c; v5 = v5 + 1) {
        v11 = ((Unk *)m_4)->Func_0062aca0(((int *)m_10)[v5]);
        v21 = *(int *)(v11 + 44);
        if (strcmp((const char *)(v21), (const char *)((int)str)) == 0) {
            return v11;
        }
    }
    return 0;
}

// ETabCtrl::InsertTab(char const*)
int ETabCtrl::InsertTab(const char *str)
{
    int v11;
    int v5;

    v5 = ((Unk *)m_4)->Func_0062aad0();
    if (v5 == 0) {
        return 0;
    }
    v11 = ((Unk *)m_4)->Func_0062aca0(v5);
    ((ETab *)v11)->InitTab(str, m_c);
    ((int *)m_10)[m_c] = v5;
    m_c = m_c + 1;
    return v11;
}

// ETabCtrl::ItemSelected(int, int)
void ETabCtrl::ItemSelected(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < m_c; v5 = v5 + 1) {
        v11 = ((Unk *)m_4)->Func_0062aca0(((int *)m_10)[v5]);
        v21 = *(int *)(v11 + 32);
        if (v21 == a0) {
            ((ETab *)v11)->ItemSelected(a0, a1);
        }
    }
}

// ETabCtrl::GetTabNumItems(int)
int ETabCtrl::GetTabNumItems(int a0)
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < m_c; v5 = v5 + 1) {
        v11 = ((Unk *)m_4)->Func_0062aca0(((int *)m_10)[v5]);
        v21 = *(int *)(v11 + 32);
        if (v21 == a0) {
            return (unsigned int)*(int *)(v11 + 20) >> 5 & 0x7ffffff;
        }
    }
    return 0;
}

// ETabCtrl::Shutdown()
void ETabCtrl::Shutdown()
{
    int v5;

    if (m_10 != 0) {
        v5 = m_10;
        _aligned_free((void *)v5);
        m_10 = 0;
    }
    if (m_4 != 0) {
        delete (D_0062a9c0 *)m_4;
        m_4 = 0;
    }
}

// ETab::ETab()
int ETab::Construct()
{
    int v5;

    ((Unk *)((int)this + 20))->Func_0062a800(15, 0);
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
    v5 = (int)this + 12;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    return (int)this;
}

// ETab::GetItem(int)
int ETab::GetItem(int a0)
{
    return a0 * 0x12c + m_1c;
}

// ETab::GetTextureId(bool)
int ETab::GetTextureId(bool a0)
{
    if (a0) {
        return m_28;
    } else {
        return m_24;
    }
}

// ETab::Shutdown()
void ETab::Shutdown()
{
}

// ETabItem::ETabItem()
int ETabItem::Construct()
{
    m_4 = -1;
    m_8 = 0;
    m_14 = 0;
    m_18 = 0;
    return (int)this;
}

// ETabItem::Init(char const*, char const*, TAB_STYLE)
void ETabItem::Init_00629370(const char *str, const char *str2, TAB_STYLE a2)
{
    int v11;
    int v5;

    v5 = (int)"Workresource\\Textures\\MenuUi\\Debug\\TabItemOff.tga";
    v11 = (int)"Workresource\\Textures\\MenuUi\\Debug\\TabItemOn.tga";
    m_24 = (int)str;
    m_8 = (int)a2;
    m_20 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture((const char *)v11, 1, 0);
    m_1c = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture((const char *)v5, 1, 0);
    (int)strncpy((char *)((int)this + 44), (const char *)str2, 255);
    m_4 = -1;
    UpdateState();
}

// ETabItem::Init(char const*, char const*, bool EDebugHooks::*)
void ETabItem::Init_00629410(const char *str, const char *str2, int a2)
{
    Init_00629370((int)str, (int)str2, 2);
    m_4 = a2;
    UpdateState();
}

// ETabItem::Init(char const*, char const*, char const*)
void ETabItem::Init_00629440(const char *str, const char *str2, const char *str3)
{
    if (str2 != 0) {
        Init_00629370((int)str, (int)str2, 4);
    } else {
        Init_00629370((int)str, (int)str, 4);
    }
    m_28 = (int)str3;
    UpdateState();
}

int Class_0062a800::Func_0062a800(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_0062a870(int a0, unsigned char a1)
{
    S32 v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(0x12c, a0, a1);
    if (K(1)) {
        v11 = v5;
        for (; v11 < v5 + a0; v11 = v11 + 1) {
            (v21 = v11 * 0x12c + m_8) ? ((ETabItem *)v21)->Construct() : 0;
        }
    }
    return v5;
}

int Class_0062a8f0::Func_0062a8f0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 52, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 52 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_0062a9c0::Func_0062a9c0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 52 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 52) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((Unk *)(v11 + 20))->Func_0062aa70();
                if ((K(0) & 1)) {
                    _aligned_free((void *)v11);
                }
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_00407c90::Func_0062aa70()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(0x12c, 0);
    return Func_00408960(0, 0);
}

int Class_0062aca0::Func_0062aca0(int a0)
{
    int v5;

    v5 = Func_0062acd0(a0);
    return v5;
}

int Class_0062aca0::Func_0062acd0(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 52 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}
