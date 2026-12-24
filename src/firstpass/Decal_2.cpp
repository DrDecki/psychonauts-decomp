// First pass, Decal.cpp.

#include "firstpass.h"

struct S52 { int m[13]; };

// member functions of any class
struct Unk {
    int Func_0041b5d0();
    int Func_0041b5f0();
    int Func_0041b6c0();
};

class Class_0041b5d0 : public Unk {
public:
    int Func_0041b5d0();
};

int Class_0041b5d0::Func_0041b5d0()
{
    S52 v5;

    Func_0041b5f0();
    return ((Unk *)((int)this + 72))->Func_0041b6c0();
}
