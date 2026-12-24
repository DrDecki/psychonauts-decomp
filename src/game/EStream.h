// DFUtil/EStream.cpp: streams that files are read from.
#ifndef ESTREAM_H
#define ESTREAM_H

#include "EFile.h"

class EStream {
public:
    EStream() : m_flags(0), m_error(false) {}
    virtual ~EStream() {}
    void operator delete(void *block) { _aligned_free(block); }
    virtual const char *GetName() { return 0; }
    virtual void Read(void *data, unsigned int size) = 0;

    bool IsReading() { return m_flags == 0; }
    bool IsWriting() { return m_flags == 1; }
    void StreamString_4b(char *data, int capacity);
    void StreamString_2b(char *data, int capacity);
    char *ReadAllocatedString(int category);
    template <class T> void Transfer(T *data, int count)
    {
        Read(data, sizeof(T) * count);
    }

    unsigned int m_flags;           // 0x04
    unsigned int m_unknown8;
    bool m_error;                   // 0x0c
};

class EFileStream : public EStream {
public:
    EFileStream(EFile *file, int mode) : m_file(file), m_owned(mode == 1) {}
    ~EFileStream();
    const char *GetName();

    EFile *m_file;                  // 0x10
    bool m_owned;                   // 0x14
};

class EFileReader : public EFileStream {
public:
    EFileReader(EFile *file, int mode) : EFileStream(file, mode) {}
    void Read(void *data, unsigned int size);
    void ReadBytes(void *data, unsigned int size);
};

#endif
