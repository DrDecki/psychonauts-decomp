// First pass, AnimManager.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S48 { int m[12]; };
struct S52 { int m[13]; };
struct S200 { int m[50]; };
struct S264 { int m[66]; };

// globals, named after their address
extern char g_703630_c;
extern char g_703640_c;
extern char g_703650_c;
extern char g_795870_c;
extern int g_781d90;
extern int g_782f24;
extern int g_78bc20;
extern int g_795868;

struct D_0040b430 {
    ~D_0040b430();
    void operator delete(void *p) { _aligned_free(p); }
};

struct D_00496050 {
    ~D_00496050();
    void operator delete(void *p) { _aligned_free(p); }
};

// classes that are only known from new, the number is the size
struct Q_00495b20_108 {
    Q_00495b20_108();
    void *operator new(size_t size) { return _aligned_malloc(size, 16); }
    char m[108];
};

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V0_iiii {
    virtual int Call(int, int, int);
};
struct V5_i {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int Call();
};

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);

// member functions of any class
struct Unk {
    int Func_00408960(int, int);
    int Func_00408bc0(int, int, int);
    int Func_00408ca0(int, int);
    int Func_00408d40(int);
    int Func_00408db0();
    int Func_0040a490(int);
    int Func_0040a7f0(float);
    int Func_0040a7f0(int);
    int Func_0040a980(int, int);
    int Func_0040a980(int, unsigned char);
    int Func_0040a9f0();
    void Func_0040aa50();
    int Func_0040ab00();
    int Func_0040ab10(int);
    int Func_0040ab40();
    int Func_0040aba0();
    void Func_0040ac00(int, int, int);
    void Func_0040acc0(int, int, int);
    void Func_0040ad50(int);
    int Func_0040ae60(int);
    int Func_0040aeb0(int, int);
    int Func_0040af10(int);
    int Func_0040af40(int, int);
    void Func_0040afb0();
    bool Func_0040b9a0();
    bool Func_0040b9f0();
    int Func_005d40b0(int, int);
    int Func_006a6ad0(int, int);
};

void Func_004097e0(int, int);
int Func_0040a7c0(int, int, const char *, ...);
int Func_0040a7c0(int, int, int, int);
int Func_006a6ed0(int, int);
float Func_006a7130(__int64);

class Class_00407c90 : public Unk {
public:
    void Func_0040ac00(int a0, int a1, int a2);
    void Func_0040acc0(int a0, int a1, int a2);
    void Func_0040ad50(int a0);
    void Func_0040afb0();

    int m_0;
    int m_4;
    int m_8;
};

class Class_00409440 : public Unk {
public:
    int Func_0040a980(int a0, unsigned char a1);

    int m_0;
    int m_4;
    int m_8;
};

class Class_00409550 : public Unk {
public:
    int Func_0040a7f0(int a0);
    int Part_0040a7f0_1(S8 &a100);
    int Part_0040a7f0_2(S8 &a100);
    int Part_0040a7f0_3(S8 &a100);
    int Part_0040a7f0_4(S8 &a100);
    int & Part_0040a7f0_9(S8 &a100);
};

class Class_0040aa50 : public Unk {
public:
    void Func_0040aa50();
    int Func_0040ab40();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

class EAnimManager : public Unk {
public:
    static bool Create(int a0);
    static bool Destroy();
    int Construct(unsigned int a0);
    int Destruct();
    void ReadPackFile(EFileReader &fileReader, bool a1);
    void onEndLevel();
    int SetCacheSize(unsigned int a0);
    int Get_00409a40(const char *str, float a1, unsigned int a2);
    int LoadEventAnim(EFileReader &fileReader, unsigned int a1);
    int Preload(const char *str, float a1, unsigned int a2);
    void Release(const ESkelAnimShared *skelAnimShared);
    void PurgeOneAnim(const char *str);
    void SafePurgeCache(bool a0);
    int SqueezeCache(bool a0);
    void AdjustMemoryUsage(int a0);
    bool RemoveBestItem();
    void AddToReloadQueue(ESkelAnimShared *skelAnimShared);
    int BlockOnReloadQueue();
    void Get_0040a9f0();
    int AddToReloadQueue(int);
    int Release(int);

