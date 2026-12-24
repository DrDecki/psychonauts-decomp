// Globals of Entity.cpp.

#include "globals.h"

// keep the linker from dropping the files these are in
void ForceLink_Mover();
void ForceLink_MMGravityEntity();

class EEntityManager : public EArray<EEntity *> {
public:
    EEntityManager();

    unsigned short m_nextId;        // 0x0c
};

EEntityManager gEntities;

EClassInfo g_entityClass("EntityType_Base", 0, 0, 0);

EEntityManager::EEntityManager() : EArray<EEntity *>(6, false)
{
    m_nextId = 0xffff;
    ForceLink_Mover();
    ForceLink_MMGravityEntity();
}
