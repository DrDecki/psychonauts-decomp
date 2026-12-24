// Engine classes as far as they are known. Classes and functions have the names
// from the Linux version of the game where they are known, the names of the members
// are made up. The pads keep the members at the offsets the code uses.
#ifndef ENGINE_H
#define ENGINE_H

extern "C" {
#include <malloc.h>
#include <string.h>
#include "../lua/lua.h"
#include "../lua/lstate.h"
}
#include "DFConsole.h"

class EScriptObject;
class EEntity;
class EMeshEntity;
class EPlayerEntity;

inline float Sqrt(float x)
{
    __asm {
        fld x
        fsqrt
        fstp x
    }
    return x;
}

inline float Square(float x) { return x * x; }

inline bool IsNear(float a, float b, float eps) { return Square(a - b) <= Square(eps); }

// The functions with inline asm (Sqrt) are never inlined, but MSVC still keeps
// stack space for their locals in every caller.
struct EVec3 {
    float x, y, z;
    EVec3() {}
    EVec3(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
    // MSVC does not inline these (they return a temporary built by a
    // constructor), but keeps stack space for their locals in the callers
    EVec3 operator+(const EVec3 &v) const { return EVec3(x + v.x, y + v.y, z + v.z); }
    EVec3 operator-(const EVec3 &v) const { return EVec3(x - v.x, y - v.y, z - v.z); }
    EVec3 operator*(float s) const { return EVec3(x * s, y * s, z * s); }
    float Length() const { return Sqrt(x * x + y * y + z * z); }
    float Normalize()
    {
        float lenSq = x * x + y * y + z * z;
        if (Square(1e-5f) > lenSq)
            return 0.0f;
        else if (IsNear(lenSq, 1.0f, 1e-5f))
            return 1.0f;
        else {
            float len = Sqrt(lenSq);
            float inv = 1.0f / len;
            x *= inv;
            y *= inv;
            z *= inv;
            return len;
        }
    }
    void operator+=(const EVec3 &v);
    void EulerToVector(EVec3 *out) const;
    void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
    void Set(const EVec3 &v)
    {
        x = v.x;
        y = v.y;
        z = v.z;
    }
    EVec3 Cross(const EVec3 &v) const;
    EVec3 CrossNormalized(const EVec3 &v) const;   // cross product made unit length, with fallbacks for parallel vectors
    float Dot(const EVec3 &v) const;
    float LengthSq() const;
    void operator/=(float s);
    bool operator!=(const EVec3 &v) const { return x != v.x || y != v.y || z != v.z; }
    EVec3 Rotate(const EVec3 &v) const;
    struct EAxisAngle ToAxisAngle() const;
};

struct EBox3 {
    EVec3 GetCenter() const { return (max + min) * 0.5f; }
    EVec3 GetExtent() const { return (max - min) * 0.5f; }

    EVec3 min;
    EVec3 max;
};

// debug output, compiled out of the release build but its arguments are still evaluated
#define DebugPrintf(...) ((void)(__VA_ARGS__))

struct EVec2 {
    float x, y;
    EVec2() {}
    EVec2(float x_, float y_) { x = x_; y = y_; }
    void Set(float x_, float y_) { x = x_; y = y_; }
};

struct EVec4 {
    float r, g, b, a;
    EVec4() {}
    EVec4(float r_, float g_, float b_, float a_) { r = r_; g = g_; b = b_; a = a_; }
    void operator*=(float s);
    void operator/=(float s);
};

inline int Clamp(int x, int lo, int hi)
{
    if (x > hi)
        return hi;
    else if (x < lo)
        return lo;
    else
        return x;
}

inline float Clamp(float x, float lo, float hi)
{
    if (x > hi)
        return hi;
    else if (x < lo)
        return lo;
    else
        return x;
}


inline float Max(float a, float b) { return a > b ? a : b; }
inline float Min(float a, float b) { return a < b ? a : b; }
inline unsigned int Min(unsigned int a, unsigned int b) { return a < b ? a : b; }

// a EVec3 padded to 16 bytes for the SSE code
struct __declspec(align(16)) EVec3A : public EVec3 {
};

// set when the CPU has SSE
extern bool g_useSSE;
struct EMat4;
void SSETransformPoint(EVec3 *out, const EMat4 *m, const EVec3 *v);

// 16 byte aligned for the SSE code, like D3DXMATRIXA16
struct __declspec(align(16)) EMat4 {
    EMat4() {}
    EMat4(float m00, float m01, float m02, float m03, float m10, float m11, float m12, float m13,
          float m20, float m21, float m22, float m23, float m30, float m31, float m32, float m33)
    {
        m[0][0] = m00; m[0][1] = m01; m[0][2] = m02; m[0][3] = m03;
        m[1][0] = m10; m[1][1] = m11; m[1][2] = m12; m[1][3] = m13;
        m[2][0] = m20; m[2][1] = m21; m[2][2] = m22; m[2][3] = m23;
        m[3][0] = m30; m[3][1] = m31; m[3][2] = m32; m[3][3] = m33;
    }
    EMat4 GetRotation() const;
    void GetBillboardAxes(EVec3 *right, EVec3 *up, EVec3 *dir);
    EVec3 ToEuler() const;
    EVec3 TransformPoint(const EVec3 &v)
    {
        if (g_useSSE) {
            EVec3A out;
            SSETransformPoint(&out, this, &v);
            return out;
        } else {
            return EVec3(v.x * m[0][0] + v.y * m[1][0] + v.z * m[2][0] + m[3][0],
                           v.x * m[0][1] + v.y * m[1][1] + v.z * m[2][1] + m[3][1],
                           v.x * m[0][2] + v.y * m[1][2] + v.z * m[2][2] + m[3][2]);
        }
    }
    EVec3 &GetTranslation() { return *(EVec3 *)m[3]; }
    EMat4 operator*(const EMat4 &b) const;

    float m[4][4];
};

struct EAxisAngle {
    EAxisAngle() {}
    EAxisAngle(const EVec3 &a, float an)
    {
        axis.x = a.x;
        axis.y = a.y;
        axis.z = a.z;
        angle = an;
    }

    EVec3 ToEuler() const;

