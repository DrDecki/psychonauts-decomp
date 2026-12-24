// Script functions, file name made up.

#include "classes.h"
#include "ScriptAPI.h"

#include "win32.h"
#include <stdlib.h>

// Constants the original gets from shared headers. Every file that includes them
// has its own copy, set up by a dynamic initializer at startup.
static const EQuat IDENTITY_QUAT(0.0f, 0.0f, 0.0f, 1.0f);

// Shared ESoundManager layout is declared in engine.h.

class EBlendAnimManager {
public:
    void DumpInfo();
    void GetMemUsage();
};

class ECrashHandler {
public:
    void Enable(int flags);
};

class EParticleManager {
public:
    void DebugDumpParticles(bool all, bool details);
};

extern ECrashHandler g_crashHandler;
extern float g_globalTimerMs;
extern FILETIME g_globalTimerStart;
extern int g_fragDebugCount;
extern int g_fragDebugMin;
extern int g_fragDebugEntity;

// debug trace channels, one entry per channel
struct ETraceChannel {
    const char *m_name;
    bool m_enabled;
};
extern ETraceChannel g_traceChannels[];

// statistics of the triangle cache of a collision mesh
struct ETriCacheStats {
    int m_values[0x24];
};

struct ETriCache {
    char pad0[0x20];
    ETriCacheStats m_stats;         // 0x20
};


LUA_FUNCTION(DbgMenuReset)
{
    EInGameDebugPage *page = g_game->m_menus->FindMenu("DebugPage");
    if (page)
        page->ClearCustomTab();
    return 0;
}

LUA_FUNCTION(DbgMenuAppend)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 3))
        return 0;
    const char *name = Lua_ToStringStrict(L, 1, false);
    const char *pszCommand1 = Lua_ToStringStrict(L, 2, false);
    const char *szArg2 = n >= 3 ? Lua_ToStringStrict(L, 3, true) : 0;
    EInGameDebugPage *page = g_game->m_menus->FindMenu("DebugPage");
    if (page)
        page->AdddCustomTabItem(name, szArg2, pszCommand1);
    return 0;
}

LUA_FUNCTION(DBGMenuSetCheck)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    const char *name = Lua_ToStringStrict(L, 1, false);
    bool bCheck2 = Lua_ToNumberStrict(L, 2, false) != 0;
    EInGameDebugPage *page = g_game->m_menus->FindMenu("DebugPage");
    if (page)
        page->SetCustomTabChecked(name, bCheck2);
    return 0;
}

LUA_FUNCTION(DBGMenuSelect)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    const char *name = Lua_ToStringStrict(L, 1, false);
    EInGameDebugPage *page = g_game->m_menus->FindMenu("DebugPage");
    if (page)
        page->SelectItem(name);
    return 0;
}

LUA_FUNCTION_TODO(DrawLine)

LUA_FUNCTION_TODO(DrawSphere)

LUA_FUNCTION_TODO(DrawText)

LUA_FUNCTION_TODO(DrawCircle)

LUA_FUNCTION_TODO(DrawCylinder)

LUA_FUNCTION_TODO(DebugDumpCollisionMem)

LUA_FUNCTION(ShowTimingInfo)
{
    int nModeInfo;
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    nModeInfo = (unsigned int)Lua_ToNumberStrict(L, 1, false);
    if (lua_type(L, 1) == LUA_TNIL) {
        Lua_GetFrameInfo(L);
        return 0;
    }
    if (nModeInfo < 0)
        g_game->m_timingInfoAll = nModeInfo == -1;
    else
        g_game->m_timingInfo = nModeInfo;
    return 0;
}

LUA_FUNCTION(DebugSetGameSpeed)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    float speed = Lua_ToNumberStrict(L, 1, false);
    g_game->m_gameSpeed = speed;
    return 0;
}

LUA_FUNCTION(DebugCycleCollisionDisplay)
{
    g_game->m_debug.CycleCollisionDisplay();
    return 0;
}

