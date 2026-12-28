// First pass, Texture.cpp.

#include "firstpass.h"

// member functions of any class
struct Unk {
    int Func_00689820(int);
    int Func_00689a40(int);
    int Func_00689ae0(int);
};

class Class_0067a9e0 : public Unk {
public:
    int Func_00689820(int a0);

    char pad0[0x4];
    int m_4;
};

int Class_0067a9e0::Func_00689820(int a0)
{
    int v11;
    int v5;

    v5 = ((Unk *)m_4)->Func_00689ae0(a0);
    v11 = *(int *)(v5 + 8);
    _aligned_free((void *)v11);
    *(int *)(v5 + 8) = 0;
    return ((Unk *)m_4)->Func_00689a40(v5);
}
