// First pass, HashTable.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S44 { int m[11]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };

struct N4 {
    char m[4];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

// globals, named after their address
extern char g_795908_c;
extern double g_795a28_d;
extern int g_781d60_a[];
extern int g_781d8c;

extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __cdecl _vsnprintf(int, int, int, int);
extern "C" __declspec(dllimport) int __cdecl tolower(int);
extern "C" __declspec(dllimport) int __cdecl vsprintf(int, int, int);

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_0040bb50(int, int);
    int Func_006a67d0(int);
    int Func_006a6850(int);
    void Func_006a68e0();
    int Func_006a69c0(int);
    void Func_006a6ad0(int, int);
    int Func_006a6b90(int, char);
    int Func_006a6c80(int);
    int Func_006a70c0(int, int, int);
};

int Func_006a69a0(int, int, int);
void Func_006a6cc0(int, int);
void Func_006a6d20(int, char, unsigned char);
void Func_006a6d70(int, int, char, unsigned char);
int Func_006a6dd0(int);
void Func_006a6df0(int);
int Func_006a6e10(int, int);
int Func_006a6e30(int, int, int);
int Func_006a6e50(int, int);
void Func_006a6ed0(int, int);
void Func_006a6f20(int);
bool Func_006a6fa0(int, int, int);
int Func_006a7090(int, int, int);
double Func_006a7130(__int64);
int Func_006ed06e(int, int, int);
int Func_006ed156(int, int, int);

class Class_00407c90 : public Unk {
public:
    int Func_006a67d0(int a0);
    void Func_006a68e0();
    int Func_006a69c0(int a0);
    void Func_006a6ad0(int a0, int a1);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    unsigned short m_14;
};

class Class_006a6b90 : public Unk {
public:
    int Func_006a6b90(int a0, char a1);

    unsigned char m_0;
    char pad1[0x103];
    int m_104;
};

class Class_006a6c80 : public Unk {
public:
    int Func_006a6c80(int a0);
};

class Class_006a70c0 : public Unk {
public:
    int Func_006a70c0(int a0, int a1, int a2);
};

class EFileManager : public Unk {
public:
    bool Exists(const char *, EFileLoc);
};

class EHashBase : public Unk {
public:
    int Construct(EMemType a0);
    int Destruct();
    int GetMemUsage();
    int Rehash(int a0);
    int RemoveAll();
    int Set(const char *str, void *a1);
    int Remove(const char *str, void *a1);
    int FindEntry(const char *str, int a1);
    int FindEntry(const char *, unsigned int *);
    static int HashKey(const char *);
    int Rehash(unsigned int);
    void Part_006a61c0_1();
    int Part_006a63a0_1(int &a100, int a101);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    char pad10[0x8];
    int m_18;
    int m_1c;
};

// EHashBase::EHashBase(EMemType)
int EHashBase::Construct(EMemType a0)
{
    Func_006a67d0((int)a0);
    m_18 = 0;
    m_1c = 0;
    Rehash(0);
    return (int)this;
}

// EHashBase::~EHashBase()
int EHashBase::Destruct()
{
    S56 v11;
    int v5;

    Func_006a68e0();
    v5 = m_18;
    _aligned_free((void *)v5);
    return Func_00408960(0, 0);
}

// EHashBase::GetMemUsage() const
int EHashBase::GetMemUsage()
{
    int v5;

    v5 = 0;
    v5 = v5 + m_1c * 4;
    v5 = ((unsigned int)m_4 >> 1 & 0x7fffffff) * 12 + v5;
    return v5;
}

inline void EHashBase::Part_006a61c0_1()
{
    int v5;
    v5 = m_0 & 31;
}

// EHashBase::Rehash(unsigned int)
int EHashBase::Rehash(int a0)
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

    v11 = m_18;
    v5 = m_1c;
    if (a0 == 0) {
        v21 = Slot(m_c);
        v26 = 0;
        for (; (unsigned int)v26 < 12; v26 = v26 + 1) {
            if ((unsigned int)g_781d60_a[v26] > v21) {
                a0 = g_781d60_a[v26];
                break;
            }
        }
        if (a0 == 0) {
            a0 = g_781d8c;
        }
    }
    if (a0 == v5) {
        return m_1c;
    }
    m_1c = a0;
    Part_006a61c0_1();
    m_18 = ((int)new N4[m_1c]);
    Func_006ed06e(m_18, 255, m_1c << 2);  // msvcr90.dll!memset
    v28 = 0;
    for (; (unsigned int)v28 < v5; v28 = v28 + 1) {
        v39 = ((int *)v11)[v28];
        while (v39 != -1) {
            v59 = (v39 & 0x7fffffff) * 12 + m_8;
            v70 = *(int *)(v59 + 8);
            v45 = (unsigned int)EHashBase::HashKey((const char *)(*(int *)v59)) % (unsigned int)m_1c;
            *(int *)(v59 + 8) = ((int *)m_18)[v45];
            ((int *)m_18)[v45] = v39;
            v39 = v70;
        }
    }
    delete (FR *)v11;
    return m_1c;
}

