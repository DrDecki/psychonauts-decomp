// Script functions, file name made up.

#include <math.h>
#include <stdio.h>
#include "win32.h"
#include "engine.h"
#include "ScriptAPI.h"
#include "classes.h"

// Constants the original gets from shared headers. Every file that includes them
// has its own copy, set up by a dynamic initializer at startup.
static const double PI = 3.14159265358979323846;
static const double RAD_TO_DEG = 180.0 / PI;
static const float RAD_TO_DEG_F = (float)RAD_TO_DEG;

inline float RadToDeg(float rad) { return rad * RAD_TO_DEG_F; }
static const float CONST_150 = 150.0f;
static const float CONST_50 = 50.0f;
static const float CONST_125 = CONST_150 - CONST_50 * 0.5f;
static const EQuat IDENTITY_QUAT(0.0f, 0.0f, 0.0f, 1.0f);


// pushes the three components, PushVector in luafunc.cpp does the same out of line
inline void PushVector3(lua_State *L, const EVec3 &v)
{
    char unused[0xc];  // the original keeps this much stack space here
    lua_pushnumber(L, v.x);
    lua_pushnumber(L, v.y);
    lua_pushnumber(L, v.z);
}

// random number generator used by the scripts
class ERand {
public:
    int rand();
};
extern ERand g_ScriptRand;

LUA_FUNCTION_NOSTACK(Yield)
{
    g_game->m_scripts.YieldThread(L);
    return 0;
}

static inline void PushVectorXYZ(lua_State *L, const EVec3 &v)
{
    lua_pushnumber(L, v.x);
    lua_pushnumber(L, v.y);
    lua_pushnumber(L, v.z);
}

LUA_FUNCTION(IsDead)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EScriptObject *so = Lua_LSOToScriptObject(L, 1, true, true);
    if (so && !so->IsDead())
        lua_pushint(L, 0);
    else
        lua_pushint(L, 1);
    return 1;
}

LUA_FUNCTION(PassItemToPsack)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 2))
        return 0;
    const char *item = Lua_ToStringStrict(L, 1, false);
    bool bFlag = n >= 2 ? Lua_ToNumberStrict(L, 2, true) != 0 : false;
    if (g_game->m_actionItems && g_game->m_actionItems->GetMode() == 2)
        ((EPsackControlHandler *)g_game->GetActionItems())->AddToInventory(item);
    if (1)
        g_game->GetPlayer()->AddToInventory(item, bFlag);
    return 0;
}

LUA_FUNCTION(NotifyItemRemovedFromInventory)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    const char *name = Lua_ToStringStrict(L, 1, false);
    ((EBubbleControlHandler *)g_game->m_player)->NotifyRemovedFromInventory(name);
    return 0;
}

LUA_FUNCTION(GetParentEntity)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EEntity *ent = (EEntity *)Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    Lua_PushEntity(L, ent->GetParent(), false);
    return 1;
}

LUA_FUNCTION_TODO(AttachInventoryEntityToPlayer)

LUA_FUNCTION(AttachEntityToEntity)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 3))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    EEntity *pParent = Lua_LSOToEntity(L, 2, false, 0);
    if (!pParent)
        return 0;
    bool keep = n >= 3 ? Lua_ToNumberStrict(L, 3, true) != 0 : true;
    if (keep)
        ent->AttachToParent(pParent, 0, 0);
    else
        ent->AttachToParent(pParent, &cg_mIdentity, 0);
    return 0;
}

LUA_FUNCTION(AttachEntityToEntityBone)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 3, 4))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    EEntity *pParent = Lua_LSOToMeshEntity(L, 2, false);
    if (!pParent)
        return 0;
    const char *szBone = Lua_ToStringStrict(L, 3, false);
    bool keep = n >= 4 ? Lua_ToNumberStrict(L, 4, true) != 0 : false;
    ent->AttachToParent(pParent, keep ? 0 : &cg_mIdentity, szBone);
    return 0;
}

LUA_FUNCTION(DetachEntityFromParent)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 2))
        return 0;
    EEntity *ent = (EEntity *)Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    EEntity *parent = n >= 2 ? Lua_LSOToEntity(L, 2, true, 0) : 0;
    if (!parent || parent == ent->GetParent())
        ent->Detach();
    return 0;
}

LUA_FUNCTION_TODO(AttachKnapsackToPlayer)

LUA_FUNCTION(DetachChildEntity)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EEntity *parent = Lua_LSOToEntity(L, 1, false, 0);
    if (!parent)
        return 0;
    EEntity *child = (EEntity *)Lua_LSOToEntity(L, 2, false, 0);
    if (!child)
        return 0;
    if (child->GetParent() != parent)
        return 0;
    child->Detach();
    return 0;
}

LUA_FUNCTION_TODO(GetBoneWorldPosition)

LUA_FUNCTION(GetBoneID)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EMesh *pAnim1 = (EMesh *)Lua_LSOToMesh(L, 1, false);
    if (!pAnim1)
        return 0;
    const char *name = Lua_ToStringStrict(L, 2, false);
    if (!name)
        return 0;
    EJoint *bone = pAnim1->FindJoint(name);
    if (bone) {
        unsigned short nId = bone->GetId();
        lua_pushnumber(L, nId);
        return 1;
    } else {
        return 0;
    }
}

LUA_FUNCTION(GetJointID)
{
    return GetBoneID_impl(L);
}

LUA_FUNCTION_NOSTACK_TODO(RotateTowards2D)

LUA_FUNCTION_NOSTACK_TODO(RotateTowards3D)

LUA_FUNCTION(GetEntityOrientationVector)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 4))
        return 0;
    EMeshEntity *ent = (EMeshEntity *)Lua_LSOToMeshEntity(L, 1, false);
    if (!ent)
        return 0;
    EVec3 dir(Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false), Lua_ToNumberStrict(L, 4, false));
    EVec3 newEuler;
    newEuler.Set(ent->GetMesh()->m_animMatrix.ToEuler());
    EVec3 result = dir.Rotate(newEuler);
    result.Normalize();
    lua_pushnumber(L, result.x);
    lua_pushnumber(L, result.y);
    lua_pushnumber(L, result.z);
    return 3;
}

LUA_FUNCTION(GetEntityForwardVector)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    EVec3 dir = ent->GetPhysics()->m_forward;
    lua_pushnumber(L, dir.x);
    lua_pushnumber(L, dir.y);
    lua_pushnumber(L, dir.z);
    return 3;
}

LUA_FUNCTION(SetEntityGravityDir)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 4))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    EVec3 dirObj(Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false), Lua_ToNumberStrict(L, 4, false));
    dirObj.Normalize();
    ent->GetPhysics()->m_gravityDir = dirObj;
    return 0;
}

LUA_FUNCTION(GetEntityUp)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    EVec3 dirObj = ent->GetPhysics()->m_up;
    lua_pushnumber(L, dirObj.x);
    lua_pushnumber(L, dirObj.y);
    lua_pushnumber(L, dirObj.z);
    return 3;
}

LUA_FUNCTION(GetEntityGravityDir)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    EVec3 dirObj = ent->GetPhysics()->m_gravityDir;
    lua_pushnumber(L, dirObj.x);
    lua_pushnumber(L, dirObj.y);
    lua_pushnumber(L, dirObj.z);
    return 3;
}

LUA_FUNCTION(AlignY)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 4))
        return 0;
    float fX1 = Lua_ToNumberStrict(L, 1, false);
    float fZ13 = Lua_ToNumberStrict(L, 2, false);
    float fX21 = Lua_ToNumberStrict(L, 3, false);
    float z2 = Lua_ToNumberStrict(L, 4, false);
    float fAngle2 = atan2f(fX1 - fX21, fZ13 - z2);
    lua_pushnumber(L, RadToDeg(fAngle2));
    return 1;
}

LUA_FUNCTION_TODO(RotateEntityY)


LUA_FUNCTION(NormalizeVector)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 3, 3))
        return 0;
    EVec3 v(Lua_ToNumberStrict(L, 1, false), Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false));
    float len = v.Normalize();
    PushVectorXYZ(L, v);
    lua_pushnumber(L, len);
    return 4;
}

LUA_FUNCTION(EulerToAxisAngle)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 3, 3))
        return 0;
    EVec3 euler(Lua_ToNumberStrict(L, 1, false), Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false));
    EAxisAngle out = euler.ToAxisAngle();
    lua_pushnumber(L, out.axis.x);
    lua_pushnumber(L, out.axis.y);
    lua_pushnumber(L, out.axis.z);
    lua_pushnumber(L, out.angle);
    return 4;
}

LUA_FUNCTION(AxisAngleToEuler)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 4))
        return 0;
    EVec3 axis(Lua_ToNumberStrict(L, 1, false), Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false));
    float angle = Lua_ToNumberStrict(L, 4, false);
    EAxisAngle myAa(axis, angle);
    EVec3 newEuler = myAa.ToEuler();
    lua_pushnumber(L, newEuler.x);
    lua_pushnumber(L, newEuler.y);
    lua_pushnumber(L, newEuler.z);
    return 3;
}

LUA_FUNCTION_TODO(VectorToEuler)

LUA_FUNCTION(EulerToVector)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 3, 3))
        return 0;
    EVec3 euler2(Lua_ToNumberStrict(L, 1, false), Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false));
    EVec3 dir2;
    euler2.EulerToVector(&dir2);
    lua_pushnumber(L, dir2.x);
    lua_pushnumber(L, dir2.y);
    lua_pushnumber(L, dir2.z);
    return 3;
}

LUA_FUNCTION(CrossProduct)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 6, 7))
        return 0;
    EVec3 pA(Lua_ToNumberStrict(L, 1, false), Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false));
    EVec3 b(Lua_ToNumberStrict(L, 4, false), Lua_ToNumberStrict(L, 5, false), Lua_ToNumberStrict(L, 6, false));
    bool normalize = n >= 7 ? Lua_ToNumberStrict(L, 7, true) != 0 : false;
    if (normalize) {
        pA.Normalize();
        b.Normalize();
    }
    PushVector3(L, pA.Cross(b));
    return 3;
}

LUA_FUNCTION(DotProduct)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 6, 7))
        return 0;
    EVec3 rot(Lua_ToNumberStrict(L, 1, false), Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false));
    EVec3 b(Lua_ToNumberStrict(L, 4, false), Lua_ToNumberStrict(L, 5, false), Lua_ToNumberStrict(L, 6, false));
    bool normalize = n >= 7 ? Lua_ToNumberStrict(L, 7, true) != 0 : false;
    if (normalize) {
        rot.Normalize();
        b.Normalize();
    }
    lua_pushnumber(L, rot.Dot(b));
    return 1;
}

LUA_FUNCTION_TODO(GetAngleBetween)

LUA_FUNCTION_TODO(GetAxisAngleBetween)

LUA_FUNCTION_TODO(RotateLike)

LUA_FUNCTION_TODO(MathRotateY)

LUA_FUNCTION_TODO(ApplyOrientation)

LUA_FUNCTION_TODO(InvertOrientation)

LUA_FUNCTION(RotateVector)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 6, 6))
        return 0;
    EVec3 curVec(Lua_ToNumberStrict(L, 1, false), Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false));
    EVec3 rot(Lua_ToNumberStrict(L, 4, false), Lua_ToNumberStrict(L, 5, false), Lua_ToNumberStrict(L, 6, false));
    EVec3 aResult = rot.Rotate(curVec);
    lua_pushnumber(L, aResult.x);
    lua_pushnumber(L, aResult.y);
    lua_pushnumber(L, aResult.z);
    return 3;
}