    EVec3 axis;
    float angle;
};

struct EQuat {
    EQuat() {}
    EQuat(float x_, float y_, float z_, float w_) { x = x_; y = y_; z = z_; w = w_; }
    EQuat(const EMat4 &m);
    explicit EQuat(const EVec3 &euler) { SetEuler(euler); }
    EQuat(const EQuat &q)
    {
        x = q.x;
        y = q.y;
        z = q.z;
        w = q.w;
    }
    EQuat &operator=(const EQuat &q)
    {
        x = q.x;
        y = q.y;
        z = q.z;
        w = q.w;
        return *this;
    }
    void SetEuler(const EVec3 &angles);
    void SetAxisAngle(const EAxisAngle &aa);
    EQuat operator*(const EQuat &q) const;
    EVec3 operator*(const EVec3 &v) const;
    EQuat Slerp(const EQuat &to, float t, bool shortest) const;
    EVec3 ToEuler() const;
    EQuat operator*(float s) const { return EQuat(x * s, y * s, z * s, w * s); }
    float x, y, z, w;
};

extern EVec3 cg_vZero3;
extern EQuat cg_qIdentity;
extern EVec3 cg_vDefaultUpVector;
EMat4 EulerToMatrix(const EVec3 &angles);
EMat4 TranslationMatrix(const EVec3 &pos);
EQuat QuatFromVectors(const EVec3 &from, const EVec3 &to);
EVec3 GetRandomVector(float maxLen, float minLen, float a, float b);
extern struct EMat4 cg_mIdentity;

// growable array, the first two words are bit fields
inline void *MemAlloc(int size, int category)
{
    void *p = _aligned_malloc(size, 16);
    return p;
}

inline void MemFree(void *block)
{
    void *mem = block;
    _aligned_free(mem);
}

class EArrayBase {
public:
    EArrayBase() {}
    EArrayBase(int category, bool flag)
    {
        m_category = category;
        m_count = 0;
        m_flag = flag;
        m_capacity = 0;
    }
    // not inlined by MSVC either, but its locals take stack space in the callers
    void Reserve(int elemSize, int count)
    {
        int size = elemSize == 0 ? -1 : m_capacity * elemSize;
        void *newMem = count ? MemAlloc(elemSize * count, m_category) : 0;
        void *oldData = m_data;
        if (m_count > (unsigned int)count)
            m_count = count;
        if (m_count)
            memcpy(newMem, oldData, m_count * elemSize);
        MemFree(oldData);
        m_capacity = count;
        m_data = newMem;
    }

    unsigned int m_category : 5;
    unsigned int m_count : 27;
    unsigned int m_flag : 1;
    unsigned int m_capacity : 31;
    void *m_data;
};

template <class T> class EArray : public EArrayBase {
public:
    EArray(int category, bool flag);
    ~EArray() { Clear(); Reserve(0, 0); }
    void Clear()
    {
        if (true) {  // a type trait in the original, always true for the types seen so far
            for (unsigned int i = 0; i < m_count; i++)
                GetData()[i].~T();
        }
        Reserve(sizeof(T), 0);
    }
    T *GetData() { return (T *)m_data; }
    T &operator[](int i) { return ((T *)m_data)[i]; }
    bool IsValid(unsigned int i) { return i < m_count; }
};

template <class T> EArray<T>::EArray(int category, bool flag)
{
    m_category = category;
    m_count = 0;
    m_flag = flag;
    m_capacity = 0;
    m_data = 0;
}

struct EBitSet {
    void Set(int bit)
    {
        int index = bit >> 5;
        unsigned int mask = 1 << (bit & 31);
        m_bits[index] |= mask;
    }
    void Clear(int bit)
    {
        int index = bit >> 5;
        unsigned int mask = 1 << (bit & 31);
        m_bits[index] &= ~mask;
    }
    bool Test(int bit)
    {
        int index = bit >> 5;
        unsigned int mask = 1 << (bit & 31);
        return (m_bits[index] & mask) != 0;
    }
    unsigned int m_bits[1];
};

char *StrDup(const char *s, int category);

// position, movement and collision of an entity
// what the collision code found under an entity
struct ESurfaceInfo {
    unsigned int m_bits : 24;
    unsigned int m_material : 4;
    unsigned int m_number : 4;
};

struct ECollideSphere {
    EVec3 m_center;
    float m_radius;
};

class EPhysics {
public:
    void DebugCheckCollision(const char *format, ...);
    bool TestPhysFlag(unsigned int flag) { return (flag & m_physFlags) != 0; }
    struct ETriCache *GetTriCache(int index);
    unsigned int GetSurfaceFlags() { return *(unsigned int *)&m_surface; }
    void SetCollisionType(int mode);
    ESurfaceInfo GetSurface() { return m_surface; }
    EEntity *GetTouching(int i) { return m_touching[i]; }
    void SetNavGroup(unsigned int group);
    int GetCollisionType();
    void SetFlag(int mode, int flags);
    EVec3 &GetPosition() { return *(EVec3 *)m_matrix.m[3]; }
    bool HasFlag(unsigned int flag) { return (flag & m_physFlags) != 0; }
    EVec3 &GetVelocity() { return m_velocity; }
    EVec3 &GetAnimVelocity() { return m_animVelocity; }
    EVec3 GetTotalVelocity() { return m_velocity + m_animVelocity; }
    EMat4 &GetLocalMatrix() { return m_localMatrix ? *m_localMatrix : m_matrix; }
    void ResetSplineDelta();
    void SetRelPosition(const EVec3 &pos, bool teleport);
    void SafeSetAbsPosition(const EVec3 &pos, int mode, int flags);
    void MoveToPosition(const EVec3 &pos, bool teleport);
    void SetAbsPosition(const EVec3 &pos, bool collide);
    void SetAbsRotation(const EMat4 &rot, int flags);
    void SetRelRotation(const EMat4 &rot, int flags);
    void SetAbsTrans(const EMat4 &m, int flags);
    EVec3 MoveBy(const EVec3 &delta)
    {
        EVec3 pos = GetLocalMatrix().GetTranslation();
        SetRelPosition(pos + delta, false);
        return GetLocalMatrix().GetTranslation();
    }

