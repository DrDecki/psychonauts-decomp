// First pass, function 0x006a8b70.

#include "firstpass.h"

struct S20 { int m[5]; };
struct S40 { int m[10]; };
struct Unk {
    int Func_0040ba30(int, int);
    void Func_006a8b70(int);
    int Func_006a8ca0(int, int, int, int);
    int Func_006a9a20(int, int);
};
int Func_006aa4a0(int);
class Class_006a8b70 : public Unk {
public:
    void Func_006a8b70(int a0);
    char pad0[0x28];
    int m_28;
};
void Class_006a8b70::Func_006a8b70(int a0)
{
    int v39;
    S40 v28;
    int v26;
    S20 v21;
    int v11;
    int v5;
    v5 = Func_006aa4a0(a0);
    if (v5 != 0) {
        v26 = ((Unk *)((int)this + 32))->Func_006a9a20(0, 1);
        v11 = (v26 << 4) + m_28;
        v39 = Func_006a8ca0(a0, 9, 0, 0);
        ((Unk *)v11)->Func_0040ba30(v39, -1);
        *(int *)(v11 + 12) = v5;
    }
}
