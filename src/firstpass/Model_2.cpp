// First pass, Model.cpp.

#include "firstpass.h"

// member functions of any class
struct Unk {
    int Func_0045a970(int);
};

class EModelFragManager : public Unk {
public:
    int ModelFragDelete(EModelFrag *modelFrag);
};

// EModelFragManager::ModelFragDelete(EModelFrag*)
int EModelFragManager::ModelFragDelete(EModelFrag *modelFrag)
{
    return Func_0045a970((int)modelFrag);
}
