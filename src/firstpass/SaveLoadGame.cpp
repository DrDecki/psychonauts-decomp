// First pass, SaveLoadGame.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S28 { int m[7]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S248 { int m[62]; };
struct S256 { int m[64]; };
struct S264 { int m[66]; };
struct S496 { int m[124]; };
struct S500 { int m[125]; };
struct S504 { int m[126]; };
struct S592 { int m[148]; };
struct S756 { int m[189]; };
struct S5924 { int m[1481]; };

// globals, named after their address
extern int g_7808f4;
extern int g_7808f8;
extern int g_781d90;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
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
struct V5_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call();
};
struct V21_biiiiii {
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
    virtual bool Call(int, int, int, int, int, int);
};
struct V23_ii {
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
    virtual int Call(int);
};

extern "C" __declspec(dllimport) int __stdcall GetDiskFreeSpaceA(int, int, int, int, int);
extern "C" __declspec(dllimport) int __cdecl fclose(int);
extern "C" __declspec(dllimport) int __cdecl fopen(int, const char *);
extern "C" __declspec(dllimport) int __cdecl fseek(int, int, int);

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040acc0(int, int, int);
    int Func_0040af40(int, int);
    int Func_0040afb0();
    int Func_0040ba30(const char *, int);
    int Func_0040ba30(int, int);
    int Func_0040bb00();
    int Func_004202b0(int, int);
    int Func_00426da0(int);
    int Func_00426fa0();
    int Func_0042b7d0(int, int);
    int Func_00464fb0();
    int Func_00484550(int, int);
    int Func_00485280();
    int Func_00499920(int, int);
    int Func_004ea8a0(const char *, int);
    int Func_004ea8a0(int, int);
    int Func_004ffa40(int, int);
    int Func_0054db60();
    void Func_0054dc30();
    int Func_0054dca0();
    void Func_0054dd60();
    int Func_0054dde0();
    int Func_0054de30();
    int Func_00550830();
    int Func_00552670();
    int Func_005546f0(int, int);
    int Func_005546f0(int, unsigned char);
};

int Func_0054e1c0(int);
int Func_00553180(int, int);
int Func_005545f0(int, int);
int Func_005546d0(int);
int Func_005cfee0(int, const char *, int, int, int);
int Func_006ed06e(int, int, int);

class Class_0054db60 : public Unk {
public:
    int Func_0054db60();
};

class Class_0054dc30 : public Unk {
public:
    void Func_0054dc30();

    unsigned char m_0;
    unsigned char m_1;
    unsigned char m_2;
    unsigned char m_3;
    unsigned char m_4;
    char pad5[0x3];
    float m_8;
    float m_c;
    float m_10;
    unsigned char m_14;
    unsigned char m_15;
    char pad16[0x2];
    float m_18;
};

class Class_0054dd60 : public Unk {
public:
    void Func_0054dd60();
};

class Class_0054dde0 : public Unk {
public:
    int Func_0054dde0();
};

class Class_0054de30 : public Unk {
public:
    int Func_0054de30();

    char pad0[0x4680];
    int m_4680;
    char pad4684[0xc];
    int m_4690;
};

class Class_005546f0 : public Unk {
public:
    int Func_005546f0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class EBindingsSettings : public Unk {
public:
    int Construct(const char *);
};

class EFile : public Unk {
public:
    int ReadAndAlloc_006a9760(EArray<unsigned char> &);
};

class EFileManager : public Unk {
public:
    bool Delete(const char *, EFileLoc);
};

class EGameProfile : public Unk {
public:
    void SetProfileAsCorrupted();
    void WriteSettingsToFile();
    void ReadSettingsFromFile();
    int UpdateOptionsToGame();

    char pad0[0x8];
    unsigned char m_8;
    char pad9[0x16df];
    int m_16e8;
    char pad16ec[0xc];
    unsigned char m_16f8;
};

class EGameSettingsList : public Unk {
public:
    int Destruct();
    int ReadSettingsFromFile(int);
    int WriteSettingsToFile(int);
};

class EGlobalSettings : public Unk {
public:
    int Construct(const char *);
};

class EGoalSheet : public Unk {
public:
    int GetAllGoals(int);
    int GetNumGoals();
    int JournalClearAllGoals();
};

class EListBase : public Unk {
public:
    int AddTail_006a5300(void *);
    int Construct(int);
    int Destruct();
    int RemoveAll();
};

class ELoadSaveGame : public Unk {
public:
    int Construct();
    void Destruct();
    int freeSaveGamesDir();
    void Startup();
    void InitDebugProfile();
    int InitDemoProfile();
    bool DeleteSavedGame(int a0);
    void ReturnToDashboard(unsigned int a0, unsigned int a1);
    int writeFileSig(EArray<EString> *a0, unsigned char *a1, int a2, void **a3);
    bool CreateSaveGameFile(const char *str, char *a1, int a2, int a3, int a4);
    void DeleteCurrentProfileAutosave();
    int GetCurrentProfileSlotFilesize(int a0);
    void writeScrapbookItemsToFile(EArray<EString> *a0, void **a1);
    void writeJournalGoalsToFile(EArray<EString> *a0, void **a1);
    void WriteTableToFile(const char *str);
    int LoadTableFromFile(const char *str);
    unsigned char AttractModeLoadTable(const char *str);
    unsigned char Load(ESavedGameInfo *savedGameInfo);
    void Frame();
    int ensureStateReadyForSave();
    bool clearStatePriorToLoad();
    bool clearSavedTable();
    int readInitFile(int a0);
    int SetCurrentProfile(int a0);
    unsigned char createPreallocationFile(const char *str);
    void PreallocateSaveGames(int a0, const char *str);
    bool CreateCurrentProfile(int a0, const char *str);
    int DeleteProfile(int a0);
    unsigned char getFriendlyNameFromFile(EFile *file, char *a1, int a2);
    void ClearSaveGameSlot(int a0);
    void RefreshSaveGameSlot(int a0, const char *str);
    int initProfileInfo(bool a0);
    int GetTotalProfileBlocks();
    void ShowHardDriveErrorProfile(int a0);
    void ShowHardDriveErrorSaveGame(unsigned int a0);
    int HasSpaceToCreateProfile();
    bool HasSpaceForProfile();
    bool HasSpaceForSaveGame(int a0);
    bool CanSaveGame(const char *str, int a1, bool a2);
    bool CanSaveGameInSlot(int a0, const char *str, bool a2);
    int GetCurSaveSize();
    int ConvertBytesToBlocks(unsigned int a0);
    int ConvertBlocksToBytes(unsigned int a0);
    int GetAvailableBlocks();
    bool CheckForDiskFreeSpace(unsigned int a0, int a1);
    int CalculateSignatureBegin(unsigned int a0);
    void CalculateSignatureUpdate(void *a0, unsigned char *a1, int a2);
    void CalculateSignatureEnd(void *a0, void *a1);
    int SaveLuaSaveableState(EArray<EString> *a0, void *a1);
    void LoadLuaSaveableState(char *a0, void *a1, bool a2);
    int SaveLuaSaveableStateToString(EString &a0);
    int LoadLuaSaveableStateFromString(EString &a0);
    int CalculateSignatureEnd(int, int);
    int CalculateSignatureUpdate(int, int, int);
    bool CanSaveGame(int, int, int);
    bool CheckForDiskFreeSpace(unsigned int, int *);
    bool DeleteSavedGame(ESavedGameInfo *);
    bool GetProfileOptionsFrFile(int, EGameOptions *);
    int LoadLuaSaveableState(int, int, int);
    unsigned char LoadTableToGame(int);
    int PreallocateSaveGames(int, int);
    int Save(const char *, int, int);
    int Save(int, int, int);
    int ShowHardDriveErrorSaveGame(int);
    int WriteProfileOptionsToFile(int, int);
    int initProfileInfo(int);
    int updateSaveGamesForProfile(EGameProfile *);
    void Part_00552aa0_1(unsigned char a100);

