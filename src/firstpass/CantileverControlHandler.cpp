// First pass, CantileverControlHandler.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S20 { int m[5]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S36 { int m[9]; };
struct S60 { int m[15]; };
struct S64 { int m[16]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_708504_c;
extern char g_77f358_c;
extern char g_77f374_c;
extern char g_7933e0_c;
extern char g_795870_c;
extern double g_703698_d;
extern double g_78ba98_d;
extern float g_7038d8_f;
extern float g_7084c0_f;
extern float g_7084c4_f;
extern float g_7084cc_f;
extern float g_7084d8_f;
extern float g_7084dc_f;
extern float g_78ba8c_f;
extern float g_78baa0_f;
extern int g_77e8fc;
extern int g_77e900;
extern int g_77e904;
extern int g_77e930;
extern int g_77ecfc;
extern int g_78bc20;
extern int g_795868;

// virtual functions of classes that are not known yet, the number is the slot in the vtable
struct X0_isd {
    virtual int __cdecl Call(const char *, double);
};

extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);

// member functions of any class
struct Unk {
    int Func_00401dc0(int, int);
    int Func_00401e20(int, int);
    int Func_00401e80(int, float);
    int Func_00408d40(int);
    int Func_00408db0();
    int Func_004130b0(int);
    float Func_00413310();
    float Func_00413530();
    int Func_004136d0(int, int);
    int Func_004137f0(int, int);
    int Func_00431dc0(int, float, int);
    int Func_00432a00(int, float);
    int Func_00432ca0(int, float);
    int Func_00433b50(int, int);
    int Func_00433e50(int, int);
    int Func_00445e40(int);
    int Func_00445f40(int);
    int Func_00466d50();
    int Func_0046dd20(int, int, int);
    int Func_00494c10();
    int Func_004d5ed0();
    int Func_004d5ee0();
    int Func_004d5ef0();
    int Func_004d5f10(int);
    int Func_004d72f0();
    int Func_004d78a0();
    int Func_004d9e40(float);
    int Func_004d9f20(float);
    int Func_004da090(int, int);
    int Func_004da090(int, unsigned char);
    bool Func_004da2e0(int);
    unsigned char Func_004da2e0(unsigned char);
    int Func_004da990(int);
    int Func_004e5d70();
    int Func_004e5d90();
    int Func_00610420(int, float);
    int Func_00692760(int);
    int Func_006927c0(int);
    int Func_00692bb0(int);
    int Func_0069f320(int, int);
    int Func_0069f650(int);
};

int Func_004135c0(int, float, int);
int Func_004d9aa0(int, int);
int Func_004ea550();
int Func_005cfee0(int, const char *, int, int, const char *, double);
int Func_005cfee0(int, const char *, int, int, int);
int Func_00692060(int, float);
int Func_0069bf40(int, int, int, int);
float NormalizeAngle(float);

class Class_004d78a0 : public Unk {
public:
    int Func_004d78a0();

    char pad0[0x280];
    int m_280;
};

class Class_004da090 : public Unk {
public:
    int Func_004da090(int a0, unsigned char a1);

    char pad0[0x2d0];
    unsigned char m_2d0;
    char pad2d1[0x77];
    float m_348;
    char pad34c[0x5];
    unsigned char m_351;
};

class Class_004da2e0 : public Unk {
public:
    unsigned char Func_004da2e0(unsigned char a0);
};

class ECantileverControlHandler : public Unk {
public:
    int Construct(GameApp *gameApp);
    int Func_004d5ed0();
    int Func_004d5ee0();
    int Func_004d5ef0();
    int Func_004d5f10(int a0);
    bool Activate(void *a0);
    bool Deactivate();
    void CleanupReferences();
    void InitCantileverTrans();
    unsigned char UpdateCantileverInfo(int a0);
    int HC_ApplyInput(float a0);
    void AddEnergy(float a0);
    void BoundEnergy(float a0);
    void PostHandleControls_Internal(Input &input);
    int DismountToTightrope();
    bool Dismount(const Input &input, int a1);
    void Detach(int a0);
    void setAnimState(float a0, bool a1, float a2);
    int DrawDebug(DisplayTextHelper &displayTextHelper);
    int HC_Integrate();
    unsigned char UpdateCantileverInfo(const EHitResult *);
    int setAnimState(float, int, float);

    int m_0;
    char pad4[0x234];
    float m_238;
    char pad23c[0x8];
    float m_244;
    char pad248[0x8];
    float m_250;
    char pad254[0x8];
    float m_25c;
    char pad260[0x8];
    float m_268;
    float m_26c;
    float m_270;
    float m_274;
    float m_278;
    float m_27c;
    int m_280;
    char pad284[0x4c];
    unsigned char m_2d0;
    char pad2d1[0x4f];
    unsigned char m_320;
    char pad321[0x27];
    float m_348;
    float m_34c;
    unsigned char m_350;
    unsigned char m_351;
    char pad352[0x2];
    int m_354;
    unsigned char m_358;
    char pad359[0x3];
    float m_35c;
    float m_360;
    float m_364;
    float m_368;
};

class EControlHandler : public Unk {
public:
    bool Activate(void *);
    int Construct(GameApp *);
    int ControlsNeedBothHands(int);
    bool Deactivate();
    static int Detach_DisableAirControl();
    int Detach_DisableAttach(float);
    int Detach_IgnoreEntity(EEntity *, float);
    int GetCurrentAnim(int);
    bool InAction(int);
    bool interpToPosition(int, float, int);
};

class EEntity : public Unk {
public:
    int CheckForIntersection_00422330(const ELine3 &, EHitResult *);
    int PlaySoundCue(int, int, int);
    int SetEntityFlag(int, int);
};

class ELineCollision : public Unk {
public:
    float GetT_00430620(const EHitResult &);
};

class EMeshEntity : public Unk {
public:
    int LoadAnim(const char *, float, int, int);
    bool SetNewActionEx_00440b30(int, int, int, int);
    int removeAllSkelAnimsWithPriority(int, float);
};

class EPhysics : public Unk {
public:
    int AddEffectiveAnimationVelocity();
    unsigned char PointCheck_0046cae0(const EMat4 &, EVec3 *, float *);
    unsigned char SetAbsPosition(int, int);
    unsigned char SetAbsRotation_0046f400(int, int);
    int SetBase(int, int);
    int SetRelPosition(int, int);
};

class ESkelAnim : public Unk {
public:
    int DisableTrans();
    int GetName();
};

class ESkeleton : public Unk {
public:
    int RemoveSkelAnim(ESkelAnim *);
};

class ETightropeEntity : public Unk {
public:
    int AddVelocity(const EVec3 &);
    int SetRazPosition(float);
};

class EVec3 : public Unk {
public:
    int Cross(int, int);
    float Dot(const EVec3 &);
};

class GameApp : public Unk {
public:
    unsigned char SetControlHandler(CONTROL_HANDLER_TYPE, void *);
};

class animState_t : public Unk {
public:
    int Init();
};

