// First pass, PCGameApp.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S60 { int m[15]; };
struct S264 { int m[66]; };

// globals, named after their address
extern char g_70dc34_c;
extern char g_70dc44_c;
extern char g_70dc64_c;
extern int g_78060c;
extern int g_780610;
extern int g_780614;
extern int g_781d90;
extern int g_78bc20;
extern unsigned char g_78c840_b;
extern unsigned char g_78c841_b;
extern unsigned short g_708a2c_w;

// classes with a virtual destructor, the number is its slot
struct DV0 {
    virtual ~DV0();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_ii {
    virtual int Call(int);
};
struct V0_iiii {
    virtual int Call(int, int, int);
};
struct V1_i {
    virtual void v0();
    virtual int Call();
};
struct V3_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Call(int, int);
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
struct V10_i {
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
    virtual int Call();
};
struct V34_iii {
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
    virtual int Call(int, int);
};

extern "C" __declspec(dllimport) int __stdcall FindClose(int);
extern "C" __declspec(dllimport) int __stdcall FindFirstFileA(int, int);
extern "C" __declspec(dllimport) int __stdcall FindNextFileA(int, int);
extern "C" __declspec(dllimport) int __cdecl SteamAPI_RegisterCallback(int, int);
extern "C" __declspec(dllimport) int __stdcall SteamAPI_RunCallbacks();
extern "C" __declspec(dllimport) int __stdcall SteamAPI_Shutdown();
extern "C" __declspec(dllimport) int __cdecl SteamAPI_UnregisterCallback(int);
extern "C" __declspec(dllimport) int __cdecl _getcwd(int, int);
extern "C" __declspec(dllimport) int __cdecl _mbctoupper(int);
extern "C" __declspec(dllimport) int __cdecl vsprintf_s(int, int, int, int);

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040af40(int, int);
    int Func_0040afb0();
    int Func_0040ba30(int, int);
    int Func_004202b0(int, int);
    int Func_00426da0(int);
    int Func_00426fa0();
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_00534dd0();
    void Func_00534df0(int, int);
    int Func_00534e20(int);
    void Func_005356b0(int, unsigned char);
    int Func_00536440();
    int Func_00536460(int, int);
    void Func_00536620();
    void Func_00536920(int, int);
    void Func_00536980(int);
    void Func_00536990(int);
    int Func_005369a0(int);
    int Func_005369c0(int, int, int, int);
    int Func_005369e0();
    int Func_005369f0(int);
    int Func_00536a10(int, int, int, int);
    int Func_00536a30();
    int Func_00536a40();
    void Func_00536ab0(int, int);
    void Func_00536b20(int, int);
};

int Func_00402700();
int Func_00402810(int);
int Func_00402860(int);
int Func_00402960(int);
int Func_00402a00();
int Func_00403b80(int);
int Func_00406740(float, float);
unsigned char Func_004067c0();
int Func_00406930(int, int, int);
int Func_0040a7c0(int, int, const char *, ...);
int Func_0040a7c0(int, int, const char *, int);
int Func_0040a7c0(int, int, const char *, int, int);
int Func_004657e0(int);
void Func_00535560(int);
int Func_005358a0(int, int);
int Func_00536b90(int, int, int);
int Func_00536bd0(int, const char *, int);
int Func_00536bd0(int, int, int);
bool PCGameApp_GetNativePath(const char *, EString &);
int bezier(int, float, int, int, int, int);

class Class_00407c90 : public Unk {
public:
    int Func_00536460(int a0, int a1);
    int Func_00536a40();

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_005356b0 : public Unk {
public:
    void Func_005356b0(int a0, unsigned char a1);

    char pad0[0x200];
    int m_200;
};

class Class_00536440 : public Unk {
public:
    int Func_00536440();
};

class Class_00536920 : public Unk {
public:
    void Func_00536920(int a0, int a1);

