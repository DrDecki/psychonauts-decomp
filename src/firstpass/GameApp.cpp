// First pass, GameApp.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S144 { int m[36]; };
struct S256 { int m[64]; };
struct S264 { int m[66]; };
struct S1024 { int m[256]; };
struct S5924 { int m[1481]; };

// globals, named after their address
extern char g_709828_c;
extern char g_70abbc_c;
extern char g_70b068_c;
extern char g_782f4c_c;
extern char g_78bd18_c;
extern char g_791490_c;
extern char g_79155c_c;
extern char g_7933e0_c;
extern float g_78be24_f;
extern int g_77f560_a[];
extern int g_77f5e0;
extern int g_77f5e4;
extern int g_77f5e8;
extern int g_77f5ec;
extern int g_77f5f0;
extern int g_77f5f4;
extern int g_77f5f8;
extern int g_77f5fc;
extern int g_77f600;
extern int g_77f628;
extern int g_77f62c;
extern int g_77f630;
extern int g_77f634;
extern int g_77f638;
extern int g_781d90;
extern int g_783a30;
extern int g_78bc10;
extern int g_78bc14;
extern int g_78bc20;
extern int g_78be1c;
extern int g_78be28;
extern int g_78cd9c;
extern int g_78cda0;
extern unsigned char g_78be20_b;

struct D_004f27d0 {
    ~D_004f27d0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00507cb0 {
    ~D_00507cb0();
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
struct V4_bi {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool Call(int);
};
struct V5_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call();
};
struct V6_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual bool Call();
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
struct V8_is {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int Call(const char *);
};
struct V12_iii {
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
    virtual int Call(int, int);
};
struct V13_if {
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
    virtual int Call(float);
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
struct V22_i {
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
    virtual int Call();
};
struct V28_i {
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
    virtual int Call();
};
struct V30_ii {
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
    virtual int Call(int);
};
struct V34_i {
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
    virtual int Call();
};
struct V39_iff {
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
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual int Call(float, float);
};
struct V40_iff {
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
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual int Call(float, float);
};
struct V41_i {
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
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual int Call();
};
struct V41_iff {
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
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual int Call(float, float);
};
struct V42_iff {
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
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual int Call(float, float);
};

extern "C" __declspec(dllimport) int __stdcall EnterCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall GetUserDefaultUILanguage();
extern "C" __declspec(dllimport) int __stdcall GetVersionExA(int);
extern "C" __declspec(dllimport) int __stdcall GlobalMemoryStatus(int);
extern "C" __declspec(dllimport) int __stdcall LeaveCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall Sleep(int);
extern "C" __declspec(dllimport) int __cdecl _vsnprintf(int, int, int, int);

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040af40(int, int);
    int Func_0040afb0();
    int Func_0040ba30(const char *, int);
    int Func_0040ba30(int, int);
    int Func_0040bb00();
    int Func_00413970();
    int Func_00418e20();
    int Func_00418e30();
    int Func_00418e80();
    int Func_00418e90();
    int Func_00422f80(int);
    int Func_004297f0();
    int Func_0042b7d0(int, int);
    int Func_0042efd0();
    int Func_004458e0(int, int);
    int Func_00446330();
    int Func_0045a480(int, int);
    int Func_0046df00(int, int);
    int Func_00484550(int, int);
    int Func_0048a2d0();
    int Func_004cad80();
    int Func_004ea720();
    int Func_004fa170(int);
    int Func_004fa560(int);
    int Func_004fa580(int);
    int Func_004facd0();
    int Func_004faf30();
    int Func_004faf40();
    void Func_004fbd30();
    void Func_004ffa40(int, unsigned char);
    void Func_00501630();
    int Func_00503870();
    int Func_00504180(int);
    bool Func_00504220();
    int Func_005061a0(float);
    int Func_00506610();
    int Func_00506710();
    void Func_00506e90();
    int Func_00507000(int, int);
    int Func_00507000(int, unsigned char);
    int Func_00507070();
    int Func_005070f0(int, int);
    int Func_005070f0(int, unsigned char);
    int Func_00507160(int);
    int Func_005071b0();
    int Func_00507230(int);
    int Func_005072d0();
    bool Func_00507320(int, int, int);
    bool Func_00507320(int, int, unsigned char);
    bool Func_00507420(int, int, int);
    bool Func_00507420(int, int, unsigned char);
    bool Func_005074c0(int, int, int);
    bool Func_005074c0(int, int, unsigned char);
    void Func_005075f0();
    int Func_00507860();
    void Func_005078c0(int, int);
    void Func_005078d0();
    bool Func_005078f0(int);
    void Func_00507910();
    void Func_00507920();
    void Func_00507930();
    bool Func_00507940();
    int Func_00507a50(int);
    bool Func_00507b80(unsigned char);
    bool Func_00507bb0(unsigned char);
    int Func_00507be0(int, int, int, int);
    void Func_00507cb0();
    bool Func_00507f80(int, int);
    bool Func_00507f80(int, unsigned char);
    bool Func_005080f0(int, int);
    bool Func_005080f0(int, unsigned char);
    int Func_00509cd0();
    int Func_00509d20();
    int Func_00509d50();
    int Func_00517bf0();
    bool Func_00517cf0();
    int Func_005d40b0(int, int);
    int Func_00651a60();
    int Func_00652de0();
    bool Func_0067e5e0();
    int Func_0067e630();
    int Func_0067fb50();
    int Func_0067fb60();
    int Func_006846c0(int, int, int, int, int, int);
};

int Func_00402700();
int Func_00403600(float);
int Func_004053e0(float);
int Func_00405930(int);
int Func_00405b30(int, int);
int Func_00405b90(int);
int Func_00405c20();
bool Func_00405d50(int);
int Func_0041c510(int);
int Func_0041f450(int, int);
bool Func_00465440();
int Func_004f8f00();
void Func_005016a0(int);
void Func_005016e0(int, int);
void Func_00504270();
bool Func_00504650(int, int, int, int);
int Func_00507f40(int, int, int);
int Func_005cfee0(int, const char *, int, int, const char *, int);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);
void InitDbgCollideStats();
bool IsInputFromJoystick(PHYSICAL_INPUT);
float _KillDeadzone(float, float);
int sprintf_safe(char *, int, const char *, int);
int Lua_DoCallStackDump(lua_State *, int, int);
unsigned char PCGameApp_IsSteamEnabled();
int sprintf_safe(int, int, const char *, int);

class Class_00407c90 : public Unk {
public:
    int Func_00507070();
    int Func_00507160(int a0);
    int Func_005071b0();
    int Func_005072d0();
    int Func_00507a50(int a0);

    int m_0;
    char pad4[0x4];
    int m_8;
};

class Class_004cad80 : public Unk {
public:
    int Func_00504180(int a0);
};

class Class_004fa170 : public Unk {
public:
    int Func_004fa170(int a0);
};

class Class_004fa3d0 : public Unk {
public:
    int Func_004fa560(int a0);

    char pad0[0x8c8c];
    int m_8c8c;
};

class Class_004fa580 : public Unk {
public:
    int Func_004fa580(int a0);
};

class Class_004ffa40 : public Unk {
public:
    void Func_004ffa40(int a0, unsigned char a1);

    char pad0[0x9034];
    unsigned char m_9034;
    char pad9035[0x8c9];
    unsigned char m_98fe;
    char pad98ff[0x1];
    unsigned char m_9900;
};

class Class_00501630 : public Unk {
public:
    void Func_00501630();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
};

class Class_00504220 : public Unk {
public:
    bool Func_00504220();

    char pad0[0xb2];
    unsigned char m_b2;
};

