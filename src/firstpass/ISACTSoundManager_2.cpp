// First pass, ISACTSoundManager.cpp.

#include "firstpass.h"

// globals, named after their address
extern char g_793308_c;
extern int g_79331c;
extern int g_793320;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct V18_b {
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
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual bool Call();
};

// member functions of any class
struct Unk {
    int Func_00690380(int);
    int Func_00691a90(int);
};

class EChannel : public Unk {
public:
    int SetSoundSource(ESoundSource *);
};

class EISACTSoundManager : public Unk {
public:
    void StopSoundCue(unsigned int a0, unsigned int a1, unsigned int a2);
    int stopAllByCue(int, int);
    int stopAllBySource_0068ee10(int, int);

    int m_0;
    char pad4[0x5c];
    int m_60;
};

class ELoopingSound : public Unk {
public:
    static int SoundStopped(unsigned int a0);
};

// EISACTSoundManager::StopSoundCue(unsigned int, unsigned int, unsigned int)
void EISACTSoundManager::StopSoundCue(unsigned int a0, unsigned int a1, unsigned int a2)
{
    int v5;

    if (!((V18_b *)this)->Call() || a0 == 0) {
        return;
    }
    v5 = 0;
    if (a1 != 0) {
        stopAllBySource_0068ee10(a1, 0);
        return;
    }
    if (a2 != 0) {
        v5 = ((Unk *)m_60)->Func_00691a90(a2);
        if (v5 != 0) {
            ((EChannel *)v5)->SetSoundSource(0);
        }
        return;
    }
    if (a0 != 0) {
        stopAllByCue(a0, 0);
    }
}

// ELoopingSound::SoundStopped(unsigned int)
int ELoopingSound::SoundStopped(unsigned int a0)
{
    int v11;
    int v5;

    v5 = 0;
    for (; v5 <= g_79331c; v5 = v5 + 1) {
        v11 = v5 * 20 + g_793320;
        if (Bool((int)(*(int *)v11 != 0)) && *(int *)(v11 + 12) == a0) {
            return ((Unk *)&g_793308_c)->Func_00690380(v11);
        }
    }
}
