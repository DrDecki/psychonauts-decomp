// Script functions, file name made up.

#include "engine.h"
#include "ScriptAPI.h"

#include "classes.h"

// Constants the original gets from shared headers. Every file that includes them
// has its own copy, set up by a dynamic initializer at startup.
static const float CONST_150 = 150.0f;
static const float CONST_50 = 50.0f;
static const float CONST_125 = CONST_150 - CONST_50 * 0.5f;

extern bool g_disableOOWKludge;


LUA_FUNCTION_TODO(CheckForCollision)

LUA_FUNCTION_TODO(MultiCheckCollision)

LUA_FUNCTION_TODO(SetSwitchableCollisionEnable)

LUA_FUNCTION_TODO(SnapEntityToGround)

LUA_FUNCTION_TODO(GetEntityGround)

LUA_FUNCTION(GetEntityTouching)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    EPhysics *phys = ent->m_physics;
    EEntity *myTouchingVal = phys->GetTouching(0);
    Lua_PushEntity(L, myTouchingVal, false);
    return 1;
}

LUA_FUNCTION(GetWallMaterial)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    EPlayerEntity *pc = g_game->m_playerControl;
    lua_pushnumber(L, pc->m_wallMaterial);
    return 1;
}

LUA_FUNCTION(IsSurfaceFlagSet)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    unsigned int theFlagVal = (unsigned int)Lua_ToNumberStrict(L, 2, false);
    lua_pushuint(L, (ent->GetPhysics()->GetSurfaceFlags() & theFlagVal) != 0);
    return 1;
}

LUA_FUNCTION(GetGroundMaterial)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    EPhysics *phys = ent->m_physics;
    lua_pushuint(L, phys->GetSurface().m_material);
    return 1;
}

LUA_FUNCTION(GetTriggerSurfaceNormal)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 2))
        return 0;
    EMeshEntity *trig = Lua_LSOToMeshEntity(L, 1, false);
    if (!trig)
        return 0;
    bool smooth = n >= 2 ? Lua_ToNumberStrict(L, 2, true) != 0 : false;
    EPhysics *pPhys = trig->m_physics;
    EVec3 *aNormalObj = smooth ? &pPhys->m_smoothSurfaceNormal : &pPhys->m_surfaceNormal;
    Lua_PushVector(L, *aNormalObj);
    return 3;
}

LUA_FUNCTION(GetTriggerSurfaceDistance)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EMeshEntity *trig = Lua_LSOToMeshEntity(L, 1, false);
    if (!trig)
        return 0;
    lua_pushnumber(L, trig->GetPhysics()->m_surfaceDistance);
    return 1;
}

LUA_FUNCTION(GetTriggerSurfaceNumber)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    ESurfaceInfo pSurface = ent->GetPhysics()->m_surface;
    lua_pushuint(L, pSurface.m_number);
    return 1;
}

LUA_FUNCTION(GetCollisionMaterialNumber)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    ESurfaceInfo pSurface = ent->GetPhysics()->m_surface;
    lua_pushuint(L, pSurface.m_material);
    return 0;
}

LUA_FUNCTION(SetEntityStepHeight)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EEntity *theEnt = Lua_LSOToEntity(L, 1, false, 0);
    if (!theEnt)
        return 0;
    float height = Lua_ToNumberStrict(L, 2, false);
    theEnt->GetPhysics()->m_stepHeight = height;
    return 0;
}

LUA_FUNCTION_TODO(SetEntityCollideCylinder)

LUA_FUNCTION_TODO(SetEntityCollideSphere)

LUA_FUNCTION(GetEntityCollideSpheres)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    EPhysics *phys = ent->m_physics;
    int theCount = phys->m_numSpheres;
    for (int i = 0; i < theCount; i++) {
        ECollideSphere *sphere = &phys->m_spheres[i];
        lua_pushnumber(L, sphere->m_radius);
        Lua_PushVector(L, sphere->m_center);
    }
    return theCount * 4;
}

LUA_FUNCTION(SetEntityCollideGeometry)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EMeshEntity *trig = Lua_LSOToMeshEntity(L, 1, false);
    if (!trig)
        return 0;
    EMesh *pMesh = (EMesh *)Lua_LSOToMesh(L, 1, false);
    if (!pMesh)
        return 0;
    if (!pMesh->HasCollision()) {
        Lua_GetFrameInfo(L);
        return 0;
    }
    trig->GetPhysics()->SetCollisionType(4);
    return 0;
}

