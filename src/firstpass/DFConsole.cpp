// First pass, DFConsole.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };

// globals, named after their address
extern char g_71fea4_c;
extern char g_720004_c;
extern char g_778554_c;
extern char g_782ef0_c;
extern char g_782efc_c;
extern int g_781fd8;
extern int g_782ef0;
extern int g_782ef4;
extern int g_78bc20;
extern unsigned char g_77e060_b;
extern unsigned char g_782f00_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct W3_iiii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int __stdcall Call(int, int, int);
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
struct W11_ii {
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
    virtual int __stdcall Call(int);
};
struct W13_iii {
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
    virtual int __stdcall Call(int, int);
};

extern "C" __declspec(dllimport) int __stdcall GetModuleHandleA(int, int, int, int, int);

// member functions of any class
struct Unk {
    int Func_004026b0();
    int Func_006a4c70();
    int Func_006a4cb0();
    bool Func_006a4cd0(const char *);
    int Func_006a4e80();
};

int Func_00402700();
int Func_00402740(int, int);
unsigned char Func_004027a0(unsigned char, unsigned char);
int Func_00402810();
int Func_00402860(int);
int Func_00403b80(int);
int Func_00403d20();
int Func_00404170();
int Func_00404cd0();
int Func_004058e0(int);
int __stdcall Func_006eb98e(int);

class DFConsole : public Unk {
public:
    int Construct();
    int Destruct();
    bool Create(ESceneManager *sceneManager, unsigned int a1);
    static void AddStringf(int a0, int a1, int a2);
    void DisplayConsole(unsigned short a0, unsigned short a1);
    bool StartLogFile();
    void StopLogFile();
    bool AddString(const char *);
    bool AddStringv(const char *, char *);

    int m_0;
    char pad4[0x10];
    int m_14;
    int m_18;
    char pad1c[0x4];
    unsigned char m_20;
    char pad21[0x13];
    int m_34;
};

class EListBase : public Unk {
public:
    int Construct(int);
    int Destruct();
    int RemoveTail();
};

class GameApp : public Unk {
public:
    static int DisplayText(int, int, int, int, int);
};

class SingletonDFConsole : public Unk {
public:
    static void StartLogFile();
    static void StopLogFile();
    static void AddString(const char *str);
    static void CreateConsole(ESceneManager *sceneManager, unsigned int a1);
    static void ShutdownConsole();
    static int GetConsole();
};

// SingletonDFConsole::StartLogFile()
void SingletonDFConsole::StartLogFile()
{
    if (g_781fd8 != 0) {
        ((DFConsole *)g_781fd8)->StartLogFile();
    }
}

// SingletonDFConsole::StopLogFile()
void SingletonDFConsole::StopLogFile()
{
    if (g_781fd8 != 0) {
        ((Unk *)g_781fd8)->Func_004026b0();  // DFConsole::StopLogFile()
    }
}

// SingletonDFConsole::AddString(char const*)
void SingletonDFConsole::AddString(const char *str)
{
    if (g_781fd8 != 0) {
        ((DFConsole *)g_781fd8)->AddString(str);
    }
}

// SingletonDFConsole::CreateConsole(ESceneManager*, unsigned int)
void SingletonDFConsole::CreateConsole(ESceneManager *sceneManager, unsigned int a1)
{
    int v11;
    int v5;

    if (g_781fd8 == 0) {
        v5 = (int)_aligned_malloc(56, 16);
        if (v5 != 0) {
            v11 = ((DFConsole *)v5)->Construct();
        } else {
            v11 = 0;
        }
        g_781fd8 = v11;
        ((DFConsole *)g_781fd8)->Create(sceneManager, a1);
    }
}

// SingletonDFConsole::ShutdownConsole()
void SingletonDFConsole::ShutdownConsole()
{
    int v21;
    int v11;
    int v5;

    if (g_781fd8 != 0) {
        v11 = g_781fd8;
        v5 = v11;
        if (v5 != 0) {
            ((DFConsole *)v5)->Destruct();
            if ((K(1) & 1)) {
                _aligned_free((void *)v5);
            }
            v21 = v5;
        } else {
            v21 = 0;
        }
        g_781fd8 = 0;
    }
}

// SingletonDFConsole::GetConsole()
int SingletonDFConsole::GetConsole()
{
    return g_781fd8;
}

// DFConsole::DFConsole()
int DFConsole::Construct()
{
    S12 v5;

    ((EListBase *)this)->Construct(1);
    m_18 = 0;
    ((Unk *)((int)this + 28))->Func_006a4c70();
    m_34 = 0;
    return (int)this;
}

