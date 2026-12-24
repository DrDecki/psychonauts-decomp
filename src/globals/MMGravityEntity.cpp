// Globals of MMGravityEntity.cpp.

#include "globals.h"

class EMMGravityEntity {
public:
    EMMGravityEntity(class EDomain *domain, const char *name);
    void *operator new(size_t size) { return _aligned_malloc(size, 16); }
    static EEntity *Create(class EDomain *domain, const char *name) { return (EEntity *)new EMMGravityEntity(domain, name); }

    char m_data[0x11c];

    static EClassInfo s_class;
};

EClassInfo EMMGravityEntity::s_class("EMMGravityEntity", -2, &EMMGravityEntity::Create, &g_meshEntityClass);