LUA_FUNCTION(ShowDebugInfo)
{
    int nModeInfo;
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    nModeInfo = (unsigned int)Lua_ToNumberStrict(L, 1, false);
    if (lua_type(L, 1) == LUA_TNIL) {
        Lua_GetFrameInfo(L);
        return 0;
    }
    if (nModeInfo == -1)
        g_game->m_debug.CycleDebugDisplay();
    else if (g_game->m_debug.m_mode == nModeInfo)
        g_game->m_debug.m_mode = 0;
    else
        g_game->m_debug.m_mode = nModeInfo;
    return 0;
}

LUA_FUNCTION(SetAnimDisplayEntity)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EMeshEntity *ent = Lua_LSOToMeshEntity(L, 1, true);
    g_game->m_animDisplayEntity = ent;
    return 0;
}

LUA_FUNCTION(TraceSetEnabled)
{
    int iN = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    unsigned int channel = (unsigned int)Lua_ToNumberStrict(L, 1, false);
    if (lua_type(L, 1) == LUA_TNIL) {
        Lua_GetFrameInfo(L);
        return 0;
    }
    bool on = Lua_ToNumberStrict(L, 2, false) != 0;
    g_traceChannels[channel].m_enabled = on;
    return 0;
}

LUA_FUNCTION(DebugIs3dFlyCamera)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    ECamera *cam = g_game->GetCurrentCamera();
    bool bFly = cam->GetType() == 0 && cam->m_flyCam ? 1 : 0;
    lua_pushnumber(L, bFly);
    return 1;
}

LUA_FUNCTION(DebugToggleInGameMenu)
{
    g_game->m_menus->ToggleInGameMenu();
    return 0;
}

LUA_FUNCTION(DebugTogglePrimaryTarget)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 1))
        return 0;
    int on = n >= 1 ? (int)Lua_ToNumberStrict(L, 1, true) : -1;
    ECamera *cam = g_game->GetCurrentCamera();
    if (on >= 0 && (cam->GetPrimaryTarget() == 0) == (on == 1))
        return 0;
    if (cam->GetPrimaryTarget())
        cam->SetPrimaryTarget(0, false);
    else
        cam->SetPrimaryTarget(g_game->GetPlayerControl(), false);
    return 0;
}

LUA_FUNCTION(DebugCycleHighlightedSurface)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 1))
        return 0;
    int step = n >= 1 ? (int)Lua_ToNumberStrict(L, 1, true) : 1;
    g_game->m_debug.CycleHighlightedSurface(step);
    return 0;
}

LUA_FUNCTION(DebugCycleHighlightedSurface2)
{
    g_game->m_debug.CycleHighlightedSurface2();
    return 0;
}

LUA_FUNCTION_TODO(DebugResetRaz)

LUA_FUNCTION(DumpTextureInfo)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 1))
        return 0;
    bool all = n >= 1 ? Lua_ToNumberStrict(L, 1, true) != 0 : false;
    g_game->m_resources->DumpTextureInfo(all);
    return 0;
}

LUA_FUNCTION(DumpLightInfo)
{
    g_game->m_lights->DumpInfo();
    return 0;
}

LUA_FUNCTION(DumpMeshManagerInfo)
{
    if (!g_meshManager)
        EMeshManager::Initialize();
    g_meshManager->DumpDebugInfo();
    return 0;
}

LUA_FUNCTION_TODO(DumpSkeletonInfo)

LUA_FUNCTION(DumpEntityInfo)
{
    g_game->DumpEntityInfo();
    return 0;
}

LUA_FUNCTION_TODO(DebugHookVars)

LUA_FUNCTION(DebugSetAnimCacheSize)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    int size = (int)Lua_ToNumberStrict(L, 1, false);
    if (size > 0)
        g_animManager->SetCacheSize(size);
    return 0;
}

