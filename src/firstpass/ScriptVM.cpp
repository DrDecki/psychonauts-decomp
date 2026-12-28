// First pass, ScriptVM.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S52 { int m[13]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };
struct S96 { int m[24]; };
struct S100 { int m[25]; };
struct S104 { int m[26]; };
struct S256 { int m[64]; };
struct S260 { int m[65]; };
struct S264 { int m[66]; };
struct S304 { int m[76]; };
struct S328 { int m[82]; };
struct S496 { int m[124]; };
struct S504 { int m[126]; };
struct S1024 { int m[256]; };

// globals, named after their address
extern char g_703630_c;
extern char g_703640_c;
extern char g_703650_c;
extern char g_7122b4_c;
extern char g_7122b8_c;
extern char g_7122d0_c;
extern char g_7122dc_c;
extern char g_7122ec_c;
extern char g_7122f8_c;
extern char g_712300_c;
extern char g_712344_c;
extern char g_712348_c;
extern char g_71236c_c;
extern char g_7834b4_c;
extern char g_795870_c;
extern float g_711d0c_f;
extern float g_71213c_f;
extern float g_78cbd8_f;
extern int g_780b10_a[];
extern int g_780b2c;
extern int g_781d90;
extern int g_78bc20;
extern int g_78cbc0;
extern int g_78cbc4;
extern int g_78cbc8;
extern int g_795868;
extern unsigned char g_780b28_b;

struct D_005c9900 {
    ~D_005c9900();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_005ca5e0 {
    ~D_005ca5e0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_005ca980 {
    ~D_005ca980();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_005d4ad0 {
    ~D_005d4ad0();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_iiii {
    virtual int Call(int, int, int);
};
struct V2_iii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int, int);
};
struct V4_b {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool Call();
};
struct V4_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int Call(int, int);
};
struct V5_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call(int, int);
};

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);
extern "C" __declspec(dllimport) int __stdcall longjmp(int, int);

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_00408ca0(int, int);
    int Func_00408d40(int);
    int Func_00408db0();
    int Func_0040ac00(int, int, int);
    int Func_0040acc0(int, int, int);
    int Func_0040aeb0(int, int);
    int Func_0040afb0();
    int Func_0040ba30(int, int);
    int Func_0040bb00();
    int Func_00426da0(int);
    int Func_0042b7d0(int, int);
    int Func_00484550(int, int);
    int Func_004845c0(int, int);
    int Func_00485280();
    int Func_004ea8a0(const char *, int);
    int Func_004ea8a0(int, int);
    void Func_005ca5e0();
    int Func_005ca650();
    void Func_005ca870();
    int Func_005ca980();
    int Func_005ca9b0();
    void Func_005ca9f0();
    int Func_005cab90();
    void Func_005caf20(int);
    int Func_005caf30();
    int Func_005caf90();
    int Func_005cb5e0(int, int, int);
    int Func_005cb740();
    int Func_005cbae0(int);
    void Func_005cc6c0(int);
    void Func_005cc6d0(int, int);
    void Func_005cc6e0(int);
    int Func_005cc6f0(int);
    void Func_005cc7c0();
    int Func_005cc860(int);
    void Func_005cd610(int);
    int Func_005ce020();
    int Func_005d0010();
    int Func_005d0780();
    int Func_005d29c0(int);
    int Func_005d40b0(const char *, int);
    void Func_005d40b0(int, int);
    void Func_005d4220();
    void Func_005d43d0();
    int Func_005d4420();
    int Func_005d4470(int);
    void Func_005d44e0(int);
    int Func_005d45a0();
    void Func_005d45f0();
    int Func_005d46a0();
    void Func_005d4700(int, int);
    int Func_005d4740(int, int);
    int Func_005d47d0(int, unsigned char);
    int Func_005d4840();
    int Func_005d4890(int, int);
    int Func_005d4970();
    int Func_005d4a00(int, int, int, int);
    void Func_005d4ad0();
    int Func_005d4b40();
    void Func_005d4cf0(int);
    int Func_005d4d20(int);
    void Func_005d4dd0(int);
    int Func_005d4e60(int);
    int Func_006a6b90(int, int);
    int Func_006a6c80(int);
};

int Func_00406ba0();
int Func_0040a7c0(int, int, const char *, ...);
int Func_0040a7c0(int, int, int, ...);
int Func_004207c0(int);
int Func_00420850(int);
bool Func_005ca8a0(int, int);
float Func_005ca8e0();
void Func_005cb670(int, int);
int Func_005cc170(int);
int Func_005cc2c0(int);
int Func_005cc2f0(int);
void Func_005cc3b0(int);
int Func_005cfee0(int, const char *, int, int, const char *, int);
int Func_005cfee0(int, const char *, int, int, int);
int Func_005cfee0(int, int, int, int, const char *, int);
int Func_005cfee0(int, int, int, int, int);
void Func_005cfee0(int, int, int, int, int, int);
int Func_005d0230();
void Func_005d07c0(int, int);
void Func_005d07e0(int, int);
unsigned char Func_005d11a0(int, int);
int Func_005d4d50(int);
int Func_006a49d0(int);
int Func_006a6e50(int, int);
float Func_006a7130(int, int);
int Func_006aef20(int);
int Func_006aef40(int, int);
int Func_006aef80(int, int);
int Func_006af030(int, int);
int Func_006af080(int, int);
int Func_006af190(int, int);
int Func_006af240(int, int);
int Func_006af280(int, int);
float Func_006af380(int, int);
int Func_006af3d0(int, int);
int Func_006af410(int, int);
int Func_006af520(int, int);
int Func_006af570(int, int);
int Func_006af5c0(int);
int Func_006af600(int, float);
int Func_006af650(int, int);
int Func_006af700(int, int);
int Func_006af7b0(int, const char *);
int Func_006af7b0(int, int);
int Func_006af8c0(int, const char *);
int Func_006af8c0(int, int);
int Func_006af930(int, int);
int Func_006af990(int, int);
int Func_006afa10(int, int, int);
int Func_006afb00(int, int);
int Func_006afba0(int);
int Func_006afbf0(int, const char *);
int Func_006afbf0(int, int);
int Func_006afc90(int, int);
int Func_006afcf0(int, int);
int Func_006afd80(int, int, int);
int Func_006afe40(int, int);
int Func_006aff90(int);
int Func_006affa0(int);
int Func_006affb0(int, int);
int Func_006afff0(int, int);
int Func_006b0070(int, int);
int Func_006b00a0(int, int);
int Func_006b0180(int, int);
int Func_006b0330(int, int);
int Func_006b08e0(int, int, int);
int Func_006b0970(int, int);
int Func_006b0c00(int, int, int, const char *);
int Func_006b0ca0(int, int);
int Func_006b0cf0(int, const char *);
int Func_006b0ef0(int, int);
int Func_006b0f10(int, int);
int Func_006b0f30(int, int, int);
int Func_006b10f0(int, int, int);
int Func_006b12b0(int, const char *, int);
int Func_006b1f70(int, int, int, int);
int Func_006b83b0(int);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);
int Func_006ed41c(int, int);
void Lua_DoCallStackDump(lua_State *, int, int);
void ScriptVM_GCCallback(GCCALLBACK_REASON, lua_State *);
int Lua_DoCallStackDump(int, int, int);
int Lua_GetFrameInfo(lua_State *);
int Lua_LSOToScriptObject(int, int, int, int);
int ScriptVM_GCCallback(int, int);
int sprintf_safe(int, int, const char *, int);

class Class_00407c90 : public Unk {
public:
    int Func_005d29c0(int a0);
    void Func_005d43d0();
    int Func_005d4470(int a0);
    void Func_005d44e0(int a0);
    void Func_005d4700(int a0, int a1);
    int Func_005d4740(int a0, int a1);
    int Func_005d4840();
    int Func_005d4890(int a0, int a1);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_005ca5e0 : public Unk {
public:
    void Func_005ca5e0();

    char pad0[0x40];
    int m_40;
    int m_44;
    char pad48[0x8];
    int m_50;
};

class Class_005ca650 : public Unk {
public:
    int Func_005ca650();

    char pad0[0x50];
    int m_50;
    int m_54;
};

class Class_005ca870 : public Unk {
public:
    void Func_005ca870();

    char pad0[0x40];
    int m_40;
    char pad44[0x8];
    int m_4c;
    char pad50[0x8];
    int m_58;
};

class Class_005ca9b0 : public Unk {
public:
    void Func_005ca9f0();

    char pad0[0x4];
    int m_4;
};

class Class_005cada0 : public Unk {
public:
    void Func_005caf20(int a0);
};

class Class_005cb5e0 : public Unk {
public:
    int Func_005cb5e0(int a0, int a1, int a2);
};

class Class_005cb740 : public Unk {
public:
    void Func_005cc6c0(int a0);
    void Func_005cc6d0(int a0, int a1);
    int Func_005d0780();

    char pad0[0x8];
    int m_8;
};

class Class_005cc6e0 : public Unk {
public:
    void Func_005cc6e0(int a0);
};

class Class_005cc6f0 : public Unk {
public:
    void Func_005cc7c0();
};

class Class_005cc860 : public Unk {
public:
    int Func_005cc860(int a0);

    char pad0[0x8];
    int m_8;
};

class Class_005cd610 : public Unk {
public:
    void Func_005cd610(int a0);
};

class Class_005d40b0 : public Unk {
public:
    void Func_005d40b0(int a0, int a1);
};

class Class_005d4220 : public Unk {
public:
    void Func_005d4220();
};

class Class_005d4420 : public Unk {
public:
    int Func_005d4420();

    int m_0;
    int m_4;
};

class Class_005d45a0 : public Unk {
public:
    int Func_005d45a0();

