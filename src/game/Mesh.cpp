// RTEngine/Mesh.cpp, Joint.cpp, MeshManager.cpp and a bit of MeshEntity.cpp
#include "engine.h"

struct EModelJoint {
    const char *GetName() { return m_name; }

    char pad0[0x5c];
    const char *m_name;             // 0x5c
};

struct EModelSkeleton {
    const char *m_name;             // 0x00
};

struct EJoint {
    EModelJoint *GetModelJoint();
    EJoint *FindJoint(const char *name);
    EJoint *GetSibling();
    unsigned short GetId();

    char pad0[0xa8];
    struct ESkeleton *m_skeleton;   // 0xa8
    unsigned char m_index;          // 0xac
    unsigned char m_ad;
    unsigned char m_next;           // 0xae, 0xff ends the sibling chain
    unsigned char m_flags : 2;
    unsigned char m_hasChildren : 1;
    unsigned char m_otherFlags : 5;
};

struct ESkeleton {
    unsigned short GetJointIDFromAddress(const EJoint *joint);

    EModelSkeleton *m_model;        // 0x00
    EModelJoint *m_modelJoints;     // 0x04
    EJoint *m_root;                 // 0x08
    class EMesh *m_mesh;            // 0x0c
    EJoint *m_joints;               // 0x10
};

inline EModelJoint *EJoint::GetModelJoint() { return &m_skeleton->m_modelJoints[m_index]; }

void FreeFileName(char *block, int category, int flags);
char *CopyFileName(const char *name, int category);

struct EModel {
    void SetName(const char *name);
    void *GetSkeletonData() { return (char *)this + 0x6c; }

    char *m_name;                   // 0x00
    char pad4[0x78 - 4];
    bool m_hasSkeleton;             // 0x78
    char pad79[0xa4 - 0x79];
    void *m_association;            // 0xa4; entity slot +0x14 argument
};

class EBlendAnimController {
public:
    void *operator new(size_t size) { return _aligned_malloc(size, 16); }
    EBlendAnimController();
    void setBlendAnimManager(EBlendAnimManager *manager);
    void SetSkeleton(void *skeleton) { m_skeleton = skeleton; }

    char pad0[0x18];
    EBlendAnimManager *m_blendShapes; // 0x18
    char pad1c[4];
    void *m_skeleton;               // 0x20
    char pad24[0x224 - 0x24];
};

class EMesh {
public:
    EJoint *FindJoint(const char *name);
    ESkeleton *FindSkeleton(const char *name);
    // inlined in the original although it holds a loop
    __forceinline unsigned short GetSkeletonNumber(ESkeleton *skeleton)
    {
        for (unsigned short i = 0; i < m_skeletons.m_count; i++) {
            ESkeleton *item = ((ESkeleton **)m_skeletons.m_data)[i];
            if (item == skeleton)
                return i;
        }
        return 0;
    }
    void *operator new(size_t size) { return _aligned_malloc(size, 16); }
    EMesh();
    void CreateBlendAnimController();
    bool HasSkeleton() { return m_model->m_hasSkeleton; }
    EBlendAnimController *GetAnimState() { return m_animState; }
    EMesh *GetActual()
    {
        if (m_link == 0 || m_link == (EMesh *)-1)
            return this;
        else
            return m_link;
    }
    void onDomainChange(int flags, void *context);


    char pad0[8];
    EMesh *m_link;                  // 0x08
    char padc[8];
    class EMeshEntity *m_entity;    // 0x14
    EModel *m_model;                // 0x18
    char pad1c[0x54 - 0x1c];
    EArray<ESkeleton *> m_skeletons; // 0x54
    char pad60[0x1d4 - 0x60];
    EBlendAnimController *m_animState; // 0x1d4
    char pad1d8[0x210 - 0x1d8];
};

EJoint *EMesh::FindJoint(const char *name)
{
    EJoint *joint;
    for (unsigned int i = 0; i < m_skeletons.m_count; i++) {
        joint = m_skeletons[i]->m_root->FindJoint(name);
        if (joint)
            return joint;
    }
    return 0;
}

ESkeleton *EMesh::FindSkeleton(const char *name)
{
    for (unsigned int i = 0; i < m_skeletons.m_count; i++) {
        ESkeleton *joint = m_skeletons[i];
        const char *boneName = joint->m_model->m_name;
        if (strcmp(boneName, name) == 0)
            return joint;
    }
    return 0;
}

EJoint *EJoint::GetSibling()
{
    return m_next != 0xff ? this - m_index + m_next : 0;
}

EJoint *EJoint::FindJoint(const char *name)
{
    if (_stricmp(name, GetModelJoint()->GetName()) == 0)
        return this;
    EJoint *child = m_hasChildren ? this + 1 : 0;
    for (; child; child = child->GetSibling()) {
        EJoint *joint = child->FindJoint(name);
        if (joint)
            return joint;
    }
    return 0;
}

