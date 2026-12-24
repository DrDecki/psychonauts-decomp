// First pass, Mesh.cpp.

#include "firstpass.h"

struct S256 { int m[64]; };

// globals, named after their address
extern int g_782f24;

int Func_004946b0(int, int, int, float, int);

class EAnimManager {
public:
    int Get_00409a40(int, float, int);
};

class EMesh {
public:
    int ReadSkelAnim(int a0, float a1, unsigned char a2, int a3);
    bool loadBlendAnim(int, int, int, int, float, int, int);

    char pad0[0x14];
    int m_14;
    int m_18;
    char pad1c[0x38];
    int m_54;
};

class ESkelAnim {
public:
    int HACK_SetAnimCompletionName(int);
    bool LoadEventAnim(int, int, int);
};

// EMesh::ReadSkelAnim(char const*, float, bool, ELoadAnimArgs const&)
int EMesh::ReadSkelAnim(int a0, float a1, unsigned char a2, int a3)
{
    int v70;
    int v59;
    unsigned char v45;
    int v39;
    S256 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (!((unsigned int)m_54 >> 5 & 0x7ffffff)) {
        return 0;
    }
    v11 = 0;
    if (*(unsigned char *)(a3 + 12)) {
        v11 = v11 | 2;
    }
    v39 = g_782f24;
    v5 = ((EAnimManager *)v39)->Get_00409a40(a0, *(float *)a3, v11);
    if (v5 == 0) {
        return 0;
    }
    v21 = Func_004946b0(v5, (int)this, *(int *)(a3 + 4), a1, a2);
    if (v21 == 0) {
        return 0;
    }
    ((ESkelAnim *)v21)->HACK_SetAnimCompletionName(a0);
    ((ESkelAnim *)v21)->LoadEventAnim(a2, *(int *)(v21 + 64), m_14);
    v45 = *(unsigned char *)(m_18 + 120);
    if (v45) {
        v59 = *(int *)(v5 + 92);
        if (v59 != 0) {
            v70 = *(int *)(*(int *)(v21 + 4) + 24);
            _snprintf((char *)(int)&v28, 255, "%s", v70);
            _snprintf((char *)((int)&v39 + strlen((const char *)(int)&v28)), 4, ".pba");
            loadBlendAnim((int)&v28, a2, 0, v21, a1, 0, 0);
        }
    }
    return v21;
}