// ECantileverControlHandler::ECantileverControlHandler(GameApp*)
int ECantileverControlHandler::Construct(GameApp *gameApp)
{
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((EControlHandler *)this)->Construct(gameApp);
    m_0 = (int)&g_708504_c;
    m_280 = 0;
    v5 = (int)this + 0x290;
    memcpy((void *)v5, (void *)&g_7933e0_c, 64);
    v11 = (int)this + 0x2e0;
    memcpy((void *)v11, (void *)&g_7933e0_c, 64);
    v21 = (int)this + 0x324;
    *(float *)(v21 + 8) = 0.0f;
    *(float *)(v21 + 4) = 0.0f;
    *(float *)v21 = 0.0f;
    v26 = (int)this + 0x330;
    *(float *)(v26 + 8) = 0.0f;
    *(float *)(v26 + 4) = 0.0f;
    *(float *)v26 = 0.0f;
    v28 = (int)this + 0x33c;
    *(float *)(v28 + 8) = 0.0f;
    *(float *)(v28 + 4) = 0.0f;
    *(float *)v28 = 0.0f;
    m_34c = 0.0f;
    m_350 = 0;
    m_354 = 0;
    m_360 = 0.0f;
    v39 = (int)this + 0x364;
    *(float *)v39 = 0.0f;
    *(float *)(v39 + 4) = 0.0f;
    return (int)this;
}

int ECantileverControlHandler::Func_004d5ed0()
{
    return 5;
}

int ECantileverControlHandler::Func_004d5ee0()
{
    return (int)"cantilever";
}

int ECantileverControlHandler::Func_004d5ef0()
{
    return m_280;
}

int ECantileverControlHandler::Func_004d5f10(int a0)
{
    Func_004e5d70();
    if ((a0 & 1)) {
        _aligned_free((void *)(int)this);
    }
    return (int)this;
}

