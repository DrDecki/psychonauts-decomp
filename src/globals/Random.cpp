// Globals of Random.cpp.

#include "globals.h"

class EMathManager {
public:
    EMathManager();
};

// Mersenne Twister
class ERandom {
public:
    ERandom();

    unsigned int m_state[0x271];
    int m_index;                    // 0x9c4
    int m_unk9c8;
    int m_unk9cc;
    int m_unk9d0;
};

// constants from shared headers, every file has its own copy
static const double PI = 3.14159265358979323846;
static const double DEG_TO_RAD = PI / 180.0;
static const double RAD_TO_DEG = 180.0 / PI;
static const float DEG_TO_RAD_F = (float)DEG_TO_RAD;
static const float RAD_TO_DEG_F = (float)RAD_TO_DEG;

EMathManager g_MathManager;

ERandom g_SimRand;
ERandom g_RenderRand;
ERandom g_ScriptRand;

ERandom::ERandom()
{
    m_state[0] = 1;
    m_index = 0x271;
    m_unk9c8 = 0;
    m_unk9cc = 0;
    m_unk9d0 = 0;
}
