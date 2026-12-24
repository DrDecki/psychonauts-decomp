// Globals of FreezeManager.cpp.

#include "globals.h"

static const float CONST_0_5 = 0.5f;
static const float CONST_0_3 = 0.3f;
static const float CONST_8000 = 8000.0f;
static const float CONST_1000 = 1000.0f;

// constants from shared headers, every file has its own copy
static const EQuat IDENTITY_QUAT(0.0f, 0.0f, 0.0f, 1.0f);

float g_freezeFactor = 1.0f - (CONST_0_5 + CONST_0_3) * 0.5f;
float g_freezeDistance = CONST_8000 * g_freezeFactor + CONST_1000 * (1.0 - g_freezeFactor);