    int m_0;
    int m_4;
    unsigned char m_8;
    char pad9[0x3];
    int m_c;
    char pad10[0x214];
    int m_224;
    __int64 m_228;
    unsigned char m_230;
    char pad231[0x14c7];
    unsigned char m_16f8;
    char pad16f9[0x2f85];
    unsigned char m_467e;
    char pad467f[0x1];
    int m_4680;
    char pad4684[0xc];
    int m_4690;
    char pad4694[0x4];
    int m_4698;
    char pad469c[0x4];
    int m_46a0;
    int m_46a4;
    int m_46a8;
    int m_46ac;
    unsigned char m_46b0;
    unsigned char m_46b1;
    char m_46b2;
    char pad46b3[0x101];
    int m_47b4;
    unsigned char m_47b8;
    char pad47b9[0x3];
    int m_47bc;
    int m_47c0;
    int m_47c4;
    int m_47c8;
};

class EMessageBoxManager : public Unk {
public:
    int AddMessageBox(int, int, int, int);
    int GetMsgBoxResult(unsigned int, char *);
};

class EScriptObject : public Unk {
public:
    unsigned char SetTableValue_005cb4d0(const char *, float);
    unsigned char SetTableValue_005cb540(const char *, const char *);
};

class EScriptVM : public Unk {
public:
    unsigned char CheckOrCreateTable(EScriptObject *, const char *);
    int FindScriptByName(const char *);
    bool RunLuaCommands(const char *, EScriptObject *, float *, unsigned int);
    unsigned char SetScriptTableArrayValue_005d1ad0(const EScriptObject *, const char *, int, const char *);
    unsigned char SetScriptTableArrayValue_005d1c10(const EScriptObject *, const char *, int, float);
    int TableWriteToFile(int, int, const char *, int, int);
};

class EUIMenu : public Unk {
public:
    int FindMenu(const char *);
};

class GameApp : public Unk {
public:
    int LookupLocalizedString(const char *);
    int RefreshAllSettings();
};

class PCGameApp : public Unk {
public:
    int DeleteSavedGamesDirectory(const char *);
};

class Path : public Unk {
public:
    static void Join(EString &a0, const char *str);
    static void ReplaceChar(EString &a0, char a1, char a2);
    static int ColonToDash(int a0);
    static int ColonToDash(EString &);
    static int Join(int, int);
    static int ReplaceChar(int, int, int);
};

// ELoadSaveGame::ELoadSaveGame()
int ELoadSaveGame::Construct()
{
    int v39;
    int v28;
    S12 v26;
    int v21;
    int v11;
    S12 v5;

    v21 = 3;
    v11 = (int)this + 20;
    while ((v21 = v21 - 1) >= 0) {
        ((Unk *)v11)->Func_0054db60();
        v11 = v11 + 0x1724;
    }
    v28 = (int)this + 0x4680;
    ((EListBase *)v28)->Construct(1);
    ((Unk *)((int)this + 0x4698))->Func_00484550(0, 0);
    v39 = (int)this + 0x46a4;
    *(int *)v39 = 0;
    *(int *)(v39 + 4) = 0;
    (*(unsigned char *)&m_0) = 0;
    m_46b0 = 0;
    m_47c0 = 0;
    m_47b8 = 0;
    m_47c4 = 0;
    m_47bc = 0;
    m_47b4 = 0;
    m_47b4 = m_47b4 + 8;
    m_47b4 = m_47b4 + 10;
    m_47b4 = m_47b4 + 4;
    m_47b4 = m_47b4 + 28;
    m_47b4 = m_47b4 + 0x2000;
    (*(unsigned char *)&m_46b2) = 0;
    m_4 = 7;
    m_47c8 = 0;
    m_c = 0;
    return (int)this;
}

int Class_0054db60::Func_0054db60()
{
    S8 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = (int)this + 12;
    ((Unk *)v5)->Func_0054dc30();
    v21 = 7;
    v11 = (int)this + 0x231;
    while ((v21 = v21 - 1) >= 0) {
        *(unsigned char *)(v11 + 1) = 0;
        *(unsigned char *)(v11 + 0x1f5) = 0;
        *(unsigned char *)v11 = 0;
        v11 = v11 + 0x2f4;
    }
    v26 = (int)this + 0x16e0;
    ((Unk *)v26)->Func_0040af40(26, 0);
    v28 = (int)this + 0x16ec;
    ((Unk *)v28)->Func_0040af40(26, 0);
    ((EGlobalSettings *)((int)this + 0x16fc))->Construct("Global");
    ((EBindingsSettings *)((int)this + 0x1710))->Construct("Input");
    Func_0054dca0();  // ELoadSaveGame::~ELoadSaveGame()
    return (int)this;
}

void Class_0054dc30::Func_0054dc30()
{
    m_0 = 0;
    m_1 = 1;
    m_2 = 0;
    m_3 = 0;
    m_14 = 1;
    m_15 = 0;
    m_4 = 0;
    m_8 = 1e+01f;
    m_c = 1e+01f;
    m_10 = 1e+01f;
    m_18 = 1e+01f;
}

// ELoadSaveGame::~ELoadSaveGame()
void ELoadSaveGame::Destruct()
{
    int v26;
    int v21;
    int v11;
    int v5;

    m_16f8 = 0;
    v11 = (int)this + 0x16e0;
    ((Unk *)v11)->Func_0040ba30("", -1);
    v26 = (int)this + 0x16ec;
    ((Unk *)v26)->Func_0040ba30("", -1);
    m_8 = 0;
    m_0 = 0;
    m_4 = 0;
    ((Unk *)((int)this + 12))->Func_0054dc30();
    m_224 = 0;
    m_228 = 0;
    m_230 = 0;
    memset((void *)((int)this + 40), 0, 7);
}

void Class_0054dd60::Func_0054dd60()
{
    int v39;
    int v28;
    int v26;
    S60 v21;
    int v11;
    S32 v5;

    v11 = (int)this + 0x4698;
    ((Unk *)v11)->Func_00485280();
    ((Unk *)v11)->Func_00408960(0, 0);
    ((EListBase *)((int)this + 0x4680))->Destruct();
    v39 = 3;
    v28 = (int)this + 20;
    v28 = K(0x1724) * v39 + v28;
    while ((v39 = v39 - 1) >= 0) {
        v28 = v28 - 0x1724;
        ((Unk *)v28)->Func_0054dde0();
    }
}

int Class_0054dde0::Func_0054dde0()
{
    S52 v11;
    S60 v5;

    ((EGameSettingsList *)((int)this + 0x1710))->Destruct();
    ((EGameSettingsList *)((int)this + 0x16fc))->Destruct();
    ((Unk *)((int)this + 0x16ec))->Func_0040bb00();
    return ((Unk *)((int)this + 0x16e0))->Func_0040bb00();
}

int Class_0054de30::Func_0054de30()
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = 0;
    for (; v21 < 3; v21 = v21 + 1) {
    }
    ((ELoadSaveGame *)this)->freeSaveGamesDir();
    v28 = m_4690;
    v11 = v28;
    while (v11 != 0) {
        v39 = v11;
        v11 = *(int *)v11;
        v26 = *(int *)(v39 + 8);
        _aligned_free((void *)v26);
    }
    v45 = m_4680;
    v5 = v45;
    return ((EListBase *)((int)this + 0x4680))->RemoveAll();
}

// ELoadSaveGame::freeSaveGamesDir()
int ELoadSaveGame::freeSaveGamesDir()
{
    S36 v5;

    return ((Unk *)((int)this + 0x4698))->Func_00485280();
}

// ELoadSaveGame::Startup()
void ELoadSaveGame::Startup()
{
    ((EListBase *)((int)this + 0x4680))->RemoveAll();
    readInitFile((int)this + 0x4680);
    m_c = 0;
}

// ELoadSaveGame::InitDebugProfile()
void ELoadSaveGame::InitDebugProfile()
{
    if (!*(unsigned char *)(g_78bc20 + 0x9576)) {
        initProfileInfo(0);
        if (!m_46b0) {
            CreateCurrentProfile(2, "Debug");
            m_46b0 = 1;
        }
        m_c = m_46a4;
        SetCurrentProfile(m_c);
    }
}

// ELoadSaveGame::InitDemoProfile()
int ELoadSaveGame::InitDemoProfile()
{
    initProfileInfo(0);
    if (!m_46b0) {
        CreateCurrentProfile(0, "Raz");
        m_46b0 = 1;
    }
    m_c = m_46a4;
    return SetCurrentProfile(m_c);
}

// ELoadSaveGame::DeleteSavedGame(ESavedGameInfo*)
bool ELoadSaveGame::DeleteSavedGame(int a0)
{
    int v21;
    unsigned char v11;
    int v5;

    if (a0 == 0) {
        return false;
    }
    v11 = ((EFileManager *)g_781d90)->Delete((const char *)(a0 + 1), (EFileLoc)9);
    if (v11) {
        createPreallocationFile((const char *)(a0 + 1));
    }
    v5 = (int)&((S5924 *)((int)this + 20))[m_c];
    if (v5 == 0) {
        return false;
    }
    *(unsigned char *)(a0 + 0x1f5) = 0;
    *(unsigned char *)a0 = 0;
    *(int *)((int)this + m_c * 0x1724 + 24) = *(int *)((int)this + m_c * 0x1724 + 24) - 1;
    m_46ac = m_46ac - 1;
    v21 = 0;
    for (; v21 < 7; v21 = v21 + 1) {
        if ((int)&((S756 *)(v5 + 0x231))[v21] == a0) {
            *(unsigned char *)(v5 + v21 + 40) = 0;
        }
    }
    WriteProfileOptionsToFile(m_c, 0);
    return true;
}

// ELoadSaveGame::ReturnToDashboard(unsigned int, unsigned int)
void ELoadSaveGame::ReturnToDashboard(unsigned int a0, unsigned int a1)
{
}

// ELoadSaveGame::writeFileSig(EArray<EString>*, unsigned char*, int, void*&)
int ELoadSaveGame::writeFileSig(EArray<EString> *a0, unsigned char *a1, int a2, void **a3)
{
    S8 v39;
    S60 v28;
    int v26;
    S8 v21;
    int v11;
    int v5;

    ((Unk *)&v21)->Func_0040af40(26, 0);
    ((Unk *)&v21)->Func_0040ba30((int)a1, -1);
    v26 = v11;
    ((Unk *)a0)->Func_00426da0(v26);
    *(unsigned char *)((int)a1 + a2 - 1) = 0;
    v5 = strlen((const char *)a1);
    if (*(int *)a3 != -1) {
        CalculateSignatureUpdate(*(int *)a3, (int)a1, v5);
    }
    ((Unk *)&v21)->Func_0040afb0();
    return ((Unk *)&v21)->Func_00408960(0, 0);
}

