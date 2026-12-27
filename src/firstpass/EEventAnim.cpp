// First pass, EEventAnim.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S24 { int m[6]; };
struct S40 { int m[10]; };

struct NCD_005e6560_12 {
    NCD_005e6560_12();
    ~NCD_005e6560_12();
    void *operator new[](size_t size) { return _aligned_malloc(size, 16); }
    void *operator new[](size_t size, Heap *heap) { return (void *)heap->Func_00408ca0(size, 0); }
    char m[12];
};

struct NGD_f12i8i16i0_20 {
    char m[20];
    NGD_f12i8i16i0_20() {
        *(float *)((char *)this + 12) = 0.0f;
        *(int *)((char *)this + 8) = 0;
        *(int *)((char *)this + 16) = 0;
        *(int *)((char *)this + 0) = 0;
    }
    ~NGD_f12i8i16i0_20();
    void *operator new[](size_t size) { return _aligned_malloc(size, 16); }
    void *operator new[](size_t size, Heap *heap) { return (void *)heap->Func_00408ca0(size, 0); }
};

// member functions of any class
struct Unk {
    int Func_005e53c0(int);
    int Func_005e54b0(int);
    int Func_005e5540(int);
};

class Class_005e53c0 : public Unk {
public:
    int Func_005e53c0(int a0);

    char pad0[0x10];
    int m_10;
};

class Class_005e54b0 : public Unk {
public:
    int Func_005e54b0(int a0);
};

class Class_005e5540 : public Unk {
public:
    int Func_005e5540(int a0);
};

class EEventAnim : public Unk {
public:
    int Construct();
    void Destruct();
    int loadFromMemory(char *a0, unsigned int a1);
    unsigned char update(EEventAnimInstance *eventAnimInstance, bool a1);
    void Part_005e55e0_1(int a200, int a201);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
};

class EEventAnimChannel : public Unk {
public:
    int loadFromMemory(EMemFile &);
    int update(float, int, int, int);
};

class EEventAnimTable : public Unk {
public:
    int Destruct();
    int loadFromMemory(EMemFile &, unsigned int);
};

class EMemFile : public Unk {
public:
    int Close();
    int Construct();
    int Destruct();
    bool Open(int, int, int, int);
    int Read(void *, int, int);
};

// EEventAnim::EEventAnim()
int EEventAnim::Construct()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_c = 0;
    m_10 = 0;
    return (int)this;
}

// EEventAnim::~EEventAnim()
void EEventAnim::Destruct()
{
    S40 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_c != 0) {
        v11 = m_c;
        v5 = v11;
        v5 != 0 ? ((Unk *)v5)->Func_005e53c0(3) : 0;
    }
    if (m_10 != 0) {
        v26 = m_10;
        v21 = v26;
        v21 != 0 ? ((Unk *)v21)->Func_005e5540(3) : 0;
    }
}

