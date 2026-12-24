// Script functions: every C function the Lua scripts can call is declared
// with one of the macros below. They register the function under its own
// name, and most of them also run it on a separate stack.
//
// The macros are reconstructed from the code they generate, their names are
// made up.

#ifndef SCRIPTAPI_H
#define SCRIPTAPI_H

struct lua_State;
typedef int (*lua_CFunction)(lua_State *L);

class ELuaHelper
{
public:
    ELuaHelper(lua_CFunction func, const char *name);

    lua_CFunction m_func;
    const char *m_name;
    ELuaHelper *m_next;

    static ELuaHelper *sm_Head;
    static int sm_iNum;
};

void RegisterScriptAPIFunctions(lua_State *L);

// stack the script functions run on, see LUA_FUNCTION
extern void *g_luaStack;
extern bool g_onLuaStack;

// A script function that switches to g_luaStack (unless it is already on
// it) and calls name_impl. The body that follows is name_impl.
#define LUA_FUNCTION_WRAPPER(name) \
    int name(lua_State *L) \
    { \
        void *savedEsp = 0; \
        int ret; \
        if (!g_onLuaStack && g_luaStack) { \
            __asm { mov savedEsp, esp } \
            __asm { mov esp, g_luaStack } \
            g_onLuaStack = true; \
        } \
        ret = name##_impl(L); \
        if (savedEsp) { \
            __asm { mov esp, savedEsp } \
            savedEsp = 0; \
            g_onLuaStack = false; \
        } \
        return ret; \
    } \
    static ELuaHelper name##_reg(name, #name);

#define LUA_FUNCTION(name) \
    static int name##_impl(lua_State *L); \
    LUA_FUNCTION_WRAPPER(name) \
    static int name##_impl(lua_State *L)

// Same, for functions whose body is not decompiled yet.
#define LUA_FUNCTION_TODO(name) \
    int name##_impl(lua_State *L); \
    LUA_FUNCTION_WRAPPER(name)

// A script function that runs on the normal stack, mostly ones that can yield.
#define LUA_FUNCTION_NOSTACK(name) \
    int name(lua_State *L); \
    static ELuaHelper name##_reg(name, #name); \
    int name(lua_State *L)

#define LUA_FUNCTION_NOSTACK_TODO(name) \
    int name(lua_State *L); \
    static ELuaHelper name##_reg(name, #name);



class EScriptObject;
const char *Lua_GetFrameInfo(lua_State *L);
bool _lh_checkArgs(lua_State *L, int min, int max);
const char *GetScriptName(lua_State *L);
EScriptObject *APIFastFindScript(lua_State *L, int id);
EScriptObject *Lua_LSOToScriptObject(lua_State *L, int idx, bool optional, bool quiet);
class EEntity;
class EClassInfo;
class EMeshEntity;
struct EVec3;
struct EVec4;
EVec3 Lua_TableToEVec3(lua_State *L, int idx);
bool Lua_CallMethod(lua_State *L, int idx, const char *method, int nargs, const float *args, int nresults, float *results);
bool Lua_GetLSOPosition(lua_State *L, int idx, EVec3 *out);
bool Lua_GetLSOOrientation(lua_State *L, int idx, EVec3 *out);
EEntity *Lua_LSOToEntity(lua_State *L, int idx, bool optional, EClassInfo *cls);
EMeshEntity *Lua_LSOToMeshEntity(lua_State *L, int idx, bool optional);
void *Lua_LSOToMesh(lua_State *L, int idx, bool optional);
float Lua_ToNumberStrict(lua_State *L, int idx, bool optional);
const char *Lua_ToStringStrict(lua_State *L, int idx, bool optional);
EVec4 Lua_ToColor(lua_State *L, int idx, bool optional);
void Lua_PushVector(lua_State *L, const EVec3 &v);
void Lua_PushTableVector(lua_State *L, const EVec3 &v, const char *name);
bool Lua_PushEntity(lua_State *L, EEntity *ent, bool raw);
bool Lua_PushLSO(lua_State *L, EScriptObject *o);
void *FindTexture(lua_State *L, int idx);
bool GetLuaTableParameter(lua_State *L, const char *key, int idx);
void PushColor(lua_State *L, const EVec4 &c);
void Lua_DoCallStackDump(lua_State *L, int first, int last);

#endif