// ECantileverControlHandler::Activate(void*)
bool ECantileverControlHandler::Activate(void *a0)
{
    int v114;
    int v110;
    int v67;
    int v58;
    int v56;
    S12 v54;
    S12 v48;
    int v46;
    S12 v209;
    float v205;
    S12 v201;
    S12 v176;
    S12 v172;
    S12 v167;
    S12 v163;
    S12 v127;
    S16 v123;
    int v88;
    int v52;
    int v216;
    S20 v212;
    int v189;
    int v185;
    int v181;
    int v137;
    S20 v133;
    int v31;
    int v25;
    int v12;
    int v7;
    S20 v236;
    int v232;
    int v227;
    int v223;
    int v198;
    S20 v194;
    int v190;
    int v148;
    int v144;
    int v140;
    S20 v106;
    S12 v102;
    A64 v96;
    S16 v85;
    float v80;
    float v43;
    S12 v38;
    S12 v34;
    S12 v24;
    int v19;
    int v8;
    unsigned char v157;
    S16 v153;
    float v117;
    float v113;
    float v94;
    float v93;
    S12 v92;
    S12 v91;
    S12 v83;
    S12 v70;
    float v59;
    S12 v45;
    S12 v39;
    S12 v28;
    int v26;
    int v21;
    int v11;
    int v5;
    int v208;
    int v204;
    int v200;
    int v179;
    int v175;
    int v171;
    int v168;
    int v164;
    unsigned char v160;
    int v126;
    int v122;
    S12 v82;
    A64 v78;
    int v71;
    int v68;
    int v51;
    int v30;
    int v29;

    v29 = (int)a0;
    if (v29 == 0 || !Bool((int)(*(int *)v29 == 0xca1771))) {
        return false;
    }
    m_358 = 0;
    ((EControlHandler *)this)->Activate((void *)v29);
    Func_004e5d90();
    ((EControlHandler *)this)->ControlsNeedBothHands(1);
    v30 = Func_004e5d90();
    v51 = *(int *)(v30 + 16);
    m_280 = *(int *)(v29 + 4);
    m_2d0 = (int)(*(int *)(v29 + 8) != 0);
    Func_004d72f0();  // ECantileverControlHandler::InitCantileverTrans()
    UpdateCantileverInfo((const EHitResult *)(*(int *)(v29 + 8)));
    v68 = *(int *)(m_280 + 16);
    ((EPhysics *)v51)->SetBase(v68, 0);
    v71 = 0;
    for (; v71 < 5; v71 = v71 + 1) {
        *(int *)((int)this + v71 * 12 + 0x230) = 0;
    }
    *(S64 *)&v78 = *(S64 *)(v51 + 16);
    v122 = Func_004da090((int)&v82, 0);
    (*(float *)((int)&v78 + 48)) = *(float *)v122;
    *(float *)((int)((int)&v78 + 48) + 4) = *(float *)(v122 + 4);
    *(float *)((int)((int)&v78 + 48) + 8) = *(float *)(v122 + 8);
    v126 = m_280;
    *(int *)(v51 + 252) = v126;
    *(float *)(v51 + 0x100) = 0.0f;
    v160 = ((EPhysics *)v51)->PointCheck_0046cae0(*(const EMat4 *)&v78, 0, 0);
    *(int *)(v51 + 252) = 0;
    *(float *)(v51 + 0x100) = 0.0f;
    if (v160) {
        return false;
    }
    m_35c = 0.0f;
    m_35c = 0.0f;
    m_360 = 0.0f;
    *(int *)(v51 + 160) = 0;
    v164 = v51 + 148;
    v168 = K(0) >> 5;
    v171 = 1 << (K(0) & 31);
    ((int *)v164)[v168] = ~v171 & ((int *)v164)[v168];
    v175 = v51 + 148;
    v179 = K(21) >> 5;
    v200 = 1 << (K(21) & 31);
    ((int *)v175)[v179] = ~v200 & ((int *)v175)[v179];
    v204 = v51 + 148;
    v208 = K(18) >> 5;
    v5 = 1 << (K(18) & 31);
    ((int *)v204)[v208] = ((int *)v204)[v208] | v5;
    v11 = v51 + 148;
    v21 = K(58) >> 5;
    v26 = 1 << (K(58) & 31);
    ((int *)v11)[v21] = ((int *)v11)[v21] | v26;
    *(S12 *)&v28 = *(S12 *)(v51 + 200);
    (*(float *)&v39) = 1.0f;
    *(float *)((int)&v39 + 4) = 0.0f;
    *(float *)((int)&v39 + 8) = 0.0f;
    ((Unk *)((int)this + 0x2e0))->Func_004137f0((int)&v45, (int)&v39);
    ((Unk *)((Unk *)&v28)->Func_00401e20((int)&v91, ((Unk *)&v45)->Func_00401e80((int)&v83, (v59 = ((EVec3 *)&v45)->Dot(*(const EVec3 *)&v28)))))->Func_00433b50((int)&v70, 0);
    ((EPhysics *)v51)->AddEffectiveAnimationVelocity();
    ((Unk *)v51)->Func_00466d50();
    *(S12 *)&v92 = *(S12 *)(v51 + 104);
    v93 = ((EVec3 *)&v70)->Dot(*(const EVec3 *)&v92);
    v94 = v93 / 6e+01f * g_78ba8c_f;
    v113 = -g_7038d8_f;
    if (v94 > v113) {
        v117 = v94;
    } else {
        v117 = v113;
    }
    if (v117 < g_7038d8_f) {
        *(float *)((int)&v153 + 12) = v117;
    } else {
        *(float *)((int)&v153 + 12) = 6e+02f;
    }
    m_368 = *(float *)((int)&v153 + 12);
    m_364 = -m_368 * 0.05f;
    (*(float *)&v153) = 0.0f;
    *(float *)((int)&v153 + 4) = 0.0f;
    *(float *)((int)&v153 + 8) = 0.0f;
    *(S12 *)(v51 + 104) = *(S12 *)&v153;
    v157 = 0;
    v8 = ((EControlHandler *)this)->GetCurrentAnim(0);
    if (v8 != 0 && !strncmp((const char *)((ESkelAnim *)v8)->GetName(), "tight", 5)) {
        v157 = 1;
    }
    v19 = ((EControlHandler *)this)->GetCurrentAnim(0);
    if (v19 != 0 && !v157) {
        Func_004da090((int)&v24, 0);
        *(S12 *)&v34 = *(S12 *)(v51 + 64);
        ((Unk *)&v24)->Func_00401e20((int)&v38, (int)&v34);
        v43 = -(*(float *)&v38);
        v80 = -*(float *)((int)&v38 + 4);
        *(float *)((int)&v85 + 12) = -*(float *)((int)&v38 + 8);
        (*(float *)&v85) = v43;
        *(float *)((int)&v85 + 4) = v80;
        *(float *)((int)&v85 + 8) = *(float *)((int)&v85 + 12);
        ((Unk *)(v51 + 16))->Func_006927c0((int)&v96);
        ((Unk *)&v96)->Func_004137f0((int)&v102, (int)&v85);
        ((Unk *)v19)->Func_00494c10();
        *(S12 *)(v19 + 20) = *(S12 *)&v102;
        ((Bits8<1, 1> *)&*(unsigned char *)(v19 + 15))->v = 1;
        ((Unk *)v19)->Func_00494c10();
        SetAt<Bits8<5, 1>, 72>(v19, 1);
        ((ESkelAnim *)v19)->DisableTrans();
        ((EPhysics *)v51)->SetAbsPosition((int)&v24, 1);
    }
    ((animState_t *)((int)this + 0x230))->Init();
    (*(float *)&v106) = 0.0f;
    *(int *)((int)&v106 + 4) = 0;
    *(int *)((int)&v106 + 8) = -1;
    (*(unsigned char *)((int)&v106 + 12)) = 0;
    (*(unsigned char *)((int)&v106 + 13)) = 0;
    (*(int *)((int)&v106 + 16)) = 0;
    v140 = ((EMeshEntity *)v30)->LoadAnim("Anims/DartNew/CantFwdPoses.jan", 0.0f, 0, (int)&v106);
    *(int *)((int)this + K(0) * 12 + 0x230) = v140;
    v144 = *(int *)((int)this + K(0) * 12 + 0x230);
    ((Unk *)v144)->Func_00494c10();
    SetAt<Bits8<5, 1>, 72>(v144, 1);
    v148 = *(int *)((int)this + K(0) * 12 + 0x230);
    ((Unk *)v148)->Func_00494c10();
    SetAt<Bits8<4, 1>, 72>(v148, 1);
    v190 = *(int *)((int)this + K(0) * 12 + 0x230);
    ((Bits8<1, 1> *)&*(unsigned char *)(v190 + 72))->v = 1;
    (*(float *)&v194) = 0.0f;
    *(int *)((int)&v194 + 4) = 0;
    *(int *)((int)&v194 + 8) = -1;
    (*(unsigned char *)((int)&v194 + 12)) = 0;
    (*(unsigned char *)((int)&v194 + 13)) = 0;
    (*(int *)((int)&v194 + 16)) = 0;
    v198 = ((EMeshEntity *)v30)->LoadAnim("Anims/DartNew/CantBkwdPoses.jan", 0.0f, 0, (int)&v194);
    *(int *)((int)this + K(1) * 12 + 0x230) = v198;
    v223 = *(int *)((int)this + K(1) * 12 + 0x230);
    ((Unk *)v223)->Func_00494c10();
    SetAt<Bits8<4, 1>, 72>(v223, 1);
    v227 = *(int *)((int)this + K(1) * 12 + 0x230);
    ((Unk *)v227)->Func_00494c10();
    SetAt<Bits8<5, 1>, 72>(v227, 1);
    v232 = *(int *)((int)this + K(1) * 12 + 0x230);
    ((Bits8<1, 1> *)&*(unsigned char *)(v232 + 72))->v = 1;
    (*(float *)&v236) = 0.0f;
    *(int *)((int)&v236 + 4) = 0;
    *(int *)((int)&v236 + 8) = -1;
    (*(unsigned char *)((int)&v236 + 12)) = 0;
    (*(unsigned char *)((int)&v236 + 13)) = 0;
    (*(int *)((int)&v236 + 16)) = 0;
    v7 = ((EMeshEntity *)v30)->LoadAnim("Anims/DartNew/Cantbreathe.jan", 0.0f, 1, (int)&v236);
    *(int *)((int)this + K(2) * 12 + 0x230) = v7;
    v12 = *(int *)((int)this + K(2) * 12 + 0x230);
    ((Unk *)v12)->Func_00494c10();
    SetAt<Bits8<4, 1>, 72>(v12, 1);
    v25 = *(int *)((int)this + K(2) * 12 + 0x230);
    ((Unk *)v25)->Func_00494c10();
    SetAt<Bits8<5, 1>, 72>(v25, 0);
    v31 = *(int *)((int)this + K(2) * 12 + 0x230);
    ((Bits8<1, 1> *)&*(unsigned char *)(v31 + 72))->v = 1;
    (*(float *)&v133) = 0.0f;
    *(int *)((int)&v133 + 4) = 0;
    *(int *)((int)&v133 + 8) = -1;
    (*(unsigned char *)((int)&v133 + 12)) = 0;
    (*(unsigned char *)((int)&v133 + 13)) = 0;
    (*(int *)((int)&v133 + 16)) = 0;
    v137 = ((EMeshEntity *)v30)->LoadAnim("Anims/DartNew/CantShimmyRight.jan", 0.0f, 1, (int)&v133);
    *(int *)((int)this + K(3) * 12 + 0x230) = v137;
    v181 = *(int *)((int)this + K(3) * 12 + 0x230);
    ((Unk *)v181)->Func_00494c10();
    SetAt<Bits8<4, 1>, 72>(v181, 1);
    v185 = *(int *)((int)this + K(3) * 12 + 0x230);
    ((Unk *)v185)->Func_00494c10();
    SetAt<Bits8<5, 1>, 72>(v185, 0);
    v189 = *(int *)((int)this + K(3) * 12 + 0x230);
    ((Bits8<1, 1> *)&*(unsigned char *)(v189 + 72))->v = 1;
    (*(float *)&v212) = 0.0f;
    *(int *)((int)&v212 + 4) = 0;
    *(int *)((int)&v212 + 8) = -1;
    (*(unsigned char *)((int)&v212 + 12)) = 0;
    (*(unsigned char *)((int)&v212 + 13)) = 0;
    (*(int *)((int)&v212 + 16)) = 0;
    v216 = ((EMeshEntity *)v30)->LoadAnim("Anims/DartNew/CantShimmyLeft.jan", 0.0f, 1, (int)&v212);
    *(int *)((int)this + K(4) * 12 + 0x230) = v216;
    v52 = *(int *)((int)this + K(4) * 12 + 0x230);
    ((Unk *)v52)->Func_00494c10();
    SetAt<Bits8<4, 1>, 72>(v52, 1);
    v88 = *(int *)((int)this + K(4) * 12 + 0x230);
    ((Unk *)v88)->Func_00494c10();
    SetAt<Bits8<5, 1>, 72>(v88, 0);
    *(int *)((int)&v123 + 12) = *(int *)((int)this + K(4) * 12 + 0x230);
    ((Bits8<1, 1> *)&*(unsigned char *)(*(int *)((int)&v123 + 12) + 72))->v = 1;
    m_26c = 0.0f;
    m_270 = 0.0f;
    m_27c = 1.0f;
    m_274 = 0.0f;
    m_278 = 1.0f;
    ((EMeshEntity *)v30)->SetNewActionEx_00440b30(g_77e8fc, 0, 1, 0);
    ((EEntity *)v30)->PlaySoundCue(*(int *)(g_78bc20 + 0x8400), 1, 0);
    *(float *)((int)&v123 + 8) = 0.0f;
    *(float *)((int)&v123 + 4) = 0.0f;
    (*(float *)&v123) = 0.0f;
    if (m_2d0) {
        *(S12 *)&v127 = *(S12 *)(v51 + 64);
        *(S12 *)&v123 = *(S12 *)((Unk *)((Unk *)Func_004d78a0())->Func_00610420((int)&v167, m_348))->Func_00401e20((int)&v163, (int)&v127);
    } else {
        *(S12 *)&v172 = *(S12 *)(v51 + 64);
        *(S12 *)&v123 = *(S12 *)((Unk *)((int)this + 0x310))->Func_00401e20((int)&v176, (int)&v172);
    }
    *(S12 *)&v201 = *(S12 *)(v51 + 224);
    *(S12 *)&v123 = *(S12 *)Func_004135c0((int)&v209, (v205 = ((EVec3 *)&v123)->Dot(*(const EVec3 *)&v201)), (int)&v201);
    v46 = *(int *)(v30 + 16);
    *(S12 *)&v48 = *(S12 *)(v46 + 64);
    v56 = ((Unk *)&v48)->Func_00401dc0((int)&v54, (int)&v123);
    v58 = *(int *)(v30 + 16);
    ((EPhysics *)v58)->SetRelPosition(v56, 1);
    v67 = *(int *)(m_280 + 12);
    if (v67 != 0) {
        v110 = *(int *)(v30 + 12);
        v114 = *(int *)(m_280 + 12);
        Func_005cfee0(v114, "PlayerAttach", v110, 0, "f", -m_368);
    }
    m_350 = 0;
    m_351 = 0;
    m_34c = 0.0f;
    return true;
}

