// First pass, AnimManager.cpp.

#include "firstpass.h"

struct S56 { int m[14]; };

// member functions of any class
struct Unk {
    int Func_0040aba0();
    int Func_0040ac00(int, int, int);
};

class Class_0040aba0 : public Unk {
public:
    int Func_0040aba0();

    int m_0;
    int m_4;
};

int Class_0040aba0::Func_0040aba0()
{
    int v26;
    int v21;
    S56 v11;
    int v5;

    v26 = m_4;
    v21 = m_0;
    if (K(1)) {
        v5 = v26;
        for (; v5 < v26 + 1; v5 = v5 + 1) {
        }
    }
    return ((Unk *)v21)->Func_0040ac00(4, v26, 1);
}