    int m_0;
    char pad4[0x4];
    int m_8;
    char padc[0x20];
    int m_2c;
    int m_30;
};

class EBlendAnimManager : public Unk {
public:
    int getBlendAnimNoCache(EFileReader &, unsigned int, const char *);
};

class EEventAnim : public Unk {
public:
    int Construct();
    int loadFromMemory(char *, unsigned int);
};

class EFileReader : public Unk {
public:
    int Func_0040af10(int a0);
};

class EFileStream : public Unk {
public:
    int Func_0040ae60(int a0);
    int Destruct();
};

class EHashBase : public Unk {
public:
    int Construct(EMemType);
    int Destruct();
    int Find(const char *, void *);
    int Remove(const char *, void *);
    int RemoveAll();
    int RemoveFromBucket(unsigned int, unsigned int);
    int Set(const char *, void *);
};

class EQueuedReloadAnim : public Unk {
public:
    int Construct_0040b310(const char *, unsigned int, unsigned int);
    int Destruct();
    int GetData();
    bool Init_0040b510(EMemType);
};

class ESkelAnimShared : public Unk {
public:
    int Construct();
    int Destruct();
    int DiscardData();
    int GetRefCount();
    bool Init(char *);
    int InitAsStub(const char *, EFileReader &);
    int ReloadData(unsigned char *, unsigned int);
};

class EStream : public Unk {
public:
    int Func_0040ab00();
    int Func_0040ab10(int a0);
    int StreamString_2b(char *, int);

    int m_0;
};

// EAnimManager::Create(unsigned int)
bool EAnimManager::Create(int a0)
{
    int v11;
    int v5;

    if (a0 == 0) {
        a0 = 0x480000;
    }
    if (g_782f24 == 0) {
        v5 = (int)_aligned_malloc(52, 16);
        if (v5 != 0) {
            v11 = ((EAnimManager *)v5)->Construct(a0);
        } else {
            v11 = 0;
        }
        g_782f24 = v11;
        return true;
    }
    return false;
}

// EAnimManager::Destroy()
bool EAnimManager::Destroy()
{
    int v21;
    int v11;
    int v5;

    if (g_782f24 != 0) {
        v11 = g_782f24;
        v5 = v11;
        if (v5 != 0) {
            ((EAnimManager *)v5)->Destruct();
            if ((K(1) & 1)) {
                _aligned_free((void *)v5);
            }
            v21 = v5;
        } else {
            v21 = 0;
        }
        g_782f24 = 0;
        return true;
    } else {
        return false;
    }
}

// EAnimManager::EAnimManager(unsigned int)
int EAnimManager::Construct(unsigned int a0)
{
    int v5;

    Func_0040a980(0, 0);
    v5 = (int)this + 12;
    ((EHashBase *)v5)->Construct((EMemType)9);
    m_2c = 0;
    m_30 = a0;
    return (int)this;
}

// EAnimManager::~EAnimManager()
int EAnimManager::Destruct()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = (int)this + 12;
    v21 = 0;
    v11 = -1;
    v5 = 0;
    ((Unk *)&v26)->Func_0040aa50();
    for (; Bool((int)(v5 != 2)); ((Unk *)&v26)->Func_0040aa50()) {
        delete (D_00496050 *)*(int *)(*(int *)(v26 + 8) + (v11 & 0x7fffffff) * 12 + 4);
    }
    ((EHashBase *)((int)this + 12))->Destruct();
    Space<52>();
    return Func_0040a9f0();  // EAnimManager::Get()
}

