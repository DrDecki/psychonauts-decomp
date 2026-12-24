// Globals of MeshFrag.cpp.

#include "globals.h"

struct EMeshFragRenderOptions {
    EMeshFragRenderOptions();
    ~EMeshFragRenderOptions() {}

    char m_data[0x340];
};

Color g_meshFragDebugColor(0.3f, 0.3f, 0.7f, 1.0f);

EProfileZone g_zMeshFragPreprocess("MeshFragPreprocess", ZONE_RENDER, false);
EProfileZone g_zMeshFragRender("MeshFragRender", ZONE_RENDER, false);
EProfileZone g_zBlendVerts("BlendVerts", ZONE_RENDER, false);

Vector3 vBlendConstants(0.0f, 0.0f, 1.0f);

EMeshFragRenderOptions g_defaultRenderOptions;