class EMeshManager {
public:
    static void Initialize();
    EMesh *LoadMesh(const char *name, int flags);
    EMesh *GetEmptyMesh(class EMeshEntity *entity);
    void UnloadMesh(EMesh *mesh);
};
extern EMeshManager *g_meshManager;
inline EMeshManager *GetMeshManager()
{
    if (!g_meshManager)
        EMeshManager::Initialize();
    return g_meshManager;
}

class EMeshEntity {
public:
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0c();
    virtual void Vf10();
    virtual void Vf14(void *association);
    bool LoadMesh(const char *name, int flags);
    void SetMesh(EMesh *mesh, bool flag);
    void SetHeadJoint(const char *name);
    void *GetContext() { return m_context; }
    EMesh *GetMesh()
    {
        EMesh *mesh = m_mesh->GetActual();
        return mesh;
    }

    char pad4[0x34 - 4];
    void *m_context;                // 0x34
    char pad38[0xa8 - 0x38];
    EMesh *m_mesh;                  // 0xa8
};

bool EMeshEntity::LoadMesh(const char *name, int flags)
{
    bool success = true;
    EMesh *actual = 0;
    if (name) {
        actual = GetMeshManager()->LoadMesh(name, flags);
        if (actual) {
            if (!actual->HasSkeleton()) {
            } else {
                actual->CreateBlendAnimController();
                actual->GetAnimState()->SetSkeleton(actual->m_model->GetSkeletonData());
            }
        } else {
            // SetMesh consumes 1 as its empty-mesh request, not an object pointer.
            actual = (EMesh *)1;
            success = false;
        }
    } else {
        // Same empty-mesh sentinel on the null-name path; never dereference it.
        actual = (EMesh *)1;
        success = false;
    }
    SetMesh(actual, false);
    EMesh *newMesh = GetMesh();
    if (newMesh->m_model->m_association)
        Vf14(newMesh->m_model->m_association);
    SetHeadJoint("headJA_1");
    m_mesh->onDomainChange(0, GetContext());
    return success;
}

unsigned short ESkeleton::GetJointIDFromAddress(const EJoint *joint)
{
    unsigned short index = m_mesh->GetSkeletonNumber(this);
    return (index << 12) | (unsigned short)(joint - m_joints);
}

unsigned short EJoint::GetId()
{
    return m_skeleton->GetJointIDFromAddress(this);
}

EMesh *EMeshManager::GetEmptyMesh(EMeshEntity *entity)
{
    EMesh *mesh = new EMesh;
    mesh->m_entity = entity;
    return mesh;
}

inline EBlendAnimManager *GetBlendShapes()
{
    return g_game->m_blendShapes;
}

void EMesh::CreateBlendAnimController()
{
    if (!m_animState) {
        m_animState = new EBlendAnimController;
        m_animState->setBlendAnimManager(GetBlendShapes());
    }
}

void EBlendAnimController::setBlendAnimManager(EBlendAnimManager *manager)
{
    m_blendShapes = manager;
}

void EModel::SetName(const char *name)
{
    if (m_name) {
        FreeFileName(m_name, 7, 1);
        m_name = 0;
    }
    if (name)
        m_name = CopyFileName(name, 7);
}

// The parts of EMesh and EModel that decide if a mesh can be deleted.
struct MeshModelView {
    char pad0[0x80];
    unsigned int m_unknown80;
    char pad84[0xa0 - 0x84];
    unsigned int m_unknowna0;
};
class MeshView {
public:
    virtual ~MeshView();
    virtual void Vf04();
    virtual void Vf08();
    bool IsNullLink() { return m_link == 0; }
    bool IsSentinel() { return m_link == (MeshView *)-1; }
    bool IsUnknown60Zero() { return m_unknown60 == 0; }
    char pad4[4];
    MeshView *m_link;
    char padc[0x18 - 0x0c];
    MeshModelView *m_owner;
    char pad1c[0x3c - 0x1c];
    unsigned int m_low3c : 5;
    unsigned int m_high3c : 27;
    char pad40[8];
    unsigned int m_low48 : 5;
    unsigned int m_high48 : 27;
    char pad4c[0x60 - 0x4c];
    unsigned int m_unknown60;
};
struct ETriCache {
    static void NotifyMeshUnloaded(EMesh *mesh);
};
void EMeshManager::UnloadMesh(EMesh *mesh)
{
    if (!((MeshView *)mesh)->IsSentinel() &&
        !((MeshView *)mesh)->m_high3c &&
        !((MeshView *)mesh)->m_high48 &&
        !((MeshView *)mesh)->m_owner->m_unknown80 &&
        ((MeshView *)mesh)->IsUnknown60Zero() &&
        !((MeshView *)mesh)->m_owner->m_unknowna0) {
        delete (MeshView *)mesh;
    } else {
        ETriCache::NotifyMeshUnloaded(mesh);
        ((MeshView *)mesh)->Vf08();
        if (!((MeshView *)mesh)->IsNullLink() &&
            !((MeshView *)mesh)->IsSentinel())
            delete (MeshView *)mesh;
    }
}