// EAnimManager::ReadPackFile(EFileReader&, bool)
void EAnimManager::ReadPackFile(EFileReader &fileReader, bool a1)
{
    int v91;
    int v83;
    int v70;
    S264 v59;
    int v45;
    int v39;
    S264 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((Unk *)&fileReader)->Func_0040aeb0((int)&v11, 4);  // EFileReader::ReadBytes
    ((Unk *)&fileReader)->Func_0040aeb0((int)&v5, 4);  // EFileReader::ReadBytes
    v21 = 0;
    for (; (unsigned int)v21 < v5; v21 = v21 + 1) {
        v39 = 0;
        ((Unk *)&fileReader)->Func_0040aeb0((int)&v11, 4);  // EFileReader::ReadBytes
        ((EStream *)&fileReader)->StreamString_2b((char *)&v59, 0x104);
        Func_004097e0((int)&v28, (int)&v59);
        v91 = (int)_aligned_malloc(108, 16);
        v39 = v91 != 0 ? ((ESkelAnimShared *)v91)->Construct() : 0;
        ((ESkelAnimShared *)v39)->InitAsStub((const char *)&v28, fileReader);
        ((Bits8<0, 1> *)&*(unsigned char *)(v39 + 104))->v = a1;
        ((Bits8<1, 1> *)&*(unsigned char *)(v39 + 104))->v = 1;
        Func_0040a490(Slot(*(int *)(v39 + 32)));  // EAnimManager::AdjustMemoryUsage(int)
        ((Unk *)&fileReader)->Func_0040aeb0((int)&v11, 4);  // EFileReader::ReadBytes
        if (v11 == 0x65766e74) {
            ((Unk *)&fileReader)->Func_0040aeb0((int)&v70, 4);  // EFileReader::ReadBytes
            *(int *)(v39 + 88) = LoadEventAnim(fileReader, v70);
            ((Unk *)&fileReader)->Func_0040aeb0((int)&v11, 4);  // EFileReader::ReadBytes
        }
        if (v11 == 0x626c6e64) {
            ((Unk *)&fileReader)->Func_0040aeb0((int)&v83, 4);  // EFileReader::ReadBytes
            *(int *)(v39 + 92) = ((EBlendAnimManager *)*(int *)(g_78bc20 + 16))->getBlendAnimNoCache(fileReader, v83, (const char *)(Slot(*(int *)(v39 + 24))));
            ((Unk *)&fileReader)->Func_0040aeb0((int)&v11, 4);  // EFileReader::ReadBytes
        }
        if (((EHashBase *)((int)this + 12))->Find((const char *)&v28, 0)) {
            delete (D_00496050 *)v39;
        } else {
            ((EHashBase *)((int)this + 12))->Set((const char *)&v28, (void *)v39);
        }
    }
}

void Func_004097e0(int a0, int a1)
{
    int v21;
    int v11;
    int v5;

    Func_006a6ed0(a0, a1);
    v5 = (int)strstr((const char *)a0, "workresource");
    if (v5 != 0) {
        v5 = v5 + 12;
        while (*(char *)v5 == 47 || *(char *)v5 == 92) {
            v5 = v5 + 1;
        }
        (int)memmove((void *)a0, (const void *)v5, strlen((const char *)v5) + 1);
    }
    v11 = a0;
    for (; *(char *)v11; v11 = v11 + 1) {
        if (*(char *)v11 == 47) {
            *(unsigned char *)v11 = 92;
        }
    }
    if (*(char *)a0 == 92 || *(char *)a0 == 47) {
        v21 = a0;
        while (*(char *)v21 == 92 || *(char *)v21 == 47) {
            v21 = v21 + 1;
        }
        (int)memmove((void *)a0, (const void *)v21, strlen((const char *)v21) + 1);
    }
}

// EAnimManager::onEndLevel()
void EAnimManager::onEndLevel()
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = (int)this + 12;
    v21 = 0;
    v11 = -1;
    v5 = 0;
    ((Unk *)&v26)->Func_0040aa50();
    while (Bool((int)(v5 != 2))) {
        v28 = *(int *)(*(int *)(v26 + 8) + (v11 & 0x7fffffff) * 12 + 4);
        if (!((ESkelAnimShared *)v28)->GetRefCount() && !((Bits8<0, 1> *)&*(unsigned char *)(v28 + 104))->v) {
            Func_0040a490(-Slot(*(int *)(v28 + 32)));  // EAnimManager::AdjustMemoryUsage(int)
            delete (D_00496050 *)((Unk *)&v26)->Func_0040ab40();
        } else {
            ((Unk *)&v26)->Func_0040aa50();
        }
    }
    Space<12>();
}

