// First pass, PsackControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };

// globals, named after their address
extern char g_70e534_c;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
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

// member functions of any class
struct Unk {
    int Func_004e5d70();
    int Func_005471f0();
    int Func_00547200();
    int Func_00547210(int);
    int Func_00548750();
};

class Class_00548750 : public Unk {
public:
    int Func_00548750();
};

class EControlHandler : public Unk {
public:
    bool Activate(void *);
    int Construct(GameApp *);
    bool Deactivate();
};

class EEntity : public Unk {
public:
    int SetEntityFlag(int, int);
};

class EListBase : public Unk {
public:
    int AddTail_006a5300(void *);
    int Construct(int);
    int Destruct();
    int FindIndex(unsigned int);
    int RemoveTail();
};

class EMeshEntity : public Unk {
public:
    int LoadAnim(const char *, float, int, int);
    bool SetNewAction(const char *, int);
};

class EPsackControlHandler : public Unk {
public:
    int Construct(GameApp *gameApp);
    int Func_005471f0();
    int Func_00547200();
    int Func_00547210(int a0);
    int Destruct();
    bool Activate(void *a0);
    bool Deactivate();
    void SetItemsVisibility(bool a0);
    void AddToInventory(const char *str);
    int SetItemsVisibility(int);

    int m_0;
    char pad4[0x14];
    int m_18;
    char pad1c[0x214];
    int m_230;
    char pad234[0x4];
    unsigned char m_238;
    char pad239[0x5b];
    int m_294;
    char pad298[0xc];
    int m_2a4;
};

class EScriptObject : public Unk {
public:
    static unsigned char CallMethodf(int, const char *, const char *, int);
    static unsigned char CallMethodf(int, const char *, int);
    int GetMeshEntity();
};

class EScriptVM : public Unk {
public:
    int FindScriptByName(const char *);
};

class SingletonDFConsole : public Unk {
public:
    static int AddString(const char *);
};

// EPsackControlHandler::EPsackControlHandler(GameApp*)
int EPsackControlHandler::Construct(GameApp *gameApp)
{
    int v45;
    S12 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((EControlHandler *)this)->Construct(gameApp);
    m_0 = (int)&g_70e534_c;
    m_238 = 1;
    v5 = (int)this + 0x254;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 0x260;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    v21 = (int)this + 0x26c;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v26 = (int)this + 0x27c;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    v28 = (int)this + 0x288;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    v45 = (int)this + 0x294;
    ((EListBase *)v45)->Construct(1);
    return (int)this;
}

int EPsackControlHandler::Func_005471f0()
{
    return 2;
}

int EPsackControlHandler::Func_00547200()
{
    return (int)"psack";
}

int EPsackControlHandler::Func_00547210(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EPsackControlHandler::~EPsackControlHandler()
int EPsackControlHandler::Destruct()
{
    m_0 = (int)&g_70e534_c;
    ((EListBase *)((int)this + 0x294))->Destruct();
    return Func_004e5d70();
}

// EPsackControlHandler::Activate(void*)
bool EPsackControlHandler::Activate(void *a0)
{
    int v92;
    int v91;
    float v83;
    int v70;
    int v59;
    unsigned char v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    int v21;
    int v11;
    int v5;

    ((EControlHandler *)this)->Activate(a0);
    v5 = *(int *)(m_18 + 0x818c);
    ((EMeshEntity *)v5)->SetNewAction("PsackOpen", 1);
    v11 = *(int *)(m_18 + 0x818c);
    v83 = 0.0f;
    v70 = 0;
    v59 = -1;
    v45 = 0;
    v39 = 0;
    v21 = 0;
    ((EMeshEntity *)v11)->LoadAnim("workresource\\anims\\dart\\knapOpen.jan", 0.1f, 0, (int)&v83);
    v91 = *(int *)(m_18 + 0x818c);
    v92 = *(int *)(v91 + 12);
    EScriptObject::CallMethodf(v92, "replaceSelectedItemInPsack", 0);
    return true;
}

// EPsackControlHandler::Deactivate()
bool EPsackControlHandler::Deactivate()
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((EControlHandler *)this)->Deactivate();
    SetItemsVisibility(0);
    if (m_230 != -1) {
        v26 = ((EListBase *)((int)this + 0x294))->FindIndex(m_230);
        v11 = *(int *)(v26 + 8);
        v5 = *(int *)v11;
        v28 = *(int *)(v5 + 32);
        v39 = *(int *)(m_18 + 0x818c);
        v45 = *(int *)(v39 + 12);
        EScriptObject::CallMethodf(v45, "setSelectedItem", "s", v28);
    }
    if (*(int *)(g_78bc20 + 0x198) != 0) {
        ((V12_iiii *)*(int *)(g_78bc20 + 0x198))->Call(*(int *)(g_78bc20 + 0x83ec), 0, 0);
    }
    while (!Bool((int)(m_294 == 0))) {
        v21 = ((EListBase *)((int)this + 0x294))->RemoveTail();
        _aligned_free((void *)v21);
    }
    m_238 = 1;
    return true;
}

// EPsackControlHandler::SetItemsVisibility(bool)
void EPsackControlHandler::SetItemsVisibility(bool a0)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_2a4;
    v5 = v21;
    while (v5 != 0) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        v28 = *(int *)v11;
        ((EEntity *)v28)->SetEntityFlag(1, a0);
    }
}

// EPsackControlHandler::AddToInventory(char const*)
void EPsackControlHandler::AddToInventory(const char *str)
{
    S8 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v28 = m_18 + 0x9a34;
    v21 = ((EScriptVM *)v28)->FindScriptByName(str);
    if (v21 == 0) {
        return;
    }
    v11 = ((EScriptObject *)v21)->GetMeshEntity();
    if (v11 == 0) {
        return;
    }
    v26 = (int)_aligned_malloc(28, 16);
    v5 = v26 != 0 ? ((Unk *)v26)->Func_00548750() : 0;
    *(int *)v5 = v11;
    ((EListBase *)((int)this + 0x294))->AddTail_006a5300((void *)v5);
    SingletonDFConsole::AddString("Got Script Item for inventory");
}

int Class_00548750::Func_00548750()
{
    int v11;
    int v5;

    v5 = (int)this + 4;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    v11 = (int)this + 16;
    *(float *)(v11 + 8) = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    *(float *)v11 = 0.0f;
    return (int)this;
}
