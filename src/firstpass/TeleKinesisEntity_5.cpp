// First pass, TeleKinesisEntity.cpp.

#include "firstpass.h"

// member functions of any class
struct Unk {
    float Func_00608d00(int);
};

class Class_00608d00 : public Unk {
public:
    float Func_00608d00(int a0);

    float m_0;
    float m_4;
    float m_8;
    float m_c;
    float m_10;
    float m_14;
};

// Dummy(int)
float Class_00608d00::Func_00608d00(int a0)
{
    if (a0 == 1) {
        return (float)((m_c - m_0) * 0.5f);
    } else {
        if (a0 == 2) {
            return (float)((m_10 - m_4) * 0.5f);
        } else {
            return (m_14 - m_8) * 0.5f;
        }
    }
}
