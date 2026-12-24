// DFUtil: base class of all files and the file manager. Only the parts that are known.
#ifndef EFILE_H
#define EFILE_H

#include <stdarg.h>
#include <malloc.h>
#include "DFConsole.h"

class EFile {
public:
    virtual ~EFile() {}
    void operator delete(void *block) { _aligned_free(block); }
    virtual void Close();
    virtual unsigned int Read(void *data, unsigned int size) = 0;
    virtual unsigned int Write(const void *data, unsigned int size) = 0;
    virtual unsigned int Seek(int offset, int origin) = 0;
    virtual unsigned int GetFilesize() = 0;
    virtual __int64 GetFiletime() { return 0; }
    virtual bool SetWriteFiletime(unsigned int a, unsigned int b) { return false; }

    void Write(const void *data, unsigned int size, unsigned int count)
    {
        Write(data, size * count);
    }

    char *m_name;                   // 0x04, freed with the file
};

// finds files on the hard drive and in the package files
class EFileManager {
public:
    virtual EFile *Open(const char *name, unsigned int options, int mode);
    virtual void Vf04(void *unknown);
    virtual void Vf08();

    const char *GetFullPath(const char *name, int mode, void **first, void **second);

    char pad4[0x20 - 4];
    unsigned int m_category : 5;
    unsigned int m_entryCount : 27; // 0x20
};

extern EFileManager *g_pFileManager;

#endif