// ECantileverControlHandler::Deactivate()
bool ECantileverControlHandler::Deactivate()
{
    int v59;
    S60 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    ((EControlHandler *)this)->Deactivate();
    if (m_2d0) {
        v26 = Func_004d78a0();
        ((ETightropeEntity *)v26)->SetRazPosition(-1.0f);
    }
    v5 = Func_004e5d90();
    ((EMeshEntity *)v5)->removeAllSkelAnimsWithPriority(2, 0.0f);
    v11 = 0;
    for (; v11 < 5; v11 = v11 + 1) {
        v21 = *(int *)((int)this + v11 * 12 + 0x230);
        if (v21 == 0) {
            continue;
        }
        ((Unk *)v21)->Func_00494c10();
        SetAt<Bits8<4, 1>, 72>(v21, 0);
        ((Unk *)v21)->Func_00494c10();
        *(float *)v21 = 0.0f;
        *(float *)(v21 + 84) = 0.01f;
        ((Unk *)v21)->Func_00494c10();
        SetAt<Bits8<5, 1>, 72>(v21, 0);
        ((Bits8<1, 1> *)&*(unsigned char *)(v21 + 72))->v = 0;
        if (v11 == 2) {
            ((Unk *)v21)->Func_00494c10();
            *(float *)v21 = 1.0f;
        } else {
            v28 = *(int *)(v21 + 48);
            ((ESkeleton *)v28)->RemoveSkelAnim((ESkelAnim *)v21);
        }
    }
    if (!m_358) {
        Func_004da990(0);  // ECantileverControlHandler::Detach(ECantileverControlHandler::EDetach)
    }
    v39 = *(int *)(v5 + 16);
    ((Unk *)v39)->Func_00466d50();
    ((Unk *)v5)->Func_00445e40(18);
    ((Unk *)v5)->Func_00445e40(17);
    ((Unk *)v5)->Func_00445e40(4);
    ((Unk *)v5)->Func_00445e40(58);
    ((EEntity *)v5)->SetEntityFlag(32, 1);
    m_280 = 0;
    m_354 = 0;
    ((EControlHandler *)this)->ControlsNeedBothHands(0);
    return true;
}

// ECantileverControlHandler::CleanupReferences()
void ECantileverControlHandler::CleanupReferences()
{
    if (m_280 != 0 && Bool((int)((*(int *)(m_280 + 100) & 3) != 0))) {
        m_280 = 0;
    }
}

