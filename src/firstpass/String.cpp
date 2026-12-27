// First pass, String.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };

// globals, named after their address
extern char g_795d30_c;
extern int g_795d28;
extern int g_795dcc;

struct D_006aebd0 {
    ~D_006aebd0();
    void operator delete(void *p) { _aligned_free(p); }
};

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(int);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceFrequency(int);

// member functions of any class
struct Unk {
    int Func_00408ca0(int, int);
    int Func_006ae990();
    int Func_006aebd0();
    __int64 Func_006aebe0();
    int Func_006aec00();
    int Func_006aec40();
    int Func_006aece0();
    __int64 Func_006aed80();
    int Func_006aedd0();
};

int Func_006aedb0(int, int);

class Class_00408ca0 : public Unk {
public:
    int Func_006aedd0();

    char pad0[0x9c];
    int m_9c;
};

class Class_006aebe0 : public Unk {
public:
    __int64 Func_006aebe0();

    char pad0[0x8];
    __int64 m_8;
};

class Class_006aec00 : public Unk {
public:
    __int64 Func_006aed80();

    char pad0[0x8];
    __int64 m_8;
};

class EFileManager : public Unk {
public:
    void GetUniqueFilename(float a0);
};

class EListBase : public Unk {
public:
    int AddTail_006a5300(void *);
    int Construct(int);
    int Destruct();
    int RemoveAt(int);
    int RemoveTail();
};

class ESubTimer : public Unk {
public:
    int Construct(const char *str, unsigned int a1);
    void Destruct();
    void GetTime();
    void PauseTimer();
    void StopTimer();

    S8 m_0;
    __int64 m_8;
    int m_10;
    int m_14;
    char pad18[0x1f];
    unsigned char m_37;
};

class ETiming : public Unk {
public:
    int Construct();
    int Destruct();
    int FindTimer(const char *str);
    bool StartSubTimer(const char *str, unsigned int a1);
    int CreateSubTimer(const char *str, unsigned int a1);
    bool PauseSubTimer(const char *str);
    bool StopSubTimer(const char *str);
    void ResetSubTimers();
    void RemoveStoppedTimers();
    float LatchSubTimer(const char *str);
    float GetMSTime(const char *str);

    S8 m_0;
    double m_8;
    int m_10;
    char pad14[0xc];
    int m_20;
};

// EFileManager::GetUniqueFilename(char const*, char const*, EFileLoc)
void EFileManager::GetUniqueFilename(float a0)
{
    int v11;
    float v5;

    v5 = a0 * a0;
    v11 = 0;
    for (; (unsigned int)v11 < 3; v11 = v11 + 1) {
        ((float *)(int)this)[v11] = a0;
        ((float *)((int)this + 12))[v11] = v5;
    }
}

// ETiming::ETiming()
int ETiming::Construct()
{
    int v21;
    S12 v11;
    S8 v5;

    v21 = (int)this + 16;
    ((EListBase *)v21)->Construct(1);
    QueryPerformanceFrequency((int)&v5);
    m_0 = *(S8 *)&v5;
    m_8 = 1e+03f / (double)*(__int64 *)&v5;
    return (int)this;
}

// ETiming::~ETiming()
int ETiming::Destruct()
{
    Func_006ae990();  // ETiming::ResetSubTimers()
    return ((EListBase *)((int)this + 16))->Destruct();
}

// ETiming::FindTimer(char const*)
int ETiming::FindTimer(const char *str)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v21 = m_20;
    v5 = v21;
    while (v5 != 0) {
        v26 = v5;
        v5 = *(int *)v5;
        v11 = *(int *)(v26 + 8);
        if (!strncmp((const char *)str, (const char *)(v11 + 24), 31)) {
            return v11;
        }
    }
    return 0;
}

// ETiming::StartSubTimer(char const*, unsigned int)
bool ETiming::StartSubTimer(const char *str, unsigned int a1)
{
    int v11;
    int v5;

    v5 = FindTimer(str);
    if (v5 == 0) {
        v11 = Func_006aedb0(56, (int)&g_795d30_c);
        v5 = v11 != 0 ? ((ESubTimer *)v11)->Construct(str, a1) : 0;
        ((EListBase *)((int)this + 16))->AddTail_006a5300((void *)v5);
    }
    ((Unk *)v5)->Func_006aec00();  // ESubTimer::GetTime()
    return true;
}

// ETiming::CreateSubTimer(char const*, unsigned int)
int ETiming::CreateSubTimer(const char *str, unsigned int a1)
{
    int v11;
    int v5;

    v5 = FindTimer(str);
    if (v5 == 0) {
        v11 = Func_006aedb0(56, (int)&g_795d30_c);
        v5 = v11 != 0 ? ((ESubTimer *)v11)->Construct(str, a1) : 0;
        ((EListBase *)((int)this + 16))->AddTail_006a5300((void *)v5);
    }
    return v5;
}

