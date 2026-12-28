// First pass, Profiler.cpp.

#include "firstpass.h"

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(int);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceFrequency(int);

int Func_006a7390();

class EProfilerStats {
public:
    static void Sort(EProfileZoneStats **profileZoneStats, unsigned int a1, unsigned int a2, bool a3);
    void GetDt(int a0, int a1);

    char pad0[0x68];
    int m_68;
    int m_6c;
    char pad70[0x4];
    int m_74;
};

// EProfilerStats::Sort(EProfileZoneStats**, unsigned int, unsigned int, bool)
void EProfilerStats::Sort(EProfileZoneStats **profileZoneStats, unsigned int a1, unsigned int a2, bool a3)
{
    float v21;
    int v11;
    int v5;

    v5 = a3 ? 24 : 0;
    v11 = 0;
    for (; (unsigned int)v11 < a1; v11 = v11 + 1) {
        v21 = ((float *)(((int *)profileZoneStats)[v11] + v5))[a2];
        *(float *)(((int *)profileZoneStats)[v11] + 76) = v21;
    }
    qsort((void *)profileZoneStats, a1, 4, (int (__cdecl *)(const void *, const void *))(int)&Func_006a7390);
}

// EProfilerStats::GetDt(double&, double&)
void EProfilerStats::GetDt(int a0, int a1)
{
    __int64 v28;
    __int64 v26;
    __int64 v21;
    __int64 v11;
    __int64 v5;

    if (m_68 == 0) {
        *(double *)a0 = 0.001;
        return;
    }
    QueryPerformanceCounter((int)&v11);
    v28 = ReadTSC();
    v21 = v11 - *(__int64 *)&m_6c;
    v26 = v28 - *(__int64 *)&m_74;
    *(__int64 *)&m_6c = v11;
    *(__int64 *)&m_74 = v28;
    QueryPerformanceFrequency((int)&v5);
    *(double *)a0 = (double)v21 / (double)v5;
    *(double *)a1 = *(double *)a0 / (double)v26;
}
