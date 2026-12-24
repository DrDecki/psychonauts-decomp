// First pass, functions 0x00430000 to 0x0043ffff.

#include "firstpass.h"

// member functions of any class
struct Unk {
    int Func_004211d0();
    int Func_00437060(int);
    void Func_0043c890();
};

int Func_005cfee0(int, const char *, int, int, const char *, int);

class EMeshEntity : public Unk {
public:
    void Func_0043c890();

    char pad0[0xc];
    int m_c;
    char pad10[0x54];
    int m_64;
    char pad68[0x40];
    int m_a8;
};

void EMeshEntity::Func_0043c890()
{
    int v11;
    int v5;

    Func_004211d0();
    v5 = m_c;
    if (v5 != 0) {
        Func_005cfee0(v5, "DomainSleep", v5, 1, "i", (unsigned int)m_64 >> 5 & 1);
    }
    v11 = m_a8;
    ((Unk *)v11)->Func_00437060((unsigned int)m_64 >> 5 & 1);
}
