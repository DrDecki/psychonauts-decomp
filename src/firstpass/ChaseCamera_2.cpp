// First pass, ChaseCamera.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };

// globals, named after their address
extern float g_7952b0_f;
extern float g_7952b4_f;

// member functions of any class
struct Unk {
    int Func_004d15e0(int, int);
};

float Func_0042e260(float, float);

class ECamera : public Unk {
public:
    float calculateGradientAltitudeDelta(float a0);

    char pad0[0xa2c];
    float m_a2c;
    float m_a30;
};

// ECamera::calculateGradientAltitudeDelta(float)
float ECamera::calculateGradientAltitudeDelta(float a0)
{
    S12 v70;
    int v59;
    float v45;
    float v39;
    float v28;
    S8 v26;
    float v21;
    float v11;
    float v5;

    v59 = (int)this + 0xa2c;
    if ((bool)(*(float *)v59 == g_7952b0_f && *(float *)(v59 + 4) == g_7952b4_f ? 1 : 0)) {
        return 0.0f;
    }
    v45 = 1.0f;
    v39 = a0;
    v28 = 0.0f;
    Func_004d15e0((int)&v26, (int)&v45);
    v5 = (*(float *)&v26) * m_a2c + v21 * m_a30;
    v11 = Func_0042e260(v5, 1.0f);
    return v11 * 0.66f;
}