// EHashBase::RemoveAll()
int EHashBase::RemoveAll()
{
    S32 v5;

    Func_006a68e0();
    return Func_006ed06e(m_18, 255, m_1c << 2);  // msvcr90.dll!memset
}

inline int EHashBase::Part_006a63a0_1(int &a100, int a101)
{
    *(int *)a100 = 0;
    *(int *)(a100 + 4) = 0;
    *(int *)(a100 + 8) = -1;
    if (a101 != 0 && *(char *)a101) {
        *(int *)a100 = Func_006a6e10(a101, 26);
    }
    return a100;
}

// EHashBase::Set(char const*, void*)
int EHashBase::Set(const char *str, void *a1)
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

    v11 = FindEntry(str, (unsigned int *)&v5);
    if (v11 == 0) {
        v70 = Func_006a69a0(12, (int)this, (int)&v21);
        v26 = v70 != 0 ? Part_006a63a0_1(v70, (int)str) : 0;
        *(int *)(v26 + 4) = (int)a1;
        *(int *)(v26 + 8) = ((int *)m_18)[v5];
        ((int *)m_18)[v5] = v21;
        v28 = m_1c;
        v83 = m_c;
        v39 = v83;
        if ((unsigned int)v39 > (unsigned int)((float)(unsigned int)v28 * 1.25f)) {
            Rehash(0);
        }
        return 0;
    } else {
        v45 = (*(int *)v11 & 0x7fffffff) * 12 + m_8;
        v59 = *(int *)(v45 + 4);
        *(int *)(m_8 + (*(int *)v11 & 0x7fffffff) * 12 + 4) = (int)a1;
        return v59;
    }
}

// EHashBase::Remove(char const*, void*)
int EHashBase::Remove(const char *str, void *a1)
{
    S8 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = FindEntry(str, 0);
    if (v5 == 0) {
        return (int)a1;
    } else {
        v26 = *(int *)v5;
        v21 = (v26 & 0x7fffffff) * 12 + m_8;
        *(int *)v5 = *(int *)(v21 + 8);
        v11 = *(int *)(v21 + 4);
        Func_006a6850(v26);  // EHashBase::Release
        return v11;
    }
}

// EHashBase::FindEntry(char const*, unsigned int*)
int EHashBase::FindEntry(const char *str, int a1)
{
    int v21;
    int v11;
    int v5;

    v11 = (unsigned int)EHashBase::HashKey(str) % (unsigned int)m_1c;
    if (a1 != 0) {
        *(int *)a1 = v11;
    }
    v5 = m_18 + v11 * 4;
    while (*(int *)v5 != -1) {
        v21 = (*(int *)v5 & 0x7fffffff) * 12 + m_8;
        if (strcmp((const char *)(*(int *)v21), (const char *)((int)str)) == 0) {
            return v5;
        }
        v5 = v21 + 8;
    }
    return 0;
}

int Class_00407c90::Func_006a67d0(int a0)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    SetAt<Bits32<0, 1>, 0x4>((int)this, 0);
    m_4 = m_4 & 1;
    m_8 = 0;
    m_c = 0;
    m_10 = 0x7fffffff;
    m_14 = 0;
    return (int)this;
}

void Class_00407c90::Func_006a68e0()
{
    S24 v21;
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        if (!(*(int *)(m_8 + v5 * 12) & 1)) {
            v11 = v5 * 12 + m_8;
            Func_006a6e30(*(int *)v11, 26, 0);  // FreeFileName
            *(int *)v11 = 0;
            if ((K(0) & 1)) {
                _aligned_free((void *)v11);
            }
        }
    }
    if (K(0)) {
        m_0 = m_0 & 31;
    } else {
        Func_00408960(12, 0);
    }
    m_10 = 0x7fffffff;
    m_c = 0;
}

int Func_006a69a0(int a0, int a1, int a2)
{
    S44 v5;

    return ((Unk *)a1)->Func_006a69c0(a2);
}

int Class_00407c90::Func_006a69c0(int a0)
{
    S32 v26;
    int v21;
    int v11;
    unsigned short v5;

    if (m_10 == 0x7fffffff) {
        if (((unsigned int)m_0 >> 5 & 0x7ffffff) >= ((unsigned int)m_4 >> 1 & 0x7fffffff) && K(0)) {
            return 0;
        } else {
            if (((unsigned int)m_0 >> 5 & 0x7ffffff) >= 0x7fffffff) {
                return 0;
            }
        }
        v21 = Func_00408bc0(12, 1, 0);
    } else {
        v21 = m_10;
        m_10 = (unsigned int)*(int *)(m_8 + v21 * 12) >> 1 & 0x7fffffff;
    }
    v11 = v21 * 12 + m_8;
    v5 = m_14;
    m_14++;
    *(int *)v11 = (v5 & 0x7fffffff) << 1;
    m_c = m_c + 1;
    *(int *)a0 = v5 & 0 | v21 & 0x7fffffff;
    return v11;
}

