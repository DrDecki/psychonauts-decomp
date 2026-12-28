// First pass, ELogFile.cpp.

#include "firstpass.h"

// globals, named after their address
extern char g_71d8c4_c;
extern char g_71d9b4_c;
extern int g_781d90;
extern unsigned char g_781e78_b;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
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

// member functions of any class
struct Unk {
    bool Func_006aaef0();
    int Func_006aaf30(int, int, int);
    int Func_006aaf90(int, int);
    int Func_006ab020();
    int Func_006ab160();
    int Func_006ab690(int);
};

void Func_006ab0a0(unsigned char);
int Func_006ab430(int, int, int);
int Func_006ed156(int, int, int);

class Class_006aaef0 : public Unk {
public:
    bool Func_006aaef0();

    int m_0;
    unsigned char m_4;
};

class Class_006aaf30 : public Unk {
public:
    int Func_006aaf30(int a0, int a1, int a2);
    int Func_006aaf90(int a0, int a1);

    int m_0;
};

class Class_006ab020 : public Unk {
public:
    int Func_006ab020();

    int m_0;
};

class EAltMemFile : public Unk {
public:
    static int Duplicate(EFile *file);
    int Read(void *a0, unsigned int a1);
    int Seek(int a0, ESeekType a1);
    int Write(const void *a0, unsigned int a1);
    int GetFilesize();
    __int64 GetFiletime();
    int Func_006ab690(int a0);

    int m_0;
    char pad4[0x4];
    int m_8;
    int m_c;
    int m_10;
    unsigned char m_14;
};

class ELogFile : public Unk {
public:
    int Construct();
    void Destruct();
    bool OpenLog(int a0, int a1);
    int CloseLog();
    int WriteToLog(int a0);

    int m_0;
    unsigned char m_4;
};

class EMemFile : public Unk {
public:
    int Construct();
    void Destruct();
    bool Open(char *a0, unsigned int a1, bool a2, bool a3);
    void Close();
    int Read(void *a0, int a1, int a2);
    int Seek(int a0, ESeekType a1);
    int ReadString(char *a0, int a1);

    unsigned char m_0;
    char pad1[0x3];
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    unsigned char m_14;
};

// ELogFile::ELogFile()
int ELogFile::Construct()
{
    m_0 = 0;
    m_4 = 0;
    return (int)this;
}

// ELogFile::~ELogFile()
void ELogFile::Destruct()
{
}

// ELogFile::OpenLog(char const*)
bool ELogFile::OpenLog(int a0, int a1)
{
    if (g_781e78_b) {
        m_0 = ((V0_iiii *)g_781d90)->Call(a0, 0x400, 0);
        if (m_0 != 0) {
            m_4 = 1;
            return true;
        }
    }
    return false;
}

bool Class_006aaef0::Func_006aaef0()
{
    m_4 = 0;
    if (m_0 != 0) {
        ((V1_i *)m_0)->Call();
        m_0 = 0;
    }
    return true;
}

int Class_006aaf30::Func_006aaf30(int a0, int a1, int a2)
{
    int v5;

    v5 = m_0;
    return (unsigned int)((V2_iii *)v5)->Call(a0, a1 * a2) / (unsigned int)a1;
}

// ELogFile::CloseLog()
int ELogFile::CloseLog()
{
    return ((V5_i *)m_0)->Call();
}

int Class_006aaf30::Func_006aaf90(int a0, int a1)
{
    unsigned char v21;
    int v11;
    int v5;

    v11 = a0;
    v5 = 0;
    while ((unsigned int)v5 < a1) {
        if (!Func_006aaf30(v11, 1, 1)) {
            break;
        }
        if (*(char *)v11 == 13) {
            Func_006aaf30((int)&v21, 1, 1);
            break;
        }
        if (!*(char *)v11 || *(char *)v11 == 10) {
            break;
        }
        v11 = v11 + 1;
        v5 = v5 + 1;
    }
    return v5;
}

int Class_006ab020::Func_006ab020()
{
    int v5;

    v5 = *(int *)(m_0 + 4);
    return v5;
}

// ELogFile::WriteToLog(char const*)
int ELogFile::WriteToLog(int a0)
{
    int v21;
    int v11;
    int v5;

    v5 = CloseLog();
    if (v5 != 0) {
        v21 = (int)_aligned_malloc(v5, 16);
        v11 = v21;
        *(int *)a0 = v11;
        return Func_006aaf30(v11, 1, v5);
    }
    return 0;
}

void Func_006ab0a0(unsigned char a0)
{
    g_781e78_b = a0;
}

// EMemFile::EMemFile()
int EMemFile::Construct()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    return (int)this;
}

// EMemFile::~EMemFile()
void EMemFile::Destruct()
{
    Func_006ab160();  // EMemFile::Close()
}

// EMemFile::Open(char*, unsigned int, bool, bool)
bool EMemFile::Open(char *a0, unsigned int a1, bool a2, bool a3)
{
    if (m_4 != 0) {
        return false;
    }
    m_4 = (int)a0;
    m_8 = a1;
    m_c = (int)a0;
    m_10 = 0;
    m_0 = a2;
    m_14 = a3;
    return true;
}

// EMemFile::Close()
void EMemFile::Close()
{
    int v5;

    if (m_4 != 0) {
        if (m_14) {
            v5 = m_4;
            _aligned_free((void *)v5);
        }
        m_4 = 0;
        m_c = 0;
        m_8 = 0;
        m_10 = 0;
    }
}

