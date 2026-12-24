// First pass, functions 0x00630000 to 0x0063ffff.

#include "firstpass.h"

// member functions of any class
struct Unk {
    int Func_00637ff0(int);
    int Func_006387a0(const char *, const char *, int);
};

class Class_00637ff0 : public Unk {
public:
    int Func_00637ff0(int a0);

    char pad0[0x20];
    int m_20;
    char pad24[0x4];
    int m_28;
};

int Class_00637ff0::Func_00637ff0(int a0)
{
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = 0;
    for (; (unsigned int)v5 < ((unsigned int)m_20 >> 5 & 0x7ffffff); v5 = v5 + 1) {
        v21 = v5 * 0x230 + m_28;
        if (!_stricmp((const char *)v21, (const char *)a0)) {
            return v5 * 0x230 + m_28;
        }
    }
    Func_006387a0("Temp", "raz", a0);
    v11 = 0;
    for (; (unsigned int)v11 < ((unsigned int)m_20 >> 5 & 0x7ffffff); v11 = v11 + 1) {
        v26 = v11 * 0x230 + m_28;
        if (!_stricmp((const char *)v26, (const char *)a0)) {
            return v11 * 0x230 + m_28;
        }
    }
    return 0;
}
