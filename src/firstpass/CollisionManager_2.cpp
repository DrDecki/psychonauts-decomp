// First pass, CollisionManager.cpp.

#include "firstpass.h"

struct S44 { int m[11]; };
struct S52 { int m[13]; };
struct S60 { int m[15]; };

// globals, named after their address
extern char g_782f7c_c;

extern "C" __declspec(dllimport) int __stdcall CloseHandle(int);
extern "C" __declspec(dllimport) int __stdcall VirtualFree(int, int, int);

// member functions of any class
struct Unk {
    int Func_0040bb00();
    int Func_004127a0();
    int Func_00412bf0();
};

int Func_006aad00(int);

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