LUA_FUNCTION(HasCollideGeometry)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EMesh *pMesh = (EMesh *)Lua_LSOToMesh(L, 1, false);
    if (!pMesh)
        return 0;
    lua_pushint(L, pMesh->HasCollision() != 0);
    return 1;
}

LUA_FUNCTION(SetEntitySplineRadius)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    float fRadius = Lua_ToNumberStrict(L, 2, false);
    if (ent->m_splineCollision)
        ent->m_splineCollision->SetRadius(fRadius);
    return 0;
}

LUA_FUNCTION(GetEntityCollideType)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    lua_pushint(L, ent->GetPhysics()->m_collideType);
    return 1;
}

LUA_FUNCTION(SetEntityCollideIgnoreEntity)
{
    int nN = lua_gettop(L);
    if (!_lh_checkArgs(L, 3, 3))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    EEntity *other = Lua_LSOToEntity(L, 2, false, 0);
    if (!other)
        return 0;
    float newTimeVal = Lua_ToNumberStrict(L, 3, false);
    EPhysics *phys = ent->m_physics;
    phys->m_ignoreEntity = other;
    phys->m_ignoreTime = newTimeVal;
    return 0;
}

LUA_FUNCTION_TODO(SetPhysicsState)

LUA_FUNCTION_TODO(GetPhysicsState)

LUA_FUNCTION(SetPhysicsFlag)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 3, 3))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    unsigned int flag = (unsigned int)Lua_ToNumberStrict(L, 2, false);
    if (lua_type(L, 2) == LUA_TNIL) {
        Lua_GetFrameInfo(L);
        return 0;
    }
    bool on = Lua_ToNumberStrict(L, 3, false) != 0;
    ent->GetPhysics()->SetFlag(flag, on);
    return 0;
}

LUA_FUNCTION(GetPhysicsFlag)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    unsigned int flag = (unsigned int)Lua_ToNumberStrict(L, 2, false);
    if (lua_type(L, 2) == LUA_TNIL) {
        Lua_GetFrameInfo(L);
        return 0;
    }
    lua_pushint(L, ent->GetPhysics()->TestPhysFlag(flag) != 0);
    return 1;
}

LUA_FUNCTION(SetCollideLayer)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 3, 3))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    int theLayer = (int)Lua_ToNumberStrict(L, 2, false);
    bool bOnVal = Lua_ToNumberStrict(L, 3, false) != 0;
    unsigned int mask = 1 << (theLayer + 0x1b);
    if (!(mask & 0xf0000000))
        Lua_GetFrameInfo(L);
    else
        ent->GetPhysics()->SetFlag(mask, bOnVal);
    return 0;
}

LUA_FUNCTION(IgnoreCollideLayer)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 3, 3))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    int iLayer = (int)Lua_ToNumberStrict(L, 2, false);
    bool bOnEnt = Lua_ToNumberStrict(L, 3, false) != 0;
    unsigned int mask = 1 << (iLayer + 0x17);
    if (!(mask & 0xf000000))
        Lua_GetFrameInfo(L);
    else
        ent->GetPhysics()->SetFlag(mask, bOnEnt);
    return 0;
}

LUA_FUNCTION(MI_DisableFallOffBall)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    bool off = Lua_ToNumberStrict(L, 1, false) != 0;
    EPlayerEntity *pc = g_game->m_playerControl;
    pc->m_noFallOffBall = off;
    return 0;
}

LUA_FUNCTION(MM_DisableOOWKludge)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    bool off = Lua_ToNumberStrict(L, 1, false) != 0;
    EPhysics *phys = g_game->GetPlayerControl()->GetPhysics();
    g_disableOOWKludge = off;
    return 0;
}

LUA_FUNCTION_TODO(CubeGravityForAll)

LUA_FUNCTION_TODO(GetPhysicsConstant)

LUA_FUNCTION_TODO(SetMass)

LUA_FUNCTION(SetPushParams)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 3, 3))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    unsigned char priority = (unsigned char)Lua_ToNumberStrict(L, 2, false);
    unsigned short speed = (unsigned short)Lua_ToNumberStrict(L, 3, false);
    ent->GetPhysics()->m_pushPriority = priority;
    ent->GetPhysics()->m_pushSpeed = speed;
    return 0;
}

LUA_FUNCTION(GetPushParams)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    lua_pushnumber(L, ent->GetPhysics()->m_pushPriority);
    lua_pushnumber(L, ent->GetPhysics()->m_pushSpeed);
    return 2;
}

LUA_FUNCTION_TODO(Rail_ShowClosestPoints)

LUA_FUNCTION_TODO(PrecomputeTrajectory)
