// Globals of a source file, file name made up.

#include "globals.h"

// constants from shared headers, every file has its own copy
static const float CONST_50 = 50.0f;
static const float CONST_150 = 150.0f;
static const float CONST_125 = CONST_150 - CONST_50 * 0.5f;
static const EQuat IDENTITY_QUAT(0.0f, 0.0f, 0.0f, 1.0f);

Vector3 g_keypadOffset(-25.0f, 0.0f, 0.0f);