    int m_0;
    int m_4;
};

class Class_005d45f0 : public Unk {
public:
    void Func_005d45f0();
    int Func_005d46a0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class Class_005d47d0 : public Unk {
public:
    int Func_005d47d0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_005d4970 : public Unk {
public:
    int Func_005d4970();
};

class Class_005d4a00 : public Unk {
public:
    int Func_005d4a00(int a0, int a1, int a2, int a3);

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

class Class_005d4ad0 : public Unk {
public:
    void Func_005d4ad0();

    char pad0[0x14];
    int m_14;
    int m_18;
};

class Class_005d4b40 : public Unk {
public:
    int Func_005d4b40();

    char pad0[0xc];
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

class Class_005d4cf0 : public Unk {
public:
    void Func_005d4cf0(int a0);
    int Func_005d4d20(int a0);
    void Func_005d4dd0(int a0);
    int Func_005d4e60(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x4];
    int m_20;
};

class DFConsole : public Unk {
public:
    bool AddString(const char *);
    static int AddStringf(int, const char *, int, int, int, int, int);
};

class EEntity : public Unk {
public:
    int DetachScript();
};

class EFileManager : public Unk {
public:
    bool Exists(const char *, EFileLoc);
    int GetFullPath(int, int, int, int);
};

class EFileStream : public Unk {
public:
    int Destruct();
};

class EGameTextureManager : public Unk {
public:
    int AutoReduceTextures(unsigned int);
};

class EHashBase : public Unk {
public:
    int Construct(EMemType);
    int Destruct();
    int Find(const char *, void *);
    int Rehash(unsigned int);
    int RemoveAll();
    int RemoveFromBucket(unsigned int, unsigned int);
    int Set(const char *, void *);
};

class EListBase : public Unk {
public:
    int AddTail_006a5300(void *);
    int Construct(int);
    int Destruct();
    int Find(int, int);
    int RemoveAll();
    int RemoveAt(int);
    int RemoveHead();
    int RemoveTail();
};

class ELoadSaveGame : public Unk {
public:
    int writeFileSig(EArray<EString> *, unsigned char *, int, void **);
};

class EProfileOneShot : public Unk {
public:
    int Construct(const char *);
    int Destruct();
};

class EScriptMessage : public Unk {
public:
    bool CleanupReferences();
    int Construct();
    int Createv(const char *, EScriptObject *, EScriptObject *, EMessagePriority, const char *, char *);
    int Destruct();
    bool Dispatch(lua_State *);
};

class EScriptObject : public Unk {
public:
    int Construct(EScriptVM *scriptVM);
    int Destruct();
    int GetName();
    int DebugGetName();
    void DelayedDelete();
    void CleanupReferences();
    unsigned char IsA(const char *str);
    int GetEntityClass();
    bool AttachToEntity(EEntity *entity);
    bool DetachFromEntity();
    int SetState(lua_State *L);
    bool CanHandleMessage(const char *str);
    bool HasFunction(const char *str);
    unsigned char GetTableValue_005cb410(const char *str, float &a1);
    unsigned char GetTableValue_005cb470(const char *str, const char **a1);
    unsigned char GetTableValue_005cb4a0(const char *str, EScriptObject **scriptObject);
    unsigned char SetTableValue_005cb4d0(const char *str, float a1);
    unsigned char SetTableValue_005cb510(const char *str, int a1);
    unsigned char SetTableValue_005cb540(const char *str, const char *str2);
    unsigned char SetTableValue_005cb570(const char *str, EScriptObject *scriptObject);
    int TableWriteToFile(EArray<EString> *a0, void **a1, const char *str, int a3, const char *str2);
    int DebugAppendClassPath(EString &a0);
    void ProcessMessages(lua_State *L);
    int GetMeshEntity();
    int GetLuaObj();
    static unsigned char CallMethodf(int a0, int a1, int a2, int a3);
    unsigned char CallMethodv(const char *str, const char *str2, char *a2);
    int SendMessage(const char *str, EScriptObject *scriptObject, const char *str2, EMessagePriority a3);
    static unsigned char CallMethodf(int, const char *, const char *, int, int);
    static unsigned char CallMethodf(int, int, const char *, int, int);
    unsigned char GetTableValue_005cb440(const char *, int);
    void Part_005caf90_1(int &a100, int &a101);

    int m_0;
    int m_4;
    char pad8[0x14];
    unsigned char m_1c;
    unsigned char m_1d;
    unsigned char m_1e;
    unsigned char m_1f;
    short m_20;
};

class EScriptObjectSoftReference : public Unk {
public:
    int Construct();
    void Destruct();
    void Release();
    int Find(const char *str);

    int m_0;
};

class EScriptThread : public Unk {
public:
    int Construct(lua_State *L);
    void InitThreadForRun(EScriptObject *scriptObject);
    void BindThread();
    void FreeThread();

    char pad0[0x40];
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    char pad5c[0x4];
    int m_60;
    int m_64;
};

class EScriptTimer : public Unk {
public:
    static double GetCurrentTimerTime();
    int Construct(EScriptVM *scriptVM, EScriptObject *scriptObject, float a2, unsigned short a3, unsigned short a4, const char *str);
    void Destruct();
    void CleanupReferences();
    int Construct(int, int, float, int, int, int);

    int m_0;
    int m_4;
    int m_8;
    double m_c;
    float m_14;
    unsigned short m_18;
};

class EScriptVM : public Unk {
public:
    void ProcessTimers();
    void GCThreadCallback(int a0);
    int Construct();
    int Destruct();
    void Shutdown();
    void onRunAllScripts(int a0);
    void CleanupReferences();
    void MarkContainedTablesAsReadOnly(bool a0);
    void ReadPackFile_005cccc0(EFileReader &fileReader);
    bool ReadPackFile_005cd2c0(const char *str, bool a1);
    int GetBaseClass(const char *str, const char *str2, bool a2);
    static bool ClassNameToFileName(const char *str, char *a1, const char *str2, bool a3);
    bool YieldThread(lua_State *L);
    static void MakeClassNameCanonical_005cd9f0(char *a0);
    static void MakeClassNameCanonical_005cda30(const char *str, char *a1, unsigned int a2);
    static void ClassNameToConstructorName(const char *str, char *a1, unsigned int a2);
    int CreateScriptObject1(const char *str, const char *str2, unsigned int a2, const char *str3, EEntity *entity);
    int GetThreadFromIndex(unsigned char a0);
    int GetNumFreeThreads();
    int GetNumUsedThreads();
    void FreeUnusedThreads();
    unsigned char GetFreeThreadIndex();
    void ReturnFreeThread(EScriptThread *scriptThread);
    void SendStateMessageToAllScripts(SCRIPT_STATE_MESSAGE a0);
    void CreateTimer(EScriptObject *scriptObject, float a1, unsigned short a2, unsigned short a3, const char *str);
    int FindTimer(EScriptObject *scriptObject, unsigned short a1, const char *str, int a3);
    void KillAllTimers(EScriptObject *scriptObject);
    bool KillTimer(EScriptObject *scriptObject, int a1, const char *str);
    void ProcessRemovals();
    static unsigned char CallFunctionf(int a0, int a1, int a2, int a3);
    bool CallFunctionv(const char *str, int a1, int a2, EScriptObject *scriptObject);
    bool RunLuaCommands(const char *str, EScriptObject *scriptObject, int a2, unsigned int a3);
    bool LoadAndRunLuaScript(const char *str, EScriptObject *scriptObject);
    int RegisterCutscene(EScriptObject *scriptObject);
    bool UnregisterCutscene(EScriptObject *scriptObject);
    int UnloadingLevel();
    void DumpDoFileArray(bool a0);
    int DebugDumpBaseClassHash();
    bool CutsceneOverride();
    int DelayedRemoveScript(EScriptObject *scriptObject);
    int RemoveScript(EScriptObject *scriptObject, bool a1);
    void QueueScriptMessagev(const char *str, EScriptObject *scriptObject, EScriptObject *scriptObject2, EMessagePriority a3, const char *str2, char *a5);
    void QueueScriptMessage_005cfe20(EScriptMessage *scriptMessage, EMessagePriority a1);
    int QueueScriptMessage_005cff50(const char *str, const char *str2, EScriptObject *scriptObject, EScriptObject *scriptObject2, EMessagePriority a4);
    int QueueConsoleCommand(const char *str);
    void ProcessConsoleCommands();
    int GetMostExpensiveScript(int a0);
    int RunAllScripts();
    int FindScriptByLuaPtr(const void *a0);
    int FindScriptByName(const char *str);
    int CleanUp();
    int ForceGarbageCollection();
    void DebugRunLineHook(lua_State *L, lua_Debug *a1);
    void DebugRunCallHook(lua_State *L, lua_Debug *a1);
    void DebugInstallLineHook(bool a0);
    void DebugInstallCallHook(bool a0);
    void DebugListAllScripts(EString &a0);
    int DebugParseLuaTable(char *a0, int a1);
    unsigned char DebugCreateLocalTable(const char *str);
    int DebugGetLuaTableEntries(const char *str, int a1);
    unsigned char CheckOrCreateTable(EScriptObject *scriptObject, const char *str);
    unsigned char GetLuaTableFromName(const char *str, bool a1);
    unsigned char GetScriptTableArrayValue_005d1620(const EScriptObject *scriptObject, const char *str, int a2, int a3);
    unsigned char GetScriptTableArrayValue_005d17b0(const EScriptObject *scriptObject, const char *str, int a2, int a3);
    unsigned char GetScriptTableArrayValue_005d1940(const EScriptObject *scriptObject, const char *str, int a2, int a3);
    unsigned char SetScriptTableArrayValue_005d1ad0(const EScriptObject *scriptObject, const char *str, int a2, const char *str2);
    unsigned char SetScriptTableArrayValue_005d1b70(const EScriptObject *scriptObject, const char *str, int a2, int a3);
    unsigned char SetScriptTableArrayValue_005d1c10(const EScriptObject *scriptObject, const char *str, int a2, float a3);
    unsigned char SetScriptTableBitfield(const EScriptObject *scriptObject, const char *str, unsigned int a2, bool a3);
    unsigned char GetScriptTableBitfield(const EScriptObject *scriptObject, const char *str, unsigned int a2);
    unsigned char SetScriptTableValueToBlankTable(const EScriptObject *scriptObject, const char *str);
    unsigned char SetScriptTableValue_005d1fb0(const EScriptObject *scriptObject, const char *str, EScriptObject *scriptObject2);
    unsigned char SetScriptTableValue_005d2050(const EScriptObject *scriptObject, const char *str, const char *str2);
    unsigned char SetScriptTableValueAsFloat(const EScriptObject *scriptObject, const char *str, int a2);
    unsigned char SetScriptTableValueAsId(const EScriptObject *scriptObject, const char *str, int a2);
    unsigned char SetScriptTableValue_005d2200(const EScriptObject *scriptObject, const char *str, float a2);
    unsigned char GetScriptTableValue_005d22a0(const EScriptObject *scriptObject, const char *str, int a2);
    unsigned char GetScriptTableValue_005d2390(const EScriptObject *scriptObject, const char *str, int a2);
    unsigned char GetScriptTableValueFromFloat(const EScriptObject *scriptObject, const char *str, int a2);
    unsigned char GetScriptTableValueFromId(const EScriptObject *scriptObject, const char *str, int a2);
    unsigned char GetScriptTableValue_005d25e0(const EScriptObject *scriptObject, const char *str, int a2);
    int GetCallStack(int a0);
    void TableWriteToFile(EArray<EString> *a0, void **a1, const char *str, int a3, const char *str2);
    void tableWriteRecurse(EArray<EString> *a0, void **a1, char *a2, int a3, const char *str);
    void GetScriptNamesFromTable(EScriptObject *scriptObject, EArray<EString> *a1, const char *str, char *a3);
    unsigned char GetTableArray_005d3780(EScriptObject *scriptObject, const char *str, EArray<EString> *a2);
    unsigned char GetTableArray_005d3970(EScriptObject *scriptObject, const char *str, EArray<int> *a2);
    unsigned char GetTableArray_005d3bb0(EScriptObject *scriptObject, const char *str, int a2);
    int DebugDumpDupeLSOs();
    void DoFile(const char *str, int a1);
    void PreloadLuaClass(const char *str);
    int GetLevelScriptObject();
    int GetGlobalScriptObject();
    bool InCutscene();
    static unsigned char CallFunctionf(int, const char *, const char *, int, int);
    bool CallFunctionv(const char *, const char *, char *, EScriptObject *);
    int CreateScriptObject(int, int, int, int, int, bool, bool, bool);
    int DebugRunCallHook(int, int);
    int DebugRunLineHook(int, int);
    int FindTimer(EScriptObject *, unsigned short, const char *, unsigned int *);
    int FindTimer(int, int, int, int);
    int GetBaseClass(int, const char *, int);
    unsigned char GetLuaTableFromName(int, int);
    int GetScriptNamesFromTable(int, int, int, int);
    unsigned char GetScriptTableValue_005d22a0(const EScriptObject *, const char *, EScriptObject **);
    unsigned char GetScriptTableValue_005d2390(const EScriptObject *, const char *, float &);
    unsigned char GetScriptTableValue_005d25e0(const EScriptObject *, const char *, const char **);
    int GetThreadFromIndex(int);
    unsigned char LoadLuaClass(int, int, int, int, int);
    static int MakeClassNameCanonical_005cd9f0(int);
    static int MakeClassNameCanonical_005cda30(int, int, int);
    int MarkContainedTablesAsReadOnly(int);
    int QueueScriptMessagev(int, int, int, int, int, int);
    int ReadPackFile_005cccc0(int);
    int RemoveScript(int, int);
    int ReturnFreeThread(int);
    bool RunLuaCommands(const char *, EScriptObject *, float *, unsigned int);
    int RunScript(int);
    int TableWriteToFile(int, int, int, int, int);
    int tableWriteRecurse(int, int, int, int, int);
    void Part_005cc3d0_1();
    void Part_005cca70_1(int &v26, int &v28);
    void Part_005cca70_2(int &a100, int &a101);
    int & Part_005ce130_91(int p, unsigned int n);
    void Part_005ce2c0_1(int &v5, int a0, int v11);
    void Part_005ce710_1(int &v5, int v11, int v21);
    void Part_005cf580_1(int &v28, int &v39);
    void Part_005d0940_1(int &a100, int a101);
    void Part_005d0940_2(int a100, int a101);
    void Part_005d3e20_1(int &a100, int a101);
    void Part_005d3e20_2(int &a100, int a101);
    void Part_005d3e20_3(int a100);
    void Part_005d3e20_5(int &a100, int a101);
    void Part_005d3e20_5(int &a100, int &a101, int a102);
    void Part_005d40c0_1(S12 &v21, int a0);

    unsigned char m_0;
    unsigned char m_1;
    unsigned char m_2;
    unsigned char m_3;
    int m_4;
    int m_8;
    char padc[0x10];
    unsigned char m_1c;
    unsigned char m_1d;
    char pad1e[0xf2];
    int m_110;
    int m_114;
    char pad118[0xc];
    int m_124;
    char pad128[0x4];
    int m_12c;
    int m_130;
    int m_134;
    char pad138[0x108];
    int m_240;
    char pad244[0x14];
    int m_258;
    char pad25c[0x10];
    int m_26c;
    char pad270[0x1c];
    int m_28c;
    float m_290;
    float m_294;
    char pad298[0x1c];
    float m_2b4;
    int m_2b8;
    char pad2bc[0xc];
    int m_2c8;
    char pad2cc[0x10];
    int m_2dc;
};

class EStream : public Unk {
public:
    int StreamString_2b(char *, int);
};

class GameApp : public Unk {
public:
    int CleanupDestroyedEntities(int);
    int DelayedDelete_004fa190(EEntity *);
    int DelayedDelete_004fa240(EScriptObject *);
};

class SingletonDFConsole : public Unk {
public:
    static int AddString(const char *);
    static int AddStringf(const char *);
    static int AddStringf(const char *, int);
    static int AddStringf(const char *, int, int, int);
    static int GetConsole();
};

// EScriptThread::EScriptThread(lua_State*)
int EScriptThread::Construct(lua_State *L)
{
    int v21;
    int v11;
    int v5;

    m_48 = (int)L;
    v5 = (int)_aligned_malloc(120, 16);
    m_40 = v5;
    v11 = (int)_aligned_malloc(120, 16);
    m_44 = v11;
    Func_006b0330(m_40, 0x400);  // luaD_init
    v21 = (int)_aligned_malloc(0x6000, 16);
    m_50 = v21;
    m_54 = 0x6000;
    Func_006ed06e(m_50, 220, m_54);  // msvcr90.dll!memset
    return (int)this;
}

void Class_005ca5e0::Func_005ca5e0()
{
    int v21;
    int v11;
    int v5;

    Func_006b1f70(m_40, *(int *)(m_40 + 4), 0, -1);  // luaM_realloc_sized
    v5 = m_40;
    _aligned_free((void *)v5);
    v11 = m_44;
    _aligned_free((void *)v11);
    v21 = m_50;
    _aligned_free((void *)v21);
}

int Class_005ca650::Func_005ca650()
{
    return m_54 + m_50 + -4;
}

// EScriptThread::InitThreadForRun(EScriptObject*)
void EScriptThread::InitThreadForRun(EScriptObject *scriptObject)
{
    m_58 = (int)scriptObject;
    m_4c = 1;
}

// EScriptThread::BindThread()
void EScriptThread::BindThread()
{
    *(int *)m_44 = *(int *)m_48;
    *(int *)(m_44 + 4) = *(int *)(m_48 + 4);
    *(int *)(m_44 + 8) = *(int *)(m_48 + 8);
    *(int *)(m_44 + 12) = *(int *)(m_48 + 12);
    *(int *)(m_44 + 16) = *(int *)(m_48 + 16);
    *(int *)m_48 = *(int *)m_40;
    *(int *)(m_48 + 4) = *(int *)(m_40 + 4);
    *(int *)(m_48 + 8) = *(int *)(m_40 + 8);
    *(int *)(m_48 + 12) = *(int *)(m_40 + 12);
    *(int *)(m_48 + 16) = *(int *)(m_40 + 16);
    m_64 = *(int *)(m_48 + 36);
    m_60 = *(int *)(m_48 + 32);
    *(int *)(m_48 + 36) = (int)this;
    *(int *)(m_48 + 32) = m_58;
}

// EScriptThread::FreeThread()
void EScriptThread::FreeThread()
{
    *(int *)m_40 = *(int *)m_48;
    *(int *)(m_40 + 4) = *(int *)(m_48 + 4);
    *(int *)(m_40 + 8) = *(int *)(m_48 + 8);
    *(int *)(m_40 + 12) = *(int *)(m_48 + 12);
    *(int *)(m_40 + 16) = *(int *)(m_48 + 16);
    *(int *)m_48 = *(int *)m_44;
    *(int *)(m_48 + 4) = *(int *)(m_44 + 4);
    *(int *)(m_48 + 8) = *(int *)(m_44 + 8);
    *(int *)(m_48 + 12) = *(int *)(m_44 + 12);
    *(int *)(m_48 + 16) = *(int *)(m_44 + 16);
    *(int *)(m_48 + 36) = m_64;
    *(int *)(m_48 + 32) = m_60;
}

void Class_005ca870::Func_005ca870()
{
    *(int *)m_40 = *(int *)(m_40 + 4);
    m_58 = 0;
    m_4c = 0;
}

bool Func_005ca8a0(int a0, int a1)
{
    return *(double *)(*(int *)a0 + 12) < *(double *)(*(int *)a1 + 12);
}

// EScriptTimer::GetCurrentTimerTime()
double EScriptTimer::GetCurrentTimerTime()
{
    double v5;

    v5 = *(double *)(g_78bc20 + 0x150);
    return v5;
}

// EScriptTimer::EScriptTimer(EScriptVM*, EScriptObject*, float, unsigned short, unsigned short, char const*)
int EScriptTimer::Construct(EScriptVM *scriptVM, EScriptObject *scriptObject, float a2, unsigned short a3, unsigned short a4, const char *str)
{
    m_0 = (int)scriptVM;
    m_4 = (int)scriptObject;
    m_8 = 0;
    *(unsigned short *)((int)this + 0x18) = a3;
    *(double *)((int)this + 0xc) = Func_005ca8e0() + a2;  // EScriptTimer::GetCurrentTimerTime()
    *(float *)((int)this + 0x14) = (a4 & 1) ? 0.0f : a2;
    if (str != 0) {
        m_8 = Func_006a6e50((int)str, 4);  // StrDup
    }
    return (int)this;
}

// EScriptTimer::~EScriptTimer()
void EScriptTimer::Destruct()
{
    int v5;

    v5 = m_8;
    _aligned_free((void *)v5);
}

// EScriptTimer::CleanupReferences()
void EScriptTimer::CleanupReferences()
{
    if (m_4 != 0 && Bool((int)(*(unsigned char *)(m_4 + 30) != 0))) {
        Func_005ca9f0();
    }
}

void Class_005ca9b0::Func_005ca9f0()
{
    m_4 = 0;
}

// Lua_DoCallStackDump(lua_State*, int, int)
void Lua_DoCallStackDump(lua_State *L, int a1, int a2)
{
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    S16 v26;
    S64 v21;
    int v11;
    int v5;

    v5 = a1 + 1;
    v70 = v5 + a2;
    v83 = SingletonDFConsole::GetConsole();
    if (v83 == 0) {
        return;
    }
    ((DFConsole *)v83)->AddString("* Stack Trace");
    while (Func_006b0f30((int)L, v5, (int)&v59)) {  // lua_getstack
        if (!Func_006b12b0((int)L, "lnS", (int)&v59)) {  // lua_getinfo
            SingletonDFConsole::AddString("Error Getting lua stack info");
            return;
        }
        v91 = (int)&v21;
        while (K(1)) {
            v91 = (int)strchr((const char *)v91, 92);
            if (v91 == 0) {
                v91 = (int)&v21;
                break;
            } else {
                v91 = v91 + 1;
            }
            if (!_strnicmp((const char *)v91, "scripts\\", 8)) {
                v91 = v91 + 8;
                break;
            }
        }
        DFConsole::AddStringf(v83, "%d: %-25s (line %4d, file '%s) (%s)", v5, v39, v45, v91, v28);
        v5 = v5 + 1;
        if (v5 == v70) {
            break;
        }
    }
    if (v5 == 1) {
        ((DFConsole *)v83)->AddString("** No Stack Trace Available");
    }
}

// EScriptObjectSoftReference::EScriptObjectSoftReference()
int EScriptObjectSoftReference::Construct()
{
    m_0 = -1;
    return (int)this;
}

// EScriptObjectSoftReference::~EScriptObjectSoftReference()
void EScriptObjectSoftReference::Destruct()
{
    Func_005cab90();  // EScriptObjectSoftReference::Release()
}

// EScriptObjectSoftReference::Release()
void EScriptObjectSoftReference::Release()
{
    int v11;
    int v5;

    if (m_0 != -1) {
        v5 = g_78bc20 + 0x9a34;
        v11 = *(int *)(v5 + 8);
        Func_006b0070(v11, m_0);  // lua_unref
        m_0 = -1;
    }
}

// EScriptObjectSoftReference::Find(char const*)
int EScriptObjectSoftReference::Find(const char *str)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = 0;
    v28 = g_78bc20 + 0x9a34;
    v21 = *(int *)(v28 + 8);
    v5 = Func_006aef20(v21);  // lua_gettop
    if (m_0 != -1) {
        v26 = Func_006afb00(v21, m_0);  // lua_getref
        if (v26 != 0 && Func_006af080(v21, -1) == 4) {  // lua_type
            Func_006af7b0(v21, "m_pScriptObject");  // lua_pushstring
            Func_006af930(v21, -2);  // lua_gettable
            v11 = Func_006af520(v21, -1);  // lua_touserdata
            if (v11 == 1) {
                v11 = 0;
            }
        }
    }
    if (v11 == 0) {
        Func_005cab90();  // EScriptObjectSoftReference::Release()
        v39 = g_78bc20 + 0x9a34;
        v11 = ((EScriptVM *)v39)->FindScriptByName(str);
        if (v11 != 0) {
            Func_006afb00(v21, *(short *)(v11 + 32));  // lua_getref
            m_0 = Func_006afe40(v21, 0);  // lua_ref
        }
    }
    Func_006aef40(v21, v5);  // lua_settop
    return v11;
}

// EScriptObject::EScriptObject(EScriptVM*)
int EScriptObject::Construct(EScriptVM *scriptVM)
{
    int v11;
    S12 v5;

    m_0 = 0;
    v11 = (int)this + 4;
    ((EListBase *)v11)->Construct(1);
    ((Bits8<0, 1> *)&m_1c)->v = 0;
    ((Bits8<1, 1> *)&m_1c)->v = 0;
    ((Bits8<2, 1> *)&m_1c)->v = 0;
    ((Bits8<3, 1> *)&m_1c)->v = 0;
    ((Bits8<4, 1> *)&m_1c)->v = 0;
    ((Bits8<5, 1> *)&m_1c)->v = 0;
    m_1d = 0;
    m_1e = 0;
    m_1f = 0;
    (*(unsigned short *)&m_20) = 0;
    return (int)this;
}

// EScriptObject::~EScriptObject()
int EScriptObject::Destruct()
{
    if (!m_1e) {
        Func_005caf30();  // EScriptObject::DelayedDelete()
    }
    m_1e = 2;
    Func_005caf20(0);
    m_0 = -0x21524111;
    while (!Bool((int)(m_4 == 0))) {
        delete (D_005c9900 *)((EListBase *)((int)this + 4))->RemoveHead();
    }
    return ((EListBase *)((int)this + 4))->Destruct();
}

// EScriptObject::GetName() const
int EScriptObject::GetName()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = g_78bc20 + 0x9a34;
    v21 = *(int *)(v26 + 8);
    v11 = Func_006aef20(v21);  // lua_gettop
    v5 = 0;
    Func_006afb00(v21, m_20);  // lua_getref
    Func_006af7b0(v21, "Name");  // lua_pushstring
    Func_006af930(v21, -2);  // lua_gettable
    if (Func_006af240(v21, -1)) {  // lua_isstring
        v5 = Func_006af410(v21, -1);  // lua_tostring
    }
    Func_006aef40(v21, v11);  // lua_settop
    return v5;
}

// EScriptObject::DebugGetName() const
int EScriptObject::DebugGetName()
{
    return GetName();
}

void Class_005cada0::Func_005caf20(int a0)
{
}

// EScriptObject::DelayedDelete()
void EScriptObject::DelayedDelete()
{
    int v11;
    int v5;

    if (m_20) {
        v5 = g_78bc20 + 0x9a34;
        v11 = *(int *)(v5 + 8);
        Func_006b0070(v11, m_20);  // lua_unref
        (*(unsigned short *)&m_20) = 0;
    }
    m_1e = 1;
}

inline void EScriptObject::Part_005caf90_1(int &a100, int &a101)
{
    int v28;
    int v26;
    int v21;
    S16 v11;
    int v5;
    v5 = *(int *)(a100 + 8);
    if (((EScriptMessage *)v5)->CleanupReferences()) {
        ((Unk *)&a101)->Func_005d4420();
    } else {
        v28 = (int)&a100;
        v26 = a101;
        v21 = *(int *)v28;
        *(int *)v28 = *(int *)*(int *)v28;
    }
}

// EScriptObject::CleanupReferences()
void EScriptObject::CleanupReferences()
{
    int v11;
    int v5;

    if (m_0 != 0 && Bool((int)((*(int *)(m_0 + 100) & 3) != 0))) {
        m_0 = 0;
    }
    v11 = (int)this + 4;
    v5 = !K(0) ? (int)Enum(*(int *)(v11 + 16)) : (int)Enum(*(int *)(v11 + 20));
    while (Bool((int)(v5 != 0))) {
        Part_005caf90_1(v5, v11);
    }
}

// EScriptObject::IsA(char const*) const
unsigned char EScriptObject::IsA(const char *str)
{
    unsigned char v5;

    v5 = 0;
    if (EScriptObject::CallMethodf((int)this, "IsA", "s/b", (int)str, (int)&v5)) {
        return v5;
    } else {
        return 0;
    }
}

// EScriptObject::GetEntityClass() const
int EScriptObject::GetEntityClass()
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    if (GetTableValue_005cb440("EntityType", (int)&v21)) {
        if (v21 == -1) {
            return 0;
        }
        v5 = Func_00420850(v21);
        if (v5 == 0) {
            GetName();
        }
    } else {
        if (GetTableValue_005cb470("EntityType", (const char **)&v11)) {
            v5 = Func_004207c0(v11);
            if (v5 == 0) {
                GetName();
            }
        }
    }
    if (v5 == 0) {
        v5 = (int)&g_7834b4_c;
    }
    return v5;
}

// EScriptObject::AttachToEntity(EEntity*)
bool EScriptObject::AttachToEntity(EEntity *entity)
{
    int v5;

    v5 = *(int *)((int)entity + 12);
    if (v5 != 0) {
        return false;
    }
    if (m_0 != 0) {
        return false;
    }
    *(int *)((int)entity + 12) = (int)this;
    m_0 = (int)entity;
    ((Bits8<4, 1> *)&m_1c)->v = 0;
    return true;
}

// EScriptObject::DetachFromEntity()
bool EScriptObject::DetachFromEntity()
{
    int v5;

    if (m_0 == 0) {
        return false;
    }
    v5 = m_0;
    *(int *)(v5 + 12) = 0;
    m_0 = 0;
    ((Bits8<4, 1> *)&m_1c)->v = 1;
    return true;
}

// EScriptObject::SetState(lua_State*)
int EScriptObject::SetState(lua_State *L)
{
    int v21;
    int v11;
    int v5;

    if (Func_006aef20((int)L) < 1) {  // lua_gettop
        return Func_006b0cf0((int)L, "ScriptVM: Wrong call to SetState. Usage: object:SetState(object.NewState);");  // lua_error
    }
    if (Func_006af080((int)L, 1) != 4 || (Func_006af080((int)L, 2) != 5 && Func_006af080((int)L, 2) != 1)) {  // lua_type
        return Func_006b0cf0((int)L, "ScriptVM: Wrong args passed to SetState. Usage: object:SetState(object.NewState);");  // lua_error
    }
    Func_006af7b0((int)L, "CurrentState");  // lua_pushstring
    Func_006af030((int)L, 2);  // lua_pushvalue
    Func_006afc90((int)L, 1);  // lua_settable
    if (Func_006af080((int)L, 2) == 1) {  // lua_type
        ((Bits8<2, 1> *)&m_1c)->v = 1;
    } else {
        ((Bits8<2, 1> *)&m_1c)->v = 0;
    }
    if (m_1f) {
        v11 = g_78bc20 + 0x9a34;
        v5 = ((EScriptVM *)v11)->GetThreadFromIndex(m_1f);
        v21 = *(int *)(v5 + 76);
        if (v21 == 4) {
            m_1f = 0;
            ((Unk *)v5)->Func_005ca870();
            ((EScriptVM *)(g_78bc20 + 0x9a34))->ReturnFreeThread(v5);
        }
    }
}

// EScriptObject::CanHandleMessage(char const*)
bool EScriptObject::CanHandleMessage(const char *str)
{
    S304 v5;

    sprintf_safe((int)&v5, 0x12c, "on%s", (int)str);
    return HasFunction((const char *)&v5);
}

// EScriptObject::HasFunction(char const*)
bool EScriptObject::HasFunction(const char *str)
{
    int v11;
    int v5;

    v11 = g_78bc20 + 0x9a34;
    v5 = *(int *)(v11 + 8);
    Func_006afb00(v5, m_20);  // lua_getref
    Func_006af7b0(v5, (int)str);  // lua_pushstring
    Func_006af930(v5, -2);  // lua_gettable
    if (Func_006af080(v5, -1) != 5) {  // lua_type
        Func_006aef40(v5, -3);  // lua_settop
        return false;
    }
    Func_006aef40(v5, -3);  // lua_settop
    return true;
}

// EScriptObject::GetTableValue(char const*, float&) const
unsigned char EScriptObject::GetTableValue_005cb410(const char *str, float &a1)
{
    int v5;

    v5 = g_78bc20 + 0x9a34;
    return ((EScriptVM *)v5)->GetScriptTableValue_005d2390((const EScriptObject *)this, str, a1);
}

// EScriptObject::GetTableValue(char const*, char const*&) const
unsigned char EScriptObject::GetTableValue_005cb470(const char *str, const char **a1)
{
    int v5;

    v5 = g_78bc20 + 0x9a34;
    return ((EScriptVM *)v5)->GetScriptTableValue_005d25e0((const EScriptObject *)this, str, a1);
}

// EScriptObject::GetTableValue(char const*, EScriptObject*&) const
unsigned char EScriptObject::GetTableValue_005cb4a0(const char *str, EScriptObject **scriptObject)
{
    int v5;

    v5 = g_78bc20 + 0x9a34;
    return ((EScriptVM *)v5)->GetScriptTableValue_005d22a0((const EScriptObject *)this, str, scriptObject);
}

// EScriptObject::SetTableValue(char const*, float)
unsigned char EScriptObject::SetTableValue_005cb4d0(const char *str, float a1)
{
    int v5;

    v5 = g_78bc20 + 0x9a34;
    return ((EScriptVM *)v5)->SetScriptTableValue_005d2200((const EScriptObject *)this, str, a1);
}

// EScriptObject::SetTableValue(char const*, int)
unsigned char EScriptObject::SetTableValue_005cb510(const char *str, int a1)
{
    int v5;

    v5 = g_78bc20 + 0x9a34;
    return ((EScriptVM *)v5)->SetScriptTableValueAsFloat((const EScriptObject *)this, str, a1);
}

// EScriptObject::SetTableValue(char const*, char const*)
unsigned char EScriptObject::SetTableValue_005cb540(const char *str, const char *str2)
{
    int v5;

    v5 = g_78bc20 + 0x9a34;
    return ((EScriptVM *)v5)->SetScriptTableValue_005d2050((const EScriptObject *)this, str, str2);
}

// EScriptObject::SetTableValue(char const*, EScriptObject*)
unsigned char EScriptObject::SetTableValue_005cb570(const char *str, EScriptObject *scriptObject)
{
    int v5;

    v5 = g_78bc20 + 0x9a34;
    return ((EScriptVM *)v5)->SetScriptTableValue_005d1fb0((const EScriptObject *)this, str, scriptObject);
}

// EScriptObject::TableWriteToFile(EArray<EString>*, void*&, char const*, EList<char*>*, char const*)
int EScriptObject::TableWriteToFile(EArray<EString> *a0, void **a1, const char *str, int a3, const char *str2)
{
    return ((EScriptVM *)(g_78bc20 + 0x9a34))->TableWriteToFile((int)a0, (int)a1, (int)str, a3, (int)str2);
}

int Class_005cb5e0::Func_005cb5e0(int a0, int a1, int a2)
{
    return ((EScriptVM *)(g_78bc20 + 0x9a34))->GetScriptNamesFromTable((int)this, a0, a1, a2);
}

// EScriptObject::DebugAppendClassPath(EString&)
int EScriptObject::DebugAppendClassPath(EString &a0)
{
    int v11;
    int v5;

    v11 = g_78bc20 + 0x9a34;
    v5 = *(int *)(v11 + 8);
    Func_006afb00(v5, m_20);  // lua_getref
    Func_005cb670(v5, (int)&a0);
    return Func_006aef40(v5, -2);  // lua_settop
}

void Func_005cb670(int a0, int a1)
{
    int v21;
    S20 v11;
    S60 v5;

    if (Func_006af080(a0, -1) != 4) {  // lua_type
        return;
    }
    Func_006af7b0(a0, "Parent");  // lua_pushstring
    Func_006af990(a0, -2);  // lua_rawget
    Func_005cb670(a0, a1);
    Func_006aef40(a0, -2);  // lua_settop
    Func_006af7b0(a0, "Type");  // lua_pushstring
    Func_006af990(a0, -2);  // lua_rawget
    if (Func_006af240(a0, -1)) {  // lua_isstring
        ((Unk *)a1)->Func_004ea8a0(":", -1);
        v21 = Func_006af410(a0, -1);  // lua_tostring
        ((Unk *)a1)->Func_004ea8a0(v21, -1);
    }
    Func_006aef40(a0, -2);  // lua_settop
}

// EScriptVM::ProcessTimers()
void EScriptVM::ProcessTimers()
{
    S12 v83;
    double v70;
    int v59;
    unsigned char v45;
    unsigned char v39;
    unsigned short v28;
    int v26;
    int v21;
    S52 v11;
    double v5;

    v5 = Func_005ca8e0();  // EScriptTimer::GetCurrentTimerTime()
    while (((unsigned int)*(int *)K(m_12c) >> 5 & 0x7ffffff)) {
        v21 = *(int *)Elem<8, 4>(m_12c, 0);
        if (*(int *)(v21 + 4) == 0 || ((Bits8<0, 1> *)&*(unsigned char *)(*(int *)(v21 + 4) + 28))->v) {
            ((Unk *)m_12c)->Func_005d44e0(0);
            delete (D_005ca980 *)v21;
            continue;
        }
        if (v5 < *(double *)(v21 + 12)) {
            return;
        }
        v26 = *(int *)(v21 + 4);
        v28 = *(unsigned short *)(v21 + 24);
        v45 = *(int *)(v21 + 8) != 0;
        _snprintf((char *)(int)&v11, 50, "onTimer%s", v45 ? *(int *)(v21 + 8) : (int)"");
        *(char *)((char *)&v11 + 49) = 0;
        if (*(float *)(v21 + 20) <= 0.0f) {
            ((Unk *)m_12c)->Func_005d44e0(0);
            delete (D_005ca980 *)v21;
        } else {
            v70 = fmod(v5 - *(double *)(v21 + 12), *(float *)(v21 + 20));
            *(double *)(v21 + 12) = *(float *)(v21 + 20) - v70 + v5;
            Space<48>();
            ((Unk *)Slot(m_12c))->Func_005d4700(0, 0);
        }
        if (v45) {
            v39 = EScriptObject::CallMethodf(v26, (int)&v11, "io", v28, v26);
        } else {
            sprintf_safe((int)&v83, 10, "%i", v28);
            v39 = EScriptObject::CallMethodf(v26, (int)&v11, "so", (int)&v83, v26);
        }
        if (!v39) {
            ((EScriptObject *)v26)->GetName();
        }
    }
}

// EScriptObject::ProcessMessages(lua_State*)
void EScriptObject::ProcessMessages(lua_State *L)
{
    int v5;

    while (Slot(m_4) != 0) {
        v5 = ((EListBase *)((int)this + 4))->RemoveHead();
        ((EScriptMessage *)v5)->Dispatch(L);
        delete (D_005c9900 *)v5;
    }
}

// EScriptObject::GetMeshEntity()
int EScriptObject::GetMeshEntity()
{
    if (m_0 != 0 && ((V4_b *)m_0)->Call()) {
        return m_0;
    } else {
        return 0;
    }
}

// EScriptObject::GetLuaObj()
int EScriptObject::GetLuaObj()
{
    int v21;
    int v11;
    int v5;

    v21 = g_78bc20 + 0x9a34;
    v11 = *(int *)(v21 + 8);
    Func_006afb00(v11, m_20);  // lua_getref
    v5 = Func_006af570(v11, -1);  // lua_topointer
    Func_006aef40(v11, -2);  // lua_settop
    return v5;
}

// EScriptVM::GCThreadCallback(void (*)(lua_State*))
void EScriptVM::GCThreadCallback(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(m_8 + 36);
    v11 = 0;
    for (; (unsigned int)v11 < 64; v11 = v11 + 1) {
        if (Bool((int)((1 << (v11 & 31) & ((int *)((int)this + 0x238))[(unsigned int)v11 >> 5]) != 0))) {
            v21 = ((int *)((int)this + 0x138))[v11];
            if (v5 != v21) {
                v26 = *(int *)(v21 + 64);
                ((int (*)(int))a0)(v26);
            }
        }
    }
}

// EScriptVM::EScriptVM()
int EScriptVM::Construct()
{
    int v92;
    int v91;
    S12 v83;
    int v70;
    S12 v59;
    int v45;
    S12 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S12 v5;

    m_0 = 0;
    m_1 = 0;
    m_2 = 0;
    m_3 = 0;
    m_8 = 0;
    m_110 = 0;
    v11 = (int)this + 0x114;
    ((EListBase *)v11)->Construct(1);
    m_12c = 0;
    v28 = (int)this + 0x238;
    v21 = K(0) ? -1 : 0;
    v26 = 0;
    for (; (unsigned int)v26 < 2; v26 = v26 + 1) {
        ((int *)v28)[v26] = v21;
    }
    v45 = (int)this + 0x240;
    ((EListBase *)v45)->Construct(1);
    v70 = (int)this + 0x258;
    ((EListBase *)v70)->Construct(1);
    v91 = (int)this + 0x270;
    ((EListBase *)v91)->Construct(1);
    ((Unk *)((int)this + 0x29c))->Func_00484550(0, 0);
    ((Unk *)((int)this + 0x2a8))->Func_00484550(0, 0);
    v92 = (int)this + 0x2bc;
    ((EHashBase *)v92)->Construct((EMemType)4);
    return (int)this;
}

// EScriptVM::~EScriptVM()
int EScriptVM::Destruct()
{
    int v26;
    S8 v21;
    int v11;
    S8 v5;

    ((EHashBase *)((int)this + 0x2bc))->Destruct();
    v11 = (int)this + 0x2a8;
    ((Unk *)v11)->Func_00485280();
    ((Unk *)v11)->Func_00408960(0, 0);
    v26 = (int)this + 0x29c;
    ((Unk *)v26)->Func_00485280();
    ((Unk *)v26)->Func_00408960(0, 0);
    ((EListBase *)((int)this + 0x270))->Destruct();
    ((EListBase *)((int)this + 0x258))->Destruct();
    ((EListBase *)((int)this + 0x240))->Destruct();
    return ((EListBase *)((int)this + 0x114))->Destruct();
}

int Func_005cc170(int a0)
{
    int v5;

    if (*(int *)(a0 + 32) != 0) {
        v5 = *(int *)(a0 + 32);
        if (((Bits8<3, 1> *)&*(unsigned char *)(v5 + 28))->v) {
            ((EScriptObject *)v5)->GetName();
        } else {
            if (strcmp((const char *)(((EScriptObject *)v5)->GetName()), (const char *)((int)"Dart")) == 0) {
                SingletonDFConsole::AddString("Got Error in Dart's script... Will not remove");
            } else {
                if (strcmp((const char *)(((EScriptObject *)v5)->GetName()), (const char *)((int)"LevelScript")) == 0) {
                    SingletonDFConsole::AddString("Got Error in LevelScript script... Will not remove");
                } else {
                    ((EScriptVM *)(g_78bc20 + 0x9a34))->DelayedRemoveScript((EScriptObject *)(*(int *)(a0 + 32)));
                }
            }
        }
    }
    return 0;
}

int Func_005cc2c0(int a0)
{
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005d40b0("Tried to set value in shared base class table", a0);
    return 0;
}

int Func_005cc2f0(int a0)
{
    Func_006af7b0(a0, "Parent");  // lua_pushstring
    Func_006af990(a0, 1);  // lua_rawget
    while (Func_006af080(a0, -1) != 1) {  // lua_type
        Func_006af030(a0, 2);  // lua_pushvalue
        Func_006af990(a0, -2);  // lua_rawget
        if (Func_006af080(a0, -1) != 1) {  // lua_type
            return 1;
        }
        Func_006aef40(a0, -2);  // lua_settop
        Func_006af7b0(a0, "Parent");  // lua_pushstring
        Func_006af990(a0, -2);  // lua_rawget
        Func_006aef80(a0, -2);  // lua_remove
    }
    Func_006af5c0(a0);  // lua_pushnil
    return 1;
}

void Func_005cc3b0(int a0)
{
    ((Unk *)(g_78bc20 + 0x9a34))->Func_005cbae0(a0);  // EScriptVM::GCThreadCallback(void (*)(lua_State*))
}

struct Del1_005cc3d0
{
    ~Del1_005cc3d0()
    {
        ((Unk *)(int)this)->Func_005d4840();
        ((Unk *)(int)this)->Func_00408960(0, 0);
    }
    void operator delete(void *p) { _aligned_free(p); }
};

inline void EScriptVM::Part_005cc3d0_1()
{
    int v11;
    int v5;
    v5 = K(0) ? -1 : 0;
    v11 = 0;
    for (; (unsigned int)v11 < 2; v11 = v11 + 1) {
        ((int *)((int)this + 0x238))[v11] = v5;
    }
}

// EScriptVM::Shutdown()
void EScriptVM::Shutdown()
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)*(int *)Slot(m_12c) >> 5 & 0x7ffffff); v5 = v5 + 1) {
        delete (D_005ca980 *)((int *)*(int *)(m_12c + 8))[v5];
        Space<16>();
    }
    delete (Del1_005cc3d0 *)m_12c;
    m_12c = 0;
    delete (FR *)(m_4);
    m_4 = 0;
    ((Unk *)((int)this + 0x29c))->Func_00485280();
    ((Unk *)((int)this + 0x2a8))->Func_00485280();
    while (!Bool((int)(m_114 == 0))) {
        v11 = *(int *)(Slot(m_124) + 8);
        if (!((Bits8<0, 1> *)&*(unsigned char *)(v11 + 28))->v) {
            ((EScriptObject *)v11)->DebugGetName();
        }
        RemoveScript(v11, 1);
    }
    ((GameApp *)g_78bc20)->CleanupDestroyedEntities(0);
    delete (D_005d4ad0 *)m_2dc;
    v21 = 0;
    for (; (unsigned int)v21 < 64; v21 = v21 + 1) {
        delete (D_005ca5e0 *)((int *)((int)this + 0x138))[v21];
        ((int *)((int)this + 0x138))[v21] = 0;
    }
    Part_005cc3d0_1();
    m_130 = 0;
    m_134 = 0;
    if (m_8 != 0) {
        Func_006b83b0(m_8);  // lua_close
    }
    m_8 = 0;
    m_110 = 0;
    ((EHashBase *)((int)this + 0x2bc))->RemoveAll();
    ((EHashBase *)((int)this + 0x2bc))->Rehash(7);
    m_0 = 0;
}

