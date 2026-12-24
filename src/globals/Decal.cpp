// Globals of Decal.cpp.

#include "globals.h"

EVec4 g_decalDebugColor(0.3f, 0.7f, 0.7f, 1.0f);

EProfileZone g_zDecalPreprocess("DecalPreprocess", ZONE_UPDATE, false);
EProfileZone g_zDecalRender("DecalRender", ZONE_RENDER, false);

EVec3Zero g_decalZero;
