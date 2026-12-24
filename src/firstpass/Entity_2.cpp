// First pass, Entity.cpp.

#include "firstpass.h"

struct S56 { int m[14]; };
struct S60 { int m[15]; };

// member functions of any class
struct Unk {
    int Func_004187e0();
    int Func_00420ce0();
    int Func_00422650();
    int Func_004228c0();
};

class Class_00420ce0 : public Unk {
public:
    int Func_00420ce0();
};

class EEntity : public Unk {
public:
    void PlaySoundCueWithBabble(int a0, unsigned char a1);
    int PlaySoundCue(int, int, int);

    char pad0[0x2c];
    int m_2c;
    char pad30[0x34];
    int m_64;
};

int Class_00420ce0::Func_00420ce0()
{
    S56 v11;
    S60 v5;

    ((Unk *)((int)this + 224))->Func_00422650();
    ((Unk *)((int)this + 212))->Func_004187e0();
    ((Unk *)((int)this + 200))->Func_004187e0();
    ((Unk *)((int)this + 188))->Func_004187e0();
    return ((Unk *)((int)this + 176))->Func_004228c0();
}

// EEntity::PlaySoundCueWithBabble(unsigned int, bool)
void EEntity::PlaySoundCueWithBabble(int a0, unsigned char a1)
{
    m_64 = m_64 | 8;
    ((Bits32<4, 1> *)&m_64)->v = a1;
    m_2c = a0;
    PlaySoundCue(a0, a1, 1);
}
