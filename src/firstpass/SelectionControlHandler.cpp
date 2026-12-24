// First pass, SelectionControlHandler.cpp.

#include "firstpass.h"

// globals, named after their address
extern char g_70efec_c;

// member functions of any class
struct Unk {
    int Func_004e5d70();
    int Func_0055b150();
    int Func_0055b160();
    int Func_0055b170(int);
};

class EControlHandler : public Unk {
public:
    bool Activate(int);
    int Construct(int);
    bool Deactivate();
};

class ESelectionControlHandler : public Unk {
public:
    int Construct(int a0);
    int Func_0055b150();
    int Func_0055b160();
    int Func_0055b170(int a0);
    int Destruct();
    bool Activate(int a0);
    bool Deactivate();
    void HandleControls_Internal(int a0);

    int m_0;
    char pad4[0x230];
    int m_234;
};

// ESelectionControlHandler::ESelectionControlHandler(GameApp*)
int ESelectionControlHandler::Construct(int a0)
{
    int v5;

    ((EControlHandler *)this)->Construct(a0);
    m_0 = (int)&g_70efec_c;
    m_234 = 0;
    v5 = (int)this + 0x238;
    *(float *)(v5 + 8) = 0.0f;
    *(float *)(v5 + 4) = 0.0f;
    *(float *)v5 = 0.0f;
    return (int)this;
}

int ESelectionControlHandler::Func_0055b150()
{
    return 13;
}

int ESelectionControlHandler::Func_0055b160()
{
    return (int)"Selection";
}

int ESelectionControlHandler::Func_0055b170(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ESelectionControlHandler::~ESelectionControlHandler()
int ESelectionControlHandler::Destruct()
{
    m_0 = (int)&g_70efec_c;
    return Func_004e5d70();
}

// ESelectionControlHandler::Activate(void*)
bool ESelectionControlHandler::Activate(int a0)
{
    ((EControlHandler *)this)->Activate(a0);
    return true;
}

// ESelectionControlHandler::Deactivate()
bool ESelectionControlHandler::Deactivate()
{
    ((EControlHandler *)this)->Deactivate();
    return true;
}

// ESelectionControlHandler::HandleControls_Internal(Input&)
void ESelectionControlHandler::HandleControls_Internal(int a0)
{
}