    char pad0[0x10];
    EMat4 m_matrix;                 // 0x10
    char pad50[0x54 - 0x50];
    unsigned int m_physFlags;       // 0x54
    char pad58[0x68 - 0x58];
    EVec3 m_velocity;               // 0x68
    EVec3 m_animVelocity;           // 0x74
    EVec3 m_splineDelta;            // 0x80
    char pad8c[0x94 - 0x8c];
    EBitSet m_flags;                // 0x94
    char pad98[0x9c - 0x98];
    ESurfaceInfo m_surface;         // 0x9c
    int m_a0;                       // 0xa0
    char pada4[0xa8 - 0xa4];
    EEntity *m_touching[4];         // 0xa8

    EMat4 *m_localMatrix;           // 0xb8
    char padbc[0xc8 - 0xbc];
    EVec3 m_forward;                // 0xc8
    char padd4[0xe0 - 0xd4];
    EVec3 m_up;                     // 0xe0
    EVec3 m_gravityDir;             // 0xec
    char padf8[0xfc - 0xf8];
    EEntity *m_ignoreEntity;        // 0xfc
    float m_ignoreTime;             // 0x100
    char pad104[0x108 - 0x104];
    unsigned short m_pushSpeed;     // 0x108
    unsigned char m_pushPriority;   // 0x10a
    char pad10b[0x110 - 0x10b];
    int m_collideType;              // 0x110
    float m_stepHeight;             // 0x114
    EVec3 m_surfaceNormal;          // 0x118
    EVec3 m_smoothSurfaceNormal;    // 0x124
    float m_surfaceDistance;        // 0x130
    char pad134[0x140 - 0x134];
    ECollideSphere m_spheres[3];    // 0x140
    int m_numSpheres;               // 0x170

    // 0x68 is the velocity
    void AddVelocity(const EVec3 &v);
};

class EClassInfo *GetClassByType(int type);

// run time type of the entities
class EClassInfo {
public:
    EClassInfo(const char *name, int type, EEntity *(*create)(class EDomain *domain, const char *name), EClassInfo *parent);
    bool IsSubclassOf(EClassInfo *base);

    const char *m_name;
    int m_type;
    EClassInfo *m_parent;           // 0x08
    EClassInfo *m_next;             // 0x0c, list of all classes
    EEntity *(*m_create)(class EDomain *domain, const char *name);  // 0x10
};

extern EClassInfo g_meshEntityClass;    // "EntityType_Mesh", the parent of most entity classes

class EEntity {
public:
    bool AttachScript(const char *type, const char *name, int a, int b, int c, bool d);
    void StopSounds();
    class ESplineController *getSplineController();
    EVec3 GetPosition() { return GetPhysics()->GetPosition(); }
    void *GetSoundInstance() { return m_soundInstance; }
    void *PlaySoundCue(void *sound, bool a, bool b);
    void *PlaySoundOnce(void *sound, bool a);
    void AttachToParent(EEntity *parent, const struct EMat4 *offset, const char *bone);
    EScriptObject *GetScriptObject() { return m_scriptObject; }
    EPhysics *GetPhysics() { return m_physics; }
    const char *GetName() { return m_name; }
    EClassInfo *GetClass() { return m_class; }
    bool HasFlag(unsigned int flag) { return (m_entityFlags & flag) != 0; }
    bool IsDeleted() { return (m_flags & 3) != 0; }
    bool IsSleeping() { return m_sleeping; }
    void GetValue(const char *name, int *out);
    bool IsType(int type)
    {
        if (GetClass()->m_type == type)
            return true;
        if (0)
            return false;
        return GetClass()->IsSubclassOf(GetClassByType(type));
    }
    bool IsA(EClassInfo *cls)
    {
        if (cls == GetClass())
            return true;
        if (0)
            return false;
        return GetClass()->IsSubclassOf(cls);
    }

    EEntity *GetParent() { return m_parent; }
    class EDomain *GetDomain() { return m_domain; }
    bool IsSimulationCulled();
    void SetSimulationCullDistance(float dist);
    void Detach();
    void SetEntityFlag(int flag, bool on);
    void GetLookOffsetPos(EVec3 *pos);
    void SetOwnerDomain(class EDomain *domain);

    char pad0[0x4 - 0x0];
    unsigned int m_entityFlags;     // 0x04
    char pad8[0xc - 0x8];
    EScriptObject *m_scriptObject;  // 0x0c
    EPhysics *m_physics;            // 0x10
    float m_cullDistSq;             // 0x14
    EEntity *m_parent;              // 0x18
    EClassInfo *m_class;            // 0x1c
    const char *m_name;             // 0x20
    char pad24[0x34 - 0x24];
    class EDomain *m_domain;        // 0x34
    void *m_soundInstance;          // 0x38
    char pad3c[0x40 - 0x3c];
    EVec3 m_lookOffset;             // 0x40
    char pad4c[0x58 - 0x4c];
    int m_interestLevel;            // 0x58
    char pad5c[0x60 - 0x5c];
    float m_maxViewDistance;        // 0x60
    union {
        unsigned int m_flags;       // 0x64
        struct {
            unsigned int m_flagBits : 5;
            unsigned int m_sleeping : 1;
        };
        struct {
            unsigned int m_unknownFlagsLow : 2;
            unsigned int m_echo : 1;
            unsigned int m_unknownFlagsHigh : 29;
        };
    };
    class ELineCollision *m_splineCollision; // 0x68
};

// the C++ side of a script object (the table field m_pScriptObject points here)
class EScriptObject {
public:
    const char *GetName();
    int GetLuaObj();
    void SetState(lua_State *L);
    bool CanHandleMessage(const char *msg);
    bool GetTableValue(const char *key, const char **out);
    EEntity *GetMeshEntity();

    bool IsDead() { return m_dead; }

