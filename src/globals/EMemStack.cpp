// Globals of EMemStack.cpp.

#include "globals.h"

class EMemStack {
public:
    EMemStack(unsigned int size);
    ~EMemStack();

    char m_data[0x9c];
    int m_unk9c;
};

EMemStack g_PrimaryStack(0x700000);

EMemStack::~EMemStack()
{
}