LUA_FUNCTION(RandomVector)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 2))
        return 0;
    float myMaxLen = n >= 1 ? Lua_ToNumberStrict(L, 1, true) : 1.0f;
    float theMinLen = n >= 2 ? Lua_ToNumberStrict(L, 2, true) : -1.0f;
    PushVectorXYZ(L, GetRandomVector(myMaxLen, theMinLen, -1.0f, -1.0f));
    return 3;
}

LUA_FUNCTION(random)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 2))
        return 0;
    int myA = n >= 1 ? (int)Lua_ToNumberStrict(L, 1, true) : 0;
    int newBVal = n >= 2 ? (int)Lua_ToNumberStrict(L, 2, true) : 0;
    double r = (g_ScriptRand.rand() % 0x7fff) / 32767.0;
    int count = lua_gettop(L);
    int curLo = count == 2 ? myA : 0;
    int myHi = count == 2 ? newBVal : myA;
    int result = 0;
    switch (count) {
    case 0:
        lua_pushnumber(L, (float)r);
        break;
    case 1:
        result = (int)(myHi * r) + 1;
        lua_pushint(L, result);
        break;
    case 2:
        result = (int)((myHi - curLo + 1) * r) + curLo;
        lua_pushint(L, result);
        break;
    default:
        lua_error(L, "wrong number of arguments");
    }
    return 1;
}

LUA_FUNCTION(GetCurrentLevelName)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    const char *name = g_game->m_levelName;
    lua_pushstring(L, name);
    return 1;
}

LUA_FUNCTION(Reset)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    char myPath[200];
    _snprintf(myPath, 200, "workresource\\levels\\%s.plb", g_game->m_levelName);
    myPath[199] = 0;
    for (int nIndex = 0; myPath[nIndex]; nIndex++) {
        if (myPath[nIndex] == '/')
            myPath[nIndex] = '\\';
    }
    ELogFile theFile;
    if (!theFile.OpenLog(myPath, 0)) {
        Lua_GetFrameInfo(L);
    } else {
        theFile.Close();
        g_game->ResetLevel(myPath, 0);
    }
    return 0;
}

LUA_FUNCTION(ReturnToStartMenu)
{
    g_game->ReturnToStartMenu();
    return 0;
}

LUA_FUNCTION_TODO(ShootEntityAtTarget)

LUA_FUNCTION_TODO(LaunchEntity)

LUA_FUNCTION_TODO(FindTrajectory)

LUA_FUNCTION(IsSimulationCulled)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EEntity *ent = (EEntity *)Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    lua_pushnumber(L, ent->IsSimulationCulled());
    return 1;
}

LUA_FUNCTION(SetSimulationCullDistance)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EEntity *ent = (EEntity *)Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    float dist = Lua_ToNumberStrict(L, 2, false);
    ent->SetSimulationCullDistance(dist);
    return 0;
}

LUA_FUNCTION(GetSimulationCullDistance)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EEntity *ent = (EEntity *)Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    float dist = ent->m_cullDistSq;
    if (dist > 0)
        dist = Sqrt(dist);
    lua_pushnumber(L, dist);
    return 1;
}

LUA_FUNCTION(SetEntityFlag)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 3, 3))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    unsigned int type = (unsigned int)Lua_ToNumberStrict(L, 2, false);
    if (lua_type(L, 2) == LUA_TNIL) {
        Lua_GetFrameInfo(L);
        return 0;
    }
    bool on = Lua_ToNumberStrict(L, 3, false) != 0;
    if (type == 0x10) {
        ent->GetPhysics()->SetFlag(0x80, on);
        return 0;
    }
    ((EEntity *)ent)->SetEntityFlag(type, on);
    if (type == 0x200000 && ((EEntityVirtuals *)ent)->HasMesh()) {
        EMeshEntity *theMesh = (EMeshEntity *)ent;
        theMesh->InvalidateCachedLights();
    }
    if (type == 0x80000000 && ((EEntityVirtuals *)ent)->HasMesh() && on)
        ((EMeshEntity *)ent)->FadeOutAura(0.001f);
    return 0;
}

LUA_FUNCTION(GetEntityFlag)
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
    if (flag == 0x10) {
        float val = ent->GetPhysics()->HasFlag(0x80) ? 1.0f : 0.0f;
        lua_pushnumber(L, val);
        return 1;
    }
    float val = ent->HasFlag(flag) ? 1.0f : 0.0f;
    lua_pushnumber(L, val);
    return 1;
}

LUA_FUNCTION(SetMaxViewDistance)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EEntity *ent = (EEntity *)Lua_LSOToMeshEntity(L, 1, false);
    if (!ent)
        return 0;
    float dist = Lua_ToNumberStrict(L, 2, false);
    ent->m_maxViewDistance = dist;
    return 0;
}

LUA_FUNCTION(SetEntityInterestLevel)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EEntity *ent = (EEntity *)Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    int nLevelNum = (int)Lua_ToNumberStrict(L, 2, false);
    ent->m_interestLevel = nLevelNum;
    return 0;
}

LUA_FUNCTION(SetEntityLookOffsetPos)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 4))
        return 0;
    EEntity *ent = (EEntity *)Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    EVec3 pt(Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false), Lua_ToNumberStrict(L, 4, false));
    ent->m_lookOffset = pt;
    return 0;
}

LUA_FUNCTION(GetEntityLookOffsetPos)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    EVec3 pt;
    ((EEntityVirtuals *)ent)->GetLookOffsetPos(&pt);
    lua_pushnumber(L, pt.x);
    lua_pushnumber(L, pt.y);
    lua_pushnumber(L, pt.z);
    return 3;
}

LUA_FUNCTION(GetEntityLookOffsetPos_Local)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    EVec3 pt;
    ((EEntityVirtuals *)ent)->GetLookOffsetPosLocal(&pt);
    lua_pushnumber(L, pt.x);
    lua_pushnumber(L, pt.y);
    lua_pushnumber(L, pt.z);
    return 3;
}

LUA_FUNCTION(EnableLooking)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EMeshEntity *ent = Lua_LSOToMeshEntity(L, 1, false);
    if (!ent)
        return 0;
    bool bEnable = Lua_ToNumberStrict(L, 2, false) != 0;
    ((EEntity *)ent)->SetEntityFlag(0x40, bEnable);
    return 0;
}

LUA_FUNCTION(GetLookTarget)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EMeshEntity *ent = (EMeshEntity *)Lua_LSOToMeshEntity(L, 1, false);
    if (!ent)
        return 0;
    ELookAtInfo *look = ent->m_lookAt;
    if (look && look->GetTarget()) {
        lua_getref(L, look->GetTarget()->m_ref);
        if ((void *)g_game->GetPlayerControl() != ent)
            lua_pushnil(L);
        else
            lua_pushint(L, g_game->GetPlayerControl()->IsZLocked() != 0);
    } else {
        lua_pushnil(L);
        lua_pushnil(L);
    }
    return 2;
}

LUA_FUNCTION(IsRazZLocked)
{
    lua_pushint(L, g_game->GetPlayerControl()->IsZLocked() != 0);
    return 1;
}

LUA_FUNCTION(BreakZLock)
{
    g_game->GetPlayerControl()->SetZLock(false);
    return 0;
}

LUA_FUNCTION(LookAtEntity)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EMeshEntity *ent = Lua_LSOToMeshEntity(L, 1, false);
    if (!ent)
        return 0;
    EMeshEntity *target = Lua_LSOToMeshEntity(L, 2, true);
    ((EEntityVirtuals *)ent)->LookAt(target, 1, 1);
    return 0;
}

LUA_FUNCTION(SetHeadJoint)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EMeshEntity *target = Lua_LSOToMeshEntity(L, 1, false);
    if (!target)
        return 0;
    const char *joint = Lua_ToStringStrict(L, 2, false);
    bool bOk3 = ((EMeshEntity *)target)->SetHeadJoint(joint);
    return 0;
}

LUA_FUNCTION(SetMeshLookAtParams)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 4))
        return 0;
    EMeshEntity *ent = (EMeshEntity *)Lua_LSOToMeshEntity(L, 1, false);
    if (!ent)
        return 0;
    EVec3 theAxis(Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false), Lua_ToNumberStrict(L, 4, false));
    float lenSqArg = theAxis.LengthSq();
    if (lenSqArg > 1.0) {
        theAxis /= sqrt(lenSqArg);
        lenSqArg = 1.0f;
    }
    EQuat rot(0, 0, 0, 1);
    *(EVec3 *)&rot = theAxis;
    rot.w = sqrt(1.0f - lenSqArg);
    EQuat *myDst = &ent->m_lookRot;
    *myDst = rot;
    return 0;
}

LUA_FUNCTION(DumpMeshLookAtParams)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EMeshEntity *ent = (EMeshEntity *)Lua_LSOToMeshEntity(L, 1, false);
    if (!ent)
        return 0;
    if (ent->m_lookMatrix) {
        EQuat rot(*ent->GetLookMatrix());
        if (rot.w < 0)
            rot = rot * -1.0f;
    }
    return 0;
}

LUA_FUNCTION(SetHeadConstraint)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 4))
        return 0;
    EMeshEntity *ent = (EMeshEntity *)Lua_LSOToMeshEntity(L, 1, false);
    if (!ent)
        return 0;
    EVec3 curLimits(Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false), Lua_ToNumberStrict(L, 4, false));
    for (int index = 0; index < 3; index++)
        ent->m_headConstraint[index] = (int)(&curLimits.x)[index] >> 1;
    return 0;
}

LUA_FUNCTION_TODO(GetHeadForwardVector)

LUA_FUNCTION(SetPlayerLookBox)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 3))
        return 0;
    float width = Lua_ToNumberStrict(L, 1, false);
    float height = Lua_ToNumberStrict(L, 2, false);
    float fDepth = n >= 3 ? Lua_ToNumberStrict(L, 3, true) : -1.0f;
    EPlayerEntity *myPc = g_game->GetPlayerControl();
    myPc->m_lookBoxWidth = width;
    myPc->m_lookBoxHeight = height;
    if (fDepth > 0.0)
        g_game->GetPlayerControl()->m_lookBoxDepth = fDepth;
    return 0;
}

LUA_FUNCTION(CreateNamedTimer)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 5))
        return 0;
    EScriptObject *so = Lua_LSOToScriptObject(L, 1, false, false);
    if (!so)
        return 0;
    float secs = Lua_ToNumberStrict(L, 2, false);
    const char *szName = Lua_ToStringStrict(L, 3, false);
    unsigned short idx = (unsigned short)Lua_ToNumberStrict(L, 4, false);
    bool bRepeat = n >= 5 ? Lua_ToNumberStrict(L, 5, true) != 0 : false;
    if (szName && !*szName)
        szName = 0;
    if (secs <= 0.0 || !idx)
        Lua_GetFrameInfo(L);
    else
        g_game->m_scripts.CreateTimer(so, secs, idx, bRepeat != 0, szName);
    return 0;
}

LUA_FUNCTION(GetTimerSecs)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 3))
        return 0;
    EScriptObject *so = Lua_LSOToScriptObject(L, 1, false, false);
    if (!so)
        return 0;
    unsigned short id = (unsigned short)Lua_ToNumberStrict(L, 2, false);
    const char *szName = n >= 3 ? Lua_ToStringStrict(L, 3, true) : 0;
    EScriptTimer *timer = GetScriptManager()->FindTimer(so, id, szName, 0);
    if (!timer) {
        lua_pushnumber(L, -1.0f);
        return 1;
    } else {
        lua_pushnumber(L, (float)(timer->m_endTime - EScriptTimer::GetCurrentTimerTime()));
        return 1;
    }
}

LUA_FUNCTION(KillAllTimers)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EScriptObject *so = Lua_LSOToScriptObject(L, 1, false, false);
    if (!so)
        return 0;
    g_game->m_scripts.KillAllTimers(so);
    return 0;
}