    EEntity *m_entity;              // 0x00
    char pad4[0x1c - 4];
    bool m_dead : 1;                // 0x1c
    bool m_1c_1 : 1;
    bool m_1c_2 : 1;
    bool m_1c_3 : 1;
    bool m_1c_4 : 1;
    bool m_paused : 1;
    char pad1d[0x20 - 0x1d];
    short m_ref;                    // 0x20 lua_ref of the script table
};

// owns the Lua state and all script objects, embedded in GameApp
class EScriptVM {
public:
    EScriptObject *FindScriptByLuaPtr(int id);
    EScriptObject *FindScriptByName(const char *name);
    bool YieldThread(lua_State *L);
    void KillAllTimers(EScriptObject *so);
    void DoFile(const char *name, bool once);
    void DelayedRemoveScript(EScriptObject *so);
    void GetTableArray(EScriptObject *so, const char *name, EArray<EScriptObject *> *out);
    void CreateTimer(EScriptObject *so, float secs, unsigned short id, int repeat, const char *name);
    bool KillTimer(EScriptObject *so, unsigned short id, const char *name);
    struct EScriptTimer *FindTimer(EScriptObject *so, unsigned short id, const char *name, int flags);
    void QueueScriptMessage(const char *msg, const char *data, EScriptObject *to, EScriptObject *from, int delay);
    void SetScriptTableValue(EScriptObject *so, const char *path, EScriptObject *value);
    void SetScriptTableValue(EScriptObject *so, const char *path, const char *value);
    void SetScriptTableValue(EScriptObject *so, const char *path, float value);
    void GetScriptTableValue(EScriptObject *so, const char *path, float *out);
    const char *GetCallerName(lua_State *L);
    void RegisterCutscene(EScriptObject *so);
    void UnregisterCutscene(EScriptObject *so);
    void Break(const char *msg, int flags);
    void PreloadLuaClass(const char *name);
    bool InCutscene();
    void DumpDoFileArray(bool all);
    void DebugDumpBaseClassHash();
    void DebugDumpDupeLSOs();
    int GetBaseClass(const char *name, const char *source, int flags);
    bool LoadLuaClass(const char *name, char *buf, int size, const char *source, int flags);
    int ForceGarbageCollection();

    char pad0[8];
    lua_State *m_L;                 // 0x08
};



// one per player state (slide, ladder, ...)
class EControlHandler {
public:
    static bool PauseControls(bool pause, bool flag);
    static bool DontRunControls(bool on);
    void LockInputTransform(bool on);
    float GetPlayerControlInputWorldSpace(const float *input, EVec3 *out, int a, int b);
    void attachToLadder(EEntity *ent);
    bool OpenThoughtBubble(EEntity *item, int flags);

    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0c();
    virtual void Vf10();
    virtual void Vf14();
    virtual void Vf18();
    virtual int GetMode();          // 0x1c
    virtual void Vf20();
    virtual void Vf24();
    virtual void Vf28();
    virtual void Vf2c();
    virtual EEntity *GetItem();             // 0x30
};

class EFreezeManager {
public:
    void SetInstaThaw();
    void AddEntity(const char *name, char **arg2, void *arg3, const EVec3 &pos, const EQuat &rot);

    char pad0[0x44];
    float m_freezeDistSq;           // 0x44
    float m_thawDistSq;             // 0x48
};

struct EProfileOption {
    char pad0[4];
    int m_changed;                  // 0x04
    char pad8[0xc - 0x8];
    char m_value[4];                // 0x0c
};

class EGameSettingsList {
public:
    EProfileOption *FindSetting(const char *name, bool create);
    template <class T> bool Set(const char *name, T value, bool create)
    {
        EProfileOption *option = FindSetting(name, create);
        char unused[0x1c];  // the original has more locals here
        if (option) {
            *(T *)option->m_value = value;
            option->m_changed = 1;
            return true;
        } else {
            return false;
        }
    }

    char pad0[0x14];
};

struct EGameProfile {
    const char *GetName() { return m_name; }
    template <class T> bool SetOption(const char *name, T *value, bool create)
    {
        if (m_options.Set(name, *value, create)) {
            return true;
        } else if (m_moreOptions.Set(name, *value, create)) {
            return true;
        } else {
            return false;
        }
    }
    void UpdateOptionsToGame();

    char pad0[0x16f4];
    const char *m_name;             // 0x16f4
    char pad16f8[0x16fc - 0x16f8];
    EGameSettingsList m_options;    // 0x16fc
    EGameSettingsList m_moreOptions; // 0x1710
};

class ELoadSaveGame {
public:
    void SaveLuaSaveableStateToString(EArray<char> &out);
    void clearSavedTable();
    EGameProfile *GetCurrentProfile() { return &m_profiles[m_current]; }
    const char *GetCurrentProfileName() { return GetCurrentProfile()->GetName(); }

    char pad0[0xc];
    int m_current;                  // 0x0c
    char pad10[4];
    EGameProfile m_profiles[3];     // 0x14
    char pad4580[0x46b0 - 0x14 - 3 * 0x1724];
    bool m_anyProfile;              // 0x46b0
    bool m_continueExists;          // 0x46b1
};

// animation state of an animated texture
struct EAnimTexture {
    int m_frameCount;               // 0x00
    float m_frame;                  // 0x04
    char pad8[0x10 - 0x8];
    float m_framerate;              // 0x10
    int m_playMode;                 // 0x14
};

struct EGameTexture {
    void *GetHandle() { return m_handle; }
    const char *GetName() { return m_name; }
    void SetPlayMode(int mode, float timeMs, int loops);
    void *m_handle;
    void **m_data;
    char pad8[0xc - 0x8];
    const char *m_name;             // 0x0c
    EAnimTexture *m_anim;           // 0x10
    char pad14[0x24 - 0x14];
    unsigned int m_flags;           // 0x24
};

class EWater {
public:
    void SetBumpTexture(void *tex) { m_bumpTexture = tex; }
    void SetRefractionTexture(void *tex) { m_refractionTexture = tex; }
    void SetFresnelTexture(void *tex) { m_fresnelTexture = tex; }

    char pad0[0x114];
    void *m_bumpTexture;            // 0x114
    char pad118[0x1a4 - 0x118];
    void *m_refractionTexture;      // 0x1a4
    char pad1a8[0x1b0 - 0x1a8];
    void *m_fresnelTexture;         // 0x1b0
};

class EScriptSpriteManager {
public:
    int AddSprite(void *tex, EVec2 pos, float sx, float sy, float u0, float v0, float u1, float v1,
                int a, int b, EVec4 color);
    void ColorSprite(void *sprite, EVec4 color);
    void SetSpriteEnableFadeForHUD(void *sprite, bool in, int frames);
    void RemoveSprite(void *sprite);
};

extern EVec4 cg_vWhite;

// size EScriptVM 0xc
// size EDebugHooks 0x4
// size EDialogManager 0x494
// size EUserInterfaceManager 0x24

// debug display modes, embedded in GameApp
class EDebugHooks {
public:
    void CycleCollisionDisplay();
    void CycleDebugDisplay();
    void CycleHighlightedSurface(int step);
    void CycleHighlightedSurface2();