// ETiming::PauseSubTimer(char const*)
bool ETiming::PauseSubTimer(const char *str)
{
    int v5;

    v5 = FindTimer(str);
    if (v5 != 0) {
        ((Unk *)v5)->Func_006aec40();  // ESubTimer::PauseTimer()
        return true;
    }
    return false;
}

// ETiming::StopSubTimer(char const*)
bool ETiming::StopSubTimer(const char *str)
{
    int v5;

    v5 = FindTimer(str);
    if (v5 != 0) {
        ((Unk *)v5)->Func_006aece0();  // ESubTimer::StopTimer()
        return true;
    }
    return false;
}

// ETiming::ResetSubTimers()
void ETiming::ResetSubTimers()
{
    int v5;

    while (!Bool((int)(m_10 == 0))) {
        v5 = ((EListBase *)((int)this + 16))->RemoveTail();
        ((D_006aebd0 *)v5)->~D_006aebd0();
        *(int *)v5 = g_795dcc;
        g_795dcc = v5;
    }
}

// ETiming::RemoveStoppedTimers()
void ETiming::RemoveStoppedTimers()
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = m_20;
    v5 = v26;
    while (v5 != 0) {
        v11 = v5;
        v28 = v5;
        v5 = *(int *)v5;
        v21 = *(int *)(v28 + 8);
        if (!Bool((int)(*(int *)(v21 + 20) > 0))) {
            ((EListBase *)((int)this + 16))->RemoveAt(v11);
            ((D_006aebd0 *)v21)->~D_006aebd0();
            *(int *)v21 = g_795dcc;
            g_795dcc = v21;
        }
    }
}

// ETiming::LatchSubTimer(char const*)
float ETiming::LatchSubTimer(const char *str)
{
    int v5;

    v5 = FindTimer(str);
    if (v5 != 0) {
        return (float)(((Unk *)v5)->Func_006aed80() * m_8);
    }
    return 0.0f;
}

// ETiming::GetMSTime(char const*)
float ETiming::GetMSTime(const char *str)
{
    int v5;

    v5 = FindTimer(str);
    if (v5 != 0) {
        return (float)(((Unk *)v5)->Func_006aebe0() * m_8);
    }
    return 0.0f;
}

// ESubTimer::ESubTimer(char const*, unsigned int)
int ESubTimer::Construct(const char *str, unsigned int a1)
{
    int v5;

    v5 = strlen((const char *)str);
    if (v5 > g_795d28) {
        g_795d28 = v5;
    }
    (int)strncpy((char *)((int)this + 24), (const char *)str, 32);
    m_37 = 0;
    m_10 = a1;
    m_8 = 0;
    m_14 = 0;
    return (int)this;
}

// ESubTimer::~ESubTimer()
void ESubTimer::Destruct()
{
}

__int64 Class_006aebe0::Func_006aebe0()
{
    return m_8;
}

// ESubTimer::GetTime()
void ESubTimer::GetTime()
{
    S8 v5;

    if (m_14 == 0) {
        QueryPerformanceCounter((int)&v5);
        m_0 = *(S8 *)&v5;
    }
    m_14 = m_14 + 1;
}

// ESubTimer::PauseTimer()
void ESubTimer::PauseTimer()
{
    __int64 v5;

    m_14 = m_14 - 1;
    if (m_14 == 0) {
        QueryPerformanceCounter((int)&v5);
        m_8 = m_8 + ((v5 - (*(__int64 *)&m_0)) < 0.0 ? -(v5 - (*(__int64 *)&m_0)) : (v5 - (*(__int64 *)&m_0)));
    }
}

// ESubTimer::StopTimer()
void ESubTimer::StopTimer()
{
    __int64 v5;

    m_14 = m_14 - 1;
    if (m_14 == 0) {
        QueryPerformanceCounter((int)&v5);
        m_8 = (v5 - (*(__int64 *)&m_0)) < 0.0 ? -(v5 - (*(__int64 *)&m_0)) : (v5 - (*(__int64 *)&m_0));
    }
}

__int64 Class_006aec00::Func_006aed80()
{
    Func_006aece0();  // ESubTimer::StopTimer()
    Func_006aec00();  // ESubTimer::GetTime()
    return m_8;
}

int Func_006aedb0(int a0, int a1)
{
    S16 v5;

    return ((Unk *)a1)->Func_006aedd0();
}

int Class_00408ca0::Func_006aedd0()
{
    int v21;
    S8 v11;
    int v5;

    if (m_9c == 0) {
        return Func_00408ca0(56, 4);
    } else {
        v5 = m_9c;
        v21 = m_9c;
        m_9c = *(int *)v21;
        return v5;
    }
}
