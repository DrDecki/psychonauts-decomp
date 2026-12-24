// First pass, PathAIManager.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S36 { int m[9]; };
struct S40 { int m[10]; };
struct S64 { int m[16]; };
struct S160 { int m[40]; };

// globals, named after their address
extern char g_791508_c;
extern int g_78bc20;

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    float Func_004134e0();
    int Func_00418c80(int, int, int, int);
    int Func_00445ad0(int, int, int);
    int Func_0046dd20(int, int, int);
    void Func_005e7c80(int, int, int, int);
    int Func_005e8040(int, int, int, int);
    int Func_005e8310(int, float);
};

class Class_005e7c80 : public Unk {
public:
    void Func_005e7c80(int a0, int a1, int a2, int a3);
};

class Class_005e8040 : public Unk {
public:
    int Func_005e8040(int a0, int a1, int a2, int a3);
};

class Class_005e8310 : public Unk {
public:
    int Func_005e8310(int a0, float a1);

    char pad0[0x1c0];
    int m_1c0;
};

class EPathAIManager : public Unk {
public:
    int CreateAIPath(unsigned int a0, EVec3 *vec3);
    int AddAIBoid(int a0, const void *a1);
    int AddAIObstacle(int a0, const void *a1);
    void GetBoidParameters(int a0, EVec3 *vec3, EVec3 *vec3_2, EMat4 *mat4, int a4);

    int m_0;
    int m_4;
    char pad8[0x4];
    int m_c;
    int m_10;
    char pad14[0x4];
    int m_18;
    char pad1c[0x4];
    int m_20;
    int m_24;
};

class PathAIPath : public Unk {
public:
    void setUp(unsigned int a0, EVec3 *vec3, float a2, float a3);
    void draw();
    int setUp(int, int, float, float);

    char pad0[0x140];
    float m_140;
    char pad144[0x7c];
    int m_1c0;
};

// EPathAIManager::CreateAIPath(unsigned int, EVec3*)
int EPathAIManager::CreateAIPath(unsigned int a0, EVec3 *vec3)
{
    ((PathAIPath *)m_18)->setUp(a0, (int)vec3, 1e+02f, 2e+02f);
    return 0xc000;
}

// EPathAIManager::AddAIBoid(int, void const*)
int EPathAIManager::AddAIBoid(int a0, const void *a1)
{
    int v11;
    int v5;

    if ((unsigned int)m_0 < 32) {
        v5 = 0;
        for (; (unsigned int)v5 < 32; v5 = v5 + 1) {
            if (((int *)m_c)[v5] == 0) {
                ((int *)m_c)[v5] = (int)a1;
                m_0 = m_0 + 1;
                v11 = m_0;
                m_20 = v11;
                return v5 + 0x8000;
            }
        }
    }
    return 0;
}

// EPathAIManager::AddAIObstacle(int, void const*)
int EPathAIManager::AddAIObstacle(int a0, const void *a1)
{
    int v11;
    int v5;

    if ((unsigned int)m_4 < 32) {
        v5 = 0;
        for (; (unsigned int)v5 < 32; v5 = v5 + 1) {
            if (((int *)m_10)[v5] == 0) {
                ((int *)m_10)[v5] = (int)a1;
                m_4 = m_4 + 1;
                v11 = m_4;
                m_24 = v11;
                return v5 + 0xa000;
            }
        }
    }
    return 0;
}

// EPathAIManager::GetBoidParameters(int, EVec3*, EVec3*, EMat4*, float)
void EPathAIManager::GetBoidParameters(int a0, EVec3 *vec3, EVec3 *vec3_2, EMat4 *mat4, int a4)
{
    int v5;

    v5 = a0 - 0x8000;
    ((Unk *)((int)this + 32))->Func_005e7c80(v5, (int)vec3, (int)vec3_2, (int)mat4);
}

void Class_005e7c80::Func_005e7c80(int a0, int a1, int a2, int a3)
{
    ((Unk *)(int)&((S160 *)((int)this + 96))[a0])->Func_0046dd20((int)&((S160 *)((int)this + 160))[a0], (int)&((S160 *)((int)this + 172))[a0], (int)&((S160 *)((int)this + 184))[a0]);
    *(S12 *)a1 = *(S12 *)(int)&((S160 *)((int)this + 48))[a0];
    *(S12 *)a2 = *(S12 *)(int)&((S160 *)((int)this + 60))[a0];
    *(S64 *)a3 = *(S64 *)(int)&((S160 *)((int)this + 96))[a0];
}

