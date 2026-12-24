// Globals of a source file, file name made up.

#include "globals.h"

class EPsiBlastEntity {
public:
    EPsiBlastEntity(class EDomain *domain, const char *name);
    void *operator new(size_t size) { return _aligned_malloc(size, 16); }
    static EEntity *Create(class EDomain *domain, const char *name) { return (EEntity *)new EPsiBlastEntity(domain, name); }

    char m_data[0x150];

    static EClassInfo sm_ClassInfo;
};

// constants from shared headers, every file has its own copy
static const float CONST_50 = 50.0f;
static const float CONST_150 = 150.0f;
static const float CONST_125 = CONST_150 - CONST_50 * 0.5f;

EClassInfo EPsiBlastEntity::sm_ClassInfo("EntityType_PsiBlast", 4, &EPsiBlastEntity::Create, &g_meshEntityClass);
