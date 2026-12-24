// First pass, Profiler.cpp.

#include "firstpass.h"

struct S80 { int m[20]; };

// globals, named after their address
extern char g_795a28_c;
extern int g_795a14_a[];
extern int g_795a20;

// member functions of any class
struct Unk {
    int Func_006a72b0();
    float Func_006a7310(int, int);
    void Func_006a73f0();
    int Func_006ae650(float);
};

int Func_006a7390(int, int);
int Func_006a75c0(int);
int StringToLower(double);

class Class_006a72b0 : public Unk {
public:
    int Func_006a72b0();
};

class Class_006a7310 : public Unk {
public:
    float Func_006a7310(int a0, int a1);
};

class Class_006a73f0 : public Unk {
public:
    void Func_006a73f0();

    char pad0[0x68];
    int m_68;
};

class EFileManager : public Unk {
public:
    int GetUniqueFilename(float);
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
    void Destruct();
    int GetDt(double &, double &);
};

int Class_006a72b0::Func_006a72b0()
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

void Class_006a73f0::Func_006a73f0()
{
    int v11;
    double v5;

    ((EProfilerStats *)this)->GetDt(*(double *)&v5, *(double *)&g_795a28_c);
    StringToLower(v5);
    Func_006ae650((float)v5);
    v11 = 0;
    for (; (unsigned int)v11 < g_795a20; v11 = v11 + 1) {
        ((EProfileZoneStats *)(int)&((S80 *)((int)this + 24))[v11])->UpdateFrom((EProfileZone *)(g_795a14_a[v11]), (unsigned int)m_68 < 10);
    }
    m_68 = m_68 + 1;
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
