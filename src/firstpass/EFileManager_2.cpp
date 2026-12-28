// First pass, EFileManager.cpp.

#include "firstpass.h"

struct S16 { int m[4]; };
struct S264 { int m[66]; };

// member functions of any class
struct Unk {
    int Func_00426da0(int);
};

int Func_006a84e0(int, int, int);
int Func_006aaa70(int, int);
int Func_006aaaf0(int, int);
int Func_006aab20(int, int);
int Func_006aab40(int, int);

class EFileManager : public Unk {
public:
    int GetDirectory(EArray<EString> &a0, const char *str, int a2, EFileLoc a3);
    int GetFullPath(int, int, int, int);
};

// EFileManager::GetDirectory(EArray<EString>&, char const*, char const*, EFileLoc)
int EFileManager::GetDirectory(EArray<EString> &a0, const char *str, int a2, EFileLoc a3)
{
    int v157;
    int v153;
    int v117;
    S16 v113;
    int v94;
    int v93;
    int v92;
    int v91;
    S264 v83;
    S264 v70;
    int v59;
    int v45;
    int v39;
    int v28;
    int v26;
    int v21;
    int v11;
    unsigned char v5;

    if (a2 == 0) {
        a2 = (int)"*";
    }
    if ((int)a3 == 1 || (int)a3 == 2) {
        v5 = (int)((int)a3 != 2);
        v11 = GetFullPath((int)str, 9, 0, 0);
        v26 = (int)this + 32;
        v21 = 0;
        for (; Bool((int)((unsigned int)v21 < ((unsigned int)*(int *)v26 >> 5 & 0x7ffffff))); v21 = v21 + 1) {
            if (v5 && *(int *)(*(int *)(v26 + 8) + (v21 << 4) + 12) != 0) {
                v92 = (v21 << 4) + *(int *)(v26 + 8);
                v28 = Func_006aaa70(*(int *)(v92 + 12), (int)str);
                while (v28 != 0) {
                    v93 = (v21 << 4) + *(int *)(v26 + 8);
                    v45 = Func_006aab20(*(int *)(v93 + 12), v28);
                    v94 = (v21 << 4) + *(int *)(v26 + 8);
                    v39 = Func_006aab40(*(int *)(v94 + 12), v28);
                    if (*(char *)a2 == 42 || strcmp((const char *)(a2), (const char *)(v39)) == 0) {
                        _makepath((char *)(int)&v70, (const char *)0, (const char *)str, (const char *)v45, (const char *)v39);
                        ((Unk *)&a0)->Func_00426da0((int)&v70);
                    }
                    v117 = (v21 << 4) + *(int *)(v26 + 8);
                    v28 = Func_006aaaf0(*(int *)(v117 + 12), v28);
                }
            } else {
                v153 = (v21 << 4) + *(int *)(v26 + 8);
                v157 = *(int *)(v153 + 8);
                if (_snprintf((char *)(int)&v83, 0x104, "%s\\%s", v157, v11) < 0) {
                } else {
                    Func_006a84e0((int)&v83, a2, (int)&a0);
                }
            }
        }
    } else {
        v91 = GetFullPath((int)str, (int)a3, 0, 0);
        return Func_006a84e0(v91, a2, (int)&a0);
    }
}
