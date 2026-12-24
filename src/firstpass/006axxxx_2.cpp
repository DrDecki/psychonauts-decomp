// First pass, functions 0x006a0000 to 0x006affff.

#include "firstpass.h"

struct S12 { int m[3]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_7933e0_c;

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00433e50(int, int);
    int Func_00692760(int);
    int Func_006a0380(float, float, float, float, float, int, int, int);
    int Func_006a04f0(int);
};

float Func_00401640(float, float);
int Func_00692480(int, int, int, int);
int Func_006924d0(int, float, float, float, float);
int Func_00692660(int, float, float, float, float);
void Func_006a7320(int, int, int, unsigned char);
int Func_006a7390();

class Class_006a0380 : public Unk {
public:
    int Func_006a0380(float a0, float a1, float a2, float a3, float a4, int a5, int a6, int a7);
};

int Class_006a0380::Func_006a0380(float a0, float a1, float a2, float a3, float a4, int a5, int a6, int a7)
{
    A64 v92;
    int v91;
    A64 v83;
    A64 v70;
    int v59;
    A64 v45;
    A64 v39;
    float v28;
    A64 v26;
    A64 v21;
    S12 v11;
    A64 v5;

    ((Unk *)Func_00692480((int)&v21, a5, ((Unk *)a5)->Func_00401dc0((int)&v11, a6), a7))->Func_00692760((int)&v5);
    memcpy((void *)&v26, (void *)&g_7933e0_c, 64);
    if (a0 != 0.0f) {
        v28 = Func_00401640(a1, a2);
        v59 = ((Unk *)Func_006924d0((int)&v45, a0, v28, a3, a4))->Func_00692760((int)&v39);
        memcpy((void *)&v26, (void *)v59, 64);
    } else {
        v91 = ((Unk *)Func_00692660((int)&v83, a1, a2, a3, a4))->Func_00692760((int)&v70);
        memcpy((void *)&v26, (void *)v91, 64);
    }
    return Func_006a04f0(((Unk *)&v5)->Func_00433e50((int)&v92, (int)&v26));
}

void Func_006a7320(int a0, int a1, int a2, unsigned char a3)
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
