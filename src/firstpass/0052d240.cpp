// First pass, function 0x0052d240.

#include "firstpass.h"

extern int g_78c7f0;
extern "C" __declspec(dllimport) int __stdcall CreateThread(int, int, int, int, int, int);
struct Unk {
    int Func_0052d440();
};
void Func_0052d240();
int Func_0052d370();
void Func_0052d240()
{
    int v5;
    if (g_78c7f0 == 0) {
        return;
    }
    *(unsigned char *)(g_78c7f0 + 80) = 0;
    ((Unk *)g_78c7f0)->Func_0052d440();
    *(int *)(g_78c7f0 + 76) = CreateThread(0, 0, (int)&Func_0052d370, 0, 0, (int)&v5);
}
