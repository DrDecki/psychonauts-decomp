// First pass, ScriptVM.cpp.

#include "firstpass.h"

// globals, named after their address
extern int g_78bc20;

class EScriptObject {
public:
    unsigned char GetTableValue_005cb440(const char *str, int &a1);
};

class EScriptVM {
public:
    unsigned char GetScriptTableValueFromFloat(const EScriptObject *, const char *, int &);
};

// EScriptObject::GetTableValue(char const*, int&) const
unsigned char EScriptObject::GetTableValue_005cb440(const char *str, int &a1)
{
    int v5;

    v5 = g_78bc20 + 0x9a34;
    return ((EScriptVM *)v5)->GetScriptTableValueFromFloat((const EScriptObject *)this, str, a1);
}
