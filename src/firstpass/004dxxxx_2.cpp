// First pass, functions 0x004d0000 to 0x004dffff.

#include "firstpass.h"

// member functions of any class
struct Unk {
    int Func_0043cd20(const char *, float, int, int);
    int Func_004d78a0();
    bool Func_004da2e0(int);
    int Func_004da520();
    int Func_004da990(int);
    int Func_004daaf0(float, int, float);
    int Func_004e5d90();
    int Func_006107e0(float);
    int Func_006113f0(int);
};

class Class_004da520 : public Unk {
public:
    int Func_004da520();

    char pad0[0x364];
    float m_364;
};

int Class_004da520::Func_004da520()
{
    int v113;
    int v94;
    float v93;
    int v92;
    int v91;
    unsigned char v83;
    unsigned char v70;
    unsigned char v59;
    unsigned char v45;
    int v39;
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    Func_004da2e0(0);
    v28 = Func_004e5d90();
    v5 = *(int *)(v28 + 16);
    Func_004daaf0(m_364, 0, 0.0f);
    v94 = Func_004e5d90();
    v93 = 0.0f;
    v92 = 0;
    v91 = -1;
    v83 = 0;
    v70 = 0;
    v39 = 0;
    ((Unk *)v94)->Func_0043cd20("Anims/DartNew/CantileverToTightrope.jan", 0.0f, 0, (int)&v93);
    v113 = Func_004d78a0();
    ((Unk *)v113)->Func_006107e0(-1.0f);
    v26 = 0.0f;
    v21 = -4e+02f;
    v11 = 0.0f;
    ((Unk *)Func_004d78a0())->Func_006113f0((int)&v26);
    return Func_004da990(2);
}