// ECantileverControlHandler::InitCantileverTrans()
void ECantileverControlHandler::InitCantileverTrans()
{
    A64 v85;
    A64 v80;
    S12 v43;
    S16 v38;
    float v34;
    float v24;
    S12 v19;
    S12 v8;
    S16 v157;
    float v153;
    float v117;
    S12 v113;
    S12 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    S12 v83;
    S12 v70;
    S36 v59;
    A64 v45;
    int v39;
    S36 v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_2d0) {
        v5 = (int)this + 0x290;
        memcpy((void *)v5, (void *)&g_7933e0_c, 64);
        return;
    }
    v11 = Func_004e5d90();
    v21 = m_280;
    v26 = *(int *)(v11 + 16);
    *(S36 *)&v28 = *(S36 *)(v26 + 0x184);
    v39 = (int)&v28;
    memcpy((void *)&v45, (void *)&g_7933e0_c, 64);
    ((Unk *)(v39 + 12))->Func_00401e20((int)&v59, v39);
    ((Unk *)(v39 + 24))->Func_00401e20((int)((int)&v59 + 12), v39 + 12);
    ((Unk *)v39)->Func_00401e20((int)((int)&v59 + 24), v39 + 24);
    *(float *)((int)&v70 + 8) = 0.0f;
    *(float *)((int)&v70 + 4) = 0.0f;
    (*(float *)&v70) = 0.0f;
    *(float *)((int)&v83 + 8) = 0.0f;
    *(float *)((int)&v83 + 4) = 0.0f;
    (*(float *)&v83) = 0.0f;
    *(float *)((int)&v91 + 8) = 0.0f;
    *(float *)((int)&v91 + 4) = 0.0f;
    (*(float *)&v91) = 0.0f;
    *(float *)((int)&v92 + 8) = 0.0f;
    *(float *)((int)&v92 + 4) = 0.0f;
    (*(float *)&v92) = 0.0f;
    *(S12 *)&v70 = *(S12 *)((Unk *)&v59)->Func_00433b50((int)&v93, 0);
    if (((Unk *)((int)&v59 + 12))->Func_00413530() < ((Unk *)((int)&v59 + 24))->Func_00413530()) {
        *(S12 *)&v83 = *(S12 *)((int)&v59 + 12);
        *(S12 *)&v92 = *(S12 *)((Unk *)v39)->Func_00401dc0((int)&v113, ((Unk *)&v59)->Func_00401e80((int)&v94, 0.5f));
        if (((EVec3 *)&v83)->Dot(*(const EVec3 *)(Slot(*(int *)(v11 + 16)) + 224)) < 0.0f) {
            v117 = -(*(float *)&v83);
            v153 = -*(float *)((int)&v83 + 4);
            *(float *)((int)&v157 + 12) = -*(float *)((int)&v83 + 8);
            (*(float *)&v157) = v117;
            *(float *)((int)&v157 + 4) = v153;
            *(float *)((int)&v157 + 8) = *(float *)((int)&v157 + 12);
            *(S12 *)&v83 = *(S12 *)&v157;
        } else {
            ((Unk *)&v92)->Func_004130b0((int)&v83);
        }
    } else {
        *(S12 *)&v83 = *(S12 *)((int)&v59 + 24);
        *(S12 *)&v92 = *(S12 *)((Unk *)v39)->Func_00401dc0((int)&v19, ((Unk *)&v59)->Func_00401e80((int)&v8, 0.5f));
        if (((EVec3 *)&v83)->Dot(*(const EVec3 *)(Slot(*(int *)(v11 + 16)) + 224)) < 0.0f) {
            v24 = -(*(float *)&v83);
            v34 = -*(float *)((int)&v83 + 4);
            *(float *)((int)&v38 + 12) = -*(float *)((int)&v83 + 8);
            (*(float *)&v38) = v24;
            *(float *)((int)&v38 + 4) = v34;
            *(float *)((int)&v38 + 8) = *(float *)((int)&v38 + 12);
            *(S12 *)&v83 = *(S12 *)&v38;
            ((Unk *)&v92)->Func_004130b0((int)&v83);
        }
    }
    ((Unk *)&v83)->Func_00413310();  // EVec3::Normalize
    ((EVec3 *)&v70)->Cross((int)&v43, (int)&v83);
    *(S12 *)&v91 = *(S12 *)&v43;
    ((Unk *)&v45)->Func_0046dd20((int)&v70, (int)&v83, (int)&v91);
    (*(float *)((int)&v45 + 48)) = (*(float *)&v92);
    *(float *)((int)((int)&v45 + 48) + 4) = *(float *)((int)&v92 + 4);
    *(float *)((int)((int)&v45 + 48) + 8) = *(float *)((int)&v92 + 8);
    ((Unk *)K(((Unk *)(Slot(*(int *)(m_280 + 16)) + 16))->Func_006927c0((int)&v80)))->Func_00433e50((int)&v85, (int)&v45);
    memcpy((void *)Slot((int)this + 0x290), (void *)&v85, 64);
}

int Class_004d78a0::Func_004d78a0()
{
    return m_280;
}

// ECantileverControlHandler::UpdateCantileverInfo(EHitResult const*)
unsigned char ECantileverControlHandler::UpdateCantileverInfo(int a0)
{
    A64 v34;
    unsigned char v24;
    int v19;
    int v8;
    S12 v157;
    int v153;
    S12 v117;
    int v113;
    S12 v94;
    S12 v93;
    S12 v92;
    float v91;
    float v83;
    int v70;
    float v59;
    float v45;
    int v39;
    unsigned char v28;
    S24 v26;
    S12 v21;
    int v11;
    S12 v5;

    if (m_280 == 0) {
        return 0;
    }
    if (m_2d0) {
        ((Unk *)&v5)->Func_00408d40((int)Enum(CurHeap()));
        if (a0 == 0) {
            v11 = *(int *)(K(Func_004e5d90()) + 16);
            *(S12 *)&v21 = *(S12 *)(v11 + 64);
            *(S12 *)&v26 = *(S12 *)&v21;
            ((Unk *)&v21)->Func_00401dc0((int)((int)&v26 + 12), v11 + 224);
            a0 = ((EEntity *)m_280)->CheckForIntersection_00422330(*(const ELine3 *)&v26, 0);
            if (a0 == 0) {
                v28 = 0;
                ((Unk *)&v5)->Func_00408db0();
                return v28;
            }
        }
        v39 = *(int *)(a0 + 4);
        v45 = 0.0f;
        v59 = SlotF(((float *)(*(int *)(v39 + 232) + -4))[Slot((unsigned int)*(int *)(v39 + 224) >> 5 & 0x7ffffff)]) - 0.0f;
        v70 = *(int *)(K(Func_004e5d90()) + 16);
        v83 = ((ELineCollision *)*(int *)(a0 + 4))->GetT_00430620(*(const EHitResult *)a0);
        if (v83 > v59) {
            v91 = v59;
            goto L_4d7b4d;
        }
        if (v83 < v45) {
            v91 = v45;
            goto L_4d7b4d;
        }
        v91 = v83;
        L_4d7b4d:;
        m_348 = v91;
        *(S12 *)((int)this + 0x324) = *(S12 *)((Unk *)v39)->Func_00432a00((int)&v92, m_348);
        *(S12 *)((int)this + 0x330) = *(S12 *)((Unk *)v39)->Func_00431dc0((int)&v93, m_348, 0);
        *(S12 *)((int)this + 0x33c) = *(S12 *)((Unk *)v39)->Func_00432ca0((int)&v94, m_348);
        if (((EVec3 *)((int)this + 0x324))->Dot(*(const EVec3 *)(v70 + 212)) > 0.0f) {
            v113 = 1;
        } else {
            v113 = 0;
        }
        m_320 = (unsigned char)v113;
        ((EVec3 *)((int)this + 0x324))->Cross((int)&v117, (int)this + 0x33c);
        ((Unk *)((int)this + 0x2e0))->Func_0046dd20((int)this + 0x324, (int)this + 0x33c, (int)&v117);
        v8 = ((Unk *)v39)->Func_00431dc0((int)&v157, (double)((float)(unsigned int)(m_348) + 0.5f), 0);
        v19 = (int)this + 0x2e0;
        *(float *)(v19 + 48) = *(float *)v8;
        *(float *)(v19 + 52) = *(float *)(v8 + 4);
        *(float *)(v19 + 56) = *(float *)(v8 + 8);
        ((ETightropeEntity *)Func_004d78a0())->SetRazPosition(m_348);
        v24 = 1;
        ((Unk *)&v5)->Func_00408db0();
        return v24;
    } else {
        ((Unk *)(Slot(*(int *)(m_280 + 16)) + 16))->Func_00433e50((int)&v34, (int)this + 0x290);
        memcpy((void *)Slot((int)this + 0x2e0), (void *)&v34, 64);
        return 1;
    }
}

int Func_004d9aa0(int a0, int a1)
{
    float v26;
    float v21;
    float v11;
    float v5;

    v5 = *(float *)a1;
    v11 = sin(v5 * g_78ba98_d);
    v26 = *(float *)(a1 + 4);
    v21 = (double)v11 * (KD(g_78ba8c_f * *(float *)g_77ecfc) / g_7084dc_f);
    *(float *)a0 = v26;
    *(float *)(a0 + 4) = v21;
    return a0;
}