void Class_005cb740::Func_005cc6c0(int a0)
{
}

void Class_005cb740::Func_005cc6d0(int a0, int a1)
{
}

void Class_005cc6e0::Func_005cc6e0(int a0)
{
}

// EScriptVM::onRunAllScripts(bool)
void EScriptVM::onRunAllScripts(int a0)
{
    int v5;

    if (((Bits8<0, 1> *)&m_1c)->v) {
        return;
    }
    v5 = 1 << a0;
    if (!(m_1d & v5)) {
        ((Unk *)(g_78bc20 + 0x9a34))->Func_005cc6c0(1);
        ((Unk *)(g_78bc20 + 0x9a34))->Func_005cc6d0(1, (int)this);
        Func_005cfee0((int)this, g_780b10_a[a0], 0, 1, 0);
        ((Unk *)(g_78bc20 + 0x9a34))->Func_005cc6d0(0, (int)this);
        ((Unk *)(g_78bc20 + 0x9a34))->Func_005cc6c0(0);
        m_1d |= v5;
    }
}

void Class_005cc6f0::Func_005cc7c0()
{
    Func_005cc6f0(0);  // EScriptVM::onRunAllScripts(bool)
    if (((Bits8<2, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v) {
        switch ((int)Enum(*(int *)(g_78bc20 + 0x9a30))) {
        case 0:
            Func_005cc6f0(1);  // EScriptVM::onRunAllScripts(bool)
            return;
        case 1:
            Func_005cc6f0(1);  // EScriptVM::onRunAllScripts(bool)
            Func_005cc6f0(2);  // EScriptVM::onRunAllScripts(bool)
            return;
        }
        Func_005cc6f0(1);  // EScriptVM::onRunAllScripts(bool)
        Func_005cc6f0(2);  // EScriptVM::onRunAllScripts(bool)
        Func_005cc6f0(3);  // EScriptVM::onRunAllScripts(bool)
    }
}

int Class_005cc860::Func_005cc860(int a0)
{
    int v39;
    int v28;
    int v26;
    S96 v21;
    int v11;
    int v5;

    v26 = 1;
    v5 = Func_006aef20(a0);  // lua_gettop
    while (Func_006b0f30(a0, v26++, (int)&v21)) {  // lua_getstack
        v28 = 1;
        while (v39 = Func_006b10f0(m_8, (int)&v21, v28++)) {  // lua_getlocal
            if (strcmp((const char *)(v39), (const char *)("self")) == 0 && Func_006af080(a0, -1) != 1) {  // lua_type
                if (Func_006af080(a0, -1) != 4) {  // lua_type
                    SingletonDFConsole::AddStringf("Error getting value of 'self' in GetCallersName");
                    Lua_DoCallStackDump(a0, 0, 0);
                    Func_006aef40(a0, v5);  // lua_settop
                    return g_780b2c;
                }
                Func_006af7b0(a0, "Name");  // lua_pushstring
                Func_006af930(a0, -2);  // lua_gettable
                if (!Func_006af240(a0, -1)) {  // lua_isstring
                    Func_006aef40(a0, v5);  // lua_settop
                    return g_780b2c;
                }
                v11 = Func_006af410(a0, -1);  // lua_tostring
                Func_006aef40(a0, -2);  // lua_settop
                return v11;
            }
            Func_006aef40(a0, -2);  // lua_settop
        }
    }
    return g_780b2c;
}

inline void EScriptVM::Part_005cca70_1(int &v26, int &v28)
{
    int v91;
    v91 = *(int *)(v26 + 8);
    Space<16>();
    if (*(unsigned char *)(v91 + 30)) {
        ((Unk *)&v28)->Func_005d45a0();
    } else {
        NextR(v26, v28);
    }
}

inline void EScriptVM::Part_005cca70_2(int &a100, int &a101)
{
    NextR(a100, a101);
}

// EScriptVM::CleanupReferences()
void EScriptVM::CleanupReferences()
{
    int v28;
    int v26;
    S8 v21;
    int v11;
    int v5;

    v11 = (int)this + 0x114;
    v5 = !K(0) ? (int)Enum(*(int *)(v11 + 16)) : (int)Enum(*(int *)(v11 + 20));
    for (; Bool((int)(v5 != 0)); Part_005cca70_2(v5, v11)) {
        ((Unk *)Slot(*(int *)(v5 + 8)))->Func_005caf90();  // EScriptObject::CleanupReferences()
    }
    if (m_12c != 0) {
        v21.m[0] = Slot(m_12c);
        v21.m[1] = 0;
        for (; Bool((int)((unsigned int)v21.m[1] < ((unsigned int)*(int *)v21.m[0] >> 5 & 0x7ffffff))); v21.m[1] = v21.m[1] + 1) {
            ((Unk *)*(int *)((Iter<0, 8, 4> *)&v21)->At())->Func_005ca9b0();  // EScriptTimer::CleanupReferences()
        }
    }
    if (!Bool((int)(m_258 == 0))) {
        v28 = (int)this + 0x258;
        v26 = !K(0) ? (int)Enum(*(int *)(v28 + 16)) : (int)Enum(*(int *)(v28 + 20));
        while (Bool((int)(v26 != 0))) {
            Part_005cca70_1(v26, v28);
        }
    }
}

// EScriptVM::MarkContainedTablesAsReadOnly(bool)
void EScriptVM::MarkContainedTablesAsReadOnly(bool a0)
{
    int v5;

    Func_006af5c0(m_8);  // lua_pushnil
    while (Func_006b00a0(m_8, -2)) {  // lua_next
        if (Func_006af080(m_8, -1) == 4) {  // lua_type
            v5 = Func_006af280(m_8, -1);  // lua_tag
            if (v5 != g_78cbc4 && v5 != g_78cbc0) {
                Func_006afff0(m_8, g_78cbc0);  // lua_settag
                if (a0) {
                    MarkContainedTablesAsReadOnly(a0);
                }
            }
        }
        Func_006aef40(m_8, -2);  // lua_settop
    }
}

// EScriptVM::ReadPackFile(EFileReader&)
void EScriptVM::ReadPackFile_005cccc0(EFileReader &fileReader)
{
    S16 v52;
    int v216;
    int v212;
    S8 v189;
    int v185;
    int v181;
    int v137;
    int v133;
    int v31;
    int v25;
    int v12;
    S8 v7;
    int v236;
    int v232;
    int v227;
    S8 v223;
    int v198;
    int v194;
    int v190;
    int v148;
    int v144;
    int v140;
    int v106;
    int v102;
    int v96;
    int v85;
    int v80;
    int v43;
    S12 v38;
    S264 v34;
    int v24;
    int v19;
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    int v94;
    S256 v93;
    int v92;
    int v91;
    S8 v83;
    S60 v70;
    S12 v59;
    int v45;
    int v39;
    unsigned short v28;
    unsigned short v26;
    S264 v21;
    unsigned short v11;
    unsigned short v5;

    ((Unk *)&fileReader)->Func_0040aeb0((int)&v28, 2);  // EFileReader::ReadBytes
    if (v28 == 0xfcfc) {
        ((Unk *)&fileReader)->Func_0040aeb0((int)&v5, 2);  // EFileReader::ReadBytes
        ((Unk *)&fileReader)->Func_0040aeb0((int)&v11, 2);  // EFileReader::ReadBytes
    } else {
        v5 = 0;
        v11 = v28;
    }
    v39 = 0;
    for (; v39 < v11; v39 = v39 + 1) {
        v96 = TlsGetValue(g_795868);
        if (v96 != (int)&g_795870_c) {
            v102 = 0;
        }
        if (v96 != 0) {
            v106 = v96;
            goto L_5ccd95;
        }
        v106 = (int)&g_795870_c;
        L_5ccd95:;
        ((Unk *)&v59)->Func_00408d40(v106);
        ((EStream *)&fileReader)->StreamString_2b((char *)&v21, 0x104);
        ((Unk *)&fileReader)->Func_0040aeb0((int)&v45, 4);  // EFileReader::ReadBytes
        if (!((EHashBase *)((int)this + 0x2bc))->Find((const char *)&v21, 0)) {
            v144 = TlsGetValue(g_795868);
            if (v144 != (int)&g_795870_c) {
                v148 = 0;
            }
            if (v144 != 0) {
                v190 = v144;
                goto L_5cce3a;
            }
            v190 = (int)&g_795870_c;
            L_5cce3a:;
            v194 = v45;
            v80 = ((Unk *)v190)->Func_00408ca0(v194, 0);
            v94 = v80;
            v198 = v45;
            ((V2_iii *)&fileReader)->Call(v94, K(1) * v198);
            if (Func_006b0c00(m_8, v94, v45, "ReadLuaPackFile")) {  // lua_dobuffer
                ((Unk *)&v59)->Func_00408db0();
                continue;
            }
            EScriptVM::MakeClassNameCanonical_005cda30((int)&v21, (int)this + 12, 0x104);
            ((Unk *)&v93)->Func_006a6b90((int)&v21, 46);
            v227 = v91 + 1;
            v113 = ((Unk *)&v93)->Func_006a6c80(v227 - 1);
            Func_006af8c0(m_8, v113);  // lua_getglobal
            if (Func_006b08e0(m_8, 0, 1)) {  // lua_call
            } else {
                v157 = ((Unk *)m_2dc)->Func_005d4d20(((Unk *)m_2dc)->Func_005d4b40());
                v117 = Func_006aef20(m_8);  // lua_gettop
                Func_006af030(m_8, -1);  // lua_pushvalue
                MarkContainedTablesAsReadOnly(1);
                Func_006aef40(m_8, v117);  // lua_settop
                *(unsigned char *)(v157 + 4) = 0;
                *(unsigned char *)(v157 + 5) = (((Bits8<5, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v ? 0 : 1);
                *(int *)v157 = Func_006afe40(m_8, 1);  // lua_ref
                v232 = m_2c8;
                *(unsigned short *)(v157 + 6) = (unsigned short)v232;
                v153 = ((EHashBase *)((int)this + 0x2bc))->Set((const char *)&v21, (void *)v157);
            }
            Func_006af5c0(m_8);  // lua_pushnil
            Func_006afbf0(m_8, v113);  // lua_setglobal
        } else {
            v236 = v45;
            ((V2_iii *)&fileReader)->Call(0, v236);
        }
        ((Unk *)&v59)->Func_00408db0();
    }
    ((Unk *)&fileReader)->Func_0040aeb0((int)&v26, 2);  // EFileReader::ReadBytes
    v8 = 0;
    for (; v8 < v26; v8 = v8 + 1) {
        v12 = TlsGetValue(g_795868);
        if (v12 != (int)&g_795870_c) {
            v25 = 0;
        }
        if (v12 != 0) {
            v31 = v12;
            goto L_5cd15e;
        }
        v31 = (int)&g_795870_c;
        L_5cd15e:;
        ((Unk *)&v38)->Func_00408d40(v31);
        if (v5 >= 1) {
            ((EStream *)&fileReader)->StreamString_2b((char *)&v34, 0x104);
        } else {
            (int)strcpy_s((char *)(int)&v34, 0x104, "<unknown>");
        }
        ((Unk *)&fileReader)->Func_0040aeb0((int)&v19, 4);  // EFileReader::ReadBytes
        v137 = TlsGetValue(g_795868);
        if (v137 != (int)&g_795870_c) {
            v181 = 0;
        }
        if (v137 != 0) {
            v185 = v137;
            goto L_5cd206;
        }
        v185 = (int)&g_795870_c;
        L_5cd206:;
        v212 = v19;
        v85 = ((Unk *)v185)->Func_00408ca0(v212, 0);
        v43 = v85;
        v216 = v19;
        ((V2_iii *)&fileReader)->Call(v43, K(1) * v216);
        if (Func_006b0c00(m_8, v43, v19, "ReadLuaPackFileDoFile")) {  // lua_dobuffer
            ((Unk *)&v38)->Func_00408db0();
            continue;
        }
        ((Unk *)&v38)->Func_00408db0();
    }
}

// EScriptVM::ReadPackFile(char const*, bool)
bool EScriptVM::ReadPackFile_005cd2c0(const char *str, bool a1)
{
    int v113;
    int v94;
    int v93;
    unsigned char v92;
    unsigned char v91;
    unsigned char v83;
    unsigned char v70;
    int v59;
    unsigned char v45;
    unsigned char v39;
    unsigned char v28;
    unsigned char v26;
    S264 v21;
    int v11;
    int v5;

    sprintf_safe((int)&v21, 0x104, "scripts/packfile/%s.lpf", (int)str);
    v5 = ((V0_iiii *)g_781d90)->Call((int)&v21, 0x400, a1 ? 2 : 0);
    if (v5 == 0) {
        return false;
    } else {
        v113 = (int)&g_703650_c;
        v94 = 0;
        v92 = 0;
        v113 = (int)&g_703640_c;
        v59 = v5;
        v45 = (K(1) - 1 ? 0 : 1);
        v113 = (int)&g_703630_c;
        ReadPackFile_005cccc0((int)&v113);
        ((EFileStream *)&v113)->Destruct();
        return true;
    }
}

// EScriptVM::GetBaseClass(char const*, char const*, bool)
int EScriptVM::GetBaseClass(const char *str, const char *str2, bool a2)
{
    int v45;
    S256 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S1024 v5;

    v11 = 0;
    EScriptVM::MakeClassNameCanonical_005cda30((int)str, (int)&v5, 0x400);
    v11 = ((EHashBase *)((int)this + 0x2bc))->Find((const char *)&v5, 0);
    if (v11 == 0) {
        if (a2) {
            return 0;
        }
        if (!LoadLuaClass((int)&v5, (int)&v39, 0x100, (int)str2, 0)) {
            return 0;
        }
        Func_006af8c0(m_8, (int)&v39);  // lua_getglobal
        if (Func_006b08e0(m_8, 0, 1)) {  // lua_call
            Func_006aef40(m_8, -2);  // lua_settop
            return 0;
        }
        v26 = Func_006af280(m_8, -1);  // lua_tag
        if (v26 != g_78cbc4) {
            Func_006aef40(m_8, -2);  // lua_settop
            return 0;
        }
        v11 = ((Unk *)m_2dc)->Func_005d4d20(((Unk *)m_2dc)->Func_005d4b40());
        *(unsigned char *)(v11 + 4) = 0;
        *(unsigned char *)(v11 + 5) = (((Bits8<5, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v ? 0 : 1);
        v21 = Func_006aef20(m_8);  // lua_gettop
        Func_006af030(m_8, -1);  // lua_pushvalue
        MarkContainedTablesAsReadOnly(1);
        Func_006aef40(m_8, v21);  // lua_settop
        *(int *)v11 = Func_006afe40(m_8, 1);  // lua_ref
        v45 = m_2c8;
        *(unsigned short *)(v11 + 6) = (unsigned short)v45;
        Func_006af5c0(m_8);  // lua_pushnil
        Func_006afbf0(m_8, (int)&v39);  // lua_setglobal
        ((EHashBase *)((int)this + 0x2bc))->Set((const char *)&v5, (void *)v11);
    }
    return *(int *)v11;
}

void Class_005cd610::Func_005cd610(int a0)
{
}

// EScriptVM::ClassNameToFileName(char const*, char*, char const*, bool)
bool EScriptVM::ClassNameToFileName(const char *str, char *a1, const char *str2, bool a3)
{
    int v28;
    int v26;
    S264 v21;
    int v11;
    int v5;

    (int)strncpy((char *)(int)&v21, (const char *)str, 0x104);
    *(char *)((char *)&v21 + 259) = 0;
    v26 = (int)&v21;
    for (; *(char *)v26; v26 = v26 + 1) {
        if (*(char *)v26 == 46) {
            *(unsigned char *)v26 = 47;
        }
    }
    _snprintf((char *)a1, 0x104, "scripts/%s.lua", (int)&v21);
    *(unsigned char *)((int)a1 + 0x103) = 0;
    v5 = ((EFileManager *)g_781d90)->GetFullPath((int)a1, 1, 0, 0);
    if (v5 == 0) {
        if (!a3) {
            if (str2 != 0) {
                v28 = (int)str2;
            } else {
                v28 = (int)"Base class";
            }
        }
        return false;
    }
    (int)strncpy((char *)a1, (const char *)v5, 0x104);
    (int)_strlwr((char *)a1);
    return true;
}

// EScriptVM::YieldThread(lua_State*)
bool EScriptVM::YieldThread(lua_State *L)
{
    S64 v21;
    int v11;
    int v5;

    v5 = *(int *)((int)L + 36);
    if (v5 == 0) {
        Lua_GetFrameInfo(L);
        return false;
    }
    *(int *)(v5 + 76) = 4;
    memcpy((void *)&v21, (void *)v5, 64);
    if (!_setjmp((int *)v5)) {
        longjmp((int)&v21, 1);
    }
    return true;
}

// EScriptVM::MakeClassNameCanonical(char*)
void EScriptVM::MakeClassNameCanonical_005cd9f0(char *a0)
{
    int v5;

    v5 = (int)strrchr((const char *)a0, 46);
    if (v5 == 0) {
        return;
    }
    *(unsigned char *)v5 = 0;
    (int)_strlwr((char *)a0);
    *(unsigned char *)v5 = 46;
}

// EScriptVM::MakeClassNameCanonical(char const*, char*, unsigned int)
void EScriptVM::MakeClassNameCanonical_005cda30(const char *str, char *a1, unsigned int a2)
{
    (int)strncpy((char *)a1, (const char *)str, a2);
    *(unsigned char *)((int)a1 + a2 - 1) = 0;
    EScriptVM::MakeClassNameCanonical_005cd9f0((int)a1);
}

// EScriptVM::ClassNameToConstructorName(char const*, char*, unsigned int)
void EScriptVM::ClassNameToConstructorName(const char *str, char *a1, unsigned int a2)
{
    int v11;
    int v5;

    v11 = (int)a1;
    (int)strncpy((char *)v11, "base_", 6);
    (int)strncat((char *)v11, (const char *)str, a2 - 5);
    *(unsigned char *)(v11 + a2 - 1) = 0;
    (int)_strlwr((char *)v11);
    v5 = K(1) * 5 + v11;
    while (*(char *)v5) {
        if (*(char *)v5 == 46) {
            *(unsigned char *)v5 = 95;
        }
        v5 = v5 + 1;
    }
}

// EScriptVM::CreateScriptObject1(char const*, char const*, unsigned int, char const*, EEntity*)
int EScriptVM::CreateScriptObject1(const char *str, const char *str2, unsigned int a2, const char *str3, EEntity *entity)
{
    return CreateScriptObject((int)str, (int)str2, (int)entity, (int)str3, 0, IsSet(a2 & 2), !(a2 & 4), !(a2 & 8));
}

// EScriptVM::GetThreadFromIndex(unsigned char) const
int EScriptVM::GetThreadFromIndex(unsigned char a0)
{
    if (!a0) {
        return 0;
    }
    a0 -= 1;
    return ((int *)((int)this + 0x138))[a0];
}

// EScriptVM::GetNumFreeThreads()
int EScriptVM::GetNumFreeThreads()
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v11 = 0;
    for (; (unsigned int)v11 < 64; v11 = v11 + 1) {
        v21 = v11;
        if (!Bool((int)((1 << (v21 & 31) & ((int *)((int)this + 0x238))[(unsigned int)v21 >> 5]) != 0)) && ((int *)((int)this + 0x138))[v21] != 0) {
            v5 = v5 + 1;
        }
    }
    return v5;
}

// EScriptVM::GetNumUsedThreads()
int EScriptVM::GetNumUsedThreads()
{
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v11 = 0;
    for (; (unsigned int)v11 < 64; v11 = v11 + 1) {
        v21 = v11;
        if (Bool((int)((1 << (v21 & 31) & ((int *)((int)this + 0x238))[(unsigned int)v21 >> 5]) != 0))) {
            v5 = v5 + 1;
        }
    }
    return v5;
}

// EScriptVM::FreeUnusedThreads()
void EScriptVM::FreeUnusedThreads()
{
    int v21;
    int v11;
    int v5;

    v5 = GetNumFreeThreads();
    if ((unsigned int)v5 > 1) {
        v5 = v5 - 1;
        v11 = 64;
        for (; v11 > 0; v11 = v11 - 1) {
            v21 = v11 - 1;
            if (!Bool((int)((1 << (v21 & 31) & ((int *)((int)this + 0x238))[(unsigned int)v21 >> 5]) != 0)) && ((int *)((int)this + 0x138))[v21] != 0) {
                delete (D_005ca5e0 *)((int *)((int)this + 0x138))[v21];
                ((int *)((int)this + 0x138))[v21] = 0;
                m_130 = m_130 - 1;
                if (!(v5 = v5 - 1)) {
                    return;
                }
            }
        }
    }
}

inline int & EScriptVM::Part_005ce130_91(int p, unsigned int n)
{
    return ((int *)p)[n >> 5];
}

// EScriptVM::GetFreeThreadIndex()
unsigned char EScriptVM::GetFreeThreadIndex()
{
    S12 v21;
    int v11;
    int v5;

    v5 = ((Unk *)((int)this + 0x238))->Func_005d4970();
    if ((unsigned int)v5 >= 64) {
        return 0;
    }
    Part_005ce130_91((int)this + 0x238, v5) |= 1 << (v5 & 31);
    if (((int *)((int)this + 0x138))[v5] == 0) {
        v11 = (int)_aligned_malloc(104, 16);
        ((int *)((int)this + 0x138))[v5] = v11 != 0 ? ((EScriptThread *)v11)->Construct((lua_State *)(m_8)) : 0;
        m_130 = m_130 + 1;
        if (m_134 < m_130) {
            m_134 = m_130;
        }
    }
    return v5 + 1;
}

// EScriptVM::ReturnFreeThread(EScriptThread*)
void EScriptVM::ReturnFreeThread(EScriptThread *scriptThread)
{
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < 64; v5 = v5 + 1) {
        if (Bool((int)((1 << (v5 & 31) & ((int *)((int)this + 0x238))[(unsigned int)v5 >> 5]) != 0)) && ((int *)((int)this + 0x138))[v5] == (int)scriptThread) {
            *(int *)(int)Enum((int)this + ((unsigned int)v5 >> 5) * 4 + 0x238) &= ~(1 << (v5 & 31));
            return;
        }
    }
}

inline void EScriptVM::Part_005ce2c0_1(int &v5, int a0, int v11)
{
    int v39;
    int v28;
    int v26;
    int v21;
    v21 = *(int *)(v5 + 8);
    ((Unk *)v21)->Func_005cc6f0(a0);
    v39 = (int)&v5;
    v28 = v11;
    v26 = *(int *)v39;
    *(int *)v39 = *(int *)*(int *)v39;
}

// EScriptVM::SendStateMessageToAllScripts(SCRIPT_STATE_MESSAGE)
void EScriptVM::SendStateMessageToAllScripts(SCRIPT_STATE_MESSAGE a0)
{
    int v11;
    int v5;

    v11 = (int)this + 0x114;
    v5 = !K(0) ? (int)Enum(*(int *)(v11 + 16)) : (int)Enum(*(int *)(v11 + 20));
    while (Bool((int)(v5 != 0))) {
        ScriptVM_GCCallback(2, m_8);
        Part_005ce2c0_1(v5, (int)a0, v11);
    }
}

// EScriptVM::CreateTimer(EScriptObject*, float, unsigned short, unsigned short, char const*)
void EScriptVM::CreateTimer(EScriptObject *scriptObject, float a1, unsigned short a2, unsigned short a3, const char *str)
{
    S24 v21;
    int v11;
    int v5;

    if (a1 < g_71213c_f) {
        ((EScriptObject *)scriptObject)->GetName();
        str != 0 ? (int)str : (int)"";
        a1 = 0.01f;
    }
    if (FindTimer((int)scriptObject, a2, (int)str, 0)) {
        ((EScriptObject *)scriptObject)->GetName();
        str != 0 ? (int)str : (int)"None";
        return;
    }
    v11 = (int)_aligned_malloc(28, 16);
    v5 = v11 != 0 ? ((EScriptTimer *)v11)->Construct((int)this, (int)scriptObject, a1, a2, a3, (int)str) : 0;
    ((Unk *)m_12c)->Func_005d4470((int)&v5);
}

// EScriptVM::FindTimer(EScriptObject*, unsigned short, char const*, unsigned int*)
int EScriptVM::FindTimer(EScriptObject *scriptObject, unsigned short a1, const char *str, int a3)
{
    int v26;
    int v21;
    int v11;
    S8 v5;

    v26 = m_12c;
    v5.m[0] = v26;
    v5.m[1] = 0;
    for (; Bool((int)((unsigned int)v5.m[1] < ((unsigned int)*(int *)v5.m[0] >> 5 & 0x7ffffff))); v5.m[1] = v5.m[1] + 1) {
        v11 = *(int *)((Iter<0, 8, 4> *)&v5)->At();
        if (*(unsigned short *)AddrW(*(unsigned short *)(v11 + 24)) != a1) {
            continue;
        }
        if (Slot(*(int *)(v11 + 4)) != (int)scriptObject) {
            continue;
        }
        v21 = *(int *)(v11 + 8);
        if ((int)str == v21 || (str != 0 && v21 != 0 && strcmp((const char *)((int)str), (const char *)(v21)) == 0)) {
            {
                {
                    if (a3 != 0) {
                        *(int *)a3 = Slot(v5.m[1]);
                    }
        if (a3 != 0) {
        }
        return v11; }
        }}
    }
    if (a3 != 0) {
        *(int *)a3 = -1;
    }
    return 0;
}

// EScriptVM::KillAllTimers(EScriptObject*)
void EScriptVM::KillAllTimers(EScriptObject *scriptObject)
{
    int v11;
    int v5;

    v5 = ((unsigned int)*(int *)Slot(m_12c) >> 5 & 0x7ffffff) - 1;
    while (v5 >= 0) {
        v11 = ((int *)*(int *)(m_12c + 8))[v5];
        if (Slot(*(int *)(v11 + 4)) == (int)scriptObject) {
            ((Unk *)m_12c)->Func_005d44e0(v5);
            delete (D_005ca980 *)v11;
            Space<12>();
            if (v5 == ((unsigned int)*(int *)Slot(m_12c) >> 5 & 0x7ffffff)) {
                v5 = v5 - 1;
            }
        } else {
            v5 = v5 - 1;
        }
    }
}

// EScriptVM::KillTimer(EScriptObject*, unsigned short, char const*)
bool EScriptVM::KillTimer(EScriptObject *scriptObject, int a1, const char *str)
{
    int v21;
    int v11;
    bool v5;

    v5 = true;
    do {
        v11 = FindTimer(scriptObject, (unsigned short)a1, str, (unsigned int *)&v21);
        if (v11 == 0) {
            v5 = false;
            break;
        }
        ((Unk *)m_12c)->Func_005d44e0(v21);
        delete (D_005ca980 *)v11;
    } while (0);
    Space<20>();
    return v5;
}

inline void EScriptVM::Part_005ce710_1(int &v5, int v11, int v21)
{
    int v39;
    int v28;
    int v26;
    v39 = (int)&v5;
    v28 = v11;
    v26 = *(int *)v39;
    *(int *)v39 = *(int *)*(int *)v39;
    if (((Bits8<0, 1> *)&*(unsigned char *)(v21 + 28))->v && !Bool((int)(*(unsigned char *)(v21 + 30) != 0))) {
        RemoveScript(v21, 1);
    }
}

// EScriptVM::ProcessRemovals()
void EScriptVM::ProcessRemovals()
{
    int v21;
    int v11;
    int v5;

    v11 = (int)this + 0x114;
    v5 = !K(0) ? (int)Enum(*(int *)(v11 + 16)) : (int)Enum(*(int *)(v11 + 20));
    while (Bool((int)(v5 != 0))) {
        v21 = *(int *)(v5 + 8);
        Part_005ce710_1(v5, v11, v21);
    }
}

// EScriptObject::CallMethodf(char const*, char const*, ...)
unsigned char EScriptObject::CallMethodf(int a0, int a1, int a2, int a3)
{
    unsigned char v11;
    int v5;

    v5 = (int)&a3;
    v11 = ((EScriptObject *)a0)->CallMethodv((const char *)a1, (const char *)a2, (char *)v5);
    v5 = 0;
    return v11;
}

// EScriptObject::CallMethodv(char const*, char const*, char*)
unsigned char EScriptObject::CallMethodv(const char *str, const char *str2, char *a2)
{
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v26 = g_78bc20 + 0x9a34;
    v21 = *(int *)(v26 + 8);
    v5 = Func_006aef20(v21);  // lua_gettop
    Func_006afb00(v21, m_20);  // lua_getref
    Func_006af7b0(v21, (int)str);  // lua_pushstring
    Func_006af930(v21, -2);  // lua_gettable
    v28 = g_78bc20 + 0x9a34;
    v11 = ((EScriptVM *)v28)->CallFunctionv(0, str2, a2, (EScriptObject *)this);
    Func_006aef40(v21, v5);  // lua_settop
    return v11;
}

// EScriptVM::CallFunctionf(char const*, char const*, ...)
unsigned char EScriptVM::CallFunctionf(int a0, int a1, int a2, int a3)
{
    unsigned char v11;
    int v5;

    v5 = (int)&a3;
    v11 = ((EScriptVM *)a0)->CallFunctionv((const char *)a1, (const char *)a2, (char *)v5, 0);
    v5 = 0;
    return v11;
}

// EScriptVM::CallFunctionv(char const*, char const*, char*, EScriptObject*)
bool EScriptVM::CallFunctionv(const char *str, int a1, int a2, EScriptObject *scriptObject)
{
    int v102;
    int v96;
    int v85;
    int v80;
    double v43;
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
    unsigned char v70;
    int v59;
    double v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v28 = m_8;
    v11 = Func_006aef20(v28);  // lua_gettop
    if (str != 0) {
        Func_006af8c0(v28, (int)str);  // lua_getglobal
    }
    if (Func_006af080(v28, -1) != 5) {  // lua_type
        goto L_5cf18f;
    }
    v21 = 0;
    if (scriptObject != 0) {
        Func_006afb00(v28, *(short *)((int)scriptObject + 32));  // lua_getref
        v21 = v21 + 1;
    }
    if (a1 == 0) {
        a1 = (int)"";
    }
    while (*(char *)a1 && *(char *)a1 != 47) {
        switch (*(char *)a1) {
        case 100:
        case 102:
            a2 = a2 + 8;
            v45 = *(double *)(a2 - 8);
            Func_006af600(v28, (float)v45);  // lua_pushnumber
            break;
        case 105:
            a2 = a2 + 4;
            v59 = *(int *)(a2 - 4);
            Func_006af600(v28, (float)v59);  // lua_pushnumber
            break;
        case 98:
            a2 = a2 + 4;
            v70 = *(unsigned char *)(a2 - 4);
            if (v70) {
                Func_006af600(v28, 1.0f);  // lua_pushnumber
            } else {
                Func_006af600(v28, 0.0f);  // lua_pushnumber
            }
            break;
        case 115:
            a2 = a2 + 4;
            v83 = *(int *)(a2 - 4);
            Func_006af7b0(v28, v83);  // lua_pushstring
            break;
        case 110:
            a2 = a2 + 4;
            v91 = *(int *)(a2 - 4);
            Func_006af5c0(v28);  // lua_pushnil
            break;
        case 101:
            a2 = a2 + 4;
            v92 = *(int *)(a2 - 4);
            if (v92 == 0) {
                Func_006af5c0(v28);  // lua_pushnil
                break;
            }
            v93 = *(int *)(v92 + 12);
            if (v93 == 0) {
                Func_006af5c0(v28);  // lua_pushnil
                break;
            }
            Func_006afb00(v28, *(short *)(v93 + 32));  // lua_getref
            break;
        case 111:
            a2 = a2 + 4;
            v94 = *(int *)(a2 - 4);
            if (v94 == 0) {
                Func_006af5c0(v28);  // lua_pushnil
                break;
            }
            Func_006afb00(v28, *(short *)(v94 + 32));  // lua_getref
            break;
        case 118:
            a2 = a2 + 4;
            v113 = *(int *)(a2 - 4);
            Func_006af8c0(v28, v113);  // lua_getglobal
            break;
        case 73:
            a2 = a2 + 4;
            v117 = *(int *)(a2 - 4);
            Func_006af700(v28, v117);  // lua_pushid
            break;
        default:
            goto L_5cf18f;
        }
        v21 = v21 + 1;
        a1 = a1 + 1;
    }
    v5 = 0;
    if (*(char *)a1 == 47) {
        a1 = a1 + 1;
        v153 = a1;
        while (*(char *)v153++) {
            v5 = v5 + 1;
        }
    }
    v26 = Func_006b08e0(v28, v21, v5);  // lua_call
    if (v26 != 0) {
        goto L_5cf18f;
    }
    v157 = 0;
    for (; v157 < v5; v157 = v157 + 1) {
        switch (*(char *)(a1 + v157)) {
        case 100:
            a2 = a2 + 4;
            v8 = *(int *)(a2 - 4);
            *(double *)v8 = Func_006af380(v28, v157 - v5);  // lua_tonumber
            break;
        case 102:
            a2 = a2 + 4;
            v19 = *(int *)(a2 - 4);
            *(float *)v19 = Func_006af380(v28, v157 - v5);  // lua_tonumber
            break;
        case 105:
            a2 = a2 + 4;
            v24 = *(int *)(a2 - 4);
            *(int *)v24 = (int)Func_006af380(v28, v157 - v5);  // lua_tonumber
            break;
        case 98:
            a2 = a2 + 4;
            v34 = *(int *)(a2 - 4);
            v43 = Func_006af380(v28, v157 - v5);  // lua_tonumber
            *(unsigned char *)v34 = (unsigned char)(v43 != 0.0f ? 1 : 0);
            break;
        case 111:
            a2 = a2 + 4;
            v80 = *(int *)(a2 - 4);
            *(int *)v80 = Lua_LSOToScriptObject(v28, v157 - v5, 1, 1);
            break;
        case 101:
            a2 = a2 + 4;
            v85 = *(int *)(a2 - 4);
            v96 = Lua_LSOToScriptObject(v28, v157 - v5, 1, 1);
            if (v96 == 0) {
                *(int *)v85 = 0;
            } else {
                *(int *)v85 = *(int *)v96;
            }
            break;
        case 73:
            a2 = a2 + 4;
            v102 = *(int *)(a2 - 4);
            *(int *)v102 = Func_006af3d0(v28, v157 - v5);  // lua_toid
            break;
        default:
            goto L_5cf18f;
        }
    }
    Func_006aef40(v28, v11);  // lua_settop
    return true;
    L_5cf18f:;
    Func_006aef40(v28, v11);  // lua_settop
    return false;
}

// EScriptVM::RunLuaCommands(char const*, EScriptObject*, float*, unsigned int)
bool EScriptVM::RunLuaCommands(const char *str, EScriptObject *scriptObject, int a2, unsigned int a3)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = *(int *)(m_8 + 36);
    v21 = *(int *)(m_8 + 32);
    *(int *)(m_8 + 36) = 0;
    *(int *)(m_8 + 32) = (int)scriptObject;
    Func_006af8c0(m_8, "self");  // lua_getglobal
    v5 = Func_006aef20(m_8);  // lua_gettop
    if (scriptObject != 0) {
        Func_006afb00(m_8, *(short *)((int)scriptObject + 32));  // lua_getref
        Func_006afbf0(m_8, "self");  // lua_setglobal
    } else {
        Func_006af5c0(m_8);  // lua_pushnil
        Func_006afbf0(m_8, "self");  // lua_setglobal
    }
    if (a3 != 0) {
        v26 = Func_006b0c00(m_8, (int)str, a3, "buff");  // lua_dobuffer
    } else {
        v26 = Func_006b0ca0(m_8, (int)str);  // lua_dostring
    }
    *(int *)(m_8 + 36) = v11;
    *(int *)(m_8 + 32) = v21;
    if (a2 != 0) {
        if (v26 == 0 && Func_006aef20(m_8) != v5 && Func_006af190(m_8, -1)) {  // lua_gettop, lua_isnumber
            *(float *)a2 = Func_006af380(m_8, -1);  // lua_tonumber
        } else {
            *(float *)a2 = 0.0f;
        }
    }
    Func_006aef40(m_8, v5);  // lua_settop
    Func_006afbf0(m_8, "self");  // lua_setglobal
    return Bool(v26 == 0);
}

// EScriptVM::LoadAndRunLuaScript(char const*, EScriptObject*)
bool EScriptVM::LoadAndRunLuaScript(const char *str, EScriptObject *scriptObject)
{
    S264 v21;
    int v11;
    int v5;

    sprintf_safe((int)&v21, 0x104, "workresource\\scripts\\%s.lua", (int)str);
    if (!((EFileManager *)g_781d90)->Exists((const char *)&v21, (EFileLoc)1)) {
        return false;
    }
    if (m_1) {
        SingletonDFConsole::AddString("**************************");
        SingletonDFConsole::AddString("Trying to reenter lua when script vm is already running....");
        SingletonDFConsole::AddString("This is NOT allowed.");
        SingletonDFConsole::AddString("If you see this error, tell Dave Immediately.");
        SingletonDFConsole::AddString("**************************");
        return false;
    }
    *(int *)(m_8 + 36) = 0;
    *(int *)(m_8 + 32) = (int)scriptObject;
    if (scriptObject != 0) {
        Func_006afb00(m_8, *(short *)((int)scriptObject + 32));  // lua_getref
        Func_006afbf0(m_8, "self");  // lua_setglobal
    }
    v5 = Func_006b0970(m_8, (int)&v21);  // lua_dofile
    return (int)Bool(v5 != 0);
}

// EScriptVM::RegisterCutscene(EScriptObject*)
int EScriptVM::RegisterCutscene(EScriptObject *scriptObject)
{
    return ((EListBase *)((int)this + 0x258))->AddTail_006a5300((void *)scriptObject);
}

// EScriptVM::UnregisterCutscene(EScriptObject*)
bool EScriptVM::UnregisterCutscene(EScriptObject *scriptObject)
{
    int v5;

    v5 = ((EListBase *)((int)this + 0x258))->Find((int)scriptObject, 0);
    if (v5 != 0) {
        ((EListBase *)((int)this + 0x258))->RemoveAt(v5);
        return true;
    }
    return false;
}

inline void EScriptVM::Part_005cf580_1(int &v28, int &v39)
{
    int v83;
    v83 = v28;
    v28 = *(int *)v28;
    v39 = *(int *)(v83 + 8);
}

// EScriptVM::UnloadingLevel()
int EScriptVM::UnloadingLevel()
{
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((Unk *)((int)this + 0x2a8))->Func_004845c0(0, 0);
    while (!Bool((int)(m_258 == 0))) {
        Space<12>();
        ((EListBase *)((int)this + 0x258))->RemoveTail();
    }
    Space<4>();
    v28 = Slot(m_124);
    while (v28 != 0) {
        Part_005cf580_1(v28, v39);
        if (((Bits8<4, 1> *)&*(unsigned char *)(v39 + 28))->v) {
            RemoveScript(v39, 1);
        } else {
            *(unsigned char *)(v39 + 29) = 1;
            v45 = Func_006aef20(m_8);  // lua_gettop
            Func_006afb00(m_8, *(short *)(v39 + 32));  // lua_getref
            Func_006af7b0(m_8, "Parent");  // lua_pushstring
            Func_006af990(m_8, -2);  // lua_rawget
            while (Func_006af080(m_8, -1) == 4) {  // lua_type
                Func_006af7b0(m_8, "Type");  // lua_pushstring
                Func_006af990(m_8, -2);  // lua_rawget
                v70 = Func_006af410(m_8, -1);  // lua_tostring
                v59 = ((EHashBase *)((int)this + 0x2bc))->Find((const char *)v70, 0);
                *(unsigned char *)(v59 + 4) = 1;
                Func_006aef40(m_8, -2);  // lua_settop
                Func_006af7b0(m_8, "Parent");  // lua_pushstring
                Func_006af990(m_8, -2);  // lua_rawget
            }
            Func_006aef40(m_8, v45);  // lua_settop
            while (!Bool((int)(*(int *)(v39 + 4) == 0))) {
                delete (D_005c9900 *)((EListBase *)(v39 + 4))->RemoveHead();
            }
        }
    }
    v26 = (int)this + 0x2bc;
    v21 = 0;
    v11 = -1;
    v5 = 0;
    ((Unk *)&v26)->Func_005d45f0();
    while (Bool((int)(v5 != 2))) {
        if (!*(unsigned char *)(Slot(*(int *)(*(int *)(v26 + 8) + (v11 & 0x7fffffff) * 12 + 4)) + 4) && !*(unsigned char *)(Slot(*(int *)(*(int *)(v26 + 8) + (v11 & 0x7fffffff) * 12 + 4)) + 5)) {
            Func_006b0070(m_8, *(int *)Slot(*(int *)(*(int *)(v26 + 8) + (v11 & 0x7fffffff) * 12 + 4)));  // lua_unref
            ((Unk *)m_2dc)->Func_005d4cf0(*(int *)(Slot(*(int *)(*(int *)(v26 + 8) + (v11 & 0x7fffffff) * 12 + 4)) + 8));
            ((Unk *)&v26)->Func_005d46a0();
        } else {
            Space<12>();
            *(unsigned char *)(Slot(*(int *)(*(int *)(v26 + 8) + (v11 & 0x7fffffff) * 12 + 4)) + 4) = 0;
            ((Unk *)&v26)->Func_005d45f0();
        }
    }
    return CleanUp();
}

// EScriptVM::DumpDoFileArray(bool)
void EScriptVM::DumpDoFileArray(bool a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = a0 ? (int)this + 0x29c : (int)this + 0x2a8;
    v5 = v26;
    v21 = v5;
    v11 = 0;
    for (; Bool((int)((unsigned int)v11 < ((unsigned int)*(int *)v21 >> 5 & 0x7ffffff))); v11 = v11 + 1) {
    }
}

// EScriptVM::DebugDumpBaseClassHash()
int EScriptVM::DebugDumpBaseClassHash()
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    SingletonDFConsole::AddString("Dumping BaseClass Hash");
    SingletonDFConsole::AddString("----------------------");
    v26 = (int)this + 0x2bc;
    v21 = 0;
    v11 = -1;
    v5 = 0;
    ((Unk *)&v26)->Func_005d45f0();
    for (; Bool((int)(v5 != 2)); ((Unk *)&v26)->Func_005d45f0()) {
        v28 = *(int *)((v11 & 0x7fffffff) * 12 + *(int *)(v26 + 8));
        v39 = *(int *)(*(int *)(v26 + 8) + (v11 & 0x7fffffff) * 12 + 4);
        v45 = *(int *)(*(int *)(v26 + 8) + (v11 & 0x7fffffff) * 12 + 4);
        SingletonDFConsole::AddStringf("%i %i %s", *(unsigned char *)(v45 + 5), *(unsigned short *)(v39 + 6), v28);
    }
    return SingletonDFConsole::AddString("All Done :)");
}

// EScriptVM::CutsceneOverride()
bool EScriptVM::CutsceneOverride()
{
    int v11;
    int v5;

    if (!Bool((int)(m_258 == 0))) {
        v11 = m_26c;
        v5 = *(int *)(v11 + 8);
        ((EScriptObject *)v5)->SendMessage("CutsceneOverride", (EScriptObject *)v5, 0, (EMessagePriority)0);
    }
    return true;
}

// EScriptVM::DelayedRemoveScript(EScriptObject*)
int EScriptVM::DelayedRemoveScript(EScriptObject *scriptObject)
{
    if (((Bits8<0, 1> *)&*(unsigned char *)((int)scriptObject + 28))->v) {
        return ((EScriptObject *)scriptObject)->GetName();
    }
    Func_006af8c0(m_8, "gLSO");  // lua_getglobal
    Func_006af7b0(m_8, ((EScriptObject *)scriptObject)->GetName());  // lua_pushstring
    Func_006af5c0(m_8);  // lua_pushnil
    Func_006afcf0(m_8, -3);  // lua_rawset
    Func_006aef40(m_8, -2);  // lua_settop
    ((Bits8<0, 1> *)&*(unsigned char *)((int)scriptObject + 28))->v = 1;
}

// EScriptVM::RemoveScript(EScriptObject*, bool)
int EScriptVM::RemoveScript(EScriptObject *scriptObject, bool a1)
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (!((Bits8<0, 1> *)&*(unsigned char *)((int)scriptObject + 28))->v) {
        DelayedRemoveScript(scriptObject);
    }
    if (Bool((int)(*(unsigned char *)((int)scriptObject + 30) != 0))) {
        v11 = (int)scriptObject;
    }
    v5 = ((EListBase *)((int)this + 0x114))->Find((int)scriptObject, 0);
    ((EListBase *)((int)this + 0x114))->RemoveAt(v5);
    if (!(*(unsigned char *)((int)scriptObject + 29) & 32)) {
        if (((Bits8<3, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v) {
            Func_005cfee0((int)scriptObject, "Destroyed", 0, 1, "i", 1);
        } else {
            Func_005cfee0((int)scriptObject, "Destroyed", 0, 1, 0);
        }
    }
    Func_006afb00(m_8, *(short *)((int)scriptObject + 32));  // lua_getref
    Func_006af7b0(m_8, "m_pScriptObject");  // lua_pushstring
    Func_006af700(m_8, 1);  // lua_pushid
    Func_006afc90(m_8, -3);  // lua_settable
    Func_006aef40(m_8, -2);  // lua_settop
    if (*(int *)scriptObject != 0) {
        v21 = *(int *)scriptObject;
        ((EEntity *)v21)->DetachScript();
        if (a1) {
            ((GameApp *)g_78bc20)->DelayedDelete_004fa190((EEntity *)v21);
        }
    }
    if (*(unsigned char *)((int)scriptObject + 31)) {
        v26 = GetThreadFromIndex(*(unsigned char *)((int)scriptObject + 31));
        *(unsigned char *)((int)scriptObject + 31) = 0;
        ((Unk *)v26)->Func_005ca870();
        ReturnFreeThread(v26);
    }
    return ((GameApp *)g_78bc20)->DelayedDelete_004fa240(scriptObject);
}

// EScriptVM::QueueScriptMessagev(char const*, EScriptObject*, EScriptObject*, EMessagePriority, char const*, char*)
void EScriptVM::QueueScriptMessagev(const char *str, EScriptObject *scriptObject, EScriptObject *scriptObject2, EMessagePriority a3, const char *str2, char *a5)
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (*(unsigned char *)((int)scriptObject + 30)) {
        scriptObject2 != 0 && ((EScriptObject *)scriptObject2)->GetName() ? ((EScriptObject *)scriptObject2)->GetName() : (int)"NULL";
        scriptObject != 0 && ((EScriptObject *)scriptObject)->GetName() ? ((EScriptObject *)scriptObject)->GetName() : (int)"Null";
        return;
    }
    v26 = (int)_aligned_malloc(64, 16);
    v5 = v26 != 0 ? ((EScriptMessage *)v26)->Construct() : 0;
    ((EScriptMessage *)v5)->Createv(str, scriptObject, scriptObject2, a3, str2, a5);
    if ((int)a3 == 1) {
        v21 = *(int *)(m_8 + 36);
        v11 = *(int *)(m_8 + 32);
        ((EScriptMessage *)v5)->Dispatch((lua_State *)(m_8));
        *(int *)(m_8 + 36) = v21;
        *(int *)(m_8 + 32) = v11;
        delete (D_005c9900 *)v5;
        return;
    }
    ((EListBase *)Slot(*(int *)(v5 + 44) + 4))->AddTail_006a5300((void *)v5);
}

// EScriptVM::QueueScriptMessage(EScriptMessage*, EMessagePriority)
void EScriptVM::QueueScriptMessage_005cfe20(EScriptMessage *scriptMessage, EMessagePriority a1)
{
    int v11;
    int v5;

    if ((int)a1 == 1) {
        v11 = *(int *)(m_8 + 36);
        v5 = *(int *)(m_8 + 32);
        ((EScriptMessage *)scriptMessage)->Dispatch((lua_State *)(m_8));
        *(int *)(m_8 + 36) = v11;
        *(int *)(m_8 + 32) = v5;
        delete (D_005c9900 *)scriptMessage;
        return;
    }
    ((EListBase *)Slot(*(int *)((int)scriptMessage + 44) + 4))->AddTail_006a5300((void *)scriptMessage);
}

void Func_005cfee0(int a0, int a1, int a2, int a3, int a4, int a5)
{
    int v5;

    v5 = (int)&a5;
    ((EScriptVM *)(g_78bc20 + 0x9a34))->QueueScriptMessagev(a1, a0, a2, a3, a4, v5);
    v5 = 0;
}

// EScriptObject::SendMessage(char const*, EScriptObject*, char const*, EMessagePriority)
int EScriptObject::SendMessage(const char *str, EScriptObject *scriptObject, const char *str2, EMessagePriority a3)
{
    return Func_005cfee0((int)this, (int)str, (int)scriptObject, (int)a3, "s", (int)str2);
}

// EScriptVM::QueueScriptMessage(char const*, char const*, EScriptObject*, EScriptObject*, EMessagePriority)
int EScriptVM::QueueScriptMessage_005cff50(const char *str, const char *str2, EScriptObject *scriptObject, EScriptObject *scriptObject2, EMessagePriority a4)
{
    return Func_005cfee0((int)scriptObject, (int)str, (int)scriptObject2, (int)a4, "s", (int)str2);
}

// EScriptVM::QueueConsoleCommand(char const*)
int EScriptVM::QueueConsoleCommand(const char *str)
{
    int v21;
    int v11;
    int v5;

    v11 = strlen((const char *)str);
    v21 = (int)_aligned_malloc(v11 + 1, 16);
    v5 = v21;
    Func_006ed156(v5, (int)str, v11 + 1);  // msvcr90.dll!memcpy
    return ((EListBase *)((int)this + 0x240))->AddTail_006a5300((void *)v5);
}

// EScriptVM::ProcessConsoleCommands()
void EScriptVM::ProcessConsoleCommands()
{
    int v21;
    int v11;
    int v5;

    while (v21 = m_240, v21 != 0) {
        v5 = ((EListBase *)((int)this + 0x240))->RemoveHead();
        RunLuaCommands((const char *)v5, 0, 0, 0);
        v11 = v5;
        _aligned_free((void *)v11);
    }
}

// ScriptVM_GCCallback(GCCALLBACK_REASON, lua_State*)
void ScriptVM_GCCallback(GCCALLBACK_REASON a0, lua_State *L)
{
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

    if (a0 == 0) {
        return;
    }
    if ((int)a0 == 2) {
        v59 = *(int *)(g_78bc20 + 0x9a30);
        if ((unsigned int)Func_005d0230() >> 10 < Func_006aff90((int)L) - Func_006affa0((int)L) + (v59 - 3 ? 0x320 : 0x7d0)) {  // lua_getgcthreshold, lua_getgccount
            ((Unk *)(g_78bc20 + 0x9a34))->Func_005d0780();
        }
        return;
    }
    v26 = Func_005d0230();
    Func_00406ba0();
    Func_005d0230();
    v11 = (unsigned int)Func_005d0230() >> 10;
    v70 = *(int *)(g_78bc20 + 0x9a30);
    v21 = v70 - 3 ? 0x320 : 0x7d0;
    v83 = *(int *)(g_78bc20 + 0x9a30);
    v5 = v83 - 3 ? 0xccccc : 0x100000;
    if ((unsigned int)v11 < (unsigned int)v5 >> 10) {
        ((EGameTextureManager *)*(int *)(g_78bc20 + 0x19c))->AutoReduceTextures(v5);
        v11 = (unsigned int)Func_005d0230() >> 10;
    }
    v28 = Func_006aff90((int)L) - Func_006affa0((int)L);  // lua_getgcthreshold, lua_getgccount
    if ((unsigned int)v11 > v21 && (unsigned int)(v11 - v21) < v28) {
        v45 = Func_006affa0((int)L) + v11 - v21;  // lua_getgccount
        v39 = Func_006affa0((int)L) + Func_006affa0((int)L) / 3;  // lua_getgccount
        if ((unsigned int)v39 < v45) {
            v91 = v39;
        } else {
            v91 = v45;
        }
        Func_006affb0((int)L, v91);  // lua_setgcthreshold
    }
}

int Func_005d0230()
{
    return 0x1e00000;
}

// EScriptVM::GetMostExpensiveScript(float&)
int EScriptVM::GetMostExpensiveScript(int a0)
{
    *(float *)a0 = m_290;
    return m_28c;
}

// EScriptVM::RunAllScripts()
int EScriptVM::RunAllScripts()
{
    S8 v93;
    S8 v92;
    int v91;
    float v83;
    float v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    float v21;
    S12 v11;
    int v5;

    Func_006a49d0(1);
    Func_005d0010();  // EScriptVM::ProcessConsoleCommands()
    m_1 = 1;
    Func_005cb740();  // EScriptVM::ProcessTimers()
    Func_005cc6c0(1);
    v59 = m_124;
    v5 = v59;
    v70 = *(float *)(g_78bc20 + 0x148);
    v83 = 1.0f - v70 * 1.35f;
    m_294 = m_294 * (K(0.0f) > v83 ? 0.0f : v83);
    while (v5 != 0) {
        v91 = v5;
        v5 = *(int *)v5;
        v26 = *(int *)(v91 + 8);
        *(__int64 *)&v92 = ReadTSC();
        *(__int64 *)&v11 = -*(__int64 *)&v92;
        *(int *)(g_78bc20 + 0x9020) = v26;
        RunScript(v26);
        *(__int64 *)&v93 = ReadTSC();
        *(__int64 *)&v11 = *(__int64 *)&v11 + *(__int64 *)&v93;
        v21 = Func_006a7130(*(int *)&v11, *(int *)((int)&v11 + 4));
        if (v21 > m_294) {
            m_294 = v21;
            m_290 = v21;
            m_28c = v26;
        }
    }
    *(int *)(g_78bc20 + 0x9020) = 0;
    v28 = m_8;
    Func_006af8c0(v28, "MathCheckRecursionCount");  // lua_getglobal
    if (Func_006af080(v28, -1) == 5) {  // lua_type
        Func_006b08e0(v28, 0, 0);  // lua_call
    } else {
        Func_006aef40(v28, -2);  // lua_settop
    }
    Func_005cc6c0(0);
    if ((float)ForceGarbageCollection() / 1048576.0f > m_2b4) {
        Func_005d0780();
        if ((float)ForceGarbageCollection() / 1048576.0f > m_2b4 && m_2b4 == g_711d0c_f) {
            m_2b4 = m_2b4 + g_78cbd8_f;
        }
    }
    v39 = Func_005d0230();
    while ((unsigned int)v39 > m_2b8 << 1 && (unsigned int)m_2b8 < 0x200000) {
        m_2b8 = m_2b8 << 1;
    }
    if ((unsigned int)v39 < m_2b8) {
        Func_005d0780();
        v45 = Func_005d0230();
        while ((unsigned int)v45 < m_2b8 && (unsigned int)m_2b8 > 0x4000) {
            m_2b8 = (unsigned int)m_2b8 >> 1;
        }
    }
    *(int *)(m_8 + 32) = 0;
    m_1 = 0;
    Func_006a49d0(0);
    return Func_005ce020();  // EScriptVM::FreeUnusedThreads()
}

// EScriptVM::FindScriptByLuaPtr(void const*)
int EScriptVM::FindScriptByLuaPtr(const void *a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_124;
    v5 = v21;
    while (v5 != 0) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        if ((int)a0 == ((EScriptObject *)v11)->GetLuaObj()) {
            return v11;
        }
    }
    return 0;
}

// EScriptVM::FindScriptByName(char const*)
int EScriptVM::FindScriptByName(const char *str)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (g_780b28_b) {
        Func_006af8c0(m_8, "gLSO");  // lua_getglobal
        Func_006af7b0(m_8, (int)str);  // lua_pushstring
        Func_006af990(m_8, -2);  // lua_rawget
        v5 = Lua_LSOToScriptObject(m_8, -1, 1, 0);
        Func_006aef40(m_8, -3);  // lua_settop
        return v5;
    } else {
        v28 = m_124;
        v11 = v28;
        while (v11 != 0) {
            v39 = v11;
            v11 = *(int *)v11;
            v26 = *(int *)(v39 + 8);
            v21 = ((EScriptObject *)v26)->GetName();
            if (v21 != 0) {
                if (strcmp((const char *)((int)str), (const char *)(v21)) == 0) {
                    return v26;
                }
            }
        }
    }
    return 0;
}