LUA_FUNCTION(KillTimer)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 4))
        return 0;
    EScriptObject *so = Lua_LSOToScriptObject(L, 1, false, false);
    if (!so)
        return 0;
    unsigned short id = (unsigned short)Lua_ToNumberStrict(L, 2, false);
    bool quiet = n >= 3 ? Lua_ToNumberStrict(L, 3, true) != 0 : false;
    const char *name = n >= 4 ? Lua_ToStringStrict(L, 4, true) : 0;
    if (!id) {
        Lua_GetFrameInfo(L);
        return 0;
    }
    if (!GetScriptManager()->KillTimer(so, id, name) && !quiet)
        DebugPrintf("%s: no timer on %s", Lua_GetFrameInfo(L), so->GetName());
    return 0;
}

LUA_FUNCTION(HardBreak)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    const char *msg = Lua_ToStringStrict(L, 1, false);
    g_game->m_scripts.Break(msg, 0);
    return 0;
}

LUA_FUNCTION(HasEntity)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EScriptObject *so = Lua_LSOToScriptObject(L, 1, false, false);
    if (!so)
        return 0;
    if (so->m_entity)
        lua_pushnumber(L, 1);
    else
        lua_pushnumber(L, 0);
    return 1;
}

LUA_FUNCTION_TODO(SpawnScript)

LUA_FUNCTION(SendMessage)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 5))
        return 0;
    EScriptObject *target = Lua_LSOToScriptObject(L, 1, false, false);
    if (!target)
        return 0;
    EScriptObject *theSender = Lua_LSOToScriptObject(L, 2, false, false);
    if (!theSender)
        return 0;
    const char *szMsg = Lua_ToStringStrict(L, 3, false);
    const char *pszData = lua_tostring(L, 4);
    int nFrames = n >= 5 ? (int)Lua_ToNumberStrict(L, 5, true) : 0;
    int time = nFrames;
    if (!pszData)
        pszData = "";
    if (!szMsg) {
        Lua_GetFrameInfo(L);
        return 0;
    }
    g_game->m_scripts.QueueScriptMessage(szMsg, pszData, theSender, target, time);
    return 0;
}

LUA_FUNCTION_TODO(SendMessageEx)

LUA_FUNCTION(SendMessageToDomain)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 5, 6))
        return 0;
    EScriptObject *myFromVal = Lua_LSOToScriptObject(L, 1, false, false);
    if (!myFromVal)
        return 0;
    const char *pszDomainName = Lua_ToStringStrict(L, 2, false);
    bool bRecurse = Lua_ToNumberStrict(L, 3, false) != 0;
    const char *myMsg = Lua_ToStringStrict(L, 4, false);
    const char *pszData = Lua_ToStringStrict(L, 5, false);
    int delay = n >= 6 ? (int)Lua_ToNumberStrict(L, 6, true) : 0;
    int frames = delay;
    if (!pszDomainName || !myMsg || !pszData) {
        Lua_GetFrameInfo(L);
        return 0;
    }
    EDomain *domain = g_game->m_levels->GetDefaultSceneRootDomain()->FindDomain(pszDomainName);
    if (!domain) {
        Lua_GetFrameInfo(L);
        return 0;
    }
    domain->SendMessageToAllEntities(myFromVal, myMsg, pszData, delay, bRecurse);
    return 0;
}

LUA_FUNCTION(CanHandleMessage)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EScriptObject *so = Lua_LSOToScriptObject(L, 1, false, false);
    if (!so)
        return 0;
    const char *szMsg = Lua_ToStringStrict(L, 2, false);
    if (so->CanHandleMessage(szMsg))
        lua_pushnumber(L, 1);
    else
        lua_pushnumber(L, 0);
    return 1;
}

LUA_FUNCTION_TODO(FindScriptObject)

LUA_FUNCTION(PreloadLuaClass)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    const char *name = Lua_ToStringStrict(L, 1, false);
    g_game->m_scripts.PreloadLuaClass(name);
    return 0;
}

LUA_FUNCTION_NOSTACK(DoFile)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 2))
        return 0;
    const char *name = Lua_ToStringStrict(L, 1, false);
    bool bOnce1 = n >= 2 ? Lua_ToNumberStrict(L, 2, true) != 0 : false;
    g_game->m_scripts.DoFile(name, bOnce1);
    return 0;
}

LUA_FUNCTION(GetBoundingBox)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EMesh *pMesh = (EMesh *)Lua_LSOToMesh(L, 1, false);
    if (!pMesh)
        return 0;
    EVec3 myCenter = pMesh->m_box.GetCenter();
    lua_pushnumber(L, myCenter.x);
    lua_pushnumber(L, myCenter.y);
    lua_pushnumber(L, myCenter.z);
    EVec3 newExtent = pMesh->m_box.GetExtent();
    lua_pushnumber(L, newExtent.x);
    lua_pushnumber(L, newExtent.y);
    lua_pushnumber(L, newExtent.z);
    return 6;
}

LUA_FUNCTION(SetMeshProperty)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 3, 4))
        return 0;
    EMesh *theMesh = (EMesh *)Lua_LSOToMesh(L, 1, false);
    if (!theMesh)
        return 0;
    unsigned int nProp = (unsigned int)Lua_ToNumberStrict(L, 2, false);
    unsigned int fVal = (unsigned int)Lua_ToNumberStrict(L, 3, false);
    EGameTexture *pTex = n >= 4 ? (EGameTexture *)FindTexture(L, 4) : 0;
    if (!nProp)
        SingletonDFConsole::AddString("ScriptVM: 0 passed in as property constant. This probably isn't what you want.");
    theMesh->SetMeshFragFlagRecursive(nProp, fVal != 0, pTex ? pTex->m_handle : 0);
    return 0;
}

LUA_FUNCTION(SetMeshMaterialProperty)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 3, 4))
        return 0;
    EMesh *theMesh = (EMesh *)Lua_LSOToMesh(L, 1, false);
    if (!theMesh)
        return 0;
    unsigned int nProp = (unsigned int)Lua_ToNumberStrict(L, 2, false);
    unsigned int fVal = (unsigned int)Lua_ToNumberStrict(L, 3, false);
    EGameTexture *pTex = n >= 4 ? (EGameTexture *)FindTexture(L, 4) : 0;
    if (!nProp)
        SingletonDFConsole::AddString("ScriptVM: 0 passed in as property constant. This probably isn't what you want.");
    theMesh->SetMaterialFlagRecursive(nProp, fVal != 0, pTex ? pTex->m_handle : 0);
    return 0;
}

LUA_FUNCTION(SetAnimSpeedScale)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EMesh *anim = (EMesh *)Lua_LSOToMesh(L, 1, false);
    if (!anim)
        return 0;
    float fScale = Lua_ToNumberStrict(L, 2, false);
    anim->m_animSpeedScale = fScale;
    return 0;
}

LUA_FUNCTION(PointIsContainedBy)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 4))
        return 0;
    EVec3 pt(Lua_ToNumberStrict(L, 1, false), Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false));
    EMesh *pAnimPtr = (EMesh *)Lua_LSOToMesh(L, 4, false);
    if (!pAnimPtr)
        return 0;
    bool inside = pAnimPtr->CheckForContainment(&pt, 0);
    lua_pushnumber(L, inside);
    return 1;
}

LUA_FUNCTION(SetEntityAnimSpeedScale)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EMesh *anim = (EMesh *)Lua_LSOToMesh(L, 1, false);
    if (!anim)
        return 0;
    float fScale = Lua_ToNumberStrict(L, 2, false);
    anim->m_animSpeedScale = fScale;
    return 0;
}

LUA_FUNCTION(GetEntityAnimSpeedScale)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EMesh *anim = (EMesh *)Lua_LSOToMesh(L, 1, false);
    if (!anim)
        return 0;
    lua_pushnumber(L, anim->GetAnimSpeedScale());
    return 1;
}

LUA_FUNCTION(SetEntityDomain)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EEntity *e = (EEntity *)Lua_LSOToEntity(L, 1, false, 0);
    if (!e)
        return 0;
    const char *name = Lua_ToStringStrict(L, 2, false);
    if (!name) {
        Lua_GetFrameInfo(L);
        return 0;
    }
    EDomain *pDomain2 = g_game->GetLevelManager()->GetDefaultSceneRootDomain()->FindDomain(name);
    if (!pDomain2) {
        Lua_GetFrameInfo(L);
        return 0;
    }
    e->SetOwnerDomain(pDomain2);
    return 0;
}

LUA_FUNCTION(GetEntityDomain)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EEntity *ent = (EEntity *)Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    lua_pushstring(L, ent->GetDomain()->GetName());
    return 1;
}

LUA_FUNCTION_TODO(FindNearestEntity)

LUA_FUNCTION(ControlsArePaused)
{
    lua_pushint(L, ControlsPaused() != 0);
    return 1;
}

LUA_FUNCTION(PausePlayerControls)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 2))
        return 0;
    bool pause = Lua_ToNumberStrict(L, 1, false) != 0;
    bool flag = n >= 2 ? Lua_ToNumberStrict(L, 2, true) != 0 : false;
    if (!EControlHandler::PauseControls(pause, flag))
        DebugPrintf("%s: %s", GetScriptName(L), Lua_GetFrameInfo(L));
    return 0;
}

LUA_FUNCTION(APIDontRunPlayerControls)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 2))
        return 0;
    bool bDontRun = Lua_ToNumberStrict(L, 1, false) != 0;
    bool keep = n >= 2 ? Lua_ToNumberStrict(L, 2, true) != 0 : false;
    if (!keep) {
        ResetPlayerInput(0);
        g_game->SetControlHandler(0, 0);
        EPlayerEntity *pPc = g_game->GetPlayerControl();
        if (bDontRun)
            ((EMeshEntity *)g_game->GetPlayerControl())->SetNewActionEx(g_dontRunActionName, 0, true, 0);
        else
            ((EMeshEntity *)g_game->GetPlayerControl())->SetNewActionEx(g_jumpActionName, 0, true, 0);
    }
    if (!EControlHandler::DontRunControls(bDontRun))
        Lua_GetFrameInfo(L);
    return 0;
}

LUA_FUNCTION(GetPlayerControlCameraRelativeVector)
{
    EVec3ZeroBack v;
    g_game->GetActionItems()->GetPlayerControlInputWorldSpace(g_game->m_moveInput, &v, 0, 0);
    lua_pushnumber(L, v.x);
    lua_pushnumber(L, v.y);
    lua_pushnumber(L, v.z);
    return 3;
}

LUA_FUNCTION(RegisterCutscene)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EScriptObject *so = Lua_LSOToScriptObject(L, 1, false, false);
    if (!so)
        return 0;
    g_game->m_scripts.RegisterCutscene(so);
    return 0;
}

LUA_FUNCTION(UnregisterCutscene)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EScriptObject *so = Lua_LSOToScriptObject(L, 1, false, false);
    if (!so)
        return 0;
    g_game->m_scripts.UnregisterCutscene(so);
    return 0;
}

LUA_FUNCTION_NOSTACK_TODO(ForEachEntityInRadius)

LUA_FUNCTION_NOSTACK_TODO(foreach_entity)

LUA_FUNCTION_NOSTACK_TODO(foreach_lso)

LUA_FUNCTION_NOSTACK_TODO(foreach_entity_unsafe)

LUA_FUNCTION(MakeSharedTableWritable)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    if (lua_type(L, 1) != LUA_TTABLE) {
        SingletonDFConsole::AddStringf("MakeSharedTableWritable Error: first arg is not a table");
        return 0;
    }
    MakeSharedTableWritableImpl(L);
    return 0;
}

LUA_FUNCTION(SetSkyBox)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 2))
        return 0;
    const char *name = Lua_ToStringStrict(L, 1, false);
    int nIndex = n >= 2 ? (int)Lua_ToNumberStrict(L, 2, true) : 0;
    if (!name)
        return 0;
    if (!g_game->SetSkyBox(name, nIndex))
        return 0;
    return 0;
}

