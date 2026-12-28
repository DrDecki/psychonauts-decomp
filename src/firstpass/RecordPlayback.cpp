// First pass, RecordPlayback.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S24 { int m[6]; };
struct S248 { int m[62]; };
struct S256 { int m[64]; };

// globals, named after their address
extern char g_703630_c;
extern char g_703640_c;
extern char g_703650_c;
extern char g_705284_c;
extern char g_793528_c;
extern char g_793f00_c;
extern char g_7948d8_c;
extern int g_70a810;
extern int g_781d90;
extern int g_78bc20;
extern int g_793ef4;
extern int g_793ef8;
extern int g_7952a4;
extern int g_7952a8;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_isii {
    virtual int Call(const char *, int, int);
};
struct V0_iiii {
    virtual int Call(int, int, int);
};
struct V1_i {
    virtual void v0();
    virtual int Call();
};
struct V2_iii {
    virtual void v0();
    virtual void v1();
    virtual int Call(int, int);
};
struct V3_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int Call(int, int);
};

// member functions of any class
struct Unk {
    int Func_0040aeb0(int, int);
    float Func_004134e0();
    int Func_004ffa40(int, int);
    int Func_0054d3c0();
    void Func_0054d820(unsigned char);
    unsigned char Func_0054d8a0();
    int Func_0054d910();
    int Func_0054d930();
};

int Func_0054d620(int, int);

class Class_0054d820 : public Unk {
public:
    void Func_0054d820(unsigned char a0);

    char pad0[0x120];
    int m_120;
};

class Class_0054d8a0 : public Unk {
public:
    unsigned char Func_0054d8a0();

    char pad0[0x120];
    int m_120;
};

class EDomain : public Unk {
public:
    int ResetAllEntityFrameCount();
};

class EFileStream : public Unk {
public:
    int Construct(EFile *, EStreamType, EAutoCloseTag);
    int Destruct();
};

class EGoalSheet : public Unk {
public:
    int JournalClearAllGoals();
};

class ELoadSaveGame : public Unk {
public:
    unsigned char AttractModeLoadTable(const char *);
};

class EPsiBlastManager : public Unk {
public:
    int AttractModeReset();
};

class ERand : public Unk {
public:
    int Seed(unsigned int);
};

class ERecordPlayback : public Unk {
public:
    int AttractModeRecord(const char *str);
    int OverrideAttractMode();
    void InitRecord(const char *str, int a1);
    int reset();
    void initRandomInterfaceLogs(const char *str, bool a1);
    void AttractModePlaybackUseSavedGame(const char *str);
    void initPlaybackAttractMode(const char *str);
    int AttractModePlayback(const char *str);
    bool resetDartTable();
    void InitPlayback(const char *str, bool a1);
    void Close();
    void RecordArbitrary(unsigned char *a0, int a1);
    void PlaybackArbitrary(unsigned char *a0, int a1);
    void Record(const Input &input, int a1);
    void Playback(Input *input, float *a1);
    void StopRecording();
    void StopPlayback();
    void xtraRecord(unsigned char *a0, int a1);
    void xtraPlayback(unsigned char *a0, int a1);
    int initPlaybackAttractMode(int);
    int initRecordAttractMode(const char *);
    void Part_0054c2c0_1();
    void Part_0054c2c0_2(float &v5);
    void Part_0054c900_1();
    void Part_0054c900_2(int a100, double a101);

    int m_0;
    char pad4[0x1];
    unsigned char m_5;
    char pad6[0x2];
    int m_8;
    char padc[0x5];
    unsigned char m_11;
    char pad12[0x1];
    unsigned char m_13;
    unsigned char m_14;
    unsigned char m_15;
    char pad16[0x1];
    unsigned char m_17;
    unsigned char m_18;
    unsigned char m_19;
    unsigned char m_1a;
    char pad1b[0x105];
    int m_120;
};

class ESceneManager : public Unk {
public:
    int GetDefaultSceneRootDomain();
};