// EScriptVM::CleanUp()
int EScriptVM::CleanUp()
{
    S12 v26;
    int v21;
    unsigned char v11;
    int v5;

    v5 = 0;
    v21 = 0;
    v11 = 0;
    ((EProfileOneShot *)&v26)->Construct("ScriptVM Cleanup");
    v11 = EScriptVM::CallFunctionf((int)this, "onEndLevel_static", "/ii", (int)&v21, (int)&v5);
    Func_005d0780();
    Func_005ce020();  // EScriptVM::FreeUnusedThreads()
    return ((EProfileOneShot *)&v26)->Destruct();
}

int Class_005cb740::Func_005d0780()
{
    return Func_006affb0(m_8, 1);  // lua_setgcthreshold
}

// EScriptVM::ForceGarbageCollection()
int EScriptVM::ForceGarbageCollection()
{
    return Func_006affa0(m_8) << 10;  // lua_getgccount
}

void Func_005d07c0(int a0, int a1)
{
    ((EScriptVM *)g_78cbc8)->DebugRunLineHook(a0, a1);
}

void Func_005d07e0(int a0, int a1)
{
    ((EScriptVM *)g_78cbc8)->DebugRunCallHook(a0, a1);
}

// EScriptVM::DebugRunLineHook(lua_State*, lua_Debug*)
void EScriptVM::DebugRunLineHook(lua_State *L, lua_Debug *a1)
{
    if (m_110 != 0) {
        ((V4_iii *)m_110)->Call((int)L, (int)a1);
    }
}