LUA_FUNCTION(SetActiveSkyBox)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    int index = (int)Lua_ToNumberStrict(L, 1, false);
    g_game->SetActiveSkyBox(index);
    return 0;
}

LUA_FUNCTION(LoadNewLevel)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    const char *name = Lua_ToStringStrict(L, 1, false);
    if (!name)
        return 0;
    const char *ext = strrchr(name, '.');
    char path[200];
    if (!ext) {
        _snprintf(path, 200, "workresource\\levels\\%s.plb", name);
        path[199] = 0;
    } else {
        strncpy(path, name, 200);
        path[199] = 0;
    }
    for (int i = 0; path[i]; i++) {
        if (path[i] == '/')
            path[i] = '\\';
    }
    if (g_game->m_skipLevelCheck) {
        g_game->ResetLevel(path, 0);
    } else {
        ELogFile file;
        if (!file.OpenLog(path, 0)) {
            Lua_GetFrameInfo(L);
        } else {
            file.Close();
            g_game->ResetLevel(path, 0);
        }
    }
    return 0;
}

LUA_FUNCTION(DomainExists)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    const char *str = Lua_ToStringStrict(L, 1, false);
    if (!str) {
        lua_pushnumber(L, 0);
        return 1;
    }
    EDomain *domain = ((EDomain *)g_game->m_mainDomain)->FindDomain(str);
    int exists = 0;
    if (domain)
        exists = 1;
    lua_pushint(L, exists);
    return 1;
}

LUA_FUNCTION(DomainSleep)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    const char *szName1 = Lua_ToStringStrict(L, 1, false);
    int nSleep = (int)Lua_ToNumberStrict(L, 2, false);
    if (szName1) {
        EDomain *domain = g_game->GetLevelManager()->GetDefaultSceneRootDomain()->FindDomain(szName1);
        if (!domain)
            return 0;
        domain->SetSleepFlag(nSleep != 0);
        g_game->InvalidateCachedData();
    }
    return 0;
}

LUA_FUNCTION(IsEntitySleeping)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    lua_pushint(L, ent->IsSleeping() != 0);
    return 1;
}

LUA_FUNCTION(IsDomainSleeping)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    const char *szName1 = Lua_ToStringStrict(L, 1, false);
    int sleeping = 1;
    if (szName1) {
        EDomain *domain = g_game->GetLevelManager()->GetDefaultSceneRootDomain()->FindDomain(szName1);
        if (!domain)
            DebugPrintf("no domain");
        else if (!domain->IsSleeping())
            sleeping = 0;
    }
    lua_pushint(L, sleeping);
    return 1;
}

LUA_FUNCTION(CreateChildDomain)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    const char *theParentName = Lua_ToStringStrict(L, 1, false);
    const char *szName = Lua_ToStringStrict(L, 2, false);
    if (!theParentName || !szName)
        return 0;
    EDomain *existing = g_game->GetLevelManager()->GetDefaultSceneRootDomain()->FindDomain(szName);
    if (existing)
        Lua_GetFrameInfo(L);
    EDomain *parent = ((EDomain *)g_game->m_mainDomain)->FindDomain(theParentName);
    if (!parent)
        return 0;
    parent->CreateChildDomain(szName, 0);
    return 0;
}

LUA_FUNCTION(GetFrameCount)
{
    lua_pushuint(L, g_game->m_frameCount);
    return 1;
}

LUA_FUNCTION(GetFrame60ths)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 1))
        return 0;
    int nRealValue = n >= 1 ? (int)Lua_ToNumberStrict(L, 1, true) : 0;
    float frames;
    if (nRealValue)
        frames = g_game->GetRealFrameSecs() * 60.0f;
    else
        frames = g_game->GetFrameSecs() * 60.0f;
    lua_pushnumber(L, frames);
    return 1;
}

LUA_FUNCTION(GetFrameSecs)
{
    lua_pushnumber(L, g_game->GetFrameSecs());
    return 1;
}

LUA_FUNCTION(GetGameTimeSecs)
{
    float secs = (float)g_game->GetTime();
    lua_pushnumber(L, secs);
    return 1;
}

LUA_FUNCTION(GetPeriodicGameTimeSecs)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    float fPeriod = Lua_ToNumberStrict(L, 1, false);
    if (fPeriod > kMinPeriod) {
        float t = (float)g_game->GetTime();
        t = ((int)(t * 1000.0f) % (int)(fPeriod * 1000.0f)) / 1000.0f;
        lua_pushnumber(L, t);
    } else {
        lua_pushnumber(L, 0);
    }
    return 1;
}

LUA_FUNCTION(GetLocalTime)
{
    SYSTEMTIME st;
    ::GetLocalTime(&st);
    lua_pushnumber(L, st.wHour);
    lua_pushnumber(L, st.wMinute);
    return 2;
}

LUA_FUNCTION_TODO(XSayLine)

LUA_FUNCTION(ResetMeshSkelPos)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EMesh *pMesh = (EMesh *)Lua_LSOToMesh(L, 1, false);
    if (!pMesh)
        return 0;
    for (unsigned int idx = 0; idx < pMesh->m_skeletons.m_count; idx++) {
        ESkeleton *joint = ((ESkeleton **)pMesh->m_skeletons.m_data)[idx];
        joint->m_root->m_pos = EVec3(0, 0, 0);
        joint->m_root->GetModelJoint()->m_restPos = joint->m_root->m_pos;
        joint->Transform();
    }
    return 0;
}

LUA_FUNCTION_TODO(SetSkeletonScale)

LUA_FUNCTION(GetSkeletonScale)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 2))
        return 0;
    EMesh *pMesh = (EMesh *)Lua_LSOToMesh(L, 1, false);
    if (!pMesh)
        return 0;
    unsigned int index = n >= 2 ? (unsigned int)Lua_ToNumberStrict(L, 2, true) : 0;
    if (index < 0 || index >= pMesh->m_skeletons.m_count) {
        DebugName(pMesh->GetModel()->GetName());
        return 0;
    }
    ESkeleton *joint = ((ESkeleton **)pMesh->m_skeletons.m_data)[index];
    PushVectorXYZ(L, joint->m_scale);
    return 3;
}

LUA_FUNCTION(IsSkelAnimDone)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EMeshEntity *ent = Lua_LSOToMeshEntity(L, 1, false);
    if (!ent)
        return 0;
    lua_pushint(L, ((EMeshEntity *)ent)->IsLastSkelAnimDone() != 0);
    return 1;
}

LUA_FUNCTION(SetLastSkelAnimTranslateMode)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EMeshEntity *e = Lua_LSOToMeshEntity(L, 1, false);
    if (!e)
        return 0;
    int nMode2 = (int)Lua_ToNumberStrict(L, 2, false);
    ((EMeshEntity *)e)->SetLastSkelAnimTransMode(nMode2);
    return 0;
}

LUA_FUNCTION(GetLastSkelAnimLenSecs)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EMeshEntity *ent = Lua_LSOToMeshEntity(L, 1, false);
    if (!ent)
        return 0;
    lua_pushnumber(L, ((EMeshEntity *)ent)->GetLastSkelAnimLenSecs());
    return 1;
}

LUA_FUNCTION(StartMeshAnim)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 3))
        return 0;
    const char *name = Lua_ToStringStrict(L, 1, false);
    int nAnim = (int)Lua_ToNumberStrict(L, 2, false);
    bool loop = n >= 3 ? Lua_ToNumberStrict(L, 3, true) != 0 : false;
    EMesh *aMesh = g_game->GetLevelManager()->GetLevel()->GetMeshAnims()->FindMesh(name);
    if (!aMesh)
        return 0;
    aMesh->StartAnimation(nAnim, loop);
    return 0;
}

LUA_FUNCTION(StopMeshAnim)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 2))
        return 0;
    const char *str = Lua_ToStringStrict(L, 1, false);
    bool now = n >= 2 ? Lua_ToNumberStrict(L, 2, true) != 0 : false;
    EMesh *pAnim1 = g_game->GetLevelManager()->GetLevel()->GetMeshAnims()->FindMesh(str);
    if (!pAnim1)
        return 0;
    pAnim1->StopAnimation(now);
    return 0;
}

LUA_FUNCTION(IsMeshAnimDone)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    const char *name = Lua_ToStringStrict(L, 1, false);
    EMesh *anim = g_game->GetLevelManager()->GetLevel()->GetMeshAnims()->FindMesh(name);
    if (!anim)
        return 0;
    lua_pushint(L, !anim->m_meshAnimPlaying);
    return 1;
}

LUA_FUNCTION(StartEntityMeshAnim)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 3))
        return 0;
    EMesh *anim = (EMesh *)Lua_LSOToMesh(L, 1, false);
    if (!anim)
        return 0;
    int i = (int)Lua_ToNumberStrict(L, 2, false);
    bool bLoop = n >= 3 ? Lua_ToNumberStrict(L, 3, true) != 0 : false;
    anim->StartAnimation(i, bLoop);
    return 0;
}

LUA_FUNCTION(StopEntityMeshAnim)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 2))
        return 0;
    EMesh *pAnim1 = (EMesh *)Lua_LSOToMesh(L, 1, false);
    if (!pAnim1)
        return 0;
    bool now = n >= 2 ? Lua_ToNumberStrict(L, 2, true) != 0 : false;
    pAnim1->StopAnimation(now);
    return 0;
}

LUA_FUNCTION(IsEntityMeshAnimDone)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 2))
        return 0;
    EMesh *anim = (EMesh *)Lua_LSOToMesh(L, 1, false);
    if (!anim)
        return 0;
    lua_pushint(L, !anim->m_meshAnimPlaying);
    return 1;
}

LUA_FUNCTION(GetJointWorldPos)
{
    return GetBoneWorldPosition_impl(L);
    return 3;
}

LUA_FUNCTION(RoundToInt)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    float f = lua_tonumber(L, 1);
    int i = (int)(f + 0.5);
    lua_pushint(L, i);
    return 1;
}

LUA_FUNCTION(SetActionTable)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 3))
        return 0;
    EMeshEntity *ent = (EMeshEntity *)Lua_LSOToMeshEntity(L, 1, false);
    if (!ent)
        return 0;
    const char *name = Lua_ToStringStrict(L, 2, false);
    bool bFlag = n >= 3 ? Lua_ToNumberStrict(L, 3, true) != 0 : true;
    if (!name)
        return 0;
    if (!ent->SetActionTable(name, bFlag, 1))
        Lua_GetFrameInfo(L);
    return 0;
}

LUA_FUNCTION(ResetAction)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EMeshEntity *ent = Lua_LSOToMeshEntity(L, 1, false);
    if (!ent)
        return 0;
    ((EMeshEntity *)ent)->ResetAction();
    return 0;
}

LUA_FUNCTION(SetNewAction)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 3))
        return 0;
    EMeshEntity *ent = (EMeshEntity *)Lua_LSOToMeshEntity(L, 1, false);
    if (!ent)
        return 0;
    const char *action = Lua_ToStringStrict(L, 2, false);
    const char *szState = n >= 3 ? Lua_ToStringStrict(L, 3, true) : 0;
    if (!action) {
        Lua_GetFrameInfo(L);
        return 0;
    }
    if (szState) {
        if (!ent->SetNewActionEx(action, 0, 0, szState))
            Lua_GetFrameInfo(L);
    } else {
        if (!ent->SetNewAction(action, 0))
            Lua_GetFrameInfo(L);
    }
    return 0;
}

LUA_FUNCTION(GetActionState)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EMeshEntity *entity = Lua_LSOToMeshEntity(L, 1, false);
    if (!entity)
        return 0;
    const char *szState = ((EMeshEntity *)entity)->GetActionName(-1);
    lua_pushstring(L, szState);
    return 1;
}