int Func_0054e1c0(int a0)
{
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S504 v21;
    int v11;
    int v5;

    v5 = (unsigned int)*(int *)a0 >> 5 & 0x7ffffff;
    v26 = 0;
    v39 = a0;
    v28 = 0;
    for (; Bool((int)((unsigned int)v28 < ((unsigned int)*(int *)v39 >> 5 & 0x7ffffff))); v28 = v28 + 1) {
        v59 = v28 * 12 + *(int *)(v39 + 8);
        v70 = *(int *)(v59 + 8);
        (int)strncpy((char *)(int)&v21, (const char *)v70, 0x1f4);
        *(char *)((char *)&v21 + 499) = 0;
        v45 = strlen((const char *)(int)&v21);
        v26 = v26 + v45;
    }
    return v26;
}

// ELoadSaveGame::CreateSaveGameFile(char const*, char*, int, int, int&)
bool ELoadSaveGame::CreateSaveGameFile(const char *str, char *a1, int a2, int a3, int a4)
{
    S56 v153;
    int v117;
    int v113;
    S248 v94;
    int v93;
    unsigned char v92;
    unsigned char v91;
    S8 v83;
    int v70;
    S12 v59;
    int v45;
    int v39;
    S496 v28;
    unsigned char v26;
    int v21;
    unsigned char v11;
    int v5;

    v11 = 1;
    v5 = 0;
    if (*(unsigned char *)(g_78bc20 + 0x9576)) {
        v5 = 1;
    }
    if (K(0)) {
        return false;
    } else {
        if (!((V21_biiiiii *)g_78bc20)->Call((int)str, 3, 0, (int)a1, a2, 1)) {
            if (!CheckForDiskFreeSpace(a3, 0)) {
                ShowHardDriveErrorSaveGame(a3);
                *(int *)a4 = a3;
                return false;
            } else {
                if (!((V21_biiiiii *)g_78bc20)->Call((int)str, 1, v5, (int)a1, a2, 1)) {
                    *(int *)a4 = 0;
                    return false;
                }
            }
        } else {
            (int)strncpy((char *)(int)&v94, (const char *)str, 255);
            v92 = 0;
            v45 = (int)strchr((const char *)(int)&v94, 58);
            if (v45 != 0) {
                *(unsigned char *)v45 = 46;
            }
            _snprintf((char *)(int)&v28, 0x1f4, "%s%s", (int)a1, (int)&v94);
            v26 = 0;
            ((Unk *)&v83)->Func_0040af40(26, 0);
            ((Unk *)&v83)->Func_0040ba30((int)str, -1);
            Path::ReplaceChar((int)&v83, 58, 46);
            ((Unk *)&v59)->Func_0040af40(26, 0);
            ((Unk *)&v59)->Func_0040ba30((int)a1, -1);
            v117 = v70;
            Path::Join((int)&v59, v117);
            ((Unk *)&v59)->Func_0040afb0();
            ((Unk *)&v59)->Func_00408960(0, 0);
            ((Unk *)&v83)->Func_0040afb0();
            ((Unk *)&v83)->Func_00408960(0, 0);
            v39 = 0;
            v113 = ((V0_iiii *)g_781d90)->Call((int)&v28, 0x400, 7);
            if (v113 == 0) {
                return false;
            }
            v39 = ((V5_i *)v113)->Call();
            v39 = v39 + 0x2000;
            ((V1_i *)v113)->Call();
            if (a3 > v39 && !CheckForDiskFreeSpace(a3 - v39, 0)) {
                ShowHardDriveErrorSaveGame(a3 - v39);
                *(int *)a4 = a3;
                return false;
            }
        }
    }
    return true;
}

// ELoadSaveGame::DeleteCurrentProfileAutosave()
void ELoadSaveGame::DeleteCurrentProfileAutosave()
{
    DeleteSavedGame((ESavedGameInfo *)(AtN<756>((int)&((S5924 *)((int)this + 20))[m_c] + 0x231, K(0))));
}

// ELoadSaveGame::GetCurrentProfileSlotFilesize(int)
int ELoadSaveGame::GetCurrentProfileSlotFilesize(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v26 = (int)&((S5924 *)((int)this + 20))[m_c];
    v21 = (int)&((S756 *)(v26 + 0x231))[a0];
    v11 = ((V0_iiii *)g_781d90)->Call(v21 + 1, 0x400, 9);
    if (v11 != 0) {
        v5 = ((V5_i *)v11)->Call() + v5;
        ((V1_i *)v11)->Call();
    }
    return v5;
}

// ELoadSaveGame::writeScrapbookItemsToFile(EArray<EString>*, void*&)
void ELoadSaveGame::writeScrapbookItemsToFile(EArray<EString> *a0, void **a1)
{
    int v227;
    int v223;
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
    S8 v83;
    S12 v70;
    int v59;
    int v45;
    int v39;
    S592 v28;
    int v26;
    unsigned char v21;
    int v11;
    int v5;

    v92 = ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->FindMenu("InGameMenu");
    if (v92 == 0) {
        return;
    }
    v45 = *(int *)(v92 + 0x188);
    if (v45 == 0) {
        return;
    }
    v5 = v45 + 32;
    v59 = 0;
    (int)strncpy((char *)(int)&v70, "scrap\n", 10);
    *(char *)((char *)&v70 + 9) = 0;
    v91 = strlen((const char *)(int)&v70);
    writeFileSig(a0, (unsigned char *)&v70, v91, a1);
    v39 = 0;
    v94 = v5;
    v93 = 0;
    for (; Bool((int)((unsigned int)v93 < ((unsigned int)*(int *)v94 >> 5 & 0x7ffffff))); v93 = v93 + 1) {
        v39 = v39 + 1;
        v19 = v93 * 0x230 + *(int *)(v94 + 8);
        v39 = ((unsigned int)*(int *)(v19 + 0x208) >> 5 & 0x7ffffff) + v39;
        v24 = v93 * 0x230 + *(int *)(v94 + 8);
        v39 = ((unsigned int)*(int *)(v24 + 0x214) >> 5 & 0x7ffffff) + v39;
        v34 = v93 * 0x230 + *(int *)(v94 + 8);
        v39 = ((unsigned int)*(int *)(v34 + 0x220) >> 5 & 0x7ffffff) + v39;
    }
    _snprintf((char *)(int)&v83, 5, "%d\n", v39);
    *(char *)((char *)&v83 + 4) = 0;
    v91 = strlen((const char *)(int)&v83);
    writeFileSig(a0, (unsigned char *)&v83, v91, a1);
    if (v39 == 0) {
        return;
    }
    v117 = v5;
    v113 = 0;
    for (; Bool((int)((unsigned int)v113 < ((unsigned int)*(int *)v117 >> 5 & 0x7ffffff))); v113 = v113 + 1) {
        v38 = v113 * 0x230 + *(int *)(v117 + 8);
        v43 = v113 * 0x230 + *(int *)(v117 + 8);
        _snprintf((char *)(int)&v28, 0x258, "env%s%s%s%s%s%s\n", g_7808f4, *(int *)(v117 + 8) + v113 * 0x230 + 10, g_7808f4, v43 + 0x109, g_7808f4, v38);
        v21 = 0;
        v91 = strlen((const char *)(int)&v28);
        writeFileSig(a0, (unsigned char *)&v28, v91, a1);
        v153 = 0;
        for (; v80 = v113 * 0x230 + *(int *)(v117 + 8), (unsigned int)v153 < ((unsigned int)*(int *)(v80 + 0x208) >> 5 & 0x7ffffff); v153 = v153 + 1) {
            v85 = v113 * 0x230 + *(int *)(v117 + 8);
            v96 = v113 * 0x230 + *(int *)(v117 + 8);
            v102 = v153 * 0x208 + *(int *)(v96 + 0x210);
            v106 = v113 * 0x230 + *(int *)(v117 + 8);
            _snprintf((char *)(int)&v28, 0x258, "vault%s%s%s%s%s%s\n", g_7808f4, *(int *)(v106 + 0x210) + v153 * 0x208 + 4, g_7808f4, v102 + 0x103, g_7808f4, v85);
            v21 = 0;
            v91 = strlen((const char *)(int)&v28);
            writeFileSig(a0, (unsigned char *)&v28, v91, a1);
        }
        v157 = 0;
        for (; v140 = v113 * 0x230 + *(int *)(v117 + 8), (unsigned int)v157 < ((unsigned int)*(int *)(v140 + 0x214) >> 5 & 0x7ffffff); v157 = v157 + 1) {
            v144 = v113 * 0x230 + *(int *)(v117 + 8);
            v148 = v113 * 0x230 + *(int *)(v117 + 8);
            v190 = v157 * 0x208 + *(int *)(v148 + 0x21c);
            v194 = v113 * 0x230 + *(int *)(v117 + 8);
            _snprintf((char *)(int)&v28, 0x258, "concept%s%s%s%s%s%s\n", g_7808f4, *(int *)(v194 + 0x21c) + v157 * 0x208 + 4, g_7808f4, v190 + 0x103, g_7808f4, v144);
            v21 = 0;
            v91 = strlen((const char *)(int)&v28);
            writeFileSig(a0, (unsigned char *)&v28, v91, a1);
        }
        v8 = 0;
        for (; v198 = v113 * 0x230 + *(int *)(v117 + 8), (unsigned int)v8 < ((unsigned int)*(int *)(v198 + 0x220) >> 5 & 0x7ffffff); v8 = v8 + 1) {
            v223 = v113 * 0x230 + *(int *)(v117 + 8);
            v227 = v113 * 0x230 + *(int *)(v117 + 8);
            _snprintf((char *)(int)&v28, 0x258, "movie%s%s%s%s\n", g_7808f4, *(int *)(v227 + 0x228) + v8 * 0x201 + 0x102, g_7808f4, v223);
            v21 = 0;
            v91 = strlen((const char *)(int)&v28);
            writeFileSig(a0, (unsigned char *)&v28, v91, a1);
        }
    }
}

