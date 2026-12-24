// First pass, functions 0x00450000 to 0x0045ffff.

#include "firstpass.h"

// member functions of any class
struct Unk {
    int Func_00455950();
    int Func_0045a610(const char *, int, int, int);
};

class Class_00455950 : public Unk {
public:
    int Func_00455950();
};

int Class_00455950::Func_00455950()
{
    Func_0045a610("Model Frags", 0x8cc, 0, 7);
    return (int)this;
}
