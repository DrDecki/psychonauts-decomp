// First pass, EBlendAnimManager.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S28 { int m[7]; };
struct S60 { int m[15]; };
struct S260 { int m[65]; };
struct S264 { int m[66]; };

struct N2 {
    char m[2];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

// globals, named after their address
extern int g_781d90;

struct D_0048d0d0 {
    ~D_0048d0d0();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00490000 {
    ~D_00490000();
    void operator delete(void *p) { _aligned_free(p); }
};

extern "C" __declspec(dllimport) int __cdecl timeGetTime();

// member functions of any class
struct Unk {
    int Func_0040aeb0(int, int);
    int Func_0040b360();
    bool Func_0040b9a0();
    bool Func_0040b9f0();
    int Func_0048ee00();
    bool Func_0048ee50(int);
    bool Func_0048eec0(int);
    int Func_0048efe0(int, int);
    int Func_0048f730();
    int Func_0048fae0(const char *, int, int, int);
    int Func_0048fae0(int, int, int, int);
    int Func_0048fbb0();
    void Func_0048fd80(int);
    int Func_0048fe30(int);
    int Func_0048fe60(int);
    int Func_0048fea0(int, int, int);
    int Func_0048ff40();
    void Func_00490000();
    bool Func_00490070(int);
    int Func_00490100(int);
    bool Func_004901a0(int);
    int Func_004902b0(int, int);
    void Func_00490370();
    void Func_004903c0();
    int Func_00490430();
    void Func_00490460();
    void Func_00490490(int);
    int Func_006aaf30(int, int, int);
    bool Func_006ad910(int);
    unsigned char Func_006adb20(float);
};

int Func_006a6e10(int, int);
int Func_006a6e30(int, int, int);
int Func_006ed156(int, int, int);

class Class_0048f730 : public Unk {
public:
    int Func_0048f730();
};

class Class_0048fae0 : public Unk {
public:
    int Func_0048fae0(int a0, int a1, int a2, int a3);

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

class Class_0048fbb0 : public Unk {
public:
    int Func_0048fbb0();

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

class Class_0048fd80 : public Unk {
public:
    void Func_0048fd80(int a0);

    char pad0[0x10];
    int m_10;
    int m_14;
    char pad18[0x8];
    int m_20;
};

class Class_0048fe30 : public Unk {
public:
    int Func_0048fe30(int a0);
    int Func_0048fe60(int a0);

    char pad0[0x18];
    int m_18;
};

class Class_0048fea0 : public Unk {
public:
    int Func_0048fea0(int a0, int a1, int a2);

    int m_0;
    int m_4;
    int m_8;
    char padc[0x14];
    int m_20;
};

class Class_00490000 : public Unk {
public:
    void Func_00490000();

    int m_0;
    char pad4[0x8];
    int m_c;
};

class Class_00490070 : public Unk {
public:
    bool Func_00490070(int a0);

    char pad0[0xc];
    int m_c;
};

class Class_00490100 : public Unk {
public:
    int Func_00490100(int a0);

    char pad0[0xc];
    int m_c;
};

class Class_004901a0 : public Unk {
public:
    bool Func_004901a0(int a0);

    char pad0[0x4];
    int m_4;
    char pad8[0x4];
    int m_c;
};

class Class_004902b0 : public Unk {
public:
    void Func_004903c0();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
};

class Class_00490370 : public Unk {
public:
    void Func_00490370();

    char pad0[0x4];
    int m_4;
    int m_8;
};

class Class_00490430 : public Unk {
public:
    int Func_00490430();

    int m_0;
    int m_4;
};

class Class_00490460 : public Unk {
public:
    void Func_00490460();

    char pad0[0x4];
    int m_4;
};

class Class_00490490 : public Unk {
public:
    void Func_00490490(int a0);

