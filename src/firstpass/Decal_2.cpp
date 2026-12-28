// First pass, Decal.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S52 { int m[13]; };

struct N4 {
    char m[4];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

// globals, named after their address
extern int g_78bc20;

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    float Func_004134e0();
    int Func_00418cb0(int, int);
    int Func_0041b5d0();
    int Func_0041b5f0();
    int Func_0041b6c0();
    int Func_0041bc00(int);
    int Func_0041bdd0(int);
    int Func_0041be00(int, int, int);
};

int Func_0041b4c0();

class Class_0041b5d0 : public Unk {
public:
    int Func_0041b5d0();
};

class EDecalManager : public Unk {
public:
    void PreprocessAll();
    void Part_00419820_9(int v21, float v39, int v92);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
};

inline void EDecalManager::Part_00419820_9(int v21, float v39, int v92)
{
    S16 v91;
    *(S12 *)&v91 = *(S12 *)(v21 + 16);
    ((float *)&v91)[3] = v39;
    ((Unk *)v92)->Func_00418cb0((int)&v91, 0);
}

// EDecalManager::PreprocessAll()
void EDecalManager::PreprocessAll()
{
    int v83;
    float v70;
    int v59;
    float v45;
    int v39;
    unsigned char v28;
    unsigned char v26;
    unsigned char v21;
    unsigned char v11;
    int v5;

    v11 = 0;
    m_c = 0;
    m_10 = 0;
    if (*(int *)(m_0 + 16) == 0) {
        return;
    }
    v45 = KD(*(double *)(g_78bc20 + 0x150));
    if (m_4 == 0 || m_8 < *(int *)(m_0 + 12)) {
        v83 = m_4;
        _aligned_free((void *)v83);
        m_4 = 0;
        m_4 = ((int)new N4[*(int *)(m_0 + 12)]);
        m_8 = *(int *)(m_0 + 12);
    }
    v5 = 0;
    v39 = Elem<24, 108>(m_0, v5);
    for (; v5 <= *(int *)(m_0 + 20); v5 = v5 + 1, v39 = v39 + 108) {
        if (Bool((int)(*(int *)v39 != 0))) {
            if (v45 > *(float *)(v39 + 92) && *(float *)(v39 + 92) >= 0.0f) {
                ((Unk *)m_0)->Func_0041bc00(v39);
            } else {
                ((int *)m_4)[m_c] = *(int *)v39;
                m_c = m_c + 1;
                if ((*(int *)(v39 + 88) & 1)) {
                    v11 = 1;
                }
            }
        }
    }
    *(unsigned char *)(g_78bc20 + 0x8492) = v11;
    if (m_c == 0) {
        return;
    }
    ((Unk *)m_0)->Func_0041be00(m_4, m_c, (int)&Func_0041b4c0);
    if (*(unsigned char *)(g_78bc20 + 124)) {
        v59 = 0;
        for (; v59 < m_c; v59 = v59 + 1) {
            v39 = ((Unk *)m_0)->Func_0041bdd0(((int *)m_4)[v59]);
            v70 = ((Unk *)((Unk *)(v39 + 52))->Func_00401dc0((int)&Tm<12>(), v39 + 40))->Func_004134e0() * 0.5f;  // EVec3::Length
            Space<20>();
            Part_00419820_9(v39, v70, (*(int *)(g_78bc20 + 0x1c4)));
        }
    }
}

int Class_0041b5d0::Func_0041b5d0()
{
    S52 v5;

    Func_0041b5f0();
    return ((Unk *)((int)this + 72))->Func_0041b6c0();
}
