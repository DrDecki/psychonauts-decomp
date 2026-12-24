// First pass, functions 0x00650000 to 0x0065ffff.

#include "firstpass.h"

// member functions of any class
struct Unk {
    int Func_00659710();
    int Func_00659bb0();
};

class ELevelPage : public Unk {
public:
    int Func_00659710();
};

int ELevelPage::Func_00659710()
{
    return Func_00659bb0();
}