    int m_mode;
};

// HUD messages, embedded in GameApp
class EDialogManager {
public:
    void OverrideCurrentDialog();
    bool IsPrintMessageDone();
    void PrintProductionNote(const char *text);
    void SetProximityHint(const char *text, bool flag);
    void SetCollectedItemsText(const char *text, bool flag);
    void ClearCollectedItemText() { m_collectedText.Clear(); }

    char pad0[0x2e0];
    struct EHUDTextLine {
        void Clear();
        char pad[0x1a];
    } m_collectedText;              // 0x2e0
};

class ENumberedKeypad {
public:
    void InitKeypad(const char *name, bool flag, EScriptObject *listener);
    void ExitKeypad();
    void ScriptAddNumber(int number);
};

// HUD elements, embedded in GameApp
class EUserInterfaceManager {
public:
    void DisplayInventory(int what, int on);
    void SavePointOfNoReturnGame(const char *name);
    void SaveAutosave(const char *name);
    void AddGoalDisplay(const char *name);
    bool IsNewGoalDisplayDone();
    bool IsCompletedGoalDisplayDone();
    void EnableEndDemoTexture(bool show, int flags);
    void AddCompletedGoalDisplay(const char *name);

    class EPersistentHUD *m_powers; // 0x00
    char pad4[4];
    struct EUserItems *m_arrowheads; // 0x08
    struct EUserItems *m_psiCards;  // 0x0c
    struct ERankCounter *m_rank;    // 0x10
    ENumberedKeypad *m_keypad;      // 0x14
    char pad18[4];
    struct ERankupCheering *m_rankupCheer; // 0x1c
    struct ERankupCheering *m_cheering; // 0x20
};

class EInGameDebugPage {
public:
    void ClearCustomTab();
    void AdddCustomTabItem(const char *name, const char *arg3, const char *arg2);
    void SetCustomTabChecked(const char *name, bool check);
    void SelectItem(const char *name);
};
class EUIMenu {
public:
    struct EInGamePage *GetScavengerSheet() { return m_scavenger; }
    void InitMap(const char *name);
    void ShowMap();
    EInGameDebugPage *FindMenu(const char *name);
    void ToggleInGameMenu();
    void ShowQuickMenu(int flags);
    void ReturnToGame();
    void RefreshLevelMenu();
    void ExitInGame();

    char pad0[0x1cc];
    struct EMainMenuPage *m_mainPage; // 0x1cc
    struct EInGamePage *m_scavenger; // 0x1d0
};
class ESoundManager;
class EBlendAnimManager;
class EGameTextureManager {
public:
    int AddProceduralTexture(void *tex, int flags, const char *name);
    EGameTexture *FindTextureByHandle(int id);
    void DumpTextureInfo(bool all);
    void WriteAllTexturesToPackFile(bool all, unsigned short flags);
    EGameTexture *GetTexture(void *handle);
    void *FindTextureByName(const char *name);
    void *AddTexture(const char *name, int flags, int unknown);
    void SetTrapTextureString(const char *str);
    void *GetTextureHandle(void *handle, int flags);
};

class ENavMesh;

class EScene {
public:
    void SetMotionBlurState(unsigned int state, float ms);
    ENavMesh *GetNavMesh();
    class EDomain *GetRoot() { return m_root; }

    char pad0[0x8 - 0x0];
    float m_nearZ;                  // 0x8
    float m_farZ;                   // 0xc
    char pad10[0x1c - 0x10];
    bool m_distanceFog;             // 0x1c
    bool m_heightFog;               // 0x1d
    char pad1e[0x20 - 0x1e];
    EVec3 m_fogColor;               // 0x20
    float m_fogStart;               // 0x2c
    float m_fogEnd;                 // 0x30
    EVec2 m_heightFogRange;         // 0x34
    char pad3c[0x50 - 0x3c];
    float m_detailCullStart;        // 0x50
    float m_detailCullEnd;          // 0x54
    void *m_distortionTexture;      // 0x58
    float m_distortionScale;        // 0x5c
    EVec3 m_distortionColor;        // 0x60
    unsigned int m_distortionFilter; // 0x6c
    bool m_distortionFullScreen;    // 0x70
    char pad71[0x84 - 0x71];
    int m_shadowBlendMode;          // 0x84
    bool m_shadowFixedDirection;    // 0x88
    char pad89[0x8c - 0x89];
    void *m_shadowLightSource;      // 0x8c
    float m_shadowCullingBias;      // 0x90
    float m_staticLightIntensity;   // 0x94
    float m_dynamicLightIntensity;  // 0x98
    float m_lightRigIntensity;      // 0x9c
    char pada0[0xb8 - 0xa0];
    unsigned int m_numWaterBlurs;   // 0xb8
    float m_reflectionScale;        // 0xbc
    float m_refractionScale;        // 0xc0
    float m_reflectionBumpScale;    // 0xc4
    float m_refractionBumpScale;    // 0xc8
    float m_fresnelBumpScale;       // 0xcc
    unsigned int m_numGlowBlurs;    // 0xd0
    char padd4[0xe4 - 0xd4];
    bool m_auras;                   // 0xe4
    char pade5[0xe8 - 0xe5];
    void *m_environmentMap;         // 0xe8
    bool m_motionBlur;              // 0xec
    char paded[0xfc - 0xed];
    float m_motionBlurOutput;       // 0xfc
    char pad100[0x104 - 0x100];
    float m_motionBlurTime;         // 0x104
    float m_motionBlurScale;        // 0x108
    unsigned int m_motionBlurFilter; // 0x10c
    void *m_motionBlurMask;         // 0x110
    float m_motionBlurOutput2;      // 0x114
    float m_motionBlurOutputTime2;  // 0x118
    char pad11c[0x120 - 0x11c];
    void *m_movieStaticTexture;     // 0x120
    void *m_splineTexture;          // 0x124
    float m_splineThickness;        // 0x128
    float m_splineDensity;          // 0x12c
    bool m_freezeCoyoteProjections; // 0x130
    char pad131[0x134 - 0x131];
    float m_psychedelicAlpha;       // 0x134
    float m_psychedelicTarget;      // 0x138
    float m_psychedelicTime;        // 0x13c
    char pad140[0x144 - 0x140];
    void *m_sortingSphereEntity;    // 0x144
    char pad148[0x15c - 0x148];
    bool m_shaderLOD;               // 0x15c
    bool m_mirrorScene;             // 0x15d
    unsigned char m_binaryAlphaThreshold; // 0x15e
    char pad15f[0x164 - 0x15f];
    class EDomain *m_root;          // 0x164
    class EDomain *m_meshAnims;     // 0x168

