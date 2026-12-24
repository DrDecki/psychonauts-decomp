// Globals of Physics.cpp.

#include "globals.h"

class EPhysicsContact;
class EPhysicsPair;

// constants from shared headers, every file has its own copy
static const float CONST_50 = 50.0f;
static const float CONST_150 = 150.0f;
static const float CONST_125 = CONST_150 - CONST_50 * 0.5f;

EProfileZone g_zPhysics("Phys All", ZONE_COLLISION, true);
EProfileZone g_zPhysicsCollide("Phys Coll", ZONE_COLLISION, false);

TArray<EPhysicsContact *> g_contacts(0, false);

TArray<EPhysicsPair *> g_contactPairs(0, false);
