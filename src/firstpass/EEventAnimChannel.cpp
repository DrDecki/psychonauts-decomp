// First pass, EEventAnimChannel.cpp.

#include "firstpass.h"

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V24_bi {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual bool Call(int);
};

// member functions of any class
struct Unk {
    int Func_005e5c60();
    void Func_005e5cc0();
    void Func_005e5cd0(int, int, int);
    void Func_005e5d10(int);
    void Func_005e5d30(float);
    int Func_005e5d70(float);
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

class Class_005e5cd0 : public Unk {
public:
    void Func_005e5cd0(int a0, int a1, int a2);

    char pad0[0x40];
    int m_40;
};

class Class_005e5d10 : public Unk {
public:
    void Func_005e5d10(int a0);

    char pad0[0x40];
    int m_40;
};

class Class_005e5d30 : public Unk {
public:
    void Func_005e5d30(float a0);

    char pad0[0x40];
    int m_40;
};

class EEventAnimChannel : public Unk {
public:
    int update(float a0, int a1, EEntity *entity, bool a3);

    char pad0[0x4];
    int m_4;
    int m_8;
    char padc[0x4];
    int m_10;
};

class EEventAnimKey : public Unk {
public:
    void loadFromMemory(EMemFile &memFile);

    float m_0;
};

class EMemFile : public Unk {
public:
    int Read(void *, int, int);
};

// EEventAnimChannel::update(float, unsigned int, EEntity*, bool)
int EEventAnimChannel::update(float a0, int a1, EEntity *entity, bool a3)
{
    int v70;
    float v59;
    int v45;
    float v39;
    int v28;
    int v26;
    float v21;
    int v11;
    int v5;

    if (m_10 == 0) {
        return -1;
    }
    if ((unsigned int)a1 >= m_8) {
        return -1;
    }
    while (((unsigned int)a1 < m_8) && (v39 = *(float *)(a1 * 12 + m_10), v39 < a0)) {
        v28 = 0;
        v26 = 0;
        v21 = 0.0f;
        v11 = 0;
        v45 = m_4;
        v28 = v45;
        v26 = a1;
        v5 = 0;
        v59 = *(float *)(a1 * 12 + m_10);
        v21 = v59;
        v70 = *(int *)(m_10 + a1 * 12 + 8);
        v11 = v70;
        if (a3 && ((V24_bi *)entity)->Call((int)&v28)) {
            return -2;
        }
        a1 = a1 + 1;
    }
    return a1;
}

// EEventAnimKey::loadFromMemory(EMemFile&)
void EEventAnimKey::loadFromMemory(EMemFile &memFile)
{
    int v5;

    ((EMemFile *)&memFile)->Read((void *)&v5, 4, 1);
    ((EMemFile *)&memFile)->Read((void *)((int)this + 4), 4, 1);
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

void Class_005e5cd0::Func_005e5cd0(int a0, int a1, int a2)
{
    int v5;

    UNUSED(this);
    if (m_40 != 0) {
        v5 = 0;
        for (; (unsigned int)v5 < 16; v5 = v5 + 1) {
            ((int *)(int)this)[v5] = 0;
        }
    }
}

void Class_005e5d10::Func_005e5d10(int a0)
{
    UNUSED(this);
    m_40 = 0;
}

void Class_005e5d30::Func_005e5d30(float a0)
{
    if (m_40 != 0 && Slot(*(int *)(m_40 + 8)) != 0) {
        Func_005e5d70(a0);
    }
}
