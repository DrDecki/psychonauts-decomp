// Globals of a source file, file name made up.

#include "globals.h"

// constants from shared headers, every file has its own copy
static const double PI = 3.14159265358979323846;
static const float MS_PER_SECOND = 1000.0f;
static const float FRAMES_PER_SECOND = 60.0f;
static const float CONST_50 = 50.0f;
static const float CONST_150 = 150.0f;
static const double DEG_TO_RAD = PI / 180.0;
static const float FRAMES_PER_MS = FRAMES_PER_SECOND / MS_PER_SECOND;
static const float CONST_125 = CONST_150 - CONST_50 * 0.5f;
