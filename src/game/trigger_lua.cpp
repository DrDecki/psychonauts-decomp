// Script functions, file name made up.

#include "classes.h"
#include "ScriptAPI.h"

enum {
    TRIGGER_OBB = 1,
    TRIGGER_SPHERE = 2,
    TRIGGER_MESH = 4
};

class ETriggerBase {
public:
    static ETriggerBase *Get(void *handle);

    virtual ~ETriggerBase();                          // 0x00
    virtual bool AddListener(EScriptObject *listener);  // 0x04
    virtual void Vf08();
    virtual void Vf0c();
    virtual void Vf10();
    virtual void GetAABB(EBox3 *box);                   // 0x14
    virtual void Vf18();
    virtual void Vf1c();
    virtual void Vf20();
    virtual void Vf24();
    virtual void Vf28();
    virtual void Vf2c();
    virtual const char *GetName();                      // 0x30

    bool ContainsEntity(EEntity *ent);
    bool UnregisterListener(EScriptObject *listener);
    int GetType() { return m_type; }
    int GetHandle() { return m_handle; }

    char pad4[0x10 - 4];
    EArray<EScriptObject *> m_listeners; // 0x10
    int m_type;                     // 0x1c
    int m_handle;                   // 0x20
};

struct ESphere {
    ESphere() {}
    ESphere(const EVec3 &c, float r) : center(c) { radius = r; }
    EVec3 center;
    float radius;
};

class ETriggerSphere : public ETriggerBase {
public:
    static ETriggerSphere *Create(const ESphere &sphere, EEntity *owner);
    void SetSphere(const ESphere &sphere);
    float GetRadius() { return m_radius; }

    char pad24[0x34 - 0x24];
    EVec3 m_center;                 // 0x34
    char pad40[0x4c - 0x40];
    float m_radius;                 // 0x4c
};

struct EOBBShape {
    char pad0[4];
    EBox3 box;                      // 0x04
};

class ETriggerOBB : public ETriggerBase {
public:
    char pad24[0x38 - 0x24];
    EOBBShape *m_shape;             // 0x38
    char pad3c[0x80 - 0x3c];
    unsigned int m_pointCheck : 1;  // 0x80
};

void DeleteTriggerSphere(ETriggerSphere *sphere);
void DumpTriggerOBBList();

static ETriggerBase *GetTriggerVolumeArg(lua_State *L, int idx, bool optional)
{
    void *handle = lua_toid(L, idx);
    ETriggerBase *t = ETriggerBase::Get(handle);
    ETriggerBase *result = 0;
    if (t) {
        int type = t->m_type;
        if (type == TRIGGER_OBB || type == TRIGGER_SPHERE || type == TRIGGER_MESH)
            result = t;
    }
    if (!result && !optional)
        Lua_GetFrameInfo(L);
    return result;
}

static void PushTriggerSphere(lua_State *L, ETriggerSphere *sphere)
{
    lua_pushid(L, (int)sphere);
}

static ETriggerSphere *GetTriggerSphereArg(lua_State *L, int idx, bool optional)
{
    ETriggerBase *t = GetTriggerVolumeArg(L, idx, optional);
    if (t && t->GetType() == TRIGGER_SPHERE) {
        return (ETriggerSphere *)t;
    } else {
        if (!optional)
            Lua_GetFrameInfo(L);
        return 0;
    }
}

class ETriggerMesh : public ETriggerBase {
};

static ETriggerMesh *GetTriggerMeshArg(lua_State *L, int idx, bool optional);

static void PushTriggerOBB(lua_State *L, ETriggerOBB *obb)
{
    lua_pushid(L, obb->GetHandle());
}

static ETriggerOBB *GetTriggerOBBArg(lua_State *L, int idx, bool optional)
{
    ETriggerBase *t = GetTriggerVolumeArg(L, idx, optional);
    if (t && t->GetType() == TRIGGER_OBB) {
        return (ETriggerOBB *)t;
    } else {
        if (!optional)
            Lua_GetFrameInfo(L);
        return 0;
    }
}