// EMemFile::Read(void*, int, int)
int EMemFile::Read(void *a0, int a1, int a2)
{
    int v5;

    if (m_4 == 0) {
        return 0;
    }
    v5 = a1 * a2;
    if ((unsigned int)(m_10 + v5) > m_8) {
        v5 = m_8 - m_10;
    }
    Func_006ed156((int)a0, m_c, v5);  // msvcr90.dll!memcpy
    m_c = m_c + v5;
    m_10 = m_10 + v5;
    return v5;
}

// EMemFile::Seek(int, ESeekType)
int EMemFile::Seek(int a0, ESeekType a1)
{
    if (m_4 == 0) {
        return 0;
    }
    switch ((int)a1) {
    case 0:
        if (a0 < 0) {
            a0 = 0;
        }
        if ((unsigned int)a0 > m_8) {
            a0 = m_8;
        }
        m_10 = a0;
        break;
    case 2:
        if (a0 > 0) {
            a0 = 0;
        } else {
            if (a0 < -m_8) {
                a0 = -m_8;
            }
        }
        m_10 = m_8 + a0;
    break; case 1:
        if ((unsigned int)(m_10 + a0) < 0) {
        m_10 = 0;
        break;
        }
        if ((unsigned int)(m_10 + a0) > m_8) {
            m_10 = m_8;
            break;
        }
        m_10 = m_10 + a0;
    }
    m_c = m_4 + m_10;
    return m_10;
}

// EMemFile::ReadString(char*, int)
int EMemFile::ReadString(char *a0, int a1)
{
    int v21;
    int v11;
    int v5;

    if (m_0) {
        return 0;
    }
    v11 = m_c;
    v5 = m_10;
    v21 = 0;
    while (m_10 != m_8 && *(char *)v11 && *(char *)v11 != 10 && v21 < a1 - 1) {
        if (*(char *)v11 != 13) {
            *(unsigned char *)((int)a0 + v21) = *(unsigned char *)v11;
            v21 = v21 + 1;
        }
        m_10 = m_10 + 1;
        v11 = v11 + 1;
    }
    *(unsigned char *)((int)a0 + v21) = 0;
    if (m_10 != m_8 && *(char *)v11 == 10) {
        v11 = v11 + 1;
        m_10 = m_10 + 1;
    }
    m_c = v11;
    return m_10 - v5;
}

int Func_006ab430(int a0, int a1, int a2)
{
    int v11;
    int v5;

    v5 = (int)_aligned_malloc(24, 16);
    if (v5 != 0) {
        *(int *)v5 = (int)&g_71d8c4_c;
        *(int *)v5 = (int)&g_71d9b4_c;
        *(int *)(v5 + 8) = a0;
        *(int *)(v5 + 12) = a1;
        *(int *)(v5 + 16) = 0;
        *(unsigned char *)(v5 + 20) = a2 == 1;
        v11 = v5;
    } else {
        v11 = 0;
    }
    return v11;
}

// EAltMemFile::Duplicate(EFile*)
int EAltMemFile::Duplicate(EFile *file)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = ((V4_iii *)file)->Call(0, 1);
    v11 = ((V5_i *)file)->Call();
    v26 = (int)_aligned_malloc(v11, 16);
    v21 = v26;
    ((V4_iii *)file)->Call(0, 0);
    ((V2_iii *)file)->Call(v21, v11);
    ((V4_iii *)file)->Call(v5, 0);
    return Func_006ab430(v21, v11, 1);
}

// EAltMemFile::Read(void*, unsigned int)
int EAltMemFile::Read(void *a0, unsigned int a1)
{
    int v11;
    int v5;

    v11 = m_c - m_10;
    v5 = (int)a1 < v11 ? (int)a1 : v11;
    Func_006ed156((int)a0, m_8 + m_10, (int)a1);  // msvcr90.dll!memcpy
    m_10 = m_10 + v5;
    return v5;
}

// EAltMemFile::Seek(int, ESeekType)
int EAltMemFile::Seek(int a0, ESeekType a1)
{
    int v21;
    int v11;
    int v5;

    switch ((int)a1) {
    case 0:
        v5 = a0;
        break;
    case 1:
        v5 = m_10 + a0;
        break;
    case 2:
        v5 = m_c - a0;
        break;
    default:
        return -1;
    }
    v11 = m_c;
    if (v5 < 0) {
        v21 = 0;
        goto L_6ab62e;
    }
    if (v5 > v11) {
        v21 = v11;
        goto L_6ab62e;
    }
    v21 = v5;
    L_6ab62e:;
    if (v21 != v5) {
        return -1;
    }
    m_10 = v5;
    return m_10;
}

// EAltMemFile::Write(void const*, unsigned int)
int EAltMemFile::Write(const void *a0, unsigned int a1)
{
    return 0;
}

// EAltMemFile::GetFilesize()
int EAltMemFile::GetFilesize()
{
    return m_c;
}

// EAltMemFile::GetFiletime()
__int64 EAltMemFile::GetFiletime()
{
    return 0;
}

int EAltMemFile::Func_006ab690(int a0)
{
    int v5;

    m_0 = (int)&g_71d9b4_c;
    if (m_14) {
        v5 = m_8;
        _aligned_free((void *)v5);
    }
    m_8 = 0;
    m_0 = (int)&g_71d8c4_c;
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}