LUA_FUNCTION_TODO(TestBitfields)

LUA_FUNCTION(StackTrace)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 2))
        return 0;
    int nFirst = n >= 1 ? (int)Lua_ToNumberStrict(L, 1, true) : 0;
    int last = n >= 2 ? (int)Lua_ToNumberStrict(L, 2, true) : 0;
    Lua_DoCallStackDump(L, nFirst, last);
    return 0;
}

LUA_FUNCTION_TODO(SetTriCache)

LUA_FUNCTION(ReportTriCache)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EMeshEntity *trig = Lua_LSOToMeshEntity(L, 1, false);
    if (!trig)
        return 0;
    ETriCache *cache = trig->GetPhysics()->GetTriCache(0);
    if (!cache)
        return 0;
    ETriCacheStats stats = cache->m_stats;
    return 0;
}

LUA_FUNCTION(DebugDumpSounds)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 1))
        return 0;
    bool all = n >= 1 ? Lua_ToNumberStrict(L, 1, true) != 0 : false;
    g_game->m_sound->DumpSounds(all);
    return 0;
}

LUA_FUNCTION(dcs)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 1))
        return 0;
    bool all = n >= 1 ? Lua_ToNumberStrict(L, 1, true) != 0 : false;
    g_game->m_sound->DumpChannels();
    return 0;
}

LUA_FUNCTION(DebugDumpBlendShapes)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 0))
        return 0;
    g_game->m_blendShapes->DumpInfo();
    g_game->m_blendShapes->GetMemUsage();
    return 0;
}

LUA_FUNCTION_TODO(DebugDumpMemory)

LUA_FUNCTION(DebugDumpParticles)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 2))
        return 0;
    bool all = n >= 1 ? Lua_ToNumberStrict(L, 1, true) != 0 : false;
    bool bDetails = n >= 2 ? Lua_ToNumberStrict(L, 2, true) != 0 : false;
    g_game->m_particles->DebugDumpParticles(all, bDetails);
    return 0;
}

LUA_FUNCTION(DebugDumpBlendshape)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EMeshEntity *ent = Lua_LSOToMeshEntity(L, 1, false);
    if (!ent)
        return 0;
    void *model = ((void **)ent)[0xa8 / 4];
    return 0;
}

LUA_FUNCTION(DumpDoFileArray)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 0, 1))
        return 0;
    bool all = n >= 1 ? Lua_ToNumberStrict(L, 1, true) != 0 : false;
    g_game->m_scripts.DumpDoFileArray(all);
    return 0;
}

LUA_FUNCTION(DebugDumpBaseClassHash)
{
    g_game->m_scripts.DebugDumpBaseClassHash();
    return 0;
}

LUA_FUNCTION(DebugGetSharedBase)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    const char *szName1 = Lua_ToStringStrict(L, 1, false);
    int ref = GetScriptManager()->GetBaseClass(szName1, "<reload>", 1);
    if (ref) {
        lua_getref(L, ref);
        return 1;
    } else {
        return 0;
    }
}

LUA_FUNCTION_NOSTACK(DebugReloadClassConstructor)
{
    char buf[256];
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    const char *name = Lua_ToStringStrict(L, 1, false);
    if (!GetScriptManager()->LoadLuaClass(name, buf, 256, "<reload>", 1)) {
        return 0;
    } else {
        lua_pushstring(L, buf);
        return 1;
    }
}

LUA_FUNCTION(StartGlobalTimer)
{
    g_globalTimerMs = g_game->m_time * 1000.0;
    GetSystemTimeAsFileTime(&g_globalTimerStart);
    return 0;
}