void Class_00407c90::Func_006a6ad0(int a0, int a1)
{
    S12 v21;
    S60 v11;
    int v5;

    if (((unsigned int)m_4 >> 1 & 0x7fffffff) < 128) {
        Func_0040bb50(128, 0);
    }
    v5 = -1;
    while (K(1)) {
        v5 = _vsnprintf(m_8, ((unsigned int)m_4 >> 1 & 0x7fffffff) - 1, a0, a1);
        if (v5 >= 0) {
            break;
        }
        Func_0040bb50((unsigned int)(((unsigned int)m_4 >> 1 & 0x7fffffff) * 3) >> 1, 0);
    }
    ((Bits32<5, 27> *)&m_0)->v = v5 + 1;
}

int Class_006a6b90::Func_006a6b90(int a0, char a1)
{
    int v11;
    int v5;

    v5 = strlen((const char *)a0);
        strcpy((char *)this, (const char *)a0);
    m_104 = 0;
    v11 = 0;
    for (; v11 < v5; v11 = v11 + 1) {
        if (*(char *)((int)this + v11) != a1) {
            continue;
        }
        *(unsigned char *)((int)this + v11) = 0;
        ((int *)((int)this + 0x108))[m_104] = v11 + 1;
        m_104 = m_104 + 1;
    }
    return (int)this;
}

int Class_006a6c80::Func_006a6c80(int a0)
{
    return a0 != 0 ? (int)this + ((int *)((int)this + 0x104))[a0] : (int)this;
}

void Func_006a6cc0(int a0, int a1)
{
    int v5;

    v5 = strlen((const char *)a1);
    MultiByteToWideChar(0, 0, a1, -1, a0, v5);
    ((unsigned short *)a0)[v5] = 0;
}

void Func_006a6d20(int a0, char a1, unsigned char a2)
{
    int v5;

    if (a0 == 0) {
        return;
    }
    v5 = a0;
    while (*(char *)v5) {
        if (*(char *)v5 == a1) {
            *(unsigned char *)v5 = a2;
        }
        v5 = v5 + 1;
    }
}

void Func_006a6d70(int a0, int a1, char a2, unsigned char a3)
{
    if (a1 == 0) {
        return;
    }
    while (*(char *)a1) {
        if (*(char *)a1 == a2) {
            *(unsigned char *)a0 = a3;
        } else {
            *(unsigned char *)a0 = *(unsigned char *)a1;
        }
        a1 = a1 + 1;
        a0 = a0 + 1;
    }
    *(unsigned char *)a0 = 0;
}

int Func_006a6dd0(int a0)
{
    return Func_006a6e50(a0, 26);  // StrDup
}

void Func_006a6df0(int a0)
{
    int v5;

    v5 = a0;
    _aligned_free((void *)v5);
}

void Func_006a6ed0(int a0, int a1)
{
    int v5;

    v5 = 0;
    while (*(char *)a1) {
        *(unsigned char *)a0 = tolower(*(char *)a1);
        a0 = a0 + 1;
        a1 = a1 + 1;
    }
    *(unsigned char *)a0 = 0;
}

void Func_006a6f20(int a0)
{
    int v11;
    int v5;

    v5 = strlen((const char *)a0);
    v11 = 0;
    for (; v11 < v5; v11 = v11 + 1) {
        *(unsigned char *)(a0 + v11) = tolower(*(char *)(a0 + v11));
    }
}

bool Func_006a6fa0(int a0, int a1, int a2)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = strlen((const char *)a0);
    if (v11 > 0x104) {
        return false;
    }
    v26 = 0;
    v28 = a0;
    while (*(char *)v28) {
        if (*(char *)v28 == 47 || *(char *)v28 == 92) {
            v26 = v28;
        }
        v28 = v28 + 1;
    }
    if (v26 == 0) {
        return false;
    }
    v5 = v26 - a0;
    v21 = v11 - v5;
    if (a1 != 0) {
        Func_006ed156(a1, a0, v5);  // msvcr90.dll!memcpy
        *(unsigned char *)(a1 + v5) = 0;
    }
    if (a2 != 0) {
        Func_006ed156(a2, v26 + 1, v21);  // msvcr90.dll!memcpy
        *(unsigned char *)(a2 + v21) = 0;
    }
    return true;
}

int Func_006a7090(int a0, int a1, int a2)
{
    int v5;

    v5 = (int)&a2;
    vsprintf(a0, a1, v5);
    v5 = 0;
    return a0;
}

int Class_006a70c0::Func_006a70c0(int a0, int a1, int a2)
{
    int v5;

    v5 = 1;
    while (K(1)) {
        sprintf((char *)(int)&g_795908_c, "%s_%i.%s", a0, v5, a1);
        if (((EFileManager *)this)->Exists((const char *)&g_795908_c, (EFileLoc)a2)) {
            v5 = v5 + 1;
            continue;
        }
        return (int)&g_795908_c;
    }
    return 0;
}

double Func_006a7130(__int64 a0)
{
    return (double)a0 * g_795a28_d;
}