    int m_0;
    int m_4;
};

class EBlendAnim : public Unk {
public:
    int Construct();
    int Destruct();
    int notifySkelAnim();
};

class EBlendAnimManager : public Unk {
public:
    int Construct();
    int Destruct();
    int getBlendAnimCacheRef(const char *str);
    int loadBlendAnim(const char *str);
    int getBlendAnimNoCache(EFileReader &fileReader, unsigned int a1, const char *str);
    int getBlendAnim(const char *str);
    bool releaseBlendAnim(EBlendAnim *blendAnim);
    bool purgeBlendAnim(const char *str);
    void GetMemUsage();
    int StartAsyncRequest();
    void AbortAsyncRequest_0048f7a0(BlendAnimRequest *blendAnimRequest);
    void AbortAsyncRequest_0048f7e0(EBlendAnimShared *blendAnimShared);
    bool HasPendingAsyncRequest(EBlendAnimShared *blendAnimShared);
    void DoWork(int a0);
    void FinishAsyncRequests();
    void Part_0048f240_1(int a100);
    void Part_0048f660_1(int a0);

    int m_0;
    int m_4;
    int m_8;
    char padc[0x28];
    int m_34;
    char pad38[0x24];
    int m_5c;
};

class EBlendAnimShared : public Unk {
public:
    int Construct();
    unsigned char loadFromMemoryFixup(char *, unsigned int);
    int loadFromMemory_0048bd90(EDynamicCacheFile *);
};

class EFileManager : public Unk {
public:
    int GetFullPath(int, int, int, int);
};

class EHashBase : public Unk {
public:
    int Construct(EMemType);
    int Find(const char *, void *);
    int Remove(const char *, void *);
};

class EQueuedReloadAnim : public Unk {
public:
    bool Close();
    int Destruct();
    int GetData();
};

class SingletonDFConsole : public Unk {
public:
    static int AddStringf(const char *, int);
};

// EBlendAnimManager::EBlendAnimManager()
int EBlendAnimManager::Construct()
{
    S8 v21;
    S60 v11;
    int v5;

    m_4 = 0;
    m_8 = 0;
    Func_0048efe0(11, 0x400);
    ((Unk *)((int)this + 24))->Func_0048fea0(11, 0x400, 0x20000);
    v5 = (int)_aligned_malloc(48, 16);
    m_5c = v5 != 0 ? ((Unk *)v5)->Func_0048fae0("BlendAnim Requests", 20, 0, 11) : 0;
    return (int)this;
}

// EBlendAnimManager::~EBlendAnimManager()
int EBlendAnimManager::Destruct()
{
    int v11;
    int v5;

    v11 = Slot(m_0);
    v5 = v11;
    while (!IsN(v5)) {
        delete (D_0048d0d0 *)*(int *)(v5 + 4);
        if (v5 == 0) {
        } else {
            v5 = *(int *)v5;
        }
    }
    ((Unk *)((int)this + 24))->Func_0048ff40();
    Space<48>();
    return Func_0048ee00();
}

// EBlendAnimManager::getBlendAnimCacheRef(char const*)
int EBlendAnimManager::getBlendAnimCacheRef(const char *str)
{
    S28 v11;
    S264 v5;

    (int)strncpy((char *)(int)&v5, (const char *)((EFileManager *)g_781d90)->GetFullPath((int)str, 9, 0, 0), 0x103);
    *(char *)((char *)&v5 + 259) = 0;
    return ((Unk *)((int)this + 24))->Func_00490100((int)&v5);
}

inline void EBlendAnimManager::Part_0048f240_1(int a100)
{
    int v5;
    v5 = *(int *)(*(int *)a100 + 16);
}

// EBlendAnimManager::loadBlendAnim(char const*)
int EBlendAnimManager::loadBlendAnim(const char *str)
{
    int v91;
    int v83;
    S28 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    S264 v21;
    int v11;
    int v5;

    (int)strncpy((char *)(int)&v21, (const char *)((EFileManager *)g_781d90)->GetFullPath((int)str, 9, 0, 0), 0x103);
    *(char *)((char *)&v21 + 259) = 0;
    v5 = ((Unk *)((int)this + 24))->Func_00490100((int)&v21);
    if (v5 == 0) {
        v83 = m_34;
        if (!Bool((int)((unsigned int)0 < v83))) {
            v91 = m_0;
            v28 = v91;
            v26 = v28;
            v45 = 0x7530;
            v39 = timeGetTime();
            while (!IsN(v26)) {
                v59 = *(int *)(v26 + 4);
                if ((unsigned int)(v39 - Slot(*(int *)(Slot(*(int *)(*(int *)v59 + 16)) + 16))) > v45) {
                    Part_0048f240_1(v59);
                    *(int *)(Slot(*(int *)(*(int *)v59 + 16)) + 16) = v39;
                }
                if (v26 == 0) {
                } else {
                    v26 = *(int *)v26;
                }
            }
            if (!(unsigned char)((Unk *)((int)this + 24))->Func_006adb20(3e+01f)) {
                return 0;
            }
        }
        ((Unk *)((int)this + 24))->Func_006ad910((int)&v21);
        v5 = ((Unk *)((int)this + 24))->Func_00490100((int)&v21);
    }
    Space<28>();
    return v5;
}

// EBlendAnimManager::getBlendAnimNoCache(EFileReader&, unsigned int, char const*)
int EBlendAnimManager::getBlendAnimNoCache(EFileReader &fileReader, unsigned int a1, const char *str)
{
    unsigned char v91;
    unsigned char v83;
    unsigned char v70;
    unsigned char v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = 0;
    if ((unsigned int)a1 <= 12) {
        ((Unk *)&fileReader)->Func_0040aeb0(0, a1);  // EFileReader::ReadBytes
        return 0;
    }
    v21 = strlen((const char *)str);
    v28 = (int)_aligned_malloc(a1 + v21 + 1, 16);
    v26 = v28;
    ((Unk *)&fileReader)->Func_0040aeb0(v26, a1);  // EFileReader::ReadBytes
    v5 = *(int *)v26;
    if (v5 != 0x45504241) {
        v59 = *(unsigned char *)((int)&fileReader + 12);
        UNUSED(this);
        _aligned_free((void *)(v39 = v26, v39));
        return 0;
    }
    (int)strncpy((char *)(v26 + a1), (const char *)str, v21 + 1);
    v45 = (int)_aligned_malloc(36, 16);
    v11 = v45 != 0 ? ((EBlendAnimShared *)v45)->Construct() : 0;
    *(int *)(v11 + 28) = v26 + a1;
    ((EBlendAnimShared *)v11)->loadFromMemoryFixup((char *)v26, a1);
    return v11;
}

// EBlendAnimManager::getBlendAnim(char const*)
int EBlendAnimManager::getBlendAnim(const char *str)
{
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = loadBlendAnim(str);
    if (v5 == 0) {
        SingletonDFConsole::AddStringf("Can't find cached file for blend anim '%s'\n", (int)str);
    }
    v11 = 0;
    if (v5 != 0) {
        v39 = *(int *)(v5 + 12);
        if (v39 != 0) {
            v26 = (int)_aligned_malloc(0x124, 16);
            v11 = v26 != 0 ? ((EBlendAnim *)v26)->Construct() : 0;
            v28 = (int)_aligned_malloc(36, 16);
            v21 = v28 != 0 ? ((EBlendAnimShared *)v28)->Construct() : 0;
            if (v11 == 0) {
                SingletonDFConsole::AddStringf("Can't create blend anim '%s' - out of memory?\n", (int)str);
                return 0;
            }
            ((EBlendAnimShared *)v21)->loadFromMemory_0048bd90((EDynamicCacheFile *)v5);
            *(int *)v11 = v21;
            *(unsigned char *)(v11 + 0x110) = 1;
            Func_0048ee50(v11);
        }
    }
    return v11;
}

inline void EBlendAnimManager::Part_0048f660_1(int a0)
{
    int v11;
    v11 = *(int *)a0;
    *(int *)(v11 + 32) = *(int *)(v11 + 32) - 1;
}

// EBlendAnimManager::releaseBlendAnim(EBlendAnim*)
bool EBlendAnimManager::releaseBlendAnim(EBlendAnim *blendAnim)
{
    Space<8>();
    Func_0048eec0((int)blendAnim);
    ((EBlendAnim *)blendAnim)->notifySkelAnim();
    if (!*(unsigned char *)((int)blendAnim + 0x110)) {
        Part_0048f660_1((int)blendAnim);
    }
    delete (D_0048d0d0 *)blendAnim;
    return true;
}

// EBlendAnimManager::purgeBlendAnim(char const*)
bool EBlendAnimManager::purgeBlendAnim(const char *str)
{
    int v11;
    S60 v5;

    if (((Unk *)((int)this + 24))->Func_00490070((int)str)) {
        ((Unk *)((int)this + 24))->Func_004901a0((int)str);
    } else {
        return false;
    }
    return true;
}

int Class_0048f730::Func_0048f730()
{
    int v5;

    v5 = 0;
    return v5;
}

// EBlendAnimManager::GetMemUsage()
void EBlendAnimManager::GetMemUsage()
{
}

// EBlendAnimManager::StartAsyncRequest()
int EBlendAnimManager::StartAsyncRequest()
{
    int v11;
    int v5;

    v5 = ((Unk *)m_5c)->Func_0048fbb0();
    if (v5 == 0) {
        return 0;
    }
    v11 = ((Unk *)m_5c)->Func_0048fe30(v5);
    return v11;
}

// EBlendAnimManager::AbortAsyncRequest(BlendAnimRequest*)
void EBlendAnimManager::AbortAsyncRequest_0048f7a0(BlendAnimRequest *blendAnimRequest)
{
    if (blendAnimRequest != 0 && Bool((int)(*(int *)blendAnimRequest != 0))) {
        ((Unk *)m_5c)->Func_0048fd80((int)blendAnimRequest);
    }
}

// EBlendAnimManager::AbortAsyncRequest(EBlendAnimShared*)
void EBlendAnimManager::AbortAsyncRequest_0048f7e0(EBlendAnimShared *blendAnimShared)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v11 = *(int *)(m_5c + 24);
    for (; v5 <= *(int *)(m_5c + 20); v5 = v5 + 1, v11 = v11 + 80) {
        if (!Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        if (*(int *)(v11 + 4) == (int)blendAnimShared) {
            *(int *)((int)blendAnimShared + 28) = 0;
            if (*(int *)(v11 + 76) != 0) {
                v26 = *(int *)((int)blendAnimShared + 20);
                if (*(int *)(v11 + 76) != v26) {
                    v21 = *(int *)(v11 + 76);
                    _aligned_free((void *)v21);
                }
            }
            *(int *)(v11 + 4) = 0;
            *(int *)(v11 + 76) = 0;
        }
    }
}

// EBlendAnimManager::HasPendingAsyncRequest(EBlendAnimShared*)
bool EBlendAnimManager::HasPendingAsyncRequest(EBlendAnimShared *blendAnimShared)
{
    int v11;
    int v5;

    v5 = 0;
    v11 = *(int *)(m_5c + 24);
    for (; v5 <= *(int *)(m_5c + 20); v5 = v5 + 1, v11 = v11 + 80) {
        if (!Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        if (*(int *)(v11 + 4) == (int)blendAnimShared) {
            return true;
        }
    }
    return false;
}

// EBlendAnimManager::DoWork(float)
void EBlendAnimManager::DoWork(int a0)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v11 = *(int *)(m_5c + 24);
    for (; v5 <= *(int *)(m_5c + 20); v5 = v5 + 1, v11 = v11 + 80) {
        if (!Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        *(int *)(v11 + 40) = *(int *)(v11 + 40) + 1;
        if (((Unk *)(v11 + 8))->Func_0040b9f0()) {
            if (*(int *)(v11 + 4) != 0 && *(int *)(v11 + 76) != 0) {
                v21 = *(int *)((EQueuedReloadAnim *)(v11 + 8))->GetData();
                v26 = *(int *)(v11 + 36);
                Func_006ed156(*(int *)(v11 + 76), ((EQueuedReloadAnim *)(v11 + 8))->GetData(), v26);  // msvcr90.dll!memcpy
                v28 = *(int *)(v11 + 36);
                ((EBlendAnimShared *)*(int *)(v11 + 4))->loadFromMemoryFixup((char *)(*(int *)(v11 + 76)), v28);
            }
            ((Unk *)m_5c)->Func_0048fd80(v11);
        }
    }
}

// EBlendAnimManager::FinishAsyncRequests()
void EBlendAnimManager::FinishAsyncRequests()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    v11 = *(int *)(m_5c + 24);
    for (; v5 <= *(int *)(m_5c + 20); v5 = v5 + 1, v11 = v11 + 80) {
        if (!Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        ((Unk *)(v11 + 8))->Func_0040b9a0();
        v21 = *(int *)(v11 + 36);
        Func_006ed156(*(int *)(v11 + 76), ((EQueuedReloadAnim *)(v11 + 8))->GetData(), v21);  // msvcr90.dll!memcpy
        v26 = *(int *)(v11 + 36);
        ((EBlendAnimShared *)*(int *)(v11 + 4))->loadFromMemoryFixup((char *)(*(int *)(v11 + 76)), v26);
        ((EQueuedReloadAnim *)(v11 + 8))->Close();
        ((Unk *)m_5c)->Func_0048fd80(v11);
    }
}

int Class_0048fae0::Func_0048fae0(int a0, int a1, int a2, int a3)
{
    int v11;
    int v5;

    v11 = (int)_aligned_malloc(a1 * 80, 16);
    m_18 = v11;
    (int)strncpy((char *)(int)this, (const char *)a0, 12);
    m_b = 0;
    m_1c = a1;
    m_c = a1;
    m_28 = a3;
    m_2c = a2;
    v5 = 0;
    for (; v5 < a1; v5 = v5 + 1) {
        *(int *)(v5 * 80 + m_18) = 0;
    }
    m_14 = -1;
    m_10 = 0;
    m_20 = 0;
    m_24 = -0x8000;
    return (int)this;
}

int Class_0048fbb0::Func_0048fbb0()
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
        v39 = (int)_aligned_malloc(v26 * 80, 16);
        v21 = v39;
        if (v21 != 0) {
            Func_006ed156(v21, m_18, m_c * 80);  // msvcr90.dll!memcpy
            v45 = m_18;
            _aligned_free((void *)v45);
            m_18 = v21;
            v28 = m_c;
            for (; v28 < v26; v28 = v28 + 1) {
                *(int *)(v28 * 80 + m_18) = 0;
            }
            m_c = v26;
        }
    }
    v5 = m_20;
    v11 = v5 * 80 + m_18;
    for (; v5 < m_c; v5 = v5 + 1, v11 = v11 + 80) {
        if (Bool((int)(*(int *)v11 != 0))) {
            continue;
        }
        v59 = v11;
        v59 != 0 ? (((Unk *)(v59 + 8))->Func_0040b360(), v59) : 0;
        v83 = m_24;
        m_24 = m_24 + 1;
        *(int *)v11 = K(v83 << 16) | v5 & 0xffff;
        if (m_24 == 0) {
            m_24 = -0x8000;
        }
        m_10 = m_10 + 1;
        m_20 = v5 + 1;
        if (m_14 < v5) {
            m_14 = v5;
        }
        return *(int *)v11;
    }
    return 0;
}

void Class_0048fd80::Func_0048fd80(int a0)
{
    int v5;

    *(int *)a0 = 0;
    ((EQueuedReloadAnim *)(a0 + 8))->Destruct();
    if ((K(0) & 1)) {
        _aligned_free((void *)a0);
    }
    v5 = *(int *)a0 & 0xffff;
    if (v5 < m_20) {
        m_20 = v5;
    }
    if (v5 == m_14) {
        do {
            a0 = a0 - 80;
            m_14 = m_14 - 1;
        } while (m_14 >= 0 && !Bool((int)(*(int *)a0 != 0)));
    }
    m_10 = m_10 - 1;
}

int Class_0048fe30::Func_0048fe30(int a0)
{
    int v5;

    v5 = Func_0048fe60(a0);
    return v5;
}

int Class_0048fe30::Func_0048fe60(int a0)
{
    int v11;
    int v5;

    if (a0 != 0) {
        v5 = a0 & 0xffff;
        v11 = v5 * 80 + m_18;
        if (*(int *)v11 == a0) {
            return v11;
        }
    }
    return 0;
}

int Class_0048fea0::Func_0048fea0(int a0, int a1, int a2)
{
    S28 v28;
    int v26;
    int v21;
    int v11;
    S28 v5;

    v11 = (int)this + 12;
    *(int *)(v11 + 4) = 0;
    *(int *)(v11 + 8) = 0;
    ((Unk *)v11)->Func_004902b0(a0, 0x200);
    v21 = (int)this + 36;
    ((EHashBase *)v21)->Construct((EMemType)a0);
    m_0 = 0;
    m_4 = 0;
    m_8 = a2;
    v26 = m_20;
    if (a1 != v26) {
        ((Unk *)((int)this + 12))->Func_004902b0(a0, a1);
    }
    return (int)this;
}

void Class_00490000::Func_00490000()
{
    int v5;

    if (m_0 != 0) {
        Func_006a6e30(m_0, 11, 1);  // FreeFileName
        m_0 = 0;
    }
    if (K(0)) {
        m_0 = Func_006a6e10(0, 11);  // CopyFileName
    }
    if (m_c != 0) {
        v5 = m_c;
        _aligned_free((void *)v5);
    }
}

bool Class_00490070::Func_00490070(int a0)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v28 = m_c;
    v11 = v28;
    v5 = v11;
    v21 = ((EHashBase *)((int)this + 36))->Find((const char *)a0, 0);
    if (v21 == 0) {
        return false;
    }
    while (!IsN(v5)) {
        v26 = *(int *)(v5 + 4);
        if (Bool((int)(v21 == *(int *)(v26 + 4)))) {
            return true;
        }
        if (v5 == 0) {
        } else {
            v5 = *(int *)v5;
        }
    }
    return false;
}

int Class_00490100::Func_00490100(int a0)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v28 = m_c;
    v11 = v28;
    v5 = v11;
    v21 = ((EHashBase *)((int)this + 36))->Find((const char *)a0, 0);
    while (!IsN(v5)) {
        v26 = *(int *)(v5 + 4);
        if (Bool((int)(v21 == *(int *)(v26 + 4)))) {
            *(int *)(v26 + 16) = (int)Enum(timeGetTime());
            return v26;
        }
        if (v5 == 0) {
        } else {
            v5 = *(int *)v5;
        }
    }
    return 0;
}

bool Class_004901a0::Func_004901a0(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v11 = Slot(m_c);
    v5 = v11;
    v21 = ((EHashBase *)((int)this + 36))->Find((const char *)a0, 0);
    if (v21 == 0) {
        return false;
    }
    while (!IsN(v5)) {
        v26 = *(int *)(v5 + 4);
        if (Bool((int)(v21 == *(int *)(v26 + 4)))) {
            m_4 = m_4 - Slot(*(int *)(v26 + 8));
            if (v26 != 0) {
                delete (D_00490000 *)v26;
            }
            break;
        }
        if (v5 == 0) {
        } else {
            v5 = *(int *)v5;
        }
    }
    ((EHashBase *)((int)this + 36))->Remove((const char *)a0, 0);
    Space<4>();
    return true;
}

void Class_00490370::Func_00490370()
{
    int v11;
    int v5;

    if (m_4 != 0) {
        v5 = m_4;
        _aligned_free((void *)v5);
    }
    if (m_8 != 0) {
        v11 = m_8;
        _aligned_free((void *)v11);
    }
}

void Class_004902b0::Func_004903c0()
{
    int v5;

    m_0 = 0;
    m_c = 0;
    m_10 = m_14;
    v5 = 0;
    for (; (unsigned int)v5 < m_14; v5 = v5 + 1) {
        ((int *)m_8)[v5] = m_4 + v5 * 8;
    }
}

int Class_00490430::Func_00490430()
{
    m_0 = 0;
    m_4 = 0;
    return (int)this;
}

void Class_00490460::Func_00490460()
{
    int v5;

    if (m_4 != 0) {
        v5 = m_4;
        _aligned_free((void *)v5);
    }
}

void Class_00490490::Func_00490490(int a0)
{
    int v21;
    unsigned short v11;
    int v5;

    ((Unk *)a0)->Func_006aaf30((int)&v5, 4, 1);
    m_0 = v5;
    m_4 = K((int)new N2[v5]);
    v21 = 0;
    for (; (unsigned int)v21 < m_0; v21 = v21 + 1) {
        ((Unk *)a0)->Func_006aaf30((int)&v11, 4, 1);
        ((unsigned short *)m_4)[v21] = v11;
    }
}