// ECantileverControlHandler::HC_ApplyInput(float)
int ECantileverControlHandler::HC_ApplyInput(float a0)
{
    float v92;
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    unsigned char v11;
    unsigned char v5;

    v21 = *(float *)(g_78bc20 + 0x148);
    v28 = m_364;
    *(int *)&v28 = *(int *)&v28 & 0x7fffffff;
    v5 = v28 < 9e+01f ? true : false;
    v11 = (bool)(v5 && ((v39 = m_364, *(int *)&v39 = *(int *)&v39 & 0x7fffffff, v39 < 15.0f) || ((int)(m_364 < 0.0f) != (int)(m_360 < 0.0f))));
    if (a0 == 0.0f && v5) {
        v45 = v21 * g_7084c4_f;
        m_368 = m_368 - (v45 < K(1.0f) ? v45 : 1.0f) * m_368;
    }
    if (a0 != 0.0f && v11 && m_35c == 0.0f) {
        v59 = m_368;
        *(int *)&v59 = *(int *)&v59 & 0x7fffffff;
        if (v59 < 1e+02f) {
            m_35c = a0 > 0.0f ? 0.35f : -g_7084cc_f;
        } else {
            if ((int)(m_368 > 0.0f) == (int)(a0 > 0.0f)) {
                m_35c = a0 > 0.0f ? 0.35f : -g_7084cc_f;
            }
        }
    }
    if (m_35c != 0.0f) {
        v92 = m_35c;
        v91 = v21 * g_7084d8_f;
        v70 = -v91;
        if (v92 > v70) {
            v83 = v92;
        } else {
            v83 = v70;
        }
        v26 = v83 < v91 ? v83 : v91;
        m_35c = m_35c - v26;
        Func_004d9e40(v26);  // ECantileverControlHandler::AddEnergy(float)
        Func_004d9f20(m_368 < 0.0f ? 0.8f : 1.08f);  // ECantileverControlHandler::BoundEnergy(float)
    }
    return HC_Integrate();
}

// ECantileverControlHandler::AddEnergy(float)
void ECantileverControlHandler::AddEnergy(float a0)
{
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v21 = -*(float *)g_77ecfc * g_703698_d * g_7084dc_f;
    a0 = a0 * v21;
    v39 = g_7084dc_f * g_7084dc_f;
    v26 = g_78baa0_f * m_368;
    v45 = v26;
    *(int *)&v45 = *(int *)&v45 & 0x7fffffff;
    v11 = v39 * 0.5f * v45 * v26;
    v11 = v11 + a0;
    v5 = v11 * g_703698_d / v39;
    v28 = v5 > 0.0f ? 1.0f : -1.0f;
    v59 = v5 * v28;
    __asm { fld v59
    fsqrt
    fstp v59 }
    v70 = v59;
    m_368 = v28 * v70 * g_78ba8c_f;
}

// ECantileverControlHandler::BoundEnergy(float)
void ECantileverControlHandler::BoundEnergy(float a0)
{
    float v91;
    float v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    v11 = -*(float *)g_77ecfc * g_703698_d * g_7084dc_f * a0;
    v45 = m_364;
    v59 = cos(v45 * g_78ba98_d);
    v26 = (1.0f - v59) * -*(float *)g_77ecfc * g_7084dc_f;
    v28 = g_7084dc_f * g_7084dc_f;
    v70 = m_368 * g_78baa0_f;
    v5 = v28 * 0.5f * RetF(v70 * v70);
    v21 = v26 + v5 - v11;
    if (v21 < 0.0f) {
        return;
    } else {
        if (v21 > v5) {
            return;
        } else {
            v5 = v5 - v21;
            v39 = m_368 > 0.0f ? 1.0f : -1.0f;
            v83 = KD(g_703698_d * v5) / v28;
            __asm { fld v83
            fsqrt
            fstp v83 }
            v91 = v83;
            m_368 = v39 * v91 * g_78ba8c_f;
        }
    }
}

// ECantileverControlHandler::PostHandleControls_Internal(Input&)
void ECantileverControlHandler::PostHandleControls_Internal(Input &input)
{
    if (m_2d0) {
        UpdateCantileverInfo(0);
        Func_004da2e0(0);
    }
}

int Class_004da090::Func_004da090(int a0, unsigned char a1)
{
    S12 v92;
    S12 v91;
    S12 v83;
    S12 v70;
    int v59;
    A64 v45;
    S12 v39;
    int v28;
    S12 v26;
    int v21;
    S16 v11;
    int v5;

    *(int *)((int)&v11 + 12) = Func_004e5d90();
    *(float *)((int)&v11 + 8) = 0.0f;
    *(float *)((int)&v11 + 4) = 0.0f;
    (*(float *)&v11) = 0.0f;
    if (m_2d0) {
        v21 = Func_004d78a0();
        *(S12 *)&v11 = *(S12 *)((Unk *)v21)->Func_00610420((int)&v26, m_348);
    } else {
        v28 = *(int *)(*(int *)((int)&v11 + 12) + 16);
        *(S12 *)&v39 = *(S12 *)(v28 + 64);
        *(S12 *)&v11 = *(S12 *)&v39;
        v59 = ((Unk *)((int)this + 0x2e0))->Func_00692760((int)&v45);
        ((Unk *)v59)->Func_004136d0((int)&v70, (int)&v11);  // EMat4::TransformPoint
        *(S12 *)&v11 = *(S12 *)&v70;
        *(S12 *)&v83 = *(S12 *)&v11;
        *(float *)((int)&v11 + 4) = 1.0f;
        *(float *)((int)&v11 + 8) = 0.0f;
        if (a1) {
            (*(float *)&v11) = 0.0f;
        }
        if (((Unk *)((Unk *)&v11)->Func_00401e20((int)&v91, (int)&v83))->Func_00413530() < 1e+02f && a1) {
            m_351 = 1;
        }
        ((Unk *)((int)this + 0x2e0))->Func_004136d0((int)&v92, (int)&v11);  // EMat4::TransformPoint
        *(S12 *)&v11 = *(S12 *)&v92;
    }
    *(S12 *)a0 = *(S12 *)&v11;
    return a0;
}