class EScriptVM : public Unk {
public:
    unsigned char CheckOrCreateTable(EScriptObject *, const char *);
    int FindScriptByName(const char *);
    bool RunLuaCommands(const char *, EScriptObject *, float *, unsigned int);
};

class EUIMenu : public Unk {
public:
    int FindMenu(const char *);
    int ResetAllMenuSelection();
};

class EUserInterfaceManager : public Unk {
public:
    int ResetProgrammableButtons();
};

class GameApp : public Unk {
public:
    int GetCurrentCamera();
    int ReturnToStartMenu();
};

// ERecordPlayback::AttractModeRecord(char const*)
int ERecordPlayback::AttractModeRecord(const char *str)
{
    initRecordAttractMode(str);
    m_5 = 1;
    return ((Unk *)g_78bc20)->Func_004ffa40((int)str, 0);
}

// ERecordPlayback::OverrideAttractMode()
int ERecordPlayback::OverrideAttractMode()
{
    Func_0054d930();  // ERecordPlayback::StopPlayback()
    return ((GameApp *)g_78bc20)->ReturnToStartMenu();
}

inline void ERecordPlayback::Part_0054c2c0_1()
{
    int v92;
    int v91;
    v92 = g_78bc20 + 0x190;
    v91 = m_120;
    ((V3_iii *)v91)->Call(v92, K(4) * K(1));
}

inline void ERecordPlayback::Part_0054c2c0_2(float &v5)
{
    int v83;
    v83 = m_120;
    ((V3_iii *)v83)->Call((int)&v5, K(4) * K(1));
}

// ERecordPlayback::InitRecord(char const*, char const*)
void ERecordPlayback::InitRecord(const char *str, int a1)
{
    int v70;
    int v59;
    int v45;
    S248 v39;
    int v28;
    unsigned char v26;
    unsigned char v21;
    int v11;
    float v5;

    m_18 = 0;
    m_5 = 0;
    if (a1 != 0) {
        (int)strncpy((char *)(int)&v39, (const char *)str, 255);
        v26 = 0;
        _snprintf((char *)(int)&v39, 255, "d:\\workresource\\InputRecord\\%s_Release.paf", (int)str);
        v26 = 0;
        m_5 = 1;
        ((Unk *)g_78bc20)->Func_004ffa40(a1, 0);
    } else {
        a1 = (int)"NONE";
        _snprintf((char *)(int)&v39, 255, "d:\\workresource\\InputRecord\\%s_Build_%04i.paf", (int)str, g_70a810);
        v26 = 0;
    }
    if (m_1a == 1) {
        Func_0054d930();  // ERecordPlayback::StopPlayback()
    }
    Func_0054d3c0();  // ERecordPlayback::Close()
    m_120 = ((V0_iiii *)g_781d90)->Call((int)&v39, 0xb00, 9);
    if (m_120 == 0) {
        m_13 = 1;
        m_19 = 0;
        return;
    } else {
        m_19 = 1;
    }
    v11 = strlen((const char *)a1);
    v45 = m_120;
    ((V3_iii *)v45)->Call((int)&v11, K(4) * K(1));
    v70 = v11;
    v59 = m_120;
    ((V3_iii *)v59)->Call(a1, K(1) * v70);
    v5 = KD(*(double *)(g_78bc20 + 0x150));
    Part_0054c2c0_2(v5);
    Part_0054c2c0_1();
    m_18 = 0;
    reset();
}