LUA_FUNCTION(Trigger_ContainsEntity)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    ETriggerBase *t = GetTriggerVolumeArg(L, 1, false);
    if (!t)
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 2, false, 0);
    if (!ent)
        return 0;
    bool inside = t->ContainsEntity(ent);
    lua_pushnumber(L, inside);
    return 1;
}

LUA_FUNCTION(Trigger_RegisterListener)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 3))
        return 0;
    ETriggerBase *t = GetTriggerVolumeArg(L, 1, false);
    if (!t)
        return 0;
    EScriptObject *obj = Lua_LSOToScriptObject(L, 2, false, false);
    if (!obj)
        return 0;
    bool quiet = n >= 3 ? Lua_ToNumberStrict(L, 3, true) != 0 : false;
    if (!t->AddListener(obj)) {
        if (!quiet) {
            Lua_GetFrameInfo(L);
            DebugPrintf("trigger %x: could not add %s", t ? t->GetHandle() : 0xdead00, obj ? obj->GetName() : "a NULL object");
        }
        return 0;
    }
    return 0;
}

LUA_FUNCTION(Trigger_UnregisterListener)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 3))
        return 0;
    ETriggerBase *t = GetTriggerVolumeArg(L, 1, false);
    if (!t)
        return 0;
    EScriptObject *obj = Lua_LSOToScriptObject(L, 2, false, false);
    if (!obj)
        return 0;
    bool quiet = n >= 3 ? Lua_ToNumberStrict(L, 3, true) != 0 : false;
    if (!t->UnregisterListener(obj)) {
        if (!quiet) {
            Lua_GetFrameInfo(L);
            obj->GetName();
        }
        return 0;
    }
    return 0;
}

LUA_FUNCTION_TODO(Trigger_GetListeners)

LUA_FUNCTION(TriggerSphere_New)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 5))
        return 0;
    EVec3 pCenter2(Lua_ToNumberStrict(L, 1, false), Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false));
    float fRadius = Lua_ToNumberStrict(L, 4, false);
    EEntity *owner = n >= 5 ? Lua_LSOToEntity(L, 5, true, 0) : 0;
    ESphere sphere(pCenter2, fRadius);
    ETriggerSphere *t = ETriggerSphere::Create(sphere, owner);
    PushTriggerSphere(L, t);
    return 1;
}

LUA_FUNCTION(TriggerSphere_Delete)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    ETriggerSphere *t = GetTriggerSphereArg(L, 1, false);
    if (!t)
        return 0;
    DeleteTriggerSphere(t);
    return 0;
}

LUA_FUNCTION(TriggerSphere_SetSphere)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 5, 5))
        return 0;
    ETriggerSphere *t = GetTriggerSphereArg(L, 1, false);
    if (!t)
        return 0;
    EVec3 pCenter2(Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false), Lua_ToNumberStrict(L, 4, false));
    float fRadius = Lua_ToNumberStrict(L, 5, false);
    ESphere sphere(pCenter2, fRadius);
    t->SetSphere(sphere);
    return 0;
}

LUA_FUNCTION(TriggerSphere_SetPosition)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 4, 4))
        return 0;
    ETriggerSphere *t = GetTriggerSphereArg(L, 1, false);
    if (!t)
        return 0;
    EVec3 pCenter2(Lua_ToNumberStrict(L, 2, false), Lua_ToNumberStrict(L, 3, false), Lua_ToNumberStrict(L, 4, false));
    ESphere sphere(pCenter2, t->GetRadius());
    t->SetSphere(sphere);
    return 0;
}

LUA_FUNCTION(TriggerSphere_SetRadius)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    ETriggerSphere *t = GetTriggerSphereArg(L, 1, false);
    if (!t)
        return 0;
    float fRadius = Lua_ToNumberStrict(L, 2, false);
    ESphere sphere(t->m_center, fRadius);
    t->SetSphere(sphere);
    return 0;
}

