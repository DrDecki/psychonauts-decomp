// First pass, CollisionManager.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S44 { int m[11]; };
struct S52 { int m[13]; };
struct S60 { int m[15]; };

// globals, named after their address
extern char g_782f7c_c;
extern unsigned char g_783010_b;

extern "C" __declspec(dllimport) int __stdcall CloseHandle(int);
extern "C" __declspec(dllimport) int __stdcall VirtualFree(int, int, int);

// member functions of any class
struct Unk {
    int Func_00408ca0(int, int);
    int Func_0040bb00();
    int Func_0040c860(int);
    int Func_0040cbe0(int);
    int Func_0040cc40();
    int Func_004127a0();
    int Func_00412bf0();
};

int Func_0040c5a0();
bool Func_0040c690(int, int, int);
int Func_006aad00(int);

class Class_0040ca80 : public Unk {
public:
    int Func_0040cbe0(int a0);

    int m_0;
    int m_4;
    char pad8[0x1c];
    int m_24;
    int m_28;
};

class EQueuedReloadAnim : public Unk {
public:
    int Destruct();

    char pad0[0x14];
    int m_14;
    char pad18[0x10];
    int m_28;
    char pad2c[0x10];
    int m_3c;
    unsigned char m_40;
};

class ETriCache : public Unk {
public:
    int Destruct();
};

// EQueuedReloadAnim::~EQueuedReloadAnim()
int EQueuedReloadAnim::Destruct()
{
    S52 v5;

    if (m_28 != 0 && m_28 != Func_006aad00(0)) {
        CloseHandle(m_28);
        m_28 = 0;
    }
    if (m_40) {
        VirtualFree(m_14, 0, 0x8000);
    }
    if (m_3c != 0) {
        CloseHandle(m_3c);
        m_3c = 0;
    }
    return Func_0040bb00();
}

bool Func_0040c690(int a0, int a1, int a2)
{
    int v19;
    S8 v8;
    int v157;
    int v153;
    S8 v117;
    S60 v113;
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

    ((Unk *)&v70)->Func_0040c860(a0);
    v21 = 1;
    v83 = 0;
    for (; v83 < 3; v83 = v83 + 1) {
        v21 = (((int *)&v39)[v83] - ((int *)&v70)[v83] + 1) * v21;
        if ((unsigned int)v21 > a2) {
            return false;
        }
    }
    v157 = *(int *)(a1 + 4);
    v153 = ((Unk *)*(int *)(a1 + 8))->Func_00408ca0(v21 << 1, 1);
    *(int *)(a1 + 4) = *(int *)(a1 + 4) + v21;
    v5 = *(int *)a1 + v157 * 2;
    v11 = 0;
    v91 = v70;
    for (; v91 <= v39; v91 = v91 + 1) {
        v92 = v59;
        for (; v92 <= v28; v92 = v92 + 1) {
            v93 = v45;
            for (; v93 <= v26; v93 = v93 + 1) {
                v19 = (unsigned int)((v93 << 16) + v91 + v92 * 0x329) % 0x7ff;
                ((unsigned short *)v5)[v11] = (unsigned short)v19 + 1;
                v11 = v11 + 1;
            }
        }
    }
    if (g_783010_b) {
        qsort((void *)v5, v21, 2, (int (__cdecl *)(const void *, const void *))(int)&Func_0040c5a0);
        v94 = 0;
        v11 = 0;
        for (; (unsigned int)v11 < v21; v11 = v11 + 1) {
            if (((unsigned short *)v5)[v94] != ((unsigned short *)v5)[v11]) {
                v94 = v94 + 1;
                ((unsigned short *)v5)[v94] = ((unsigned short *)v5)[v11];
            }
        }
        v94 = v94 + 1;
    }
    return true;
}

// ECollisionManager::CollideeInfo::Iter::Reset(unsigned int)
int Class_0040ca80::Func_0040cbe0(int a0)
{
    m_28 = 0;
    m_24 = 0;
    m_4 = a0 == -1 ? (*(int *)(m_0 + 44) = *(int *)(m_0 + 44) + 1, *(int *)(m_0 + 44)) : a0;
    return Func_0040cc40();  // ECollisionManager::CollideeInfo::Iter::Advance()
}

// ETriCache::~ETriCache()
int ETriCache::Destruct()
{
    S44 v21;
    S60 v11;
    int v5;

    v5 = (int)&g_782f7c_c;
    while (*(int *)v5 != 0 && *(int *)v5 != (int)this) {
        v5 = *(int *)v5 + 204;
    }
    *(int *)v5 = *(int *)(*(int *)v5 + 204);
    ((Unk *)((int)this + 192))->Func_00412bf0();
    return ((Unk *)((int)this + 180))->Func_004127a0();
}