    char pad0[0x9e70];
    int m_9e70;
};

class Class_00536980 : public Unk {
public:
    void Func_00536980(int a0);
};

class Class_00536990 : public Unk {
public:
    void Func_00536990(int a0);
};

class Class_005369a0 : public Unk {
public:
    int Func_005369a0(int a0);

    char pad0[0xc];
    int m_c;
    int m_10;
};

class Class_005369c0 : public Unk {
public:
    int Func_005369c0(int a0, int a1, int a2, int a3);

    char pad0[0xc];
    int m_c;
    int m_10;
};

class Class_005369e0 : public Unk {
public:
    int Func_005369e0();
};

class Class_005369f0 : public Unk {
public:
    int Func_005369f0(int a0);

    char pad0[0xc];
    int m_c;
    int m_10;
};

class Class_00536a10 : public Unk {
public:
    int Func_00536a10(int a0, int a1, int a2, int a3);

    char pad0[0xc];
    int m_c;
    int m_10;
};

class Class_00536a30 : public Unk {
public:
    int Func_00536a30();
};

class Class_00536ab0 : public Unk {
public:
    void Func_00536ab0(int a0, int a1);

    char pad0[0x4];
    unsigned char m_4;
    char pad5[0x7];
    int m_c;
    int m_10;
};

class Class_00536b20 : public Unk {
public:
    void Func_00536b20(int a0, int a1);

    char pad0[0x4];
    unsigned char m_4;
    char pad5[0x7];
    int m_c;
    int m_10;
};

class EFile : public Unk {
public:
    int ReadAndAlloc_006a9760(EArray<unsigned char> &);
};

class EFileManager : public Unk {
public:
    bool Exists(const char *, EFileLoc);
};

class GameApp : public Unk {
public:
    void HandleApplicationSwitchMessageBox();
    int Destruct();
    bool InitFrame();
    bool Shutdown();
};

class PCGameApp : public Unk {
public:
    int Func_00534dd0();
    void Func_00534df0(int a0, int a1);
    int Func_00534e20(int a0);
    int Destruct();
    void DetectCPUCaps();
    unsigned char InitFrame();
    unsigned char Shutdown();
    int IsJoystickPresent(int a0);
    bool InitInput(void *a0);
    void SetWindowActive(bool a0);
    bool DeleteSaveGame(const char *str);
    void HandleCommandLineArg(const char *str);
    void Func_00536620();
    void UpdateRumble(float a0);
    void UnlockAchievement(const char *str);

    int m_0;
    char pad4[0x14c];
    double m_150;
    char pad158[0x807c];
    float m_81d4;
    float m_81d8;
    float m_81dc;
    float m_81e0;
    float m_81e4;
    float m_81e8;
    char pad81ec[0x40];
    float m_822c;
    float m_8230;
    char pad8234[0x1340];
    unsigned char m_9574;
    char pad9575[0x8d3];
    int m_9e48;
    char pad9e4c[0x8];
    int m_9e54;
    S8 m_9e58;
    char pad9e60[0xc];
    int m_9e6c;
};

// PCGameApp_GetNativePath(char const*, EString&)
bool PCGameApp_GetNativePath(const char *str, EString &a1)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (((unsigned int)*(int *)str >> 5 & 0x7ffffff)) {
        v26 = ((unsigned int)*(int *)str >> 5 & 0x7ffffff) - 1;
    } else {
        v26 = 0;
    }
    if (((unsigned int)*(int *)&a1 >> 5 & 0x7ffffff)) {
        v28 = ((unsigned int)*(int *)&a1 >> 5 & 0x7ffffff) - 1;
    } else {
        v28 = 0;
    }
    if ((v5 = v26 - v28) < 0) {
        return false;
    }
    v11 = *(int *)((int)&a1 + 8);
    v21 = *(int *)((int)str + 8);
    return (int)(strcmp((const char *)(v21 + v5), (const char *)(v11)) == 0);
}

int PCGameApp::Func_00534dd0()
{
    return (int)this + 0x9e58;
}

