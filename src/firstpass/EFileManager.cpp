// First pass, EFileManager.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S44 { int m[11]; };
struct S52 { int m[13]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };
struct S256 { int m[64]; };
struct S264 { int m[66]; };
struct S512 { int m[128]; };

// globals, named after their address
extern char g_71d8c4_c;
extern char g_71d920_c;
extern char g_71d990_c;
extern char g_795b78_c;
extern int g_781d90;
extern int g_795c7c;
extern unsigned char g_795b78_b;

struct D_006a8880 {
    ~D_006a8880();
    void operator delete(void *p) { _aligned_free(p); }
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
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
struct V4_iii {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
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

extern "C" __declspec(dllimport) int __stdcall DeleteFileA(int);
extern "C" __declspec(dllimport) int __stdcall FindClose(int);
extern "C" __declspec(dllimport) int __stdcall FindFirstFileA(int, int);
extern "C" __declspec(dllimport) int __stdcall FindNextFileA(int, int);
extern "C" __declspec(dllimport) int __stdcall GetDiskFreeSpaceA(const char *, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetFileAttributesA(int);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) int __stdcall GetVersionExA(int);
extern "C" __declspec(dllimport) int __stdcall SHGetFolderPathA(int, int, int, int, int);
extern "C" __declspec(dllimport) int __cdecl _getcwd(int, int);
extern "C" __declspec(dllimport) int __cdecl _vsnprintf(int, int, int, int);

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040af40(int, int);
    int Func_0040afb0();
    int Func_0040ba30(int, int);
    int Func_0040bb00();
    int Func_00426da0(int);
    int Func_00499920(int, int);
    int Func_00649830(int, int, int);
    int Func_006a8880();
    int Func_006a98d0(int, int);
    int Func_006a98d0(int, unsigned char);
    int Func_006a9970(int, int);
    int Func_006a9970(int, unsigned char);
    void Func_006a9a00(int);
    void Func_006a9a10();
    int Func_006a9a20(int, int);
    int Func_006a9ab0();
    int Func_006aadb0(int, int);
    int Func_006aae30(int);
};

bool Func_00534700();
unsigned char Func_00534840(int);
int Func_006a6f20(int);
bool Func_006a7b60(int, int);
bool Func_006a8160(int);
void Func_006a84e0(int, int, int);
int Func_006aa170(char, char, char, char);
int Func_006aa170(int, int, int, int);
int Func_006aa1a0(int, int, int);
int Func_006aa1d0(int, int, const char *, int, int);
int Func_006aa1d0(int, int, const char *, int, int, int);
int Func_006aa1d0(int, int, int, int);
void Func_006aa220(int, int, int, int);
void Func_006aa350(int, int, int, int, int);
bool Func_006aa410(int, int);
int Func_006aa4a0(int);
void Func_006aa6d0(int);
void Func_006aa780(int, int, int, int);
int Func_006aa840(int, int);
int Func_006aaa70(int, int);
int Func_006aaaf0(int, int);
int Func_006aab20(int, int);
int Func_006aab40(int, int);
int Func_006aab60(int, int, int, int);
int Func_006aaca0();
int Func_006aacc0(int, int, int, int);
int Func_006aad00(int);
int Func_006ed06e(int, int, int);
unsigned char PCGameApp_IsSteamEnabled();

class Class_00407c90 : public Unk {
public:
    int Func_006a8880();
    int Func_006a9970(int a0, unsigned char a1);
    int Func_006a9a20(int a0, int a1);
    int Func_006a9ab0();