int Class_005e8040::Func_005e8040(int a0, int a1, int a2, int a3)
{
    S36 v11;
    int v5;

    *(S12 *)(int)&((S160 *)((int)this + 48))[a0] = *(S12 *)a1;
    *(S12 *)(int)&((S160 *)((int)this + 60))[a0] = *(S12 *)a2;
    v5 = (int)&((S160 *)((int)this + 96))[a0];
    memcpy((void *)v5, (void *)a3, 64);
    return ((Unk *)(int)&((S160 *)((int)this + 96))[a0])->Func_00445ad0((int)&((S160 *)((int)this + 160))[a0], (int)&((S160 *)((int)this + 172))[a0], (int)&((S160 *)((int)this + 184))[a0]);
}

// PathAIPath::setUp(unsigned int, EVec3*, float, float)
void PathAIPath::setUp(unsigned int a0, EVec3 *vec3, float a2, float a3)
{
    S40 v59;
    int v45;
    S12 v39;
    S12 v28;
    int v26;
    int v21;
    int v11;
    float v5;

    m_1c0 = a0;
    v11 = 0;
    for (; (unsigned int)v11 < a0; v11 = v11 + 1) {
        v45 = v11 * 20 + (int)this;
        *(S12 *)v45 = *(S12 *)(v11 * 12 + (int)vec3);
        *(float *)(v45 + 12) = a2;
        *(float *)(v45 + 16) = a3;
    }
    v5 = 0.0f;
    v21 = 0;
    for (; (unsigned int)v21 < a0 - 1; v21 = v21 + 1) {
        v5 = ((Unk *)((Unk *)((v21 + 1) * 12 + (int)vec3))->Func_00401e20((int)&v28, v21 * 12 + (int)vec3))->Func_004134e0() + v5;  // EVec3::Length
    }
    m_140 = 0.0f;
    ((float *)((int)this + 0x13c))[a0] = 1.0f;
    v26 = 1;
    for (; (unsigned int)v26 < a0 - 1; v26 = v26 + 1) {
        ((float *)((int)this + 0x17c))[v26] = ((Unk *)((Unk *)((v26 + 1) * 12 + (int)vec3))->Func_00401e20((int)&v39, v26 * 12 + (int)vec3))->Func_004134e0() / v5;  // EVec3::Length
        ((float *)((int)this + 0x140))[v26] = ((float *)((int)this + 0x13c))[v26] + ((float *)((int)this + 0x17c))[v26];
    }
}

// PathAIPath::draw()
void PathAIPath::draw()
{
    S12 v21;
    S12 v11;
    int v5;

    if ((unsigned int)m_1c0 > 1) {
        v5 = 0;
        for (; (unsigned int)v5 < m_1c0 - 1; v5 = v5 + 1) {
            *(S12 *)&v11 = *(S12 *)((v5 + 1) * 20 + (int)this);
            *(S12 *)&v21 = *(S12 *)(v5 * 20 + (int)this);
            ((Unk *)*(int *)(g_78bc20 + 0x1c4))->Func_00418c80((int)&v21, (int)&v11, (int)&g_791508_c, 0);
        }
    }
}

int Class_005e8310::Func_005e8310(int a0, float a1)
{
    int v59;
    S36 v45;
    S12 v39;
    S12 v28;
    S12 v26;
    float v21;
    S12 v11;
    int v5;

    v5 = 1;
    for (; (unsigned int)v5 < m_1c0; v5 = v5 + 1) {
        if (a1 < ((float *)((int)this + 0x140))[v5]) {
            v21 = (a1 - ((float *)((int)this + 0x13c))[v5]) / (((float *)((int)this + 0x140))[v5] - ((float *)((int)this + 0x13c))[v5]);
            *(S12 *)&v26 = *(S12 *)((v5 - 1) * 20 + (int)this);
            *(S12 *)&v11 = *(S12 *)(v5 * 20 + (int)this);
            ((Unk *)&v26)->Func_00401dc0(a0, ((Unk *)((Unk *)&v11)->Func_00401e20((int)&v28, (int)&v26))->Func_00401e80((int)&v39, v21));
            return a0;
        }
    }
    v59 = (m_1c0 - 1) * 20 + (int)this;
    *(S12 *)a0 = *(S12 *)v59;
    return a0;
}
