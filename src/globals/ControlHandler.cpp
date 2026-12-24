// Globals of ControlHandler.cpp.

#include "globals.h"

struct EControlState {
    EControlState()
    {
        memset(this, 0, sizeof(*this));
        for (int i = 0; i < 4; i++) {
            m_unk4c[i] = -1;
            m_unk5c[i] = -1;
            m_unk6c[i] = -1;
        }
        m_unk7c = false;
    }

    char m_unk0[0x4c];
    int m_unk4c[4];
    int m_unk5c[4];
    int m_unk6c[4];
    bool m_unk7c;
};

// constants from shared headers, every file has its own copy
static const float CONST_50 = 50.0f;
static const float CONST_150 = 150.0f;
static const float CONST_125 = CONST_150 - CONST_50 * 0.5f;

EControlState g_controlState;