    int m_0;
    char pad4[0x4];
    int m_8;
    int m_c;
};

class Class_006a98d0 : public Unk {
public:
    int Func_006a98d0(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_006aadb0 : public Unk {
public:
    int Func_006aadb0(int a0, int a1);
};

class Class_006aae30 : public Unk {
public:
    int Func_006aae30(int a0);

    int m_0;
};

class EFile : public Unk {
public:
    __int64 GetFiletime();
    bool SetWriteFiletime(int a0, int a1);
    int ReadAndAlloc_006a9760(EArray<unsigned char> &a0);
    int ReadAndAlloc_006a97b0(int a0);
    int WriteString(const char *str);

    int m_0;
};

class EFileManager : public Unk {
public:
    int Construct();
    int Destruct();
    void AddReadPath(const char *str, bool a1);
    void SetWritePath(const char *str);
    int hack_remove_workresource(int a0);
    void Delete(const char *str, EFileLoc a1);
    void Copy(const char *str, EFileLoc a1, const char *str2, EFileLoc a3);
    int AddReadBuffer(EFile *file, unsigned int a1);
    int AddWriteBuffer(EFile *file, unsigned int a1);
    void HandleError(EFileErrorType a0);
    void Func_006a9a00(int a0);
    void Func_006a9a10();
    int GetFullPath(int, int, int, int);
    int HandleError(int);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    char pad14[0x14];
    int m_28;
    char pad2c[0x4];
    int m_30;
    int m_34;
    int m_38;
};

class EReadBufferedFile : public Unk {
public:
    int Seek(int a0, ESeekType a1);
    int Write(const void *a0, unsigned int a1);
    int Construct(EFile *, unsigned int);
};

class EWin32File : public Unk {
public:
    static bool Exists(const char *str);
    static int Open(const char *, unsigned int);
};

class EWriteBufferedFile : public Unk {
public:
    int Construct(EFile *, unsigned int);
};

bool Func_006a8160(int a0)
{
    return (int)(DeleteFileA(a0) != 0);
}

// EWin32File::Exists(char const*)
bool EWin32File::Exists(const char *str)
{
    int v11;
    int v5;

    v5 = GetFileAttributesA((int)str);
    if (v5 == -1) {
        v11 = GetLastError();
        switch (v11) {
        case 23:
        case 30:
            ((EFileManager *)g_781d90)->HandleError(0);
        }
    }
    return (int)(v5 != -1);
}

void Func_006a84e0(int a0, int a1, int a2)
{
    S8 v91;
    S60 v83;
    int v70;
    S44 v59;
    int v45;
    S32 v39;
    S60 v28;
    S60 v26;
    S60 v21;
    S60 v11;
    S264 v5;

    sprintf((char *)(int)&v5, "%s\\%s", a0, a1);
    v70 = FindFirstFileA((int)&v5, (int)&v59);
    if (v70 == -1) {
        return;
    }
    do {
        if (((*(int *)&v59) & 16)) {
        } else {
            if (((*(int *)&v59) & 2)) {
            } else {
                ((Unk *)a2)->Func_00426da0((int)&v45);
            }
        }
    } while (FindNextFileA(v70, (int)&v59));
    FindClose(v70);
}

// EFileManager::EPathEntry::~EPathEntry()
int Class_00407c90::Func_006a8880()
{
    S52 v5;

    Func_006aa6d0(m_c);
    return Func_0040bb00();
}

// EFileManager::EFileManager()
int EFileManager::Construct()
{
    int v92;
    int v91;
    S32 v83;
    int v70;
    int v59;
    S8 v45;
    int v39;
    S264 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    m_0 = (int)&g_71d920_c;
    v59 = (int)this + 20;
    ((Unk *)v59)->Func_0040af40(26, 0);
    ((Unk *)((int)this + 32))->Func_006a98d0(24, 0);
    m_38 = 0;
    m_4 = (int)"XboxDrive\\D";
    m_8 = (int)"XboxDrive\\T";
    m_10 = (int)"XboxDrive\\Z";
    m_c = _getcwd(0, 0);
    if (Func_00534700()) {
        v26 = SHGetFolderPathA(0, 28, 0, 0, (int)&v28);
        if (v26 >= 0) {
            (int)strcat_s((char *)(int)&v28, 0x104, "\\Psychonauts");
            m_c = (int)_strdup((const char *)(int)&v28);
        }
        if (PCGameApp_IsSteamEnabled()) {
            ((Unk *)&v45)->Func_0040af40(26, 0);
            if (Func_00534840((int)&v45)) {
                v70 = v39;
                m_c = (int)_strdup((const char *)v70);
            }
            ((Unk *)&v45)->Func_0040afb0();
            ((Unk *)&v45)->Func_00408960(0, 0);
        }
    } else {
        m_c = _getcwd(0, 0);
    }
    GetDiskFreeSpaceA("C:\\", (int)&v5, (int)this + 44, (int)&v21, (int)&v11);
    v92 = m_10;
    v91 = (int)this + 20;
    ((Unk *)v91)->Func_0040ba30(v92, -1);
    m_30 = 0;
    m_34 = 0x40000;
    return (int)this;
}

// EFileManager::~EFileManager()
int EFileManager::Destruct()
{
    S52 v21;
    int v11;
    S56 v5;

    m_0 = (int)&g_71d920_c;
    free((void *)m_c);
    v11 = (int)this + 32;
    ((Unk *)v11)->Func_006a9ab0();
    ((Unk *)v11)->Func_00408960(0, 0);
    return ((Unk *)((int)this + 20))->Func_0040bb00();
}

// EFileManager::AddReadPath(char const*, bool)
void EFileManager::AddReadPath(const char *str, bool a1)
{
    int v28;
    S8 v26;
    S60 v21;
    int v11;
    int v5;

    if (a1) {
        v11 = ((Unk *)((int)this + 32))->Func_006a9a20(0, 1);
    } else {
        v11 = ((Unk *)((int)this + 32))->Func_006a9970(1, 0);
    }
    v5 = (v11 << 4) + m_28;
    v28 = GetFullPath((int)str, 9, 0, 0);
    ((Unk *)v5)->Func_0040ba30(v28, -1);
}

// EFileManager::SetWritePath(char const*)
void EFileManager::SetWritePath(const char *str)
{
    int v26;
    int v21;
    int v11;
    S60 v5;

    v26 = GetFullPath((int)str, 9, 0, 0);
    v21 = (int)this + 20;
    ((Unk *)v21)->Func_0040ba30(v26, -1);
}

// EFileManager::hack_remove_workresource(char const*)
int EFileManager::hack_remove_workresource(int a0)
{
    if (!_strnicmp((const char *)a0, "workresource", 12) && (*(char *)(a0 + 12) == 47 || *(char *)(a0 + 12) == 92)) {
        a0 = a0 + 13;
    } else {
        if (*(char *)a0 == 47 || *(char *)a0 == 92) {
            a0 = a0 + 1;
        }
    }
    return a0;
}

// EFileManager::Delete(char const*, EFileLoc)
void EFileManager::Delete(const char *str, EFileLoc a1)
{
    int v5;

    v5 = GetFullPath((int)str, (int)a1, 0, 0);
    Func_006a8160(v5);
}

// EFileManager::Copy(char const*, EFileLoc, char const*, EFileLoc)
void EFileManager::Copy(const char *str, EFileLoc a1, const char *str2, EFileLoc a3)
{
    int v11;
    int v5;

    v5 = GetFullPath((int)str, (int)a1, 0, 0);
    v11 = GetFullPath((int)str2, (int)a3, 0, 0);
    Func_006a7b60(v5, v11);
}

// EFileManager::AddReadBuffer(EFile*, unsigned int)
int EFileManager::AddReadBuffer(EFile *file, unsigned int a1)
{
    S12 v21;
    int v11;
    int v5;

    if (file == 0) {
        return 0;
    }
    v11 = (int)_aligned_malloc(28, 16);
    v5 = v11 != 0 ? ((EReadBufferedFile *)v11)->Construct(file, a1) : 0;
    return v5 != 0 ? v5 : (int)file;
}

// EFileManager::AddWriteBuffer(EFile*, unsigned int)
int EFileManager::AddWriteBuffer(EFile *file, unsigned int a1)
{
    S12 v21;
    int v11;
    int v5;

    if (file == 0) {
        return 0;
    }
    v11 = (int)_aligned_malloc(28, 16);
    v5 = v11 != 0 ? ((EWriteBufferedFile *)v11)->Construct(file, a1) : 0;
    return v5 != 0 ? v5 : (int)file;
}

// EFile::GetFiletime()
__int64 EFile::GetFiletime()
{
    return 0;
}

// EFile::SetWriteFiletime(long long)
bool EFile::SetWriteFiletime(int a0, int a1)
{
    return false;
}

// EFileManager::HandleError(EFileErrorType)
void EFileManager::HandleError(EFileErrorType a0)
{
    if (m_38 != 0) {
        ((int (*)(int))m_38)((int)a0);
    }
}

// EFile::ReadAndAlloc(EArray<unsigned char>&)
int EFile::ReadAndAlloc_006a9760(EArray<unsigned char> &a0)
{
    S36 v11;
    int v5;

    v5 = ((V5_i *)this)->Call();
    ((Unk *)&a0)->Func_00499920(v5, 0);
    return ((V2_iii *)this)->Call(*(int *)((int)&a0 + 8), v5);
}

// EFile::ReadAndAlloc(void**)
int EFile::ReadAndAlloc_006a97b0(int a0)
{
    int v21;
    int v11;
    int v5;

    v5 = ((V5_i *)this)->Call();
    if (v5 != 0) {
        v21 = (int)_aligned_malloc(v5, 16);
        v11 = v21;
        *(int *)a0 = v11;
        return (unsigned int)((V2_iii *)this)->Call(v11, K(1) * v5) / K(1);
    }
    return 0;
}

// EFile::WriteString(char const*)
int EFile::WriteString(const char *str)
{
    int v21;
    int v11;
    int v5;

    if (str != 0) {
        v5 = strlen((const char *)str) + 1;
        v11 = v5;
        ((V3_iii *)this)->Call((int)&v11, K(4) * K(1));
        return (unsigned int)((V3_iii *)this)->Call((int)str, K(1) * v5) / K(1);
    } else {
        v21 = 0;
        ((V3_iii *)this)->Call((int)&v21, K(4) * K(1));
        return 0;
    }
}

int Class_006a98d0::Func_006a98d0(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

int Class_00407c90::Func_006a9970(int a0, unsigned char a1)
{
    S32 v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_00408bc0(16, a0, a1);
    if (K(1)) {
        v11 = v5;
        for (; v11 < v5 + a0; v11 = v11 + 1) {
            (v21 = (v11 << 4) + m_8) ? (((Unk *)v21)->Func_0040af40(26, 0), *(int *)(v21 + 12) = 0, v21) : 0;
        }
    }
    return v5;
}

void EFileManager::Func_006a9a00(int a0)
{
}

void EFileManager::Func_006a9a10()
{
}

int Class_00407c90::Func_006a9a20(int a0, int a1)
{
    S40 v26;
    int v21;
    int v11;
    int v5;

    v5 = Func_00649830(16, a0, a1);
    if (K(1)) {
        v11 = v5;
        for (; v11 < v5 + a1; v11 = v11 + 1) {
            (v21 = (v11 << 4) + m_8) ? (((Unk *)v21)->Func_0040af40(26, 0), *(int *)(v21 + 12) = 0, v21) : 0;
        }
    }
    return v5;
}

int Class_00407c90::Func_006a9ab0()
{
    S24 v21;
    int v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
            v11 = (v5 << 4) + m_8;
            ((D_006a8880 *)v11)->~D_006a8880();
        }
    }
    return Func_00408960(16, 0);
}

// EReadBufferedFile::Seek(int, ESeekType)
int EReadBufferedFile::Seek(int a0, ESeekType a1)
{
    return 0;
}

// EReadBufferedFile::Write(void const*, unsigned int)
int EReadBufferedFile::Write(const void *a0, unsigned int a1)
{
    return 0;
}

int Func_006aa170(char a0, char a1, char a2, char a3)
{
    return a3 << 24 | a2 << 16 | a1 << 8 | a0;
}

int Func_006aa1a0(int a0, int a1, int a2)
{
    *(unsigned char *)(a0 + a1 - 1) = 0;
    return (int)strncpy((char *)a0, (const char *)a2, a1 - 1);
}

int Func_006aa1d0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)&a3;
    v5 = _vsnprintf(a0, a1 - 1, a2, v11);
    v11 = 0;
    if (v5 < 0) {
        *(unsigned char *)(a0 + a1 - 1) = 0;
    }
    return v5;
}

