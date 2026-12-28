// First pass, Profiler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S80 { int m[20]; };

// globals, named after their address
extern char g_795a28_c;
extern double g_703620_d;
extern int g_795a14_a[];
extern int g_795a20;

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(int);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceFrequency(int);

// member functions of any class
struct Unk {
    int Func_006a72b0();
    float Func_006a7310(int, int);
    void Func_006a73f0();
    int Func_006ae650(float);
};

double Func_006a7130(__int64);
int Func_006a7390(int, int);
int Func_006a75c0(int);
double Func_006a7640();
double StringDuplicateDebug(const char *);
int StringToLower(double);

class Class_006a71d0 : public Unk {
public:
    int Func_006a72b0();
    void Func_006a73f0();

    char pad0[0x68];
    int m_68;
};

class Class_006a7310 : public Unk {
public:
    float Func_006a7310(int a0, int a1);
};

class EFileManager : public Unk {
public:
    int GetUniqueFilename(float);
};

class EProfileOneShot : public Unk {
public:
    int Construct(const char *str);
    void Destruct();
    __int64 Rdtsc();

    __int64 m_0;
    int m_8;
};

class EProfileZone : public Unk {
public:
    float GetSelfTime();
    float GetHierTime();
    int GetName();
};

class EProfileZoneStats : public Unk {
public:
    void UpdateFrom(EProfileZone *profileZone, int a1);
    int UpdateFrom(EProfileZone *, bool);
};

class EProfilerStats : public Unk {
public:
    int Construct();
    void Destruct();
    static double GetAveragingTime(unsigned int a0);
    int GetDt(int, int);

    char pad0[0x68];
    int m_68;
    __int64 m_6c;
    __int64 m_74;
};

// EProfileOneShot::EProfileOneShot(char const*)
int EProfileOneShot::Construct(const char *str)
{
    __int64 v5;

    m_0 = 0;
    m_8 = (int)str;
    v5 = ReadTSC();
    m_0 = m_0 - v5;
    return (int)this;
}

inline __int64 EProfileOneShot::Rdtsc()
{
    __int64 v5;
    v5 = ReadTSC();
    return v5;
}

// EProfileOneShot::~EProfileOneShot()
void EProfileOneShot::Destruct()
{
    __int64 v11;
    double v5;

    v11 = ReadTSC();
    m_0 = m_0 + v11;
    v5 = Func_006a7130(m_0);
}

// EProfilerStats::EProfilerStats()
int EProfilerStats::Construct()
{
    int v28;
    int v26;
    S8 v21;
    int v11;
    int v5;

    ((EFileManager *)this)->GetUniqueFilename(0.0f);
    v28 = 1;
    v26 = (int)this + 24;
    while ((v28 = v28 - 1) >= 0) {
        ((Unk *)v26)->Func_006a72b0();
        v26 = v26 + 80;
    }
    m_68 = 0;
    *(__int64 *)((int)this + 0x6c) = 0;
    *(__int64 *)((int)this + 0x74) = 0;
    v5 = 0;
    for (; (unsigned int)v5 < 1; v5 = v5 + 1) {
        v11 = (int)&((S80 *)((int)this + 24))[v5];
        *(int *)(v11 + 72) = -1;
        ((EFileManager *)v11)->GetUniqueFilename(0.0f);
        ((EFileManager *)(v11 + 24))->GetUniqueFilename(0.0f);
        ((EFileManager *)(v11 + 48))->GetUniqueFilename(0.0f);
    }
    return (int)this;
}

int Class_006a71d0::Func_006a72b0()
{
    int v11;
    int v5;

    ((EFileManager *)this)->GetUniqueFilename(0.0f);
    v5 = (int)this + 24;
    ((EFileManager *)v5)->GetUniqueFilename(0.0f);
    v11 = (int)this + 48;
    ((EFileManager *)v11)->GetUniqueFilename(0.0f);
    return (int)this;
}

// EProfilerStats::~EProfilerStats()
void EProfilerStats::Destruct()
{
}

float Class_006a7310::Func_006a7310(int a0, int a1)
{
    return 0.0f;
}

int Func_006a7390(int a0, int a1)
{
    float v26;
    int v21;
    float v11;
    int v5;

    v21 = *(int *)a0;
    v5 = *(int *)a1;
    v11 = *(float *)(v21 + 76);
    v26 = *(float *)(v5 + 76);
    if (v11 < v26) {
        return 1;
    }
    if (v11 > v26) {
        return -1;
    }
    return 0;
}

void Class_006a71d0::Func_006a73f0()
{
    int v11;
    double v5;

    ((EProfilerStats *)this)->GetDt((int)&v5, (int)&g_795a28_c);
    StringToLower(v5);
    Func_006ae650((float)v5);
    v11 = 0;
    for (; (unsigned int)v11 < g_795a20; v11 = v11 + 1) {
        ((EProfileZoneStats *)(int)&((S80 *)((int)this + 24))[v11])->UpdateFrom((EProfileZone *)(g_795a14_a[v11]), (unsigned int)m_68 < 10);
    }
    m_68 = m_68 + 1;
}

// EProfilerStats::GetAveragingTime(unsigned int)
double EProfilerStats::GetAveragingTime(unsigned int a0)
{
    return StringDuplicateDebug((const char *)a0);
}

// EProfileZoneStats::UpdateFrom(EProfileZone*, bool)
void EProfileZoneStats::UpdateFrom(EProfileZone *profileZone, int a1)
{
}

// EProfileZone::GetSelfTime() const
float EProfileZone::GetSelfTime()
{
    return 0.0f;
}

// EProfileZone::GetHierTime() const
float EProfileZone::GetHierTime()
{
    return 0.0f;
}

// EProfileZone::GetName() const
int EProfileZone::GetName()
{
    return 0;
}

int Func_006a75c0(int a0)
{
    if (a0 >= 6) {
        return (int)"**ERROR**";
    }
    switch (a0) {
    case 0:
        return (int)"None";
    case 1:
        return (int)"Top level";
    case 2:
        return (int)"Misc";
    case 3:
        return (int)"Physics";
    case 5:
        return (int)"Render";
    case 4:
        return (int)"Camera";
    }
    return (int)"--unnamed--";
}

double Func_006a7640()
{
    double v92;
    double v91;
    int v83;
    __int64 v70;
    S8 v59;
    __int64 v45;
    int v39;
    S8 v28;
    int v26;
    __int64 v21;
    double v11;
    __int64 v5;

    v11 = 0.0;
    v21 = 0;
    QueryPerformanceFrequency((int)&v5);
    for (v26 = 0; v26 < 15; v26 = v26 + 1) {
        v39 = 1 << v26 * 2;
        QueryPerformanceCounter((int)&v28);
        v45 = ReadTSC();
        for (v83 = 0; v83 < v39; v83 = v83 + 1) {
            v91 = 1.0;
            v92 = sqrt(v91);
        }
        QueryPerformanceCounter((int)&v59);
        v70 = ReadTSC();
        v11 = (double)(*(__int64 *)&v59 - *(__int64 *)&v28) / (double)v5;
        v21 = v70 - v45;
        if (v11 > 0.05) {
            break;
        }
    }
    return v11 / (double)v21;
}
