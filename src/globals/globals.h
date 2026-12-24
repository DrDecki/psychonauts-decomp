// Shared by the files in this folder, which only hold the global variables of
// source files whose functions are not decompiled yet.
#ifndef GLOBALS_H
#define GLOBALS_H

#include "../game/engine.h"

// time measurement of the debug builds, empty in the release build
enum EZoneType {
    ZONE_GAME = 0,
    ZONE_UPDATE = 2,
    ZONE_COLLISION = 3,
    ZONE_CAMERA = 4,
    ZONE_RENDER = 5
};

enum EUncharted { UNCHARTED };

class EProfileZone {
public:
    EProfileZone(const char *name, EZoneType type, bool bShow);
    EProfileZone(EUncharted);
};

// a Vector3 that starts at zero
struct ZeroVector3 : public Vector3 {
    ZeroVector3() { x = y = z = 0.0f; }
};

#endif
