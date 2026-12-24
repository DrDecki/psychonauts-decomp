// First pass, VisibilityTree.cpp.

#include "firstpass.h"

// member functions of any class
struct Unk {
    void Func_00489a30();
};

int Func_00489ca0();
int Func_00489d00();

class Class_00489a30 : public Unk {
public:
    void Func_00489a30();

    int m_0;
};

class EOctree : public Unk {
public:
    bool Walk(int, int, int, int);
};

void Class_00489a30::Func_00489a30()
{
    ((EOctree *)m_0)->Walk((int)&Func_00489ca0, (int)&Func_00489d00, 0, 0);
}
