// Globals of KnapsackEntity.cpp.

#include "globals.h"

extern EClassInfo g_entityClass;

class EKnapsackEntity {
public:
    EKnapsackEntity(class EDomain *domain, const char *name);
    void *operator new(size_t size) { return _aligned_malloc(size, 16); }
    static EEntity *Create(class EDomain *domain, const char *name) { return (EEntity *)new EKnapsackEntity(domain, name); }

    char m_data[0x9c];

    static EClassInfo sm_ClassInfo;
};

EClassInfo EKnapsackEntity::sm_ClassInfo("EntityType_Knapsack", 12, &EKnapsackEntity::Create, &g_entityClass);