    class EDomain *GetMeshAnims() { return m_meshAnims; }
};

class EDomain;

class ESceneManager {
public:
    EScene *GetLevel() { return m_level; }
    class EDomain *GetDefaultSceneRootDomain();

    EScene *m_level;
};

// Plays all sounds. The names of the functions are made up, the slots are right.
class ESoundManager {
public:
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0c();
    virtual void Vf10();
    virtual void Vf14();
    virtual void Vf18();
    virtual void PurgeSoundData(const char *name, const char *suffix, bool all); // 0x1c
    virtual void *FindSound(const char *name); // 0x20
    virtual void Vf24();
    virtual const char *GetSoundName(void *sound); // 0x28
    virtual void *Play(void *sound, int a, int b); // 0x2c
    virtual void Stop(void *sound, void *entity_instance, void *sound_instance); // 0x30
    virtual bool IsPlaying(void *sound); // 0x34
    virtual void StopOnInstance(void *instance); // 0x38
    virtual void Vf3c();
    virtual int GetCueLength(void *sound); // 0x40
    virtual bool HasFlag(void *sound, int flag); // 0x44
    virtual bool IsAvailable();     // 0x48
    virtual void Vf4c();
    virtual void Vf50();
    virtual bool IsDolbyDigital();  // 0x54
    virtual void StopAll();         // 0x58
    virtual void StopCategory(int category);    // 0x5c
    virtual void Vf60();
    virtual void MuteCategory(int category, float seconds);    // 0x64
    virtual void Vf68();
    virtual void UnmuteCategory(int category);  // 0x6c
    virtual void Vf70();
    virtual void PauseAll();         // 0x74
    virtual void PauseCategory(int category);   // 0x78
    virtual void ResumeAll();        // 0x7c
    virtual void ResumeCategory(int category);  // 0x80
    virtual void PauseNonMenu();     // 0x84
    virtual void ResumeNonMenu();    // 0x88
    virtual void Vf8c();
    virtual void Vf90();
    virtual void SetCategoryVolume(int category, float volume, float time);  // 0x94
    virtual void Vf98();
    virtual void SetMusicVolume(float volume, float time);  // 0x9c
    virtual void SetFXVolume(float volume, float time);     // 0xa0
    virtual void SetVoiceVolume(float volume, float time);  // 0xa4
    virtual void Vfa8();
    virtual void Vfac();
    virtual void Vfb0();
    virtual void Vfb4();
    virtual void Vfb8();
    virtual void Vfbc();
    virtual void SetTriggerVariable(unsigned int variable, float value, unsigned int unknown); // 0xc0
    virtual float GetTriggerVariable(unsigned int variable); // 0xc4
    virtual void SetParameterControl(const char *name, float value, void *instance, void *sound); // 0xc8
    virtual void Vfcc();
    virtual void Vfd0();
    virtual void Vfd4();
    virtual void SetDistanceFactor(float factor);  // 0xd8
    virtual void SetRolloffFactor(float factor);   // 0xdc
    virtual void SetEcho(void *instance, bool enable);  // 0xe0
    virtual bool IsCategoryPlaying(void *instance, int category); // 0xe4
    virtual bool IsEntityPlayingCategory(EEntity *entity, int category); // 0xe8
    virtual void AttachInstance(EEntity *entity, void *sound_instance); // 0xec
    virtual void Vff0();
    virtual void Vff4();
    virtual void Vff8();
    virtual void Vffc();
    virtual void DumpSounds(bool all); // 0x100
    virtual void DumpChannels();       // 0x104
    virtual void Vf108();
    virtual void Set2DAttenuation(int value);   // 0x10c
};

struct ESayLineDisplayManager {
    bool IsDialogDone(EScriptObject *speaker);
    void DeleteAllDialog(bool all);
    EScriptObject *GetCurrentSaylineScriptObject();

    char pad0[0xc];
    bool m_resetPosition;           // 0x0c
    char padd[0x1c - 0xd];
    EVec2 m_position;               // 0x1c
};

struct ERecordPlayback {
    void RecordUseSaveGame(const char *name);
    void AttractModePlaybackUseSavedGame(const char *name);
    void AttractModePlayback(const char *name);
    void StopRecording();
    void StopPlayback();
    void InitPlayback(const char *name, int flags);
    bool IsRecording() { return m_recording; }
    bool IsPlaying() { return m_playing; }
    bool WaitForPlayback();
    void PauseRecording(bool pause);
    void AttractModeRecord(const char *path);

    char pad0[0x12];
    bool m_showInfo;                // 0x12
    char pad13[0x19 - 0x13];
    bool m_recording;               // 0x19
    bool m_playing;                 // 0x1a
};

class ELight;

class ELightManager {
public:
    void DumpInfo();
    unsigned int FindLightByName(const char *name, void *mesh);
    void SetPsiLightColor(const EVec3 &color);
    ELight *GetLight(unsigned int handle);
};

class GameApp {
public:
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0c();
    virtual void Vf10();
    virtual void Vf14();
    virtual void Vf18();
    virtual void Vf1c();
    virtual void Vf20();
    virtual void Vf24();
    virtual void Vf28();
    virtual void Vf2c();
    virtual void Vf30();
    virtual void Vf34();
    virtual void Vf38();
    virtual void Vf3c();
    virtual void Vf40();
    virtual void Vf44();
    virtual void Vf48();
    virtual void Vf4c();
    virtual void UnlockAchievement(const char *name);   // 0x50