// EScriptVM::DebugRunCallHook(lua_State*, lua_Debug*)
void EScriptVM::DebugRunCallHook(lua_State *L, lua_Debug *a1)
{
    if (m_110 != 0) {
        ((V5_iii *)m_110)->Call((int)L, (int)a1);
    }
}

// EScriptVM::DebugInstallLineHook(bool)
void EScriptVM::DebugInstallLineHook(bool a0)
{
    if ((m_110 != 0 || !a0) && m_2 != a0) {
        Func_006b0f10(m_8, a0 ? 0x5d07c0 : 0);  // lua_setlinehook
        m_2 = a0;
    }
}

// EScriptVM::DebugInstallCallHook(bool)
void EScriptVM::DebugInstallCallHook(bool a0)
{
    if ((m_110 != 0 || !a0) && m_3 != a0) {
        Func_006b0ef0(m_8, a0 ? 0x5d07e0 : 0);  // lua_setcallhook
        m_3 = a0;
    }
}

inline void EScriptVM::Part_005d0940_1(int &a100, int a101)
{
    int v21;
    int v11;
    int v5;
    v21 = (int)&a100;
    v11 = a101;
    v5 = *(int *)v21;
    *(int *)v21 = *(int *)*(int *)v21;
}

inline void EScriptVM::Part_005d0940_2(int a100, int a101)
{
    int v5;
    v5 = ((EScriptObject *)a100)->GetName();
    ((Unk *)a101)->Func_004ea8a0(v5, -1);
}

