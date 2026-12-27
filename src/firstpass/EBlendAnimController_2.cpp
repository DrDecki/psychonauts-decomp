// First pass, EBlendAnimController.cpp.

#include "firstpass.h"

// member functions of any class
struct Unk {
    int Func_0048ee00();
};

class EBlendAnimController : public Unk {
public:
    int Destruct();
    int Construct();

    int m_0;
    char pad4[0x14];
    int m_18;
};

class EBlendAnimManager : public Unk {
public:
    bool releaseBlendAnim(EBlendAnim *);
};

// EBlendAnimController::~EBlendAnimController()
int EBlendAnimController::Destruct()
{
    int v26;
    int v21;
    int v11;
    int v5;

    v26 = m_0;
    v11 = v26;
    v5 = v11;
    while (!IsN(v5)) {
        Space<12>();
        v21 = *(int *)(4 + v5);
        ((EBlendAnimManager *)m_18)->releaseBlendAnim((EBlendAnim *)v21);
        if (v5 == 0) {
        } else {
            v5 = *(int *)v5;
        }
    }
    Construct();
    return Func_0048ee00();
}
