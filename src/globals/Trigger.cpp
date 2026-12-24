// Globals of Trigger.cpp.

#include "globals.h"

template <class T> class EHandleAllocator : public EArrayBase {
public:
    EHandleAllocator(int category) : EArrayBase(category, false)
    {
        m_data = 0;
        m_unkC = 0;
        m_unkE = 0x7fff;
        m_unk10 = 0x4000;
    }
    ~EHandleAllocator() { Reserve(0, 0); }

    unsigned short m_unkC;
    unsigned short m_unkE;
    unsigned short m_unk10;
};

class ETriggerBase;

// constants from shared headers, every file has its own copy
static const double PI = 3.14159265358979323846;
static const double RAD_TO_DEG = 180.0 / PI;
static const float RAD_TO_DEG_F = (float)RAD_TO_DEG;

EHandleAllocator<ETriggerBase *> g_triggers(0);