// EAnimManager::SetCacheSize(unsigned int)
int EAnimManager::SetCacheSize(unsigned int a0)
{
    m_30 = a0;
    return Func_0040a490(0);  // EAnimManager::AdjustMemoryUsage(int)
}

// EAnimManager::Get(char const*, float, unsigned int)
int EAnimManager::Get_00409a40(const char *str, float a1, unsigned int a2)
{
    S12 v240;
    int v156;
    int v152;
    int v118;
    unsigned char v114;
    unsigned char v110;
    unsigned char v67;
    unsigned char v58;
    int v56;
    unsigned char v54;
    unsigned char v48;
    unsigned char v46;
    unsigned char v209;
    S8 v205;
    double v201;
    S8 v176;
    int v172;
    int v167;
    int v163;
    int v127;
    unsigned char v123;
    unsigned char v88;
    unsigned char v52;
    unsigned char v216;
    int v212;
    unsigned char v189;
    unsigned char v185;
    unsigned char v181;
    unsigned char v137;
    int v133;
    S200 v31;
    int v25;
    int v12;
    S264 v7;
    int v19;
    int v8;

    if (strlen((const char *)str) < 1) {
        return 0;
    }
    Func_004097e0((int)&v7, (int)str);
    v8 = ((EHashBase *)((int)this + 12))->Find((const char *)&v7, 0);
    if (v8 == 0) {
        if (*(unsigned char *)(g_78bc20 + 0x9584) && Slot(*(int *)(g_78bc20 + 0x9a30)) == 3) {
            ((Unk *)(g_78bc20 + 0x9a34))->Func_005d40b0(Slot(*(int *)(K(Func_0040a7c0((int)&v240, 0, "Anim preload error: '%s' <%s>", (int)str, Slot(g_78bc20 + 0x98cc))) + 8)), 0);
            ((Unk *)&v240)->Func_0040afb0();
            ((Unk *)&v240)->Func_00408960(0, 0);
        }
        v8 = (int)new Q_00495b20_108();
        if (!((ESkelAnimShared *)v8)->Init((char *)&v7)) {
            delete (D_00496050 *)v8;
            return 0;
        }
        *(int *)(v8 + 48) = *(int *)(v8 + 48) + 1;
        ((EHashBase *)((int)this + 12))->Set((const char *)&v7, (void *)v8);
        Func_0040a490(Slot(*(int *)(v8 + 32)));  // EAnimManager::AdjustMemoryUsage(int)
        v12 = *(int *)(v8 + 24);
        (int)strncpy((char *)(int)&v31, (const char *)(int)&v7, 200);
        *(char *)((char *)&v31 + 199) = 0;
        v25 = strlen((const char *)(int)&v31);
        if (v25 >= 3) {
            (int)strncpy((char *)((int)&v31 + v25 - 3), "eve", 4);
            v133 = ((V0_iiii *)g_781d90)->Call((int)&v31, 0x400, 1);
            if (v133 != 0) {
                v167 = (int)&g_703650_c;
                v163 = 0;
                v123 = 0;
                v167 = (int)&g_703640_c;
                v212 = v133;
                v189 = (K(1) - 1 ? 0 : 1);
                v167 = (int)&g_703630_c;
                *(int *)(v8 + 88) = LoadEventAnim(*(EFileReader *)&v167, ((V5_i *)v133)->Call());
                ((EFileStream *)&v167)->Destruct();
            }
        }
        if (v25 >= 3) {
            (int)strncpy((char *)((int)&v31 + v25 - 3), "pba", 4);
            v172 = ((V0_iiii *)g_781d90)->Call((int)&v31, 0x400, 1);
            if (v172 != 0) {
                v156 = (int)&g_703650_c;
                v152 = 0;
                v114 = 0;
                v156 = (int)&g_703640_c;
                v56 = v172;
                v54 = (K(1) - 1 ? 0 : 1);
                v156 = (int)&g_703630_c;
                *(__int64 *)&v176 = ReadTSC();
                *(int *)(v8 + 92) = ((EBlendAnimManager *)*(int *)(g_78bc20 + 16))->getBlendAnimNoCache(*(EFileReader *)&v156, ((V5_i *)v172)->Call(), (const char *)(Slot(*(int *)(v8 + 24))));
                *(__int64 *)&v205 = ReadTSC();
                v201 = Func_006a7130(*(__int64 *)&v205 - *(__int64 *)&v176);
                if (v201 > 0.05) {}
                ((EFileStream *)&v156)->Destruct();
            }
        }
    } else {
        *(int *)(v8 + 48) = *(int *)(v8 + 48) + 1;
    }
    *(int *)(v8 + 44) = (unsigned int)KD(*(double *)(g_78bc20 + 0x150));
    if (a1 > 0.0f) {
        *(float *)(v8 + 40) = a1;
    }
    if (((Bits8<1, 1> *)&*(unsigned char *)(v8 + 104))->v && !(a2 & 1)) {
        AddToReloadQueue(v8);
        if ((a2 & 2)) {
            BlockOnReloadQueue();
        }
    }
    if ((a2 & 4)) {
        ((Bits8<0, 1> *)&*(unsigned char *)(v8 + 104))->v = 1;
    }
    return v8;
}

