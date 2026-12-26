// First pass, MMGravityEntity.cpp.

#include "firstpass.h"

struct S12 { int m[3]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S48 { int m[12]; };
struct S56 { int m[14]; };
struct S60 { int m[15]; };

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e80(int, float);
    int Func_0040da60(int, int);
    int Func_004156d0(int);
};

int Func_005ebfe0();

class ECollide : public Unk {
public:
    bool GetInterpolatedNormal(int, int, int);
};

class ECollisionManager : public Unk {
public:
    unsigned char CheckCollision(ECollide &);
};

class EMMGravityEntity : public Unk {
public:
    bool GetSmoothedSurfaceGravity(EPhysics *physics, EVec3 &vec3);
};

// EMMGravityEntity::GetSmoothedSurfaceGravity(EPhysics*, EVec3&)
bool EMMGravityEntity::GetSmoothedSurfaceGravity(EPhysics *physics, EVec3 &vec3)
{
    int v113;
    S24 v94;
    S60 v93;
    int v92;
    S32 v91;
    S12 v83;
    S12 v70;
    S12 v59;
    S12 v45;
    S56 v39;
    int v28;
    S48 v26;
    S60 v21;
    int v11;
    S20 v5;

    ((Unk *)&v39)->Func_004156d0(0);
    v92 = *(int *)((int)physics + 80);
    v11 = v92;
    *(S12 *)&v45 = *(S12 *)((int)physics + 64);
    *(S12 *)&v83 = *(S12 *)((int)physics + 64);
    ((Unk *)&v39)->Func_0040da60((int)&v83, ((Unk *)&v45)->Func_00401dc0((int)&v70, ((Unk *)((int)physics + 224))->Func_00401e80((int)&v59, -1e+03f)));
    v28 = v28 | 8;
    v113 = *(int *)((int)physics + 88);
    if (!((ECollisionManager *)v113)->CheckCollision(*(ECollide *)&v39)) {
        return false;
    }
    return ((ECollide *)&v39)->GetInterpolatedNormal(-0x10000000, (int)&vec3, (int)&Func_005ebfe0);
}
