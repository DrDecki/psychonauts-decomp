// First pass, GameShader.cpp.

#include "firstpass.h"

struct S8 { int m[2]; };
struct S12 { int m[3]; };
struct S16 { int m[4]; };
struct S24 { int m[6]; };
struct S32 { int m[8]; };
struct S64 { int m[16]; };
struct S272 { int m[68]; };
struct S5304 { int m[1326]; };

__declspec(align(16)) struct A64 { int m[16]; };

// globals, named after their address
extern char g_78c150_c;
extern char g_7933e0_c;
extern int g_78bc20;
extern int g_78c190;

// member functions of any class
struct Unk {
    int Func_004136d0(int, int);
    int Func_0042e2a0(int);
    int Func_00433e50(int, int);
    int Func_004d4f10(int, float);
    int Func_00529040(int, float);
    int Func_0067ec20(int);
};

int __stdcall Func_004011f0(int, int, int, int);
int __stdcall Func_00401820(int, int, int, int);
int Func_00402100();
int Func_005291a0();

class ERenderer : public Unk {
public:
    int GetTextureFormat(unsigned int);
    int SetTextureStages(ETextureStageState *, unsigned int);
    int SetVertexShader(unsigned int);
    int SetVertexShaderConstant(int, const EVec4 *, int);
};

class GameApp : public Unk {
public:
    int SetShaderReflectCube(const EVec4 &vec4, unsigned int a1, unsigned int a2, bool a3, bool a4, bool a5);
    int GetRenderCamera();
    int SetFogVertexConstants();
    int SetMaterialVertexConstants(const EVec4 &);
    int SetProjectionVertexConstants();

    char pad0[0x194];
    int m_194;
    char pad198[0xa0];
    int m_238;
    char pad23c[0xd4];
    S8 m_310;
    char pad318[0x7d3c];
    int m_8054;
    int m_8058;
    char pad805c[0x108];
    int m_8164;
};

// GameApp::SetShaderReflectCube(EVec4 const&, unsigned int, unsigned int, bool, bool, bool)
int GameApp::SetShaderReflectCube(const EVec4 &vec4, unsigned int a1, unsigned int a2, bool a3, bool a4, bool a5)
{
    S272 v198;
    S24 v190;
    S32 v144;
    int v140;
    S16 v106;
    S12 v102;
    A64 v96;
    S12 v85;
    int v80;
    int v43;
    A64 v38;
    int v34;
    A64 v24;
    A64 v19;
    S16 v8;
    int v157;
    A64 v153;
    int v117;
    A64 v113;
    S12 v94;
    A64 v93;
    S12 v92;
    A64 v91;
    int v83;
    A64 v70;
    int v59;
    A64 v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    int v5;

    v5 = *(int *)(g_78bc20 + 0x1cc);
    v11 = *(int *)v5;
    v21 = m_238;
    v26 = (int)(a3 != 0);
    if (!*(unsigned char *)(v11 + 28) && !*(unsigned char *)(v11 + 29)) {
        v28 = 0;
    } else {
        v28 = 1;
    }
    v39 = v28;
    if (a4) {
        v26 = 8;
    }
    ((Unk *)m_194)->Func_0067ec20(*(int *)((int)&((S5304 *)((int)this + 0x360))[v21] + v26 * 0x138 + v39 * 156 + 116));
    SetMaterialVertexConstants(vec4);
    SetProjectionVertexConstants();
    SetFogVertexConstants();
    if (!(g_78c190 & 1)) {
        g_78c190 = g_78c190 | 1;
        ((Unk *)&g_7933e0_c)->Func_00529040((int)&g_78c150_c, -1.0f);
    }
    *(S64 *)&v45 = *(S64 *)((int)this + 0x240);
    v59 = GetRenderCamera();
    ((Unk *)(v59 + 80))->Func_00433e50((int)&v70, (int)&v45);
    v83 = GetRenderCamera();
    *(S64 *)&v91 = *(S64 *)(v83 + 144);
    (*(float *)&v92) = 0.0f;
    *(float *)((int)&v92 + 4) = 0.0f;
    *(float *)((int)&v92 + 8) = 0.0f;
    (*(float *)((int)&v91 + 48)) = (*(float *)&v92);
    *(float *)((int)((int)&v91 + 48) + 4) = *(float *)((int)&v92 + 4);
    *(float *)((int)((int)&v91 + 48) + 8) = *(float *)((int)&v92 + 8);
    memcpy((void *)&v93, (void *)&v70, 64);
    (*(float *)&v94) = 0.0f;
    *(float *)((int)&v94 + 4) = 0.0f;
    *(float *)((int)&v94 + 8) = 0.0f;
    (*(float *)((int)&v93 + 48)) = (*(float *)&v94);
    *(float *)((int)((int)&v93 + 48) + 4) = *(float *)((int)&v94 + 4);
    *(float *)((int)((int)&v93 + 48) + 8) = *(float *)((int)&v94 + 8);
    v117 = ((Unk *)&v91)->Func_00433e50((int)&v113, (int)&v93);
    memcpy((void *)&v93, (void *)v117, 64);
    v157 = ((Unk *)&v93)->Func_0042e2a0((int)&v153);
    memcpy((void *)&v93, (void *)v157, 64);
    *(S8 *)((int)&v8 + 8) = m_310;
    (*(float *)((int)&v93 + 12)) = *(float *)((int)&v8 + 8);
    *(S8 *)&v8 = m_310;
    (*(float *)((int)&v93 + 28)) = *(float *)((int)&v8 + 4);
    ((ERenderer *)m_194)->SetVertexShaderConstant(10, (const EVec4 *)&v93, 3);
    ((Unk *)&g_78c150_c)->Func_00433e50((int)&v19, (int)&v70);
    v34 = ((Unk *)&v91)->Func_00433e50((int)&v24, (int)&v19);
    memcpy((void *)&v19, (void *)v34, 64);
    v43 = ((Unk *)&v19)->Func_0042e2a0((int)&v38);
    memcpy((void *)&v19, (void *)v43, 64);
    ((ERenderer *)m_194)->SetVertexShaderConstant(13, (const EVec4 *)&v19, 3);
    if (a4) {
        v80 = GetRenderCamera();
        *(S12 *)&v85 = *(S12 *)(v80 + 8);
        *(S64 *)&v96 = *(S64 *)((int)this + 0x280);
        ((Unk *)&v106)->Func_004d4f10(((Unk *)&v96)->Func_004136d0((int)&v102, (int)&v85), 1.0f);  // EMat4::TransformPoint
        ((ERenderer *)m_194)->SetVertexShaderConstant(16, (const EVec4 *)&v106, 1);
    }
    if (a5) {
        v140 = m_8058;
    } else {
        v140 = m_8054;
    }
    ((ERenderer *)m_194)->SetVertexShader(v140);
    Func_00401820((int)&v198, 68, 4, (int)&Func_00402100);
    if (a1 != 0) {
        *(int *)((int)&v198 + 4) = a1;
        if (((ERenderer *)m_194)->GetTextureFormat(a1) == 14) {
            (*(int *)((int)&v198 + 60)) = m_8164;
        }
    }
    *(int *)((int)&v198 + 208) = a2;
    *(int *)((int)&v198 + 236) = 3;
    ((ERenderer *)m_194)->SetTextureStages((ETextureStageState *)&v198, 4);
    return Func_004011f0((int)&v198, 68, 4, (int)&Func_005291a0);
}
