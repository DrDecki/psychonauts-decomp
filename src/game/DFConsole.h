// The developer console. In the release build it only writes a log file.
#ifndef DFCONSOLE_H
#define DFCONSOLE_H

#include <stdarg.h>

// the log file of the console, real name of the class unknown
class EConsoleLog {
public:
    bool Write(const char *text);

    char pad0[4];
    unsigned char m_enabled;        // 0x04
    char pad5[0x10 - 5];
    const char *m_name;             // 0x10
};

class DFConsole {
public:
    void AddString(const char *text);
    void AddStringv(const char *format, va_list args);
    void AddStringf(const char *format, ...);

    char pad0[0x1c];
    EConsoleLog m_stream;           // 0x1c
};

class SingletonDFConsole {
public:
    static void AddString(const char *text);
    static void AddStringf(const char *format, ...);
    static DFConsole *GetConsole();

    static DFConsole *m_pConsole;
};

#endif