// ELoadSaveGame::writeJournalGoalsToFile(EArray<EString>*, void*&)
void ELoadSaveGame::writeJournalGoalsToFile(EArray<EString> *a0, void **a1)
{
    int v8;
    int v157;
    int v153;
    S12 v117;
    int v113;
    int v94;
    int v93;
    int v92;
    int v91;
    S504 v83;
    S256 v70;
    int v59;
    S8 v45;
    int v39;
    S16 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->FindMenu("InGameMenu");
    if (v5 == 0) {
        return;
    }
    v113 = *(int *)(v5 + 0x184);
    v11 = ((EGoalSheet *)v113)->GetNumGoals();
    _snprintf((char *)(int)&v45, 5, "%d\n", v11);
    *(char *)((char *)&v45 + 4) = 0;
    v39 = strlen((const char *)(int)&v45);
    writeFileSig(a0, (unsigned char *)&v45, v39, a1);
    ((EListBase *)&v28)->Construct(1);
    v153 = *(int *)(v5 + 0x184);
    ((EGoalSheet *)v153)->GetAllGoals((int)&v28);
    v157 = v26;
    v91 = v157;
    while (v91 != 0) {
        v8 = v91;
        v91 = *(int *)v91;
        v94 = *(int *)(v8 + 8);
        (*(unsigned char *)&v70) = 0;
        *(char *)((char *)&v70 + 254) = 0;
        v92 = (int)strchr((const char *)(int)&v70, 10);
        while (v92 != 0) {
            *(unsigned char *)v92 = 32;
            v92 = (int)strchr((const char *)v92, 10);
        }
        v93 = (int)(*(unsigned char *)(v94 + 253) != 0);
        _snprintf((char *)(int)&v83, 0x1f4, "%s%s%s%s%d%s%s\n", v94 + 254, g_7808f4, v94 + 52, g_7808f4, v93, g_7808f4, (int)&v70);
        *(char *)((char *)&v83 + 499) = 0;
        v39 = strlen((const char *)(int)&v83);
        writeFileSig(a0, (unsigned char *)&v83, v39, a1);
    }
    ((EListBase *)&v28)->Destruct();
}

// ELoadSaveGame::WriteTableToFile(char const*)
void ELoadSaveGame::WriteTableToFile(const char *str)
{
    int v93;
    int v92;
    S8 v91;
    int v83;
    int v70;
    S12 v59;
    S256 v45;
    int v28;
    int v26;
    int v21;

    v28 = CalculateSignatureBegin(0);
    if (v28 == -1) {
        return;
    }
    S8 v11 = { { 0 } };
    v26 = *(int *)(*(int *)(g_78bc20 + 0x818c) + 12);
    ((Unk *)&v59)->Func_00484550(0, 0);
    SaveLuaSaveableState((EArray<EString> *)&v59, (void *)v28);
    CalculateSignatureEnd(v28, (int)&v11);
    v21 = ((V0_iiii *)g_781d90)->Call((int)str, 0xb00, 9);
    if (v21 == 0) {
        ((Unk *)&v59)->Func_00485280();
        ((Unk *)&v59)->Func_00408960(0, 0);
        return;
    }
    ((V3_iii *)v21)->Call((int)&v11, K(8) * K(1));
    v83 = (int)&v59;
    v70 = 0;
    for (; Bool((int)((unsigned int)v70 < ((unsigned int)*(int *)v83 >> 5 & 0x7ffffff))); v70 = v70 + 1) {
        v92 = v70 * 12 + *(int *)(v83 + 8);
        v93 = *(int *)(v92 + 8);
        (int)strncpy((char *)(int)&v45, (const char *)v93, 255);
        *(char *)((char *)&v45 + 254) = 0;
        ((V3_iii *)v21)->Call((int)&v45, K((int)strlen((const char *)(int)&v45)));
        Space<56>();
    }
    ((V1_i *)v21)->Call();
    ((Unk *)&v59)->Func_00485280();
    ((Unk *)&v59)->Func_00408960(0, 0);
}

// ELoadSaveGame::LoadTableFromFile(char const*)
int ELoadSaveGame::LoadTableFromFile(const char *str)
{
    S60 v91;
    int v83;
    int v70;
    S8 v59;
    unsigned char v45;
    S8 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((Unk *)&v39)->Func_004202b0(0, 0);
    v26 = ((V0_iiii *)g_781d90)->Call((int)str, 0x400, 9);
    if (v26 == 0) {
        ((Unk *)&v39)->Func_00426fa0();
        return ((Unk *)&v39)->Func_00408960(0, 0);
    }
    v5 = ((V5_i *)v26)->Call();
    v21 = 8;
    if (v21 > v5) {
        ((Unk *)&v39)->Func_00426fa0();
        return ((Unk *)&v39)->Func_00408960(0, 0);
    }
    ((EFile *)v26)->ReadAndAlloc_006a9760(*(EArray<unsigned char> *)&v39);
    ((V1_i *)v26)->Call();
    v45 = 0;
    v70 = ((Unk *)&v39)->Func_00408bc0(1, 1, 0);
    (v83 = v28 + v70) ? (*(unsigned char *)v83 = v45, v83) : 0;
    v11 = v28;
    v11 = v11 + v21;
    LoadLuaSaveableState(v11, -1, 1);
    ((Unk *)&v39)->Func_00426fa0();
    return ((Unk *)&v39)->Func_00408960(0, 0);
}

// ELoadSaveGame::AttractModeLoadTable(char const*)
unsigned char ELoadSaveGame::AttractModeLoadTable(const char *str)
{
    if (str == 0) {
        return 0;
    }
    (int)strncpy((char *)((int)this + 0x4580), (const char *)str, 255);
    m_4 = 9;
    if (!LoadTableToGame(0)) {
        (*(unsigned char *)&m_0) = 0;
    } else {
        if (m_46b2) {
            ((Unk *)g_78bc20)->Func_004ffa40((int)this + 0x46b2, 0);
            (*(unsigned char *)&m_0) = 1;
        }
    }
    return (*(unsigned char *)&m_0);
}