void PCGameApp::Func_00534df0(int a0, int a1)
{
    m_9e58 = *(S8 *)&a0;
    this;
}

int PCGameApp::Func_00534e20(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// PCGameApp::~PCGameApp()
int PCGameApp::Destruct()
{
    int v11;
    int v5;

    m_0 = (int)&g_70dc64_c;
    v5 = (int)this + 0x9e1c;
    *(int *)v5 = (int)&g_70dc34_c;
    if ((*(unsigned char *)(v5 + 4) & 1)) {
        SteamAPI_UnregisterCallback(v5);
    }
    v11 = (int)this + 0x9e08;
    *(int *)v11 = (int)&g_70dc44_c;
    if ((*(unsigned char *)(v11 + 4) & 1)) {
        SteamAPI_UnregisterCallback(v11);
    }
    return ((GameApp *)this)->Destruct();
}

// PCGameApp::DetectCPUCaps()
void PCGameApp::DetectCPUCaps()
{
    int v5;

    v5 = 0;
    __try {
        __asm mov eax, 0
        __asm cpuid
        __asm mov eax, 1
        __asm cpuid
        __asm mov v5, edx
    } __except (1) {
    }
    UNUSED(v5);
    UNUSED(v5);
    m_9e54 = v5;
}

// PCGameApp::InitFrame()
unsigned char PCGameApp::InitFrame()
{
    unsigned char v5;

    v5 = ((GameApp *)this)->InitFrame();
    SteamAPI_RunCallbacks();
    return v5;
}

// PCGameApp::Shutdown()
unsigned char PCGameApp::Shutdown()
{
    unsigned char v5;

    v5 = ((GameApp *)this)->Shutdown();
    SteamAPI_Shutdown();
    return v5;
}

// PCGameApp::IsJoystickPresent(unsigned short)
int PCGameApp::IsJoystickPresent(int a0)
{
    return Func_00402700();
}

void Func_00535560(int a0)
{
    int v11;
    int v5;

    *(int *)a0 = 0;
    *(int *)(a0 + 4) = 0;
    *(int *)(a0 + 8) = 0;
    *(int *)(a0 + 12) = 0;
    v5 = 0;
    for (; (unsigned int)v5 < 12; v5 = v5 + 1) {
        *(unsigned char *)(a0 + v5 + 16) = 0;
        *(unsigned char *)(a0 + v5 + 28) = 0;
        *(unsigned char *)(a0 + v5 + 40) = 0;
    }
    v11 = 0;
    for (; v11 < 4; v11 = v11 + 1) {
        ((int *)(a0 + 76))[v11] = -1;
        ((int *)(a0 + 92))[v11] = -1;
        ((int *)(a0 + 108))[v11] = -1;
    }
    *(unsigned char *)(a0 + 124) = 0;
}

// PCGameApp::InitInput(void*)
bool PCGameApp::InitInput(void *a0)
{
    m_9e48 = (int)a0;
    Func_00402810(0);
    Func_00402a00();
    Func_00402960(m_9e48);
    Func_00402860(m_9e48);
    return true;
}

// PCGameApp::SetWindowActive(bool)
void PCGameApp::SetWindowActive(bool a0)
{
    Func_00403b80(a0);
    if (*(int *)(g_78bc20 + 0x8c64) != 0) {
        *(float *)(*(int *)(g_78bc20 + 0x8c64) + 8) = 4e+02f;
    }
}

void Class_005356b0::Func_005356b0(int a0, unsigned char a1)
{
    if (a1) {
        m_200 = a0;
    }
    switch (a0) {
    default:
        ;
    }
}

int Func_005358a0(int a0, int a1)
{
    S36 v157;
    S60 v153;
    int v117;
    int v113;
    int v94;
    int v93;
    S8 v92;
    int v91;
    int v83;
    S8 v70;
    int v59;
    S44 v45;
    int v39;
    S32 v28;
    S60 v26;
    S60 v21;
    S60 v11;
    S60 v5;

    Func_0040a7c0((int)&v70, 0, "%s\\*.*", a1);
    v93 = v59;
    v83 = FindFirstFileA(v93, (int)&v45);
    if (v83 == -1) {
        ((Unk *)&v70)->Func_0040afb0();
        return ((Unk *)&v70)->Func_00408960(0, 0);
    }
    do {
        if (!_stricmp((const char *)(int)&v39, ".") || !_stricmp((const char *)(int)&v39, "..")) {
        } else {
            Func_0040a7c0((int)&v92, 0, "%s\\%s", a1, (int)&v39);
            if (((*(int *)&v45) & 16)) {
                v113 = v91;
                Func_005358a0(a0, v113);
            } else {
                v117 = v91;
                ((Unk *)a0)->Func_00426da0(v117);
            }
            ((Unk *)&v92)->Func_0040afb0();
            ((Unk *)&v92)->Func_00408960(0, 0);
        }
    } while (FindNextFileA(v83, (int)&v45));
    FindClose(v83);
    ((Unk *)&v70)->Func_0040afb0();
    return ((Unk *)&v70)->Func_00408960(0, 0);
}

// GameApp::HandleApplicationSwitchMessageBox()
void GameApp::HandleApplicationSwitchMessageBox()
{
    int v24;
    int v19;
    S8 v8;
    int v157;
    int v153;
    int v117;
    int v113;
    S264 v94;
    int v93;
    char v92;
    S264 v91;
    int v83;
    S8 v70;
    int v59;
    S264 v45;
    int v39;
    S12 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = (int)"migrated.txt";
    if (((EFileManager *)g_781d90)->Exists((const char *)v26, (EFileLoc)7)) {
        return;
    }
    v21 = 0;
    Func_00536bd0((int)&v45, "%s\\Profiles", *(int *)(g_781d90 + 12));
    ((Unk *)&v28)->Func_00484550(0, 0);
    Func_005358a0((int)&v28, (int)&v45);
    v21 = (unsigned int)(*(int *)&v28) >> 5 & 0x7ffffff;
    ((Unk *)&v28)->Func_00485280();
    ((Unk *)&v28)->Func_00408960(0, 0);
    v5 = ((V0_iiii *)g_781d90)->Call(v26, 0xb00, 7);
    v11 = (int)"Save games have been migrated from their old locations.";
    ((V3_iii *)v5)->Call(v11, strlen((const char *)v11));
    ((V1_i *)v5)->Call();
    if ((unsigned int)v21 > 0) {
        return;
    }
    if (!((EFileManager *)g_781d90)->Exists((const char *)v26, (EFileLoc)7)) {
        return;
    }
    if (!_getcwd((int)&v91, 0x104)) {
        return;
    }
    Func_00536bd0((int)&v94, "%s\\Profiles", (int)&v91);
    v92 = strlen((const char *)(int)&v91) + 1;
    ((Unk *)&v70)->Func_00484550(0, 0);
    Func_005358a0((int)&v70, (int)&v94);
    v19 = Func_00536b90(12, (int)&v70, 0);
    v19 != 0 ? Func_0040a7c0(v19, 0, "%s\\DisplaySettings.ini", (int)&v91) : 0;
    v24 = Func_00536b90(12, (int)&v70, 0);
    v24 != 0 ? Func_0040a7c0(v24, 0, "%s\\AudioSettings.ini", (int)&v91) : 0;
    v113 = 0;
    for (; (unsigned int)v113 < ((unsigned int)(*(int *)&v70) >> 5 & 0x7ffffff); v113 = v113 + 1) {
        v117 = ((V0_iiii *)g_781d90)->Call(Slot(*(int *)(Slot(v113 * 12 + v59) + 8)), 0x400, 9);
        if (v117 == 0) {
            continue;
        }
        v153 = ((V0_iiii *)g_781d90)->Call(v92 + Slot(*(int *)(Slot(v113 * 12 + v59) + 8)), 0xb00, 7);
        v153 = v153;
        if (v153 != 0) {
            ((Unk *)&v8)->Func_004202b0(0, 0);
            ((EFile *)v117)->ReadAndAlloc_006a9760(*(EArray<unsigned char> *)&v8);
            ((V3_iii *)v153)->Call(Slot(v157), Slot((unsigned int)(*(int *)&v8) >> 5 & 0x7ffffff));
            ((Unk *)&v8)->Func_00426fa0();
            ((Unk *)&v8)->Func_00408960(0, 0);
        }
        delete (DV0 *)v117;
        delete (DV0 *)v153;
    }
    ((Unk *)&v70)->Func_00485280();
    ((Unk *)&v70)->Func_00408960(0, 0);
    Space<60>();
}

// PCGameApp::DeleteSaveGame(char const*)
bool PCGameApp::DeleteSaveGame(const char *str)
{
    return true;
}

int Class_00536440::Func_00536440()
{
    Func_0040af40(26, 0);
    return (int)this;
}

int Class_00407c90::Func_00536460(int a0, int a1)
{
    S40 v5;

    Func_0040af40(26, 0);
    Func_0040ba30(a0, a1);
    return (int)this;
}

// PCGameApp::HandleCommandLineArg(char const*)
void PCGameApp::HandleCommandLineArg(const char *str)
{
    unsigned short v11;
    int v5;

    if (str != 0) {
        v11 = g_708a2c_w;
        v5 = (int)strtok((char *)str, (const char *)(int)&v11);
        while (v5 != 0) {
            if (!_stricmp((const char *)v5, "-width")) {
                v5 = (int)strtok((char *)0, (const char *)(int)&v11);
                if (v5 != 0) {
                    g_78060c = atoi((const char *)v5);
                }
            } else {
                if (!_stricmp((const char *)v5, "-height")) {
                    v5 = (int)strtok((char *)0, (const char *)(int)&v11);
                    if (v5 != 0) {
                        g_780610 = atoi((const char *)v5);
                    }
                } else {
                    if (!_stricmp((const char *)v5, "-fullscreen")) {
                        g_78c840_b = 1;
                    } else {
                        if (!_stricmp((const char *)v5, "-antialias")) {
                            g_78c841_b = 1;
                        } else {
                            if (!_stricmp((const char *)v5, "-refresh")) {
                                v5 = (int)strtok((char *)0, (const char *)(int)&v11);
                                if (v5 != 0) {
                                    g_780614 = atoi((const char *)v5);
                                }
                            } else {
                                if (!_stricmp((const char *)v5, "-nosound")) {
                                    m_9574 = 0;
                                }
                            }
                        }
                    }
                }
            }
            v5 = (int)strtok((char *)0, (const char *)(int)&v11);
        }
    }
}

void PCGameApp::Func_00536620()
{
    int v28;
    unsigned char v26;
    int v21;
    char v11;
    int v5;

    v28 = Func_00406930((int)&v21, (int)&v5, (int)&v11);
    v26 = 0;
    if (v28 == 0) {
        if ((unsigned int)v21 > 9) {
            v26 = 1;
        } else {
            if (v21 == 9) {
                if ((unsigned int)v5 > 0) {
                    v26 = 1;
                } else {
                    if (v5 == 0 && (unsigned int)_mbctoupper(v11) >= 67) {
                        v26 = 1;
                    }
                }
            }
        }
    }
    if (!v26) {
        Func_004657e0(101);
    }
}

// PCGameApp::UpdateRumble(float)
void PCGameApp::UpdateRumble(float a0)
{
    int v45;
    float v39;
    float v28;
    float v26;
    int v21;
    float v11;
    unsigned char v5;

    if (!Func_004067c0()) {
        return;
    }
    v5 = 0;
    if (m_81d4 < m_150 && m_81d8 > m_150) {
        v26 = (float)(m_150 - m_81d4) * m_81dc;
        bezier((int)&v21, v26, (int)this + 0x81ec, (int)this + 0x81f4, (int)this + 0x81fc, (int)this + 0x8204);
        m_822c = v11;
        v5 = 1;
    } else {
        m_822c = 0.0f;
        if (m_81d4 < m_150 && m_150 - m_81d8 <= a0) {
            v5 = 1;
        }
    }
    if (m_81e0 < m_150 && m_81e4 > m_150) {
        v28 = (float)(m_150 - m_81e0) * m_81e8;
        bezier((int)&v45, v28, (int)this + 0x820c, (int)this + 0x8214, (int)this + 0x821c, (int)this + 0x8224);
        m_8230 = v39;
        v5 = 1;
    } else {
        m_8230 = 0.0f;
        if (m_81e0 < m_150 && m_150 - m_81e4 <= a0) {
            v5 = 1;
        }
    }
    if (v5) {
        Func_00406740(m_822c, m_8230);
    }
}

// PCGameApp::UnlockAchievement(char const*)
void PCGameApp::UnlockAchievement(const char *str)
{
    if (m_9e6c != 0) {
        ((V7_ii *)m_9e6c)->Call((int)str);
        ((V10_i *)m_9e6c)->Call();
    }
}

void Class_00536920::Func_00536920(int a0, int a1)
{
    a1 != 0 ? a1 : (int)"<null>";
    if (m_9e70 != 0 && a0 != 0) {
        ((V34_iii *)m_9e70)->Call(a0, a1);
    }
}

void Class_00536980::Func_00536980(int a0)
{
}

void Class_00536990::Func_00536990(int a0)
{
}

int Class_005369a0::Func_005369a0(int a0)
{
    return (((Unk *)m_c)->**(int (Unk::**)(int))&m_10)(a0);
}

int Class_005369c0::Func_005369c0(int a0, int a1, int a2, int a3)
{
    return (((Unk *)m_c)->**(int (Unk::**)(int))&m_10)(a0);
}

int Class_005369e0::Func_005369e0()
{
    return 24;
}

int Class_005369f0::Func_005369f0(int a0)
{
    return (((Unk *)m_c)->**(int (Unk::**)(int))&m_10)(a0);
}

int Class_00536a10::Func_00536a10(int a0, int a1, int a2, int a3)
{
    return (((Unk *)m_c)->**(int (Unk::**)(int))&m_10)(a0);
}

int Class_00536a30::Func_00536a30()
{
    return 16;
}

int Class_00407c90::Func_00536a40()
{
    S24 v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = (v5 << 5) + m_8;
            if ((K(0) & 1)) {
                _aligned_free((void *)v11);
            }
        }
    }
    return Func_00408960(32, 0);
}

