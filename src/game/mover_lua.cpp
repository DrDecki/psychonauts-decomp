// Script functions, file name made up.

#include <malloc.h>
#include "engine.h"
#include "ScriptAPI.h"

// rigid body affectors, RTTI names
class ERBAffector {
public:
    void *operator new(size_t size) { return _aligned_malloc(size, 16); }
    ERBAffector() {}
    virtual void Vf00();
};

class ERBConstantForce : public ERBAffector {
public:
    ERBConstantForce() : m_force(cg_vZero3) {}
    virtual void Vf00();

    EVec3 m_force;                  // 0x04
};

class ERBSpring : public ERBAffector {
public:
    char pad4[0x18 - 4];
    EVec3 m_worldPos;               // 0x18
};

class ERBTorqueSpring : public ERBAffector {
public:
    char pad4[0xc - 4];
    EQuat m_restRot;                // 0x0c
};

class ERigidBody {
public:
    void ClearAffectors();
    int AddAffector(ERBAffector *affector);

    char pad0[0x98];
    ERBAffector **m_affectors;      // 0x98
};

class EMoverPhysics {
public:
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0c();
    virtual void Vf10();
    virtual void SetMass(float mass);   // 0x14
    void ResetBody();
    void CalculateMassDistribution(int mode);

    char pad4[0x18c - 4];
    ERigidBody m_rb;                // 0x18c
    bool m_debug;                   // 0x228, right after m_rb
};

class EMoverEntity {
public:
    EMoverEntity(class EDomain *domain, const char *name);
    void *operator new(size_t size) { return _aligned_malloc(size, 16); }
    static EEntity *Create(class EDomain *domain, const char *name) { return (EEntity *)new EMoverEntity(domain, name); }
    EMoverPhysics *GetPhysics() { return m_physics; }

    char pad0[0x10];
    EMoverPhysics *m_physics;       // 0x10
    char pad14[0x114 - 0x14];

    static EClassInfo sm_ClassInfo;
};


// Constants the original gets from shared headers. Every file that includes them
// has its own copy, set up by a dynamic initializer at startup.
static const double PI = 3.14159265358979323846;
static const double DEG_TO_RAD = PI / 180.0;
static const float DEG_TO_RAD_F = (float)DEG_TO_RAD;

EClassInfo EMoverEntity::sm_ClassInfo("EMoverEntity", -2, &EMoverEntity::Create, &g_meshEntityClass);

LUA_FUNCTION(MoverReset)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EMoverEntity *mover = (EMoverEntity *)Lua_LSOToEntity(L, 1, false, &EMoverEntity::sm_ClassInfo);
    if (!mover)
        return 0;
    mover->GetPhysics()->ResetBody();
    ERigidBody *pSys = &mover->GetPhysics()->m_rb;
    pSys->ClearAffectors();
    return 0;
}

LUA_FUNCTION(MoverSetMass)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EMoverEntity *mover = (EMoverEntity *)Lua_LSOToEntity(L, 1, false, &EMoverEntity::sm_ClassInfo);
    float m = Lua_ToNumberStrict(L, 2, false);
    if (!mover)
        return 0;
    mover->GetPhysics()->SetMass(m);
    return 0;
}

LUA_FUNCTION(MoverCalculateMassDistribution)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EMoverEntity *mover = (EMoverEntity *)Lua_LSOToEntity(L, 1, false, &EMoverEntity::sm_ClassInfo);
    int k = (int)Lua_ToNumberStrict(L, 2, false);
    if (!mover)
        return 0;
    mover->GetPhysics()->CalculateMassDistribution(k);
    return 0;
}

LUA_FUNCTION_TODO(MoverAddSpring)

LUA_FUNCTION(MoverSetSpringWorldPos)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 5, 5))
        return 0;
    EMoverEntity *mover = (EMoverEntity *)Lua_LSOToEntity(L, 1, false, &EMoverEntity::sm_ClassInfo);
    if (!mover)
        return 0;
    ERigidBody *pSys = &mover->GetPhysics()->m_rb;
    int k = (int)Lua_ToNumberStrict(L, 2, false);
    EVec3 goalPos(Lua_ToNumberStrict(L, 3, false), Lua_ToNumberStrict(L, 4, false), Lua_ToNumberStrict(L, 5, false));
    ERBSpring *pSpring = (ERBSpring *)pSys->m_affectors[k];
    pSpring->m_worldPos = goalPos;
    return 0;
}

LUA_FUNCTION_TODO(MoverAddTorqueSpring)

LUA_FUNCTION(MoverSetTorqueSpringRestOrientation)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 5, 5))
        return 0;
    EMoverEntity *mover = (EMoverEntity *)Lua_LSOToEntity(L, 1, false, &EMoverEntity::sm_ClassInfo);
    if (!mover)
        return 0;
    ERigidBody *pSys = &mover->GetPhysics()->m_rb;
    int k = (int)Lua_ToNumberStrict(L, 2, false);
    EVec3 rotAngles(Lua_ToNumberStrict(L, 3, false), Lua_ToNumberStrict(L, 4, false), Lua_ToNumberStrict(L, 5, false));
    ERBTorqueSpring *pSpring = (ERBTorqueSpring *)pSys->m_affectors[k];
    EQuat restRot(0.0f, 0.0f, 0.0f, 1.0f);
    restRot.SetEuler(rotAngles);
    pSpring->m_restRot = restRot;
    return 0;
}

LUA_FUNCTION(MoverAddForceAffector)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EMoverEntity *mover = (EMoverEntity *)Lua_LSOToEntity(L, 1, false, &EMoverEntity::sm_ClassInfo);
    if (!mover)
        return 0;
    ERigidBody *pSys = &mover->GetPhysics()->m_rb;
    int nId = pSys->AddAffector(new ERBConstantForce());
    lua_pushint(L, nId);
    return 1;
}

LUA_FUNCTION_TODO(MoverAddWaterSpring)

LUA_FUNCTION_TODO(RelativeRazPos)

LUA_FUNCTION(MoverSetDebug)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EMoverEntity *mover = (EMoverEntity *)Lua_LSOToEntity(L, 1, false, &EMoverEntity::sm_ClassInfo);
    bool bDebug = Lua_ToNumberStrict(L, 2, false) != 0;
    mover->GetPhysics()->m_debug = bDebug;
    return 0;
}
