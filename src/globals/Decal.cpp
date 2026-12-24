// Globals of Decal.cpp.

#include "globals.h"

Color g_decalDebugColor(0.3f, 0.7f, 0.7f, 1.0f);

EProfileZone g_zDecalPreprocess("DecalPreprocess", ZONE_UPDATE, false);
EProfileZone g_zDecalRender("DecalRender", ZONE_RENDER, false);

ZeroVector3 g_decalZero;