// EScriptVM::DebugListAllScripts(EString&)
void EScriptVM::DebugListAllScripts(EString &a0)
{
    int v21;
    int v11;
    int v5;

    v11 = (int)this + 0x114;
    v5 = !K(0) ? (int)Enum(*(int *)(v11 + 16)) : (int)Enum(*(int *)(v11 + 20));
    for (; Bool((int)(v5 != 0)); Part_005d0940_1(v5, v11)) {
        Space<20>();
        v21 = *(int *)(v5 + 8);
        Part_005d0940_2(v21, (int)&a0);
        ((Unk *)&a0)->Func_004ea8a0((int)&g_7122b4_c, -1);
        ((EScriptObject *)v21)->DebugAppendClassPath(a0);
        ((Unk *)&a0)->Func_004ea8a0("\n", -1);
    }
    Space<56>();
}

// EScriptVM::DebugParseLuaTable(char*, int)
int EScriptVM::DebugParseLuaTable(char *a0, int a1)
{
    S264 v5;

    if (Func_006af080(m_8, -2) == 4) {  // lua_type
        sprintf_safe((int)&v5, 0x104, "0x%X", Func_006af570(m_8, -2));  // lua_topointer
    } else {
        (int)strncpy((char *)(int)&v5, (const char *)Func_006af410(m_8, -2), 0x104);  // lua_tostring
        *(char *)((char *)&v5 + 259) = 0;
    }
    switch (Func_006af080(m_8, -1)) {  // lua_type
    case 3:
        return _snprintf((char *)a0, a1, (const char *)(int)&g_712300_c, (int)&v5, Func_006af410(m_8, -1));  // lua_tostring
    case 2:
        return _snprintf((char *)a0, a1, (const char *)(int)&g_7122f8_c, (int)&v5, Func_006af380(m_8, -1));  // lua_tonumber
    case 4:
        return _snprintf((char *)a0, a1, (const char *)(int)&g_7122ec_c, (int)&v5);
    case 5:
        return _snprintf((char *)a0, a1, (const char *)(int)&g_7122dc_c, (int)&v5);
    case 0:
        return _snprintf((char *)a0, a1, (const char *)(int)&g_7122d0_c, (int)&v5, Func_006af520(m_8, -1));  // lua_touserdata
    }
    return _snprintf((char *)a0, a1, (const char *)(int)&g_7122b8_c, (int)&v5, Func_006af080(m_8, -1));  // lua_type
}

// EScriptVM::DebugCreateLocalTable(char const*)
unsigned char EScriptVM::DebugCreateLocalTable(const char *str)
{
    unsigned char v59;
    unsigned char v45;
    S328 v39;
    int v28;
    int v26;
    S96 v21;
    int v5;

    ((Unk *)&v39)->Func_006a6b90((int)str, 58);
    v28 = atoi((const char *)((Unk *)&v39)->Func_006a6c80(1));
    Func_006afba0(m_8);  // lua_newtable
    if (!Func_006b0f30(m_8, v28, (int)&v21)) {  // lua_getstack
        SingletonDFConsole::AddStringf("Error: Invalid local stack level '%i'", v28);
        v45 = 0;
        return v45;
    }
    v5 = 1;
    while (v26 = Func_006b10f0(m_8, (int)&v21, v5++)) {  // lua_getlocal
        Func_006af7b0(m_8, v26);  // lua_pushstring
        Func_006af030(m_8, -2);  // lua_pushvalue
        Func_006afc90(m_8, -4);  // lua_settable
        Func_006aef40(m_8, -2);  // lua_settop
    }
    v59 = 1;
    return v59;
}

// EScriptVM::DebugGetLuaTableEntries(char const*, int&)
int EScriptVM::DebugGetLuaTableEntries(const char *str, int a1)
{
    int v153;
    int v117;
    S104 v113;
    int v94;
    int v93;
    int v92;
    int v91;
    S328 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S104 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v45 = (int)strchr((const char *)str, 46);
    if (v45 == 0) {
        (int)strncpy((char *)(int)&v28, (const char *)str, 100);
        *(char *)((char *)&v28 + 99) = 0;
    } else {
        v59 = v45 - (int)str;
        (int)strncpy((char *)(int)&v28, (const char *)str, v59);
        ((unsigned char *)&v28)[v59] = 0;
    }
    v5 = Func_006aef20(m_8);  // lua_gettop
    if (!strncmp((const char *)str, "local:", 6)) {
        ((Unk *)&v83)->Func_006a6b90((int)str, 46);
        if (!DebugCreateLocalTable((const char *)(((Unk *)&v83)->Func_006a6c80(0)))) {
            v153 = 0;
            return v153;
        }
    } else {
        v91 = FindScriptByName((const char *)&v28);
        if (v91 == 0) {
            *(int *)a1 = 0;
            return 0;
        }
        Func_006afb00(m_8, *(short *)(v91 + 32));  // lua_getref
    }
    if (v45 != 0 && !Func_005d11a0(m_8, v45 + 1)) {
        Func_006aef40(m_8, -Func_006aef20(m_8) - 1);  // lua_settop, lua_gettop
        *(int *)a1 = 0;
        return 0;
    }
    v11 = (int)malloc(0x10000);
    v39 = 0;
    v21 = v11;
    *(unsigned char *)v21 = 0;
    Func_006af5c0(m_8);  // lua_pushnil
    if (Func_006b00a0(m_8, -2)) {  // lua_next
        if (Func_006af080(m_8, -2) == 2) {  // lua_type
            Func_006aef40(m_8, -2);  // lua_settop
            v92 = Func_006b0180(m_8, -2);  // lua_getn
            v93 = (int)Func_006af380(m_8, -1);  // lua_tonumber
            Func_006aef40(m_8, -2);  // lua_settop
            v117 = 0;
            for (; v117 <= v92; v117 = v117 + 1) {
                _snprintf((char *)(int)&v113, 100, "[%i]", v117);
                *(char *)((char *)&v113 + 99) = 0;
                Func_006af7b0(m_8, (int)&v113);  // lua_pushstring
                Func_006afa10(m_8, -2, v117);  // lua_rawgeti
                if (Func_006af080(m_8, -1) != 1) {  // lua_type
                    DebugParseLuaTable((char *)v21, K(0x10000) - v39);
                    v21 = v21 + strlen((const char *)v21);
                    v39 = v21 - v11;
                }
                Func_006aef40(m_8, -3);  // lua_settop
            }
        } else {
            do {
                DebugParseLuaTable((char *)v21, K(0x10000) - v39);
                v21 = v21 + strlen((const char *)v21);
                v39 = v21 - v11;
                Func_006aef40(m_8, -2);  // lua_settop
            } while (Func_006b00a0(m_8, -2));  // lua_next
        }
    }
    Func_006aef40(m_8, v5);  // lua_settop
    *(int *)a1 = v39 + 1;
    return v11;
}

unsigned char Func_005d11a0(int a0, int a1)
{
    unsigned char v70;
    unsigned char v59;
    int v45;
    int v39;
    S256 v28;
    int v26;
    int v21;
    int v11;
    S60 v5;

    ((Unk *)&v28)->Func_006a6b90(a1, 46);
    v39 = 0;
    for (; v39 < v21 + 1; v39 = v39 + 1) {
        if (*(char *)((Unk *)&v28)->Func_006a6c80(v39) == 91) {
            v45 = -1;
            sscanf((const char *)((Unk *)&v28)->Func_006a6c80(v39), "[%i]", (int)&v45);
            Func_006afa10(a0, -1, v45);  // lua_rawgeti
        } else {
            Func_006af7b0(a0, ((Unk *)&v28)->Func_006a6c80(v39));  // lua_pushstring
            Func_006af930(a0, -2);  // lua_gettable
        }
        if (Func_006af080(a0, -1) != 4) {  // lua_type
            v59 = 0;
            return v59;
        }
    }
    v70 = 1;
    return v70;
}

// EScriptVM::CheckOrCreateTable(EScriptObject*, char const*)
unsigned char EScriptVM::CheckOrCreateTable(EScriptObject *scriptObject, const char *str)
{
    unsigned char v91;
    unsigned char v83;
    unsigned char v70;
    int v59;
    int v45;
    S256 v39;
    int v28;
    int v26;
    S8 v21;
    S60 v11;
    int v5;

    ((Unk *)&v39)->Func_006a6b90((int)str, 46);
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)((int)scriptObject + 32));  // lua_getref
    v45 = 0;
    for (; v45 < v26 + 1; v45 = v45 + 1) {
        if (K(0)) {
            v59 = 1;
            Func_006afa10(m_8, -1, v59);  // lua_rawgeti
            if (Func_006af080(m_8, -1) == 1) {  // lua_type
                Func_006aef40(m_8, -2);  // lua_settop
                Func_006afba0(m_8);  // lua_newtable
                Func_006afd80(m_8, -2, v59);  // lua_rawseti
            } else {
                if (Func_006af080(m_8, -1) != 4) {  // lua_type
                    Func_006aef40(m_8, v5);  // lua_settop
                    v70 = 0;
                    return v70;
                }
            }
        } else {
            Func_006af7b0(m_8, ((Unk *)&v39)->Func_006a6c80(v45));  // lua_pushstring
            Func_006af930(m_8, -2);  // lua_gettable
            if (Func_006af080(m_8, -1) == 1) {  // lua_type
                Func_006aef40(m_8, -2);  // lua_settop
                Func_006af7b0(m_8, ((Unk *)&v39)->Func_006a6c80(v45));  // lua_pushstring
                Func_006afba0(m_8);  // lua_newtable
                Func_006afc90(m_8, -3);  // lua_settable
            } else {
                if (Func_006af080(m_8, -1) != 4) {  // lua_type
                    Func_006aef40(m_8, v5);  // lua_settop
                    v83 = 0;
                    return v83;
                }
            }
        }
    }
    Func_006aef40(m_8, v5);  // lua_settop
    v91 = 1;
    return v91;
}

// EScriptVM::GetLuaTableFromName(char const*, bool)
unsigned char EScriptVM::GetLuaTableFromName(const char *str, bool a1)
{
    unsigned char v70;
    unsigned char v59;
    S256 v45;
    int v39;
    int v28;
    int v26;
    S60 v21;
    int v11;
    int v5;

    ((Unk *)&v45)->Func_006a6b90((int)str, 46);
    v11 = a1 ? v28 : v28 + 1;
    v5 = 0;
    for (; v5 < v11; v5 = v5 + 1) {
        Func_006af7b0(m_8, ((Unk *)&v45)->Func_006a6c80(v5));  // lua_pushstring
        Func_006af930(m_8, -2);  // lua_gettable
        if (Func_006af080(m_8, -1) == 1) {  // lua_type
            v59 = 0;
            return v59;
        }
    }
    if (a1) {
        Func_006af7b0(m_8, ((Unk *)&v45)->Func_006a6c80(v5));  // lua_pushstring
    }
    v70 = 1;
    return v70;
}

