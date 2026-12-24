// First pass, function 0x006a9210.

#include "firstpass.h"

struct Unk {
    int Func_006a8ca0(int, int, int, int);
    bool Func_006a9210(int, int);
};
bool Func_006a8490(int);
class Class_006a9210 : public Unk {
public:
    bool Func_006a9210(int a0, int a1);
};
bool Class_006a9210::Func_006a9210(int a0, int a1)
{
    int v21;
    int v11;
    int v5;
    v11 = 0;
    v21 = 0;
    v5 = Func_006a8ca0(a0, a1, (int)&v11, (int)&v21);
    if (v11 != 0 && v21 != 0) {
        return true;
    }
    if (v5 == 0) {
        return false;
    }
    if (a1 == 1 || a1 == 2) {
        return true;
    }
    return Func_006a8490(v5);
}
