// Globals of a source file, file name made up.

#include "globals.h"

// constants from shared headers, every file has its own copy
static const double PI = 3.14159265358979323846;
static const float CONST_50 = 50.0f;
static const float CONST_150 = 150.0f;
static const float PI_F = 3.14159265f;
static const double RAD_TO_DEG = 180.0 / PI;
static const float RAD_TO_DEG_F = (float)RAD_TO_DEG;
static const float CONST_125 = CONST_150 - CONST_50 * 0.5f;
static const EQuat IDENTITY_QUAT(0.0f, 0.0f, 0.0f, 1.0f);

float g_f78c964 = PI_F / 3.0f;
float g_f78c968 = -PI_F / 1.96f;
float g_f78c96c = -PI_F / 2.04f;
float g_f78c970 = -PI_F / 2.0f;
float g_f78c974 = g_f78c968 - (g_f78c970 + g_f78c964);