// EAnimManager::LoadEventAnim(EFileReader&, unsigned int)
int EAnimManager::LoadEventAnim(EFileReader &fileReader, unsigned int a1)
{
    S16 v94;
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
    S12 v21;
    int v11;
    int v5;

    v45 = TlsGetValue(g_795868);
    if (v45 != (int)&g_795870_c) {
        v59 = 0;
    }
    if (v45 != 0) {
        v70 = v45;
        goto L_40a04f;
    }
    v70 = (int)&g_795870_c;
    L_40a04f:;
    ((Unk *)&v21)->Func_00408d40(v70);
    v91 = TlsGetValue(g_795868);
    if (v91 != (int)&g_795870_c) {
        v92 = 0;
    }
    if (v91 != 0) {
        v93 = v91;
        goto L_40a091;
    }
    v93 = (int)&g_795870_c;
    L_40a091:;
    v26 = ((Unk *)v93)->Func_00408ca0(a1, 0);
    v5 = v26;
    ((Unk *)&fileReader)->Func_0040aeb0(v5, a1);  // EFileReader::ReadBytes
    v28 = (int)_aligned_malloc(20, 16);
    v11 = v28 != 0 ? ((EEventAnim *)v28)->Construct() : 0;
    ((EEventAnim *)v11)->loadFromMemory((char *)v5, a1);
    v39 = v11;
    ((Unk *)&v21)->Func_00408db0();
    return v39;
}

// EAnimManager::Preload(char const*, float, unsigned int)
int EAnimManager::Preload(const char *str, float a1, unsigned int a2)
{
    int v5;

    v5 = Get_00409a40(str, a1, a2);
    if (v5 != 0) {
        Release(v5);
    }
    return v5;
}

// EAnimManager::Release(ESkelAnimShared const*)
void EAnimManager::Release(const ESkelAnimShared *skelAnimShared)
{
    int v5;

    v5 = (int)skelAnimShared;
    *(int *)(v5 + 48) = *(int *)(v5 + 48) - 1;
    *(int *)(v5 + 44) = (unsigned int)KD(*(double *)(g_78bc20 + 0x150));
}

// EAnimManager::PurgeOneAnim(char const*)
void EAnimManager::PurgeOneAnim(const char *str)
{
    int v5;

    v5 = ((EHashBase *)((int)this + 12))->Remove(str, 0);
    if (v5 == 0) {
        return;
    }
    Func_0040a490(-Slot(*(int *)(v5 + 32)));  // EAnimManager::AdjustMemoryUsage(int)
    if (!((ESkelAnimShared *)v5)->GetRefCount()) {
        delete (D_00496050 *)v5;
    }
}

