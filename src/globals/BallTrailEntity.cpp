// Globals of a source file, file name made up.

#include "globals.h"

class EBallTrailEntity {
public:
    EBallTrailEntity(class EDomain *domain, const char *name);
    void *operator new(size_t size) { return _aligned_malloc(size, 16); }
    static EEntity *Create(class EDomain *domain, const char *name) { return (EEntity *)new EBallTrailEntity(domain, name); }

    char m_data[0x140];

    static EClassInfo sm_ClassInfo;
};

// constants from shared headers, every file has its own copy
static const double PI = 3.14159265358979323846;
static const float CONST_50 = 50.0f;
static const float CONST_150 = 150.0f;
static const double DEG_TO_RAD = PI / 180.0;
static const float CONST_125 = CONST_150 - CONST_50 * 0.5f;

EClassInfo EBallTrailEntity::sm_ClassInfo("EBallTrailEntity", -2, &EBallTrailEntity::Create, &g_meshEntityClass);
