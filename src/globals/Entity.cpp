// Globals of Entity.cpp.

#include "globals.h"

class EEntityArray : public TArray<EEntity *> {
public:
    EEntityArray();

    static void InitMoverClass();
    static void InitTelekinesisClass();

    unsigned short m_nextId;        // 0x0c
};

EEntityArray gEntities;

EClassInfo g_entityClass("EntityType_Base", 0, 0, 0);

EEntityArray::EEntityArray() : TArray<EEntity *>(6, false)
{
    m_nextId = 0xffff;
    InitMoverClass();
    InitTelekinesisClass();
}
