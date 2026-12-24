// First pass, functions 0x00540000 to 0x0054ffff.

#include "firstpass.h"

// globals, named after their address
extern int g_78bc20;

// member functions of any class
struct Unk {
    void Func_00544810(int);
    int Func_00546df0(const char *, int);
    int Func_0061faa0(int, int);
    int Func_0064c820();
    int Func_0064cf40(int);
};

class Class_00544810 : public Unk {
public:
    void Func_00544810(int a0);

    char pad0[0x231];
    unsigned char m_231;
    char pad232[0xa];
    int m_23c;
    char pad240[0x3c0];
    float m_600;
    char pad604[0x18];
    int m_61c;
    char pad620[0x18];
    float m_638;
    char pad63c[0x20];
    float m_65c;
    unsigned char m_660;
};

void Class_00544810::Func_00544810(int a0)
{
    int v5;

    ((Unk *)((int)this + 0x244))->Func_0064c820();
    v5 = ((Unk *)((int)this + 0x244))->Func_0064cf40(a0);
    if (m_638 != -1.0f) {
        m_638 = m_638 - RetF(*(float *)(g_78bc20 + 0x148) * 1e+03f);
        if (m_638 <= 0.0f) {
            m_638 = 0.0f;
        }
    }
    switch (v5) {
    case 1:
        Func_00546df0("KeyboardPress", 0);
        m_638 = 5e+02f;
        return;
    case 0:
        if (m_638 == 0.0f) {
            Func_00546df0("KeyboardRelease", 0);
            m_638 = -1.0f;
        }
        return;
    case 2:
        ((Unk *)(g_78bc20 + 0x8930))->Func_0061faa0(m_61c, (int)this + 0x244);
        m_23c = 3;
        m_231 = 0;
        return;
    case 3:
        m_23c = 0;
        m_600 = 0.3f;
        m_65c = 0.0f;
        m_660 = 1;
        Func_00546df0("KeyboardCancel", 0);
    }
}