LUA_FUNCTION(TriggerSphere_GetSphere)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    ETriggerSphere *t = GetTriggerSphereArg(L, 1, false);
    if (!t)
        return 0;
    Lua_PushVector(L, t->m_center);
    lua_pushnumber(L, t->GetRadius());
    return 4;
}

LUA_FUNCTION(TriggerOBB_Lookup)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    const char *name = Lua_ToStringStrict(L, 2, false);
    if (!name)
        return 0;
    ETriggerOBB *pObb1 = 0;
    if (lua_type(L, 1) == LUA_TNIL) {
        pObb1 = ((EDomain *)g_game->m_mainDomain)->FindTrigger(name);
    } else {
        EMesh *owner = (EMesh *)Lua_LSOToMesh(L, 1, false);
        if (!owner)
            return 0;
        pObb1 = owner->FindTrigger(name);
    }
    if (!pObb1)
        return 0;
    PushTriggerOBB(L, pObb1);
    return 1;
}

LUA_FUNCTION(TriggerOBB_GetName)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    ETriggerOBB *pObb = GetTriggerOBBArg(L, 1, false);
    if (!pObb)
        return 0;
    if (pObb) {
        lua_pushstring(L, pObb->GetName());
        return 1;
    } else {
        return 0;
    }
}

LUA_FUNCTION(TriggerOBB_SetPointCheck)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    ETriggerOBB *pObb = GetTriggerOBBArg(L, 1, false);
    if (!pObb)
        return 0;
    bool bCheck = Lua_ToNumberStrict(L, 2, false) != 0;
    pObb->m_pointCheck = bCheck;
    return 0;
}

LUA_FUNCTION(TriggerOBB_GetAABB)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    ETriggerOBB *pTrig = GetTriggerOBBArg(L, 1, false);
    if (!pTrig)
        return 0;
    EBox3 box;
    pTrig->GetAABB(&box);
    Lua_PushVector(L, box.GetCenter());
    Lua_PushVector(L, box.GetExtent());
    return 6;
}

LUA_FUNCTION(TriggerOBB_GetExtent)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    ETriggerOBB *pObb = GetTriggerOBBArg(L, 1, false);
    if (!pObb)
        return 0;
    EBox3 *pBox2 = &pObb->m_shape->box;
    EVec3 pExtent = pBox2->GetExtent();
    Lua_PushVector(L, pExtent);
    return 3;
}

LUA_FUNCTION_TODO(TriggerOBB_SetExtent)

LUA_FUNCTION_TODO(TriggerMesh_New)

LUA_FUNCTION(TriggerMesh_Delete)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    ETriggerMesh *pMesh = GetTriggerMeshArg(L, 1, false);
    if (!pMesh)
        return 0;
    delete pMesh;
    return 0;
}

static ETriggerMesh *GetTriggerMeshArg(lua_State *L, int idx, bool optional)
{
    ETriggerBase *t = GetTriggerVolumeArg(L, idx, optional);
    if (t && t->GetType() == TRIGGER_MESH) {
        return (ETriggerMesh *)t;
    } else {
        if (!optional)
            Lua_GetFrameInfo(L);
        return 0;
    }
}

LUA_FUNCTION_TODO(GetTriggerVolumeBounds)

LUA_FUNCTION_TODO(RegisterTriggerVolume)

LUA_FUNCTION_TODO(UnregisterTriggerVolume)

LUA_FUNCTION(GetTriggerVolumeOrientation)
{
    Lua_GetFrameInfo(L);
    EVec3 angles(0.0f, 0.0f, 0.0f);
    Lua_PushVector(L, angles);
    return 3;
}

LUA_FUNCTION(DumpTriggerOBBs)
{
    DumpTriggerOBBList();
    return 0;
}