// DFConsole::~DFConsole()
int DFConsole::Destruct()
{
    int v11;
    int v5;

    while (v11 = m_0, v11 != 0) {
        v5 = ((EListBase *)this)->RemoveTail();
        _aligned_free((void *)v5);
    }
    ((Unk *)((int)this + 28))->Func_006a4cb0();
    return ((EListBase *)this)->Destruct();
}

// DFConsole::Create(ESceneManager*, unsigned int)
bool DFConsole::Create(ESceneManager *sceneManager, unsigned int a1)
{
    m_34 = (int)sceneManager;
    m_18 = a1;
    return AddString("Console created");
}

// DFConsole::AddStringf(char const*, ...)
void DFConsole::AddStringf(int a0, int a1, int a2)
{
    int v5;

    v5 = (int)&a2;
    ((DFConsole *)a0)->AddStringv((const char *)a1, (char *)v5);
    v5 = 0;
}

// DFConsole::DisplayConsole(unsigned short, unsigned short)
void DFConsole::DisplayConsole(unsigned short a0, unsigned short a1)
{
    int v45;
    int v39;
    unsigned short v28;
    int v26;
    int v21;
    unsigned short v11;
    unsigned short v5;

    if (m_34 == 0 || m_18 == 0) {
        return;
    }
    v5 = a0;
    v28 = a1;
    v39 = m_14;
    v26 = v39;
    v11 = 0;
    while (v26 != 0 && v11 < 10) {
        v45 = v26;
        v26 = *(int *)(v26 + 4);
        v21 = *(int *)(v45 + 8);
        GameApp::DisplayText(g_78bc20, m_18, v5, v28, v21);
        v28 -= 15;
        v11++;
    }
}

// DFConsole::StartLogFile()
bool DFConsole::StartLogFile()
{
    unsigned char v5;

    v5 = m_20;
    if (v5) {
        return AddString("StartLogFile: Log File is already open");
    }
    ((Unk *)((int)this + 28))->Func_006a4cd0("LiPo");
    return AddString("Logging enabled");
}

// DFConsole::StopLogFile()
void DFConsole::StopLogFile()
{
    unsigned char v5;

    v5 = m_20;
    if (!v5) {
        AddString("StopLogFile: Log File is not open");
        return;
    }
    AddString("Logging disabled");
    ((Unk *)((int)this + 28))->Func_006a4e80();
}

int Func_00402700()
{
    int v5;

    if (g_782ef4 == 0 && (!g_77e060_b || !g_782f00_b)) {
        v5 = 0;
    } else {
        v5 = 1;
    }
    return v5;
}

int Func_00402740(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    if ((a0 & -0x80000000)) {
        v5 = -a0;
    } else {
        v5 = a0;
    }
    if ((a1 & -0x80000000)) {
        v11 = -a1;
    } else {
        v11 = a1;
    }
    if (v5 > v11) {
        v21 = a0;
    } else {
        v21 = a1;
    }
    return v21;
}

unsigned char Func_004027a0(unsigned char a0, unsigned char a1)
{
    unsigned char v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = a0;
    if ((v5 & -0x80000000)) {
        v21 = -v5;
    } else {
        v21 = v5;
    }
    v11 = a1;
    if ((v11 & -0x80000000)) {
        v26 = -v11;
    } else {
        v26 = v11;
    }
    if (v21 > v26) {
        v28 = a0;
    } else {
        v28 = a1;
    }
    return v28;
}

int Func_00402810()
{
    int v5;

    Func_00403d20();
    Func_00404170();
    Func_00404cd0();
    v5 = Func_006eb98e(GetModuleHandleA(0, 0x800, (int)&g_71fea4_c, (int)&g_782ef0_c, 0));  // dinput8.dll!DirectInput8Create
    if (v5 < 0) {
        return v5;
    }
    Func_004058e0(0);
    return 0;
}

int Func_00402860(int a0)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (g_782ef0 == 0) {
        return -0x7fffbffb;
    }
    v39 = ((W3_iiii *)g_782ef0)->Call((int)&g_720004_c, (int)&g_782efc_c, 0);
    if (v39 < 0) {
        return v39;
    }
    v39 = ((W11_ii *)*(int *)&g_782efc_c)->Call((int)&g_778554_c);
    if (v39 < 0) {
        return v39;
    }
    v39 = ((W13_iii *)*(int *)&g_782efc_c)->Call(a0, 5);
    if (v39 < 0) {
        return v39;
    }
    v28 = 20;
    v26 = 16;
    v21 = 0;
    v11 = 0;
    v5 = 16;
    v39 = ((W6_iii *)*(int *)&g_782efc_c)->Call(1, (int)&v28);
    if (v39 < 0) {
        return v39;
    }
    Func_00403b80(1);
    return 0;
}