void Func_006aa220(int a0, int a1, int a2, int a3)
{
    int v26;
    int v21;
    int v11;
    int v5;

    _splitpath((const char *)a0, (char *)0, (char *)a1, (char *)a2, (char *)a3);
    if (a1 != 0) {
        v5 = strlen((const char *)a1);
        v11 = 0;
        for (; (unsigned int)v11 < v5; v11 = v11 + 1) {
            if (*(char *)(a1 + v11) == 92) {
                *(unsigned char *)(a1 + v11) = 47;
            }
        }
        if (v5 != 0) {
            *(unsigned char *)(a1 + v5 - 1) = 0;
        }
        Func_006a6f20(a1);
    }
    if (a2 != 0) {
        Func_006a6f20(a2);
    }
    if (a3 != 0) {
        v21 = strlen((const char *)a3);
        v26 = 0;
        for (; (unsigned int)v26 < v21; v26 = v26 + 1) {
            *(unsigned char *)(a3 + v26) = *(unsigned char *)(a3 + v26 + 1);
        }
        Func_006a6f20(a3);
    }
}

void Func_006aa350(int a0, int a1, int a2, int a3, int a4)
{
    int v11;
    int v5;

    if (a2 != 0) {
        Func_006aa1d0(a0, a1, "%s/%s.%s", a2, a3, a4);
    } else {
        Func_006aa1d0(a0, a1, "%s.%s", a3, a4);
    }
    v5 = strlen((const char *)a0);
    v11 = 0;
    for (; (unsigned int)v11 < v5; v11 = v11 + 1) {
        if (*(char *)(a0 + v11) == 47) {
            *(unsigned char *)(a0 + v11) = 92;
        }
    }
}

