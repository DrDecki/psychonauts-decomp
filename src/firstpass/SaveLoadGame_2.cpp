// First pass, SaveLoadGame.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S260 { int m[65]; };
struct S264 { int m[66]; };
struct S5924 { int m[1481]; };

// globals, named after their address
extern int g_7808f8;
extern int g_781d90;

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
struct V4_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int Call(int, int);
};

// member functions of any class
struct Unk {
    int Func_0040ba30(int, int);
};

class EGameProfile : public Unk {
public:
    int WriteSettingsToFile();
};

class ELoadSaveGame : public Unk {
public:
    void WriteProfileOptionsToFile(int a0, EGameOptions *gameOptions);
    int CalculateSignatureBegin(unsigned int);
    int CalculateSignatureEnd(void *, void *);
    int CalculateSignatureUpdate(void *, unsigned char *, int);
    bool CreateSaveGameFile(const char *, char *, int, int, int &);
    bool HasSpaceForProfile();

    char pad0[0xc];
    int m_c;
    char pad10[0x47a4];
    int m_47b4;
};

// ELoadSaveGame::WriteProfileOptionsToFile(int, EGameOptions*)
void ELoadSaveGame::WriteProfileOptionsToFile(int a0, EGameOptions *gameOptions)
{
    int v156;
    int v152;
    int v118;
    S12 v114;
    S264 v110;
    int v67;
    int v58;
    int v56;
    int v54;
    int v48;
    int v127;
    S264 v123;
    int v88;
    int v52;

    if (*(unsigned char *)((int)this + m_c * 0x1724 + 0x244)) {
        return;
    }
    v54 = (int)&((S5924 *)((int)this + 20))[a0];
    if (*(unsigned char *)(v54 + 8) && !HasSpaceForProfile()) {
        return;
    }
    v152 = *(int *)(v54 + 0x16f4);
    v127 = v152;
    if (v127 == 0) {
        return;
    }
    v118 = strlen((const char *)v127);
    if (v118 == 0) {
        return;
    }
    if (gameOptions != 0) {
        memcpy((void *)(v54 + 12), (void *)gameOptions, 28);
    }
    _snprintf((char *)(int)&v110, 0x104, "%s %d- %s", g_7808f8, a0 + 1, v127);
    *(char *)((char *)&v110 + 259) = 0;
    v56 = 0;
    if (!CreateSaveGameFile((const char *)&v110, (char *)&v123, 0x104, m_47b4, *(int *)&v56)) {
        return;
    }
    v48 = (int)strrchr((const char *)(int)&v123, 92);
    if (v48 != 0) {
        v48 = v48 + 1;
        *(unsigned char *)v48 = 0;
    }
    (int)strncat((char *)(int)&v123, (const char *)(int)&v110, 0x104);
    v58 = ((V0_iiii *)g_781d90)->Call((int)&v123, 0xb00, 7);
    if (v58 == 0) {
        return;
    }
    (int)strncpy((char *)(v54 + 47), (const char *)(int)&v123, 0x1f4);
    v48 = (int)strrchr((const char *)(v54 + 47), 92);
    if (v48 != 0) {
        *(unsigned char *)v48 = 0;
    }
    v156 = v54 + 0x16e0;
    ((Unk *)v156)->Func_0040ba30((int)&v123, -1);
    *(unsigned char *)(v54 + 0x16f8) = 1;
    S8 v46 = { { 0 } };
    ((V3_iii *)v58)->Call((int)&v46, K(8) * K(1));
    v67 = CalculateSignatureBegin(0);
    if (v67 == -1) {
        return;
    }
    memset(&*(S12 *)&v114, 0, 12);
    (int)strncpy((char *)(int)&v114, (const char *)v127, 12);
    *(char *)((char *)&v114 + 11) = 0;
    ((V3_iii *)v58)->Call((int)&v114, K(1) * 10);
    CalculateSignatureUpdate((void *)v67, (unsigned char *)&v114, 10);
    ((V3_iii *)v58)->Call(v54, K(4) * K(1));
    CalculateSignatureUpdate((void *)v67, (unsigned char *)v54, 4);
    ((V3_iii *)v58)->Call(v54 + 12, K(28) * K(1));
    CalculateSignatureUpdate((void *)v67, (unsigned char *)(v54 + 12), 28);
    v52 = 7;
    ((V3_iii *)v58)->Call(v54 + 40, K(1) * 7);
    CalculateSignatureUpdate((void *)v67, (unsigned char *)(v54 + 40), v52);
    CalculateSignatureEnd((void *)v67, (void *)&v46);
    ((V4_iii *)v58)->Call(0, 0);
    ((V3_iii *)v58)->Call((int)&v46, K(8) * K(1));
    ((V1_i *)v58)->Call();
    ((EGameProfile *)v54)->WriteSettingsToFile();
}