LUA_FUNCTION(EndGlobalTimer)
{
    SYSTEMTIME st3;
    FILETIME now;
    float ms;
    FILETIME start;
    FILETIME end2;
    FILETIME diff3;
    ms = g_game->m_time * 1000.0;
    GetSystemTimeAsFileTime(&now);
    start.dwLowDateTime = 0;
    start.dwHighDateTime = 0;
    start.dwHighDateTime = g_globalTimerStart.dwHighDateTime;
    start.dwLowDateTime = g_globalTimerStart.dwLowDateTime;
    end2.dwHighDateTime = now.dwHighDateTime;
    end2.dwLowDateTime = now.dwLowDateTime;
    *(unsigned __int64 *)&diff3 = *(unsigned __int64 *)&end2 - *(unsigned __int64 *)&start;
    now.dwHighDateTime = diff3.dwHighDateTime;
    now.dwLowDateTime = diff3.dwLowDateTime;
    FileTimeToSystemTime(&now, &st3);
    return 0;
}

LUA_FUNCTION(TestSegFault)
{
    g_crashHandler.Enable(0);
    int *p = 0;
    *p = 5;
    return 0;
}

LUA_FUNCTION(TestAssert)
{
    int x = -1;
    return 0;
}

LUA_FUNCTION(TestAssertf)
{
    int x = -1;
    return 0;
}

LUA_FUNCTION(TestAssertWarn)
{
    int x = -1;
    return 0;
}

LUA_FUNCTION(TestAssertfWarn)
{
    int x = -1;
    return 0;
}

LUA_FUNCTION(Halt)
{
    return 0;
}

LUA_FUNCTION(GetXboxMem)
{
    MEMORYSTATUS ms;
    GlobalMemoryStatus(&ms);
    lua_pushnumber(L, (ms.dwTotalPhys - ms.dwAvailPhys) / 1024.0);
    return 1;
}

LUA_FUNCTION(GetLuaMem)
{
    lua_pushnumber(L, GetScriptManager()->ForceGarbageCollection() / 1024.0);
    return 1;
}

LUA_FUNCTION(WriteAllTexturesToPackFile)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 2, 2))
        return 0;
    bool all = Lua_ToNumberStrict(L, 1, false) != 0;
    int flags = (int)Lua_ToNumberStrict(L, 2, false);
    g_game->m_resources->WriteAllTexturesToPackFile(all, flags);
    return 0;
}

LUA_FUNCTION(DebugDumpLSODupes)
{
    g_game->m_scripts.DebugDumpDupeLSOs();
    return 0;
}

LUA_FUNCTION(DebugClearGlobals)
{
    lua_newtable(L);
    lua_setglobals(L);
    return 0;
}

LUA_FUNCTION(DebugGetTableSize)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    int size = lua_gettablesize(L, 1);
    if (size < 0)
        lua_pushint(L, size);
    else
        lua_pushuint(L, size * 8);
    return 1;
}

LUA_FUNCTION(DebugDumpNonGarbage)
{
    return 0;
}

LUA_FUNCTION(Debug_GetEntityName)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    lua_pushstring(L, ent->GetName());
    return 1;
}

LUA_FUNCTION(Debug_GetEntityType)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    EEntity *ent = Lua_LSOToEntity(L, 1, false, 0);
    if (!ent)
        return 0;
    lua_pushstring(L, ent->GetClass()->m_name);
    return 1;
}

LUA_FUNCTION(FragDebug_Reset)
{
    g_fragDebugCount = 0;
    g_fragDebugMin = 0x7fffffff;
    g_fragDebugEntity = -1;
    return 0;
}

LUA_FUNCTION_TODO(FragDebug_CanSee)

LUA_FUNCTION(TestExit)
{
    exit(-1);
}

LUA_FUNCTION(Debug_SetProductionLoading)
{
    int n = lua_gettop(L);
    if (!_lh_checkArgs(L, 1, 1))
        return 0;
    bool on = Lua_ToNumberStrict(L, 1, false) != 0;
    lua_pushnumber(L, g_game->m_productionLoading);
    g_game->m_productionLoading = on;
    return 1;
}

LUA_FUNCTION_TODO(SetPCDisplayOptions)