class Class_005061a0 : public Unk {
public:
    int Func_005061a0(float a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

class Class_00506e90 : public Unk {
public:
    void Func_00506e90();

    char pad0[0xe5];
    unsigned char m_e5;
    char pade6[0x87f2];
    int m_88d8;
    char pad88dc[0x119];
    unsigned char m_89f5;
    char pad89f6[0x262];
    unsigned char m_8c58;
    char pad8c59[0x3dc];
    unsigned char m_9035;
    char pad9036[0xce6];
    int m_9d1c;
};

class Class_00507000 : public Unk {
public:
    int Func_00507000(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_005070f0 : public Unk {
public:
    int Func_005070f0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00507230 : public Unk {
public:
    int Func_00507230(int a0);

    int m_0;
    char pad4[0xc];
    int m_10;
    char pad14[0x10];
    S8 m_24;
    float m_2c;
    float m_30;
};

class Class_00507320 : public Unk {
public:
    bool Func_00507320(int a0, int a1, unsigned char a2);

    char pad0[0xc];
    int m_c;
};

class Class_00507420 : public Unk {
public:
    bool Func_00507420(int a0, int a1, unsigned char a2);
};

class Class_005074c0 : public Unk {
public:
    bool Func_005074c0(int a0, int a1, unsigned char a2);
};

class Class_005075f0 : public Unk {
public:
    void Func_005075f0();

    int m_0;
};

class Class_00507860 : public Unk {
public:
    int Func_00507860();

    int m_0;
    char pad4[0xc];
    int m_10;
    char pad14[0x18];
    float m_2c;
    float m_30;
};

class Class_00507b80 : public Unk {
public:
    bool Func_00507b80(unsigned char a0);
    bool Func_00507f80(int a0, unsigned char a1);

    char pad0[0xc];
    int m_c;
    char pad10[0x4];
    int m_14;
    int m_18;
    int m_1c;
    char pad20[0x8];
    int m_28;
    int m_2c;
};

class Class_00507bb0 : public Unk {
public:
    bool Func_00507bb0(unsigned char a0);
    bool Func_005080f0(int a0, unsigned char a1);

    char pad0[0xc];
    int m_c;
    char pad10[0x4];
    int m_14;
    int m_18;
    int m_1c;
    char pad20[0x8];
    int m_28;
    int m_2c;
};

class Class_00507be0 : public Unk {
public:
    int Func_00507be0(int a0, int a1, int a2, int a3);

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

class Class_00507cb0 : public Unk {
public:
    void Func_00507cb0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class DebugTextHelper : public Unk {
public:
    int Construct(GameApp *gameApp, unsigned int a1);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
};

class DisplayTextHelper : public Unk {
public:
    int Construct(GameApp *gameApp, unsigned int a1, int a2, int a3, int a4);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
};

class ECamera : public Unk {
public:
    int Init(CAMERATYPE);
};

class EControlHandler : public Unk {
public:
    static bool PauseControls(int, int);
};

class EDebugHooks : public Unk {
public:
    int Construct();
};

class EDialogManager : public Unk {
public:
    int Construct();
};

class EDomain : public Unk {
public:
    int CreateChildDomain(const char *, ECollisionManager *);
    int FindDomain(const char *);
    int InvalidateCachedData();
    unsigned char LoadDomain_0041f070(const char *, DATATYPE);
};

class EEntity : public Unk {
public:
    unsigned char GetValue_004218e0(const char *, int &);
};

class EFigmentControlHandler : public Unk {
public:
    int OffscreenRender();
    int SetupAssets();
    int UnloadAssets();
};

class EFigmentInfo : public Unk {
public:
    int Destruct();
};

class EFileManager : public Unk {
public:
    int GetDirectory(EArray<EString> &, const char *, const char *, EFileLoc);
};

class EFreezeManager : public Unk {
public:
    int Construct();
};

class EGameSettingsList : public Unk {
public:
    int FindSetting(int, int);
};

class EGameTextureManager : public Unk {
public:
    int AddProceduralTexture(int, int, const char *);
    int DeleteTexture(int, int);
    int FindTextureByHandle(unsigned int);
    bool ReadPackFile_00483320(int, int);
    int ValidateTextures();
};

class EGraphicsSettings : public Unk {
public:
    int Construct(const char *);
};

class EInGamePage : public Unk {
public:
    void Func_004fbd30();

    char pad0[0x140];
    float m_140;
    float m_144;
};

class EIngameCreditsInterface : public Unk {
public:
    int EndCredits();
    int SetupAssets();
};

class EListBase : public Unk {
public:
    int Construct(int);
    int FindIndex(unsigned int);
};

class ELoadSaveGame : public Unk {
public:
    int LoadLuaSaveableStateFromString(EString &);
    int SaveLuaSaveableStateToString(EString &);
};

class EMeshManager : public Unk {
public:
    static bool Initialize();
    int ReadPackFile_00455320(const char *);
};

class EMessageBoxManager : public Unk {
public:
    int AddMessageBox(int, int, int, int);
    int GetMsgBoxResult(unsigned int, char *);
};

class EParticleManager : public Unk {
public:
    int ResetFrame();
    int StartRender();
};

class EPrefs : public Unk {
public:
    int Construct();

    unsigned char m_0;
    unsigned char m_1;
    unsigned char m_2;
    unsigned char m_3;
    unsigned char m_4;
    unsigned char m_5;
    unsigned char m_6;
    unsigned char m_7;
    unsigned char m_8;
    unsigned char m_9;
    unsigned char m_a;
    unsigned char m_b;
    unsigned char m_c;
    unsigned char m_d;
    unsigned char m_e;
    unsigned char m_f;
    unsigned char m_10;
    unsigned char m_11;
    unsigned char m_12;
    unsigned char m_13;
};

class EProfileOneShot : public Unk {
public:
    int Construct(const char *);
    int Destruct();
};

class EProfilerStats : public Unk {
public:
    int Construct();
};

class ERenderPatchManager : public Unk {
public:
    int ResetFrame();
};

class ERenderSplineManager : public Unk {
public:
    int ResetFrame();
};

class ERenderer : public Unk {
public:
    int BeginSwap();
    int ClearRenderTarget(int, int, int, int, float);
    int EndSwap(int);
    int LockVertexBuffer(unsigned int, unsigned int, unsigned int, unsigned int);
    int RestoreRenderTarget();
    int UnlockVertexBuffer(unsigned int);
};

class ESayLineDisplayManager : public Unk {
public:
    unsigned char DeleteAllDialog(int);
};

class EScriptObject : public Unk {
public:
    static unsigned char CallMethodf(int, const char *, int);
    int DelayedDelete();
    unsigned char GetTableValue_005cb410(const char *, float &);
};

class EScriptVM : public Unk {
public:
    static unsigned char CallFunctionf(int, const char *, const char *, int, int, int);
    int Construct();
    unsigned char GetScriptTableValue_005d25e0(const EScriptObject *, const char *, const char **);
    bool ReadPackFile_005cd2c0(int, int);
    bool RunLuaCommands(const char *, EScriptObject *, float *, unsigned int);
};

class ESlideshowControlHandler : public Unk {
public:
    int SetupAssets();
    int UnloadAssets();
};

class ESoundSettings : public Unk {
public:
    int Construct(const char *);
};

class ESpriteManager : public Unk {
public:
    int DrawAll(const EVec2 *, const EVec2 *);
    int ResetFrame();
};

class EText3DManager : public Unk {
public:
    int DrawAll();
    int ResetFrame();
};

class ETiming : public Unk {
public:
    int Construct();
};

class EUIMenu : public Unk {
public:
    int ShowInGame(int);
    int StartUp(const char *);
};

class EUserInterfaceManager : public Unk {
public:
    int Construct();
};

class GameApp : public Unk {
public:
    int Construct();
    int SetLanguage(EGameLanguage a0);
    void GetLanguageString(EGameLanguage a0);
    void DelayedDelete_004fa190(EEntity *entity);
    int DelayedDelete_004fa240(EScriptObject *scriptObject);
    int initUIMenu();
    int ReturnToStartMenu();
    void SetCameraType_004fa3d0(unsigned int a0, CAMERATYPE a1);
    void SetCameraType_004fa400(ECamera *camera, CAMERATYPE a1);
    void AssignCameraToChannel_004fa440(unsigned int a0, unsigned int a1);
    int GetCurrentCamera();
    void ProcessDebugInput(Input &input);
    void RefreshAllSettings();
    void RefreshGlobalSettings();
    int RefreshInputSettings();
    void RefreshGraphicsSettings();
    void RefreshSoundSettings();
    void ResetRenderStatistics();
    int ResetFrame();
    void SetDelayedStartMusic();
    void SetDelayedStartAmbFx();
    bool InGameMenuRenderFrame();
    unsigned char RenderFrame();
    void CleanupReferences();
    int InvalidateCachedData();
    bool EndFrame();
    unsigned char SetSkyBox(const char *str, unsigned int a1);
    void LoadIndividualPackFiles(const char *str, bool a1);
    int RebootLuaAndEntities();
    bool InitInput(void *a0);
    int IsJoystickPresent(int a0);
    void UpdateInput(Input *input, Input *input2);
    int GetCurrentControllerPort();
    unsigned char SetControlHandler(CONTROL_HANDLER_TYPE a0, void *a1);
    int GetControlHandlerByType(CONTROL_HANDLER_TYPE a0);
    int GetControlHandlerType();
    void InitSoundFiles(void *a0);
    void ShutdownSound();
    static void DisplayText(int a0, int a1, int a2, int a3, int a4, int a5);
    void SetControlsFromCurrentCamera();
    int GetSavedGamesDirectory(EArray<EString> &a0);
    static bool RendererInputCallback();
    int InitClairvoyanceCloud(int a0, int a1, int a2, int a3);
    void ExitClairvoyanceCloud();
    int KillRumble();
    bool UnloadLocalizedLevelTextBank();
    int InternalLookupLinecode(const char *str);
    int LookupLocalizedString(const char *str);
    void ReplaceButtonTokens(char *a0);
    void AddProceduralTextOnMeshEntity(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, float a8, float a9);
    int UnloadTextMeshTextures();
    void SetUIControlHandler(CONTROL_HANDLER_TYPE a0);
    bool InControlHandler(CONTROL_HANDLER_TYPE a0);
    void OverrideIngameLoading(bool a0);
    void UpdateMemoryTracking();
    void GetRetailMemState(int a0, int a1);
    void ui_assetSwap();
    void UpdateCheatCodes(Input *input);
    float GetPlayedTimeSecs();
    void UpdateRumble(int a0);
    void Func_005078c0(int a0, int a1);
    void Func_005078d0();
    bool CreateSaveGame(const char *str, unsigned int a1, unsigned int a2, char *a3, int a4, int a5);
    bool Func_005078f0(int a0);
    void SetWindowActive(int a0);
    void Func_00507910();
    void Func_00507920();
    void Func_00507930();
    bool Func_00507940();
    int AddCheatInput(int);
    int AssignCameraToChannel_004fa490(ECamera *, unsigned int);
    int BlitTexture(int, int, int, int, int, int, float, int, int);
    int CaptureEnvironmentMap(unsigned int, float);
    int CaptureScreenShot();
    int CleanupDestroyedEntities(int);
    int CopyFrameBuffer();
    int Destruct();
    int DisplayTextv(unsigned int, unsigned int, unsigned int, const char *, char *);
    int GetLanguageString(int);
    int GetScreenImageTexture();
    int InitEntities();
    bool InitPixelShaders();
    bool InitVertexShaders();
    int LoadSoundData(const char *, int, int);
    int LoadSoundData(int, int, int);
    int RenderSceneGeometry();
    int RenderSceneOverlays();
    int RenderSpriteOverlays();
    int ReplaceButtonTokens(int);
    int SetActiveSkyBox(unsigned int);
    int SetCameraType_004fa400(int, int);
    int SetRenderCamera(ECamera *);
    int ShutdownEntities();
    bool ShutdownPixelShaders();
    bool ShutdownVertexShaders();
    int UpdateVisibilityQuerys();
    int renderMonitorsToTexture();
    int renderProjectedLightsToTexture();
    int renderProjectedShadowsToTexture();
    int renderReflections(int, int);

    int m_0;
    char pad4[0xc];
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    char pad2c[0x32];
    unsigned char m_5e;
    char pad5f[0x6];
    unsigned char m_65;
    char pad66[0x54];
    unsigned char m_ba;
    char padbb[0x5];
    unsigned char m_c0;
    unsigned char m_c1;
    unsigned char m_c2;
    char padc3[0x5];
    unsigned char m_c8;
    char padc9[0x1];
    unsigned char m_ca;
    unsigned char m_cb;
    unsigned char m_cc;
    char padcd[0x18];
    unsigned char m_e5;
    char pade6[0x3];
    unsigned char m_e9;
    unsigned char m_ea;
    char padeb[0x2d];
    int m_118;
    float m_11c;
    char pad120[0x24];
    int m_144;
    float m_148;
    char pad14c[0x4];
    double m_150;
    double m_158;
    double m_160;
    char pad168[0x28];
    int m_190;
    int m_194;
    int m_198;
    int m_19c;
    int m_1a0;
    int m_1a4;
    int m_1a8;
    char pad1ac[0x4];
    int m_1b0;
    int m_1b4;
    char pad1b8[0x4];
    int m_1bc;
    char pad1c0[0x4];
    int m_1c4;
    int m_1c8;
    int m_1cc;
    int m_1d0;
    int m_1d4;
    int m_1d8;
    int m_1dc;
    int m_1e0;
    int m_1e4;
    char pad1e8[0x18];
    int m_200;
    unsigned char m_204;
    unsigned char m_205;
    unsigned char m_206;
    unsigned char m_207;
    unsigned char m_208;
    unsigned char m_209;
    unsigned char m_20a;
    char pad20b[0x1d];
    int m_228;
    int m_22c;
    int m_230;
    unsigned char m_234;
    char pad235[0x3];
    int m_238;
    int m_23c;
    char pad240[0xc0];
    int m_300;
    char pad304[0x28];
    float m_32c;
    float m_330;
    int m_334;
    int m_338;
    int m_33c;
    int m_340;
    int m_344;
    int m_348;
    int m_34c;
    int m_350;
    int m_354;
    int m_358;
    int m_35c;
    char pad360[0x7c50];
    int m_7fb0;
    int m_7fb4;
    int m_7fb8;
    char pad7fbc[0xc];
    int m_7fc8;
    int m_7fcc;
    char pad7fd0[0x8];
    int m_7fd8;
    char pad7fdc[0xc];
    int m_7fe8;
    char pad7fec[0xc];
    int m_7ff8;
    int m_7ffc;
    char pad8000[0xc];
    int m_800c;
    char pad8010[0x8];
    int m_8018;
    int m_801c;
    int m_8020;
    int m_8024;
    int m_8028;
    int m_802c;
    int m_8030;
    int m_8034;
    int m_8038;
    int m_803c;
    int m_8040;
    int m_8044;
    int m_8048;
    int m_804c;
    int m_8050;
    int m_8054;
    int m_8058;
    int m_805c;
    int m_8060;
    int m_8064;
    int m_8068;
    int m_806c;
    int m_8070;
    int m_8074;
    int m_8078;
    int m_807c;
    int m_8080;
    int m_8084;
    int m_8088;
    int m_808c;
    int m_8090;
    int m_8094;
    int m_8098;
    char pad809c[0x8];
    int m_80a4;
    int m_80a8;
    char pad80ac[0x4];
    int m_80b0;
    int m_80b4;
    int m_80b8;
    int m_80bc;
    int m_80c0;
    char pad80c4[0x68];
    int m_812c;
    int m_8130;
    int m_8134;
    char pad8138[0x4];
    int m_813c;
    int m_8140;
    int m_8144;
    int m_8148;
    int m_814c;
    int m_8150;
    int m_8154;
    char pad8158[0x10];
    int m_8168;
    int m_816c;
    int m_8170;
    int m_8174;
    int m_8178;
    int m_817c;
    int m_8180;
    int m_8184;
    int m_8188;
    int m_818c;
    int m_8190;
    int m_8194;
    int m_8198;
    int m_819c;
    unsigned char m_81a0;
    char pad81a1[0x3];
    int m_81a4;
    int m_81a8;
    int m_81ac;
    int m_81b0;
    int m_81b4;
    int m_81b8;
    char pad81bc[0x18];
    float m_81d4;
    float m_81d8;
    float m_81dc;
    float m_81e0;
    float m_81e4;
    float m_81e8;
    char pad81ec[0x48];
    int m_8234;
    int m_8238;
    int m_823c;
    int m_8240;
    char pad8244[0x50];
    int m_8294;
    int m_8298;
    int m_829c;
    int m_82a0;
    char pad82a4[0x70];
    int m_8314;
    int m_8318;
    int m_831c;
    int m_8320;
    char pad8324[0x70];
    unsigned char m_8394;
    char pad8395[0xf];
    int m_83a4;
    int m_83a8;
    int m_83ac;
    int m_83b0;
    char pad83b4[0x8];
    int m_83bc;
    int m_83c0;
    int m_83c4;
    int m_83c8;
    int m_83cc;
    int m_83d0;
    int m_83d4;
    int m_83d8;
    int m_83dc;
    int m_83e0;
    int m_83e4;
    int m_83e8;
    int m_83ec;
    int m_83f0;
    int m_83f4;
    int m_83f8;
    int m_83fc;
    int m_8400;
    int m_8404;
    int m_8408;
    int m_840c;
    int m_8410;
    int m_8414;
    int m_8418;
    int m_841c;
    int m_8420;
    int m_8424;
    int m_8428;
    int m_842c;
    int m_8430;
    int m_8434;
    int m_8438;
    int m_843c;
    int m_8440;
    int m_8444;
    int m_8448;
    int m_844c;
    int m_8450;
    int m_8454;
    int m_8458;
    float m_845c;
    unsigned char m_8460;
    unsigned char m_8461;
    unsigned char m_8462;
    unsigned char m_8463;
    unsigned char m_8464;
    char pad8465[0x3];
    int m_8468;
    int m_846c;
    int m_8470;
    unsigned char m_8474;
    unsigned char m_8475;
    unsigned char m_8476;
    char pad8477[0x19];
    unsigned char m_8490;
    unsigned char m_8491;
    unsigned char m_8492;
    char pad8493[0x1];
    int m_8494;
    int m_8498;
    char pad849c[0x400];
    int m_889c;
    char pad88a0[0x18];
    int m_88b8;
    char pad88bc[0x4];
    int m_88c0;
    int m_88c4;
    int m_88c8;
    int m_88cc;
    int m_88d0;
    int m_88d4;
    int m_88d8;
    int m_88dc;
    int m_88e0;
    int m_88e4;
    char pad88e8[0x4];
    int m_88ec;
    int m_88f0;
    int m_88f4;
    int m_88f8;
    int m_88fc;
    char pad8900[0x2c];
    int m_892c;
    char pad8930[0x2c];
    int m_895c;
    char pad8960[0x304];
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
    int m_8c90;
    int m_8c94;
    char pad8c98[0x308];
    int m_8fa0;
    char pad8fa4[0x78];
    int m_901c;
    int m_9020;
    char pad9024[0xc];
    int m_9030;
    unsigned char m_9034;
    unsigned char m_9035;
    unsigned char m_9036;
    char pad9037[0x1];
    float m_9038;
    float m_903c;
    char pad9040[0x52d];
    unsigned char m_956d;
    char pad956e[0x2];
    int m_9570;
    char pad9574[0x2];
    unsigned char m_9576;
    unsigned char m_9577;
    unsigned char m_9578;
    unsigned char m_9579;
    char pad957a[0x6];
    unsigned char m_9580;
    char pad9581[0x1];
    unsigned char m_9582;
    unsigned char m_9583;
    char pad9584[0xc];
    int m_9590;
    char pad9594[0x8];
    int m_959c;
    char pad95a0[0x2f0];
    int m_9890;
    char pad9894[0x4];
    unsigned short m_9898;
    unsigned char m_989a;
    char pad989b[0x31];
    unsigned char m_98cc;
    char pad98cd[0x31];
    unsigned char m_98fe;
    unsigned char m_98ff;
    unsigned char m_9900;
    char pad9901[0x12f];
    int m_9a30;
    char pad9a34[0x2e0];
    unsigned char m_9d14;
    char pad9d15[0x7];
    int m_9d1c;
    int m_9d20;
    int m_9d24;
    float m_9d28;
    float m_9d2c;
    float m_9d30;
    int m_9d34;
    float m_9d38;
    float m_9d3c;
    float m_9d40;
    float m_9d44;
    float m_9d48;
    int m_9d4c;
    float m_9d50;
    float m_9d54;
    float m_9d58;
    float m_9d5c;
    float m_9d60;
    int m_9d64;
    float m_9d68;
    float m_9d6c;
    float m_9d70;
    float m_9d74;
    float m_9d78;
    int m_9d7c;
    float m_9d80;
    float m_9d84;
    float m_9d88;
    float m_9d8c;
    float m_9d90;
    int m_9d94;
    float m_9d98;
    float m_9d9c;
    float m_9da0;
    float m_9da4;
    float m_9da8;
    int m_9dac;
    float m_9db0;
    float m_9db4;
    int m_9db8;
    char pad9dbc[0x30];
    float m_9dec;
    float m_9df0;
    char pad9df4[0x8];
    int m_9dfc;
    float m_9e00;
    int m_9e04;
};

// _KillDeadzone(float, float)
float _KillDeadzone(float a0, float a1)
{
    if (a0 > a1) {
        a0 = (a0 - a1) / (1.0f - a1);
    } else {
        if (-a1 > a0) {
            a0 = (a0 + a1) / (1.0f - a1);
        } else {
            a0 = 0.0f;
        }
    }
    return a0;
}

// EPrefs::EPrefs()
int EPrefs::Construct()
{
    S16 v28;
    int v26;
    S12 v21;
    S60 v11;
    S60 v5;

    m_0 = 1;
    m_1 = 1;
    m_4 = 0;
    m_6 = 0;
    m_7 = 0;
    m_8 = 0;
    m_9 = 0;
    m_3 = 0;
    m_a = 0;
    m_b = 0;
    m_c = 1;
    m_2 = 1;
    m_d = 1;
    m_e = 0;
    m_f = 0;
    m_10 = 1;
    m_5 = 0;
    m_11 = 0;
    m_12 = 0;
    m_13 = 0;
    Func_006ed06e((int)&v28, 0, 148);  // msvcr90.dll!memset
    (*(int *)&v28) = 148;
    GetVersionExA((int)&v28);
    if ((unsigned int)v26 > 1) {
        m_13 = 1;
    } else {
        m_13 = 0;
    }
    return (int)this;
}

int Func_004f8f00()
{
    unsigned short v5;

    if (PCGameApp_IsSteamEnabled()) {
        return 0;
    } else {
        v5 = (unsigned short)GetUserDefaultUILanguage() & 0x3ff;
        switch (v5) {
        case 9:
            return 0;
        case 7:
            return 2;
        case 12:
            return 1;
        }
        return 0;
    }
}

// GameApp::GameApp()
int GameApp::Construct()
{
    int v148;
    int v144;
    S28 v140;
    int v106;
    int v102;
    int v96;
    int v85;
    S12 v80;
    int v43;
    S12 v38;
    int v34;
    S12 v24;
    int v19;
    S12 v8;
    int v157;
    S20 v153;
    int v117;
    S8 v113;
    int v94;
    int v93;
    int v92;
    int v91;
    S8 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    S12 v26;
    int v21;
    int v11;
    int v5;

    m_0 = (int)&g_70abbc_c;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0x8000;
    m_28 = 0;
    ((EDebugHooks *)((int)this + 44))->Construct();
    m_148 = 0.0f;
    m_150 = 0.0f;
    m_158 = 0.0f;
    m_160 = 0.0f;
    ((EGraphicsSettings *)((int)this + 0x168))->Construct("DisplaySettings");
    ((ESoundSettings *)((int)this + 0x17c))->Construct("AudioSettings");
    m_190 = 0;
    m_194 = 0;
    m_198 = 0;
    m_19c = 0;
    m_1dc = 0;
    m_1e0 = 0;
    m_1e4 = 0;
    ((Unk *)((int)this + 0x1e8))->Func_0045a480(0, 0);
    m_204 = 0;
    m_205 = 0;
    m_206 = 0;
    m_207 = 0;
    m_208 = 0;
    m_209 = 0;
    m_20a = 0;
    v28 = (int)this + 0x20c;
    ((EListBase *)v28)->Construct(1);
    m_228 = 0;
    m_22c = -1;
    m_230 = 0;
    m_234 = 0;
    m_238 = 0;
    m_23c = 0;
    v39 = (int)this + 0x240;
    memcpy((void *)v39, (void *)&g_7933e0_c, 64);
    v45 = (int)this + 0x280;
    memcpy((void *)v45, (void *)&g_7933e0_c, 64);
    v59 = (int)this + 0x2c0;
    memcpy((void *)v59, (void *)&g_7933e0_c, 64);
    v70 = (int)this + 0x304;
    *(float *)(v70 + 8) = 0.0f;
    *(float *)(v70 + 4) = 0.0f;
    *(float *)v70 = 0.0f;
    m_32c = 0.0f;
    m_330 = 1.0f;
    m_334 = 0;
    m_338 = 0;
    m_33c = 0;
    m_340 = 0;
    m_344 = 0;
    m_348 = 0;
    m_34c = 0;
    m_350 = 0;
    m_354 = 0;
    m_358 = 0;
    m_35c = 0;
    m_7fb0 = 0;
    m_7fb4 = 0;
    m_7fb8 = 0;
    m_7fc8 = 0;
    m_7fcc = 0;
    m_7fd8 = 0;
    m_7fe8 = 0;
    m_7ff8 = 0;
    m_7ffc = 0;
    m_800c = 0;
    m_8018 = 0;
    m_801c = 0;
    m_8020 = 0;
    m_8024 = 0;
    m_8028 = 0;
    m_802c = 0;
    m_8030 = 0;
    m_8034 = 0;
    m_8038 = 0;
    m_803c = 0;
    m_8040 = 0;
    m_8044 = 0;
    m_8048 = 0;
    m_804c = 0;
    m_8050 = 0;
    m_8054 = 0;
    m_8058 = 0;
    m_805c = 0;
    m_8060 = 0;
    m_8064 = 0;
    m_8068 = 0;
    m_806c = 0;
    m_8070 = 0;
    m_8074 = 0;
    m_8078 = 0;
    m_807c = 0;
    m_8080 = 0;
    m_8084 = 0;
    m_8088 = 0;
    m_808c = 0;
    m_8090 = 0;
    m_8094 = 0;
    m_8098 = 0;
    m_80a4 = 0;
    m_80a8 = 0;
    m_80b0 = 0;
    m_80b4 = 0;
    m_80b8 = 0;
    m_80bc = 0;
    m_80c0 = 0;
    m_812c = 0;
    m_8130 = 0;
    m_8134 = 0;
    m_813c = 0;
    m_8140 = 0;
    m_8144 = 0;
    m_8148 = 0;
    m_814c = 0;
    m_8150 = 0;
    m_8154 = 0;
    m_8168 = 0;
    m_818c = 0;
    m_8190 = 0;
    m_81a0 = 0;
    m_81a4 = 0;
    m_81a8 = 0;
    m_81ac = 0;
    m_81b0 = 0;
    m_81b4 = 0;
    m_81b8 = 0;
    ((Unk *)((int)this + 0x81bc))->Func_00413970();
    v92 = 4;
    v91 = (int)this + 0x81ec;
    while ((v92 = v92 - 1) >= 0) {
        v91 = v91 + 8;
    }
    v94 = 4;
    v93 = (int)this + 0x820c;
    while ((v94 = v94 - 1) >= 0) {
        v93 = v93 + 8;
    }
    m_8234 = 0;
    m_8238 = 0;
    m_823c = 0;
    m_8240 = 0;
    ((Unk *)((int)this + 0x8294))->Func_004ea720();  // EControlState::EControlState
    ((Unk *)((int)this + 0x8314))->Func_004ea720();  // EControlState::EControlState
    m_8394 = 0;
    v117 = (int)this + 0x8398;
    ((Unk *)v117)->Func_0040af40(26, 0);
    m_83a4 = 0;
    m_83a8 = 0;
    m_83ac = 0;
    m_83b0 = 0;
    m_845c = 0.0f;
    m_8460 = 0;
    m_8461 = 0;
    m_8462 = 0;
    m_8463 = 0;
    m_8464 = 0;
    m_8468 = 0;
    m_846c = 0;
    m_8470 = 0;
    m_8474 = 0;
    m_8475 = 0;
    m_8476 = 0;
    ((Unk *)((int)this + 0x8478))->Func_00413970();
    m_8490 = 0;
    m_8491 = 0;
    m_8492 = 0;
    m_8494 = 0;
    m_8498 = 0;
    m_889c = 0;
    ((Unk *)((int)this + 0x88a0))->Func_00507000(0, 0);
    ((Unk *)((int)this + 0x88ac))->Func_00507000(0, 0);
    ((Unk *)((int)this + 0x88b8))->Func_005070f0(0, 0);
    m_88c4 = 0;
    m_88c8 = 0;
    m_88cc = 0;
    m_88d0 = 0;
    m_88d4 = 0;
    m_88d8 = 0;
    m_88dc = 0;
    m_88e0 = 0;
    m_88e4 = 0;
    m_88ec = 0;
    m_88f0 = 0;
    m_88f4 = 0;
    m_88f8 = 0;
    m_88fc = 0;
    ((ETiming *)((int)this + 0x8904))->Construct();
    m_892c = 0;
    ((EUserInterfaceManager *)((int)this + 0x8930))->Construct();
    m_8c64 = 0;
    m_8c6c = 0;
    m_8c70 = 0;
    m_8c7c = 0;
    m_8c80 = 0;
    m_8c84 = 0;
    m_8c88 = 0;
    m_8c8c = 0;
    m_8c90 = 0;
    m_8c94 = 0;
    m_8fa0 = 0;
    v157 = (int)this + 0x8fa4;
    ((EListBase *)v157)->Construct(1);
    v19 = (int)this + 0x8fbc;
    ((EListBase *)v19)->Construct(1);
    v34 = (int)this + 0x8fd4;
    ((EListBase *)v34)->Construct(1);
    v43 = (int)this + 0x8fec;
    ((EListBase *)v43)->Construct(1);
    v85 = (int)this + 0x9004;
    ((EListBase *)v85)->Construct(1);
    m_901c = 0;
    m_9020 = 0;
    v96 = (int)this + 0x9024;
    ((Unk *)v96)->Func_0040af40(26, 0);
    m_9030 = 0;
    m_9034 = 0;
    ((Bits8<0, 1> *)&m_9035)->v = 0;
    ((Bits8<1, 1> *)&m_9035)->v = 0;
    ((Bits8<2, 1> *)&m_9035)->v = 0;
    ((Bits8<3, 1> *)&m_9035)->v = 0;
    ((Bits8<4, 1> *)&m_9035)->v = 0;
    ((Bits8<5, 1> *)&m_9035)->v = 0;
    ((Bits8<6, 1> *)&m_9035)->v = 1;
    ((Bits8<7, 1> *)&m_9035)->v = 1;
    ((Bits8<0, 1> *)&m_9036)->v = 0;
    m_9038 = 0.0f;
    m_903c = 1e+05f;
    ((EPrefs *)((int)this + 0x9574))->Construct();
    ((Unk *)((int)this + 0x9588))->Func_0046df00(0, 0);
    ((Unk *)((int)this + 0x9594))->Func_004458e0(0, 0);
    ((EDialogManager *)((int)this + 0x95a0))->Construct();
    m_9890 = 0;
    m_9898 = 0;
    m_98fe = 0;
    m_98ff = 0;
    m_9900 = 0;
    ((EScriptVM *)((int)this + 0x9a34))->Construct();
    m_9d14 = 1;
    m_9d1c = 0;
    m_9d20 = 0;
    v106 = 6;
    v102 = (int)this + 0x9d28;
    while ((v106 = v106 - 1) >= 0) {
        *(float *)(v102 + 8) = 0.0f;
        *(float *)(v102 + 4) = 0.0f;
        *(float *)v102 = 0.0f;
        v102 = v102 + 24;
    }
    m_9db8 = -1;
    ((Unk *)((int)this + 0x9dbc))->Func_00484550(0, 0);
    ((Unk *)((int)this + 0x9dc8))->Func_00484550(0, 0);
    ((Unk *)((int)this + 0x9dd4))->Func_00484550(0, 0);
    ((Unk *)((int)this + 0x9de0))->Func_00484550(0, 0);
    m_9dec = 0.0f;
    m_9dfc = 0;
    m_9e00 = 0.0f;
    m_9e04 = 0;
    Func_006ed06e((int)this + 0x8294, 0, 128);  // msvcr90.dll!memset
    Func_006ed06e((int)this + 0x8314, 0, 128);  // msvcr90.dll!memset
    v5 = 0;
    for (; v5 < 20; v5 = v5 + 1) {
        ((int *)((int)this + 0x8244))[v5] = 0;
    }
    v144 = (int)this + 0x8398;
    ((Unk *)v144)->Func_0040ba30("*.plb", -1);
    v148 = (int)this + 0x9040;
    *(float *)v148 = 1.0f;
    *(float *)(v148 + 4) = 1.0f;
    *(float *)(v148 + 8) = 1.0f;
    *(float *)(v148 + 12) = 1.0f;
    v11 = (int)_aligned_malloc(124, 16);
    m_892c = v11 != 0 ? ((EProfilerStats *)v11)->Construct() : 0;
    v21 = (int)_aligned_malloc(88, 16);
    m_1dc = v21 != 0 ? ((EFreezeManager *)v21)->Construct() : 0;
    m_989a = 0;
    m_98cc = 0;
    GetLanguageString(0);
    memset(&*(S8 *)((int)this + 0x9df4), 0, 8);
    return (int)this;
}

// GameApp::SetLanguage(EGameLanguage)
int GameApp::SetLanguage(EGameLanguage a0)
{
    Destruct();
    if (((int)a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// GameApp::GetLanguageString(EGameLanguage)
void GameApp::GetLanguageString(EGameLanguage a0)
{
    m_9570 = (int)a0;
    (int)strncpy((char *)((int)this + 0x9554), (const char *)g_77f560_a[(int)a0], 26);
    m_956d = 0;
}

int Class_004fa170::Func_004fa170(int a0)
{
    return g_77f560_a[a0];
}

// GameApp::DelayedDelete(EEntity*)
void GameApp::DelayedDelete_004fa190(EEntity *entity)
{
    int v28;
    S8 v26;
    int v21;
    int v11;
    int v5;

    if (entity != 0) {
        if (Bool((int)((*(int *)((int)entity + 100) & 3) != 0))) {
            return;
        }
        v28 = (int)this + 0x9588;
        v5 = ((Unk *)v28)->Func_00408bc0(4, 1, 0);
        if (K(1)) {
            v11 = v5;
            for (; v11 < v5 + 1; v11 = v11 + 1) {
                v21 = *(int *)(v28 + 8) + v11 * 4;
            }
        }
        ((int *)m_9590)[v5] = (int)entity;
        ((V14_i *)entity)->Call();
    }
}

// GameApp::DelayedDelete(EScriptObject*)
int GameApp::DelayedDelete_004fa240(EScriptObject *scriptObject)
{
    int v39;
    S8 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (Bool((int)(*(unsigned char *)((int)scriptObject + 30) != 0))) {
        v5 = (int)scriptObject;
    }
    v39 = (int)this + 0x9594;
    v11 = ((Unk *)v39)->Func_00408bc0(4, 1, 0);
    if (K(1)) {
        v21 = v11;
        for (; v21 < v11 + 1; v21 = v21 + 1) {
            v26 = *(int *)(v39 + 8) + v21 * 4;
        }
    }
    ((int *)m_959c)[v11] = (int)scriptObject;
    return ((EScriptObject *)scriptObject)->DelayedDelete();
}

// GameApp::initUIMenu()
int GameApp::initUIMenu()
{
    int v5;

    if (m_9583 || m_9578) {
        v5 = m_8c64;
        *(unsigned char *)(v5 + 144) = 0;
        m_9577 = 1;
        return ((EUIMenu *)m_8c64)->StartUp("MainMenu");
    }
    if (m_9576) {
        m_9577 = 1;
        return ((EUIMenu *)m_8c64)->StartUp("MainMenu");
    }
    ((EUIMenu *)m_8c64)->StartUp("MainMenu");
    m_9577 = 1;
}

// GameApp::ReturnToStartMenu()
int GameApp::ReturnToStartMenu()
{
    m_98ff = 1;
    return ((V22_i *)*(int *)(g_78bc20 + 0x198))->Call();
}

// GameApp::SetCameraType(unsigned int, CAMERATYPE)
void GameApp::SetCameraType_004fa3d0(unsigned int a0, CAMERATYPE a1)
{
    SetCameraType_004fa400(((Unk *)g_78bc20)->Func_004fa560(a0), (int)a1);
}

// GameApp::SetCameraType(ECamera*, CAMERATYPE)
void GameApp::SetCameraType_004fa400(ECamera *camera, CAMERATYPE a1)
{
    int v5;

    v5 = *(int *)camera;
    ((ECamera *)camera)->Init(a1);
    if (v5 == 0 || a1 == 0) {
        Func_00503870();  // GameApp::SetControlsFromCurrentCamera()
    }
}

// GameApp::AssignCameraToChannel(unsigned int, unsigned int)
void GameApp::AssignCameraToChannel_004fa440(unsigned int a0, unsigned int a1)
{
    int v5;

    v5 = Func_004fa560(a0);
    if (v5 == *(int *)((int)this + (a1 << 6) + 0x8c98)) {
        return;
    }
    AssignCameraToChannel_004fa490((ECamera *)v5, a1);
}

int Class_004fa3d0::Func_004fa560(int a0)
{
    return a0 * 0xab0 + m_8c8c;
}

int Class_004fa580::Func_004fa580(int a0)
{
    return (int)this + (a0 << 6) + 0x8c98;
}

// GameApp::GetCurrentCamera()
int GameApp::GetCurrentCamera()
{
    return *(int *)Func_004fa580(0);
}

// GameApp::ProcessDebugInput(Input&)
void GameApp::ProcessDebugInput(Input &input)
{
    int v59;
    unsigned char v45;
    unsigned char v39;
    unsigned char v28;
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    v21 = 0;
    for (; v21 <= 7; v21 = v21 + 1) {
        if ((*(unsigned char *)((int)&input + v21 + 16) || *(unsigned char *)((int)&input + v21 + 52)) && EScriptVM::CallFunctionf((int)this + 0x9a34, "DebugAnalogInput", "ii/b", v21, *(unsigned char *)((int)&input + v21 + 16), (int)&v5) && v5) {
            *(unsigned char *)((int)&input + v21 + 28) = 0;
            *(unsigned char *)((int)&input + v21 + 16) = 0;
        }
    }
    v11 = 224;
    v26 = 0;
    for (; v26 < 12; v26 = v26 + 1) {
        if (*(unsigned char *)((int)&input + v26 + 28)) {
            *(unsigned char *)(v26 + 0x78bc6c) = 1;
        }
        if (!*(unsigned char *)(v26 + 0x78bc6c)) {
            continue;
        }
        v39 = *(unsigned char *)((int)&input + v26 + 16);
        v28 = *(unsigned char *)((int)&input + v26 + 52);
        if (v39 > 224 || v28 > v39) {
            v45 = (int)(v39 > 224);
            if (EScriptVM::CallFunctionf((int)this + 0x9a34, "DebugDigitalInput", "ib/b", v26, v45, (int)&v5) && v5) {
                *(unsigned char *)((int)&input + v26 + 28) = 0;
                *(unsigned char *)((int)&input + v26 + 16) = 0;
            }
            *(unsigned char *)(v26 + 0x78bc6c) = 0;
        }
    }
    v59 = 0;
    for (; v59 < 4; v59 = v59 + 1) {
        if (*(int *)((int)&input + 108) == v59 * 0x2328 && EScriptVM::CallFunctionf((int)this + 0x9a34, "DebugDigitalInput", "ib/b", v59 + 12, 0, (int)&v5) && v5) {
            *(int *)((int)&input + 108) = -1;
            break;
        }
    }
    if (!*(unsigned char *)(g_78bc20 + 0x9576)) {
        if (m_8294 == 0 && m_8314 != 0) {
            m_8294 = m_8314;
        }
        if (m_82a0 == 0 && m_8320 != 0) {
            m_82a0 = m_8320;
        }
        if (m_829c == 0 && m_831c != 0) {
            m_829c = m_831c;
        }
        if (m_8298 == 0 && m_8318 != 0) {
            m_8298 = m_8318;
        }
    }
}

// GameApp::RefreshAllSettings()
void GameApp::RefreshAllSettings()
{
    Func_004facd0();  // GameApp::RefreshGlobalSettings()
    RefreshInputSettings();
    Func_004faf30();  // GameApp::RefreshGraphicsSettings()
    Func_004faf40();  // GameApp::RefreshSoundSettings()
}

// GameApp::RefreshGlobalSettings()
void GameApp::RefreshGlobalSettings()
{
    int v24;
    int v19;
    S16 v8;
    int v157;
    int v153;
    int v117;
    S8 v113;
    int v94;
    int v93;
    int v92;
    int v91;
    S8 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S8 v28;
    int v26;
    S40 v21;
    float v11;
    float v5;

    if (m_8c80 != 0) {
        ((Unk *)m_8c80)->Func_00507320(g_77f5e0, g_78bc20 + 173, 0);
        ((Unk *)m_8c80)->Func_00507320(g_77f5e4, g_78bc20 + 174, 0);
        ((Unk *)m_8c80)->Func_00507320(g_77f5e8, g_78bc20 + 175, 0);
        ((Unk *)m_8c80)->Func_00507320(g_77f5f8, g_78bc20 + 235, 0);
        ((Unk *)m_8c80)->Func_00507320(g_77f5ec, g_78bc20 + 238, 0);
        v59 = g_78bc20 + 239;
        v45 = g_77f5f0;
        v39 = m_8c80;
        v26 = (int)&((S5924 *)(v39 + 20))[*(int *)(v39 + 12)];
        if (v26 != 0) {
            ((Unk *)v26)->Func_00507420(v45, v59, 0);
        }
        v93 = g_78bc20 + 185;
        v92 = g_77f5f4;
        v91 = m_8c80;
        v70 = (int)&((S5924 *)(v91 + 20))[*(int *)(v91 + 12)];
        if (v70 != 0) {
            ((Unk *)v70)->Func_00507420(v92, v93, 0);
        }
        v153 = g_77f5fc;
        v117 = m_8c80;
        v94 = (int)&((S5924 *)(v117 + 20))[*(int *)(v117 + 12)];
        if (v94 != 0) {
            ((Unk *)v94)->Func_005074c0(v153, (int)&v5, 0);
        }
        Func_004053e0(v5);
        v24 = g_77f600;
        v19 = m_8c80;
        v157 = (int)&((S5924 *)(v19 + 20))[*(int *)(v19 + 12)];
        if (v157 != 0) {
            ((Unk *)v157)->Func_005074c0(v24, (int)&v11, 0);
        }
        Func_00403600(v11);
    }
}

// GameApp::RefreshInputSettings()
int GameApp::RefreshInputSettings()
{
    return Func_00405c20();
}

// GameApp::RefreshGraphicsSettings()
void GameApp::RefreshGraphicsSettings()
{
}

// GameApp::RefreshSoundSettings()
void GameApp::RefreshSoundSettings()
{
    unsigned char v85;
    int v80;
    int v43;
    S44 v38;
    int v34;
    unsigned char v24;
    int v19;
    int v8;
    S16 v157;
    int v153;
    unsigned char v117;
    int v113;
    int v94;
    S16 v93;
    int v92;
    unsigned char v91;
    int v83;
    int v70;
    S8 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S8 v21;
    int v11;
    float v5;

    v39 = g_78bc20 + 186;
    v28 = g_77f638;
    v26 = m_8c80;
    v11 = (int)&((S5924 *)(v26 + 20))[*(int *)(v26 + 12)];
    if (v11 != 0) {
        ((Unk *)v11)->Func_00507420(v28, v39, 0);
    }
    if (m_8c70 != 0 && !m_ba) {
        ((ESayLineDisplayManager *)m_8c70)->DeleteAllDialog(1);
    }
    if (m_198 != 0) {
        v83 = g_77f628;
        v70 = m_8c80;
        v45 = (int)&((S5924 *)(v70 + 20))[*(int *)(v70 + 12)];
        if (v45 != 0) {
            v91 = ((Unk *)v45)->Func_005074c0(v83, (int)&v5, 0);
            goto L_4fb038;
        }
        v91 = 0;
        L_4fb038:;
        if (v91) {
            ((V42_iff *)m_198)->Call(v5, 0.0f);
        }
        v113 = g_77f62c;
        v94 = m_8c80;
        v92 = (int)&((S5924 *)(v94 + 20))[*(int *)(v94 + 12)];
        if (v92 != 0) {
            v117 = ((Unk *)v92)->Func_005074c0(v113, (int)&v5, 0);
            goto L_4fb0c0;
        }
        v117 = 0;
        L_4fb0c0:;
        if (v117) {
            ((V40_iff *)m_198)->Call(v5, 0.0f);
        }
        v19 = g_77f630;
        v8 = m_8c80;
        v153 = (int)&((S5924 *)(v8 + 20))[*(int *)(v8 + 12)];
        if (v153 != 0) {
            v24 = ((Unk *)v153)->Func_005074c0(v19, (int)&v5, 0);
            goto L_4fb148;
        }
        v24 = 0;
        L_4fb148:;
        if (v24) {
            ((V39_iff *)m_198)->Call(v5, 0.0f);
        }
        v80 = g_77f634;
        v43 = m_8c80;
        v34 = (int)&((S5924 *)(v43 + 20))[*(int *)(v43 + 12)];
        if (v34 != 0) {
            v85 = ((Unk *)v34)->Func_005074c0(v80, (int)&v5, 0);
            goto L_4fb1e5;
        }
        v85 = 0;
        L_4fb1e5:;
        if (v85) {
            ((V41_iff *)m_198)->Call(v5, 0.0f);
        }
    }
}

// InitDbgCollideStats()
void InitDbgCollideStats()
{
    Func_006ed06e((int)&g_782f4c_c, 0, 48);  // msvcr90.dll!memset
    g_78bc14 = 0;
    g_78bc10 = 0;
}

// GameApp::ResetRenderStatistics()
void GameApp::ResetRenderStatistics()
{
    m_816c = 0;
    m_8170 = 0;
    m_8174 = 0;
    m_8178 = 0;
    m_817c = 0;
    m_8180 = 0;
    m_8184 = 0;
}

// GameApp::ResetFrame()
int GameApp::ResetFrame()
{
    ((Unk *)m_1b0)->Func_00446330();
    ((EParticleManager *)m_1b4)->ResetFrame();
    ((ESpriteManager *)m_1a4)->ResetFrame();
    ((EText3DManager *)m_1a8)->ResetFrame();
    ((Unk *)m_1bc)->Func_004297f0();
    ((Unk *)m_1a0)->Func_0048a2d0();
    ((ERenderSplineManager *)m_1d0)->ResetFrame();
    ((ERenderPatchManager *)m_1d4)->ResetFrame();
    ((Unk *)m_1d8)->Func_0042efd0();
    ((Unk *)m_1c4)->Func_00418e30();
    return ((Unk *)m_1c8)->Func_00418e90();
}

// GameApp::SetDelayedStartMusic()
void GameApp::SetDelayedStartMusic()
{
    if (m_845c > 0.0f) {
        m_8460 = 1;
        ((V30_ii *)*(int *)(g_78bc20 + 0x198))->Call(0);
    }
}

// GameApp::SetDelayedStartAmbFx()
void GameApp::SetDelayedStartAmbFx()
{
    if (m_845c > 0.0f) {
        m_8461 = 1;
        ((V30_ii *)*(int *)(g_78bc20 + 0x198))->Call(6);
    }
}

void EInGamePage::Func_004fbd30()
{
    m_140 = m_140 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
    m_144 = m_144 + RetF(*(float *)(g_78bc20 + 0x14c) * 1e+03f);
}

// GameApp::InGameMenuRenderFrame()
bool GameApp::InGameMenuRenderFrame()
{
    int v5;

    v5 = GetCurrentCamera();
    SetRenderCamera((ECamera *)v5);
    ((ERenderer *)m_194)->RestoreRenderTarget();
    ((Unk *)m_194)->Func_0067e5e0();
    BlitTexture(GetScreenImageTexture(), -1, 2, 0, 0, 0, 0.0f, 0, 0);
    ((EText3DManager *)m_1a8)->DrawAll();
    ((ESpriteManager *)m_1a4)->DrawAll(0, 0);
    ((EFigmentControlHandler *)m_88cc)->OffscreenRender();
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->BeginSwap();
    ((Unk *)m_194)->Func_0067e630();
    ((ERenderer *)m_194)->EndSwap(1);
    Func_00506710();  // GameApp::ui_assetSwap()
    return true;
}

// GameApp::RenderFrame()
unsigned char GameApp::RenderFrame()
{
    unsigned char v28;
    unsigned char v26;
    int v21;
    int v11;
    int v5;

    EnterCriticalSection((int)&g_791490_c);
    if (((Bits8<0, 1> *)&m_9036)->v) {
        v26 = ((V6_b *)this)->Call();
        LeaveCriticalSection((int)&g_791490_c);
        return v26;
    }
    v5 = GetCurrentCamera();
    v21 = *(int *)Slot(m_1cc);
    SetRenderCamera((ECamera *)v5);
    if (((Bits8<2, 1> *)&m_9035)->v && !((Unk *)K(Func_004fa580(0)))->Func_00517cf0()) {
        ((Unk *)m_194)->Func_0067e5e0();
        renderMonitorsToTexture();
        if (m_5e) {
            renderProjectedShadowsToTexture();
            renderProjectedLightsToTexture();
        }
        if (m_65) {
            renderReflections(-1, -1);
        }
        ((Unk *)m_194)->Func_0067e630();
    }
    if (m_ca) {
        CaptureEnvironmentMap(m_118, m_11c);
        m_ca = 0;
    }
    SetAt<Bits8<4, 1>, 0x530>(v5, 1);
    if (m_cb) {
        ShutdownVertexShaders();
        InitVertexShaders();
        m_cb = 0;
    }
    if (m_cc) {
        ShutdownPixelShaders();
        InitPixelShaders();
        m_cc = 0;
    }
    SetRenderCamera((ECamera *)v5);
    ((ERenderer *)m_194)->RestoreRenderTarget();
    ((Unk *)m_194)->Func_0067e5e0();
    if (!SlotB(*(unsigned char *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d5))) {
        ((EParticleManager *)m_1b4)->StartRender();
    }
    if (((Bits8<2, 1> *)&m_9035)->v) {
        UpdateVisibilityQuerys();
    }
    if (((Bits8<2, 1> *)&m_9035)->v && !SlotB(*(unsigned char *)(*(int *)(g_78bc20 + 0x8c64) + 0x1d5))) {
        RenderSceneGeometry();
    } else {
        if (!m_9579) {
            ((ERenderer *)m_194)->ClearRenderTarget((int)&g_79155c_c, 1, 1, 1, 1.0f);
        }
    }
    ((EText3DManager *)m_1a8)->DrawAll();
    ((Unk *)m_1c8)->Func_00418e80();
    ((Unk *)m_1c4)->Func_00418e20();
    if (m_c0 && m_c1) {
        CaptureScreenShot();
    }
    if (!m_c8) {
        RenderSceneOverlays();
        RenderSpriteOverlays();
    }
    if (!((Bits8<1, 1> *)&m_9035)->v) {
        ((ERenderer *)m_194)->BeginSwap();
    }
    if (m_c8) {
        RenderSceneOverlays();
        RenderSpriteOverlays();
    }
    ((Unk *)m_194)->Func_0067e630();
    if (m_9034) {
        CopyFrameBuffer();
    }
    if (m_c0) {
        CaptureScreenShot();
    }
    if (!((Bits8<1, 1> *)&m_9035)->v) {
        ((ERenderer *)m_194)->EndSwap(1);
    }
    Func_00506710();  // GameApp::ui_assetSwap()
    if (m_208) {
        ((EUIMenu *)m_8c64)->ShowInGame(0);
    }
    m_c0 = 0;
    m_c1 = 0;
    m_c2 = 0;
    m_208 = 0;
    m_209 = 0;
    ((Bits8<1, 1> *)&m_9035)->v = 0;
    v28 = 1;
    LeaveCriticalSection((int)&g_791490_c);
    return v28;
}

// GameApp::CleanupReferences()
void GameApp::CleanupReferences()
{
    S36 v91;
    S60 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S12 v11;
    int v5;

    if (m_818c != 0 && Bool((int)((*(int *)(m_818c + 100) & 3) != 0))) {
        m_818c = 0;
    }
    if (m_8188 != 0 && Bool((int)((*(int *)(m_8188 + 100) & 3) != 0))) {
        m_8188 = 0;
    }
    if (m_8194 != 0 && Bool((int)((*(int *)(m_8194 + 100) & 3) != 0))) {
        m_8194 = 0;
    }
    if (m_8198 != 0 && Bool((int)((*(int *)(m_8198 + 100) & 3) != 0))) {
        m_8198 = 0;
    }
    if (m_819c != 0 && Bool((int)((*(int *)(m_819c + 100) & 3) != 0))) {
        m_819c = 0;
    }
    if (m_9d20 != 0 && Bool((int)((*(int *)(m_9d20 + 100) & 3) != 0))) {
        m_9d20 = 0;
    }
    if (m_144 != 0 && Bool((int)((*(int *)(m_144 + 100) & 3) != 0))) {
        m_144 = 0;
    }
    if (m_901c != 0 && Bool((int)((*(int *)(m_901c + 100) & 3) != 0))) {
        m_901c = 0;
    }
    if (m_9020 != 0 && Bool((int)(*(unsigned char *)(m_9020 + 30) != 0))) {
        m_9020 = 0;
    }
    if (m_8190 != 0 && Bool((int)((*(int *)(m_8190 + 100) & 3) != 0))) {
        m_8190 = 0;
    }
    if (m_300 != 0 && Bool((int)((*(int *)(m_300 + 100) & 3) != 0))) {
        m_300 = 0;
    }
    if (m_8470 != 0 && Bool((int)((*(int *)(m_8470 + 100) & 3) != 0))) {
        v26 = m_818c;
        if (v26 != 0) {
            v28 = m_818c;
            if (!Bool((int)((*(int *)(v28 + 100) & 3) != 0))) {
                v5 = 0;
                v39 = m_818c;
                ((EEntity *)v39)->GetValue_004218e0("bUninterruptible", *(int *)&v5);
                if (v5 == 0) {
                    v45 = m_818c;
                    v59 = *(int *)(v45 + 12);
                    EScriptObject::CallMethodf(v59, "cancelClairvoyance", 0);
                }
            }
        }
        m_8470 = 0;
    }
    if (!((unsigned int)m_88b8 >> 5 & 0x7ffffff)) {
        return;
    }
    ((Unk *)&v11)->Func_005070f0(0, 0);
    v21 = 0;
    for (; v21 < (int)((unsigned int)m_88b8 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        v70 = v21 * 52 + m_88c0;
        if (!Bool((int)((*(int *)(*(int *)v70 + 100) & 3) != 0))) {
            ((Unk *)&v11)->Func_00507160(v21 * 52 + m_88c0);
        }
    }
    Func_0041f450((int)this + 0x88b8, (int)&v11);
    ((Unk *)&v11)->Func_005071b0();
    ((Unk *)&v11)->Func_00408960(0, 0);
}

// GameApp::InvalidateCachedData()
int GameApp::InvalidateCachedData()
{
    int v21;
    int v11;
    int v5;

    v11 = m_1cc;
    v5 = *(int *)v11;
    v21 = *(int *)(v5 + 0x168);
    return ((EDomain *)v21)->InvalidateCachedData();
}

// GameApp::EndFrame()
bool GameApp::EndFrame()
{
    ((EGameTextureManager *)m_19c)->ValidateTextures();
    Func_00506610();  // GameApp::UpdateMemoryTracking()
    CleanupDestroyedEntities(0);
    m_200 = 0;
    return true;
}

void Class_004ffa40::Func_004ffa40(int a0, unsigned char a1)
{
    if (a0 != 0) {
        (int)strncpy((char *)((int)this + 0x9901), (const char *)a0, 0x12c);
    }
    m_9900 = 1;
    m_9034 = 1;
    m_98fe = a1;
}

// GameApp::SetSkyBox(char const*, unsigned int)
unsigned char GameApp::SetSkyBox(const char *str, unsigned int a1)
{
    S52 v21;
    int v11;
    unsigned char v5;

    sprintf_safe((int)&v21, 50, "SkyBox%i", a1);
    if (((EDomain *)m_81b8)->FindDomain((const char *)&v21)) {
        return 0;
    }
    v11 = ((EDomain *)m_81b8)->CreateChildDomain((const char *)&v21, 0);
    v5 = ((EDomain *)v11)->LoadDomain_0041f070(str, (DATATYPE)2);
    if (v5) {
        SetActiveSkyBox(a1);
        ((Bits8<4, 1> *)&m_9035)->v = 1;
    }
    return v5;
}

// GameApp::LoadIndividualPackFiles(char const*, bool)
void GameApp::LoadIndividualPackFiles(const char *str, bool a1)
{
    if (!m_e5 && m_9583) {
        ((EGameTextureManager *)m_19c)->ReadPackFile_00483320((int)str, a1);
        if (g_783a30 == 0) {
            EMeshManager::Initialize();
        }
        ((EMeshManager *)g_783a30)->ReadPackFile_00455320(str);
        ((EScriptVM *)((int)this + 0x9a34))->ReadPackFile_005cd2c0((int)str, 0);
    }
}

// GameApp::RebootLuaAndEntities()
int GameApp::RebootLuaAndEntities()
{
    S52 v21;
    S12 v11;
    S12 v5;

    ((EProfileOneShot *)&v11)->Construct("Reboot lua");
    ((EProfileOneShot *)&v11)->Destruct();
    ((Unk *)&v5)->Func_0040af40(26, 0);
    ((ELoadSaveGame *)m_8c80)->SaveLuaSaveableStateToString(*(EString *)&v5);
    ShutdownEntities();
    Func_00509d50();
    Func_00509cd0();
    InitEntities();
    ((ELoadSaveGame *)m_8c80)->LoadLuaSaveableStateFromString(*(EString *)&v5);
    Func_00509d20();
    ((Unk *)&v5)->Func_0040afb0();
    return ((Unk *)&v5)->Func_00408960(0, 0);
}

void Class_00501630::Func_00501630()
{
    Func_006ed06e(m_c, 0, 128);  // msvcr90.dll!memset
    Func_006ed06e(m_10, 0, 128);  // msvcr90.dll!memset
    Func_006ed06e(m_14, 0, 128);  // msvcr90.dll!memset
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

void Func_005016a0(int a0)
{
    while (*(char *)a0) {
        if (*(char *)a0 >= 97 && *(char *)a0 <= 122) {
            *(unsigned char *)a0 = *(char *)a0 - 32;
        }
        a0 = a0 + 1;
    }
}

void Func_005016e0(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    v11 = strlen((const char *)a0);
    if (v11 == 0) {
        return;
    }
    v21 = v11 - 1;
    while (v21 > 0 && *(char *)(a0 + v21) != 92) {
        v21 = v21 - 1;
    }
    if (v21 > 0) {
        v21 = v21 + 1;
    }
    v5 = 0;
    while (*(char *)(a0 + v21) != 46 && *(char *)(a0 + v21)) {
        *(unsigned char *)(a1 + v5) = *(unsigned char *)(a0 + v21);
        v5 = v5 + 1;
        v21 = v21 + 1;
    }
    *(unsigned char *)(a1 + v5) = 0;
}

// GameApp::InitInput(void*)
bool GameApp::InitInput(void *a0)
{
    return false;
}

// GameApp::IsJoystickPresent(unsigned short)
int GameApp::IsJoystickPresent(int a0)
{
    return 0;
}

// GameApp::UpdateInput(Input*, Input*)
void GameApp::UpdateInput(Input *input, Input *input2)
{
}

// GameApp::GetCurrentControllerPort()
int GameApp::GetCurrentControllerPort()
{
    return 0;
}

// GameApp::SetControlHandler(CONTROL_HANDLER_TYPE, void*)
unsigned char GameApp::SetControlHandler(CONTROL_HANDLER_TYPE a0, void *a1)
{
    int v21;
    int v11;
    unsigned char v5;

    if ((int)a0 == GetControlHandlerType()) {
        return 1;
    }
    if (m_8238 != 0) {
        ((V5_i *)m_8238)->Call();
    }
    m_8238 = GetControlHandlerByType(a0);
    if (m_8238 != 0) {
        v5 = ((V4_bi *)m_8238)->Call((int)a1);
        if (!v5) {
            SetControlHandler((CONTROL_HANDLER_TYPE)0, 0);
        } else {
            v11 = m_818c;
            v21 = *(int *)(v11 + 12);
            Func_005cfee0(v21, "ControlHandlerChanged", 0, 0, "i", (int)a0);
        }
        return v5;
    } else {
        return 0;
    }
}

// GameApp::GetControlHandlerByType(CONTROL_HANDLER_TYPE)
int GameApp::GetControlHandlerByType(CONTROL_HANDLER_TYPE a0)
{
    int v5;

    if ((int)a0 == -1) {
        return 0;
    }
    v5 = 0;
    for (; (unsigned int)v5 < 20; v5 = v5 + 1) {
        if (((V7_i *)((int *)((int)this + 0x8244))[v5])->Call() == (int)a0) {
            return ((int *)((int)this + 0x8244))[v5];
        }
    }
    return 0;
}

// GameApp::GetControlHandlerType()
int GameApp::GetControlHandlerType()
{
    if (m_8238 != 0) {
        return ((V7_i *)m_8238)->Call();
    } else {
        return -1;
    }
}

// GameApp::InitSoundFiles(void*)
void GameApp::InitSoundFiles(void *a0)
{
    ((EFileManager *)g_781d90)->GetDirectory(*(EArray<EString> *)((int)this + 0x9dc8), ".\\WorkResource\\Sounds", "*.isb", (EFileLoc)9);
    ((EFileManager *)g_781d90)->GetDirectory(*(EArray<EString> *)((int)this + 0x9de0), ".\\WorkResource\\Sounds", "*.icb", (EFileLoc)9);
    if (m_9580) {
        LoadSoundData("common", 1, 0);
    } else {
        LoadSoundData(0, 1, 0);
    }
    m_83bc = ((V8_is *)m_198)->Call("DoubleJumpBubble");
    m_83c0 = ((V8_is *)m_198)->Call("Dirt_jump_2");
    m_83c4 = ((V8_is *)m_198)->Call("TubeSlide");
    m_83c8 = ((V8_is *)m_198)->Call("PsiBlastCharge");
    m_83cc = ((V8_is *)m_198)->Call("PsiBlast");
    m_83d0 = ((V8_is *)m_198)->Call("psi_blast_fire_fullycharged");
    m_83d4 = ((V8_is *)m_198)->Call("psi_blast_collide");
    m_83d8 = ((V8_is *)m_198)->Call("thought_balloon_appear");
    m_83dc = ((V8_is *)m_198)->Call("thought_balloon_climb");
    m_83e0 = ((V8_is *)m_198)->Call("TBBounce");
    m_83e4 = ((V8_is *)m_198)->Call("TBBounce");
    m_83e8 = ((V8_is *)m_198)->Call("thought_balloon_pop");
    m_83ec = ((V8_is *)m_198)->Call("WorkResource\\Sounds\\FX\\inventory_loop.sgt");
    m_83f0 = ((V8_is *)m_198)->Call("MenuBubbleHum");
    m_83f4 = ((V8_is *)m_198)->Call("PsiBubbleHum");
    m_83f8 = ((V8_is *)m_198)->Call("PsiBubbleRoll");
    m_83fc = ((V8_is *)m_198)->Call("tb_chuteopen01");
    m_8400 = ((V8_is *)m_198)->Call("Ledge_Grab");
    m_8404 = ((V8_is *)m_198)->Call("CantileverSwing");
    m_8408 = ((V8_is *)m_198)->Call("Ledge_Grab");
    m_840c = ((V8_is *)m_198)->Call("LadderMount");
    m_8410 = ((V8_is *)m_198)->Call("Ledge_Grab");
    m_8414 = ((V8_is *)m_198)->Call("ledge_climb");
    m_8418 = ((V8_is *)m_198)->Call("TightropeJump");
    m_841c = ((V8_is *)m_198)->Call("TK_HoldingLoop");
    m_8420 = ((V8_is *)m_198)->Call("TK_Grab");
    m_8424 = ((V8_is *)m_198)->Call("TK_Throw");
    m_8428 = ((V8_is *)m_198)->Call("flower_off");
    m_842c = ((V8_is *)m_198)->Call("Janitor'sSacredHall");
    m_8430 = ((V8_is *)m_198)->Call("Menu_Toggle_Bubble");
    m_8434 = ((V8_is *)m_198)->Call("raz_melee_swipe");
    m_8444 = ((V8_is *)m_198)->Call("MenuLetterToggle");
    m_8438 = ((V8_is *)m_198)->Call("ZTarget_On");
    m_843c = ((V8_is *)m_198)->Call("ZTarget_Off");
    m_8440 = ((V8_is *)m_198)->Call("ZTarget_Switch");
    m_8448 = ((V8_is *)m_198)->Call("Negative");
    m_844c = ((V8_is *)m_198)->Call("JournalMapZoomIn");
    m_8450 = ((V8_is *)m_198)->Call("JournalMapZoomOut");
    m_8454 = ((V8_is *)m_198)->Call("JournalMapScroll");
    m_8458 = ((V8_is *)m_198)->Call("Popup");
}

// GameApp::ShutdownSound()
void GameApp::ShutdownSound()
{
    delete (DV0 *)m_198;
    m_198 = 0;
}

// GameApp::DisplayText(unsigned int, unsigned int, unsigned int, char const*, ...)
void GameApp::DisplayText(int a0, int a1, int a2, int a3, int a4, int a5)
{
    int v5;

    v5 = (int)&a5;
    ((GameApp *)a0)->DisplayTextv(a1, a2, a3, (const char *)a4, (char *)v5);
    v5 = 0;
}

// GameApp::SetControlsFromCurrentCamera()
void GameApp::SetControlsFromCurrentCamera()
{
    int v5;

    if (((GameApp *)g_78bc20)->GetControlHandlerType() == 14) {
        return;
    }
    v5 = GetCurrentCamera();
    if (Slot(*(int *)v5) == 2 || Slot(*(int *)v5) == 3 || Slot(*(int *)v5) == 5) {
        if (((GameApp *)g_78bc20)->GetControlHandlerType() == -1) {
            ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)0, 0);
        }
        EControlHandler::PauseControls(0, 0);
        return;
    }
    if (Slot(*(int *)(g_78bc20 + 0x8238)) != 0) {
        EControlHandler::PauseControls(1, 0);
    }
}

// GameApp::GetSavedGamesDirectory(EArray<EString>&)
int GameApp::GetSavedGamesDirectory(EArray<EString> &a0)
{
    return ((EFileManager *)g_781d90)->GetDirectory(a0, "Workresource\\SavedGames", "*.csv", (EFileLoc)1);
}

// GameApp::RendererInputCallback()
bool GameApp::RendererInputCallback()
{
    ((V12_iii *)g_78bc20)->Call(g_78bc20 + 0x8294, g_78bc20 + 0x8314);
    if (*(unsigned char *)(g_78bc20 + 0x82b1)) {
        *(unsigned char *)(g_78bc20 + 0x82b1) = 0;
        ((Bits8<0, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v = 1;
        return true;
    }
    if ((unsigned char)Func_00405930(1) || Func_00405d50(7)) {
        *(unsigned char *)(g_78bc20 + 0x82b1) = 0;
        ((Bits8<0, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v = 1;
        return true;
    }
    return false;
}

// GameApp::InitClairvoyanceCloud(EVec4)
int GameApp::InitClairvoyanceCloud(int a0, int a1, int a2, int a3)
{
    S24 v59;
    S60 v45;
    S60 v39;
    S60 v28;
    S60 v26;
    S60 v21;
    S60 v11;
    int v5;

    *(unsigned char *)(g_78bc20 + 0x8464) = 1;
    m_9d28 = 0.0f;
    m_9d2c = (float)(unsigned int)((Unk *)m_194)->Func_0067fb60();
    m_9d30 = 0.0f;
    m_9d34 = Func_0041c510((int)&a0);
    m_9d38 = 0.0f;
    m_9d3c = 1.0f;
    m_9d40 = (float)(unsigned int)((Unk *)m_194)->Func_0067fb50();
    m_9d44 = (float)(unsigned int)((Unk *)m_194)->Func_0067fb60();
    m_9d48 = 0.0f;
    m_9d4c = Func_0041c510((int)&a0);
    m_9d50 = 1.0f;
    m_9d54 = 1.0f;
    m_9d58 = 0.0f;
    m_9d5c = 0.0f;
    m_9d60 = 0.0f;
    m_9d64 = Func_0041c510((int)&a0);
    m_9d68 = 0.0f;
    m_9d6c = 0.0f;
    m_9d70 = 0.0f;
    m_9d74 = 0.0f;
    m_9d78 = 0.0f;
    m_9d7c = Func_0041c510((int)&a0);
    m_9d80 = 0.0f;
    m_9d84 = 0.0f;
    m_9d88 = (float)(unsigned int)((Unk *)m_194)->Func_0067fb50();
    m_9d8c = (float)(unsigned int)((Unk *)m_194)->Func_0067fb60();
    m_9d90 = 0.0f;
    m_9d94 = Func_0041c510((int)&a0);
    m_9d98 = 1.0f;
    m_9d9c = 1.0f;
    m_9da0 = (float)(unsigned int)((Unk *)m_194)->Func_0067fb50();
    m_9da4 = 0.0f;
    m_9da8 = 0.0f;
    m_9dac = Func_0041c510((int)&a0);
    m_9db0 = 1.0f;
    m_9db4 = 0.0f;
    v5 = ((ERenderer *)m_194)->LockVertexBuffer(m_9d24, 6, 0, 0);
    *(S144 *)v5 = *(S144 *)((int)this + 0x9d28);
    return ((ERenderer *)m_194)->UnlockVertexBuffer(m_9d24);
}

// GameApp::ExitClairvoyanceCloud()
void GameApp::ExitClairvoyanceCloud()
{
    if (m_8464) {
        m_8464 = 0;
        ((V28_i *)m_9d20)->Call();
        ((V41_i *)m_9d20)->Call();
    }
}

// GameApp::KillRumble()
int GameApp::KillRumble()
{
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_81d4 = m_150 / 2.0f;
    m_81d8 = m_150 + 2.0f;
    v5 = (int)this + 0x81ec;
    *(float *)v5 = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    v11 = (int)this + 0x81f4;
    *(float *)v11 = 0.0f;
    *(float *)(v11 + 4) = 0.0f;
    v21 = (int)this + 0x81fc;
    *(float *)v21 = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    v26 = (int)this + 0x8204;
    *(float *)v26 = 0.01f;
    *(float *)(v26 + 4) = 0.0f;
    m_81e0 = (float)m_150 / 2.0f;
    m_81e4 = (float)m_150 + 2.0f;
    v28 = (int)this + 0x820c;
    *(float *)v28 = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    v39 = (int)this + 0x8214;
    *(float *)v39 = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    v45 = (int)this + 0x821c;
    *(float *)v45 = 0.0f;
    *(float *)(v45 + 4) = 0.0f;
    v59 = (int)this + 0x8224;
    *(float *)v59 = 0.01f;
    *(float *)(v59 + 4) = 0.0f;
    m_81dc = 1.0f;
    m_81e8 = 1.0f;
    return ((V13_if *)this)->Call(1.0f);
}

int Class_004cad80::Func_00504180(int a0)
{
    int v11;
    int v5;

    if ((a0 & 2)) {
        v11 = *(int *)((int)this - 16);
        v5 = (int)this;
        v5 = K(0xab0) * v11 + v5;
        while ((v11 = v11 - 1) >= 0) {
            v5 = v5 - 0xab0;
            ((Unk *)v5)->Func_004cad80();
        }
        if ((a0 & 1)) {
            _aligned_free((void *)((int)this - 16));
        }
        return (int)this - 16;
    }
    Func_004cad80();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

bool Class_00504220::Func_00504220()
{
    return m_b2 && Slot(*(int *)K(((GameApp *)this)->GetCurrentCamera())) != 0;
}

void Func_00504270()
{
}

bool Func_00504650(int a0, int a1, int a2, int a3)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = (int)strstr((const char *)a0, (const char *)a1);
    if (v5 != 0) {
        v11 = (int)strchr((const char *)v5, 39);
        if (v11 != 0) {
            v11 = v11 + 1;
            v26 = (int)strchr((const char *)v11, 39);
            v21 = v26 - v11;
            if (v21 > 0) {
                if (v21 < a3) {
                    v39 = v21;
                } else {
                    v39 = a3;
                }
                v28 = v39;
                Func_006ed156(a2, v11, v28);  // msvcr90.dll!memcpy
                *(unsigned char *)(a2 + v28) = 0;
                return true;
            }
        }
    }
    return false;
}

// GameApp::UnloadLocalizedLevelTextBank()
bool GameApp::UnloadLocalizedLevelTextBank()
{
    return ((EScriptVM *)((int)this + 0x9a34))->RunLuaCommands("Global.StringTable.Level = {}", 0, 0, 0);
}

// GameApp::InternalLookupLinecode(char const*)
int GameApp::InternalLookupLinecode(const char *str)
{
    int v28;
    int v26;
    S264 v21;
    int v11;
    int v5;

    v5 = 0;
    _snprintf((char *)(int)&v21, 0x104, "StringTable.Level.%s", (int)str);
    v26 = *(int *)(m_8188 + 12);
    if (!((EScriptVM *)((int)this + 0x9a34))->GetScriptTableValue_005d25e0((const EScriptObject *)v26, (const char *)&v21, (const char **)&v5)) {
        _snprintf((char *)(int)&v21, 0x104, "StringTable.Global.%s", (int)str);
        v28 = *(int *)(m_8188 + 12);
        if (!((EScriptVM *)((int)this + 0x9a34))->GetScriptTableValue_005d25e0((const EScriptObject *)v28, (const char *)&v21, (const char **)&v5)) {
            _snprintf((char *)(int)&g_78bd18_c, 0x104, "Unknown Text String '/%s/'", (int)str);
            return (int)&g_78bd18_c;
        }
    }
    return v5;
}

// GameApp::LookupLocalizedString(char const*)
int GameApp::LookupLocalizedString(const char *str)
{
    int v117;
    int v113;
    S256 v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    S256 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (str == 0) {
        return 0;
    }
    v59 = strlen((const char *)str);
    if (v59 == 0) {
        return (int)str;
    }
    v5 = (int)str;
    v39 = (int)this + 0x9154;
    v28 = v5 + v59;
    v21 = (int)this + 0x9553;
    v11 = 0;
    v26 = 0;
    while ((unsigned int)v5 < v28) {
        if (*(char *)v5 == 47) {
            v70 = (int)strstr((const char *)(v5 + 1), "/");
            if (v70 == 0) {
                *(unsigned char *)v39 = *(unsigned char *)v5;
                v5 = v5 + 1;
                v39 = v39 + 1;
                continue;
            }
            v5 = v5 + 1;
            v83 = v70 - v5;
            if ((unsigned int)v83 > 0x100) {
                return (int)str;
            }
            if (v83 != 0) {
                Func_006ed156((int)&v45, v5, v83);  // msvcr90.dll!memcpy
                ((unsigned char *)&v45)[v83] = 0;
                (int)_strupr((char *)(int)&v45);
                v91 = InternalLookupLinecode((const char *)&v45);
                v92 = strlen((const char *)v91);
                if ((unsigned int)(v39 + v92) >= v21) {
                    return (int)str;
                }
                Func_006ed156(v39, v91, v92);  // msvcr90.dll!memcpy
                v39 = v39 + v92;
            }
            v5 = v70 + 1;
            v26 = v26 + 1;
        } else {
            *(unsigned char *)v39 = *(unsigned char *)v5;
            v5 = v5 + 1;
            v39 = v39 + 1;
        }
    }
    *(unsigned char *)v39 = 0;
    if (v26 == 0) {
        if (m_9582) {
            _snprintf((char *)(int)&v94, 255, "Raw string passed instead of Line Code\nOriginal String '%s'", (int)str);
            *(char *)((char *)&v94 + 254) = 0;
            ((Unk *)(g_78bc20 + 0x9a34))->Func_005d40b0((int)&v94, 0);
        } else {
            v113 = g_78bc20 + 0x9a34;
            v117 = *(int *)(v113 + 8);
            Lua_DoCallStackDump((lua_State *)v117, 0, 0);
        }
    }
    ReplaceButtonTokens((int)this + 0x9154);
    return (int)this + 0x9154;
}

// IsInputFromJoystick(PHYSICAL_INPUT)
bool IsInputFromJoystick(PHYSICAL_INPUT a0)
{
    return (int)a0 >= 0x110 && (int)a0 <= 0x137 && Func_00402700();
}

// GameApp::ReplaceButtonTokens(char*)
void GameApp::ReplaceButtonTokens(char *a0)
{
    int v140;
    int v106;
    int v102;
    int v96;
    int v85;
    int v80;
    S256 v43;
    int v38;
    unsigned char v34;
    S256 v24;
    int v19;
    unsigned char v8;
    int v157;
    int v153;
    int v117;
    int v113;
    unsigned char v94;
    unsigned char v93;
    int v92;
    S1024 v91;
    S1024 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S1024 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if ((int)a0 != (int)"") {
        v5 = 0;
        for (; (unsigned int)v5 < 18; v5 = v5 + 1) {
            v11 = *(int *)(v5 * 24 + 0x782270);
            v21 = (int)strstr((const char *)a0, (const char *)v11);
            if (v21 == 0) {
                v11 = *(int *)(v5 * 24 + 0x782274);
                v21 = (int)strstr((const char *)a0, (const char *)v11);
            }
            while (v21 != 0) {
                if (*(unsigned char *)(v5 * 24 + 0x782284)) {
                    v94 = (int)(Func_00402700() != 0);
                    if (v94) {
                        memcpy((void *)&v91, (void *)a0, 1024);
                        v117 = LookupLocalizedString("/GLPC082TO/");
                        if (v117 == 0 || !strncmp((const char *)v117, "/GLPC082TO/", 11)) {
                            v117 = (int)"/FirstKey/ or /SecondKey/";
                        }
                        (int)strncpy((char *)(int)&v83, (const char *)v117, 0x3ff);
                        memcpy((void *)a0, (void *)&v91, 1024);
                        v153 = (int)strstr((const char *)(int)&v83, "/FirstKey/");
                        v113 = (int)strstr((const char *)(int)&v83, "/SecondKey/");
                        if (v153 != 0 && v113 != 0) {
                            *(unsigned char *)v153 = 0;
                            v153 = K(1) * 10 + v153;
                            *(unsigned char *)v113 = 0;
                            v113 = K(1) * 11 + v113;
                            _snprintf((char *)(int)&v91, 0x400, "%s%%s%s%%s%s", (int)&v83, v153, v113);
                        } else {
                            v94 = 0;
                        }
                    }
                    v93 = (_stricmp((const char *)*(int *)(v5 * 24 + 0x782278), "Left") ? 0 : 1);
                    if (v94) {
                        memcpy((void *)&v83, (void *)a0, 1024);
                        _snprintf((char *)(int)&v28, 0x400, (const char *)(int)&v91, v93 ? (int)"/MovementKeys/" : (int)"/FullMouse/", v93 ? LookupLocalizedString("/GLPC080TO/") : LookupLocalizedString("/GLPC081TO/"));
                        memcpy((void *)a0, (void *)&v83, 1024);
                    } else {
                        (int)strncpy((char *)(int)&v28, (const char *)(v93 ? (int)"/MovementKeys/" : (int)"/FullMouse/"), v93 ? 15 : 12);
                    }
                } else {
                    if (m_e9) {
                        memcpy((void *)&v91, (void *)a0, 1024);
                        v157 = LookupLocalizedString((const char *)(*(int *)(v5 * 24 + 0x782278)));
                        Func_006ed156((int)&v28, v157, strlen((const char *)v157) + 1);  // msvcr90.dll!memcpy
                        memcpy((void *)a0, (void *)&v91, 1024);
                    } else {
                        v34 = 0;
                        v8 = 0;
                        if (!m_ea) {
                            v80 = Func_00405b30(*(int *)(v5 * 24 + 0x782280), 0);
                            if (v80 != 0 && (v80 < 0x110 || v80 > 0x137 || Func_00402700())) {
                                v38 = Func_00405b90(v80);
                                Func_006ed156((int)&v24, v38, strlen((const char *)v38) + 1);  // msvcr90.dll!memcpy
                                v34 = 1;
                            }
                            v85 = Func_00405b30(*(int *)(v5 * 24 + 0x782280), 1);
                            if (v85 != 0 && (v85 < 0x110 || v85 > 0x137 || Func_00402700())) {
                                v38 = Func_00405b90(v85);
                                Func_006ed156((int)&v43, v38, strlen((const char *)v38) + 1);  // msvcr90.dll!memcpy
                                v8 = 1;
                            }
                        } else {
                            v102 = Func_00405b30(*(int *)(v5 * 24 + 0x782280), 0);
                            v106 = Func_00405b30(*(int *)(v5 * 24 + 0x782280), 1);
                            v96 = 0;
                            if (IsInputFromJoystick((PHYSICAL_INPUT)v102)) {
                                v96 = v102;
                            } else {
                                if (IsInputFromJoystick((PHYSICAL_INPUT)v106)) {
                                    v96 = v106;
                                } else {
                                    if (v102 != 0) {
                                        v96 = v102;
                                    } else {
                                        if (v106 != 0) {
                                            v96 = v106;
                                        }
                                    }
                                }
                            }
                            if (v96 != 0) {
                                v38 = Func_00405b90(v96);
                                Func_006ed156((int)&v24, v38, strlen((const char *)v38) + 1);  // msvcr90.dll!memcpy
                                v34 = 1;
                            }
                        }
                        if (v34 && v8) {
                            (int)strncpy((char *)(int)&v28, (const char *)(int)&v24, strlen((const char *)(int)&v24) + 1);
                            (int)strncat((char *)(int)&v28, " or ", 4);
                            (int)strncat((char *)(int)&v28, (const char *)(int)&v43, strlen((const char *)(int)&v43));
                        } else {
                            if (v34) {
                                (int)strncpy((char *)(int)&v28, (const char *)(int)&v24, strlen((const char *)(int)&v24) + 1);
                            } else {
                                if (v8) {
                                    (int)strncpy((char *)(int)&v28, (const char *)(int)&v43, strlen((const char *)(int)&v43) + 1);
                                } else {
                                    memcpy((void *)&v91, (void *)a0, 1024);
                                    v140 = LookupLocalizedString((const char *)(*(int *)(v5 * 24 + 0x782278)));
                                    Func_006ed156((int)&v28, v140, strlen((const char *)v140) + 1);  // msvcr90.dll!memcpy
                                    memcpy((void *)a0, (void *)&v91, 1024);
                                }
                            }
                        }
                    }
                }
                v45 = strlen((const char *)(int)&v28);
                v59 = strlen((const char *)v11);
                v39 = strlen((const char *)(v21 + v59));
                (int)strncpy((char *)(int)&v91, (const char *)(v21 + v59), v39 + 1);
                (int)strncpy((char *)v21, (const char *)(int)&v28, v45);
                (int)strncpy((char *)(v21 + v45), (const char *)(int)&v91, v39 + 1);
                v92 = v21 + v45;
                v21 = (int)strstr((const char *)v92, (const char *)v11);
                v11 = *(int *)(v5 * 24 + 0x782270);
                if (v21 == 0) {
                    v21 = (int)strstr((const char *)v92, (const char *)v11);
                    v11 = *(int *)(v5 * 24 + 0x782274);
                }
            }
        }
    }
}

// sprintf_safe(char*, int, char const*, ...)
int sprintf_safe(char *a0, int a1, const char *str, int a3)
{
    int v11;
    int v5;

    v5 = (int)&a3;
    v11 = _vsnprintf((int)a0, a1, (int)str, v5);
    if (v11 == a1) {
        *(unsigned char *)((int)a0 + a1 - 1) = 0;
        v11 = -1;
    }
    v5 = 0;
    return v11;
}

// GameApp::AddProceduralTextOnMeshEntity(EMeshEntity*, char const*, EVec4, EVec2, float, float)
void GameApp::AddProceduralTextOnMeshEntity(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, float a8, float a9)
{
    S56 v92;
    int v91;
    int v83;
    S8 v70;
    int v59;
    int v45;
    S12 v39;
    int v28;
    int v26;
    S20 v21;
    float v11;
    float v5;

    if (a0 == 0) {
        return;
    }
    ((Unk *)&v45)->Func_00507860();
    v45 = a0;
    v91 = ((GameApp *)g_78bc20)->LookupLocalizedString((const char *)a1);
    ((Unk *)&v70)->Func_0042b7d0(26, 0);
    v59 = 0;
    ((Unk *)&v70)->Func_0040ba30(v91, -1);
    ((Unk *)&v39)->Func_00507a50((int)&v70);
    ((Unk *)&v70)->Func_0040bb00();
    *(S24 *)&v26 = *(S24 *)&a2;
    v11 = a8;
    v5 = a9;
    v28 = ((Unk *)*(int *)(g_78bc20 + 0x194))->Func_006846c0(0, 0x100, 0x100, 1, 8, 0);
    ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AddProceduralTexture(v28, 0, "Text On Mesh Entity");
    ((Unk *)((int)this + 0x88b8))->Func_00507160((int)&v45);
    ((Unk *)&v39)->Func_0040bb00();
}

// GameApp::UnloadTextMeshTextures()
int GameApp::UnloadTextMeshTextures()
{
    S36 v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; v5 < (int)((unsigned int)m_88b8 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v21 = v5 * 52 + m_88c0;
        v11 = ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->FindTextureByHandle(*(int *)(v21 + 16));
        ((EGameTextureManager *)m_19c)->DeleteTexture(*(int *)v11, 1);
    }
    return ((Unk *)((int)this + 0x88b8))->Func_005071b0();
}

int Class_005061a0::Func_005061a0(float a0)
{
    float v5;

    v5 = 1.0f / a0;
    m_0 = m_0 * v5;
    m_4 = m_4 * v5;
    m_8 = m_8 * v5;
    m_c = m_c * v5;
    return (int)this;
}

// GameApp::SetUIControlHandler(CONTROL_HANDLER_TYPE)
void GameApp::SetUIControlHandler(CONTROL_HANDLER_TYPE a0)
{
    unsigned char v11;
    int v5;

    v5 = GetControlHandlerByType(a0);
    if (m_8234 == v5) {
        return;
    }
    if (m_8234 != 0) {
        ((V5_i *)m_8234)->Call();
    }
    m_8234 = v5;
    if (m_8234 != 0) {
        v11 = ((V4_bi *)m_8234)->Call(0);
        if (!v11) {
            SetControlHandler((CONTROL_HANDLER_TYPE)(-1), 0);
        }
    }
}

// GameApp::InControlHandler(CONTROL_HANDLER_TYPE)
bool GameApp::InControlHandler(CONTROL_HANDLER_TYPE a0)
{
    if (m_8238 != 0 && ((V7_i *)m_8238)->Call() == (int)a0) {
        return true;
    }
    if (m_8234 != 0 && ((V7_i *)m_8234)->Call() == (int)a0) {
        return true;
    }
    return false;
}

// GameApp::OverrideIngameLoading(bool)
void GameApp::OverrideIngameLoading(bool a0)
{
    if (a0 == g_78be20_b) {
        return;
    }
    if (a0) {
        g_78be1c = m_9a30;
        m_9a30 = 0;
    } else {
        m_9a30 = g_78be1c;
    }
    g_78be20_b = a0;
}

// GameApp::UpdateMemoryTracking()
void GameApp::UpdateMemoryTracking()
{
    float v39;
    S8 v28;
    int v26;
    int v21;
    S16 v11;
    float v5;

    GlobalMemoryStatus((int)&v28);
    v5 = (float)(unsigned int)v26 - (float)(unsigned int)v21;
    v39 = m_9df0;
    m_9df0 = v39 > v5 ? v39 : v5;
}

// GameApp::GetRetailMemState(float&, float&)
void GameApp::GetRetailMemState(int a0, int a1)
{
    S8 v28;
    int v26;
    int v21;
    S16 v11;
    float v5;

    GlobalMemoryStatus((int)&v28);
    v5 = (float)(unsigned int)(v26 - v21);
    *(float *)a1 = (float)(unsigned int)v26;
    *(float *)a0 = v5;
    if (v5 > 1.048576e+08f) {
        *(float *)a0 = *(float *)a0 - 67108864.0f;
        *(float *)a1 = *(float *)a1 - 67108864.0f;
    }
}

// GameApp::ui_assetSwap()
void GameApp::ui_assetSwap()
{
    if (m_207) {
        ((Unk *)m_8c64)->Func_00652de0();
    }
    if (*(unsigned char *)(m_88d4 + 0x238)) {
        ((ESlideshowControlHandler *)m_88d4)->UnloadAssets();
    }
    if (*(unsigned char *)(m_88cc + 0x231)) {
        ((EFigmentControlHandler *)m_88cc)->UnloadAssets();
    }
    if (m_20a) {
        ((EIngameCreditsInterface *)m_895c)->EndCredits();
    }
    if (m_205) {
        ((V34_i *)*(int *)(g_78bc20 + 0x198))->Call();
    }
    if (m_204) {
        ((Unk *)m_8c64)->Func_00651a60();
    }
    if (InControlHandler((CONTROL_HANDLER_TYPE)17)) {
        if (*(unsigned char *)(m_88d4 + 0x230)) {
            ((ESlideshowControlHandler *)m_88d4)->SetupAssets();
        }
    } else {
        if (InControlHandler((CONTROL_HANDLER_TYPE)19) && *(unsigned char *)(m_88cc + 0x230)) {
            ((EFigmentControlHandler *)m_88cc)->SetupAssets();
        }
    }
    if (*(unsigned char *)m_895c) {
        ((EIngameCreditsInterface *)m_895c)->SetupAssets();
    }
    m_204 = 0;
    m_206 = 0;
    m_207 = 0;
    m_205 = 0;
    m_20a = 0;
}

// GameApp::UpdateCheatCodes(Input*)
void GameApp::UpdateCheatCodes(Input *input)
{
    unsigned char v5;

    if (m_9579) {
        return;
    }
    if (m_9dfc != 0 && KD(m_158 * 1e+03f) - g_78be24_f > 5e+02f) {
        memset(&*(S8 *)((int)this + 0x9df4), 0, 8);
        m_9dfc = 0;
    }
    if (*(unsigned char *)((int)input + 22) && *(unsigned char *)((int)input + 23)) {
        v5 = 0;
        for (; v5 < 12; v5++) {
            if (v5 == 6 || v5 == 7) {
                continue;
            }
            if (*(unsigned char *)((int)input + v5 + 28)) {
                AddCheatInput(v5);
                g_78be24_f = m_158 * 1e+03f;
                return;
            }
        }
    }
}

// GameApp::GetPlayedTimeSecs()
float GameApp::GetPlayedTimeSecs()
{
    int v28;
    int v26;
    float v21;
    float v11;
    int v5;

    v21 = 0.0f;
    v5 = (int)"stats.fTimePlayed";
    v26 = *(int *)(g_78bc20 + 0x818c);
    v28 = *(int *)(v26 + 12);
    ((EScriptObject *)v28)->GetTableValue_005cb410((const char *)v5, *(float *)&v21);
    v11 = (float)(KD(m_150) - m_160) + v21;
    return v11;
}

void Class_00506e90::Func_00506e90()
{
    int v21;
    unsigned char v11;
    int v5;

    v21 = *(int *)(g_78bc20 + 0x8c64);
    if (Bool(*(int *)v21 != 0) || ((GameApp *)this)->InControlHandler((CONTROL_HANDLER_TYPE)12) || SlotB(m_89f5) || SlotB(m_8c58)) {
        return;
    }
    v5 = 4;
    v11 = Func_00465440();
    if (v11 && g_78be28 != 0) {
        Sleep(100);
        if (!(g_78be28 = g_78be28 - 1)) {
            Func_00517bf0();
            ((GameApp *)this)->CopyFrameBuffer();
        }
    } else {
        if (!v11) {
            g_78be28 = 4;
        }
    }
    if (m_9d1c != 0 && ((EMessageBoxManager *)m_88d8)->GetMsgBoxResult(m_9d1c, 0) == 2) {
        m_9d1c = 0;
    }
    if (m_9d1c == 0 && ((Bits8<2, 1> *)&m_9035)->v && !m_e5 && !v11) {
        m_9d1c = ((EMessageBoxManager *)m_88d8)->AddMessageBox(((GameApp *)g_78bc20)->LookupLocalizedString("/GLPC025TO/"), 2, 0, 0);
    }
}

int Class_00507000::Func_00507000(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_00507070()
{
    S24 v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = m_8 + v5 * 8;
            ((D_004f27d0 *)v11)->~D_004f27d0();
        }
    }
    return Func_00408960(8, 0);
}

int Class_005070f0::Func_005070f0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_00507160(int a0)
{
    S12 v26;
    S60 v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(52, 1, 0);
    (v11 = v5 * 52 + m_8) ? ((Unk *)v11)->Func_00507230(a0) : 0;
    return v5;
}

int Class_00407c90::Func_005071b0()
{
    S24 v26;
    int v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v21 = v5 * 52 + m_8;
            ((Unk *)(v21 + 4))->Func_0040bb00();
            if ((K(0) & 1)) {
                _aligned_free((void *)v21);
            }
        }
    }
    return Func_00408960(52, 0);
}

int Class_00507230::Func_00507230(int a0)
{
    int v11;
    S36 v5;

    m_0 = *(int *)a0;
    v11 = (int)this + 4;
    ((Unk *)v11)->Func_0040af40(26, 0);
    ((Unk *)v11)->Func_00507a50(a0 + 4);
    m_10 = *(int *)(a0 + 16);
    *(S16 *)((int)this + 20) = *(S16 *)(a0 + 20);
    m_24 = *(S8 *)(a0 + 36);
    m_2c = *(float *)(a0 + 44);
    m_30 = *(float *)(a0 + 48);
    return (int)this;
}

int Class_00407c90::Func_005072d0()
{
    S24 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    return Func_00408960(4, 0);
}

bool Class_00507320::Func_00507320(int a0, int a1, unsigned char a2)
{
    S12 v21;
    S60 v11;
    int v5;

    v5 = (int)&((S5924 *)((int)this + 20))[m_c];
    if (v5 != 0) {
        return ((Unk *)v5)->Func_00507420(a0, a1, a2);
    } else {
        return false;
    }
}

bool Class_00507420::Func_00507420(int a0, int a1, unsigned char a2)
{
    unsigned char v39;
    S28 v28;
    int v26;
    unsigned char v21;
    S28 v11;
    int v5;

    v5 = ((EGameSettingsList *)((int)this + 0x16fc))->FindSetting(a0, a2);
    if (v5 != 0) {
        *(unsigned char *)a1 = *(unsigned char *)(v5 + 12);
        v21 = 1;
        goto L_507460;
    }
    v21 = 0;
    L_507460:;
    if (v21) {
        return true;
    } else {
        v26 = ((EGameSettingsList *)((int)this + 0x1710))->FindSetting(a0, a2);
        if (v26 != 0) {
            *(unsigned char *)a1 = *(unsigned char *)(v26 + 12);
            v39 = 1;
            goto L_5074a5;
        }
        v39 = 0;
        L_5074a5:;
        if (v39) {
            return true;
        } else {
            return false;
        }
    }
}

bool Class_005074c0::Func_005074c0(int a0, int a1, unsigned char a2)
{
    unsigned char v39;
    S28 v28;
    int v26;
    unsigned char v21;
    S28 v11;
    int v5;

    v5 = ((EGameSettingsList *)((int)this + 0x16fc))->FindSetting(a0, a2);
    if (v5 != 0) {
        *(float *)a1 = *(float *)(v5 + 12);
        v21 = 1;
        goto L_507500;
    }
    v21 = 0;
    L_507500:;
    if (v21) {
        return true;
    } else {
        v26 = ((EGameSettingsList *)((int)this + 0x1710))->FindSetting(a0, a2);
        if (v26 != 0) {
            *(float *)a1 = *(float *)(v26 + 12);
            v39 = 1;
            goto L_507545;
        }
        v39 = 0;
        L_507545:;
        if (v39) {
            return true;
        } else {
            return false;
        }
    }
}

void Class_005075f0::Func_005075f0()
{
    delete (D_00507cb0 *)m_0;
    m_0 = 0;
    g_78cd9c = 0;
    g_78cda0 = 0;
}

int Class_00507860::Func_00507860()
{
    int v5;

    v5 = (int)this + 4;
    ((Unk *)v5)->Func_0040af40(26, 0);
    m_0 = 0;
    m_10 = 0;
    m_2c = 0.0f;
    m_30 = 0.0f;
    return (int)this;
}

// GameApp::UpdateRumble(float)
void GameApp::UpdateRumble(int a0)
{
}

void GameApp::Func_005078c0(int a0, int a1)
{
}

void GameApp::Func_005078d0()
{
}

// GameApp::CreateSaveGame(char const*, unsigned int, unsigned int, char*, int, bool)
bool GameApp::CreateSaveGame(const char *str, unsigned int a1, unsigned int a2, char *a3, int a4, int a5)
{
    return false;
}

bool GameApp::Func_005078f0(int a0)
{
    return true;
}

// GameApp::SetWindowActive(bool)
void GameApp::SetWindowActive(int a0)
{
}

void GameApp::Func_00507910()
{
}

void GameApp::Func_00507920()
{
}

void GameApp::Func_00507930()
{
}

bool GameApp::Func_00507940()
{
    return false;
}

// DisplayTextHelper::DisplayTextHelper(GameApp*, unsigned int, int, int, int)
int DisplayTextHelper::Construct(GameApp *gameApp, unsigned int a1, int a2, int a3, int a4)
{
    int v5;

    m_0 = (int)&g_709828_c;
    m_4 = (int)gameApp;
    m_8 = a1;
    m_c = a2;
    m_10 = a3;
    m_14 = a4;
    v5 = ((EListBase *)((int)gameApp + 0x20c))->FindIndex(a1 - 1);
    m_18 = *(int *)(v5 + 8);
    return (int)this;
}

// DebugTextHelper::DebugTextHelper(GameApp*, unsigned int)
int DebugTextHelper::Construct(GameApp *gameApp, unsigned int a1)
{
    int v11;
    int v5;

    m_0 = (int)&g_709828_c;
    m_4 = (int)gameApp;
    m_8 = a1;
    m_c = 50;
    m_10 = 45;
    m_14 = 15;
    v5 = ((EListBase *)((int)gameApp + 0x20c))->FindIndex(a1 - 1);
    m_18 = *(int *)(v5 + 8);
    m_0 = (int)&g_70b068_c;
    v11 = (int)this + 28;
    ((Unk *)v11)->Func_0040af40(26, 0);
    return (int)this;
}

int Class_00407c90::Func_00507a50(int a0)
{
    int v70;
    S8 v59;
    int v45;
    int v39;
    int v28;
    S24 v26;
    int v21;
    int v11;
    int v5;

    if (K(0)) {
        v21 = 0;
        for (; (unsigned int)v21 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v21 = v21 + 1) {
        }
    }
    Func_00408960(1, 0);
    if (K(1)) {
        v70 = (unsigned int)*(int *)a0 >> 5 & 0x7ffffff;
        v28 = Func_00408bc0(1, v70, 1);
        if (K(0)) {
            v39 = v28;
            for (; v39 < v28 + v70; v39 = v39 + 1) {
                v45 = m_8 + v39;
            }
        }
        Func_006ed156(m_8, *(int *)(a0 + 8), (unsigned int)m_0 >> 5 & 0x7ffffff);  // msvcr90.dll!memcpy
    } else {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)*(int *)a0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = Func_00507f40(1, (int)this, 0);
            v11 != 0 ? (*(unsigned char *)v11 = *(unsigned char *)(*(int *)(a0 + 8) + v5), v11) : 0;
        }
    }
    return (int)this;
}

bool Class_00507b80::Func_00507b80(unsigned char a0)
{
    return Func_00507f80(m_1c, a0);
}

bool Class_00507bb0::Func_00507bb0(unsigned char a0)
{
    return Func_005080f0(m_1c, a0);
}

int Class_00507be0::Func_00507be0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 36, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 36 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_00507cb0::Func_00507cb0()
{
    S12 v26;
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 36 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 36) {
            if (Bool((int)(*(int *)v11 != 0))) {
                ((Unk *)v11)->Func_00422f80(0);
            }
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Func_00507f40(int a0, int a1, int a2)
{
    S32 v11;
    int v5;

    v5 = ((Unk *)a1)->Func_00408bc0(1, 1, 0);
    if (a2 != 0) {
        *(int *)a2 = v5;
    }
    return *(int *)(a1 + 8) + v5;
}

bool Class_00507b80::Func_00507f80(int a0, unsigned char a1)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_c == a0 || (!a1 && !(m_2c & 1))) {
        return true;
    }
    m_14 = -1;
    v5 = 0;
    v21 = v5 * 40 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v21 = v21 + 40) {
        if (Bool((int)(*(int *)v21 != 0))) {
            m_14 = v5;
        }
    }
    if (a0 <= 0) {
        if (m_14 == -1) {
            a0 = 1;
        } else {
            a0 = m_14 + 1;
        }
    }
    if (m_14 >= a0) {
        return false;
    }
    v45 = m_28;
    v28 = (int)_aligned_malloc(a0 * 40, 16);
    v11 = v28;
    if (v11 != 0) {
        Func_006ed156(v11, m_18, (m_14 + 1) * 40);  // msvcr90.dll!memcpy
        v39 = m_18;
        _aligned_free((void *)v39);
        m_18 = v11;
        v26 = m_14 + 1;
        for (; v26 < a0; v26 = v26 + 1) {
            *(int *)(v26 * 40 + m_18) = 0;
        }
        m_c = a0;
    }
    return true;
}

bool Class_00507bb0::Func_005080f0(int a0, unsigned char a1)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_c == a0 || (!a1 && !(m_2c & 1))) {
        return true;
    }
    m_14 = -1;
    v5 = 0;
    v21 = v5 * 56 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v21 = v21 + 56) {
        if (Bool((int)(*(int *)v21 != 0))) {
            m_14 = v5;
        }
    }
    if (a0 <= 0) {
        if (m_14 == -1) {
            a0 = 1;
        } else {
            a0 = m_14 + 1;
        }
    }
    if (m_14 >= a0) {
        return false;
    }
    v45 = m_28;
    v28 = (int)_aligned_malloc(a0 * 56, 16);
    v11 = v28;
    if (v11 != 0) {
        Func_006ed156(v11, m_18, (m_14 + 1) * 56);  // msvcr90.dll!memcpy
        v39 = m_18;
        _aligned_free((void *)v39);
        m_18 = v11;
        v26 = m_14 + 1;
        for (; v26 < a0; v26 = v26 + 1) {
            *(int *)(v26 * 56 + m_18) = 0;
        }
        m_c = a0;
    }
    return true;
}
