// Globals of WaterManager.cpp.

#include "globals.h"

static const float CONST_1024 = 1024.0f;

// constants from shared headers, every file has its own copy
static const float CONST_2 = 2.0f;
static const float TWO_OVER_17 = CONST_2 / 17.0;

EVec4 g_waterColor(0.2f, 0.2f, 0.8f, 1.0f);

EProfileZone g_zWaterPreprocess("WaterPreprocess", ZONE_UPDATE, false);
EProfileZone g_zWaterRender("WaterRender", ZONE_RENDER, false);

float g_waterRange = CONST_1024 * 1.01f;