// EAnimManager::SafePurgeCache(bool)
void EAnimManager::SafePurgeCache(bool a0)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = (int)this + 12;
    v21 = 0;
    v11 = -1;
    v5 = 0;
    ((Unk *)&v26)->Func_0040aa50();
    while (Bool((int)(v5 != 2))) {
        v28 = *(int *)(*(int *)(v26 + 8) + (v11 & 0x7fffffff) * 12 + 4);
        if (!((ESkelAnimShared *)v28)->GetRefCount() || a0) {
            ((Unk *)&v26)->Func_0040ab40();
            Space<12>();
            Func_0040a490(-Slot(*(int *)(v28 + 32)));  // EAnimManager::AdjustMemoryUsage(int)
            if (!((ESkelAnimShared *)v28)->GetRefCount()) {
                delete (D_00496050 *)v28;
            }
        } else {
            ((Unk *)&v26)->Func_0040aa50();
        }
    }
    if (a0) {
        ((EHashBase *)((int)this + 12))->RemoveAll();
    }
}

// EAnimManager::SqueezeCache(bool)
int EAnimManager::SqueezeCache(bool a0)
{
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

    v5 = 0;
    v28 = (int)this + 12;
    v26 = 0;
    v21 = -1;
    v11 = 0;
    ((Unk *)&v28)->Func_0040aa50();
    for (; Bool((int)(v11 != 2)); ((Unk *)&v28)->Func_0040aa50()) {
        v39 = *(int *)(*(int *)(v28 + 8) + (v21 & 0x7fffffff) * 12 + 4);
        if (!((Bits8<1, 1> *)&*(unsigned char *)(v39 + 104))->v) {
            v45 = *(int *)(v39 + 48);
            if ((v45 == 0 || a0) && !((Bits8<1, 1> *)&*(unsigned char *)(v39 + 104))->v) {
                v59 = *(int *)(*(int *)(v28 + 8) + (v21 & 0x7fffffff) * 12 + 4);
                v70 = *(int *)(v59 + 32);
                v5 = v5 - v70;
                v83 = *(int *)(*(int *)(v28 + 8) + (v21 & 0x7fffffff) * 12 + 4);
                ((ESkelAnimShared *)v83)->DiscardData();
                v91 = *(int *)(*(int *)(v28 + 8) + (v21 & 0x7fffffff) * 12 + 4);
                v92 = *(int *)(v91 + 32);
                v5 = v5 + v92;
            }
        }
    }
    return Func_0040a490(v5);  // EAnimManager::AdjustMemoryUsage(int)
}

// EAnimManager::AdjustMemoryUsage(int)
void EAnimManager::AdjustMemoryUsage(int a0)
{
    m_2c = m_2c + a0;
    if (a0 >= 0) {
        while ((unsigned int)m_2c > (unsigned int)m_30) {
            if (!RemoveBestItem()) {
                break;
            }
        }
    }
}

// EAnimManager::RemoveBestItem()
bool EAnimManager::RemoveBestItem()
{
    int v70;
    float v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    float v11;
    int v5;

    v5 = (unsigned int)KD(*(double *)(g_78bc20 + 0x150));
    v21 = 0;
    v11 = 0.0f;
    v45 = (int)this + 12;
    v39 = 0;
    v28 = -1;
    v26 = 0;
    ((Unk *)&v45)->Func_0040aa50();
    for (; Bool((int)(v26 != 2)); ((Unk *)&v45)->Func_0040aa50()) {
        v70 = *(int *)(*(int *)(v45 + 8) + (v28 & 0x7fffffff) * 12 + 4);
        if (((Bits8<1, 1> *)&*(unsigned char *)(v70 + 104))->v) {
            continue;
        }
        if (Slot(*(int *)(v70 + 48)) > 0) {
            continue;
        }
        v59 = (float)(unsigned int)(v5 - *(int *)(v70 + 44) + ((unsigned int)Slot(*(int *)(v70 + 32)) >> 10)) / *(float *)(v70 + 40);
        if (v59 > v11) {
            v11 = v59;
            v21 = v70;
        }
    }
    if (v21 != 0) {
        m_2c = m_2c - Slot(*(int *)(v21 + 32));
        ((ESkelAnimShared *)v21)->DiscardData();
        m_2c = m_2c + Slot(*(int *)(v21 + 32));
        return true;
    } else {
        return false;
    }
}