LUA_FUNCTION(ResetIdleAnimationTimer)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EMeshEntity *ent = Lua_LSOToMeshEntity(L, 1, false);
    if (!ent)
        return 0;
    ((EMeshEntity *)ent)->ResetIdleAnimationTimer();
    return 1;
}

LUA_FUNCTION(AddExtraRazIdle)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 3))
        return 0;
    const char *anim = Lua_ToStringStrict(L, 1, false);
    bool bLoop = n >= 2 ? Lua_ToNumberStrict(L, 2, true) != 0 : false;
    bool enable = n >= 3 ? Lua_ToNumberStrict(L, 3, true) != 0 : false;
    g_game->GetPlayerControl()->AddCustomIdle(anim, bLoop, enable);
    return 0;
}

LUA_FUNCTION(ClearExtraRazIdles)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    g_game->GetPlayerControl()->ClearCustomIdles();
    return 0;
}

LUA_FUNCTION(TEST_RazIdleBeat)
{
    ((EPlayerControlVirtuals *)g_game->GetPlayerControl())->IdleBeat(0);
    return 0;
}

LUA_FUNCTION(ApplyVelocity)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 4))
        return 0;
    EMeshEntity *ent = Lua_LSOToMeshEntity(L, 1, false);
    if (!ent)
        return 0;
    EVec3 vel(Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false), Lua_ToNumberStrict(L, 4, false));
    ((EPhysicsVel *)ent->GetPhysics())->m_velocity += vel;
    return 0;
}

LUA_FUNCTION(ApplyRelativeVelocity)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 4))
        return 0;
    EMeshEntity *ent = (EMeshEntity *)Lua_LSOToMeshEntity(L, 1, false);
    if (!ent)
        return 0;
    EVec3 vel(Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false), Lua_ToNumberStrict(L, 4, false));
    ent->TransformApplyVelocity(&vel);
    return 0;
}

LUA_FUNCTION(SetScriptControlHandler)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EScriptObject *obj = Lua_LSOToScriptObject(L, 1, true, false);
    EScriptControlHandler *pHandler = (EScriptControlHandler *)g_game->GetControlHandlerByType(11);
    pHandler->SetControllingScript(obj);
    g_game->SetControlHandler(11, 0);
    return 0;
}

LUA_FUNCTION(SetUIControlHandler)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 2))
        return 0;
    int index = (unsigned int)Lua_ToNumberStrict(L, 1, false);
    if (lua_type(L, 1) == LUA_TNIL) {
        Lua_GetFrameInfo(L);
        return 0;
    }
    switch (index) {
    case 11: {
        EScriptObject *obj = n >= 2 ? Lua_LSOToScriptObject(L, 2, false, false) : 0;
        EScriptControlHandler *pHandler = (EScriptControlHandler *)g_game->GetControlHandlerByType(index);
        pHandler->SetControllingScript(obj);
        g_game->SetUIControlHandler(index);
        break;
    }
    case -1:
        g_game->SetUIControlHandler(index);
        break;
    default:
        Lua_GetFrameInfo(L);
    }
    return 0;
}

LUA_FUNCTION(SetControlHandler)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 2))
        return 0;
    int index = (unsigned int)Lua_ToNumberStrict(L, 1, false);
    if (lua_type(L, 1) == LUA_TNIL) {
        Lua_GetFrameInfo(L);
        return 0;
    }
    int cur = g_game->GetControlHandlerType();
    if (cur != index) {
        switch (index) {
        case 15: {
            EEntity *theLadder = n >= 2 ? Lua_LSOToEntity(L, 2, true, 0) : 0;
            if (!theLadder)
                return 0;
            g_game->GetActionItems()->attachToLadder(theLadder);
            break;
        }
        case 10: {
            EEntity *e = n >= 2 ? Lua_LSOToEntity(L, 2, true, 0) : 0;
            if (!e)
                return 0;
            g_game->SetControlHandler(index, (int)e);
            break;
        }
        default:
            g_game->SetControlHandler(index, 0);
        }
    }
    lua_pushint(L, cur);
    return 1;
}

LUA_FUNCTION(GetControlHandler)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    int nId = g_game->GetControlHandlerType();
    lua_pushint(L, nId);
    return 1;
}

LUA_FUNCTION(GetPlayerActionItem)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    EControlHandler *items = g_game->m_actionItems;
    Lua_PushEntity(L, items->GetItem(), false);
    return 1;
}

LUA_FUNCTION(APISetState)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 2))
        return 0;
    EScriptObject *so = Lua_LSOToScriptObject(L, 1, false, false);
    if (!so)
        return 0;
    so->SetState(L);
    return 0;
}

LUA_FUNCTION(ShowAllCommands)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    int num = 0;
    ELuaHelper *f = ELuaHelper::sm_Head;
    while (f)
        f = f->m_next;
    return 0;
}

LUA_FUNCTION(DaveCo)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 3, 5))
        return 0;
    float f = Lua_ToNumberStrict(L, 1, false);
    const char *name = Lua_ToStringStrict(L, 2, false);
    EEntity *ent = Lua_LSOToMeshEntity(L, 3, false);
    if (!ent)
        return 0;
    int mode = n >= 4 ? (int)Lua_ToNumberStrict(L, 4, true) : 0x45;
    bool flag = n >= 5 ? Lua_ToNumberStrict(L, 5, true) != 0 : false;
    int nIvalue = (int)f;
    lua_pushnumber(L, 4.0f);
    return 1;
}

LUA_FUNCTION(PurgeBlends)
{
    return 0;
}

LUA_FUNCTION(DebugLookAt)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    int top = lua_gettop(L);
    int on = (int)Lua_ToNumberStrict(L, 1, false);
    g_game->m_debugLookAt = on != 0;
    return 0;
}

LUA_FUNCTION(LevelFilter)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 1))
        return 0;
    int top = lua_gettop(L);
    char all = '*';
    const char *szFilter3;
    if (top == 1)
        szFilter3 = lua_tostring(L, 1);
    else
        szFilter3 = &all;
    FormatString(g_game->m_levelFilter, "%s.plb", szFilter3);
    if (g_game->m_menus)
        ((EUIMenu *)g_game->m_menus)->RefreshLevelMenu();
    return 0;
}

LUA_FUNCTION(RazBlink)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 3, 3))
        return 0;
    float fAngle = Lua_ToNumberStrict(L, 1, false);
    float b = Lua_ToNumberStrict(L, 2, false);
    float cnt = Lua_ToNumberStrict(L, 3, false);
    if (g_game->m_actionItems) {
        EBlinkControlHandler *items = (EBlinkControlHandler *)g_game->m_actionItems;
        items->m_blink1 = fAngle;
        items->m_blink2 = b;
        items->m_blink3 = cnt;
    }
    return 0;
}

LUA_FUNCTION(CreateProceduralTexture)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 3))
        return 0;
    unsigned int width = (unsigned int)Lua_ToNumberStrict(L, 1, false);
    unsigned int height = (unsigned int)Lua_ToNumberStrict(L, 2, false);
    const char *szName = n >= 3 ? Lua_ToStringStrict(L, 3, true) : 0;
    void *tex = g_game->m_renderer->CreateTexture(0, width, height, 1, 0x50008, 0);
    int idx = g_game->m_resources->AddProceduralTexture(tex, 1, szName);
    lua_pushid(L, idx);
    return 1;
}

LUA_FUNCTION(FadeGetCurrentState)
{
    if (lua_gettop(L) < 0 || lua_gettop(L) > 0)
        return 0;
    EFadeInfo theInfo;
    g_game->m_fader->GetFadeInfo(&theInfo);
    char curMsg[300];
    strncpy(curMsg, theInfo.name, 300);
    curMsg[299] = 0;
    SingletonDFConsole::AddString(curMsg);
    EVec4 c = theInfo.color;
    c *= 255.0f;
    lua_pushnumber(L, c.r);
    lua_pushnumber(L, c.g);
    lua_pushnumber(L, c.b);
    lua_pushnumber(L, c.a);
    lua_pushstring(L, theInfo.name);
    return 5;
}

LUA_FUNCTION(GetFadeCompletion)
{
    EFadeInfo info;
    g_game->m_fader->GetFadeInfo(&info);
    lua_pushnumber(L, info.completion);
    return 1;
}

LUA_FUNCTION_TODO(FadeToColor)

LUA_FUNCTION_TODO(MakeDialogFile)

LUA_FUNCTION(MakeEventFile)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    int angle = 0;
    int nB3 = 0;
    const char *name = Lua_ToStringStrict(L, 1, false);
    const char *src = Lua_ToStringStrict(L, 2, false);
    g_game->m_events->CreateBinaryEventFile(name, src);
    lua_pushnumber(L, 1);
    return 1;
}

LUA_FUNCTION_TODO(LoadBlendAnim)

LUA_FUNCTION(StopAllBlendAnims)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 2))
        return 0;
    EMeshEntity *ent = (EMeshEntity *)Lua_LSOToMeshEntity(L, 1, false);
    if (!ent)
        return 0;
    float newBlend = n >= 2 ? Lua_ToNumberStrict(L, 2, true) : -1.0f;
    bool keep = false;
    bool active = true;
    EBlendStopFlags newFlags;
    newFlags.m_now = false;
    if (newBlend > kMinPeriod)
        ent->GetMesh()->stopBlendAnim(0, newBlend);
    else if (newBlend < -kMinPeriod)
        ent->GetMesh()->stopBlendAnim(0, newBlend);
    else
        ent->GetMesh()->unloadBlendAnim(0);
    lua_pushnumber(L, 1);
    return 1;
}

LUA_FUNCTION(StopBlendAnim)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 3))
        return 0;
    EEntity *entity = Lua_LSOToMeshEntity(L, 1, false);
    if (!entity)
        return 0;
    const char *aName = Lua_ToStringStrict(L, 2, false);
    float blend = n >= 3 ? Lua_ToNumberStrict(L, 3, true) : -1.0f;
    EMeshEntity *pMesh = (EMeshEntity *)entity;
    if (blend > kMinPeriod)
        pMesh->GetMesh()->stopBlendAnim(aName, blend);
    else if (blend < -kMinPeriod)
        pMesh->GetMesh()->stopBlendAnim(aName, blend);
    else
        pMesh->GetMesh()->unloadBlendAnim(aName);
    lua_pushnumber(L, 1);
    return 1;
}

LUA_FUNCTION(GetBlendAnimCompletion)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EMeshEntity *time = Lua_LSOToMeshEntity(L, 1, false);
    if (!time)
        return 0;
    const char *szName1 = Lua_ToStringStrict(L, 2, false);
    EMeshEntity *ent = (EMeshEntity *)time;
    float fCompletion = ent->GetMesh()->GetBlendAnimCompletion(szName1);
    lua_pushnumber(L, fCompletion);
    return 1;
}

LUA_FUNCTION(GamePrint)
{
    int n = lua_gettop(L);
    const char *msg = lua_tostring(L, -1);
    int nLevelObj = n == 2 ? (unsigned int)lua_tonumber(L, -2) : 2;
    if (nLevelObj == 0) {
        g_ErrorManager.TraceMessage(msg);
    } else {
        const char *caller = GetScriptManager()->GetCallerName(L);
        g_ErrorManager.TraceMessagef(nLevelObj, "%s %s", caller, msg);
    }
    return 0;
}

