// First pass, UIMenu.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S36 { int m[9]; };
struct S248 { int m[62]; };

// globals, named after their address
extern int g_781d90;
extern int g_78bc20;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V15_i {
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
    virtual int Call();
};

extern "C" __declspec(dllimport) int __stdcall GetSystemTime(int);

// member functions of any class
struct Unk {
    int Func_00485280();
    int Func_0065a080();
};

int Func_00659d00();

class EFileManager : public Unk {
public:
    int GetDirectory(EArray<EString> &, const char *, const char *, EFileLoc);
};

class ELevelPage : public Unk {
public:
    void RefreshLevelMenu();
    void sortMenuItemsToLevelSeparator();
    int addSpecifiedLevelsToList(ELevelSeparator *, int &);
    int freeLevelSeparatorMem();
    int setupLastPlayedLevelPrefs();

    int m_0;
    char pad4[0xe0];
    int m_e4;
    char pade8[0x50];
    int m_138;
    char pad13c[0x4];
    int m_140;
    char pad144[0x18];
    int m_15c;
    char pad160[0xfe];
    unsigned char m_25e;
    char pad25f[0x21];
    int m_280;
};

class EListBase : public Unk {
public:
    int AddTail_006a5300(void *);
    int Construct(int);
};

// ELevelPage::RefreshLevelMenu()
void ELevelPage::RefreshLevelMenu()
{
    S36 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    S8 v11;
    int v5;

    GetSystemTime((int)this + 0x260);
    ((Unk *)((int)this + 0x138))->Func_00485280();
    ((V15_i *)this)->Call();
    v21 = *(int *)(g_78bc20 + 0x83a0);
    ((EFileManager *)g_781d90)->GetDirectory(*(EArray<EString> *)((int)this + 0x138), "Levels", (const char *)v21, (EFileLoc)1);
    v26 = (unsigned int)m_138 >> 5 & 0x7ffffff;
    qsort((void *)(K(0) * 12 + m_140), v26, 12, (int (__cdecl *)(const void *, const void *))(int)&Func_00659d00);
    v28 = (unsigned int)m_138 >> 5 & 0x7ffffff;
    m_e4 = v28 - 1;
    Func_0065a080();  // ELevelPage::sortMenuItemsToLevelSeparator()
    v39 = m_280;
    v5 = v39;
    if (v5 != 0) {
        v45 = v5;
        v5 = *(int *)v5;
        m_15c = *(int *)(v45 + 8);
        (int)strncpy((char *)((int)this + 0x160), (const char *)(m_15c + 1), 255);
        m_25e = 0;
    }
    ((Unk *)((int)this + 0x138))->Func_00485280();
    setupLastPlayedLevelPrefs();
}

// ELevelPage::sortMenuItemsToLevelSeparator()
void ELevelPage::sortMenuItemsToLevelSeparator()
{
    int v91;
    S12 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    S248 v26;
    int v21;
    unsigned char v11;
    unsigned char v5;

    freeLevelSeparatorMem();
    m_e4 = 0;
    v28 = 0;
    for (; (unsigned int)v28 < ((unsigned int)m_138 >> 5 & 0x7ffffff); v28 = v28 + 1) {
        v59 = v28 * 12 + m_140;
        v70 = *(int *)(v59 + 8);
        (int)strncpy((char *)(int)&v26, (const char *)v70, 254);
        v11 = 0;
        v45 = (int)_aligned_malloc(28, 16);
        v39 = v45 != 0 ? (v91 = v45 + 4, ((EListBase *)v91)->Construct(1), v45) : 0;
        ((EListBase *)((int)this + 0x270))->AddTail_006a5300((void *)v39);
        *(unsigned char *)v39 = 0;
        *(unsigned short *)(v39 + 1) = (*(unsigned short *)&v26);
        *(unsigned char *)(v39 + 3) = 0;
        (int)_strupr((char *)(v39 + 1));
        addSpecifiedLevelsToList((ELevelSeparator *)v39, *(int *)&v28);
        m_e4 = m_e4 + 1;
    }
}