unsigned char Class_004da2e0::Func_004da2e0(unsigned char a0)
{
    A64 v94;
    A64 v93;
    float v91;
    S16 v83;
    S12 v70;
    S16 v59;
    int v45;
    S12 v39;
    S12 v28;
    S12 v26;
    S12 v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    Func_004da090((int)&v21, a0);
    *(S12 *)&v26 = *(S12 *)(v11 + 64);
    ((Unk *)&v21)->Func_00401e20((int)&v28, (int)&v26);
    v45 = ((Unk *)&v28)->Func_00433b50((int)&v39, 0);
    *(float *)((int)&v59 + 12) = ((EVec3 *)v45)->Dot(*(const EVec3 *)(v11 + 224));
    if (a0) {
        ((EControlHandler *)this)->interpToPosition((int)&v21, 1e+02f, 1);
    } else {
        ((EPhysics *)v11)->SetAbsPosition((int)&v21, 1);
    }
    (*(float *)&v59) = 1.0f;
    *(float *)((int)&v59 + 4) = 0.0f;
    *(float *)((int)&v59 + 8) = 0.0f;
    ((Unk *)((int)this + 0x2e0))->Func_004137f0((int)&v70, (int)&v59);
    Func_0069bf40((int)&v83, v11 + 212, (int)&v70, v11 + 224);
    v91 = (*(float *)((int)&v83 + 12));
    *(int *)&v91 = *(int *)&v91 & 0x7fffffff;
    if (v91 > 9e+01f) {
        (*(float *)((int)&v83 + 12)) = NormalizeAngle(((*(float *)((int)&v83 + 12)) + 1.8e+02f));
    }
    memcpy((void *)&v93, (void *)&g_7933e0_c, 64);
    ((Unk *)&v93)->Func_00692bb0((int)&v83);
    ((Unk *)&v93)->Func_00433e50((int)&v94, v11 + 16);
    return ((EPhysics *)v11)->SetAbsRotation_0046f400((int)&v94, 0);
}

// ECantileverControlHandler::DismountToTightrope()
int ECantileverControlHandler::DismountToTightrope()
{
    int v113;
    int v94;
    float v93;
    int v92;
    int v91;
    unsigned char v83;
    unsigned char v70;
    unsigned char v59;
    unsigned char v45;
    int v39;
    int v28;
    float v26;
    float v21;
    float v11;
    int v5;

    Func_004da2e0(0);
    v28 = Func_004e5d90();
    v5 = *(int *)(v28 + 16);
    setAnimState(m_364, 0, 0.0f);
    v94 = Func_004e5d90();
    v93 = 0.0f;
    v92 = 0;
    v91 = -1;
    v83 = 0;
    v70 = 0;
    v39 = 0;
    ((EMeshEntity *)v94)->LoadAnim("Anims/DartNew/CantileverToTightrope.jan", 0.0f, 0, (int)&v93);
    v113 = Func_004d78a0();
    ((ETightropeEntity *)v113)->SetRazPosition(-1.0f);
    v26 = 0.0f;
    v21 = -4e+02f;
    v11 = 0.0f;
    ((ETightropeEntity *)Func_004d78a0())->AddVelocity(*(const EVec3 *)&v26);
    return Func_004da990(2);  // ECantileverControlHandler::Detach(ECantileverControlHandler::EDetach)
}

// ECantileverControlHandler::Dismount(Input const&, ECantileverControlHandler::EDismount)
bool ECantileverControlHandler::Dismount(const Input &input, int a1)
{
    int v24;
    int v19;
    S12 v8;
    S12 v157;
    S12 v153;
    int v117;
    A64 v113;
    S12 v94;
    S12 v93;
    S12 v92;
    S12 v91;
    float v83;
    int v70;
    float v59;
    float v45;
    float v39;
    int v28;
    unsigned char v26;
    unsigned char v21;
    int v11;
    int v5;

    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    v21 = 0;
    v26 = 0;
    v28 = (int)(-m_364 / 3.6e+02f * 8.0f + 0.5f + 8.0f) % 8;
    if (v28 == 0) {
        v39 = m_368;
        *(int *)&v39 = *(int *)&v39 & 0x7fffffff;
        if (v39 < g_7084c0_f) {
            v26 = 1;
        }
    }
    if ((v28 == 0 || v28 == 5 || v28 == 6 || v28 == 7) && m_368 > g_7084c0_f) {
        v21 = 1;
    }
    v45 = 0.0f;
    v59 = -1.0f;
    switch (a1) {
    case 1:
        v59 = 0.0f;
        break;
    case 3:
        if (v26) {
            v59 = 0.0f;
            v45 = 0.0f;
            v83 = -1.9e+02f;
            *(S12 *)&v91 = *(S12 *)(v11 + 64);
            ((EPhysics *)v11)->SetAbsPosition(((Unk *)&v91)->Func_00401dc0((int)&v93, ((Unk *)(v11 + 224))->Func_00401e80((int)&v92, v83)), 1);
            setAnimState(0.0f, 1, -v83);
        }
        break;
    case 2:
        if (v21) {
            v45 = 2.4e+02f;
            v59 = 8e+02f;
            ((void (*)(float))Func_004ea550)(1.0f);  // EControlHandler::Detach_DisableAirControl(float)
            setAnimState(0.0f, 1, 0.0f);
            ((EMeshEntity *)v5)->SetNewActionEx_00440b30(g_77e904, 0, 1, 0);
        }
    }
    if (v59 >= 0.0f) {
        ((EMeshEntity *)v5)->SetNewActionEx_00440b30(g_77e930, 0, 1, 0);
        Func_004da990(1);  // ECantileverControlHandler::Detach(ECantileverControlHandler::EDetach)
        (*(float *)&v94) = 0.0f;
        *(float *)((int)&v94 + 4) = -1.0f;
        *(float *)((int)&v94 + 8) = 0.0f;
        v117 = Func_00692060((int)&v113, v45);
        ((Unk *)v117)->Func_004137f0((int)&v153, (int)&v94);
        ((Unk *)(v11 + 16))->Func_004137f0((int)&v157, (int)&v153);
        v19 = ((Unk *)&v157)->Func_00401e80((int)&v8, v59);
        v24 = *(int *)(v5 + 16);
        *(S12 *)(v24 + 104) = *(S12 *)v19;
        return true;
    } else {
        return false;
    }
}

// ECantileverControlHandler::Detach(ECantileverControlHandler::EDetach)
void ECantileverControlHandler::Detach(int a0)
{
    S32 v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    if (m_358) {
        return;
    }
    m_358 = 1;
    v5 = Func_004e5d90();
    v11 = *(int *)(v5 + 16);
    ((EControlHandler *)this)->Detach_DisableAttach(0.2f);
    ((EControlHandler *)this)->Detach_IgnoreEntity((EEntity *)(m_280), 0.1f);
    if (m_280 != 0) {
        v28 = *(int *)(m_280 + 12);
        if (v28 != 0) {
            v39 = *(int *)(v5 + 12);
            v45 = *(int *)(m_280 + 12);
            Func_005cfee0(v45, "PlayerDetach", v39, 0, 0);
        }
    }
    v21 = 0;
    for (; v21 < 5; v21 = v21 + 1) {
        v26 = (int)&((S12 *)((int)this + 0x230))[v21];
    }
    ((Unk *)v5)->Func_00445e40(17);
    ((Unk *)v5)->Func_00445e40(18);
    m_364 = 0.0f;
    m_368 = 0.0f;
    switch (a0) {
    case 2:
        ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)7, (void *)(m_280));
        return;
    case 1:
        ((GameApp *)g_78bc20)->SetControlHandler((CONTROL_HANDLER_TYPE)0, 0);
    }
}