LUA_FUNCTION(DebugPrint)
{
    int n = lua_gettop(L);
    if (!n)
        return 0;
    for (int i = 1; i <= n; i++) {
        int luaType = lua_type(L, i);
        const char *typeName = lua_typename(L, luaType);
        switch (luaType) {
        case LUA_TUSERDATA:
        case LUA_TTABLE: {
            EScriptObject *so = Lua_LSOToScriptObject(L, i, true, true);
            if (so) {
                const char *name = "??";
                const char *objType = "??";
                so->GetTableValue("Name", &name);
                so->GetTableValue("Type", &objType);
            }
            break;
        }
        case LUA_TNONE:
        case LUA_TNIL:
        case LUA_TNUMBER:
        case LUA_TFUNCTION:
            lua_tonumber(L, i);
            break;
        case LUA_TSTRING:
            lua_tostring(L, i);
            break;
        default:
            DebugPrintf("%s", typeName ? typeName : "unknown");
        }
    }
    return 0;
}

LUA_FUNCTION(DebugPrint2)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    const char *prefix = Lua_ToStringStrict(L, 1, false);
    int index = 2;
    int luaType = lua_type(L, 2);
    const char *tn = lua_typename(L, luaType);
    switch (luaType) {
    case LUA_TUSERDATA:
    case LUA_TTABLE: {
        EScriptObject *so = Lua_LSOToScriptObject(L, 2, false, true);
        if (so) {
            const char *name = "??";
            const char *objType = "??";
            so->GetTableValue("Name", &name);
            so->GetTableValue("Type", &objType);
        }
        break;
    }
    case LUA_TNONE:
    case LUA_TNIL:
    case LUA_TNUMBER:
    case LUA_TFUNCTION:
        lua_tonumber(L, 2);
        break;
    case LUA_TSTRING:
        lua_tostring(L, 2);
        break;
    }
    return 0;
}

LUA_FUNCTION(KillScript)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EScriptObject *so = Lua_LSOToScriptObject(L, 1, false, false);
    if (!so)
        return 0;
    if (!so->IsDead())
        g_game->m_scripts.DelayedRemoveScript(so);
    return 0;
}

LUA_FUNCTION(GetDistance)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 6, 6))
        return 0;
    EVec3 v1(Lua_ToNumberStrict(L, 1, false), Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false));
    EVec3 v2(Lua_ToNumberStrict(L, 4, false), Lua_ToNumberStrict(L, 5, false), Lua_ToNumberStrict(L, 6, false));
    lua_pushnumber(L, (v2 - v1).Length());
    return 1;
}

LUA_FUNCTION(GetPlayerDist)
{
    EEntity *ent = 0;
    if (lua_gettop(L) > 0)
        ent = Lua_LSOToEntity(L, 1, false, 0);
    else
        ent = LUA_OWNER(L)->m_entity;
    if (!ent) {
        lua_pushnumber(L, 0);
        return 1;
    }
    EVec3 playerPos = g_game->GetPlayerControl()->GetPhysics()->GetPosition();
    EVec3 loc = ent->GetPhysics()->GetPosition();
    EVec3 myDiff = loc - playerPos;
    lua_pushnumber(L, myDiff.Length());
    return 1;
}

LUA_FUNCTION(LoadNewPlayerMesh)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 2))
        return 0;
    const char *name = Lua_ToStringStrict(L, 1, false);
    bool flag = n >= 2 ? Lua_ToNumberStrict(L, 2, true) != 0 : false;
    if (name) {
        EPlayerEntity *pc = g_game->GetPlayerControl();
        EMat4 saved = pc->GetPhysics()->m_matrix;
        pc->SetupMesh(name, 3, flag);
        pc->GetPhysics()->SetAbsTrans(saved, 0xb);
    }
    return 0;
}

LUA_FUNCTION(GetPlayerLSO)
{
    EScriptObject *so = g_game->GetPlayerControl()->GetScriptObject();
    lua_getref(L, so->m_ref);
    return 1;
}

LUA_FUNCTION(GetAbsPosition)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    EVec3 pos = ent->GetPhysics()->GetPosition();
    lua_pushnumber(L, pos.x);
    lua_pushnumber(L, pos.y);
    lua_pushnumber(L, pos.z);
    return 3;
}

LUA_FUNCTION(GetRelPosition)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    EVec3 pos = ent->GetPhysics()->GetLocalMatrix().GetTranslation();
    lua_pushnumber(L, pos.x);
    lua_pushnumber(L, pos.y);
    lua_pushnumber(L, pos.z);
    return 3;
}

LUA_FUNCTION(SetAbsPosition)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 6))
        return 0;
    EEntity *target = Lua_LSOToEntity(L, 1, false, 0);
    if (!target)
        return 0;
    EVec3 pt(Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false), Lua_ToNumberStrict(L, 4, false));
    bool move = n >= 5 ? Lua_ToNumberStrict(L, 5, true) != 0 : false;
    bool noCollide = n >= 6 ? Lua_ToNumberStrict(L, 6, true) != 0 : false;
    EPhysics *phys = target->GetPhysics();
    if (move)
        phys->SafeSetAbsPosition(pt, 3, 0);
    else
        phys->SetAbsPosition(pt, !noCollide);
    phys->m_a0 = 0;
    phys->DebugCheckCollision("Lua setpos");
    return 0;
}

LUA_FUNCTION(SetRelPosition)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 5))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    EVec3 pt(Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false), Lua_ToNumberStrict(L, 4, false));
    EPhysics *phys = ent->GetPhysics();
    phys->SetRelPosition(pt, true);
    phys->m_a0 = 0;
    phys->DebugCheckCollision("Lua setpos");
    return 0;
}

LUA_FUNCTION(GetAbsOrientation)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    EMat4 rot = ent->GetPhysics()->m_matrix.GetRotation();
    EVec3 euler;
    euler.Set(rot.ToEuler());
    lua_pushnumber(L, euler.x);
    lua_pushnumber(L, euler.y);
    lua_pushnumber(L, euler.z);
    return 3;
}

LUA_FUNCTION(GetRelOrientation)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    EMat4 rot = ent->GetPhysics()->GetLocalMatrix().GetRotation();
    EVec3 euler;
    euler.Set(rot.ToEuler());
    lua_pushnumber(L, euler.x);
    lua_pushnumber(L, euler.y);
    lua_pushnumber(L, euler.z);
    return 3;
}

LUA_FUNCTION(SetAbsOrientation)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 4))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    EVec3 euler(Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false), Lua_ToNumberStrict(L, 4, false));
    EVec3 angles;
    angles.Set(euler);
    ent->GetPhysics()->SetAbsRotation(EulerToMatrix(angles), 0);
    ent->GetPhysics()->DebugCheckCollision("Lua setori");
    return 0;
}

LUA_FUNCTION(SetRelOrientation)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 4))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    EVec3 euler(Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false), Lua_ToNumberStrict(L, 4, false));
    EVec3 angles;
    angles.Set(euler);
    ent->GetPhysics()->SetRelRotation(EulerToMatrix(angles), 0);
    ent->GetPhysics()->DebugCheckCollision("Lua setori");
    return 0;
}

LUA_FUNCTION_TODO(GetOrientation)

LUA_FUNCTION(SetOrientation)
{
    return SetRelOrientation_impl(L);
}

LUA_FUNCTION(GetPosition)
{
    return GetAbsPosition_impl(L);
}

LUA_FUNCTION(SetPosition)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 5))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    EVec3 pt(Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false), Lua_ToNumberStrict(L, 4, false));
    bool move = n >= 5 ? Lua_ToNumberStrict(L, 5, true) != 0 : false;
    if (move)
        ent->GetPhysics()->SafeSetAbsPosition(pt, 3, 0);
    else
        ent->GetPhysics()->SetRelPosition(pt, true);
    ent->GetPhysics()->m_a0 = 0;
    ent->GetPhysics()->DebugCheckCollision("Lua setpos");
    return 0;
}

LUA_FUNCTION(GetPlayerPosition)
{
    EVec3 pos = g_game->GetPlayerControl()->GetPhysics()->GetPosition();
    lua_pushnumber(L, pos.x);
    lua_pushnumber(L, pos.y);
    lua_pushnumber(L, pos.z);
    return 3;
}

LUA_FUNCTION(InitPosition)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 4))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    EVec3 pos(Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false), Lua_ToNumberStrict(L, 4, false));
    ent->GetPhysics()->SetRelPosition(pos, true);
    return 0;
}

LUA_FUNCTION(MoveToPosition)
{
    int aN = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 6))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    EVec3 pos(Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false), Lua_ToNumberStrict(L, 4, false));
    bool teleport = aN >= 5 ? Lua_ToNumberStrict(L, 5, true) != 0 : false;
    bool flag = aN >= 6 ? Lua_ToNumberStrict(L, 6, true) != 0 : false;
    ent->GetPhysics()->MoveToPosition(pos, teleport);
    return 0;
}

LUA_FUNCTION(GetVelocity)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    EVec3 pos = ent->GetPhysics()->GetVelocity();
    lua_pushnumber(L, pos.x);
    lua_pushnumber(L, pos.y);
    lua_pushnumber(L, pos.z);
    return 3;
}

LUA_FUNCTION(GetTotalVelocity)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    EVec3 vel = ent->GetPhysics()->GetTotalVelocity();
    lua_pushnumber(L, vel.x);
    lua_pushnumber(L, vel.y);
    lua_pushnumber(L, vel.z);
    return 3;
}

LUA_FUNCTION(SetVelocity)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 4))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    EVec3 vel(Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false), Lua_ToNumberStrict(L, 4, false));
    ent->GetPhysics()->GetVelocity() = vel;
    return 0;
}

LUA_FUNCTION(GetAnimVelocity)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    EVec3 pos = ent->GetPhysics()->GetAnimVelocity();
    lua_pushnumber(L, pos.x);
    lua_pushnumber(L, pos.y);
    lua_pushnumber(L, pos.z);
    return 3;
}

LUA_FUNCTION(GetScale)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EMeshEntity *ent = (EMeshEntity *)Lua_LSOToMeshEntity(L, 1, false);
    if (!ent)
        return 0;
    EVec3 size = ent->GetMesh()->GetScale();
    lua_pushnumber(L, size.x);
    lua_pushnumber(L, size.y);
    lua_pushnumber(L, size.z);
    return 3;
}

LUA_FUNCTION(SetScale)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 4))
        return 0;
    EMeshEntity *ent = (EMeshEntity *)Lua_LSOToMeshEntity(L, 1, false);
    if (!ent)
        return 0;
    EVec3 fScale(Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false), Lua_ToNumberStrict(L, 4, false));
    EVec3 one(1, 1, 1);
    EPhysics *thePhys;
    if (fScale != one) {
        thePhys = ent->GetPhysics();
        if (thePhys->GetCollisionType() == 4 && thePhys->HasFlag(1)) {
            Lua_GetFrameInfo(L);
            thePhys->SetFlag(1, 0);
        }
    }
    ent->m_mesh->SetScale(fScale);
    return 0;
}

LUA_FUNCTION(PlayerLockInputTransform)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 1))
        return 0;
    bool locked = n >= 1 ? Lua_ToNumberStrict(L, 1, true) != 0 : false;
    g_game->GetActionItems()->LockInputTransform(false);
    return 0;
}

LUA_FUNCTION(PreloadMesh)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 2))
        return 0;
    const char *name = Lua_ToStringStrict(L, 1, false);
    bool big = n >= 2 ? Lua_ToNumberStrict(L, 2, true) != 0 : false;
    if (!name) {
        Lua_GetFrameInfo(L);
        Lua_DoCallStackDump(L, 0, 0);
        return 0;
    }
    int nModeVal = !big && g_game->m_lowDetailMeshes ? 3 : 1;
    if (!g_meshManager)
        EMeshManager::Initialize();
    g_meshManager->PreloadMesh(name, nModeVal);
    return 0;
}

LUA_FUNCTION_TODO(LoadMesh)

LUA_FUNCTION_TODO(LoadWorldMesh)

LUA_FUNCTION_TODO(SetWorldMeshActive)