// ELoadSaveGame::Load(ESavedGameInfo*)
unsigned char ELoadSaveGame::Load(ESavedGameInfo *savedGameInfo)
{
    double v11;
    S504 v5;

    m_47c0 = (int)savedGameInfo;
    if (!*(char *)((int)savedGameInfo + 0x1f5)) {
        return 0;
    }
    m_4 = 7;
    (int)strncpy((char *)((int)this + 0x4580), (const char *)((int)savedGameInfo + 1), 255);
    m_467e = 0;
    if (!LoadTableToGame(0)) {
        m_47b8 = 1;
        m_47bc = 0;
        _snprintf((char *)(int)&v5, 0x1f4, "%s", ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZE018TO/"));
        m_47c4 = ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->AddMessageBox((int)&v5, 8, 0, 0);
        (*(unsigned char *)&m_0) = 0;
    } else {
        v11 = *(double *)(g_78bc20 + 0x150);
        *(double *)(g_78bc20 + 0x160) = v11;
        if (m_46b2) {
            ((Unk *)g_78bc20)->Func_004ffa40((int)this + 0x46b2, 0);
            (*(unsigned char *)&m_0) = 1;
        }
    }
    return (*(unsigned char *)&m_0);
}

// ELoadSaveGame::Frame()
void ELoadSaveGame::Frame()
{
    int v5;

    if (m_47b8) {
        v5 = ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->GetMsgBoxResult(m_47c4, 0);
        if (m_47bc == 1) {
            switch (v5) {
            case 7:
                return;
                break;
            case 0:
                if (m_47c0 != 0) {
                    DeleteSavedGame((ESavedGameInfo *)(m_47c0));
                    m_47c0 = 0;
                }
                m_47bc = 0;
                m_47b8 = 0;
                break;
            case 1:
                m_47bc = 0;
                m_47b8 = 0;
                return;
            }
        } else {
            if (m_47bc == 2) {
                switch (v5) {
                case 7:
                    return;
                    return;
                case 3:
                    m_47bc = 0;
                    m_47b8 = 0;
                    m_47c8 = 0;
                    return;
                case 4:
                    m_47bc = 0;
                    m_47b8 = 0;
                    exit(0);
                    m_47c8 = 0;
                }
            }
        }
    }
}

// ELoadSaveGame::ensureStateReadyForSave()
int ELoadSaveGame::ensureStateReadyForSave()
{
    int v5;

    v5 = *(int *)(*(int *)(g_78bc20 + 0x818c) + 12);
    return Func_005cfee0(v5, "Saving", 0, 1, 0);
}

// ELoadSaveGame::clearStatePriorToLoad()
bool ELoadSaveGame::clearStatePriorToLoad()
{
    int v11;
    int v5;

    v5 = ((EUIMenu *)*(int *)(g_78bc20 + 0x8c64))->FindMenu("InGameMenu");
    v11 = *(int *)(v5 + 0x184);
    ((EGoalSheet *)v11)->JournalClearAllGoals();
    return clearSavedTable();
}

// ELoadSaveGame::clearSavedTable()
bool ELoadSaveGame::clearSavedTable()
{
    int v70;
    int v59;
    int v45;
    int v39;
    S256 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v39 = g_78bc20 + 0x9a34;
    v5 = ((EScriptVM *)v39)->FindScriptByName("Global");
    v45 = m_4680;
    v21 = v45;
    v59 = m_4690;
    v11 = v59;
    while (v11 != 0) {
        v70 = v11;
        v11 = *(int *)v11;
        v26 = *(int *)(v70 + 8);
        _snprintf((char *)(int)&v28, 255, "self.%s = { } ", v26);
        *(char *)((char *)&v28 + 254) = 0;
        ((EScriptVM *)(g_78bc20 + 0x9a34))->RunLuaCommands((const char *)&v28, (EScriptObject *)v5, 0, 0);
    }
    return ((EScriptVM *)(g_78bc20 + 0x9a34))->RunLuaCommands("self.player.saved = self.saved", (EScriptObject *)v5, 0, 0);
}

// ELoadSaveGame::readInitFile(EList<char*>*)
int ELoadSaveGame::readInitFile(int a0)
{
    S60 v113;
    int v94;
    int v93;
    int v92;
    int v91;
    int v83;
    unsigned char v70;
    int v59;
    int v45;
    S8 v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = (int)"SavedGames\\savegameprefs.ini";
    v11 = ((V0_iiii *)g_781d90)->Call(v21, 0x400, 0);
    if (v11 == 0) {
        v91 = (int)_strdup("player.stats");
        ((EListBase *)a0)->AddTail_006a5300((void *)v91);
        v92 = (int)_strdup("saved");
        return ((EListBase *)a0)->AddTail_006a5300((void *)v92);
    }
    ((Unk *)&v39)->Func_004202b0(0, 0);
    ((EFile *)v11)->ReadAndAlloc_006a9760(*(EArray<unsigned char> *)&v39);
    ((V1_i *)v11)->Call();
    v70 = 0;
    v93 = ((Unk *)&v39)->Func_00408bc0(1, 1, 0);
    (v94 = v28 + v93) ? (*(unsigned char *)v94 = v70, v94) : 0;
    v5 = v28;
    while (v26 = Path::ColonToDash(*(EString *)&v5), v26 != 0) {
        if (!strncmp((const char *)v26, "--", 2)) {
            continue;
        }
        v45 = strlen((const char *)v26);
        v83 = (int)_aligned_malloc(v45 + 1, 16);
        v59 = v83;
        (int)strncpy((char *)v59, (const char *)v26, v45 + 1);
        *(unsigned char *)(v59 + v45) = 0;
        ((EListBase *)a0)->AddTail_006a5300((void *)v59);
    }
    ((Unk *)&v39)->Func_00426fa0();
    return ((Unk *)&v39)->Func_00408960(0, 0);
}

// ELoadSaveGame::SetCurrentProfile(int)
int ELoadSaveGame::SetCurrentProfile(int a0)
{
    int v11;
    int v5;

    m_c = a0;
    v5 = *(int *)(g_78bc20 + 0x8c80);
    *(unsigned char *)(v5 + *(int *)(v5 + 12) * 0x1724 + 0x244) = *(unsigned char *)(*(int *)(g_78bc20 + 0x88c4) + 0x238);
    v11 = *(int *)(g_78bc20 + 0x8c80);
    return ((EGameProfile *)(int)&((S5924 *)(v11 + 20))[*(int *)(v11 + 12)])->UpdateOptionsToGame();
}

// ELoadSaveGame::createPreallocationFile(char const*)
unsigned char ELoadSaveGame::createPreallocationFile(const char *str)
{
    S28 v91;
    int v83;
    int v70;
    int v59;
    int v45;
    S12 v39;
    unsigned char v28;
    unsigned char v26;
    S8 v21;
    int v11;
    int v5;

    ((Unk *)&v21)->Func_004202b0(0, 0);
    ((Unk *)&v21)->Func_00499920(0xf000, 1);
    v45 = (unsigned int)(*(int *)&v21) >> 5 & 0x7ffffff;
    Func_006ed06e(v11, 0, v45);  // msvcr90.dll!memset
    v5 = ((V0_iiii *)g_781d90)->Call((int)str, 0xb00, 9);
    if (v5 == 0) {
        v26 = 0;
        ((Unk *)&v21)->Func_00426fa0();
        ((Unk *)&v21)->Func_00408960(0, 0);
        return v26;
    }
    v70 = (unsigned int)(*(int *)&v21) >> 5 & 0x7ffffff;
    v83 = v11;
    ((V3_iii *)v5)->Call(v83, K(1) * v70);
    ((V1_i *)v5)->Call();
    v28 = 1;
    ((Unk *)&v21)->Func_00426fa0();
    ((Unk *)&v21)->Func_00408960(0, 0);
    return v28;
}

// ELoadSaveGame::PreallocateSaveGames(int, char const*)
void ELoadSaveGame::PreallocateSaveGames(int a0, const char *str)
{
    int v28;
    S504 v26;
    S504 v21;
    int v11;
    int v5;

    (int)strncpy((char *)(int)&v26, (const char *)str, 0x1f4);
    *(char *)((char *)&v26 + 499) = 0;
    v5 = (int)strrchr((const char *)(int)&v26, 92);
    if (v5 == 0) {
        return;
    }
    *(unsigned char *)v5 = 0;
    v28 = 0;
    for (; v28 < 7; v28 = v28 + 1) {
        _snprintf((char *)(int)&v21, 0x1f4, "%s\\SavedGame%d", (int)&v26, v28);
        *(char *)((char *)&v21 + 499) = 0;
        createPreallocationFile((const char *)&v21);
    }
}

// ELoadSaveGame::CreateCurrentProfile(int, char const*)
bool ELoadSaveGame::CreateCurrentProfile(int a0, const char *str)
{
    int v45;
    int v39;
    int v28;
    unsigned char v26;
    int v21;
    int v11;
    int v5;

    if (a0 >= 3) {
        return false;
    }
    v26 = *(unsigned char *)((int)this + a0 * 0x1724 + 0x170c);
    if (v26) {
        DeleteProfile(a0);
    }
    m_c = a0;
    v5 = (int)&((S5924 *)((int)this + 20))[m_c];
    if (v5 == 0) {
        return false;
    }
    v28 = v5 + 0x16ec;
    ((Unk *)v28)->Func_0040ba30((int)str, -1);
    v11 = 0;
    for (; v11 < 7; v11 = v11 + 1) {
        v21 = AtN<756>((int)&((S5924 *)((int)this + 20))[m_c] + 0x231, v11);
        *(unsigned char *)(v21 + 0x1f5) = 0;
    }
    if ((unsigned char)HasSpaceToCreateProfile()) {
        WriteProfileOptionsToFile(m_c, 0);
        if (!*(unsigned char *)(g_78bc20 + 0x9579)) {
            v39 = *(int *)(v5 + 0x16e8);
            PreallocateSaveGames(m_c, v39);
        }
        initProfileInfo(0);
    }
    v45 = *(int *)(g_78bc20 + 0x8c80);
    ((EGameProfile *)(int)&((S5924 *)(v45 + 20))[*(int *)(v45 + 12)])->UpdateOptionsToGame();
    return true;
}

// ELoadSaveGame::DeleteProfile(int)
int ELoadSaveGame::DeleteProfile(int a0)
{
    S16 v11;
    int v5;

    v5 = (int)&((S5924 *)((int)this + 20))[a0];
    if (v5 != 0) {
        ((PCGameApp *)g_78bc20)->DeleteSavedGamesDirectory((const char *)(v5 + 47));
        ((Unk *)v5)->Func_0054dca0();  // ELoadSaveGame::~ELoadSaveGame()
    }
    return initProfileInfo(0);
}

// ELoadSaveGame::getFriendlyNameFromFile(EFile*, char*, int)
unsigned char ELoadSaveGame::getFriendlyNameFromFile(EFile *file, char *a1, int a2)
{
    S28 v113;
    S60 v94;
    int v93;
    int v92;
    unsigned char v91;
    unsigned char v83;
    int v70;
    S8 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (file == 0 || a1 == 0) {
        return 0;
    }
    v5 = ((V5_i *)file)->Call();
    v21 = 8;
    if (v21 > v5) {
        return 0;
    }
    ((Unk *)&v59)->Func_004202b0(0, 0);
    ((EFile *)file)->ReadAndAlloc_006a9760(*(EArray<unsigned char> *)&v59);
    v83 = 0;
    v92 = ((Unk *)&v59)->Func_00408bc0(1, 1, 0);
    (v93 = v45 + v92) ? (*(unsigned char *)v93 = v83, v93) : 0;
    v11 = v45;
    *(__int64 *)&v28 = *(__int64 *)v11;
    v11 = v11 + 8;
    v39 = Path::ColonToDash(*(EString *)&v11);
    if (v39 != 0) {
        v70 = (int)strchr((const char *)v39, 44);
        if (v70 == 0) {
            v70 = (int)strchr((const char *)v39, 10);
        }
        if (v70 != 0) {
            *(unsigned char *)v70 = 0;
        }
        (int)strncpy((char *)a1, (const char *)v39, a2);
        *(unsigned char *)((int)a1 + a2 - 1) = 0;
    }
    ((Unk *)&v59)->Func_00426fa0();
    v91 = 1;
    ((Unk *)&v59)->Func_00426fa0();
    ((Unk *)&v59)->Func_00408960(0, 0);
    return v91;
}

// EGameProfile::SetProfileAsCorrupted()
void EGameProfile::SetProfileAsCorrupted()
{
    int v11;
    int v5;

    v11 = (int)this + 0x16ec;
    ((Unk *)v11)->Func_0040ba30("", -1);
    m_8 = 1;
    ((Unk *)((int)this + 12))->Func_0054dc30();
    m_16f8 = 1;
}

// EGameProfile::WriteSettingsToFile()
void EGameProfile::WriteSettingsToFile()
{
    int v26;
    S264 v21;
    int v11;
    int v5;

    v26 = m_16e8;
    (int)strncpy((char *)(int)&v21, (const char *)Slot(m_16e8), strlen((const char *)v26) + 1);
    (int)strncat((char *)(int)&v21, ".ini", 4);
    v5 = fopen((int)&v21, "w");
    if (v5 != 0) {
        ((EGameSettingsList *)((int)this + 0x16fc))->WriteSettingsToFile(v5);
        ((EGameSettingsList *)((int)this + 0x1710))->WriteSettingsToFile(v5);
        fclose(v5);
    }
}

// EGameProfile::ReadSettingsFromFile()
void EGameProfile::ReadSettingsFromFile()
{
    int v26;
    S264 v21;
    int v11;
    int v5;

    v26 = m_16e8;
    _snprintf((char *)(int)&v21, 0x104, "%s\\%s.ini", *(int *)(g_781d90 + 12), v26);
    v5 = fopen((int)&v21, "r");
    if (v5 != 0) {
        ((EGameSettingsList *)((int)this + 0x16fc))->ReadSettingsFromFile(v5);
        fseek(v5, 0, 0);
        ((EGameSettingsList *)((int)this + 0x1710))->ReadSettingsFromFile(v5);
        fclose(v5);
    }
}

// ELoadSaveGame::ClearSaveGameSlot(int)
void ELoadSaveGame::ClearSaveGameSlot(int a0)
{
    int v5;

    v5 = AtN<756>((int)&((S5924 *)((int)this + 20))[m_c] + 0x231, a0);
    if (v5 != 0) {
        *(unsigned char *)v5 = 0;
        *(unsigned char *)(v5 + 0x1f5) = 0;
        *(unsigned char *)(v5 + 1) = 0;
        *(int *)((int)this + m_c * 0x1724 + 24) = *(int *)((int)this + m_c * 0x1724 + 24) - 1;
        m_46ac = m_46ac - 1;
    }
}

// ELoadSaveGame::RefreshSaveGameSlot(int, char const*)
void ELoadSaveGame::RefreshSaveGameSlot(int a0, const char *str)
{
    int v21;
    int v11;
    S504 v5;

    v21 = (int)&((S5924 *)((int)this + 20))[m_c];
    _snprintf((char *)(int)&v5, 0x1f4, "%s\\SavedGame%d", v21 + 47, a0);
    *(char *)((char *)&v5 + 499) = 0;
    v11 = AtN<756>((int)&((S5924 *)((int)this + 20))[m_c] + 0x231, a0);
    (int)strncpy((char *)(v11 + 1), (const char *)(int)&v5, 0x1f4);
    *(unsigned char *)(v11 + 0x1f4) = 0;
    *(unsigned char *)v11 = 1;
    (int)strncpy((char *)(v11 + 0x1f5), (const char *)str, 255);
    *(unsigned char *)(v11 + 0x2f3) = 0;
    *(int *)((int)this + m_c * 0x1724 + 24) = *(int *)((int)this + m_c * 0x1724 + 24) + 1;
    m_46ac = m_46ac + 1;
    m_46a8 = v11;
    m_46a4 = m_c;
    m_46b1 = 1;
}

inline void ELoadSaveGame::Part_00552aa0_1(unsigned char a100)
{
    m_46b0 = a100;
}

// ELoadSaveGame::initProfileInfo(bool)
int ELoadSaveGame::initProfileInfo(bool a0)
{
    int v43;
    int v38;
    int v34;
    unsigned char v24;
    unsigned char v19;
    unsigned char v8;
    unsigned char v157;
    S8 v153;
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
    S256 v39;
    int v28;
    int v26;
    S8 v21;
    int v11;
    S12 v5;

    m_46b0 = 0;
    m_46b1 = 0;
    freeSaveGamesDir();
    ((V23_ii *)g_78bc20)->Call((int)this + 0x4698);
    v26 = 0;
    for (; v26 < 3; v26 = v26 + 1) {
        ((Unk *)(int)&((S5924 *)((int)this + 20))[v26])->Func_0054dca0();  // ELoadSaveGame::~ELoadSaveGame()
    }
    ((Unk *)&v5)->Func_005546f0(0, 0);
    (*(int *)&v21) = 0;
    *(int *)((int)&v21 + 4) = 0;
    v11 = 0;
    v28 = 0;
    for (; v28 < 3; v28 = v28 + 1) {
        _snprintf((char *)(int)&v39, 255, "%s %d-", g_7808f8, v28 + 1);
        *(char *)((char *)&v39 + 254) = 0;
        v45 = 0;
        for (; v45 < (int)((unsigned int)m_4698 >> 5 & 0x7ffffff); v45 = v45 + 1) {
            v83 = (int)&((S5924 *)((int)this + 20))[v28];
            v157 = *(unsigned char *)(v83 + 0x16f8);
            if (v157 && !*(unsigned char *)(v83 + 8)) {
                continue;
            }
            v34 = v45 * 12 + m_46a0;
            v70 = *(int *)(v34 + 8);
            v59 = Func_00553180(v70, (int)&v39);
            if (v59 != 0) {
                v91 = (int)strrchr((const char *)v70, 92);
                if (v91 != 0) {
                    v91 = (int)strchr((const char *)v91, 45);
                }
                v38 = v83 + 0x16e0;
                ((Unk *)v38)->Func_0040ba30(v70, -1);
                v91 = (int)strchr((const char *)v91, 45);
                if (v91 != 0) {
                    v91 = v91 + 1;
                    v91 = v91 + 1;
                } else {
                    ((Unk *)v83)->Func_00552670();  // EGameProfile::SetProfileAsCorrupted()
                    continue;
                }
                v43 = v83 + 0x16ec;
                ((Unk *)v43)->Func_0040ba30(v91, -1);
                *(int *)(v83 + 4) = 0;
                ((List<int> *)&v5)->AddS<16>(v45);
                if (!GetProfileOptionsFrFile(v28, (EGameOptions *)(v83 + 12))) {
                    ((Unk *)v83)->Func_0054dca0();  // ELoadSaveGame::~ELoadSaveGame()
                    continue;
                }
                updateSaveGamesForProfile((EGameProfile *)v83);
                v92 = *(int *)(v83 + 0x224);
                if (v92 != 0 && *(__int64 *)(v83 + 0x228) > *(__int64 *)&v21 && SlotB(*(unsigned char *)(v83 + 0x16f8)) && !*(unsigned char *)(v83 + 8)) {
                    if (a0) {
                        (int)strncpy((char *)((int)this + 0x4580), (const char *)(v92 + 1), 255);
                        m_467e = 0;
                        if (LoadTableToGame(0)) {
                            memcpy((void *)&v21, (void *)(v83 + 0x228), 8);
                            m_46a8 = v92;
                            m_46a4 = v28;
                            m_46b1 = 1;
                        }
                    } else {
                        *(__int64 *)&v21 = *(__int64 *)(v83 + 0x228);
                        m_46a8 = v92;
                        m_46a4 = v28;
                        m_46b1 = 1;
                    }
                }
                if (!m_46b0) {
                    Part_00552aa0_1(*(unsigned char *)(v83 + 0x16f8));
                }
            }
        }
    }
    if (!m_46b1) {
        m_46a8 = 0;
        v93 = 0;
        for (; v93 < 3; v93 = v93 + 1) {
            if (SlotB(*(unsigned char *)((int)this + v93 * 0x1724 + 0x170c)) && !*(unsigned char *)((int)this + v93 * 0x1724 + 28)) {
                m_46a4 = v93;
            }
        }
    }
    v94 = -1;
    (*(int *)&v113) = 0;
    *(int *)((int)&v113 + 4) = 0;
    v117 = 0;
    for (; v117 < 3; v117 = v117 + 1) {
        if (SlotB(*(unsigned char *)((int)this + v117 * 0x1724 + 0x170c)) && *(__int64 *)((int)this + v117 * 0x1724 + 0x23c) > *(__int64 *)&v113) {
            Space<52>();
            v94 = v117;
            memcpy((void *)&v113, (void *)((int)this + v117 * 0x1724 + 0x23c), 8);
        }
    }
    if (v94 >= 0) {
        SetCurrentProfile(v94);
    } else {
        SetCurrentProfile(0);
    }
    ((Unk *)&v5)->Func_00464fb0();
    return ((Unk *)&v5)->Func_00408960(0, 0);
}

int Func_00553180(int a0, int a1)
{
    int v94;
    S32 v93;
    int v92;
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    S8 v28;
    int v26;
    int v21;
    S8 v11;
    int v5;

    ((Unk *)&v11)->Func_0042b7d0(26, 0);
    v5 = 0;
    ((Unk *)&v11)->Func_0040ba30(a0, -1);
    ((Unk *)&v28)->Func_0040af40(26, 0);
    ((Unk *)&v28)->Func_0040ba30(a1, -1);
    if (((unsigned int)(*(int *)&v11) >> 5 & 0x7ffffff)) {
        v94 = ((unsigned int)(*(int *)&v11) >> 5 & 0x7ffffff) - 1;
    } else {
        v94 = 0;
    }
    if (v94 == 0 || (((unsigned int)(*(int *)&v28) >> 5 & 0x7ffffff) ? ((unsigned int)(*(int *)&v28) >> 5 & 0x7ffffff) - 1 : 0) == 0) {
            v39 = 0;
    ((Unk *)&v28)->Func_0040afb0();
    ((Unk *)&v28)->Func_00408960(0, 0);
    ((Unk *)&v11)->Func_0040afb0();
    ((Unk *)&v11)->Func_00408960(0, 0);
    return v39; }
    (int)_strlwr((char *)v5);
    (int)_strlwr((char *)v26);
    v70 = v26;
    v83 = v5;
    v21 = (int)strstr((const char *)v83, (const char *)v70);
    if (v21 == 0) {
        v45 = 0;
        ((Unk *)&v28)->Func_0040afb0();
        ((Unk *)&v28)->Func_00408960(0, 0);
        ((Unk *)&v11)->Func_0040afb0();
        ((Unk *)&v11)->Func_00408960(0, 0);
        return v45;
    }
    v92 = v5;
    v59 = v21 - v92 + a0;
    ((Unk *)&v28)->Func_0040afb0();
    ((Unk *)&v28)->Func_00408960(0, 0);
    ((Unk *)&v11)->Func_0040afb0();
    ((Unk *)&v11)->Func_00408960(0, 0);
    return v59;
}

// EGameProfile::UpdateOptionsToGame()
int EGameProfile::UpdateOptionsToGame()
{
    return ((GameApp *)g_78bc20)->RefreshAllSettings();
}

// ELoadSaveGame::GetTotalProfileBlocks()
int ELoadSaveGame::GetTotalProfileBlocks()
{
    int v21;
    int v11;
    int v5;

    v11 = ConvertBytesToBlocks(m_47b4);
    v21 = 105;
    v5 = v11 + v21;
    return v5;
}

// ELoadSaveGame::ShowHardDriveErrorProfile(bool (*)())
void ELoadSaveGame::ShowHardDriveErrorProfile(int a0)
{
    int v59;
    S504 v45;
    S256 v39;
    int v28;
    int v26;
    S256 v21;
    int v11;
    int v5;

    if (m_47b8) {
        return;
    }
    if (a0 == 0) {
        m_47bc = 2;
        m_47b8 = 1;
    }
    v5 = 0;
    v26 = GetTotalProfileBlocks();
    v59 = GetAvailableBlocks();
    if ((unsigned int)v26 < v59) {
        return;
    }
    v11 = v26 - v59;
    m_47c8 = v26;
    (int)strncpy((char *)(int)&v21, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD560TO/"), 255);
    (int)strncpy((char *)(int)&v39, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD561TO/"), 255);
    _snprintf((char *)(int)&v45, 0x1f4, "%s\n %s %d %s", ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD348TO/"), (int)&v21, v11, (int)&v39);
    *(char *)((char *)&v45 + 499) = 0;
    m_47c4 = ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->AddMessageBox((int)&v45, 8, a0, 0);
}

// ELoadSaveGame::ShowHardDriveErrorSaveGame(unsigned int)
void ELoadSaveGame::ShowHardDriveErrorSaveGame(unsigned int a0)
{
    int v45;
    int v39;
    S504 v28;
    S256 v26;
    S256 v21;
    int v11;
    int v5;

    if (m_47b8) {
        return;
    }
    m_47bc = 2;
    m_47b8 = 1;
    v5 = 0;
    m_47c8 = ConvertBytesToBlocks(a0);
    v45 = GetAvailableBlocks();
    v39 = 0;
    if ((unsigned int)m_47c8 > v45) {
        v39 = m_47c8 - v45;
    } else {
        return;
    }
    (int)strncpy((char *)(int)&v21, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD560TO/"), 255);
    (int)strncpy((char *)(int)&v26, (const char *)((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD561TO/"), 255);
    _snprintf((char *)(int)&v28, 0x1f4, "%s\n %s %d %s", ((GameApp *)g_78bc20)->LookupLocalizedString("/GLZD348TO/"), (int)&v21, v39, (int)&v26);
    *(char *)((char *)&v28 + 499) = 0;
    m_47c4 = ((EMessageBoxManager *)*(int *)(g_78bc20 + 0x88d8))->AddMessageBox((int)&v28, 8, 0, 0);
}

// ELoadSaveGame::HasSpaceToCreateProfile()
int ELoadSaveGame::HasSpaceToCreateProfile()
{
    int v11;
    int v5;

    v5 = GetTotalProfileBlocks();
    v11 = GetAvailableBlocks();
    return (int)((unsigned int)v5 < v11);
}

// ELoadSaveGame::HasSpaceForProfile()
bool ELoadSaveGame::HasSpaceForProfile()
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = m_47b4;
    v28 = *(int *)(g_78bc20 + 0x8c80);
    v39 = (int)&((S5924 *)(v28 + 20))[*(int *)(v28 + 12)];
    v45 = *(int *)(v39 + 0x16e8);
    v5 = v45;
    if (v5 != 0) {
        v21 = ((V0_iiii *)g_781d90)->Call(v5, 0x400, 4);
        if (v21 != 0) {
            v11 = v11 - 0x2000;
            v26 = ((V5_i *)v21)->Call();
            v11 = v11 - v26;
            ((V1_i *)v21)->Call();
            v21 = 0;
            if (v11 < 0) {
                v11 = 0;
            }
        }
    }
    return CheckForDiskFreeSpace(v11, 0);
}

// ELoadSaveGame::HasSpaceForSaveGame(unsigned int*)
bool ELoadSaveGame::HasSpaceForSaveGame(int a0)
{
    int v5;

    v5 = GetCurSaveSize();
    if (a0 != 0) {
        *(int *)a0 = v5;
    }
    return CheckForDiskFreeSpace(v5, 0);
}

// ELoadSaveGame::CanSaveGame(char const*, int, bool)
bool ELoadSaveGame::CanSaveGame(const char *str, int a1, bool a2)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = Save((int)str, 0, 0);
    v21 = ConvertBytesToBlocks(v26);
    v11 = ConvertBytesToBlocks(a1);
    v21 = (unsigned int)v21 > 15 ? v21 : 15;
    v28 = 0;
    if ((unsigned int)v21 > v11) {
        v28 = v21 - v11;
    }
    v5 = ((ELoadSaveGame *)*(int *)(g_78bc20 + 0x8c80))->GetAvailableBlocks();
    if ((unsigned int)v28 > v5) {
        if (a2) {
            ShowHardDriveErrorSaveGame(ConvertBlocksToBytes(v28));
        }
        return false;
    }
    return true;
}

// ELoadSaveGame::CanSaveGameInSlot(int, char const*, bool)
bool ELoadSaveGame::CanSaveGameInSlot(int a0, const char *str, bool a2)
{
    int v5;

    v5 = GetCurrentProfileSlotFilesize(a0);
    return CanSaveGame((int)str, v5, a2);
}

// ELoadSaveGame::GetCurSaveSize()
int ELoadSaveGame::GetCurSaveSize()
{
    int v5;

    v5 = 0;
    v5 = Save("Autosave", 0, 0) + v5;
    return v5;
}

// ELoadSaveGame::ConvertBytesToBlocks(unsigned int)
int ELoadSaveGame::ConvertBytesToBlocks(unsigned int a0)
{
    int v11;
    int v5;

    v5 = 0x1000;
    v11 = (unsigned int)a0 / (unsigned int)v5;
    if ((unsigned int)a0 % (unsigned int)v5 > 0) {
        v11 = v11 + 1;
    }
    return v11;
}

// ELoadSaveGame::ConvertBlocksToBytes(unsigned int)
int ELoadSaveGame::ConvertBlocksToBytes(unsigned int a0)
{
    int v5;

    v5 = a0 << 12;
    return v5;
}

// ELoadSaveGame::GetAvailableBlocks()
int ELoadSaveGame::GetAvailableBlocks()
{
    int v26;
    int v21;
    int v11;
    int v5;

    if (GetDiskFreeSpaceA(0, (int)&v26, (int)&v21, (int)&v11, (int)&v5)) {
        return ConvertBytesToBlocks(v21 * v26 * v11);
    } else {
        return 0;
    }
}

// ELoadSaveGame::CheckForDiskFreeSpace(unsigned int, int*)
bool ELoadSaveGame::CheckForDiskFreeSpace(unsigned int a0, int a1)
{
    int v5;

    if (a0 == 0) {
        return true;
    }
    v5 = ConvertBlocksToBytes(GetAvailableBlocks());
    if (a1 != 0) {
        *(int *)a1 = a0 - v5;
    }
    if ((unsigned int)v5 < a0) {
        return false;
    } else {
        return true;
    }
}

// ELoadSaveGame::CalculateSignatureBegin(unsigned int)
int ELoadSaveGame::CalculateSignatureBegin(unsigned int a0)
{
    return 0;
}

// ELoadSaveGame::CalculateSignatureUpdate(void*, unsigned char*, int)
void ELoadSaveGame::CalculateSignatureUpdate(void *a0, unsigned char *a1, int a2)
{
}

// ELoadSaveGame::CalculateSignatureEnd(void*, void*)
void ELoadSaveGame::CalculateSignatureEnd(void *a0, void *a1)
{
}

// ELoadSaveGame::SaveLuaSaveableState(EArray<EString>*, void*)
int ELoadSaveGame::SaveLuaSaveableState(EArray<EString> *a0, void *a1)
{
    return ((EScriptVM *)(g_78bc20 + 0x9a34))->TableWriteToFile((int)a0, (int)&a1, "Global", (int)this + 0x4680, g_7808f4);
}

// ELoadSaveGame::LoadLuaSaveableState(char*, void*, bool)
void ELoadSaveGame::LoadLuaSaveableState(char *a0, void *a1, bool a2)
{
    int v19;
    int v8;
    int v157;
    int v153;
    S256 v117;
    int v113;
    int v94;
    int v93;
    int v92;
    S256 v91;
    int v83;
    int v70;
    int v59;
    int v45;
    unsigned char v39;
    int v28;
    int v26;
    float v21;
    int v11;
    int v5;

    v8 = g_78bc20 + 0x9a34;
    v5 = ((EScriptVM *)v8)->FindScriptByName("Global");
    v11 = 0;
    while (v11 = Path::ColonToDash(*(EString *)&a0), v11 != 0) {
        v45 = strlen((const char *)v11);
        if ((int)a1 != -1) {
            CalculateSignatureUpdate((int)a1, v11, v45);
        }
        if (!a2) {
            continue;
        }
        if (*(char *)v11 == 2) {
            return;
        }
        v59 = (int)strtok((char *)v11, (const char *)g_7808f4);
        if (v59 == 0) {
            return;
        }
        v28 = (int)strtok((char *)0, (const char *)g_7808f4);
        if (v28 == 0) {
            v28 = (int)"";
        }
        v21 = atof((const char *)v28);
        v26 = 0;
        if ((int)strchr((const char *)v59, 46)) {
            (int)strncpy((char *)(int)&v91, (const char *)v59, 255);
            *(char *)((char *)&v91 + 254) = 0;
            v83 = (int)_strrev((char *)(int)&v91);
            v70 = (int)strchr((const char *)v83, 46);
            if ((v70 = v70 + 1)) {
                v26 = (int)_strrev((char *)v70);
            }
        } else {
            v26 = v59;
        }
        v19 = g_78bc20 + 0x9a34;
        v39 = ((EScriptVM *)v19)->CheckOrCreateTable((EScriptObject *)v5, (const char *)v26);
        if (strcmp((const char *)("Table"), (const char *)(v59)) == 0) {
            ((EScriptVM *)(g_78bc20 + 0x9a34))->CheckOrCreateTable((EScriptObject *)v5, (const char *)v28);
        } else {
            v93 = (int)strchr((const char *)v59, 91);
            v92 = 0;
            if (v93 != 0 && v92 == 0) {
                (int)strncpy((char *)(int)&v117, (const char *)v59, 255);
                *(char *)((char *)&v117 + 254) = 0;
                v157 = (int)strchr((const char *)(int)&v117, 91);
                v113 = v157 + 1;
                v94 = (int)strchr((const char *)v59, 93);
                *(unsigned char *)v94 = 0;
                v153 = atoi((const char *)v113);
                v157 = v157 - 1;
                *(unsigned char *)v157 = 0;
                if (v21 == 0.0f && strcmp((const char *)(v28), (const char *)("0")) != 0) {
                    ((EScriptVM *)(g_78bc20 + 0x9a34))->SetScriptTableArrayValue_005d1ad0((const EScriptObject *)v5, (const char *)&v117, v153, (const char *)v28);
                } else {
                    ((EScriptVM *)(g_78bc20 + 0x9a34))->SetScriptTableArrayValue_005d1c10((const EScriptObject *)v5, (const char *)&v117, v153, v21);
                }
            } else {
                if (v21 == 0.0f && strcmp((const char *)(v28), (const char *)("0")) != 0) {
                    ((EScriptObject *)v5)->SetTableValue_005cb540((const char *)v59, (const char *)v28);
                } else {
                    ((EScriptObject *)v5)->SetTableValue_005cb4d0((const char *)v59, v21);
                }
            }
        }
    }
}

// ELoadSaveGame::SaveLuaSaveableStateToString(EString&)
int ELoadSaveGame::SaveLuaSaveableStateToString(EString &a0)
{
    int v45;
    int v39;
    int v28;
    int v26;
    S8 v21;
    int v11;
    int v5;

    ensureStateReadyForSave();
    ((Unk *)&v21)->Func_00484550(0, 0);
    SaveLuaSaveableState((EArray<EString> *)&v21, (void *)(-1));
    v5 = 0;
    v26 = 0;
    for (; (unsigned int)v26 < ((unsigned int)(*(int *)&v21) >> 5 & 0x7ffffff); v26 = v26 + 1) {
        v28 = v26 * 12 + v11;
        v5 = v5 + (((unsigned int)*(int *)v28 >> 5 & 0x7ffffff) ? ((unsigned int)*(int *)v28 >> 5 & 0x7ffffff) - 1 : 0);
    }
    if (((unsigned int)*(int *)((int)&a0 + 4) >> 1 & 0x7fffffff) < v5) {
        ((Unk *)&a0)->Func_00408960(1, v5);
    }
    v39 = 0;
    for (; (unsigned int)v39 < ((unsigned int)(*(int *)&v21) >> 5 & 0x7ffffff); v39 = v39 + 1) {
        v45 = v39 * 12 + v11;
        ((Unk *)&a0)->Func_004ea8a0(Slot(*(int *)(v45 + 8)), ((unsigned int)*(int *)v45 >> 5 & 0x7ffffff) ? ((unsigned int)*(int *)v45 >> 5 & 0x7ffffff) - 1 : 0);
    }
    ((Unk *)&v21)->Func_00485280();
    Space<84>();
    return ((Unk *)&v21)->Func_00408960(0, 0);
}

// ELoadSaveGame::LoadLuaSaveableStateFromString(EString&)
int ELoadSaveGame::LoadLuaSaveableStateFromString(EString &a0)
{
    Func_00550830();  // ELoadSaveGame::clearStatePriorToLoad()
    return LoadLuaSaveableState(*(int *)((int)&a0 + 8), -1, 1);
}

// Path::Join(EString&, char const*)
void Path::Join(EString &a0, const char *str)
{
    S48 v26;
    int v21;
    int v11;
    int v5;

    while ((((unsigned int)*(int *)&a0 >> 5 & 0x7ffffff) ? (int)(((unsigned int)*(int *)&a0 >> 5 & 0x7ffffff) - 1) : 0) > 0 && ((char *)*(int *)((int)&a0 + 8))[(((unsigned int)*(int *)&a0 >> 5 & 0x7ffffff) ? (int)(((unsigned int)*(int *)&a0 >> 5 & 0x7ffffff) - 1) : 0) - 1] == '\\') {
        v21 = (((unsigned int)*(int *)&a0 >> 5 & 0x7ffffff) ? (int)(((unsigned int)*(int *)&a0 >> 5 & 0x7ffffff) - 1) : 0) - 1;
        if (0) {
            for (v5 = v21; v5 < v21 + 1; v5 = v5 + 1) {
            }
        }
        ((Unk *)&a0)->Func_0040acc0(1, v21, 1);
    }
    ((Unk *)&a0)->Func_004ea8a0("\\", -1);
    ((Unk *)&a0)->Func_004ea8a0((const char *)str, -1);
}

int Func_005545f0(int a0, int a1)
{
    S28 v21;
    int v11;
    int v5;

    v5 = *(int *)(a1 + 8);
    v11 = (int)strrchr((const char *)v5, 92);
    if (v11 == 0) {
        ((Unk *)a0)->Func_0040af40(26, 0);
        return a0;
    }
    ((Unk *)a0)->Func_0040af40(26, 0);
    ((Unk *)a0)->Func_0040ba30(v5, v11 - v5);
    return a0;
}

// Path::ReplaceChar(EString&, char, char)
void Path::ReplaceChar(EString &a0, char a1, char a2)
{
    int v11;
    int v5;

    if (((unsigned int)*(int *)&a0 >> 5 & 0x7ffffff)) {
        v11 = ((unsigned int)*(int *)&a0 >> 5 & 0x7ffffff) - 1;
    } else {
        v11 = 0;
    }
    if (v11 == 0) {
        return;
    }
    v5 = *(int *)((int)&a0 + 8);
    while (*(char *)v5) {
        if (*(char *)v5 == a1) {
            *(unsigned char *)v5 = a2;
        }
        v5 = v5 + 1;
    }
}

int Func_005546d0(int a0)
{
    return Path::ReplaceChar(a0, 58, 45);
}

int Class_005546f0::Func_005546f0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

// Path::ColonToDash(EString&)
int Path::ColonToDash(int a0)
{
    int v5;

    if (*(int *)a0 == 0) {
        return 0;
    }
    while (*(char *)*(int *)a0 == 10 || *(char *)*(int *)a0 == 13) {
        *(int *)a0 = *(int *)a0 + 1;
    }
    if (!*(char *)*(int *)a0) {
        return 0;
    }
    v5 = *(int *)a0;
    while (*(char *)*(int *)a0 && *(char *)*(int *)a0 != 10 && *(char *)*(int *)a0 != 13) {
        *(int *)a0 = *(int *)a0 + 1;
    }
    if (*(char *)*(int *)a0) {
        *(unsigned char *)*(int *)a0 = 0;
        *(int *)a0 = *(int *)a0 + 1;
    }
    return v5;
}
