// First pass, EEventAnimChannel.cpp.

#include "firstpass.h"

// member functions of any class
struct Unk {
    void Func_005e5c10(int);
    int Func_005e5c60();
    void Func_005e5cc0();
    int Func_005e5d70(float);
};

class Class_005e5c10 : public Unk {
public:
    void Func_005e5c10(int a0);

    float m_0;
};

class Class_005e5c60 : public Unk {
public:
    int Func_005e5c60();

    char pad0[0x40];
    int m_40;
    float m_44;
    float m_48;
    char pad4c[0xc];
    int m_58;
};

class Class_005e5cc0 : public Unk {
public:
    void Func_005e5cc0();
};

class EEventAnimKey : public Unk {
public:
    void loadFromMemory(float a0);

    char pad0[0x40];
    int m_40;
};

class EMemFile : public Unk {
public:
    int Read(int, int, int);
};

void Class_005e5c10::Func_005e5c10(int a0)
{
    int v5;

    ((EMemFile *)a0)->Read((int)&v5, 4, 1);
    ((EMemFile *)a0)->Read((int)this + 4, 4, 1);
    m_0 = (float)(unsigned int)v5;
}

int Class_005e5c60::Func_005e5c60()
{
    int v5;

    m_44 = 0.0f;
    m_48 = 1.0f;
    v5 = 0;
    for (; (unsigned int)v5 < 16; v5 = v5 + 1) {
        ((int *)(int)this)[v5] = 0;
    }
    m_40 = 0;
    m_58 = 0;
    return (int)this;
}

void Class_005e5cc0::Func_005e5cc0()
{
}

// EEventAnimKey::loadFromMemory(EMemFile&)
void EEventAnimKey::loadFromMemory(float a0)
{
    if (m_40 != 0 && Slot(*(int *)(m_40 + 8)) != 0) {
        Func_005e5d70(a0);
    }
}
