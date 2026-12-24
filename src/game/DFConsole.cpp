// The developer console. In the release build it only writes a log file.
#include <stdio.h>
#include <string.h>
#include "EFile.h"

DFConsole *SingletonDFConsole::m_pConsole;

bool EConsoleLog::Write(const char *text)
{
    if (!m_enabled)
        return false;
    const char *name = m_name;
    EFile *file = g_pFileManager->Open(name, 0x800, 4);
    if (file) {
        file->Seek(0, 2);
        file->Write(text, 1, strlen(text));
        file->Close();
        return true;
    } else {
        return false;
    }
}

void SingletonDFConsole::AddStringf(const char *format, ...)
{
    va_list args;
    va_start(args, format);
    if (m_pConsole)
        m_pConsole->AddStringv(format, args);
    va_end(args);
}

void DFConsole::AddString(const char *text)
{
    if (!text || !*text)
        return;
    unsigned char enabled = m_stream.m_enabled;
    if (enabled) {
        m_stream.Write(text);
        m_stream.Write("\n");
    }
}

void DFConsole::AddStringv(const char *format, va_list args)
{
    char buffer[1024];
    _vsnprintf(buffer, 1023, format, args);
    buffer[1023] = 0;
    AddString(buffer);
}