bool Func_006aa410(int a0, int a1)
{
    if ((unsigned int)a1 < 0x200 || *(int *)a0 != Func_006aa170(90, 80, 75, 71) || *(int *)(a0 + 4) != 1 || (unsigned int)*(int *)(a0 + 8) > 0x100000 || (unsigned int)((*(int *)(a0 + 12) << 4) + 0x200) > *(int *)(a0 + 8) || (unsigned int)*(int *)(a0 + 16) > *(int *)(a0 + 8) || (unsigned int)*(int *)(a0 + 24) > *(int *)(a0 + 8) || (unsigned int)*(int *)(a0 + 28) > *(int *)(a0 + 8)) {
        return false;
    }
    return true;
}

int Func_006aa4a0(int a0)
{
    int v8;
    int v157;
    int v153;
    int v117;
    S16 v113;
    int v94;
    S12 v93;
    S60 v92;
    S60 v91;
    S512 v83;
    int v70;
    int v59;
    int v45;
    int v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    int v5;

    (*(int *)&v113) = 148;
    GetVersionExA((int)&v113);
    v11 = (int)((unsigned int)1 < v94);
    v59 = EWin32File::Open((const char *)a0, 0x4400);
    if (v59 == 0) {
        return 0;
    }
    v45 = EWin32File::Open((const char *)a0, v11 ? 0xc400 : 0x4400);
    if (v45 == 0) {
        ((V1_i *)v59)->Call();
        return 0;
    }
    v5 = ((V2_iii *)v59)->Call((int)&v83, 0x200);
    v39 = (int)&v83;
    if (!Func_006aa410(v39, v5)) {
        ((V1_i *)v59)->Call();
        return 0;
    }
    ((V4_iii *)v59)->Call(0, 0);
    v8 = *(int *)(v39 + 8);
    v157 = (int)_aligned_malloc(v8, 16);
    v117 = v157;
    ((V2_iii *)v59)->Call(v117, *(int *)(v39 + 8));
    v153 = v117;
    *(int *)(v153 + 16) = v117 + *(int *)(v153 + 16);
    *(int *)(v153 + 24) = v117 + *(int *)(v153 + 24);
    *(int *)(v153 + 28) = v117 + *(int *)(v153 + 28);
    *(int *)(v153 + 32) = v59;
    *(int *)(v153 + 36) = v45;
    if (g_795c7c == 0) {
        g_795c7c = v153;
        strcpy((char *)&g_795b78_c, (const char *)a0);
    }
    return v153;
}

