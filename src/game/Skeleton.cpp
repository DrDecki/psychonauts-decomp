// RTEngine/Skeleton.cpp
#include "engine.h"

// types with other default constructors than the ones in engine.h
struct EJointMatrix : EMat4 {
    EJointMatrix() { *(EMat4 *)this = cg_mIdentity; }
    EJointMatrix &operator=(const EJointMatrix &other) {
        memcpy(this, &other, sizeof(EJointMatrix));
        return *this;
    }
};
struct EJointTranslation : EVec3 {
    EJointTranslation() { x = y = z = 0.0f; }
};
struct EJointRotation : EQuat {
    EJointRotation() { x=0.0f; y=0.0f; z=0.0f; w=1.0f; }
};
struct EJointScale : EVec3 {
    EJointScale() { x=1.0f; y=1.0f; z=1.0f; }
};
struct EModelSkeleton {
    EModelSkeleton();
    void *name;
    struct EModelJoint *info;
    unsigned int count;
    void *operator new(size_t size) { return _aligned_malloc(size,16); }
};
struct EModelJoint {
    EModelJoint();
    ~EModelJoint();
    void SetName(const char *name);
    EJointMatrix matrix;
    EJointTranslation translation;
    EJointRotation rotation;
    char *name;
    void *operator new[](size_t size) { return _aligned_malloc(size,16); }
};
struct ESkeleton;
struct EJoint {
    EJoint();
    ~EJoint();
    EJoint *Read(class EStream *,unsigned int,ESkeleton *);
    void InitTransforms(const EMat4 &);
    EJointMatrix first,second;
    EJointRotation rotation;
    EJointScale scale;
    EJointTranslation translation;
    ESkeleton *owner;
    unsigned char index,parent,next;
    unsigned char flag0:1,flag1:1,hasChildren:1,flag3:1,flag4:1,flag5:1,flag6:1,flag7:1;
    void *operator new[](size_t size) { return _aligned_malloc(size,16); }
};
EModelJoint::~EModelJoint() { SetName(0); }
EJoint::~EJoint() {}

EModelSkeleton::EModelSkeleton() { name=0; info=0; count=0; } // 0x499ac0,43
EModelJoint::EModelJoint() { name=0; } // 0x491a10,117; member default init does rest
EJoint::EJoint() // 0x491b00,419
{
    owner=0; index=0xff; parent=0xff; next=0xff;
    flag0=1; flag1=0; hasChildren=0; flag3=0; flag4=0; flag5=0; flag6=0; flag7=0;
    *(EMat4 *)&first=cg_mIdentity;
    second=first;
}

class EStream {
public:
    virtual ~EStream() {}
    virtual const char *GetName() { return 0; }
    virtual void Read(void *,unsigned int)=0;
    template <class T> void Transfer(T *data) { Read(data, sizeof(T)); }
};
void ReadSkeletonName(EStream *,EModelSkeleton *); // cdecl 0x6a5a10
struct ESkeleton {
    bool Read(EStream *,unsigned int);
    EModelSkeleton *data;
    EModelJoint *info;
    EJoint *root;
    void *group;
    EJoint *allocation;
    char unknown14[0x3c-0x14];
    unsigned char flagsLow0:1,flag1:1,flagsHigh2:6;
};
bool ESkeleton::Read(EStream *stream,unsigned int version) // 0x49a040,608
{
    data=new EModelSkeleton;
    flag1=0;
    ReadSkeletonName(stream,data);
    stream->Transfer(&data->count);
    allocation=new EJoint[data->count];
    data->info=new EModelJoint[data->count];
    info=data->info;
    for(unsigned int i=0;i<data->count;++i)
        allocation[i].index=(unsigned char)i;
    root=allocation;
    unsigned short serializedRootId;
    stream->Read(&serializedRootId,2);
    if(!root->Read(stream,version,this)) return false;
    root->flag1=1;
    root->InitTransforms(cg_mIdentity);
    return true;
}
// EModelJoint and EJoint need a destructor of their own, without it new[] would
// not store the number of elements
typedef char EModelJointSize[(sizeof(EModelJoint) == 0x60) ? 1 : -1];
typedef char EJointSize[(sizeof(EJoint) == 0xb0) ? 1 : -1];
typedef char EModelSkeletonSize[(sizeof(EModelSkeleton) == 12) ? 1 : -1];
