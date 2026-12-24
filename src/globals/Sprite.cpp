// Globals of Sprite.cpp.

#include "globals.h"

EVec4 g_spriteColor(0.7f, 0.3f, 0.3f, 1.0f);

EProfileZone g_zSpritePreprocess("SpritePreprocess", ZONE_RENDER, false);
EProfileZone g_zSpriteRender("SpriteRender", ZONE_RENDER, false);