void Func_006aa6d0(int a0)
{
    int v11;
    int v5;

    if (a0 == 0) {
        return;
    }
    if (a0 == g_795c7c) {
        g_795c7c = 0;
        g_795b78_b = 0;
    }
    if (*(int *)(a0 + 32) != 0) {
        ((V1_i *)*(int *)(a0 + 32))->Call();
        *(int *)(a0 + 32) = 0;
    }
    if (*(int *)(a0 + 36) != 0) {
        ((V1_i *)*(int *)(a0 + 36))->Call();
        *(int *)(a0 + 36) = 0;
    }
    Func_006ed06e(a0, 0, 0x200);  // msvcr90.dll!memset
    v5 = a0;
    v11 = v5;
    _aligned_free((void *)v11);
}

void Func_006aa780(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v5 = 0;
    do {
        v11 = v5 * 12 + *(int *)(a0 + 16);
        if (*(char *)a1 == *(unsigned char *)v11) {
            a1 = a1 + 1;
            if (!*(char *)a1) {
                *(int *)a2 = *(unsigned short *)(v11 + 8);
                *(int *)a3 = *(unsigned short *)(v11 + 10);
                return;
            }
            v5 = *(unsigned short *)(v11 + 6);
        } else {
            if (*(char *)a1 < *(unsigned char *)v11) {
                v5 = *(unsigned short *)(v11 + 2);
            } else {
                if (*(char *)a1 > *(unsigned char *)v11) {
                    v5 = *(unsigned short *)(v11 + 4);
                }
            }
        }
    } while (v5 != 0);
    *(int *)a3 = 0;
    *(int *)a2 = 0;
}

