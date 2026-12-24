// Globals of FirestartingEntity.cpp.

#include "globals.h"

extern EClassInfo g_entityClass;

class EFirestartingEntity {
public:
    EFirestartingEntity(class EDomain *domain, const char *name);
    void *operator new(size_t size) { return _aligned_malloc(size, 16); }
    static EEntity *Create(class EDomain *domain, const char *name) { return (EEntity *)new EFirestartingEntity(domain, name); }

    char m_data[0x78];

    static EClassInfo sm_ClassInfo;
};

static const float CONST_500 = 500.0f;

float g_f78ce38 = 1.0f / CONST_500;

EClassInfo EFirestartingEntity::sm_ClassInfo("EntityType_Firestarting", 9, &EFirestartingEntity::Create, &g_entityClass);
