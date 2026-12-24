// Globals of GameRender.cpp.

#include "globals.h"

// constants from shared headers, every file has its own copy
static const double PI = 3.14159265358979323846;
static const float ONE_EIGHTH = 0.125f;
static const float CONST_2 = 2.0f;
static const float CONST_50 = 50.0f;
static const float CONST_150 = 150.0f;
static const double DEG_TO_RAD = PI / 180.0;
static const float SEVEN_EIGHTHS = 1.0f - ONE_EIGHTH;
static const float TWO_OVER_17 = CONST_2 / 17.0;
static const float CONST_125 = CONST_150 - CONST_50 * 0.5f;

EVec4 cg_vDefaultBackgroundColor(0.0f, 0.1f, 0.5f, 0.0f);
EVec4 g_renderDebugColor(0.3f, 0.3f, 0.7f, 1.0f);

EProfileZone g_zRenderSceneGeometry("RenderSceneGeometry", ZONE_UPDATE, false);
EProfileZone g_zRenderSceneOverlays("RenderSceneOverlays", ZONE_UPDATE, false);
