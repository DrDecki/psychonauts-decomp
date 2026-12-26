// First pass, PCGameApp.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };

// globals, named after their address
extern char g_70dc34_c;
extern char g_70dc44_c;
extern char g_70dc54_c;
extern char g_70dc64_c;

// member functions of any class
struct Unk {
    int Func_00536ab0(int, int);
    int Func_00536b20(int, int);
};

int Func_00536980();
int Func_00536990();

class GameApp : public Unk {
public:
    int Construct();
};

class PCGameApp : public Unk {
public:
    int Construct();

    int m_0;
    char pad4[0x1fc];
    int m_200;
    char pad204[0x9c48];
    unsigned char m_9e4c;
    char pad9e4d[0x3];
    float m_9e50;
    int m_9e54;
    S8 m_9e58;
    S8 m_9e60;
    unsigned char m_9e68;
    char pad9e69[0x3];
    int m_9e6c;
    int m_9e70;
};

// PCGameApp::PCGameApp()
int PCGameApp::Construct()
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((GameApp *)this)->Construct();
    m_0 = (int)&g_70dc64_c;
    v26 = (int)this + 0x9e08;
    *(int *)v26 = (int)&g_70dc54_c;
    *(unsigned char *)(v26 + 4) = 0;
    *(int *)(v26 + 8) = 0;
    *(int *)v26 = (int)&g_70dc44_c;
    *(int *)(v26 + 12) = (int)this;
    *(int *)(v26 + 16) = (int)&Func_00536980;
    if ((int)this != 0 && &Func_00536980) {
        ((Unk *)v26)->Func_00536ab0((int)this, (int)&Func_00536980);
    }
    v28 = (int)this + 0x9e1c;
    *(int *)v28 = (int)&g_70dc54_c;
    *(unsigned char *)(v28 + 4) = 0;
    *(int *)(v28 + 8) = 0;
    *(int *)v28 = (int)&g_70dc34_c;
    *(int *)(v28 + 12) = (int)this;
    *(int *)(v28 + 16) = (int)&Func_00536990;
    if ((int)this != 0 && &Func_00536990) {
        ((Unk *)v28)->Func_00536b20((int)this, (int)&Func_00536990);
    }
    m_9e54 = 0;
    m_9e68 = 0;
    m_9e6c = 0;
    m_9e70 = 0;
    m_9e4c = 0;
    v5 = 0;
    for (; v5 < 4; v5 = v5 + 1) {
        *(unsigned char *)((int)this + v5 + 0x9e30) = 0;
    }
    v11 = 0;
    for (; v11 < 4; v11 = v11 + 1) {
        *(unsigned char *)((int)this + v11 + 0x9e34) = 0;
    }
    v21 = 0;
    for (; v21 < 16; v21 = v21 + 1) {
        *(unsigned char *)((int)this + v21 + 0x9e38) = 0;
    }
    m_9e50 = 0.0f;
    v39 = (int)this + 0x9e58;
    *(float *)v39 = 3.2e+02f;
    *(float *)(v39 + 4) = 2.4e+02f;
    m_9e60 = m_9e58;
    m_200 = 0;
    return (int)this;
}
