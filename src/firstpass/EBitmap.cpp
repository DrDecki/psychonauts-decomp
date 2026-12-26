// First pass, EBitmap.cpp.

#include "firstpass.h"

// member functions of any class
struct Unk {
    int Func_006ab7a0();
};

int Func_006ed156(int, int, int);

class EBitmap : public Unk {
public:
    int Construct();
    void Destruct();
    void Reset();
    bool Init(int a0, int a1, unsigned int a2, const char *str, bool a4);
    int Depth();
    int Resize(int a0, int a1);
    bool Init(int, int, int, int, int);

    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    unsigned char m_14;
    unsigned char m_15;
    unsigned char m_16;
    char pad17[0x1];
    int m_18;
    int m_1c;
    int m_20;
};

// EBitmap::EBitmap()
int EBitmap::Construct()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_c = -1;
    m_10 = -1;
    m_14 = 0;
    m_15 = 0;
    m_16 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    return (int)this;
}

// EBitmap::~EBitmap()
void EBitmap::Destruct()
{
    Func_006ab7a0();  // EBitmap::Reset()
}

// EBitmap::Reset()
void EBitmap::Reset()
{
    int v11;
    int v5;

    if (m_0 != 0 && !m_15) {
        v5 = m_0;
        _aligned_free((void *)v5);
        m_0 = 0;
    }
    v11 = m_20;
    _aligned_free((void *)v11);
    m_20 = 0;
    m_4 = 0;
    m_8 = 0;
    m_c = -1;
    m_10 = -1;
}

// EBitmap::Init(long, long, unsigned int, char const*, bool)
bool EBitmap::Init(int a0, int a1, unsigned int a2, const char *str, bool a4)
{
    int v5;

    m_16 = 0;
    m_18 = 1;
    m_c = a2;
    m_10 = a2;
    v5 = Depth();
    if (str == 0 || a4) {
        m_0 = K((int)_aligned_malloc(a0 * a1 * (v5 / 8), 16));
        if (a4) {
            Func_006ed156(m_0, (int)str, a0 * a1 * (v5 / 8));  // msvcr90.dll!memcpy
        }
    } else {
        m_0 = (int)str;
        m_15 = 1;
    }
    m_4 = a0;
    m_8 = a1;
    if (a2 == 0 || a2 == 3 || a2 == 2) {
        m_14 = 1;
    } else {
        m_14 = 0;
    }
    return true;
}

// EBitmap::Depth()
int EBitmap::Depth()
{
    switch (m_c) {
    case 6:
    case 7:
        return 8;
    case 2:
    case 3:
    case 5:
        return 16;
    case 1:
        return 24;
    case 0:
        return 32;
    }
    return 0;
}

// EBitmap::Resize(int, int)
int EBitmap::Resize(int a0, int a1)
{
    int v94;
    int v93;
    int v92;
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

    if (m_c != 1) {
        return 0;
    }
    v70 = Depth() >> 3;
    v94 = (int)_aligned_malloc(36, 16);
    v21 = v94 != 0 ? ((EBitmap *)v94)->Construct() : 0;
    ((EBitmap *)v21)->Init(a0, a1, m_c, 0, 0);
    v11 = (m_4 << 16) / a0;
    v28 = v11 & 0xffff;
    v11 = (unsigned int)v11 >> 16;
    v59 = (m_8 << 16) / a1;
    v5 = v59 & 0xffff;
    v59 = (unsigned int)v59 >> 16;
    v45 = *(int *)v21;
    v39 = m_0;
    v39 = m_4 * v70 * ((unsigned int)v59 >> 1) + v39;
    v26 = (unsigned int)v5 >> 1;
    v92 = 0;
    for (; v92 < a1; v92 = v92 + 1) {
        v83 = v39;
        v83 = ((unsigned int)v11 >> 1) * v70 + v83;
        v91 = (unsigned int)v28 >> 2;
        v93 = 0;
        for (; v93 < a0; v93 = v93 + 1) {
            Func_006ed156(v45, v83, v70);  // msvcr90.dll!memcpy
            v45 = v45 + v70;
            v83 = v70 * v11 + v83;
            v91 = v91 + v28;
            if ((v91 & -0x10000)) {
                v83 = v83 + v70;
                v91 = v91 & 0xffff;
            }
        }
        v39 = m_4 * v70 * v59 + v39;
        v26 = v26 + v5;
        if ((v26 & -0x10000)) {
            v39 = m_4 * v70 + v39;
            v26 = v26 & 0xffff;
        }
    }
    return v21;
}
