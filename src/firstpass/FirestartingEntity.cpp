// First pass, FirestartingEntity.cpp.

#include "firstpass.h"

// globals, named after their address
extern char g_71303c_c;

// member functions of any class
struct Unk {
    int Func_005e9690(int);
    int Func_005e9800();
};

class Class_005e9800 : public Unk {
public:
    int Func_005e9800();

    char pad0[0x6c];
    int m_6c;
};

class EEntity : public Unk {
public:
    int Construct(EDomain *, const char *);
    int Destruct();
    int InitEntity(EDomain *);
    int ProcessFrame(float);
    int SetEntityFlag(int, int);
};

class EFirestartingEntity : public Unk {
public:
    int Construct(EDomain *domain, const char *str);
    void RunAffectors();
    int Func_005e9690(int a0);
    int InitEntity(EDomain *domain);
    int Destruct();
    int Init();
    int ProcessFrame(float a0);
    void RequestRender();
    bool StartAFire(const EVec3 &vec3, bool a1);
    void PunchBalloon();
    void SlamGround();

    int m_0;
    char pad4[0xc];
    int m_10;
    char pad14[0x44];
    int m_58;
    char pad5c[0x10];
    int m_6c;
    float m_70;
    unsigned char m_74;
};

class EPhysics : public Unk {
public:
    bool SetRelPosition(int, int);
};

// EFirestartingEntity::EFirestartingEntity(EDomain*, char const*)
int EFirestartingEntity::Construct(EDomain *domain, const char *str)
{
    ((EEntity *)this)->Construct(domain, str);
    m_0 = (int)&g_71303c_c;
    m_6c = 0;
    m_70 = 0.0f;
    return (int)this;
}

// EFirestartingEntity::RunAffectors()
void EFirestartingEntity::RunAffectors()
{
}

int EFirestartingEntity::Func_005e9690(int a0)
{
    Destruct();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// EFirestartingEntity::InitEntity(EDomain*)
int EFirestartingEntity::InitEntity(EDomain *domain)
{
    ((EEntity *)this)->InitEntity(domain);
    ((EEntity *)this)->SetEntityFlag(1, 0);
    m_58 = 0;
    return ((EEntity *)this)->SetEntityFlag(1, 0);
}

// EFirestartingEntity::~EFirestartingEntity()
int EFirestartingEntity::Destruct()
{
    m_0 = (int)&g_71303c_c;
    return ((EEntity *)this)->Destruct();
}

// EFirestartingEntity::Init()
int EFirestartingEntity::Init()
{
    return ((EEntity *)this)->SetEntityFlag(1, 0);
}

// EFirestartingEntity::ProcessFrame(float)
int EFirestartingEntity::ProcessFrame(float a0)
{
    return ((EEntity *)this)->ProcessFrame(a0);
}

// EFirestartingEntity::RequestRender()
void EFirestartingEntity::RequestRender()
{
}

// EFirestartingEntity::StartAFire(EVec3 const&, bool)
bool EFirestartingEntity::StartAFire(const EVec3 &vec3, bool a1)
{
    int v5;

    if (m_6c != 0) {
        return false;
    }
    m_74 = a1;
    m_70 = -1e+01f;
    v5 = m_10;
    ((EPhysics *)v5)->SetRelPosition((int)&vec3, 1);
    m_6c = 1;
    return true;
}

// EFirestartingEntity::PunchBalloon()
void EFirestartingEntity::PunchBalloon()
{
    m_6c = 2;
}

// EFirestartingEntity::SlamGround()
void EFirestartingEntity::SlamGround()
{
}

int Class_005e9800::Func_005e9800()
{
    m_6c = 0;
    return ((EEntity *)this)->SetEntityFlag(1, 0);
}
