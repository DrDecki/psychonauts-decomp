// First pass, Sprite.cpp.

#include "firstpass.h"

struct N4 {
    char m[4];
    void *operator new[](unsigned int size) { return _aligned_malloc(size, 16); }
};

// globals, named after their address
extern int g_78bc20;

// member functions of any class
struct Unk {
    int Func_0047ddc0(int);
    int Func_0047ddf0(int, int, int);
};

int Func_0047d990();

class ERenderer : public Unk {
public:
    int LockVertexBuffer(unsigned int, unsigned int, unsigned int, unsigned int);
    int UnlockVertexBuffer(unsigned int);
};

class ESpriteManager : public Unk {
public:
    void PreprocessAll();

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    char pad10[0x10];
    int m_20;
};

// ESpriteManager::PreprocessAll()
void ESpriteManager::PreprocessAll()
{
    int v91;
    int v83;
    int v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (*(int *)(m_0 + 16) == 0) {
        return;
    }
    if (m_4 == 0 || m_8 < *(int *)(m_0 + 12)) {
        v91 = m_4;
        _aligned_free((void *)v91);
        m_4 = 0;
        m_4 = ((int)new N4[*(int *)(m_0 + 12)]);
        m_8 = *(int *)(m_0 + 12);
    }
    m_c = 0;
    v5 = 0;
    v21 = Elem<24, 72>(m_0, v5);
    for (; v5 <= *(int *)(m_0 + 20); v5 = v5 + 1, v21 = v21 + 72) {
        if (Bool((int)(*(int *)v21 != 0))) {
            ((int *)m_4)[m_c] = *(int *)v21;
            m_c = m_c + 1;
        }
    }
    ((Unk *)m_0)->Func_0047ddf0(m_4, m_c, (int)&Func_0047d990);
    m_20 = (unsigned int)(m_20 + 1) % 3;
    v45 = ((ERenderer *)*(int *)(g_78bc20 + 0x194))->LockVertexBuffer(((int *)((int)this + 20))[m_20], 0x4000, 0, 0);
    v39 = 0;
    v28 = m_c * 6;
    v26 = 0;
    v11 = v28 / 6;
    v59 = 0;
    for (; v59 < v11; v59 = v59 + 1, v26 = v26 + 1) {
        v70 = ((Unk *)m_0)->Func_0047ddc0(((int *)m_4)[v26]);
        v83 = *(int *)(v70 + 16);
        if (*(int *)(g_78bc20 + 0x228) == 0 && (*(int *)(v70 + 68) & 4)) {
            v83 = 0;
        }
        if (*(int *)(g_78bc20 + 0x228) == 4 && !(*(int *)(v70 + 68) & 4)) {
            v83 = 0;
        }
        *(float *)(v45 + v39 * 24) = *(float *)(v70 + 36);
        *(float *)(v45 + v39 * 24 + 4) = *(float *)(v70 + 40);
        *(float *)(v45 + v39 * 24 + 8) = 0.0f;
        *(int *)(v45 + v39 * 24 + 12) = v83;
        *(float *)(v45 + v39 * 24 + 16) = *(float *)(v70 + 20);
        *(float *)(v45 + v39 * 24 + 20) = *(float *)(v70 + 24);
        v39 = v39 + 1;
        *(float *)(v45 + v39 * 24) = *(float *)(v70 + 44);
        *(float *)(v45 + v39 * 24 + 4) = *(float *)(v70 + 48);
        *(float *)(v45 + v39 * 24 + 8) = 0.0f;
        *(int *)(v45 + v39 * 24 + 12) = v83;
        *(float *)(v45 + v39 * 24 + 16) = *(float *)(v70 + 28);
        *(float *)(v45 + v39 * 24 + 20) = *(float *)(v70 + 24);
        v39 = v39 + 1;
        *(float *)(v45 + v39 * 24) = *(float *)(v70 + 60);
        *(float *)(v45 + v39 * 24 + 4) = *(float *)(v70 + 64);
        *(float *)(v45 + v39 * 24 + 8) = 0.0f;
        *(int *)(v45 + v39 * 24 + 12) = v83;
        *(float *)(v45 + v39 * 24 + 16) = *(float *)(v70 + 28);
        *(float *)(v45 + v39 * 24 + 20) = *(float *)(v70 + 32);
        v39 = v39 + 1;
        *(float *)(v45 + v39 * 24) = *(float *)(v70 + 36);
        *(float *)(v45 + v39 * 24 + 4) = *(float *)(v70 + 40);
        *(float *)(v45 + v39 * 24 + 8) = 0.0f;
        *(int *)(v45 + v39 * 24 + 12) = v83;
        *(float *)(v45 + v39 * 24 + 16) = *(float *)(v70 + 20);
        *(float *)(v45 + v39 * 24 + 20) = *(float *)(v70 + 24);
        v39 = v39 + 1;
        *(float *)(v45 + v39 * 24) = *(float *)(v70 + 60);
        *(float *)(v45 + v39 * 24 + 4) = *(float *)(v70 + 64);
        *(float *)(v45 + v39 * 24 + 8) = 0.0f;
        *(int *)(v45 + v39 * 24 + 12) = v83;
        *(float *)(v45 + v39 * 24 + 16) = *(float *)(v70 + 28);
        *(float *)(v45 + v39 * 24 + 20) = *(float *)(v70 + 32);
        v39 = v39 + 1;
        *(float *)(v45 + v39 * 24) = *(float *)(v70 + 52);
        *(float *)(v45 + v39 * 24 + 4) = *(float *)(v70 + 56);
        *(float *)(v45 + v39 * 24 + 8) = 0.0f;
        *(int *)(v45 + v39 * 24 + 12) = v83;
        *(float *)(v45 + v39 * 24 + 16) = *(float *)(v70 + 20);
        *(float *)(v45 + v39 * 24 + 20) = *(float *)(v70 + 32);
        v39 = v39 + 1;
    }
    ((ERenderer *)*(int *)(g_78bc20 + 0x194))->UnlockVertexBuffer(((int *)((int)this + 20))[m_20]);
}
