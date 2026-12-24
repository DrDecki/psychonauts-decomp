// First pass, function 0x006581e0.

#include "firstpass.h"

struct V11_iii {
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
    virtual int Call(int, int);
};
extern int g_78bc20;
struct Unk {
    int Func_00554a60(int, const char *, int, const char *, float, int, int);
    int Func_0064d9b0();
};
class Class_006581e0 : public Unk {
public:
    void Func_006581e0();

    int m_0;
    char pad4[0x764];
    float m_768;
    int m_76c;
};

void Class_006581e0::Func_006581e0()
{
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    m_768 = 0.0f;
    m_76c = 0;
    ((V11_iii *)this)->Call((int)this, 1);
    v26 = 0.0f;
    v21 = 0.0f;
    v11 = 0.0f;
    v5 = 1.0f;
    v59 = 0.0f;
    v45 = 0.0f;
    v39 = 0.0f;
    v28 = 1.0f;
    ((Unk *)*(int *)(g_78bc20 + 0x8c68))->Func_00554a60((int)&v59, "", (int)&v26, "", 0.0f, 0, 60);
    ((Unk *)*(int *)(g_78bc20 + 0x88c8))->Func_0064d9b0();
}
