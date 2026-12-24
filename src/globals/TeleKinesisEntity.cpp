// Globals of TeleKinesisEntity.cpp.

#include "globals.h"

class ETelekinesisEntity {
public:
    ETelekinesisEntity(class EDomain *domain, const char *name);
    void *operator new(size_t size) { return _aligned_malloc(size, 16); }
    static EEntity *Create(class EDomain *domain, const char *name) { return (EEntity *)new ETelekinesisEntity(domain, name); }

    char m_data[0x380];

    static EClassInfo sm_ClassInfo;
};

// constants from shared headers, every file has its own copy
static const double PI = 3.14159265358979323846;
static const float CONST_50 = 50.0f;
static const float CONST_150 = 150.0f;
static const double RAD_TO_DEG = 180.0 / PI;
static const float RAD_TO_DEG_F = (float)RAD_TO_DEG;
static const float CONST_125 = CONST_150 - CONST_50 * 0.5f;

EClassInfo ETelekinesisEntity::sm_ClassInfo("EntityType_Telekinesis", 8, &ETelekinesisEntity::Create, &g_meshEntityClass);
