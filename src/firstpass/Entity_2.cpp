// First pass, Entity.cpp.

#include "firstpass.h"

struct S56 { int m[14]; };
struct S60 { int m[15]; };

// member functions of any class
struct Unk {
    int Func_004187e0();
    int Func_00420ce0();
    int Func_00422650();
    int Func_004228c0();
};

class Class_00420ce0 : public Unk {
public:
    int Func_00420ce0();
};

int Class_00420ce0::Func_00420ce0()
{
    S56 v11;
    S60 v5;

    ((Unk *)((int)this + 224))->Func_00422650();
    ((Unk *)((int)this + 212))->Func_004187e0();
    ((Unk *)((int)this + 200))->Func_004187e0();
    ((Unk *)((int)this + 188))->Func_004187e0();
    return ((Unk *)((int)this + 176))->Func_004228c0();
}