int Func_006aa840(int a0, int a1)
{
    int v70;
    int v59;
    int v45;
    int v39;
    S256 v28;
    int v26;
    int v21;
    S256 v11;
    S256 v5;

    if (a0 == 0) {
        a0 = g_795c7c;
    }
    Func_006aa220(a1, (int)&v11, (int)&v5, (int)&v28);
    Func_006aa780(a0, (int)&v11, (int)&v21, (int)&v39);
    while (v21 != v39) {
        v59 = (unsigned int)(v21 + v39) >> 1;
        v70 = a0 + (v59 << 4) + 0x200;
        v45 = strcmp((const char *)((int)&v5), (const char *)(*(int *)(a0 + 24) + *(int *)(v70 + 4)));
        if (v45 == 0) {
            v45 = strcmp((const char *)((int)&v28), (const char *)(*(unsigned char *)(v70 + 1) + *(int *)(a0 + 28)));
            if (v45 == 0) {
                return v70;
            }
        }
        if (v45 < 0) {
            v39 = v59;
        } else {
            v21 = v59 + 1;
        }
    }
    return 0;
}

int Func_006aaa70(int a0, int a1)
{
    int v26;
    int v21;
    int v11;
    S256 v5;

    Func_006aa220(a1, (int)&v5, 0, 0);
    Func_006aa780(a0, (int)&v5, (int)&v11, (int)&v21);
    if (v11 != v21) {
        v26 = a0 + (v11 << 4) + 0x200;
        return v26;
    }
    return 0;
}

int Func_006aaaf0(int a0, int a1)
{
    if (a1 != 0 && *(unsigned short *)(a1 + 18) == *(unsigned short *)(a1 + 2)) {
        return a1 + 16;
    }
    return 0;
}

int Func_006aab20(int a0, int a1)
{
    int v5;

    v5 = *(int *)(a0 + 24) + *(int *)(a1 + 4);
    return v5;
}

int Func_006aab40(int a0, int a1)
{
    int v5;

    v5 = *(unsigned char *)(a1 + 1) + *(int *)(a0 + 28);
    return v5;
}

int Func_006aab60(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = *(int *)(a0 + 24) + *(int *)(a1 + 4);
    v5 = *(unsigned char *)(a1 + 1) + *(int *)(a0 + 28);
    Func_006aa350(a2, a3, 0, v11, v5);
    return a2;
}

int Func_006aaca0()
{
    if (g_795c7c != 0) {
        return (int)&g_795b78_c;
    }
    return 0;
}

int Func_006aacc0(int a0, int a1, int a2, int a3)
{
    if (g_795c7c != 0 && g_795c7c == a0) {
        *(int *)a2 = *(int *)(a1 + 8);
        *(int *)a3 = *(int *)(a1 + 12);
        return (int)&g_795b78_c;
    }
    return 0;
}

int Func_006aad00(int a0)
{
    if (a0 == 0) {
        a0 = g_795c7c;
    }
    if (g_795c7c != 0 && g_795c7c == a0 && *(int *)(a0 + 36) != 0) {
        return *(int *)(*(int *)(a0 + 36) + 8);
    }
    return 0;
}

int Class_006aadb0::Func_006aadb0(int a0, int a1)
{
    return 0;
}

int Class_006aae30::Func_006aae30(int a0)
{
    m_0 = (int)&g_71d990_c;
    m_0 = (int)&g_71d8c4_c;
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}
