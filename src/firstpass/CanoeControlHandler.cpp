// First pass, CanoeControlHandler.cpp.

#include "firstpass.h"

struct S16 { int m[4]; };

// globals, named after their address
extern char g_708434_c;
extern int g_77e918;
extern int g_77e9ec;

// member functions of any class
struct Unk {
    int Func_00445e40(int);
    int Func_004d51e0();
    int Func_004d51f0();
    int Func_004d5200(int);
    int Func_004d5230();
    int Func_004e5d70();
    int Func_004e5d90();
};

class ECanoeControlHandler : public Unk {
public:
    int Construct(int a0);
    int Func_004d51e0();
    int Func_004d51f0();
    int Func_004d5200(int a0);
    void Destruct();
    bool Activate(int a0);
    bool Deactivate();
    void DrawForce(int a0, int a1, int a2);

    int m_0;
    char pad4[0x22c];
    int m_230;
    float m_234;
    float m_238;
    float m_23c;
    float m_240;
};

class EControlHandler : public Unk {
public:
    bool Activate(int);
    int Construct(int);
    bool Deactivate();
};

class EEntity : public Unk {
public:
    unsigned char GetValue_004217f0(const char *, int);
};

class EMeshEntity : public Unk {
public:
    bool SetNewActionEx_00440b30(int, int, int, int);
};

class EPlayerPhysics : public Unk {
public:
    int GetTriangleTop(int);
};

class EScriptObject : public Unk {
public:
    int SendMessage(const char *, int, int, int);
};

// ECanoeControlHandler::ECanoeControlHandler(GameApp*)
int ECanoeControlHandler::Construct(int a0)
{
    ((EControlHandler *)this)->Construct(a0);
    m_0 = (int)&g_708434_c;
    m_230 = 0;
    m_234 = 275.0f;
    m_238 = 1.0f;
    m_23c = 5e+01f;
    m_240 = 0.2f;
    return (int)this;
}

int ECanoeControlHandler::Func_004d51e0()
{
    return 10;
}

int ECanoeControlHandler::Func_004d51f0()
{
    return (int)"canoe";
}

int ECanoeControlHandler::Func_004d5200(int a0)
{
    Func_004d5230();  // ECanoeControlHandler::~ECanoeControlHandler()
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ECanoeControlHandler::~ECanoeControlHandler()
void ECanoeControlHandler::Destruct()
{
    m_0 = (int)&g_708434_c;
    Func_004e5d70();
}

// ECanoeControlHandler::Activate(void*)
bool ECanoeControlHandler::Activate(int a0)
{
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (a0 == 0) {
        return false;
    }
    ((EControlHandler *)this)->Activate(a0);
    m_230 = a0;
    ((EEntity *)m_230)->GetValue_004217f0("fWaterLine", (int)this + 0x234);
    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    v28 = v11 + 148;
    v26 = K(50) >> 5;
    v21 = 1 << (K(50) & 31);
    ((int *)v28)[v26] = ((int *)v28)[v26] | v21;
    ((EPlayerPhysics *)v11)->GetTriangleTop(1);
    ((EMeshEntity *)v5)->SetNewActionEx_00440b30(g_77e9ec, 0, 1, 0);
    ((EMeshEntity *)v5)->SetNewActionEx_00440b30(g_77e918, 0, 1, 0);
    return true;
}

// ECanoeControlHandler::Deactivate()
bool ECanoeControlHandler::Deactivate()
{
    S16 v28;
    int v26;
    S16 v21;
    int v11;
    int v5;

    ((EControlHandler *)this)->Deactivate();
    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    ((EPlayerPhysics *)v11)->GetTriangleTop(0);
    ((Unk *)v5)->Func_00445e40(50);
    v26 = *(int *)(v5 + 12);
    ((EScriptObject *)v26)->SendMessage("ExitCanoeControlHandler", 0, 0, 0);
    ((Unk *)v5)->Func_00445e40(49);
    return true;
}

// ECanoeControlHandler::DrawForce(EVec3 const&, EVec4 const&, float)
void ECanoeControlHandler::DrawForce(int a0, int a1, int a2)
{
}