void Class_00536ab0::Func_00536ab0(int a0, int a1)
{
    if (a0 == 0 || a1 == 0) {
        return;
    }
    if ((m_4 & 1)) {
        SteamAPI_UnregisterCallback((int)this);
    }
    if (K(0)) {
        m_4 |= 2;
    }
    m_c = a0;
    m_10 = a1;
    SteamAPI_RegisterCallback((int)this, 0x44d);
}

void Class_00536b20::Func_00536b20(int a0, int a1)
{
    if (a0 == 0 || a1 == 0) {
        return;
    }
    if ((m_4 & 1)) {
        SteamAPI_UnregisterCallback((int)this);
    }
    if (K(0)) {
        m_4 |= 2;
    }
    m_c = a0;
    m_10 = a1;
    SteamAPI_RegisterCallback((int)this, 0x44e);
}

int Func_00536b90(int a0, int a1, int a2)
{
    S32 v11;
    int v5;

    v5 = ((Unk *)a1)->Func_00408bc0(12, 1, 0);
    if (a2 != 0) {
        *(int *)a2 = v5;
    }
    return v5 * 12 + *(int *)(a1 + 8);
}

int Func_00536bd0(int a0, int a1, int a2)
{
    int v5;

    v5 = (int)&a2;
    return vsprintf_s(a0, 0x104, a1, v5);
}
