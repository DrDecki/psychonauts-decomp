// First pass, GameInit.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S60 { int m[15]; };

// globals, named after their address
extern char g_70abbc_c;
extern char g_70bc50_c;
extern char g_7834b4_c;
extern char g_786c60_c;
extern char g_78ce3c_c;
extern char g_78ce50_c;
extern char g_78cf04_c;
extern float g_70b7e8_f;
extern int g_7834c4;
extern int g_786a6c;
extern int g_786c1c;
extern int g_786c70;
extern int g_78bc20;
extern int g_78cd98;
extern int g_78cdd0;
extern int g_78ce0c;
extern int g_78ce10;
extern int g_78ce4c;
extern int g_78ce60;
extern int g_78cf14;

struct D_0047fbd0 {
    ~D_0047fbd0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_004d37a0 {
    ~D_004d37a0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00508aa0 {
    ~D_00508aa0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0054dd60 {
    ~D_0054dd60();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00555270 {
    ~D_00555270();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_005588c0 {
    ~D_005588c0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_005593c0 {
    ~D_005593c0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_005dbf90 {
    ~D_005dbf90();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_005f2cb0 {
    ~D_005f2cb0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00653060 {
    ~D_00653060();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_0066d930 {
    ~D_0066d930();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00670ac0 {
    ~D_00670ac0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_006a7300 {
    ~D_006a7300();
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
struct V26_ii {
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
    virtual int Call(int);
};
struct V27_i {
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
    virtual int Call();
};
struct V27_isi {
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
    virtual int Call(const char *, int);
};

extern "C" __declspec(dllimport) int __stdcall GlobalMemoryStatus(int);

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_0040afb0();
    int Func_0040bb00();
    int Func_00420210();
    int Func_004282a0();
    int Func_004459b0();
    int Func_0045a4f0();
    int Func_00485280();
    int Func_00501630();
    int Func_00504180(int);
    int Func_00507070();
    int Func_005071b0();
    int Func_005072d0();
    int Func_00507560();
    int Func_00508aa0();
    int Func_00508af0();
    int Func_00508b20(int, int);
    void Func_00508b20(int, unsigned char);
    int Func_00509cd0();
    void Func_00509d20();
    int Func_00509d50();
    int Func_0050aae0();
    int Func_0050ab50();
    void Func_0050abb0();
    int Func_0050ac00(int, int);
    void Func_0050acc0();
    int Func_0050ad30(int, int, int, int);
    void Func_0050ae00();
    int Func_0050afd0();
    int Func_0050b0c0(int);
    int Func_0050b0f0();
    int Func_0054dd60();
    int Func_005e6720();
    int Func_00653060();
};

int Func_00509a10();
int Func_00509af0();
bool Func_0050a990();
bool Func_0050aa00();
bool Func_0050aa70();
int Func_0050aea0();
int Func_0050af00();
bool Func_0050af60();

class Class_00407c90 : public Unk {
public:
    int Func_00508aa0();
    int Func_0050ab50();
    int Func_0050b0f0();

    int m_0;
};

class Class_00508af0 : public Unk {
public:
    int Func_00508af0();
};

class Class_00508b20 : public Unk {
public:
    void Func_00508b20(int a0, unsigned char a1);

    char pad0[0x9e04];
    int m_9e04;
};

class Class_0050aae0 : public Unk {
public:
    int Func_0050aae0();

    char pad0[0xc];
    int m_c;
    int m_10;
    int m_14;
    int m_18;
};

class Class_0050abb0 : public Unk {
public:
    void Func_0050abb0();

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_0050ac00 : public Unk {
public:
    void Func_0050acc0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
};

class Class_0050ad30 : public Unk {
public:
    int Func_0050ad30(int a0, int a1, int a2, int a3);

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

class Class_0050ae00 : public Unk {
public:
    void Func_0050ae00();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_0050afd0 : public Unk {
public:
    int Func_0050afd0();

    char pad0[0x1c0];
    int m_1c0;
};

class E2DLinesManager : public Unk {
public:
    int Destruct();
};

class EBlendAnimManager : public Unk {
public:
    int Construct();
    int Destruct();
};

class EBubbleControlHandler : public Unk {
public:
    int InitializeInventory();
};

class ECameraPath : public Unk {
public:
    int Destruct();
};

class EControlHandlerFactory : public Unk {
public:
    static int Create(GameApp *, CONTROL_HANDLER_TYPE);
};

class EDialogChoiceControlHandler : public Unk {
public:
    int InitEntities();
    int ShutdownEntities();
};

class EDialogManager : public Unk {
public:
    int Destruct();
};

class EEntity : public Unk {
public:
    bool AttachScript(const char *, const char *, int, int, int, int);
    bool AttachScript(const char *, int, int, int, int, int);
    int SetEntityFlag(int, int);
};

class EEntityIter : public Unk {
public:
    int Construct(int, int, int);
    int Destruct();
};

class EEventAnimManager : public Unk {
public:
    int Construct();
    int Destruct();
};

class EFirestartingEntity : public Unk {
public:
    int Init();
};

class EFlock : public Unk {
public:
    int Destruct();
};

class EGameSettingsList : public Unk {
public:
    int Destruct();
    int Func_0050b0c0(int a0);

    int m_0;
};

class EGameTextureManager : public Unk {
public:
    int AddTexture(const char *, unsigned int, EBitmap *);
    int Destruct();
};

class EHashBase : public Unk {
public:
    int Destruct();
};

class EInvisibilityEntity : public Unk {
public:
    int Init();
};

class EListBase : public Unk {
public:
    int Destruct();
};

class EMessageBoxManager : public Unk {
public:
    int Destruct();
};

class EParticleEmitterEntity : public Unk {
public:
    int SetActive(int);
    int SetConeAngle(float, float);
    int SetMaxStartOffset(float);
    int SetParticleStartSize(float, float);
    int SetStartColor(float, float, float, float);
    int killAllParticles();
};

class EPlayerEntity : public Unk {
public:
    int Reset();
    bool SetupMesh(const char *, int, int);
};

class EProfileControlHandler : public Unk {
public:
    int Startup();
};

class EProfilerStats : public Unk {
public:
    int Destruct();
};

class EPsiBlastManager : public Unk {
public:
    int Construct(EDomain *, int);
    int Destruct();
};

class ESayLineDisplayManager : public Unk {
public:
    int Destruct();
};

class EScriptObject : public Unk {
public:
    int GetName();
};

class EScriptSpriteManager : public Unk {
public:
    int Destruct();
};

class EScriptTextManager : public Unk {
public:
    int Destruct();
};

class EScriptVM : public Unk {
public:
    static unsigned char CallFunctionf(int, const char *, const char *, const char *);
    int Destruct();
    int DoFile(const char *, int);
    int Initialise();
    int ProcessRemovals();
    bool ReadPackFile_005cd2c0(const char *, int);
    int Shutdown();
};

class ESlideshowControlHandler : public Unk {
public:
    int Startup();
};

class ETKControlHandler : public Unk {
public:
    int CreateClaws();
    int DestroyClaws();
};

class ETiming : public Unk {
public:
    int Destruct();
};

class ETutorialBoxManager : public Unk {
public:
    int Destruct();
};

class GameApp : public Unk {
public:
    int Destruct();
    bool IsInitialized(EGameSubsystem a0);
    static int InitLua();
    int InitLua2();
    static void ShutdownLua();
    int Func_00509cd0();
    void Func_00509d20();
    int Func_00509d50();
    int InitControlHandlers();
    int ShutdownControlHandlers();
    int InitEntities();
    int ShutdownEntities();
    int CleanupDestroyedEntities(int);
    int DelayedDelete_004fa190(EEntity *);
    int GetControlHandlerByType(CONTROL_HANDLER_TYPE);
    int LoadLocalizedTextBank(const char *);
    void Part_00508260_1();
    void Part_00508260_2();
    void Part_00508260_3();
    void Part_00508260_4();
    void Part_00508260_5();
    void Part_00508260_6();
    void Part_00508260_7();
    void Part_00508260_8();
    void Part_00508260_9();
    void Part_00508260_10();
    void Part_0050a440_1(int v21, int v11);
    void Part_0050a440_2(int a100, int a101, int &a102);

    int m_0;
    char pad4[0x8];
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x128];
    int m_144;
    char pad148[0x54];
    int m_19c;
    char pad1a0[0x3c];
    int m_1dc;
    int m_1e0;
    char pad1e4[0x11c];
    int m_300;
    char pad304[0x7e84];
    int m_8188;
    int m_818c;
    int m_8190;
    int m_8194;
    int m_8198;
    int m_819c;
    char pad81a0[0x4];
    int m_81a4;
    int m_81a8;
    char pad81ac[0x88];
    int m_8234;
    int m_8238;
    int m_823c;
    int m_8240;
    char pad8244[0x22c];
    int m_8470;
    char pad8474[0x450];
    int m_88c4;
    int m_88c8;
    int m_88cc;
    int m_88d0;
    int m_88d4;
    int m_88d8;
    int m_88dc;
    char pad88e0[0x4c];
    int m_892c;
    char pad8930[0x334];
    int m_8c64;
    char pad8c68[0x4];
    int m_8c6c;
    int m_8c70;
    char pad8c74[0x8];
    int m_8c7c;
    int m_8c80;
    int m_8c84;
    int m_8c88;
    int m_8c8c;
    char pad8c90[0x38c];
    int m_901c;
    int m_9020;
    char pad9024[0xcfc];
    int m_9d20;
    char pad9d24[0xe0];
    int m_9e04;
};

inline void GameApp::Part_00508260_1()
{
    int v5;
    v5 = (int)this + 0x9de0;
    ((Unk *)v5)->Func_00485280();
    ((Unk *)v5)->Func_00408960(0, 0);
}

inline void GameApp::Part_00508260_2()
{
    int v5;
    v5 = (int)this + 0x9dd4;
    ((Unk *)v5)->Func_00485280();
    ((Unk *)v5)->Func_00408960(0, 0);
}

inline void GameApp::Part_00508260_3()
{
    int v5;
    v5 = (int)this + 0x9dc8;
    ((Unk *)v5)->Func_00485280();
    ((Unk *)v5)->Func_00408960(0, 0);
}

inline void GameApp::Part_00508260_4()
{
    int v5;
    v5 = (int)this + 0x9dbc;
    ((Unk *)v5)->Func_00485280();
    ((Unk *)v5)->Func_00408960(0, 0);
}

inline void GameApp::Part_00508260_5()
{
    int v5;
    v5 = (int)this + 0x9594;
    ((Unk *)v5)->Func_004459b0();
    ((Unk *)v5)->Func_00408960(0, 0);
}

inline void GameApp::Part_00508260_6()
{
    int v5;
    v5 = (int)this + 0x9588;
    ((Unk *)v5)->Func_005072d0();
    ((Unk *)v5)->Func_00408960(0, 0);
}

inline void GameApp::Part_00508260_7()
{
    int v5;
    v5 = (int)this + 0x9024;
    ((Unk *)v5)->Func_0040afb0();
    ((Unk *)v5)->Func_00408960(0, 0);
}

inline void GameApp::Part_00508260_8()
{
    int v5;
    v5 = (int)this + 0x88b8;
    ((Unk *)v5)->Func_005071b0();
    ((Unk *)v5)->Func_00408960(0, 0);
}

inline void GameApp::Part_00508260_9()
{
    int v5;
    v5 = (int)this + 0x88ac;
    ((Unk *)v5)->Func_00507070();
    ((Unk *)v5)->Func_00408960(0, 0);
}

inline void GameApp::Part_00508260_10()
{
    int v5;
    v5 = (int)this + 0x88a0;
    ((Unk *)v5)->Func_00507070();
    ((Unk *)v5)->Func_00408960(0, 0);
}

// GameApp::~GameApp()
int GameApp::Destruct()
{
    int v21;
    int v11;
    int v5;

    m_0 = (int)&g_70abbc_c;
    v21 = m_8c8c;
    v11 = v21;
    v11 != 0 ? ((Unk *)v11)->Func_00504180(3) : 0;
    m_8c8c = 0;
    m_8238 = 0;
    m_8234 = 0;
    v5 = 0;
    for (; (unsigned int)v5 < 20; v5 = v5 + 1) {
        delete (DV0 *)((int *)((int)this + 0x8244))[v5];
        ((int *)((int)this + 0x8244))[v5] = 0;
    }
    if (m_1e0 != 0) {
        delete (FR *)m_1e0;
        m_1e0 = 0;
    }
    delete (D_0066d930 *)m_88dc;
    delete (D_00670ac0 *)m_88d8;
    delete (D_00508aa0 *)m_1dc;
    delete (D_005f2cb0 *)m_81a4;
    m_81a4 = 0;
    delete (D_0047fbd0 *)m_19c;
    m_19c = 0;
    delete (D_005dbf90 *)m_8c70;
    m_8c70 = 0;
    delete (FR *)m_8c6c;
    m_8c6c = 0;
    delete (D_00653060 *)m_8c64;
    m_8c64 = 0;
    delete (D_005588c0 *)m_8c7c;
    m_8c7c = 0;
    delete (D_0054dd60 *)m_8c80;
    m_8c80 = 0;
    delete (D_00555270 *)m_8c84;
    m_8c84 = 0;
    delete (D_005593c0 *)m_8c88;
    m_8c88 = 0;
    delete (D_006a7300 *)m_892c;
    m_892c = 0;
    Part_00508260_1();
    Part_00508260_2();
    Part_00508260_3();
    Part_00508260_4();
    ((EScriptVM *)((int)this + 0x9a34))->Destruct();
    ((EDialogManager *)((int)this + 0x95a0))->Destruct();
    Part_00508260_5();
    Part_00508260_6();
    Part_00508260_7();
    ((EListBase *)((int)this + 0x9004))->Destruct();
    ((EListBase *)((int)this + 0x8fec))->Destruct();
    ((EListBase *)((int)this + 0x8fd4))->Destruct();
    ((EListBase *)((int)this + 0x8fbc))->Destruct();
    ((EListBase *)((int)this + 0x8fa4))->Destruct();
    ((Unk *)((int)this + 0x8930))->Func_00508af0();
    ((ETiming *)((int)this + 0x8904))->Destruct();
    Space<16>();
    Part_00508260_8();
    Space<8>();
    Part_00508260_9();
    Space<8>();
    Part_00508260_10();
    ((Unk *)((int)this + 0x8398))->Func_0040bb00();
    ((EListBase *)((int)this + 0x20c))->Destruct();
    ((Unk *)((int)this + 0x1e8))->Func_0045a4f0();
    ((EGameSettingsList *)((int)this + 0x17c))->Destruct();
    return ((EGameSettingsList *)((int)this + 0x168))->Destruct();
    Space<88>();
}

int Class_00407c90::Func_00508aa0()
{
    S24 v21;
    int v11;
    S32 v5;

    ((EHashBase *)((int)this + 32))->Destruct();
    v11 = (int)this + 20;
    ((Unk *)v11)->Func_004282a0();
    ((Unk *)v11)->Func_00408960(0, 0);
    return Func_00408960(0, 0);
}

int Class_00508af0::Func_00508af0()
{
    S44 v11;
    S60 v5;

    ((Unk *)((int)this + 68))->Func_0045a4f0();
    return ((Unk *)((int)this + 56))->Func_0050ab50();
}

void Class_00508b20::Func_00508b20(int a0, unsigned char a1)
{
    if (a1) {
        m_9e04 = m_9e04 | a0;
        return;
    }
    m_9e04 = ~a0 & m_9e04;
}

// GameApp::IsInitialized(EGameSubsystem)
bool GameApp::IsInitialized(EGameSubsystem a0)
{
    return (int)((m_9e04 & (int)a0) == (int)a0);
}

int Func_00509a10()
{
    int v11;
    int v5;

    if (g_78ce0c != 0) {
        return g_78ce0c;
    }
    v5 = (int)_aligned_malloc(1, 16);
    if (v5 != 0) {
        v11 = ((EEventAnimManager *)v5)->Construct();
    } else {
        v11 = 0;
    }
    g_78ce0c = v11;
    return g_78ce0c;
}

// GameApp::InitLua()
int GameApp::InitLua()
{
    int v21;
    S28 v11;
    int v5;

    if (g_78cdd0 != 0) {
        return g_78cdd0;
    }
    v5 = (int)_aligned_malloc(28, 16);
    if (v5 != 0) {
        *(int *)(v5 + 4) = 0;
        *(int *)(v5 + 8) = 0;
        ((Unk *)v5)->Func_0050ac00(0, 0x200);
        *(int *)(v5 + 24) = 0;
        v21 = v5;
    } else {
        v21 = 0;
    }
    g_78cdd0 = v21;
    return g_78cdd0;
}

int Func_00509af0()
{
    int v21;
    S24 v11;
    int v5;

    if (g_78ce10 != 0) {
        return g_78ce10;
    }
    v5 = (int)_aligned_malloc(0x1b50, 16);
    if (v5 != 0) {
        v21 = ((GameApp *)v5)->InitLua2();
    } else {
        v21 = 0;
    }
    g_78ce10 = v21;
    return g_78ce10;
}

// GameApp::InitLua2()
int GameApp::InitLua2()
{
    S8 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_c = 0;
    m_10 = 0;
    m_14 = 0;
    ((Unk *)((int)this + 32))->Func_005e6720();
    v5 = (int)_aligned_malloc(0x1c4, 16);
    m_18 = v5 != 0 ? ((Unk *)v5)->Func_0050afd0() : 0;
    v11 = (int)_aligned_malloc(128, 16);
    m_c = v11;
    v21 = (int)_aligned_malloc(128, 16);
    m_10 = v21;
    v26 = (int)_aligned_malloc(128, 16);
    m_14 = v26;
    Func_00501630();
    return (int)this;
}

// GameApp::ShutdownLua()
void GameApp::ShutdownLua()
{
    int v45;
    S8 v39;
    int v28;
    int v26;
    S16 v21;
    float v11;
    float v5;

    GlobalMemoryStatus((int)&v39);
    v11 = (float)(unsigned int)(v26);
    v5 = (float)(unsigned int)(v28) - (float)(unsigned int)(v26);
    if (v11 == 0.0f && g_786a6c != 0) {
        v45 = g_786a6c;
        _aligned_free((void *)v45);
        UNUSED(v45);
        g_786a6c = 0;
    }
    if (*(int *)(g_78bc20 + 0x9020) != 0) {
        ((EScriptObject *)*(int *)(g_78bc20 + 0x9020))->GetName();
    }
    UNUSED(v11 < 1048576.0f);
}

int GameApp::Func_00509cd0()
{
    ((EScriptVM *)((int)this + 0x9a34))->Initialise();
    ((EScriptVM *)((int)this + 0x9a34))->ReadPackFile_005cd2c0("common", 1);
    ((EScriptVM *)((int)this + 0x9a34))->DoFile("scripts/boot.lua", 0);
    return Func_00508b20(2, 1);
}

void GameApp::Func_00509d20()
{
    unsigned char v5;

    v5 = EScriptVM::CallFunctionf((int)this + 0x9a34, "run_hook", "s", "startup");
}

int GameApp::Func_00509d50()
{
    unsigned char v5;

    v5 = EScriptVM::CallFunctionf((int)this + 0x9a34, "run_hook", "s", "shutdown");
    ((EScriptVM *)((int)this + 0x9a34))->Shutdown();
    return Func_00508b20(2, 0);
}

// GameApp::InitControlHandlers()
int GameApp::InitControlHandlers()
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < 20; v5 = v5 + 1) {
        v11 = v5;
        ((int *)((int)this + 0x8244))[v11] = EControlHandlerFactory::Create((GameApp *)this, (CONTROL_HANDLER_TYPE)v11);
    }
    m_8238 = 0;
    m_8234 = 0;
    m_823c = GetControlHandlerByType((CONTROL_HANDLER_TYPE)1);
    ((EBubbleControlHandler *)m_823c)->InitializeInventory();
    m_8240 = GetControlHandlerByType((CONTROL_HANDLER_TYPE)8);
    m_88c4 = GetControlHandlerByType((CONTROL_HANDLER_TYPE)12);
    ((EProfileControlHandler *)m_88c4)->Startup();
    m_88c8 = GetControlHandlerByType((CONTROL_HANDLER_TYPE)18);
    m_88d0 = ((GameApp *)g_78bc20)->GetControlHandlerByType((CONTROL_HANDLER_TYPE)14);
    m_88d4 = ((GameApp *)g_78bc20)->GetControlHandlerByType((CONTROL_HANDLER_TYPE)17);
    ((ESlideshowControlHandler *)m_88d4)->Startup();
    m_88cc = ((GameApp *)g_78bc20)->GetControlHandlerByType((CONTROL_HANDLER_TYPE)19);
    return Func_00508b20(8, 1);
}

// GameApp::ShutdownControlHandlers()
int GameApp::ShutdownControlHandlers()
{
    return Func_00508b20(8, 0);
}

// GameApp::InitEntities()
int GameApp::InitEntities()
{
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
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
    int v21;
    int v11;
    int v5;

    v39 = m_81a8;
    v28 = ((int (*)(int, const char *))g_78cf14)(v39, "Dart");
    *(int *)(v28 + 28) = (int)&g_78cf04_c;
    ((V0_ii *)v28)->Call(v39);
    v26 = v28;
    v5 = v26;
    m_818c = v5;
    v70 = m_81a8;
    v59 = ((int (*)(int, const char *))g_7834c4)(v70, "Global");
    *(int *)(v59 + 28) = (int)&g_7834b4_c;
    ((V0_ii *)v59)->Call(v70);
    v45 = v59;
    m_8188 = v45;
    v83 = *(int *)(m_8188 + 32);
    ((EEntity *)m_8188)->AttachScript("global.GlobalClass", v83, 0, 0, 1, 1);
    m_8190 = *(int *)(v5 + 0x118);
    m_144 = m_8190;
    ((ETKControlHandler *)m_8240)->CreateClaws();
    v93 = m_81a8;
    v92 = ((int (*)(int, const char *))g_78ce4c)(v93, "Firestarting");
    *(int *)(v92 + 28) = (int)&g_78ce3c_c;
    ((V0_ii *)v92)->Call(v93);
    v91 = v92;
    m_8194 = v91;
    ((EFirestartingEntity *)m_8194)->Init();
    v117 = m_81a8;
    v113 = ((int (*)(int, const char *))g_78ce60)(v117, "Invisibility");
    *(int *)(v113 + 28) = (int)&g_78ce50_c;
    ((V0_ii *)v113)->Call(v117);
    v94 = v113;
    m_8198 = v94;
    ((EInvisibilityEntity *)m_8198)->Init();
    v21 = (int)_aligned_malloc(48, 16);
    m_81a4 = v21 != 0 ? ((EPsiBlastManager *)v21)->Construct((EDomain *)(m_81a8), 6) : 0;
    v153 = m_818c;
    ((EPlayerEntity *)v153)->SetupMesh("characters/dartnew.plb", 1, 0);
    v157 = m_818c;
    ((EPlayerEntity *)v157)->Reset();
    v24 = m_81a8;
    v19 = ((int (*)(int, const char *))g_7834c4)(v24, "Light Rig");
    *(int *)(v19 + 28) = (int)&g_7834b4_c;
    ((V0_ii *)v19)->Call(v24);
    v8 = v19;
    m_819c = v8;
    ((V27_isi *)m_819c)->Call("Workresource\\Characters\\DartLightRig.plb", 1);
    v34 = m_819c;
    ((EEntity *)v34)->SetEntityFlag(1, 0);
    LoadLocalizedTextBank("GLOBAL");
    v80 = *(int *)(g_78bc20 + 0x81a8);
    v43 = ((int (*)(int, const char *))g_786c70)(v80, "Clairvoyance_Cloud");
    *(int *)(v43 + 28) = (int)&g_786c60_c;
    ((V0_ii *)v43)->Call(v80);
    v38 = v43;
    v11 = v38;
    *(float *)(v11 + 0x1a0) = 1.0f;
    *(float *)(v11 + 0x1a4) = 1.0f;
    ((V26_ii *)v11)->Call(0xfa0);
    *(float *)(v11 + 0x1c8) = 3e+01f;
    ((V27_i *)v11)->Call();
    ((EParticleEmitterEntity *)v11)->SetConeAngle((float)(g_70b7e8_f / 4.0f), (float)(g_70b7e8_f * 3.0f / 4.0f));
    *(float *)(v11 + 208) = 1.0f;
    *(float *)(v11 + 212) = 1e+01f;
    ((EParticleEmitterEntity *)v11)->SetParticleStartSize(15.0f, 15.0f);
    *(float *)(v11 + 252) = 1e+02f;
    if (*(float *)(v11 + 252) < *(float *)(v11 + 248)) {
        *(float *)(v11 + 248) = *(float *)(v11 + 252);
    }
    *(float *)(v11 + 0x100) = 0.33333334f;
    *(float *)(v11 + 0x104) = 0.33333334f;
    ((EParticleEmitterEntity *)v11)->killAllParticles();
    ((EParticleEmitterEntity *)v11)->SetMaxStartOffset(2e+01f);
    ((EParticleEmitterEntity *)v11)->SetStartColor(1.0f, 1.0f, 1.0f, 0.25f);
    v85 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddTexture("workresource/textures/phatline.tga", 1, 0);
    *(int *)(v11 + 184) = v85;
    *(int *)(v11 + 0x120) = *(int *)(v11 + 0x120) | 0x4000;
    *(int *)(v11 + 0x120) = *(int *)(v11 + 0x120) | 0x200000;
    ((EParticleEmitterEntity *)v11)->SetActive(0);
    *(int *)(v11 + 0x120) = *(int *)(v11 + 0x120) | 0x40000;
    *(int *)(v11 + 0x120) = *(int *)(v11 + 0x120) | 0x100;
    *(int *)(v11 + 0x120) = *(int *)(v11 + 0x120) | 0x400000;
    ((EEntity *)v11)->AttachScript("ParticleEmitter", "Clairvoyance_Cloud", 0, 0, 1, 1);
    m_9d20 = v11;
    ((EDialogChoiceControlHandler *)m_88d0)->InitEntities();
    return Func_00508b20(1, 1);
}

inline void GameApp::Part_0050a440_1(int v21, int v11)
{
    int v45;
    v45 = *(int *)(*(int *)(v21 + 8) + v11 * 8);
}

inline void GameApp::Part_0050a440_2(int a100, int a101, int &a102)
{
    int v5;
    for (; v5 = a100, Bool((int)((unsigned int)a101 < ((unsigned int)*(int *)v5 >> 5 & 0x7ffffff))); ((Unk *)&a102)->Func_00420210()) {
        Slot(*(int *)((Iter<4, 8, 8> *)&a102)->At());
    }
}

// GameApp::ShutdownEntities()
int GameApp::ShutdownEntities()
{
    int v26;
    int v21;
    int v11;
    int v5;

    ((GameApp *)g_78bc20)->DelayedDelete_004fa190((EEntity *)(m_818c));
    ((GameApp *)g_78bc20)->DelayedDelete_004fa190((EEntity *)(m_8188));
    ((GameApp *)g_78bc20)->DelayedDelete_004fa190((EEntity *)(m_8194));
    ((GameApp *)g_78bc20)->DelayedDelete_004fa190((EEntity *)(m_8198));
    ((GameApp *)g_78bc20)->DelayedDelete_004fa190((EEntity *)(m_819c));
    ((GameApp *)g_78bc20)->DelayedDelete_004fa190((EEntity *)(m_9d20));
    ((ETKControlHandler *)m_8240)->DestroyClaws();
    delete (D_005f2cb0 *)m_81a4;
    m_81a4 = 0;
    m_144 = 0;
    m_8470 = 0;
    m_901c = 0;
    m_9020 = 0;
    m_8190 = 0;
    m_300 = 0;
    ((EDialogChoiceControlHandler *)m_88d0)->ShutdownEntities();
    ((EScriptVM *)((int)this + 0x9a34))->ProcessRemovals();
    CleanupDestroyedEntities(0);
    Func_00508b20(1, 0);
    ((EEntityIter *)&v26)->Construct(0, 0, 0);
    Space<12>();
    Part_0050a440_2(v21, v11, v26);
    return ((EEntityIter *)&v26)->Destruct();
}

bool Func_0050a990()
{
    int v21;
    int v11;
    int v5;

    if (g_78ce0c != 0) {
        v11 = g_78ce0c;
        v5 = v11;
        if (v5 != 0) {
            ((EEventAnimManager *)v5)->Destruct();
            if ((K(1) & 1)) {
                _aligned_free((void *)v5);
            }
            v21 = v5;
        } else {
            v21 = 0;
        }
        g_78ce0c = 0;
        return true;
    }
    return false;
}

bool Func_0050aa00()
{
    int v26;
    S8 v21;
    int v11;
    int v5;

    if (g_78cdd0 != 0) {
        v11 = g_78cdd0;
        v5 = v11;
        if (v5 != 0) {
            ((Unk *)v5)->Func_0050abb0();
            if ((K(1) & 1)) {
                _aligned_free((void *)v5);
            }
            v26 = v5;
        } else {
            v26 = 0;
        }
        g_78cdd0 = 0;
        return true;
    }
    return false;
}

bool Func_0050aa70()
{
    int v26;
    S16 v21;
    int v11;
    int v5;

    if (g_78ce10 != 0) {
        v11 = g_78ce10;
        v5 = v11;
        if (v5 != 0) {
            ((Unk *)v5)->Func_0050aae0();
            if ((K(1) & 1)) {
                _aligned_free((void *)v5);
            }
            v26 = v5;
        } else {
            v26 = 0;
        }
        g_78ce10 = 0;
        return true;
    }
    return false;
}

int Class_0050aae0::Func_0050aae0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = m_18;
    _aligned_free((void *)v5);
    v11 = m_c;
    _aligned_free((void *)v11);
    v21 = m_10;
    _aligned_free((void *)v21);
    v26 = m_14;
    _aligned_free((void *)v26);
    return ((EFlock *)((int)this + 32))->Destruct();
}

int Class_00407c90::Func_0050ab50()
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

void Class_0050abb0::Func_0050abb0()
{
    int v11;
    int v5;

    if (m_4 != 0) {
        v5 = m_4;
        _aligned_free((void *)v5);
    }
    if (m_8 != 0) {
        v11 = m_8;
        _aligned_free((void *)v11);
    }
}

void Class_0050ac00::Func_0050acc0()
{
    int v5;

    m_0 = 0;
    m_c = 0;
    m_10 = m_14;
    v5 = 0;
    for (; (unsigned int)v5 < m_14; v5 = v5 + 1) {
        ((int *)m_8)[v5] = m_4 + v5 * 8;
    }
}

int Class_0050ad30::Func_0050ad30(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 40, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 40 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_0050ae00::Func_0050ae00()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 40 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 40) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((D_004d37a0 *)v11)->~D_004d37a0();
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Func_0050aea0()
{
    int v21;
    S12 v11;
    int v5;

    if (g_78cd98 != 0) {
        return g_78cd98;
    }
    v5 = (int)_aligned_malloc(4, 16);
    if (v5 != 0) {
        *(int *)v5 = 0;
        ((Unk *)v5)->Func_00507560();
        v21 = v5;
    } else {
        v21 = 0;
    }
    g_78cd98 = v21;
    return g_78cd98;
}

int Func_0050af00()
{
    int v11;
    int v5;

    if (g_786c1c != 0) {
        return g_786c1c;
    }
    v5 = (int)_aligned_malloc(96, 16);
    if (v5 != 0) {
        v11 = ((EBlendAnimManager *)v5)->Construct();
    } else {
        v11 = 0;
    }
    g_786c1c = v11;
    return g_786c1c;
}

bool Func_0050af60()
{
    int v21;
    int v11;
    int v5;

    if (g_786c1c != 0) {
        v11 = g_786c1c;
        v5 = v11;
        if (v5 != 0) {
            ((EBlendAnimManager *)v5)->Destruct();
            if ((K(1) & 1)) {
                _aligned_free((void *)v5);
            }
            v21 = v5;
        } else {
            v21 = 0;
        }
        g_786c1c = 0;
        return true;
    }
    return false;
}

int Class_0050afd0::Func_0050afd0()
{
    int v11;
    int v5;

    v11 = 16;
    v5 = (int)this;
    while ((v11 = v11 - 1) >= 0) {
        *(float *)(v5 + 8) = 0.0f;
        *(float *)(v5 + 4) = 0.0f;
        *(float *)v5 = 0.0f;
        *(float *)(v5 + 12) = 1e+02f;
        *(float *)(v5 + 16) = 2e+02f;
        v5 = v5 + 20;
    }
    m_1c0 = 0;
    return (int)this;
}

// EGameSettingsList::~EGameSettingsList()
int EGameSettingsList::Destruct()
{
    S52 v21;
    int v11;
    S8 v5;

    m_0 = (int)&g_70bc50_c;
    v5.m[0] = (int)this + 8;
    v5.m[1] = 0;
    for (; Bool((int)((unsigned int)v5.m[1] < ((unsigned int)*(int *)v5.m[0] >> 5 & 0x7ffffff))); v5.m[1] = v5.m[1] + 1) {
        v11 = *(int *)((Iter<0, 8, 4> *)&v5)->At();
        _aligned_free((void *)v11);
    }
    return ((Unk *)((int)this + 8))->Func_0050b0f0();
}

int EGameSettingsList::Func_0050b0c0(int a0)
{
    S40 v5;

    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_00407c90::Func_0050b0f0()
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
