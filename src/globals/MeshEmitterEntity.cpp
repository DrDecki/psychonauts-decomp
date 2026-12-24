// Globals of a source file, file name made up.

#include "globals.h"

extern EClassInfo g_particleEmitterClass;

class EMeshEmitterMeshEntity {
public:
    EMeshEmitterMeshEntity(class EDomain *domain, const char *name);
    void *operator new(size_t size) { return _aligned_malloc(size, 16); }
    static EEntity *Create(class EDomain *domain, const char *name) { return (EEntity *)new EMeshEmitterMeshEntity(domain, name); }

    char m_data[0x128];

    static EClassInfo sm_ClassInfo;
};

class EMeshEmitterEntity {
public:
    EMeshEmitterEntity(class EDomain *domain, const char *name);
    void *operator new(size_t size) { return _aligned_malloc(size, 16); }
    static EEntity *Create(class EDomain *domain, const char *name) { return (EEntity *)new EMeshEmitterEntity(domain, name); }

    char m_data[0x3a8];

    static EClassInfo sm_ClassInfo;
};

EClassInfo EMeshEmitterMeshEntity::sm_ClassInfo("EntityType_Mesh", 1, &EMeshEmitterMeshEntity::Create, &g_meshEntityClass);
EClassInfo EMeshEmitterEntity::sm_ClassInfo("EntityType_MeshEmitter", 11, &EMeshEmitterEntity::Create, &g_particleEmitterClass);