// ERecordPlayback::reset()
int ERecordPlayback::reset()
{
    int v21;
    int v11;
    int v5;

    if (*(int *)(g_78bc20 + 0x8c64) != 0) {
        ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->ResetAllMenuSelection();
        v11 = ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->FindMenu("InGameMenu");
        if (v11 != 0) {
            v21 = *(int *)(v11 + 0x184);
            ((EGoalSheet *)v21)->JournalClearAllGoals();
        }
    }
    ((EUserInterfaceManager *)(g_78bc20 + 0x8930))->ResetProgrammableButtons();
    v5 = ((ESceneManager *)*(int *)(g_78bc20 + 0x1cc))->GetDefaultSceneRootDomain();
    ((EDomain *)v5)->ResetAllEntityFrameCount();
    ((EDomain *)*(int *)(g_78bc20 + 0x81a8))->ResetAllEntityFrameCount();
    ((EDomain *)*(int *)(g_78bc20 + 0x81ac))->ResetAllEntityFrameCount();
    ((EDomain *)*(int *)(g_78bc20 + 0x81b0))->ResetAllEntityFrameCount();
    ((EDomain *)*(int *)(g_78bc20 + 0x81b4))->ResetAllEntityFrameCount();
    ((EDomain *)*(int *)(g_78bc20 + 0x81b8))->ResetAllEntityFrameCount();
    ((EPsiBlastManager *)*(int *)(g_78bc20 + 0x81a4))->AttractModeReset();
    ((ERand *)&g_793528_c)->Seed(0x4d2);
    ((ERand *)&g_7948d8_c)->Seed(0x4d2);
    return ((ERand *)&g_793f00_c)->Seed(0x4d2);
}

// ERecordPlayback::initRandomInterfaceLogs(char const*, bool)
void ERecordPlayback::initRandomInterfaceLogs(const char *str, bool a1)
{
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S256 v21;
    S256 v11;
    S256 v5;

    _snprintf((char *)(int)&v11, 255, "d:\\workresource\\InputRecord\\%s_RlsSimRand.txt", (int)str);
    *(char *)((char *)&v11 + 254) = 0;
    _snprintf((char *)(int)&v21, 255, "d:\\workresource\\InputRecord\\%s_RlsScriptRand.txt", (int)str);
    *(char *)((char *)&v21 + 254) = 0;
    _snprintf((char *)(int)&v5, 255, "d:\\workresource\\InputRecord\\%s_RlsRenderRand.txt", (int)str);
    *(char *)((char *)&v5 + 254) = 0;
    if (a1) {
        v26 = ((V0_iiii *)g_781d90)->Call((int)&v11, 0x400, 9);
        g_793ef8 = v26;
        v28 = ((V0_iiii *)g_781d90)->Call((int)&v21, 0x400, 9);
        g_7952a8 = v28;
        v39 = ((V0_iiii *)g_781d90)->Call((int)&v5, 0x400, 9);
        g_7952a8 = v39;
        return;
    }
    v45 = ((V0_iiii *)g_781d90)->Call((int)&v11, 0xb00, 9);
    g_793ef4 = v45;
    v59 = ((V0_iiii *)g_781d90)->Call((int)&v21, 0xb00, 9);
    g_7952a4 = v59;
    v70 = ((V0_iiii *)g_781d90)->Call((int)&v5, 0xb00, 9);
    g_7952a4 = v70;
}