// EAnimManager::AddToReloadQueue(ESkelAnimShared*)
void EAnimManager::AddToReloadQueue(ESkelAnimShared *skelAnimShared)
{
    int v11;
    int v5;

    if (((Bits8<2, 1> *)&*(unsigned char *)((int)skelAnimShared + 104))->v) {
        return;
    }
    v11 = (int)_aligned_malloc(68, 16);
    v5 = v11 != 0 ? ((EQueuedReloadAnim *)v11)->Construct_0040b310((const char *)(*(int *)((int)skelAnimShared + 24)), *(int *)((int)skelAnimShared + 96), *(int *)((int)skelAnimShared + 100)) : 0;
    if (((EQueuedReloadAnim *)v5)->Init_0040b510((EMemType)9)) {
        ((Bits8<2, 1> *)&*(unsigned char *)((int)skelAnimShared + 104))->v = 1;
        ((List<int> *)this)->Add(v5);
        Space<8>();
        return;
    }
    delete (D_0040b430 *)v5;
    Space<24>();
}

// EAnimManager::BlockOnReloadQueue()
int EAnimManager::BlockOnReloadQueue()
{
    S8 v5;

    v5.m[0] = (int)this;
    v5.m[1] = 0;
    for (; Bool((int)((unsigned int)v5.m[1] < ((unsigned int)*(int *)v5.m[0] >> 5 & 0x7ffffff))); v5.m[1] = v5.m[1] + 1) {
        ((Unk *)*(int *)((Iter<0, 8, 4> *)&v5)->At())->Func_0040b9a0();
    }
    return Func_0040a7f0(0.0f);
}

int Func_0040a7c0(int a0, int a1, int a2, int a3)
{
    int v5;

    ((Unk *)a0)->Func_0040af40(26, 0);
    v5 = (int)&a3;
    ((Unk *)a0)->Func_006a6ad0(a2, v5);
    return a0;
}

inline int Class_00409550::Part_0040a7f0_1(S8 &a100)
{
    return *(int *)(*(int *)Slot(*(int *)(a100.m[0] + 8) + a100.m[1] * 4) + 28);
}

inline int Class_00409550::Part_0040a7f0_2(S8 &a100)
{
    return ((EQueuedReloadAnim *)*(int *)Slot(*(int *)(a100.m[0] + 8) + a100.m[1] * 4))->GetData();
}

inline int Class_00409550::Part_0040a7f0_3(S8 &a100)
{
    return ((Unk *)*(int *)Slot(*(int *)(a100.m[0] + 8) + a100.m[1] * 4))->Func_0040b9f0();
}

inline int Class_00409550::Part_0040a7f0_4(S8 &a100)
{
    return ((EHashBase *)((int)this + 12))->Find((const char *)(Slot(*(int *)(*(int *)Slot(*(int *)(a100.m[0] + 8) + a100.m[1] * 4) + 8))), 0);
}

inline int & Class_00409550::Part_0040a7f0_9(S8 &a100)
{
    return *(int *)(*(int *)((Iter<0, 8, 4> *)&a100)->At() + 32);
}

int Class_00409550::Func_0040a7f0(int a0)
{
    int v21;
    int v11;
    S8 v5;

    v11 = 0;
    v5.m[0] = (int)this;
    v5.m[1] = 0;
    while (Bool((int)((unsigned int)v5.m[1] < ((unsigned int)*(int *)v5.m[0] >> 5 & 0x7ffffff)))) {
        Part_0040a7f0_9(v5) += 1;
        if (Part_0040a7f0_3(v5)) {
            v21 = Part_0040a7f0_4(v5);
            if (v21 != 0) {
                v11 = v11 - Slot(*(int *)(v21 + 32));
                ((ESkelAnimShared *)v21)->ReloadData((unsigned char *)(Part_0040a7f0_2(v5)), K(Part_0040a7f0_1(v5)));
                v11 = v11 + Slot(*(int *)(v21 + 32));
            }
            delete (D_0040b430 *)*(int *)((Iter<0, 8, 4> *)&v5)->At();
            ((Unk *)&v5)->Func_0040aba0();
        } else {
            v5.m[1] = v5.m[1] + 1;
        }
    }
    Space<20>();
    return Func_0040a490(v11);  // EAnimManager::AdjustMemoryUsage(int)
}

