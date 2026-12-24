// Globals of CollisionManager.cpp.

#include "globals.h"

// a container on top of EArrayBase, the name comes from the list of source files
template <class T> class EHashTable : public EArrayBase {
public:
    EHashTable(int category) : EArrayBase(category, false)
    {
        m_unkC = -2;
    }
    ~EHashTable() { Reserve(0, 0); }

    int m_unkC;
};

class ECollisionManager {
public:
    ECollisionManager(bool dummy);

    int m_unk0[2];
    EHashTable<int> m_unk8;
    EHashTable<short> m_unk18;
    char pad28[0x34 - 0x28];

    static ECollisionManager sm_CM;
    static ECollisionManager sm_CM_dummy;
};

ECollisionManager ECollisionManager::sm_CM(false);
ECollisionManager ECollisionManager::sm_CM_dummy(true);

Vector3 g_gridOrigin(0.0f, -128.0f, 0.0f);
Vector3 g_gridCellSize(1024.0f, 1024.0f, 1024.0f);
Vector3 g_gridCellSizeInv(1.0f / g_gridCellSize.x, 1.0f / g_gridCellSize.y, 1.0f / g_gridCellSize.z);

EProfileZone g_zCollisionManagerUpdate("cm_update", ZONE_COLLISION, false);
EProfileZone g_zCollisionManagerCollide("cm_collide", ZONE_COLLISION, false);
EProfileZone g_zCacheAutoTune("cm_tune", ZONE_COLLISION, false);
EProfileZone g_zCollisionManagerUniq("cm_uniq", ZONE_COLLISION, false);