// ERecordPlayback::AttractModePlaybackUseSavedGame(char const*)
void ERecordPlayback::AttractModePlaybackUseSavedGame(const char *str)
{
    int v26;
    S256 v21;
    int v11;
    int v5;

    v5 = (int)strrchr((const char *)str, 47);
    if (v5 != 0) {
        v5 = v5 + 1;
    } else {
        v5 = (int)str;
    }
    (int)strncpy((char *)(int)&v21, (const char *)v5, 255);
    *(char *)((char *)&v21 + 254) = 0;
    v26 = (int)strchr((const char *)(int)&v21, 46);
    if (v26 != 0) {
        *(unsigned char *)v26 = 0;
    }
    initPlaybackAttractMode((int)&v21);
    ((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->AttractModeLoadTable(str);
}

inline void ERecordPlayback::Part_0054c900_1()
{
    int v94;
    int v93;
    v94 = g_78bc20 + 0x190;
    v93 = m_120;
    ((V2_iii *)v93)->Call(v94, K(4) * K(1));
}

inline void ERecordPlayback::Part_0054c900_2(int a100, double a101)
{
    *(double *)(a100 + 0x150) = a101;
}

// ERecordPlayback::initPlaybackAttractMode(char const*)
void ERecordPlayback::initPlaybackAttractMode(const char *str)
{
    int v91;
    int v83;
    int v70;
    int v59;
    S256 v45;
    S256 v39;
    int v26;
    S256 v21;
    int v11;
    float v5;

    if (str == 0) {
        return;
    }
    m_8 = m_8 + 1;
    if (m_19 == 1) {
        Func_0054d910();  // ERecordPlayback::StopRecording()
    }
    Func_0054d3c0();  // ERecordPlayback::Close()
    _snprintf((char *)(int)&v39, 255, "d:\\workresource\\InputRecord\\%s_RlsBuild.paf", (int)str);
    *(char *)((char *)&v39 + 254) = 0;
    m_120 = ((V0_iiii *)g_781d90)->Call((int)&v39, 0x400, 9);
    m_0 = ((V0_isii *)g_781d90)->Call("RecLog.txt", 0xb00, 4);
    if (m_120 == 0) {
        return;
    } else {
        m_1a = 1;
    }
    v26 = 0;
    v59 = m_120;
    ((V2_iii *)v59)->Call((int)&v26, K(4) * K(1));
    v83 = v26;
    v70 = m_120;
    ((V2_iii *)v70)->Call((int)&v21, K(1) * v83);
    ((unsigned char *)&v21)[v26] = 0;
    _snprintf((char *)(int)&v45, 255, "workresource\\levels\\%s", (int)&v21);
    *(char *)((char *)&v45 + 254) = 0;
    ((unsigned char *)&v21)[v26] = 0;
    v5 = 0.0f;
    v91 = m_120;
    ((V2_iii *)v91)->Call((int)&v5, K(4) * K(1));
    Part_0054c900_2(g_78bc20, KD(v5));
    Part_0054c900_1();
    m_17 = 1;
    reset();
}

// ERecordPlayback::AttractModePlayback(char const*)
int ERecordPlayback::AttractModePlayback(const char *str)
{
    initPlaybackAttractMode((int)str);
    m_5 = 1;
    return ((Unk *)g_78bc20)->Func_004ffa40((int)str, 0);
}

// ERecordPlayback::resetDartTable()
bool ERecordPlayback::resetDartTable()
{
    int v59;
    int v45;
    S248 v39;
    int v28;
    unsigned char v26;
    unsigned char v21;
    int v11;
    int v5;

    v45 = g_78bc20 + 0x9a34;
    v5 = ((EScriptVM *)v45)->FindScriptByName("Global");
    (int)strncpy((char *)(int)&v39, "self.saved = { }", 255);
    v26 = 0;
    v59 = g_78bc20 + 0x9a34;
    if (!((EScriptVM *)v59)->CheckOrCreateTable((EScriptObject *)v5, "saved")) {
        ((EScriptVM *)(g_78bc20 + 0x9a34))->RunLuaCommands((const char *)&v39, (EScriptObject *)v5, 0, 0);
    }
    (int)strncpy((char *)(int)&v39, "self.saved.MM = { }", 255);
    v26 = 0;
    ((EScriptVM *)(g_78bc20 + 0x9a34))->RunLuaCommands((const char *)&v39, (EScriptObject *)v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.NI = { }", 255);
    v26 = 0;
    ((EScriptVM *)(g_78bc20 + 0x9a34))->RunLuaCommands((const char *)&v39, (EScriptObject *)v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.AS = { }", 255);
    v26 = 0;
    ((EScriptVM *)(g_78bc20 + 0x9a34))->RunLuaCommands((const char *)&v39, (EScriptObject *)v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.BB = { }", 255);
    v26 = 0;
    ((EScriptVM *)(g_78bc20 + 0x9a34))->RunLuaCommands((const char *)&v39, (EScriptObject *)v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.MI = { }", 255);
    v26 = 0;
    ((EScriptVM *)(g_78bc20 + 0x9a34))->RunLuaCommands((const char *)&v39, (EScriptObject *)v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.MC = { }", 255);
    v26 = 0;
    ((EScriptVM *)(g_78bc20 + 0x9a34))->RunLuaCommands((const char *)&v39, (EScriptObject *)v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.TH = { }", 255);
    v26 = 0;
    ((EScriptVM *)(g_78bc20 + 0x9a34))->RunLuaCommands((const char *)&v39, (EScriptObject *)v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.CA = { }", 255);
    v26 = 0;
    ((EScriptVM *)(g_78bc20 + 0x9a34))->RunLuaCommands((const char *)&v39, (EScriptObject *)v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.SA = { }", 255);
    v26 = 0;
    ((EScriptVM *)(g_78bc20 + 0x9a34))->RunLuaCommands((const char *)&v39, (EScriptObject *)v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.SACU = { }", 255);
    v26 = 0;
    ((EScriptVM *)(g_78bc20 + 0x9a34))->RunLuaCommands((const char *)&v39, (EScriptObject *)v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.BV = { }", 255);
    v26 = 0;
    ((EScriptVM *)(g_78bc20 + 0x9a34))->RunLuaCommands((const char *)&v39, (EScriptObject *)v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.BVRB = { }", 255);
    v26 = 0;
    ((EScriptVM *)(g_78bc20 + 0x9a34))->RunLuaCommands((const char *)&v39, (EScriptObject *)v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.BVINSeen = 0", 255);
    v26 = 0;
    ((EScriptVM *)(g_78bc20 + 0x9a34))->RunLuaCommands((const char *)&v39, (EScriptObject *)v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.Global = { }", 255);
    v26 = 0;
    ((EScriptVM *)(g_78bc20 + 0x9a34))->RunLuaCommands((const char *)&v39, (EScriptObject *)v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.powers = { }", 255);
    v26 = 0;
    ((EScriptVM *)(g_78bc20 + 0x9a34))->RunLuaCommands((const char *)&v39, (EScriptObject *)v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.saved.Inventory = { }", 255);
    v26 = 0;
    ((EScriptVM *)(g_78bc20 + 0x9a34))->RunLuaCommands((const char *)&v39, (EScriptObject *)v5, 0, 0);
    (int)strncpy((char *)(int)&v39, "self.player.stats = { }", 255);
    v26 = 0;
    return ((EScriptVM *)(g_78bc20 + 0x9a34))->RunLuaCommands((const char *)&v39, (EScriptObject *)v5, 0, 0);
}

// ERecordPlayback::InitPlayback(char const*, bool)
void ERecordPlayback::InitPlayback(const char *str, bool a1)
{
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    S248 v70;
    int v59;
    unsigned char v45;
    unsigned char v39;
    int v28;
    int v26;
    S256 v21;
    int v11;
    float v5;

    m_11 = a1;
    m_8 = m_8 + 1;
    (int)strncpy((char *)((int)this + 27), (const char *)str, 255);
    if (m_19 == 1) {
        Func_0054d910();  // ERecordPlayback::StopRecording()
    }
    Func_0054d3c0();  // ERecordPlayback::Close()
    _snprintf((char *)(int)&v70, 255, "d:\\%s", (int)str);
    v45 = 0;
    m_120 = ((V0_iiii *)g_781d90)->Call((int)&v70, 0x400, 9);
    if (m_120 == 0) {
        _snprintf((char *)(int)&v70, 255, "d:\\workresource\\InputRecord\\%s_Build_%04i.paf", (int)str, g_70a810);
        v45 = 0;
        m_120 = ((V0_iiii *)g_781d90)->Call((int)&v70, 0x400, 9);
    }
    if (m_120 == 0) {
        return;
    } else {
        m_1a = 1;
    }
    v26 = 0;
    v83 = m_120;
    ((V2_iii *)v83)->Call((int)&v26, K(4) * K(1));
    v92 = v26;
    v91 = m_120;
    ((V2_iii *)v91)->Call((int)&v21, K(1) * v92);
    ((unsigned char *)&v21)[v26] = 0;
    v5 = 0.0f;
    v93 = m_120;
    ((V2_iii *)v93)->Call((int)&v5, K(4) * K(1));
    v113 = g_78bc20 + 0x190;
    v94 = m_120;
    ((V2_iii *)v94)->Call(v113, K(4) * K(1));
    m_5 = 0;
    m_17 = 0;
    if (strcmp((const char *)(&v21), (const char *)("NONE")) != 0) {
        m_5 = 1;
        m_17 = 1;
        ((Unk *)g_78bc20)->Func_004ffa40((int)&v21, 0);
    }
    reset();
}

// ERecordPlayback::Close()
void ERecordPlayback::Close()
{
    if (m_120 != 0) {
        ((V1_i *)m_120)->Call();
        m_120 = 0;
    }
    if (m_0 != 0) {
        ((V1_i *)m_0)->Call();
        m_0 = 0;
    }
}

// ERecordPlayback::RecordArbitrary(unsigned char*, int)
void ERecordPlayback::RecordArbitrary(unsigned char *a0, int a1)
{
    int v5;

    if (!m_19) {
        return;
    }
    if (m_120 != 0) {
        v5 = m_120;
        ((V3_iii *)v5)->Call((int)a0, a1);
    }
}

// ERecordPlayback::PlaybackArbitrary(unsigned char*, int)
void ERecordPlayback::PlaybackArbitrary(unsigned char *a0, int a1)
{
    int v5;

    if (!m_1a) {
        return;
    }
    if (m_120 != 0) {
        v5 = m_120;
        ((V2_iii *)v5)->Call((int)a0, a1);
    }
}

// ERecordPlayback::Record(Input const&, float)
void ERecordPlayback::Record(const Input &input, int a1)
{
    S8 v34;
    int v24;
    S8 v19;
    int v8;
    int v157;
    int v153;
    S12 v117;
    float v113;
    S12 v94;
    float v93;
    int v92;
    int v91;
    int v83;
    unsigned char v70;
    unsigned char v59;
    unsigned char v45;
    unsigned char v39;
    int v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    unsigned char v5;

    if (m_14 == 1 || m_120 == 0) {
        Func_0054d3c0();  // ERecordPlayback::Close()
        m_19 = 0;
        m_14 = 0;
        m_18 = 0;
        return;
    }
    v153 = m_120;
    v92 = (int)&g_703650_c;
    v91 = 1;
    v70 = 0;
    v92 = (int)&g_703640_c;
    v28 = v153;
    v26 = (K(0) - 1 ? 0 : 1);
    v92 = (int)&g_705284_c;
    (((Unk *)&v92)->**(int (Unk::**)(int, int))&*(int *)(v92 + 8))((int)&a1, 4);
    (((Unk *)&v92)->**(int (Unk::**)(int, int))&*(int *)(v92 + 8))((int)&input, 128);
    v157 = *(int *)(g_78bc20 + 0x818c);
    v8 = *(int *)(v157 + 16);
    *(S12 *)&v94 = *(S12 *)(v8 + 64);
    v93 = ((Unk *)&v94)->Func_004134e0();  // EVec3::Length
    Func_0054d620((int)&v92, (int)&v93);
    v24 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    *(S12 *)&v117 = *(S12 *)(v24 + 8);
    v113 = ((Unk *)&v117)->Func_004134e0();  // EVec3::Length
    Func_0054d620((int)&v92, (int)&v113);
    ((EFileStream *)&v92)->Destruct();
}

int Func_0054d620(int a0, int a1)
{
    if (Bool((int)(*(int *)(a0 + 4) == 0))) {
        ((V2_iii *)a0)->Call(0, 4);
    } else {
        ((V2_iii *)a0)->Call(a1, 4);
    }
    return a0;
}

// ERecordPlayback::Playback(Input*, float*)
void ERecordPlayback::Playback(Input *input, float *a1)
{
    float v94;
    S8 v93;
    int v92;
    float v91;
    S8 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    S12 v26;
    S12 v21;
    S24 v11;
    float v5;

    v28 = m_120;
    if (!((unsigned int)((V2_iii *)v28)->Call((int)a1, K(4) * K(1)) >> 2)) {
        m_15 = 1;
    }
    if (m_15 == 1) {
        Func_0054d3c0();  // ERecordPlayback::Close()
        m_1a = 0;
        m_15 = 0;
        if (m_17) {
            v39 = *(int *)(*(int *)(g_78bc20 + 0x8c64) + 0x1cc);
            *(unsigned char *)(v39 + 0x132) = 1;
            ((GameApp *)g_78bc20)->ReturnToStartMenu();
            m_17 = 0;
        }
        return;
    }
    v45 = m_120;
    ((EFileStream *)&v11)->Construct((EFile *)v45, (EStreamType)0, (EAutoCloseTag)0);
    (*(int *)&v11) = (int)&g_703630_c;
    (((Unk *)&v11)->**(int (Unk::**)(int, int))&*(int *)((*(int *)&v11) + 8))((int)input, 128);
    ((Unk *)&v11)->Func_0040aeb0((int)&v5, 4);  // EFileReader::ReadBytes
    v59 = *(int *)(g_78bc20 + 0x818c);
    v70 = *(int *)(v59 + 16);
    *(S12 *)&v21 = *(S12 *)(v70 + 64);
    v5 = v5 - ((Unk *)&v21)->Func_004134e0();  // EVec3::Length
    v91 = v5;
    *(int *)&v91 = *(int *)&v91 & 0x7fffffff;
    UNUSED(v91 < 0.1f);
    UNUSED(K(1));
    ((Unk *)&v11)->Func_0040aeb0((int)&v5, 4);  // EFileReader::ReadBytes
    v92 = ((GameApp *)g_78bc20)->GetCurrentCamera();
    *(S12 *)&v26 = *(S12 *)(v92 + 8);
    v5 = v5 - ((Unk *)&v26)->Func_004134e0();  // EVec3::Length
    v94 = v5;
    *(int *)&v94 = *(int *)&v94 & 0x7fffffff;
    UNUSED(v94 < 0.1f);
    ((EFileStream *)&v11)->Destruct();
}

void Class_0054d820::Func_0054d820(unsigned char a0)
{
    int v21;
    int v11;
    int v5;

    return;
    v5 = 0;
    if (a0) {
        v5 = 1;
        v11 = m_120;
        ((V3_iii *)v11)->Call((int)&v5, K(4) * K(1));
        return;
    }
    v21 = m_120;
    ((V3_iii *)v21)->Call((int)&v5, K(4) * K(1));
}

unsigned char Class_0054d8a0::Func_0054d8a0()
{
    int v21;
    unsigned char v11;
    int v5;

    return 0;
    v11 = 0;
    v5 = 0;
    v21 = m_120;
    ((V2_iii *)v21)->Call((int)&v5, K(4) * K(1));
    if (v5 != 1 && v5 != 0) {
        v5 = 0;
    }
    v11 = v5 != 0;
    return v11;
}

// ERecordPlayback::StopRecording()
void ERecordPlayback::StopRecording()
{
    m_14 = 1;
}

// ERecordPlayback::StopPlayback()
void ERecordPlayback::StopPlayback()
{
    m_15 = 1;
}

// ERecordPlayback::xtraRecord(unsigned char*, int)
void ERecordPlayback::xtraRecord(unsigned char *a0, int a1)
{
    int v5;

    if (m_120 == 0) {
        return;
    }
    v5 = m_120;
    ((V3_iii *)v5)->Call((int)a0, K(1) * a1);
}

// ERecordPlayback::xtraPlayback(unsigned char*, int)
void ERecordPlayback::xtraPlayback(unsigned char *a0, int a1)
{
    int v5;

    if (m_120 == 0) {
        return;
    }
    v5 = m_120;
    ((V2_iii *)v5)->Call((int)a0, K(1) * a1);
}
