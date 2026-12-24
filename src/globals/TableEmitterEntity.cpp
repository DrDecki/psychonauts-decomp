// Globals of a source file, file name made up.

#include "globals.h"

extern EClassInfo g_entityClass;

class ETableEmitterEntity {
public:
    ETableEmitterEntity(class EDomain *domain, const char *name);
    void *operator new(size_t size) { return _aligned_malloc(size, 16); }
    static EEntity *Create(class EDomain *domain, const char *name) { return (EEntity *)new ETableEmitterEntity(domain, name); }

    char m_data[0x78];

    static EClassInfo sm_ClassInfo;
};

EClassInfo ETableEmitterEntity::sm_ClassInfo("EntityType_TableEmitter", 13, &ETableEmitterEntity::Create, &g_entityClass);
