// First pass, functions 0x00680000 to 0x0068ffff.

#include "firstpass.h"

// member functions of any class
struct Unk {
    int Func_00683230(int, int, int, int);
    int Func_00683260(int, int, int, int, int);
    int Func_00683290(int, int, int, int, int);
    int Func_00683330(int, int, int, int, int, int);
};

class Class_0067a9e0 : public Unk {
public:
    int Func_00683230(int a0, int a1, int a2, int a3);
    int Func_00683260(int a0, int a1, int a2, int a3, int a4);
};

int Class_0067a9e0::Func_00683230(int a0, int a1, int a2, int a3)
{
    return Func_00683290(a1, 1, (int)&a0, a2, a3);
}

int Class_0067a9e0::Func_00683260(int a0, int a1, int a2, int a3, int a4)
{
    return Func_00683330(a2, 1, (int)&a0, a1, a3, a4);
}