    ESceneManager *GetLevelManager() { return m_levels; }
    double GetTime() { return m_time; }
    EPlayerEntity *GetPlayerControl() { return m_playerControl; }
    class EEntity *Get8190() { return m_8190; }
    EWater *GetWater() { return m_water; }
    EScene *GetLevel() { return GetLevelManager()->m_level; }
    EControlHandler *GetControlHandlerByType(int id);
    struct ECamera *GetCurrentCamera();
    struct ECamera *GetRenderCamera();
    bool CamerasEnabled();
    void AssignCameraToChannel(unsigned int index, unsigned int channel);
    struct ECamera *GetCameraByIndex(int index);
    struct ERenderChannel *GetChannel(unsigned int index);
    void SetCameraType(struct ECamera *cam, unsigned int type);
    void AssignCameraToChannel(struct ECamera *cam, int channel);
    void DumpEntityInfo();
    const char *LookupLocalizedString(const char *id);
    EDialogManager *GetHUD() { return &m_hud; }
    struct ESayLineDisplayManager *GetSaylines() { return m_saylines; }
    struct ERecordPlayback *GetRecorder() { return m_recorder; }
    struct EUserItems *GetArrowheadCounter() { return m_hudElements.m_arrowheads; }
    struct EUserItems *GetPsiCardCounter() { return m_hudElements.m_psiCards; }
    struct EDialogChoiceControlHandler *GetDialogBubble() { return m_dialogBubble; }
    struct EProfileControlHandler *GetBunkhouse() { return m_bunkhouse; }
    struct EMenuControlHandler *GetMainMenu() { return m_mainMenu; }
    struct EIngameCreditsInterface *GetCredits() { return m_credits; }
    ELoadSaveGame *GetSave() { return m_save; }
    EUIMenu *GetMenus() { return m_menus; }
    int GetLanguage() { return m_language; }
    void SetControlHandler(int id, int flags);
    void SetUIControlHandler(int id);
    float GetPlayedTimeSecs();
    void UnloadTextMeshTextures();
    void ReturnToStartMenu();
    bool SetSkyBox(const char *name, int index);
    void SetActiveSkyBox(int index);
    void InvalidateCachedData();
    void DelayedDelete(class EParticleEmitterEntity *pe);
    float GetFrameSecs() { return m_frameSecs; }
    bool IsRunningAtDF() { return m_runningAtDF; }
    bool IsOXMBuild() { return m_oxmBuild; }
    void ExitClairvoyanceCloud();
    void InitClairvoyanceCloud(EVec4 color);
    void ResetLevel(const char *path, int flags);
    float GetRealFrameSecs() { return m_realFrameSecs; }
    int GetControlHandlerType();
    class EControlHandler *GetActionItems() { return m_actionItems; }
    class EBubbleControlHandler *GetPlayer() { return m_player; }
    void SetSteamRichPresence(const char *key, const char *value);
    void LoadSoundData(const char *name, bool a, bool b);
    void SetDelayedStartMusic();
    void SetDelayedStartAmbFx();
    EScriptVM *GetScriptVM() { return &m_scripts; }
    class EPathManager *GetPathManager() { return m_pathManager; }
    class EPsiBlastManager *GetPsiBlasts() { return m_psiBlasts; }
    void SetVideoVolume(int volume) { m_videoVolume = volume; }
    class ETelekinesis *GetTelekinesis() { return m_telekinesis; }
    EEntity *GetThoughtBubble() { return m_8190; }
    void SetClairvoyanceMask(void *texture) { m_clairvoyanceMask = texture; }
    void SetClairvoyanceFilter(unsigned int filter) { m_clairvoyanceFilter = filter; }
    void SetClairvoyanceTarget(EEntity *ent, bool fade);
    void SetSoundCameraRelative(bool relative, bool second)
    {
        m_soundCameraRelative = relative;
        m_soundCameraSecond = second;
    }