int Class_00409440::Func_0040a980(int a0, unsigned char a1)
{
    ((Bits32<0, 5> *)&m_0)->v = a0;
    m_0 = m_0 & 31;
    ((Bits32<0, 1> *)&m_4)->v = a1;
    m_4 = m_4 & 1;
    m_8 = 0;
    return (int)this;
}

// EAnimManager::Get()
void EAnimManager::Get_0040a9f0()
{
    S48 v11;
    int v5;

    if (K(1)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(4, 0);
    Func_00408960(0, 0);
}

void Class_0040aa50::Func_0040aa50()
{
    switch (m_c) {
    case 0:
        for (m_4 = 0; (unsigned int)m_4 < *(unsigned int *)(m_0 + 0x1c); m_4 = m_4 + 1) {
            m_8 = ((int *)*(int *)(m_0 + 0x18))[m_4];
            while (m_8 != -1) {
                m_c = 1;
                return;
    case 1:
                m_8 = *(int *)(*(int *)(m_0 + 0x8) + (m_8 & 0x7fffffff) * 12 + 8);
            }
        }
        m_c = 2;
    }
}

int EStream::Func_0040ab00()
{
    return 0;
}

int EStream::Func_0040ab10(int a0)
{
    m_0 = (int)&g_703650_c;
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_0040aa50::Func_0040ab40()
{
    int v21;
    int v11;
    int v5;

    v11 = m_4;
    v21 = *(int *)(*(int *)(m_0 + 8) + (m_8 & 0x7fffffff) * 12 + 4);
    v5 = m_8;
    Func_0040aa50();
    ((EHashBase *)m_0)->RemoveFromBucket(v5, v11);
    return v21;
}

void Class_00407c90::Func_0040ac00(int a0, int a1, int a2)
{
    S52 v11;
    int v5;

    if (((unsigned int)m_0 >> 5 & 0x7ffffff) - (a1 + a2) < a2) {
        Func_0040acc0(a0, a1, a2);
        return;
    }
    v5 = m_8;
    (int)memmove((void *)(a0 * a1 + v5), (const void *)((((unsigned int)m_0 >> 5 & 0x7ffffff) - a2) * a0 + v5), a0 * a2);
    ((Bits32<5, 27> *)&m_0)->v = ((unsigned int)m_0 >> 5 & 0x7ffffff) - a2;
    Func_0040ad50(a0);
}

void Class_00407c90::Func_0040acc0(int a0, int a1, int a2)
{
    S24 v11;
    int v5;

    v5 = m_8;
    (int)memmove((void *)(a0 * a1 + v5), (const void *)((a1 + a2) * a0 + v5), (((unsigned int)m_0 >> 5 & 0x7ffffff) - (a1 + a2)) * a0);
    ((Bits32<5, 27> *)&m_0)->v = ((unsigned int)m_0 >> 5 & 0x7ffffff) - a2;
    Func_0040ad50(a0);
}

void Class_00407c90::Func_0040ad50(int a0)
{
    S24 v5;

    if (!((unsigned int)m_0 >> 5 & 0x7ffffff) || ((unsigned int)m_4 >> 1 & 0x7fffffff) - ((unsigned int)m_0 >> 5 & 0x7ffffff) > ((unsigned int)(((unsigned int)m_0 >> 5 & 0x7ffffff) * 3) >> 3) * 2 + 32) {
        if (((unsigned int)m_0 >> 5 & 0x7ffffff) == ((unsigned int)m_4 >> 1 & 0x7fffffff)) {
            return;
        }
        Func_00408960(a0, (unsigned int)m_0 >> 5 & 0x7ffffff);
    }
}

int EFileStream::Func_0040ae60(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int EFileReader::Func_0040af10(int a0)
{
    ((EFileStream *)this)->Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

void Class_00407c90::Func_0040afb0()
{
    S24 v11;
    int v5;

    if (K(0)) {
        v5 = 0;
        for (; (unsigned int)v5 < ((unsigned int)m_0 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        }
    }
    Func_00408960(1, 0);
}