int Class_005e53c0::Func_005e53c0(int a0)
{
    S8 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if ((a0 & 2)) {
        v26 = *(int *)((int)this - 4);
        v21 = (int)this;
        v21 = K(20) * v26 + v21;
        while ((v26 = v26 - 1) >= 0) {
            v21 = v21 - 20;
            if (*(int *)(v21 + 16) != 0) {
                v11 = *(int *)(v21 + 16);
                v5 = v11;
                v5 != 0 ? ((Unk *)v5)->Func_005e54b0(3) : 0;
            }
        }
        if ((a0 & 1)) {
            _aligned_free((void *)((int)this - 4));
        }
        return (int)this - 4;
    }
    if (m_10 != 0) {
        v39 = m_10;
        v28 = v39;
        v28 != 0 ? ((Unk *)v28)->Func_005e54b0(3) : 0;
    }
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_005e54b0::Func_005e54b0(int a0)
{
    int v11;
    int v5;

    if ((a0 & 2)) {
        v11 = *(int *)((int)this - 4);
        v5 = (int)this;
        v5 = K(12) * v11 + v5;
        while ((v11 = v11 - 1) >= 0) {
            v5 = v5 - 12;
        }
        if ((a0 & 1)) {
            _aligned_free((void *)((int)this - 4));
        }
        return (int)this - 4;
    }
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

int Class_005e5540::Func_005e5540(int a0)
{
    int v11;
    int v5;

    if ((a0 & 2)) {
        v11 = *(int *)((int)this - 4);
        v5 = (int)this;
        v5 = K(12) * v11 + v5;
        while ((v11 = v11 - 1) >= 0) {
            v5 = v5 - 12;
            ((EEventAnimTable *)v5)->Destruct();
        }
        if ((a0 & 1)) {
            _aligned_free((void *)((int)this - 4));
        }
        return (int)this - 4;
    }
    ((EEventAnimTable *)this)->Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

inline void EEventAnim::Part_005e55e0_1(int a200, int a201)
{
    *(int *)a200 = a201;
}

// EEventAnim::loadFromMemory(char*, unsigned int)
int EEventAnim::loadFromMemory(char *a0, unsigned int a1)
{
    float v39;
    int v28;
    int v26;
    int v21;
    int v11;
    S24 v5;

    ((EMemFile *)&v5)->Construct();
    if (((EMemFile *)&v5)->Open((int)a0, a1, 1, 0)) {
        ((EMemFile *)&v5)->Read((void *)&v11, 4, 1);
        ((EMemFile *)&v5)->Read((void *)&v21, 4, 1);
        ((EMemFile *)&v5)->Read((void *)this, 4, 1);
        ((EMemFile *)&v5)->Read((void *)((int)this + 4), 4, 1);
        m_10 = (int)new NCD_005e6560_12[m_4];
        v26 = 0;
        for (; (unsigned int)v26 < m_4; v26 = v26 + 1) {
            ((EEventAnimTable *)(v26 * 12 + m_10))->loadFromMemory(*(EMemFile *)&v5, v21);
        }
        ((EMemFile *)&v5)->Read((void *)((int)this + 8), 4, 1);
        m_c = (int)new NGD_f12i8i16i0_20[m_8];
        v28 = 0;
        for (; (unsigned int)v28 < m_8; v28 = v28 + 1) {
            Part_005e55e0_1(v28 * 20 + m_c, v28 * 12 + m_10);
            ((EEventAnimChannel *)(v28 * 20 + m_c))->loadFromMemory(*(EMemFile *)&v5);
            *(int *)(Slot(v28 * 20 + m_c) + 4) = v28;
            v39 = *(float *)(m_c + v28 * 20 + 12) / 3e+01f;
        }
        ((EMemFile *)&v5)->Close();
    }
    return ((EMemFile *)&v5)->Destruct();
}

// EEventAnim::update(EEventAnimInstance*, bool) const
unsigned char EEventAnim::update(EEventAnimInstance *eventAnimInstance, bool a1)
{
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    v5 = 1;
    v21 = 0;
    for (; (unsigned int)v21 < m_8; v21 = v21 + 1) {
        if (((int *)eventAnimInstance)[v21] != -1) {
            v11 = ((EEventAnimChannel *)(v21 * 20 + m_c))->update((float)(*(float *)((int)eventAnimInstance + 68) * 3e+01f), ((int *)eventAnimInstance)[v21], *(int *)((int)eventAnimInstance + 84), a1);
        } else {
            v11 = ((int *)eventAnimInstance)[v21];
        }
        if (v11 == -2) {
            return 0;
        }
        ((int *)eventAnimInstance)[v21] = v11;
        if (((int *)eventAnimInstance)[v21] != -1) {
            v5 = 0;
        }
    }
    if (v5 && *(unsigned char *)((int)eventAnimInstance + 76) && *(float *)((int)eventAnimInstance + 68) >= *(float *)((int)eventAnimInstance + 80)) {
        v26 = 0;
        for (; (unsigned int)v26 < 16; v26 = v26 + 1) {
            ((int *)eventAnimInstance)[v26] = 0;
        }
        *(float *)((int)eventAnimInstance + 68) = *(float *)((int)eventAnimInstance + 68) - *(float *)((int)eventAnimInstance + 80);
    }
    return v5;
}
