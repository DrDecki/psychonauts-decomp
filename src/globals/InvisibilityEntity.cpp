// Globals of InvisibilityEntity.cpp.

#include "globals.h"

extern EClassInfo g_entityClass;

class EInvisibilityEntity {
public:
    EInvisibilityEntity(class EDomain *domain, const char *name);
    void *operator new(size_t size) { return _aligned_malloc(size, 16); }
    static EEntity *Create(class EDomain *domain, const char *name) { return (EEntity *)new EInvisibilityEntity(domain, name); }

    char m_data[0x78];

    static EClassInfo sm_ClassInfo;
};

EClassInfo EInvisibilityEntity::sm_ClassInfo("EntityType_Invisibility", 10, &EInvisibilityEntity::Create, &g_entityClass);