LUA_FUNCTION_TODO(DebugDumpDomainEntities)

LUA_FUNCTION(LockMeshEntityLODLevel)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EMeshEntity *ent = (EMeshEntity *)Lua_LSOToMeshEntity(L, 1, false);
    if (!ent)
        return 0;
    unsigned int nLevel = (unsigned int)Lua_ToNumberStrict(L, 2, false);
    ent->m_mesh->ForceLODValue(nLevel);
    return 0;
}

LUA_FUNCTION_TODO(LoadAnim)

LUA_FUNCTION(PreloadAnim)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 4))
        return 0;
    const char *szAnim = Lua_ToStringStrict(L, 2, false);
    float priority = n >= 3 ? Lua_ToNumberStrict(L, 3, true) : 0.0f;
    bool enable = n >= 4 ? Lua_ToNumberStrict(L, 4, true) != 0 : false;
    if (!szAnim) {
        Lua_GetFrameInfo(L);
        return 0;
    }
    if (priority < 0.0)
        Lua_GetFrameInfo(L);
    int nFlags = 1;
    if (enable)
        nFlags |= 4;
    g_animManager->Preload(szAnim, priority, nFlags);
    return 0;
}

LUA_FUNCTION(PreloadAnimData)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 2))
        return 0;
    const char *szAnim = Lua_ToStringStrict(L, 1, false);
    float priority = n >= 2 ? Lua_ToNumberStrict(L, 2, true) : 0.0f;
    if (priority < 0.0)
        Lua_GetFrameInfo(L);
    g_animManager->Preload(szAnim, priority, 0);
    return 0;
}

LUA_FUNCTION_TODO(LoadPriorityAnim)

LUA_FUNCTION(UnLoadPriorityAnim)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 3))
        return 0;
    EMeshEntity *ent = (EMeshEntity *)Lua_LSOToMeshEntity(L, 1, false);
    if (!ent)
        return 0;
    int animIndex = (int)Lua_ToNumberStrict(L, 2, false);
    float blendSecs = n >= 3 ? Lua_ToNumberStrict(L, 3, true) : 0.5f;
    ent->removeAllSkelAnimsWithPriority(animIndex, blendSecs);
    return 0;
}

LUA_FUNCTION(DisableAllDeltaTransAnims)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EMeshEntity *ent = (EMeshEntity *)Lua_LSOToMeshEntity(L, 1, false);
    if (!ent)
        return 0;
    ent->DisableAllDeltaTransAnims();
    ((EPhysicsAnims *)ent->GetPhysics())->DisableAllDeltaTransAnims();
    return 0;
}

LUA_FUNCTION(EntityHasSkeleton)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EMesh *pMesh = (EMesh *)Lua_LSOToMesh(L, 1, true);
    if (pMesh && pMesh->m_skeletons.m_count > 0)
        lua_pushnumber(L, 1);
    else
        lua_pushnumber(L, 0);
    return 1;
}

LUA_FUNCTION_TODO(IsPlayingAnim)

LUA_FUNCTION_TODO(GetAnimCompletion)

LUA_FUNCTION_TODO(SetAnimCompletion)

LUA_FUNCTION_TODO(GetCurrentAnimName)

LUA_FUNCTION(SetMeshIsBackwards)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EMeshEntity *ent = (EMeshEntity *)Lua_LSOToMeshEntity(L, 1, false);
    if (!ent)
        return 0;
    bool flag = Lua_ToNumberStrict(L, 2, false) != 0;
    ent->m_meshBackwards = flag;
    return 0;
}

LUA_FUNCTION(GetMeshIsBackwards)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EMeshEntity *ent = (EMeshEntity *)Lua_LSOToMeshEntity(L, 1, false);
    if (!ent)
        return 0;
    lua_pushnumber(L, ent->m_meshBackwards);
    return 1;
}

LUA_FUNCTION(SetPhysics)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    int myMode = (int)Lua_ToNumberStrict(L, 2, false);
    EVec3 pt = ent->GetPhysics()->GetPosition();
    switch (myMode) {
    case 0:
        break;
    case 1:
        ent->GetPhysics()->SetFlag(1, true);
        break;
    case 2:
        ent->GetPhysics()->SetFlag(1, true);
        ent->GetPhysics()->SetFlag(2, true);
        ent->GetPhysics()->SetFlag(8, true);
        ent->GetPhysics()->SetFlag(0x20, true);
        break;
    default:
        lua_pushnumber(L, 0);
        return 1;
    }
    lua_pushnumber(L, 1);
    return 1;
}

LUA_FUNCTION_TODO(CreateObject)

LUA_FUNCTION(GetBaseClass)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    const char *cname = Lua_ToStringStrict(L, 1, false);
    int ref = GetScriptManager()->GetBaseClass(cname, "GetBaseClass", 1);
    if (!ref)
        lua_pushnil(L);
    else
        lua_getref(L, ref);
    return 1;
}

LUA_FUNCTION_TODO(GetDirectoryListing)

LUA_FUNCTION_NOSTACK_TODO(DoFileDirectory)

LUA_FUNCTION(GetBillboard)
{
    EMat4 view = g_game->GetRenderCamera()->GetViewMatrix();
    EVec3ZeroBack right;
    EVec3ZeroBack up;
    EVec3ZeroBack dir;
    view.GetBillboardAxes(&right, &up, &dir);
    lua_pushnumber(L, up.x);
    lua_pushnumber(L, up.y);
    lua_pushnumber(L, up.z);
    lua_pushnumber(L, right.x);
    lua_pushnumber(L, right.y);
    lua_pushnumber(L, right.z);
    return 6;
}

LUA_FUNCTION(SetPhysicsConstant)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 3, 3))
        return 0;
    int index = (int)Lua_ToNumberStrict(L, 2, false);
    float val = Lua_ToNumberStrict(L, 3, false);
    if (lua_type(L, 2) == LUA_TNIL) {
        Lua_GetFrameInfo(L);
        return 0;
    }
    if (index < 0 || index >= 0x54) {
        Lua_GetFrameInfo(L);
        return 0;
    }
    SetPhysicsConstant(index, val);
    return 0;
}

LUA_FUNCTION(SetKnapsackConstant)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    int index = (int)Lua_ToNumberStrict(L, 1, false);
    float val = Lua_ToNumberStrict(L, 2, false);
    if (index < 0 || index >= 6)
        return 0;
    SetKnapsackConstant(index, val);
    return 0;
}

LUA_FUNCTION(GetKnapsackConstant)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    int index = (int)Lua_ToNumberStrict(L, 1, false);
    if (index < 0 || index >= 6)
        return 0;
    float val = GetKnapsackConstant(index);
    lua_pushnumber(L, val);
    return 1;
}

LUA_FUNCTION(SetViewCone)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EMeshEntity *ent = (EMeshEntity *)Lua_LSOToMeshEntity(L, 1, false);
    if (!ent)
        return 0;
    float fov = Lua_ToNumberStrict(L, 2, false);
    ent->m_viewCone = fov;
    return 0;
}

LUA_FUNCTION_TODO(AttachDecal)

LUA_FUNCTION(RemoveDecal)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 2))
        return 0;
    void *index = lua_toid(L, 1);
    bool now = n >= 2 ? Lua_ToNumberStrict(L, 2, true) != 0 : false;
    if (now)
        g_game->m_decals->RemoveDecal(index);
    else
        g_game->m_decals->ExpireDecal(index);
    return 0;
}

LUA_FUNCTION(RemoveAllDecals)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 2))
        return 0;
    EMesh *newMesh = n >= 1 ? (EMesh *)Lua_LSOToMesh(L, 1, true) : 0;
    EGameTexture *tex = n >= 2 ? (EGameTexture *)FindTexture(L, 2) : 0;
    g_game->m_decals->RemoveReferences(newMesh, tex ? tex->m_handle : 0);
    return 0;
}

LUA_FUNCTION(GetEntityFeelCenter)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EMesh *pMesh = (EMesh *)Lua_LSOToMesh(L, 1, false);
    if (!pMesh)
        return 0;
    EVec3 center = pMesh->m_model->m_bounds->m_box.GetCenter();
    lua_pushnumber(L, center.x);
    lua_pushnumber(L, center.y);
    lua_pushnumber(L, center.z);
    return 3;
}

LUA_FUNCTION(GetEntityFeelExtent)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EMesh *pMesh = (EMesh *)Lua_LSOToMesh(L, 1, false);
    if (!pMesh)
        return 0;
    if (pMesh->m_model->m_bounds) {
        EVec3 extentVal = pMesh->m_model->m_bounds->m_box.GetExtent();
        lua_pushnumber(L, extentVal.x);
        lua_pushnumber(L, extentVal.y);
        lua_pushnumber(L, extentVal.z);
        return 3;
    } else {
        EVec3 size = pMesh->GetBounds().GetExtent();
        lua_pushnumber(L, size.x);
        lua_pushnumber(L, size.y);
        lua_pushnumber(L, size.z);
        return 3;
    }
}

LUA_FUNCTION(GetEntityLookCenter)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EEntityVirtuals *ent = (EEntityVirtuals *)Lua_LSOToMeshEntity(L, 1, false);
    if (!ent)
        return 0;
    EVec3 center = ent->GetLookBox().GetCenter();
    lua_pushnumber(L, center.x);
    lua_pushnumber(L, center.y);
    lua_pushnumber(L, center.z);
    return 3;
}

LUA_FUNCTION(SetEntityAnimationMovementScale)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EMeshEntity *ent = (EMeshEntity *)Lua_LSOToMeshEntity(L, 1, false);
    if (!ent)
        return 0;
    float speed = Lua_ToNumberStrict(L, 2, false);
    ent->m_animMovementScale = speed;
    return 0;
}

LUA_FUNCTION(DoNothing)
{
    return 0;
}

LUA_FUNCTION(Levitate)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 3, 3))
        return 0;
    EEntity *e = Lua_LSOToMeshEntity(L, 1, false);
    if (!e)
        return 0;
    float height = Lua_ToNumberStrict(L, 2, false);
    float timeArg = Lua_ToNumberStrict(L, 3, false);
    e->GetPhysics()->MoveBy(EVec3(0, height, 0));
    return 0;
}

LUA_FUNCTION(LinkCheckOnly)
{
    LinkScriptFunctions1();
    LinkScriptFunctions2();
    LinkScriptFunctions3();
    LinkScriptFunctions4();
    LinkScriptFunctions5();
    return 0;
}

LUA_FUNCTION(CalculateRightVector)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 3, 3))
        return 0;
    EVec3 dir(Lua_ToNumberStrict(L, 1, false), Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false));
    PushVectorXYZ(L, dir.CrossNormalized(cg_vDefaultUpVector));
    return 3;
}

LUA_FUNCTION_TODO(EvaluateCurve)

LUA_FUNCTION(PurgeBlendAnims)
{
    return 0;
}

LUA_FUNCTION_TODO(NudgeTowardPosition)

LUA_FUNCTION(SetScriptValueTest)
{
    g_game->m_scripts.SetScriptTableValue(g_game->GetPlayerControl()->GetScriptObject(), "stats.Yes1", g_game->Get8190()->GetScriptObject());
    g_game->m_scripts.SetScriptTableValue(g_game->GetPlayerControl()->GetScriptObject(), "stats.Yes2", "Howdy");
    g_game->m_scripts.SetScriptTableValue(g_game->GetPlayerControl()->GetScriptObject(), "stats.Yes3", 34.0f);
    g_game->m_scripts.SetScriptTableValue(g_game->GetPlayerControl()->GetScriptObject(), "stats.Yes4", 98.7f);
    return 0;
}

