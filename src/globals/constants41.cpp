// Globals of a source file, file name made up.

#include "globals.h"

// constants from shared headers, every file has its own copy
static const double PI = 3.14159265358979323846;
static const double ONE_OVER_255 = 1.0f / 255.0f;
static const float EPSILON = 1e-5f;
static const double DEG_TO_RAD = PI / 180.0;
static const double RAD_TO_DEG = 180.0 / PI;
static const float DEG_TO_RAD_F = (float)DEG_TO_RAD;
static const float RAD_TO_DEG_F = (float)RAD_TO_DEG;
static const float ONE_OVER_255_EPS = ONE_OVER_255 - EPSILON;