// ECantileverControlHandler::setAnimState(float, bool, float)
void ECantileverControlHandler::setAnimState(float a0, bool a1, float a2)
{
    int v201;
    int v176;
    float v172;
    int v167;
    float v163;
    int v127;
    int v123;
    float v88;
    float v52;
    float v216;
    float v212;
    float v189;
    int v185;
    int v181;
    S16 v137;
    float v133;
    float v31;
    float v25;
    float v12;
    S16 v7;
    float v236;
    float v232;
    float v227;
    float v223;
    int v198;
    float v194;
    float v190;
    float v148;
    float v144;
    float v140;
    float v106;
    float v102;
    float v96;
    float v85;
    float v80;
    float v43;
    float v38;
    float v34;
    int v24;
    int v19;
    int v8;
    float v157;
    float v153;
    float v117;
    int v113;
    int v94;
    float v93;
    float v92;
    int v91;
    int v83;
    float v70;
    float v59;
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    int v5;

    v181 = Func_004e5d90();
    v94 = *(int *)(v181 + 16);
    v93 = *(float *)(g_78bc20 + 0x148);
    v92 = a0 + 1.8e+02f;
    v92 = NormalizeAngle((float)(v92 - 1.8e+02f)) + 1.8e+02f;
    v91 = (int)&g_77f358_c;
    v83 = (int)&g_77f374_c;
    v113 = 0;
    for (; v113 < 2; v113 = v113 + 1) {
        v8 = ((int *)&v91)[v113];
        v19 = 1;
        while (((float *)v8)[v19] <= v92 && ((float *)(v8 + 4))[v19] != -1.0f) {
            v19 = v19 + 1;
        }
        v153 = ((float *)(v8 + -4))[v19];
        v157 = ((float *)v8)[v19];
        v189 = KD(KD(v92) - v153) / (KD(v157) - v153);
        if (v189 > K(1.0f)) {
            v117 = 1.0f;
            goto L_4dac3d;
        }
        if (v189 < K(0.0f)) {
            v117 = 0.0f;
            goto L_4dac3d;
        }
        v117 = v189;
        L_4dac3d:;
        *(float *)((int)this + v113 * 12 + 0x234) = (float)((float)(v19 - 1) + v117);
    }
    v212 = m_368;
    *(int *)&v212 = *(int *)&v212 & 0x7fffffff;
    v28 = v212 * 0.00877f * v93;
    if (a1) {
        v216 = KD(m_244) - v28;
        m_244 = v216 > K(0.0f) ? v216 : 0.0f;
        m_238 = 1.0f - m_244;
    } else {
        v52 = KD(m_238) - v28;
        m_238 = v52 > K(0.0f) ? v52 : 0.0f;
        m_244 = 1.0f - m_238;
    }
    v236 = -1.0f;
    v232 = 0.0f;
    v227 = 0.0f;
    v223 = a0;
    ((Unk *)&v70)->Func_0069f650((int)&v236);
    v26 = 0.0f;
    v21 = a2;
    v11 = 0.0f;
    if (((EControlHandler *)this)->InAction(g_77e900)) {
        v24 = ((EControlHandler *)this)->GetCurrentAnim(2);
        if (v24 != 0) {
            v43 = 4.0f;
            v38 = 12.0f;
            v88 = *(float *)(v24 + 8);
            v34 = (v88 - v43) / (v38 - v43);
            if (v34 > K(1.0f)) {
                v34 = 1.0f;
                goto L_4dae6a;
            }
            if (v34 < K(0.0f)) {
                v34 = 0.0f;
                goto L_4dae6a;
            }
            v34 = v34;
            L_4dae6a:;
            v133 = 0.0f;
            v31 = 1.0f;
            v25 = 0.0f;
            v12 = v34 * 1.8e+02f;
            ((Unk *)&v7)->Func_0069f650((int)&v133);
            v123 = ((Unk *)&v70)->Func_0069f320((int)&v137, (int)&v7);
            v70 = *(float *)v123;
            v59 = *(float *)(v123 + 4);
            v45 = *(float *)(v123 + 8);
            v39 = *(float *)(v123 + 12);
        }
    }
    v106 = m_26c;
    v102 = (1.0f - m_270) * v106;
    v80 = (1.0f - m_274) * v102;
    v194 = v102 * m_274;
    v96 = (1.0f - m_278) * v194;
    v148 = v194 * m_278;
    v85 = v106 * m_270;
    v190 = (1.0f - m_27c) * v85;
    v144 = v85 * m_27c;
    v140 = 1.0f;
    v190 = v190 < v140 ? v190 : v140;
    m_268 = v140 != 0.0f ? v190 / v140 : 0.0f;
    v140 = v140 - v190;
    v144 = v144 < v140 ? v144 : v140;
    m_25c = v140 != 0.0f ? v144 / v140 : 0.0f;
    v140 = v140 - v144;
    v80 = v80 < v140 ? v80 : v140;
    m_250 = v140 != 0.0f ? v80 / v140 : 0.0f;
    v140 = v140 - v80;
    v96 = v96 < v140 ? v96 : v140;
    m_244 = v140 != 0.0f ? v96 / v140 : 0.0f;
    v140 = v140 - v96;
    v148 = v148 < v140 ? v148 : v140;
    m_238 = v140 != 0.0f ? v148 / v140 : 0.0f;
    v140 = v140 - v148;
    v5 = 0;
    for (; v5 < 5; v5 = v5 + 1) {
        v198 = (int)&((S12 *)((int)this + 0x230))[v5];
        if (((Bits8<5, 1> *)&*(unsigned char *)(*(int *)v198 + 72))->v) {
            v163 = *(float *)(v198 + 4);
            v127 = *(int *)v198;
            ((Unk *)v127)->Func_00494c10();
            *(float *)(v127 + 8) = v163;
            *(float *)(v127 + 16) = v163;
        }
        v172 = *(float *)(v198 + 8);
        v167 = *(int *)v198;
        ((Unk *)v167)->Func_00494c10();
        *(float *)v167 = v172;
        ((Unk *)*(int *)v198)->Func_00445f40((int)&v70);
        v201 = *(int *)v198;
        ((Unk *)v201)->Func_00494c10();
        *(S12 *)(v201 + 20) = *(S12 *)&v26;
        ((Bits8<1, 1> *)&*(unsigned char *)(v201 + 15))->v = 1;
    }
}

// ECantileverControlHandler::DrawDebug(DisplayTextHelper&)
int ECantileverControlHandler::DrawDebug(DisplayTextHelper &displayTextHelper)
{
    float v45;
    float v39;
    float v28;
    float v26;
    float v21;
    float v11;
    float v5;

    ((X0_isd *)&displayTextHelper)->Call("t: %.0f", m_364);
    ((X0_isd *)&displayTextHelper)->Call("w: %.0f", m_368);
    v11 = -*(float *)g_77ecfc * g_703698_d * g_7084dc_f;
    v28 = m_364;
    v39 = cos(v28 * g_78ba98_d);
    v21 = (1.0f - v39) * -*(float *)g_77ecfc * g_7084dc_f;
    v26 = g_7084dc_f * g_7084dc_f;
    v45 = m_368 * g_78baa0_f;
    v5 = v26 * 0.5f * RetF(v45 * v45);
    ((X0_isd *)&displayTextHelper)->Call("K: %.2f", v5 / v11);
    ((X0_isd *)&displayTextHelper)->Call("U: %.2f", v21 / v11);
    return ((X0_isd *)&displayTextHelper)->Call("E: %.2f", (v5 + v21) / v11);
}
