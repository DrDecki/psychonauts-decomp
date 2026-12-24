// Globals of Vector.cpp.

#include "globals.h"

// constants from shared headers, every file has its own copy
static const double PI = 3.14159265358979323846;
static const double DEG_TO_RAD = PI / 180.0;
static const double RAD_TO_DEG = 180.0 / PI;
static const float RAD_TO_DEG_F = (float)RAD_TO_DEG;

Vector2 cg_vZero2(0.0f, 0.0f);

Vector3 g_zeroVector(0.0f, 0.0f, 0.0f);

Color cg_vZero4(0.0f, 0.0f, 0.0f, 0.0f);

Vector3 cg_vDefaultRightVector(1.0f, 0.0f, 0.0f);
Vector3 g_upVector(0.0f, 1.0f, 0.0f);
Vector3 cg_vDefaultForwardVector(0.0f, 0.0f, 1.0f);
