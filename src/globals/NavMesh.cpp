// Globals of NavMesh.cpp.

#include "globals.h"

// constants from shared headers, every file has its own copy
static const double PI = 3.14159265358979323846;
static const double RAD_TO_DEG = 180.0 / PI;
static const float RAD_TO_DEG_F = (float)RAD_TO_DEG;

EProfileZone g_zNavigation("Navigation", ZONE_UPDATE, false);

ZeroVector3 g_navZero;
