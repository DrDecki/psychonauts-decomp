// Globals of GameApp.cpp.

#include "globals.h"

// constants from shared headers, every file has its own copy
static const float CONST_2 = 2.0f;
static const float TWO_OVER_17 = CONST_2 / 17.0;
static const EQuat IDENTITY_QUAT(0.0f, 0.0f, 0.0f, 1.0f);
static const Vector2 CONST_VEC2(32.0f, 325.0f);

Color g_debugTextColor(0.9f, 0.9f, 0.9f, 1.0f);

EProfileZone g_zInitFrame("InitFrame", ZONE_GAME, true);
EProfileZone g_zLuaScripts("LuaScripts", ZONE_GAME, true);
EProfileZone g_zCamera("Camera", ZONE_CAMERA, true);
EProfileZone g_zSimulateFrame("SimulateFrame", ZONE_GAME, true);
EProfileZone g_zRunAffectors("RunAffectors", ZONE_GAME, true);
EProfileZone g_zRun1Affector("Run1Affector", ZONE_GAME, true);
EProfileZone g_zProcessEntities("ProcessEntities", ZONE_GAME, true);
EProfileZone g_zProcessOne("Process1Entity", ZONE_GAME, true);
EProfileZone g_zPostProcessEntities("PostProcessEntities", ZONE_GAME, true);
EProfileZone g_zSoundUpdate("SoundUpdate", ZONE_UPDATE, false);
EProfileZone g_zRenderFrame("RenderFrame", ZONE_RENDER, true);
EProfileZone g_zPresentFrame("PresentFrame", ZONE_RENDER, true);
EProfileZone g_zMiscUpdates("MiscUpdates", ZONE_GAME, false);