    // members of GameApp
    // start 0x8
    char pad8[0x10 - 0x8];
    EBlendAnimManager *m_blendShapes; // 0x10
    struct EEventAnimManager *m_events; // 0x14
    char pad18[0x1c - 0x18];
    class EPathManager *m_pathManager; // 0x1c
    char pad20[0x24 - 0x20];
    int m_videoVolume;              // 0x24
    char pad28[0x2c - 0x28];
    EDebugHooks m_debug;            // 0x2c
    char pad30[0x38 - 0x30];
    int m_timingInfo;               // 0x38
    char pad3c[0x56 - 0x3c];
    bool m_movieCaptureFlag;        // 0x56
    char pad57[0x5c - 0x57];
    bool m_noPlayerGlow;            // 0x5c
    char pad5d[0x65 - 0x5d];
    bool m_waterEnabled;            // 0x65
    char pad66[0x72 - 0x66];
    bool m_debugLookAt;             // 0x72
    char pad73[0xa2 - 0x73];
    unsigned char m_editableLightMode; // 0xa2
    char pada3[0xba - 0xa3];
    bool m_subtitles;               // 0xba
    char padbb[0xc0 - 0xbb];
    bool m_screenshot;              // 0xc0
    bool m_screenshotA;             // 0xc1
    bool m_screenshotB;             // 0xc2
    bool m_movieCapture;            // 0xc3
    char padc4[0xca - 0xc4];
    bool m_captureEnvironmentMap;   // 0xca
    bool m_refreshVertexShaders;    // 0xcb
    bool m_refreshPixelShaders;     // 0xcc
    bool m_timingInfoAll;           // 0xcd
    char padce[0xd6 - 0xce];
    bool m_hudHidden;               // 0xd6
    char padd7[0xe5 - 0xd7];
    bool m_e5;                      // 0xe5
    char pade6[0xeb - 0xe6];
    bool m_goalDisplay;             // 0xeb
    char padec[0xee - 0xec];
    bool m_cameraHints;             // 0xee
    char padef[0x100 - 0xef];
    float m_gameSpeed;              // 0x100
    char pad104[0x118 - 0x104];
    unsigned int m_environmentMapSize; // 0x118
    float m_environmentMapTime;     // 0x11c
    char pad120[0x144 - 0x120];
    void *m_animDisplayEntity;      // 0x144
    float m_frameSecs;              // 0x148
    float m_realFrameSecs;          // 0x14c
    double m_time;                  // 0x150
    char pad158[0x190 - 0x158];
    unsigned int m_frameCount;      // 0x190
    struct ERenderer *m_renderer;   // 0x194
    ESoundManager *m_sound;         // 0x198
    EGameTextureManager *m_resources; // 0x19c
    EWater *m_water;                // 0x1a0
    char pad1a4[0x1ac - 0x1a4];
    class ELightmaps *m_lightmaps;  // 0x1ac
    char pad1b0[0x1b4 - 0x1b0];
    class EParticleManager *m_particles; // 0x1b4
    ELightManager *m_lights;        // 0x1b8
    char pad1bc[0x1c0 - 0x1bc];
    struct EDecalManager *m_decals; // 0x1c0
    char pad1c4[0x1cc - 0x1c4];
    ESceneManager *m_levels;        // 0x1cc
    char pad1d0[0x1dc - 0x1d0];
    EFreezeManager *m_freeze;       // 0x1dc
    char pad1e0[0x209 - 0x1e0];
    bool m_skipSounds;              // 0x209
    char pad20a[0x8140 - 0x20a];
    void *m_deeLiteTexture;         // 0x8140
    char pad8144[0x818c - 0x8144];
    EPlayerEntity *m_playerControl; // 0x818c
    class EEntity *m_8190;          // 0x8190
    class EFirestartingEntity *m_firestarting; // 0x8194
    class EInvisibilityEntity *m_invisibility; // 0x8198
    char pad819c[0x81a4 - 0x819c];
    class EPsiBlastManager *m_psiBlasts; // 0x81a4
    char pad81a8[0x81b4 - 0x81a8];
    class EDomain *m_mainDomain;    // 0x81b4
    char pad81b8[0x81d4 - 0x81b8];
    float m_rumbleLeftStart;        // 0x81d4
    float m_rumbleLeftEnd;          // 0x81d8
    float m_rumbleLeftInvLength;    // 0x81dc
    float m_rumbleRightStart;       // 0x81e0
    float m_rumbleRightEnd;         // 0x81e4
    float m_rumbleRightInvLength;   // 0x81e8
    EVec2 m_rumbleLeftKeys[4];      // 0x81ec, bezier control points (time, strength)
    EVec2 m_rumbleRightKeys[4];     // 0x820c
    char pad822c[0x8238 - 0x822c];
    class EControlHandler *m_actionItems; // 0x8238
    class EBubbleControlHandler *m_player; // 0x823c
    class ETelekinesis *m_telekinesis; // 0x8240
    char pad8244[0x8294 - 0x8244];
    float m_moveInput[2];           // 0x8294
    char pad829c[0x82b0 - 0x829c];
    bool m_skipDialog;              // 0x82b0
    char pad82b1[0x8398 - 0x82b1];
    char m_levelFilter[0x80];       // 0x8398
    char pad8418[0x8420 - 0x8418];
    void *m_clawCloseSound;         // 0x8420
    void *m_clawOpenSound;          // 0x8424
    char pad8428[0x8462 - 0x8428];
    bool m_clairvoyanceOff;         // 0x8462
    bool m_clairvoyanceOn;          // 0x8463
    char pad8464[0x8468 - 0x8464];
    void *m_clairvoyanceMask;       // 0x8468
    unsigned int m_clairvoyanceFilter; // 0x846c
    char pad8470[0x8498 - 0x8470];
    char pad8498[0x88c4 - 0x8498];
    struct EProfileControlHandler *m_bunkhouse; // 0x88c4
    struct EMenuControlHandler *m_mainMenu; // 0x88c8
    char pad88cc[0x88d0 - 0x88cc];
    struct EDialogChoiceControlHandler *m_dialogBubble;// 0x88d0
    struct ESlideshowControlHandler *m_slideshow; // 0x88d4
    char pad88d8[0x8930 - 0x88d8];
    EUserInterfaceManager m_hudElements; // 0x8930
    char pad8954[0x895c - 0x8954];
    struct EIngameCreditsInterface *m_credits; // 0x895c
    char pad8960[0x89f4 - 0x8960];
    bool m_hudOverlayHidden;        // 0x89f4
    char pad89f5[0x8c64 - 0x89f5];
    EUIMenu *m_menus;               // 0x8c64
    struct EFader *m_fader;         // 0x8c68
    struct ERecordPlayback *m_recorder; // 0x8c6c
    struct ESayLineDisplayManager *m_saylines; // 0x8c70
    char pad8c74[0x8c7c - 0x8c74];
    EScriptSpriteManager *m_overlay; // 0x8c7c
    ELoadSaveGame *m_save;          // 0x8c80
    struct E2DLinesManager *m_lines2d; // 0x8c84
    struct EScriptTextManager *m_text3d; // 0x8c88
    char pad8c8c[0x8f9c - 0x8c8c];
    class ECameraPathManager *m_cameraPaths; // 0x8f9c
    char pad8fa0[0x9035 - 0x8fa0];
    union {
        struct {
            bool m_9035_0 : 1;      // 0x9035
            bool m_9035_1 : 1;
            bool m_journalEnabled : 1;
            bool m_9035_3 : 1;
            bool m_9035_4 : 1;
            bool m_lowDetailMeshes : 1;
        };
        struct {
            unsigned char m_unknownSoundFlags : 6;
            unsigned char m_soundCameraRelative : 1;
            unsigned char m_soundCameraSecond : 1;
        };
    };
    char pad9036[0x9570 - 0x9036];
    int m_language;                 // 0x9570
    char pad9574[0x9576 - 0x9574];
    bool m_runningAtDF;             // 0x9576
    char pad9577[0x9579 - 0x9577];
    bool m_oxmBuild;                // 0x9579
    char pad957a[0x9583 - 0x957a];
    bool m_skipLevelCheck;          // 0x9583
    bool m_productionLoading;       // 0x9584
    char pad9585[0x95a0 - 0x9585];
    EDialogManager m_hud;           // 0x95a0
    char m_levelName[0x9a30 - 0x989a]; // 0x989a
    int m_gameState;                // 0x9a30
    EScriptVM m_scripts;            // 0x9a34
    // end of GameApp
};

extern GameApp *g_game;

inline EScriptVM *GetScriptManager() { return &g_game->m_scripts; }


// the script object running on a Lua thread (lua_State field 0x20)
#define LUA_OWNER(L) ((EScriptObject *)(L)->unknown20)

#endif
