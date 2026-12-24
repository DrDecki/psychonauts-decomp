// Globals of a source file, file name made up.

#include "globals.h"

static const float CONST_2 = 2.0f;

// constants from shared headers, every file has its own copy
static const float CONST_50 = 50.0f;
static const float CONST_150 = 150.0f;
static const float CONST_1100 = 1100.0f;
static const float CONST_125 = CONST_150 - CONST_50 * 0.5f;
static const EQuat IDENTITY_QUAT(0.0f, 0.0f, 0.0f, 1.0f);

Vector2 g_figmentSize(70.0f, 70.0f);

float g_figmentWidth = g_figmentSize.x + CONST_2;
float g_f78bbf4 = CONST_1100 - 400.0f;

Vector2 g_figmentColor(127.0f, 120.0f);
