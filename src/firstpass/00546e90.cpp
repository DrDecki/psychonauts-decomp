// First pass, function 0x00546e90.

#include "firstpass.h"

extern int g_78bc20;
struct Unk {
    int Func_00546e90(int);
};
class Class_00546e90 : public Unk {
public:
    int Func_00546e90(int a0);
};
int Class_00546e90::Func_00546e90(int a0)
{
    int v11;
    int v5;
    if (a0 > 2) {
        a0 = 2;
    }
    if (a0 < 0) {
        a0 = 0;
    }
    v5 = *(int *)(g_78bc20 + 0x8c80) + a0 * 0x1724 + 20;
    v11 = *(int *)(v5 + 0x16f4);
    return v11;
}