// EScriptVM::GetScriptTableArrayValue(EScriptObject const*, char const*, int, char*&)
unsigned char EScriptVM::GetScriptTableArrayValue_005d1620(const EScriptObject *scriptObject, const char *str, int a2, int a3)
{
    int v39;
    S104 v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)((int)scriptObject + 32));  // lua_getref
    if (GetLuaTableFromName((int)str, 0)) {
        Func_006af5c0(m_8);  // lua_pushnil
        Func_006b00a0(m_8, -2);  // lua_next
        if (Func_006af080(m_8, -2) == 2) {  // lua_type
            Func_006aef40(m_8, -2);  // lua_settop
            v39 = Func_006b0180(m_8, -2);  // lua_getn
            v21 = (int)Func_006af380(m_8, -1);  // lua_tonumber
            Func_006aef40(m_8, -2);  // lua_settop
            _snprintf((char *)(int)&v28, 100, "[%i]", a2);
            *(char *)((char *)&v28 + 99) = 0;
            Func_006af7b0(m_8, (int)&v28);  // lua_pushstring
            Func_006afa10(m_8, -2, a2);  // lua_rawgeti
            if (Func_006af080(m_8, -1) != 1) {  // lua_type
                *(int *)a3 = Func_006af410(m_8, -1);  // lua_tostring
            }
            Func_006aef40(m_8, -3);  // lua_settop
            v11 = 1;
        } else {
            v11 = 0;
        }
    } else {
        v11 = 0;
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

// EScriptVM::GetScriptTableArrayValue(EScriptObject const*, char const*, int, int&)
unsigned char EScriptVM::GetScriptTableArrayValue_005d17b0(const EScriptObject *scriptObject, const char *str, int a2, int a3)
{
    int v39;
    S104 v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)((int)scriptObject + 32));  // lua_getref
    if (GetLuaTableFromName((int)str, 0)) {
        Func_006af5c0(m_8);  // lua_pushnil
        Func_006b00a0(m_8, -2);  // lua_next
        if (Func_006af080(m_8, -2) == 2) {  // lua_type
            Func_006aef40(m_8, -2);  // lua_settop
            v39 = Func_006b0180(m_8, -2);  // lua_getn
            v21 = (int)Func_006af380(m_8, -1);  // lua_tonumber
            Func_006aef40(m_8, -2);  // lua_settop
            _snprintf((char *)(int)&v28, 100, "[%i]", a2);
            *(char *)((char *)&v28 + 99) = 0;
            Func_006af7b0(m_8, (int)&v28);  // lua_pushstring
            Func_006afa10(m_8, -2, a2);  // lua_rawgeti
            if (Func_006af080(m_8, -1) != 1) {  // lua_type
                *(int *)a3 = (int)Func_006af380(m_8, -1);  // lua_tonumber
            }
            Func_006aef40(m_8, -3);  // lua_settop
            v11 = 1;
        } else {
            v11 = 0;
        }
    } else {
        v11 = 0;
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

// EScriptVM::GetScriptTableArrayValue(EScriptObject const*, char const*, int, float&)
unsigned char EScriptVM::GetScriptTableArrayValue_005d1940(const EScriptObject *scriptObject, const char *str, int a2, int a3)
{
    int v39;
    S104 v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)((int)scriptObject + 32));  // lua_getref
    if (GetLuaTableFromName((int)str, 0)) {
        Func_006af5c0(m_8);  // lua_pushnil
        Func_006b00a0(m_8, -2);  // lua_next
        if (Func_006af080(m_8, -2) == 2) {  // lua_type
            Func_006aef40(m_8, -2);  // lua_settop
            v39 = Func_006b0180(m_8, -2);  // lua_getn
            v21 = (int)Func_006af380(m_8, -1);  // lua_tonumber
            Func_006aef40(m_8, -2);  // lua_settop
            sprintf_safe((int)&v28, 100, "[%i]", a2);
            Func_006af7b0(m_8, (int)&v28);  // lua_pushstring
            Func_006afa10(m_8, -2, a2);  // lua_rawgeti
            if (Func_006af080(m_8, -1) != 1) {  // lua_type
                *(float *)a3 = Func_006af380(m_8, -1);  // lua_tonumber
            }
            Func_006aef40(m_8, -3);  // lua_settop
            v11 = 1;
        } else {
            v11 = 0;
        }
    } else {
        v11 = 0;
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

// EScriptVM::SetScriptTableArrayValue(EScriptObject const*, char const*, int, char const*)
unsigned char EScriptVM::SetScriptTableArrayValue_005d1ad0(const EScriptObject *scriptObject, const char *str, int a2, const char *str2)
{
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)((int)scriptObject + 32));  // lua_getref
    if (GetLuaTableFromName((int)str, 0)) {
        Func_006af7b0(m_8, (int)str2);  // lua_pushstring
        Func_006afd80(m_8, -2, a2);  // lua_rawseti
        v11 = 1;
    } else {
        v11 = 0;
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

// EScriptVM::SetScriptTableArrayValue(EScriptObject const*, char const*, int, int)
unsigned char EScriptVM::SetScriptTableArrayValue_005d1b70(const EScriptObject *scriptObject, const char *str, int a2, int a3)
{
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)((int)scriptObject + 32));  // lua_getref
    if (GetLuaTableFromName((int)str, 0)) {
        Func_006af650(m_8, a3);  // lua_pushint
        Func_006afd80(m_8, -2, a2);  // lua_rawseti
        v11 = 1;
    } else {
        v11 = 0;
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

// EScriptVM::SetScriptTableArrayValue(EScriptObject const*, char const*, int, float)
unsigned char EScriptVM::SetScriptTableArrayValue_005d1c10(const EScriptObject *scriptObject, const char *str, int a2, float a3)
{
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)((int)scriptObject + 32));  // lua_getref
    if (GetLuaTableFromName((int)str, 0)) {
        Func_006af600(m_8, a3);  // lua_pushnumber
        Func_006afd80(m_8, -2, a2);  // lua_rawseti
        v11 = 1;
    } else {
        v11 = 0;
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

// EScriptVM::SetScriptTableBitfield(EScriptObject const*, char const*, unsigned int, bool)
unsigned char EScriptVM::SetScriptTableBitfield(const EScriptObject *scriptObject, const char *str, unsigned int a2, bool a3)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)((int)scriptObject + 32));  // lua_getref
    if (GetLuaTableFromName((int)str, 0)) {
        v21 = Func_006b0180(m_8, -1);  // lua_getn
        v39 = ((unsigned int)a2 >> 4) + 1;
        v26 = a2 & 15;
        if (v21 < v39) {
            v45 = v21 + 1;
            for (; v45 <= v39; v45 = v45 + 1) {
                Func_006af700(m_8, 0);  // lua_pushid
                Func_006afd80(m_8, -2, v45);  // lua_rawseti
            }
        }
        Func_006afa10(m_8, -1, v39);  // lua_rawgeti
        v28 = Func_006af3d0(m_8, -1);  // lua_toid
        Func_006aef40(m_8, -2);  // lua_settop
        if (a3) {
            v28 = 1 << v26 | v28;
        } else {
            v28 = ~(1 << v26) & v28;
        }
        Func_006af700(m_8, v28);  // lua_pushid
        Func_006afd80(m_8, -2, v39);  // lua_rawseti
        v11 = 1;
    } else {
        v11 = 0;
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

// EScriptVM::GetScriptTableBitfield(EScriptObject const*, char const*, unsigned int)
unsigned char EScriptVM::GetScriptTableBitfield(const EScriptObject *scriptObject, const char *str, unsigned int a2)
{
    int v39;
    int v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)((int)scriptObject + 32));  // lua_getref
    if (GetLuaTableFromName((int)str, 0)) {
        v21 = Func_006b0180(m_8, -1);  // lua_getn
        v28 = ((unsigned int)a2 >> 4) + 1;
        v26 = a2 & 15;
        if (v21 >= v28) {
            Func_006afa10(m_8, -1, v28);  // lua_rawgeti
            v39 = Func_006af3d0(m_8, -1);  // lua_toid
            Func_006aef40(m_8, -2);  // lua_settop
            if ((1 << v26 & v39)) {
                v11 = 1;
            }
        }
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

// EScriptVM::SetScriptTableValueToBlankTable(EScriptObject const*, char const*)
unsigned char EScriptVM::SetScriptTableValueToBlankTable(const EScriptObject *scriptObject, const char *str)
{
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)((int)scriptObject + 32));  // lua_getref
    if (GetLuaTableFromName((int)str, 1)) {
        Func_006afba0(m_8);  // lua_newtable
        Func_006afc90(m_8, -3);  // lua_settable
        v11 = 1;
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

// EScriptVM::SetScriptTableValue(EScriptObject const*, char const*, EScriptObject*)
unsigned char EScriptVM::SetScriptTableValue_005d1fb0(const EScriptObject *scriptObject, const char *str, EScriptObject *scriptObject2)
{
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)((int)scriptObject + 32));  // lua_getref
    if (GetLuaTableFromName((int)str, 1)) {
        Func_006afb00(m_8, *(short *)((int)scriptObject2 + 32));  // lua_getref
        Func_006afc90(m_8, -3);  // lua_settable
        v11 = 1;
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

// EScriptVM::SetScriptTableValue(EScriptObject const*, char const*, char const*)
unsigned char EScriptVM::SetScriptTableValue_005d2050(const EScriptObject *scriptObject, const char *str, const char *str2)
{
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)((int)scriptObject + 32));  // lua_getref
    if (GetLuaTableFromName((int)str, 1)) {
        Func_006af7b0(m_8, (int)str2);  // lua_pushstring
        Func_006afc90(m_8, -3);  // lua_settable
        v11 = 1;
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

// EScriptVM::SetScriptTableValueAsFloat(EScriptObject const*, char const*, int)
unsigned char EScriptVM::SetScriptTableValueAsFloat(const EScriptObject *scriptObject, const char *str, int a2)
{
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)((int)scriptObject + 32));  // lua_getref
    if (GetLuaTableFromName((int)str, 1)) {
        Func_006af650(m_8, a2);  // lua_pushint
        Func_006afc90(m_8, -3);  // lua_settable
        v11 = 1;
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

// EScriptVM::SetScriptTableValueAsId(EScriptObject const*, char const*, int)
unsigned char EScriptVM::SetScriptTableValueAsId(const EScriptObject *scriptObject, const char *str, int a2)
{
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)((int)scriptObject + 32));  // lua_getref
    if (GetLuaTableFromName((int)str, 1)) {
        Func_006af700(m_8, a2);  // lua_pushid
        Func_006afc90(m_8, -3);  // lua_settable
        v11 = 1;
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

// EScriptVM::SetScriptTableValue(EScriptObject const*, char const*, float)
unsigned char EScriptVM::SetScriptTableValue_005d2200(const EScriptObject *scriptObject, const char *str, float a2)
{
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)((int)scriptObject + 32));  // lua_getref
    if (GetLuaTableFromName((int)str, 1)) {
        Func_006af600(m_8, a2);  // lua_pushnumber
        Func_006afc90(m_8, -3);  // lua_settable
        v11 = 1;
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

// EScriptVM::GetScriptTableValue(EScriptObject const*, char const*, EScriptObject*&)
unsigned char EScriptVM::GetScriptTableValue_005d22a0(const EScriptObject *scriptObject, const char *str, int a2)
{
    int v21;
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)((int)scriptObject + 32));  // lua_getref
    if (GetLuaTableFromName((int)str, 1)) {
        Func_006af930(m_8, -2);  // lua_gettable
        if (Func_006af080(m_8, -1) != 1 && Func_006af080(m_8, -1) == 4) {  // lua_type
            v11 = 1;
            v21 = Func_006af570(m_8, -1);  // lua_topointer
            if (v21 != 0) {
                *(int *)a2 = FindScriptByLuaPtr((const void *)v21);
                if (*(int *)a2 == 0) {
                    v11 = 0;
                }
            } else {
                *(int *)a2 = 0;
            }
        }
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

// EScriptVM::GetScriptTableValue(EScriptObject const*, char const*, float&)
unsigned char EScriptVM::GetScriptTableValue_005d2390(const EScriptObject *scriptObject, const char *str, int a2)
{
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)((int)scriptObject + 32));  // lua_getref
    if (GetLuaTableFromName((int)str, 1)) {
        Func_006af930(m_8, -2);  // lua_gettable
        if (Func_006af080(m_8, -1) != 1 && Func_006af080(m_8, -1) == 2) {  // lua_type
            *(float *)a2 = Func_006af380(m_8, -1);  // lua_tonumber
            v11 = 1;
        }
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

// EScriptVM::GetScriptTableValueFromFloat(EScriptObject const*, char const*, int&)
unsigned char EScriptVM::GetScriptTableValueFromFloat(const EScriptObject *scriptObject, const char *str, int a2)
{
    float v21;
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)((int)scriptObject + 32));  // lua_getref
    if (GetLuaTableFromName((int)str, 1)) {
        Func_006af930(m_8, -2);  // lua_gettable
        if (Func_006af080(m_8, -1) != 1 && Func_006af080(m_8, -1) == 2) {  // lua_type
            v21 = Func_006af380(m_8, -1);  // lua_tonumber
            *(int *)a2 = (int)v21;
            v11 = 1;
        }
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

// EScriptVM::GetScriptTableValueFromId(EScriptObject const*, char const*, int&)
unsigned char EScriptVM::GetScriptTableValueFromId(const EScriptObject *scriptObject, const char *str, int a2)
{
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)((int)scriptObject + 32));  // lua_getref
    if (GetLuaTableFromName((int)str, 1)) {
        Func_006af930(m_8, -2);  // lua_gettable
        if (Func_006af080(m_8, -1) != 1 && Func_006af080(m_8, -1) == 2) {  // lua_type
            *(int *)a2 = Func_006af3d0(m_8, -1);  // lua_toid
            v11 = 1;
        }
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

// EScriptVM::GetScriptTableValue(EScriptObject const*, char const*, char const*&)
unsigned char EScriptVM::GetScriptTableValue_005d25e0(const EScriptObject *scriptObject, const char *str, int a2)
{
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)((int)scriptObject + 32));  // lua_getref
    if (GetLuaTableFromName((int)str, 1)) {
        Func_006af930(m_8, -2);  // lua_gettable
        if (Func_006af080(m_8, -1) != 1 && Func_006af080(m_8, -1) == 3) {  // lua_type
            *(int *)a2 = Func_006af410(m_8, -1);  // lua_tostring
            v11 = 1;
        }
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

// EScriptVM::GetCallStack(int)
int EScriptVM::GetCallStack(int a0)
{
    S36 v96;
    int v85;
    int v80;
    int v43;
    int v38;
    int v34;
    int v24;
    S12 v19;
    S12 v8;
    int v157;
    int v153;
    int v117;
    S8 v113;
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
    S12 v21;
    int v11;
    S64 v5;

    ((Unk *)&v113)->Func_0042b7d0(26, 0);
    v94 = 0;
    v92 = a0;
    v91 = 0;
    while (Func_006b0f30(m_8, v92, (int)&v45)) {  // lua_getstack
        if (!Func_006b12b0(m_8, "lnS", (int)&v45)) {  // lua_getinfo
            v157 = 0;
            ((Unk *)&v113)->Func_0040afb0();
            ((Unk *)&v113)->Func_00408960(0, 0);
            return v157;
        }
        if (v91 != 0) {
            ((Unk *)&v113)->Func_004ea8a0((int)&g_71236c_c, -1);
        }
        if (v28 != 0) {
            v43 = Func_0040a7c0((int)&v8, 0, "%s,%s", v28, v26);
            ((Unk *)&v113)->Func_004ea8a0((v38 = *(int *)(v43 + 8), v38), (unsigned int)*(int *)v43 >> 5 & 0x7ffffff ? ((unsigned int)*(int *)v43 >> 5 & 0x7ffffff) - 1 : 0);
            ((Unk *)&v8)->Func_0040afb0();
            ((Unk *)&v8)->Func_00408960(0, 0);
        } else {
            ((Unk *)&v113)->Func_004ea8a0("Unknown,(unknown)", -1);
        }
        v85 = Func_0040a7c0((int)&v19, 0, (int)&g_712348_c, v11, v39);
        ((Unk *)&v113)->Func_004ea8a0((v80 = *(int *)(v85 + 8), v80), (unsigned int)*(int *)v85 >> 5 & 0x7ffffff ? ((unsigned int)*(int *)v85 >> 5 & 0x7ffffff) - 1 : 0);
        ((Unk *)&v19)->Func_0040afb0();
        ((Unk *)&v19)->Func_00408960(0, 0);
        v92 = v92 + 1;
        v91 = v91 + 1;
    }
    if (v91 == 0) {
        v24 = 0;
        ((Unk *)&v113)->Func_0040afb0();
        ((Unk *)&v113)->Func_00408960(0, 0);
        return v24;
    }
    Func_0040a7c0((int)&v83, 0, (int)&g_712344_c, v91);
    ((Unk *)&v83)->Func_005d29c0((int)&v113);
    ((Unk *)&v83)->Func_005d43d0();
    v93 = v59;
    v59 = 0;
    v153 = (unsigned int)v83 >> 5 & 0x7ffffff;
    v83 = v83 & 31;
    v117 = (unsigned int)v70 >> 1 & 0x7fffffff;
    v70 = v70 & 1;
    v34 = v93;
    ((Unk *)&v83)->Func_0040afb0();
    ((Unk *)&v83)->Func_00408960(0, 0);
    ((Unk *)&v113)->Func_0040afb0();
    ((Unk *)&v113)->Func_00408960(0, 0);
    return v34;
}

int Class_00407c90::Func_005d29c0(int a0)
{
    Func_004ea8a0(Slot(*(int *)(a0 + 8)), ((unsigned int)*(int *)a0 >> 5 & 0x7ffffff) ? ((unsigned int)*(int *)a0 >> 5 & 0x7ffffff) - 1 : 0);
    Space<52>();
    return (int)this;
}

// EScriptVM::TableWriteToFile(EArray<EString>*, void*&, char const*, EList<char*>*, char const*)
void EScriptVM::TableWriteToFile(EArray<EString> *a0, void **a1, const char *str, int a3, const char *str2)
{
    int v8;
    int v157;
    int v153;
    int v117;
    int v113;
    S104 v94;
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
    S104 v21;
    int v11;
    int v5;

    v5 = Func_006aef20(m_8);  // lua_gettop
    v117 = *(int *)a3;
    v39 = v117;
    v26 = (int)str;
    v59 = 0;
    v45 = (int)strchr((const char *)v26, 46);
    if (v45 == 0) {
        (int)strncpy((char *)(int)&v21, (const char *)v26, 100);
        *(char *)((char *)&v21 + 99) = 0;
    } else {
        v91 = v45 - v26;
        (int)strncpy((char *)(int)&v21, (const char *)v26, v91);
        ((unsigned char *)&v21)[v91] = 0;
    }
    v28 = 0;
    v28 = FindScriptByName((const char *)&v21);
    if (v28 == 0) {
        v59 = 0;
        return;
    }
    Func_006afb00(m_8, *(short *)(v28 + 32));  // lua_getref
    if (v45 != 0 && !Func_005d11a0(m_8, v45 + 1)) {
        _snprintf((char *)(int)&v94, 100, "Not Valid '%s'", v26);
        *(char *)((char *)&v94 + 99) = 0;
        SingletonDFConsole::AddString((const char *)&v94);
        v59 = strlen((const char *)(int)&v94) + 1;
        v92 = (int)malloc(v59);
        Func_006aef40(m_8, -Func_006aef20(m_8) - 1);  // lua_settop, lua_gettop
        return;
    }
    v153 = *(int *)a3;
    v83 = v153;
    v157 = *(int *)(a3 + 16);
    v70 = v157;
    while (v70 != 0) {
        v8 = v70;
        v70 = *(int *)v70;
        v113 = *(int *)(v8 + 8);
        Func_006afb00(m_8, *(short *)(v28 + 32));  // lua_getref
        if (GetLuaTableFromName(v113, 0)) {
            Func_006af5c0(m_8);  // lua_pushnil
            tableWriteRecurse((int)a0, (int)a1, v113, a3, (int)str2);
        }
    }
    Func_006aef40(m_8, v5);  // lua_settop
}

// EScriptVM::tableWriteRecurse(EArray<EString>*, void*&, char*, EList<char*>*, char const*)
void EScriptVM::tableWriteRecurse(EArray<EString> *a0, void **a1, char *a2, int a3, const char *str)
{
    S504 v153;
    S504 v117;
    S496 v113;
    unsigned char v94;
    int v93;
    int v92;
    int v91;
    int v83;
    int v70;
    S504 v59;
    int v45;
    int v39;
    S504 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0x1f4;
    if (Func_006b00a0(m_8, -2)) {  // lua_next
        if (Func_006af080(m_8, -2) == 2 && a2 != 0) {  // lua_type
            Func_006aef40(m_8, -2);  // lua_settop
            v11 = Func_006b0180(m_8, -2);  // lua_getn
            v21 = (int)Func_006af380(m_8, -1);  // lua_tonumber
            Func_006aef40(m_8, -2);  // lua_settop
            v39 = 0;
            for (; v39 <= v11; v39 = v39 + 1) {
                _snprintf((char *)(int)&v28, 0x1f4, "[%i]", v39);
                Func_006af7b0(m_8, (int)&v28);  // lua_pushstring
                Func_006afa10(m_8, -2, v39);  // lua_rawgeti
                if (Func_006af080(m_8, -1) != 1) {  // lua_type
                    v70 = Func_006af410(m_8, -1);  // lua_tostring
                    v83 = Func_006af410(m_8, -2);  // lua_tostring
                    _snprintf((char *)(int)&v59, 0x1f4, "%s.%s%s%s\n", (int)a2, v83, (int)str, v70);
                    ((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->writeFileSig(a0, (unsigned char *)&v59, strlen((const char *)(int)&v59), a1);
                }
                Func_006aef40(m_8, -3);  // lua_settop
            }
        } else {
            do {
                v91 = Func_006af410(m_8, -1);  // lua_tostring
                v92 = Func_006af410(m_8, -2);  // lua_tostring
                if (a2 != 0) {
                    (int)strncpy((char *)(int)&v113, (const char *)a2, 0x1f4);
                    v94 = 0;
                    (int)strncat((char *)(int)&v113, ".", 100);
                    (int)strncat((char *)(int)&v113, (const char *)v92, strlen((const char *)v92));
                } else {
                    (int)strncpy((char *)(int)&v113, (const char *)v92, 0x1f4);
                    v94 = 0;
                }
                if (Func_006af080(m_8, -1) != 4 && Func_006af080(m_8, -1) != 5 && Func_006af080(m_8, -2) != 5 && a2 != 0) {  // lua_type
                    _snprintf((char *)(int)&v117, 0x1f4, "%s%s%s\n", (int)&v113, (int)str, v91);
                    ((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->writeFileSig(a0, (unsigned char *)&v117, strlen((const char *)(int)&v117), a1);
                } else {
                    if (Func_006af080(m_8, -1) == 4 && a2 != 0) {  // lua_type
                        _snprintf((char *)(int)&v153, 0x1f4, "Table%s%s\n", (int)str, (int)&v113);
                        ((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->writeFileSig(a0, (unsigned char *)&v153, strlen((const char *)(int)&v153), a1);
                    }
                }
                if (Func_006af080(m_8, -1) == 4) {  // lua_type
                    Func_006af5c0(m_8);  // lua_pushnil
                    tableWriteRecurse((int)a0, (int)a1, (int)&v113, a3, (int)str);
                }
                Func_006aef40(m_8, -2);  // lua_settop
            } while (Func_006b00a0(m_8, -2));  // lua_next
        }
    }
}

// EScriptVM::GetScriptNamesFromTable(EScriptObject*, EArray<EString>*, char const*, char*)
void EScriptVM::GetScriptNamesFromTable(EScriptObject *scriptObject, EArray<EString> *a1, const char *str, char *a3)
{
    S8 v85;
    S60 v80;
    int v43;
    S16 v38;
    int v34;
    S20 v24;
    int v19;
    S8 v8;
    int v157;
    int v153;
    int v117;
    int v113;
    S8 v94;
    int v93;
    int v92;
    S104 v91;
    int v83;
    int v70;
    S104 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S104 v21;
    int v11;
    int v5;

    v28 = 0;
    v26 = (int)strchr((const char *)str, 46);
    if (v26 == 0) {
        (int)strncpy((char *)(int)&v21, (const char *)str, 100);
        *(char *)((char *)&v21 + 99) = 0;
    } else {
        v39 = v26 - (int)str;
        (int)strncpy((char *)(int)&v21, (const char *)str, v39);
        ((unsigned char *)&v21)[v39] = 0;
    }
    v5 = Func_006aef20(m_8);  // lua_gettop
    if (scriptObject == 0) {
        _snprintf((char *)(int)&v59, 100, "ScriptVM Error: Couldn't find script '%s' for GetScriptNamesFromTable", (int)&v21);
        *(char *)((char *)&v59 + 99) = 0;
        SingletonDFConsole::AddString((const char *)&v59);
        v28 = 0;
        return;
    }
    Func_006afb00(m_8, *(short *)((int)scriptObject + 32));  // lua_getref
    if (v26 != 0 && !Func_005d11a0(m_8, v26 + 1)) {
        return;
    }
    Func_006af5c0(m_8);  // lua_pushnil
    if (Func_006b00a0(m_8, -2)) {  // lua_next
        if (Func_006af080(m_8, -2) == 2) {  // lua_type
            Func_006aef40(m_8, -2);  // lua_settop
            v70 = Func_006b0180(m_8, -2);  // lua_getn
            v83 = (int)Func_006af380(m_8, -1);  // lua_tonumber
            Func_006aef40(m_8, -2);  // lua_settop
            v92 = 0;
            for (; v92 <= v70; v92 = v92 + 1) {
                _snprintf((char *)(int)&v91, 100, "[%i]", v92);
                *(char *)((char *)&v91 + 99) = 0;
                Func_006af7b0(m_8, (int)&v91);  // lua_pushstring
                Func_006afa10(m_8, -2, v92);  // lua_rawgeti
                if (Func_006af080(m_8, -1) != 1) {  // lua_type
                    v113 = Func_006af410(m_8, -2);  // lua_tostring
                    ((Unk *)&v94)->Func_0042b7d0(26, 0);
                    v93 = 0;
                    ((Unk *)&v94)->Func_0040ba30(v113, -1);
                    v19 = v93;
                    ((Unk *)a1)->Func_00426da0(v19);
                    ((Unk *)&v94)->Func_0040afb0();
                    ((Unk *)&v94)->Func_00408960(0, 0);
                }
                Func_006aef40(m_8, -3);  // lua_settop
            }
        } else {
            do {
                v117 = Func_006af410(m_8, -1);  // lua_tostring
                v153 = Func_006af410(m_8, -2);  // lua_tostring
                if (Func_006af080(m_8, -1) != 4 && Func_006af080(m_8, -1) != 5 && Func_006af080(m_8, -2) != 5) {  // lua_type
                    ((Unk *)&v8)->Func_0042b7d0(26, 0);
                    v157 = 0;
                    ((Unk *)&v8)->Func_0040ba30(v153, -1);
                    if (a3 != 0) {
                        if (strcmp((const char *)((int)a3), (const char *)(v117)) == 0) {
                            v34 = v157;
                            ((Unk *)a1)->Func_00426da0(v34);
                        }
                    } else {
                        v43 = v157;
                        ((Unk *)a1)->Func_00426da0(v43);
                    }
                    ((Unk *)&v8)->Func_0040afb0();
                    ((Unk *)&v8)->Func_00408960(0, 0);
                }
                Func_006aef40(m_8, -2);  // lua_settop
            } while (Func_006b00a0(m_8, -2));  // lua_next
        }
    }
    Func_006aef40(m_8, v5);  // lua_settop
}

// EScriptVM::GetTableArray(EScriptObject*, char const*, EArray<EString>*)
unsigned char EScriptVM::GetTableArray_005d3780(EScriptObject *scriptObject, const char *str, EArray<EString> *a2)
{
    S8 v83;
    S60 v70;
    int v59;
    int v45;
    int v39;
    S104 v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)((int)scriptObject + 32));  // lua_getref
    if (GetLuaTableFromName((int)str, 0)) {
        Func_006af5c0(m_8);  // lua_pushnil
        Func_006b00a0(m_8, -2);  // lua_next
        if (Func_006af080(m_8, -2) == 2) {  // lua_type
            Func_006aef40(m_8, -2);  // lua_settop
            v39 = Func_006b0180(m_8, -2);  // lua_getn
            v21 = (int)Func_006af380(m_8, -1);  // lua_tonumber
            Func_006aef40(m_8, -2);  // lua_settop
            v45 = 0;
            for (; v45 <= v39; v45 = v45 + 1) {
                _snprintf((char *)(int)&v28, 100, "[%i]", v45);
                *(char *)((char *)&v28 + 99) = 0;
                Func_006af7b0(m_8, (int)&v28);  // lua_pushstring
                Func_006afa10(m_8, -2, v45);  // lua_rawgeti
                if (Func_006af080(m_8, -1) != 1) {  // lua_type
                    v59 = Func_006af410(m_8, -1);  // lua_tostring
                    ((Unk *)a2)->Func_00426da0(v59);
                }
                Func_006aef40(m_8, -3);  // lua_settop
            }
            v11 = 1;
        } else {
            return 0;
        }
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

// EScriptVM::GetTableArray(EScriptObject*, char const*, EArray<int>*)
unsigned char EScriptVM::GetTableArray_005d3970(EScriptObject *scriptObject, const char *str, EArray<int> *a2)
{
    S32 v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S104 v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)((int)scriptObject + 32));  // lua_getref
    if (GetLuaTableFromName((int)str, 0)) {
        Func_006af5c0(m_8);  // lua_pushnil
        Func_006b00a0(m_8, -2);  // lua_next
        if (Func_006af080(m_8, -2) == 2) {  // lua_type
            Func_006aef40(m_8, -2);  // lua_settop
            v39 = Func_006b0180(m_8, -2);  // lua_getn
            v21 = (int)Func_006af380(m_8, -1);  // lua_tonumber
            Func_006aef40(m_8, -2);  // lua_settop
            v45 = 0;
            for (; v45 <= v39; v45 = v45 + 1) {
                _snprintf((char *)(int)&v28, 100, "[%i]", v45);
                *(char *)((char *)&v28 + 99) = 0;
                Func_006af7b0(m_8, (int)&v28);  // lua_pushstring
                Func_006afa10(m_8, -2, v45);  // lua_rawgeti
                if (Func_006af080(m_8, -1) != 1) {  // lua_type
                    v59 = (int)Func_006af380(m_8, -1);  // lua_tonumber
                    v70 = ((Unk *)a2)->Func_00408bc0(4, 1, 0);
                    v83 = *(int *)((int)a2 + 8) + v70 * 4;
                    v83 != 0 ? (*(int *)v83 = v59, v83) : 0;
                }
                Func_006aef40(m_8, -3);  // lua_settop
            }
            v11 = 1;
        } else {
            return 0;
        }
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

// EScriptVM::GetTableArray(EScriptObject*, char const*, EArray<EScriptObject*>*)
unsigned char EScriptVM::GetTableArray_005d3bb0(EScriptObject *scriptObject, const char *str, int a2)
{
    S32 v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S104 v28;
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v11 = 0;
    v5 = Func_006aef20(m_8);  // lua_gettop
    Func_006afb00(m_8, *(short *)((int)scriptObject + 32));  // lua_getref
    if (GetLuaTableFromName((int)str, 0)) {
        Func_006af5c0(m_8);  // lua_pushnil
        Func_006b00a0(m_8, -2);  // lua_next
        if (Func_006af080(m_8, -2) == 2) {  // lua_type
            Func_006aef40(m_8, -2);  // lua_settop
            v39 = Func_006b0180(m_8, -2);  // lua_getn
            v21 = (int)Func_006af380(m_8, -1);  // lua_tonumber
            Func_006aef40(m_8, -2);  // lua_settop
            v45 = 0;
            for (; v45 <= v39; v45 = v45 + 1) {
                _snprintf((char *)(int)&v28, 100, "[%i]", v45);
                *(char *)((char *)&v28 + 99) = 0;
                Func_006af7b0(m_8, (int)&v28);  // lua_pushstring
                Func_006afa10(m_8, -2, v45);  // lua_rawgeti
                if (Func_006af080(m_8, -1) != 1) {  // lua_type
                    v70 = Func_006af570(m_8, -1);  // lua_topointer
                    if (v70 != 0) {
                        v59 = FindScriptByLuaPtr((const void *)v70);
                    } else {
                        v59 = 0;
                    }
                    v83 = ((Unk *)a2)->Func_00408bc0(4, 1, 0);
                    v91 = *(int *)(a2 + 8) + v83 * 4;
                    v91 != 0 ? (*(int *)v91 = v59, v91) : 0;
                }
                Func_006aef40(m_8, -3);  // lua_settop
            }
            v11 = 1;
        } else {
            v11 = 1;
        }
    }
    Func_006aef40(m_8, v5);  // lua_settop
    return v11;
}

inline void EScriptVM::Part_005d3e20_1(int &a100, int a101)
{
    int v21;
    int v11;
    int v5;
    v21 = (int)&a100;
    v11 = a101;
    v5 = *(int *)v21;
    *(int *)v21 = *(int *)*(int *)v21;
}

inline void EScriptVM::Part_005d3e20_2(int &a100, int a101)
{
    int v21;
    int v11;
    int v5;
    v21 = (int)&a100;
    v11 = a101;
    v5 = *(int *)v21;
    *(int *)v21 = *(int *)*(int *)v21;
}

inline void EScriptVM::Part_005d3e20_3(int a100)
{
    int v5;
    v5 = *(int *)a100;
}

inline void EScriptVM::Part_005d3e20_5(int &a100, int a101)
{
    int v21;
    int v11;
    int v5;
    v21 = (int)&a100;
    v11 = a101;
    v5 = *(int *)v21;
    *(int *)v21 = *(int *)*(int *)v21;
}

inline void EScriptVM::Part_005d3e20_5(int &a100, int &a101, int a102)
{
    int v11;
    int v5;
    a100 = ((EScriptObject *)Slot(*(int *)(a101 + 8)))->GetName();
    v11 = (int)&a101;
    v5 = a102;
    Part_005d3e20_3(v11);
    *(int *)v11 = *(int *)*(int *)v11;
}

// EScriptVM::DebugDumpDupeLSOs()
int EScriptVM::DebugDumpDupeLSOs()
{
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S24 v5;

    ((EListBase *)&v5)->Construct(1);
    v21 = (int)this + 0x114;
    Space<12>();
    v11 = !K(0) ? (int)Enum(*(int *)(v21 + 16)) : (int)Enum(*(int *)(v21 + 20));
    for (; Bool((int)(v11 != 0)); Part_005d3e20_1(v11, v21)) {
        ((EListBase *)&v5)->AddTail_006a5300((void *)(Slot(*(int *)(v11 + 8))));
    }
    v28 = (int)&v5;
    v26 = !K(0) ? (int)Enum(*(int *)(v28 + 16)) : (int)Enum(*(int *)(v28 + 20));
    for (; Bool((int)(v26 != 0)); Part_005d3e20_2(v26, v28)) {
        v39 = ((EScriptObject *)Slot(*(int *)(v26 + 8)))->GetName();
        Next(v26, v28);
        if (Bool((int)(v26 != 0))) {
            v45 = 0;
            v70 = v28;
            v59 = v26;
            for (; Bool((int)(v59 != 0)); Part_005d3e20_5(v59, v70)) {
                if (strcmp((const char *)(v39), (const char *)(((EScriptObject *)Slot(*(int *)(v59 + 8)))->GetName())) == 0) {
                    v45 = v45 + 1;
                }
            }
        }
    }
    ((EListBase *)&v5)->RemoveAll();
    return ((EListBase *)&v5)->Destruct();
}

void Class_005d40b0::Func_005d40b0(int a0, int a1)
{
}

inline void EScriptVM::Part_005d40c0_1(S12 &v21, int a0)
{
    int v28;
    int v26;
    v26 = Func_0040a7c0((int)&v21, 0, "DoFile() load request after level has loaded. '%s'", a0);
    v28 = *(int *)(v26 + 8);
    Func_005d40b0(v28, 0);
}

// EScriptVM::DoFile(char const*, bool)
void EScriptVM::DoFile(const char *str, int a1)
{
    S12 v21;
    int v11;
    S264 v5;

    if (*(unsigned char *)(g_78bc20 + 0x9583)) {
        return;
    }
    if (*(unsigned char *)(g_78bc20 + 0x9584) && Slot(*(int *)(g_78bc20 + 0x9a30)) == 3) {
        Part_005d40c0_1(v21, (int)str);
        Space<88>();
        ((Unk *)&v21)->Func_0040bb00();
        return;
    }
    v11 = ((EFileManager *)g_781d90)->GetFullPath((int)str, 1, 0, 0); UNUSED(K(1)); UNUSED(K(1));
    if (v11 == 0) {
        return;
    }
    if (((Bits8<5, 1> *)&*(unsigned char *)(g_78bc20 + 0x9035))->v) {
        ((Unk *)((int)this + 0x2a8))->Func_00426da0((int)str);
    } else {
        ((Unk *)((int)this + 0x29c))->Func_00426da0((int)str);
    }
    (int)strncpy((char *)(int)&v5, (const char *)v11, 0x104);
    *(char *)((char *)&v5 + 259) = 0;
    (int)_strlwr((char *)(int)&v5);
    Func_006b0970(m_8, (int)&v5);  // lua_dofile
}

void Class_005d4220::Func_005d4220()
{
}

// EScriptVM::PreloadLuaClass(char const*)
void EScriptVM::PreloadLuaClass(const char *str)
{
    int v11;
    int v5;

    v5 = GetBaseClass((int)str, "PreLoadLuaClass", 0);
    if (v5 != 0) {
        v11 = Func_006aef20(m_8);  // lua_gettop
        Func_006afb00(m_8, v5);  // lua_getref
        Func_006af7b0(m_8, "onPreLoad");  // lua_pushstring
        Func_006af930(m_8, -2);  // lua_gettable
        if (Func_006af080(m_8, -1) == 5) {  // lua_type
            Func_006af030(m_8, -2);  // lua_pushvalue
            Func_006b08e0(m_8, 1, 0);  // lua_call
        } else {
            Func_006aef40(m_8, -2);  // lua_settop
        }
        Func_006aef40(m_8, -2);  // lua_settop
    }
}

// EScriptVM::GetLevelScriptObject()
int EScriptVM::GetLevelScriptObject()
{
    return FindScriptByName("LevelScript");
}

// EScriptVM::GetGlobalScriptObject()
int EScriptVM::GetGlobalScriptObject()
{
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x8188);
    v11 = *(int *)(v5 + 12);
    return v11;
}

// EScriptVM::InCutscene()
bool EScriptVM::InCutscene()
{
    int v26;
    int v21;
    unsigned char v11;
    int v5;

    v26 = g_78bc20 + 0x9a34;
    v21 = ((EScriptVM *)v26)->GetGlobalScriptObject();
    v5 = 0;
    v11 = ((EScriptObject *)v21)->GetTableValue_005cb440("cutsceneScript.cutscenePlaying", (int)&v5);
    if (!Bool((int)(m_258 == 0)) || (v5 != 0 && v11)) {
        return true;
    }
    return false;
}

void Class_00407c90::Func_005d43d0()
{
    S24 v5;

    if (((unsigned int)m_0 >> 5 & 0x7ffffff) == ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
        return;
    }
    Func_00408960(1, (unsigned int)m_0 >> 5 & 0x7ffffff);
}

int Class_005d4420::Func_005d4420()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = m_4;
    v26 = (int)this + 4;
    v21 = m_0;
    v11 = *(int *)v26;
    *(int *)v26 = *(int *)*(int *)v26;
    return ((EListBase *)m_0)->RemoveAt(v5);
}

int Class_00407c90::Func_005d4470(int a0)
{
    S16 v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(4, 1, 0);
    v11 = m_8 + v5 * 4;
    v11 != 0 ? (*(int *)v11 = *(int *)a0, v11) : 0;
    return Func_005d4740(0, ((unsigned int)m_0 >> 5 & 0x7ffffff) - 1);
}

void Class_00407c90::Func_005d44e0(int a0)
{
    int v26;
    int v21;
    S32 v11;
    int v5;

    if ((unsigned int)a0 < ((unsigned int)m_0 >> 5 & 0x7ffffff) - 1) {
        if (K(1)) {
            v5 = a0;
            for (; v5 < a0 + 1; v5 = v5 + 1) {
            }
        }
        Func_0040ac00(4, a0, 1);
        if (Func_005d4740(0, a0) == a0) {
            Func_005d4890(0, a0);
        }
        return;
    }
    if (K(1)) {
        v21 = a0;
        for (; v21 < a0 + 1; v21 = v21 + 1) {
        }
    }
    Func_0040acc0(4, a0, 1);
}

int Class_005d45a0::Func_005d45a0()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = m_4;
    v26 = (int)this + 4;
    v21 = m_0;
    v11 = *(int *)v26;
    *(int *)v26 = *(int *)*(int *)v26;
    return ((EListBase *)m_0)->RemoveAt(v5);
}

void Class_005d45f0::Func_005d45f0()
{
    switch (m_c) {
    case 0:
        for (m_4 = 0; (unsigned int)m_4 < *(unsigned int *)(m_0 + 0x1c); m_4 = m_4 + 1) {
            m_8 = ((int *)*(int *)(m_0 + 0x18))[m_4];
            while (m_8 != -1) {
                m_c = 1;
                return;
    case 1:
                m_8 = *(int *)(*(int *)(m_0 + 0x8) + (m_8 & 0x7fffffff) * 12 + 8);
            }
        }
        m_c = 2;
    }
}

int Class_005d45f0::Func_005d46a0()
{
    int v21;
    int v11;
    int v5;

    v11 = m_4;
    v21 = *(int *)(*(int *)(m_0 + 8) + (m_8 & 0x7fffffff) * 12 + 4);
    v5 = m_8;
    Func_005d45f0();
    ((EHashBase *)m_0)->RemoveFromBucket(v5, v11);
    return v21;
}

void Class_00407c90::Func_005d4700(int a0, int a1)
{
    S32 v5;

    if (Func_005d4740(a0, a1) == a1) {
        Func_005d4890(a0, a1);
    }
}

int Class_00407c90::Func_005d4740(int a0, int a1)
{
    int v11;
    int v5;

    v5 = ((int *)m_8)[a1];
    while ((unsigned int)a1 > a0) {
        v11 = (unsigned int)(a1 - 1) >> 1;
        if ((unsigned char)((int (*)(int, int, int))m_c)(m_8 + v11 * 4, (int)&v5, (int)this)) {
            break;
        }
        ((int *)m_8)[a1] = ((int *)m_8)[v11];
        a1 = v11;
    }
    ((int *)m_8)[a1] = v5;
    return a1;
}

int Class_005d47d0::Func_005d47d0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_005d4840()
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

int Class_00407c90::Func_005d4890(int a0, int a1)
{
    S8 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = ((int *)m_8)[a1];
    v21 = (unsigned int)m_0 >> 5 & 0x7ffffff;
    v5 = (a1 << 1) + 1;
    while ((unsigned int)v5 < v21) {
        v26 = v5 + 1;
        if ((unsigned int)v26 < v21 && (unsigned char)((int (*)(int, int, int))m_c)(m_8 + v26 * 4, m_8 + v5 * 4, (int)this)) {
            v5 = v26;
        }
        ((int *)m_8)[a1] = ((int *)m_8)[v5];
        a1 = v5;
        UNUSED(v5);
        UNUSED(v5);
        UNUSED(this);
        v5 = (a1 << 1) + 1;
    }
    ((int *)m_8)[a1] = v11;
    return Func_005d4740(a0, a1);
}

int Class_005d4970::Func_005d4970()
{
    int v21;
    int v11;
    int v5;

    v11 = 0;
    while ((unsigned int)(v11 + 32) < 64) {
        v21 = ((int *)(int)this)[(unsigned int)v11 >> 5];
        if (~v21) {
            return Func_005d4d50(~v21) + v11;
        }
        v11 = v11 + 32;
    }
    v5 = ((int *)(int)this)[(unsigned int)v11 >> 5];
    if (~v5) {
        v11 = Func_005d4d50(~v5) + v11;
        if ((unsigned int)v11 < 64) {
            return v11;
        }
    }
    return -1;
}

int Class_005d4a00::Func_005d4a00(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 12, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(m_18 + v5 * 12 + 8) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

void Class_005d4ad0::Func_005d4ad0()
{
    int v21;
    int v11;
    int v5;

    if (m_18 != 0) {
        v5 = 0;
        v11 = v5 * 12 + m_18;
        for (; v5 <= m_14; v5 = v5 + 1, v11 = v11 + 12) {
        }
        v21 = m_18;
        _aligned_free((void *)v21);
        m_18 = 0;
    }
}

int Class_005d4b40::Func_005d4b40()
{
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

    if (m_10 == m_c && (m_2c & 1)) {
        v26 = m_c << 1;
        v70 = m_28;
        v39 = (int)_aligned_malloc(v26 * 12, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 12);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(m_18 + v28 * 12 + 8) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 12 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 12) {
        if (Bool((int)(*(int *)(v11 + 8) != 0))) {
            continue;
        }
        v59 = v11;
        v83 = m_24;
        m_24 = m_24 + 1;
        *(int *)(v11 + 8) = K(v83 << 16 | v5 & 0xffff);
        if (m_24 == 0) {
            m_24 = -0x8000;
        }
        m_10 = m_10 + 1;
        m_20 = v5 + 1;
        if (m_14 < v5) {
            m_14 = v5;
        }
        return *(int *)(v11 + 8);
    }
    return 0;
}

void Class_005d4cf0::Func_005d4cf0(int a0)
{
    int v5;

    v5 = Func_005d4e60(a0);
    if (v5 != 0) {
        Func_005d4dd0(v5);
    }
}

int Class_005d4cf0::Func_005d4d20(int a0)
{
    int v5;

    v5 = Func_005d4e60(a0);
    return v5;
}

int Func_005d4d50(int a0)
{
    a0 = a0 - 1 & a0 ^ a0;
    a0 = a0 - 1;
    a0 = a0 - ((unsigned int)a0 >> 1 & 0x55555555);
    a0 = ((unsigned int)a0 >> 2 & 0x33333333) + (a0 & 0x33333333);
    a0 = ((unsigned int)a0 >> 4) + a0 & 0xf0f0f0f;
    a0 = ((unsigned int)a0 >> 8) + a0;
    a0 = ((unsigned int)a0 >> 16) + a0;
    return a0 & 63;
}

void Class_005d4cf0::Func_005d4dd0(int a0)
{
    int v5;

    *(int *)(a0 + 8) = 0;
    v5 = *(int *)(a0 + 8) & 0xffff;
    if (v5 < m_20) {
        m_20 = v5;
    }
    if (v5 == m_14) {
        do {
            a0 = a0 - 12;
            m_14 = m_14 - 1;
        } while (m_14 >= 0 && !Bool((int)(*(int *)(a0 + 8) != 0)));
    }
    m_10 = m_10 - 1;
}

int Class_005d4cf0::Func_005d4e60(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 12 + m_18;
        if (*(int *)(v11 + 8) == a0) {
            return v11;
        }
    }
    return 0;
}