LUA_FUNCTION(CopyStaticPose)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 3))
        return 0;
    EMesh *newFrom = (EMesh *)Lua_LSOToMesh(L, 1, false);
    if (!newFrom)
        return 0;
    EMesh *theTo = (EMesh *)Lua_LSOToMesh(L, 2, false);
    if (!theTo)
        return 0;
    bool flag = n >= 3 ? Lua_ToNumberStrict(L, 3, true) != 0 : false;
    theTo->CopyStaticPose(newFrom, flag);
    return 0;
}

LUA_FUNCTION(SetEditableLightMode)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    int lightMode = (int)Lua_ToNumberStrict(L, 1, false);
    g_game->m_editableLightMode = lightMode == 0;
    return 0;
}

LUA_FUNCTION(EnterClairvoyanceCloud)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 4))
        return 0;
    float r = n >= 1 ? Lua_ToNumberStrict(L, 1, true) : 252.0f;
    float g = n >= 2 ? Lua_ToNumberStrict(L, 2, true) : 103.0f;
    float b = n >= 3 ? Lua_ToNumberStrict(L, 3, true) : 0.0f;
    float angle = n >= 4 ? Lua_ToNumberStrict(L, 4, true) : 51.0f;
    EVec4 num(r, g, b, angle);
    float pos;  // not used, but the original has it on the stack too
    num /= 255.0f;
    g_game->InitClairvoyanceCloud(num);
    return 0;
}

LUA_FUNCTION(ExitClairvoyanceCloud)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    g_game->ExitClairvoyanceCloud();
    return 0;
}

LUA_FUNCTION(SetPlayerIsConfused)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    bool confused = Lua_ToNumberStrict(L, 1, false) != 0;
    g_game->GetPlayerControl()->m_confused = confused;
    return 0;
}

LUA_FUNCTION(ForceRazJump)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    const char *to = Lua_ToStringStrict(L, 1, false);
    EPlayerEntity *pc = g_game->GetPlayerControl();
    if (g_game->GetControlHandlerType())
        g_game->SetControlHandler(0, 0);
    EPlayerControlHandler *myHandler = (EPlayerControlHandler *)g_game->GetControlHandlerByType(0);
    ((EMeshEntity *)pc)->SetNewActionEx(g_jumpActionName, 0, true, 0);
    pc->GetPhysics()->m_flags.Set(0x15);
    myHandler->TransitionToJump(true, to);
    return 0;
}

LUA_FUNCTION(IsRunningAtDF)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    int result = !g_game->m_runningAtDF;
    lua_pushint(L, result);
    return 1;
}

LUA_FUNCTION(IsOXMBuild)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    int result = g_game->m_oxmBuild != 0;
    lua_pushint(L, result);
    return 1;
}

LUA_FUNCTION(NativeMulQuatQuat)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 8, 8))
        return 0;
    EQuat q1(Lua_ToNumberStrict(L, 1, false), Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false), Lua_ToNumberStrict(L, 4, false));
    EQuat q2(Lua_ToNumberStrict(L, 5, false), Lua_ToNumberStrict(L, 6, false), Lua_ToNumberStrict(L, 7, false), Lua_ToNumberStrict(L, 8, false));
    PushColor(L, *(EVec4 *)&(q1 * q2));
    return 4;
}

LUA_FUNCTION_TODO(NativeMulQuatVec)

LUA_FUNCTION(NativeQuatToEuler)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 4))
        return 0;
    EQuat q(Lua_ToNumberStrict(L, 1, false), Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false), Lua_ToNumberStrict(L, 4, false));
    PushVectorXYZ(L, q.ToEuler());
    return 3;
}

LUA_FUNCTION(NativeEulerToQuat)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 3, 3))
        return 0;
    EVec3 theEuler(Lua_ToNumberStrict(L, 1, false), Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false));
    EQuat q;
    EVec3 newAngles;
    newAngles.x = theEuler.x;
    newAngles.y = theEuler.y;
    newAngles.z = theEuler.z;
    q.SetEuler(newAngles);
    PushColor(L, *(EVec4 *)&q);
    return 4;
}

LUA_FUNCTION(NativeQuatFromAxisAngle)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 4))
        return 0;
    EVec3 myAxis(Lua_ToNumberStrict(L, 1, false), Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false));
    float angle = Lua_ToNumberStrict(L, 4, false);
    EQuat result;
    EAxisAngle myAa(myAxis, angle);
    result.SetAxisAngle(myAa);
    PushColor(L, *(EVec4 *)&result);
    return 4;
}

LUA_FUNCTION(NativeQuatFromVectorPair)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 6, 6))
        return 0;
    EVec3 from(Lua_ToNumberStrict(L, 1, false), Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false));
    EVec3 newToVal(Lua_ToNumberStrict(L, 4, false), Lua_ToNumberStrict(L, 5, false), Lua_ToNumberStrict(L, 6, false));
    from.Normalize();
    newToVal.Normalize();
    PushColor(L, *(EVec4 *)&QuatFromVectors(from, newToVal));
    return 4;
}

LUA_FUNCTION(NativeQuatSlerp)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 9, 9))
        return 0;
    EQuat newFrom(Lua_ToNumberStrict(L, 1, false), Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false), Lua_ToNumberStrict(L, 4, false));
    EQuat theTo(Lua_ToNumberStrict(L, 5, false), Lua_ToNumberStrict(L, 6, false), Lua_ToNumberStrict(L, 7, false), Lua_ToNumberStrict(L, 8, false));
    float t = Lua_ToNumberStrict(L, 9, false);
    PushColor(L, *(EVec4 *)&newFrom.Slerp(theTo, t, true));
    return 4;
}

LUA_FUNCTION(BitAnd)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    unsigned int lhs = (unsigned int)Lua_ToNumberStrict(L, 1, false);
    unsigned int rhs = (unsigned int)Lua_ToNumberStrict(L, 2, false);
    lua_pushuint(L, lhs & rhs);
    return 1;
}

LUA_FUNCTION(BitOr)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    unsigned int lhs = (unsigned int)Lua_ToNumberStrict(L, 1, false);
    unsigned int rhs = (unsigned int)Lua_ToNumberStrict(L, 2, false);
    lua_pushuint(L, lhs | rhs);
    return 1;
}

LUA_FUNCTION(BitXor)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    unsigned int lhs = (unsigned int)Lua_ToNumberStrict(L, 1, false);
    unsigned int rhs = (unsigned int)Lua_ToNumberStrict(L, 2, false);
    lua_pushuint(L, lhs ^ rhs);
    return 1;
}

LUA_FUNCTION(BitNot)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    unsigned int bits = (unsigned int)Lua_ToNumberStrict(L, 1, false);
    lua_pushuint(L, ~bits & 0x7fffff);
    return 1;
}

LUA_FUNCTION(BitLsh)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    unsigned int bits = (unsigned int)Lua_ToNumberStrict(L, 1, false);
    unsigned int shift = (unsigned int)Lua_ToNumberStrict(L, 2, false);
    lua_pushuint(L, bits << shift);
    return 1;
}

LUA_FUNCTION(BitRsh)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    unsigned int bits = (unsigned int)Lua_ToNumberStrict(L, 1, false);
    unsigned int shift = (unsigned int)Lua_ToNumberStrict(L, 2, false);
    lua_pushuint(L, bits >> shift);
    return 1;
}

LUA_FUNCTION(BitStore)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 4))
        return 0;
    unsigned int value = (unsigned int)Lua_ToNumberStrict(L, 1, false);
    unsigned int iBits = (unsigned int)Lua_ToNumberStrict(L, 2, false);
    unsigned int myShift = (unsigned int)Lua_ToNumberStrict(L, 3, false);
    unsigned int width = (unsigned int)Lua_ToNumberStrict(L, 4, false);
    if (width + myShift > 32) {
        // does not fit into one word, the value stays as it is
    } else {
        unsigned int nMask = (1 << width) - 1;
        if (~nMask & iBits)
            iBits &= nMask;
        nMask <<= myShift;
        iBits <<= myShift;
        if (value & nMask)
            value &= ~nMask;
        value |= iBits;
    }
    lua_pushid(L, value);
    return 1;
}

LUA_FUNCTION(BitFetch)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 3, 3))
        return 0;
    unsigned int value = (unsigned int)Lua_ToNumberStrict(L, 1, false);
    unsigned int shift = (unsigned int)Lua_ToNumberStrict(L, 2, false);
    unsigned int bits = (unsigned int)Lua_ToNumberStrict(L, 3, false);
    unsigned int result = 0;
    if (bits + shift > 32) {
        // more than one word, the result stays 0
    } else {
        unsigned int mask = (1 << bits) - 1;
        result = (value >> shift) & mask;
    }
    lua_pushid(L, result);
    return 1;
}

static void ListDomainTree(EDomain *domain, int depth);

LUA_FUNCTION(ListDomains)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 1))
        return 0;
    const char *name = n >= 1 ? Lua_ToStringStrict(L, 1, true) : 0;
    EDomain *theDomain = name ? g_game->GetLevelManager()->GetDefaultSceneRootDomain()->FindDomain(name)
                           : (EDomain *)g_game->GetLevelManager()->GetDefaultSceneRootDomain();
    if (!theDomain)
        return 0;
    SingletonDFConsole::AddStringf("Listing domains starting at '%s'", theDomain->GetName() ? theDomain->GetName() : "Root");
    ListDomainTree(theDomain, 0);
    return 0;
}

static void ListDomainTree(EDomain *domain, int depth)
{
    int i = 0;
    char indent[100];
    for (i = 0; i < depth; i++)
        indent[i] = ' ';
    indent[i] = 0;
    SingletonDFConsole::AddStringf("%s%s", indent, domain->GetName() ? domain->GetName() : "Root");
    EListNode *myNode = domain->GetChildren();
    while (myNode) {
        EDomain *kid = (EDomain *)ListNext(myNode);
        ListDomainTree(kid, depth + 4);
    }
}

LUA_FUNCTION(GetRootJointName)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EMesh *pMesh = (EMesh *)Lua_LSOToMesh(L, 1, false);
    if (!pMesh)
        return 0;
    if (pMesh->m_skeletons.m_count > 0) {
        lua_pushstring(L, pMesh->m_skeletons[0]->m_root->GetName());
        return 1;
    }
    return 0;
}

LUA_FUNCTION(GameLog)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 5))
        return 0;
    return 0;
}

LUA_FUNCTION(SetHackAnimYaw)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    float yaw = Lua_ToNumberStrict(L, 1, false);
    g_fHACKAnimYaw = yaw;
    return 0;
}

LUA_FUNCTION(Get2DCoordsFromPos)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 2))
        return 0;
    EEntity *who = Lua_LSOToMeshEntity(L, 1, false);
    if (!who)
        return 0;
    float fScale = n >= 2 ? Lua_ToNumberStrict(L, 2, true) : 1.0f;
    EVec3 pos = who->GetPhysics()->GetPosition();
    EVec3 screen = g_game->GetCurrentCamera()->WorldToScreen(pos, 0);
    float z = screen.z != 0 ? screen.z : 1.0f;
    float size = 1000.0 / z * fScale;
    lua_pushnumber(L, screen.x);
    lua_pushnumber(L, screen.y);
    lua_pushnumber(L, size);
    return 3;
}

LUA_FUNCTION(PauseScript)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    EScriptObject *so = Lua_LSOToScriptObject(L, 1, false, false);
    if (!so)
        return 0;
    int pause = (int)Lua_ToNumberStrict(L, 2, false);
    so->m_paused = pause != 0;
    return 0;
}

LUA_FUNCTION(FreezeManager_SetInstaThaw)
{
    g_game->m_freeze->SetInstaThaw();
    return 0;
}

LUA_FUNCTION(IDsAreEqual)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    void *lhs = lua_toid(L, 1);
    void *rhs = lua_toid(L, 2);
    lua_pushnumber(L, lhs == rhs);
    return 1;
}
