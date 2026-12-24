// First pass, Profiler.cpp.

#include "firstpass.h"

int Func_006a7390();

class EProfilerStats {
public:
    static void Sort(int a0, int a1, int a2, unsigned char a3);
};

// EProfilerStats::Sort(EProfileZoneStats**, unsigned int, unsigned int, bool)
void EProfilerStats::Sort(int a0, int a1, int a2, unsigned char a3)
{
    float v21;
    int v11;
    int v5;

    v5 = a3 ? 24 : 0;
    v11 = 0;
    for (; (unsigned int)v11 < a1; v11 = v11 + 1) {
        v21 = ((float *)(((int *)a0)[v11] + v5))[a2];
        *(float *)(((int *)a0)[v11] + 76) = v21;
    }
    qsort((void *)a0, a1, 4, (int (__cdecl *)(const void *, const void *))(int)&Func_006a7390);
}
