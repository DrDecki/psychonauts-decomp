// First pass, functions 0x00620000 to 0x0062ffff.

#include "firstpass.h"

// member functions of any class
struct Unk {
    int Func_00627d10(int, int, int);
    int Func_00628e60();
    int Func_00629440(int, int, int);
};

class Class_00627d10 : public Unk {
public:
    int Func_00627d10(int a0, int a1, int a2);

    char pad0[0x13c];
    int m_13c;
};

int Class_00627d10::Func_00627d10(int a0, int a1, int a2)
{
    return ((Unk *)((Unk *)m_13c)->Func_00628e60())->Func_00629440(a0, a1, a2);
}
