// Globals of ISACTSoundManager.cpp.

#include "globals.h"

class ELoopingSoundPool {
public:
    ELoopingSoundPool(const char *name, int count, int size, bool flag);
    ~ELoopingSoundPool();

    char m_data[0x30];
};

// constants from shared headers, every file has its own copy
static const double PI = 3.14159265358979323846;
static const double DEG_TO_RAD = PI / 180.0;
static const double RAD_TO_DEG = 180.0 / PI;
static const float DEG_TO_RAD_F = (float)DEG_TO_RAD;
static const float RAD_TO_DEG_F = (float)RAD_TO_DEG;

ELoopingSoundPool g_loopingSounds("looping sounds", 32, 1, false);
