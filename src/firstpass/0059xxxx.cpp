// First pass, functions 0x00590000 to 0x0059ffff.

#include "firstpass.h"

struct S36 { int m[9]; };

// member functions of any class
struct Unk {
    int Func_005926f0(int);
};

bool Func_005925a0(int, int, int);
void Func_00597d50();
int Func_005af7a0(int);
bool Func_005afd10(int, int, int);
int Func_006aef40(int, int);
int Func_006af080(int, int);
int Func_006af7b0(int, const char *);
int Func_006af930(int, int);
int Func_006afa10(int, int, int);
int Func_006b0180(int, int);

bool Func_005925a0(int a0, int a1, int a2)
{
    int v70;
    S36 v59;
    float v45;
    float v39;
    float v28;
    unsigned char v26;
    int v21;
    unsigned char v11;
    int v5;

    v5 = Func_006b0180(a0, a2);  // lua_getn
    v11 = 1;
    v21 = 0;
    for (; (unsigned int)v21 <= v5; v21 = v21 + 1) {
        Func_006afa10(a0, a2, v21);  // lua_rawgeti
        if (Func_006af080(a0, -1) != 1) {  // lua_type
            v28 = 0.0f;
            v39 = 0.0f;
            v45 = 0.0f;
            v26 = 1;
            Func_006af7b0(a0, "locator");  // lua_pushstring
            Func_006af930(a0, -2);  // lua_gettable
            if (Func_006af080(a0, -1) == 1) {  // lua_type
                v26 = 0;
                Func_006aef40(a0, -2);  // lua_settop
            }
            if (Func_005afd10(a0, -1, (int)&v45)) {  // GetObjectPosition
                ((Unk *)a1)->Func_005926f0((int)&v45);
            } else {
                Func_005af7a0(a0);  // LuaOwnerName
            }
            if (v26) {
                Func_006aef40(a0, -2);  // lua_settop
            }
        } else {
            if (v21 != 0) {
                Func_005af7a0(a0);  // LuaOwnerName
            }
        }
        Func_006aef40(a0, -2);  // lua_settop
    }
    v70 = *(int *)(a1 + 4);
    if ((unsigned int)v70 < 1) {
        return false;
    }
    return true;
}

void Func_00597d50()
{
}
