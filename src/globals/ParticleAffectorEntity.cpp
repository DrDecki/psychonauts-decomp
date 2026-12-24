// Globals of a source file, file name made up.

#include "globals.h"

extern EClassInfo g_entityClass;

class EParticleAffectorEntity {
public:
    EParticleAffectorEntity(class EDomain *domain, const char *name);
    void *operator new(size_t size) { return _aligned_malloc(size, 16); }
    static EEntity *Create(class EDomain *domain, const char *name) { return (EEntity *)new EParticleAffectorEntity(domain, name); }

    char m_data[0xbc];

    static EClassInfo sm_ClassInfo;
};

EVec4 g_affectorDebugColor(0.5f, 1.0f, 0.5f, 1.0f);

EClassInfo EParticleAffectorEntity::sm_ClassInfo("EntityType_ParticleAffector", 3, &EParticleAffectorEntity::Create, &g_entityClass);
