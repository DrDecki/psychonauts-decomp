// DFUtil/EStream.cpp: streams that files are read from.
#include "engine.h"
#include "EStream.h"
#include <string.h>

void EStream::StreamString_4b(char *data, int capacity)
{
    int length;
    if (IsWriting()) {
        int size = strlen(data);
        length = size + 1;
    }
    Read(&length, 4);
    if (length && length < capacity) {
        Transfer(data, length);
    } else {
        Transfer((char *)0, length);
        if (IsReading())
            *data = 0;
    }
}

void EStream::StreamString_2b(char *data, int capacity)
{
    unsigned short length;
    if (IsWriting()) {
        int size = strlen(data);
        length = size + 1;
    }
    Read(&length, 2);
    if (length && length < capacity) {
        Transfer(data, length);
    } else {
        Transfer((char *)0, length);
        if (IsReading())
            *data = 0;
    }
}

const char *EFileStream::GetName()
{
    const char *name = m_file->m_name;
    return name;
}

EFileStream::~EFileStream()
{
    if (m_owned) {
        if (m_file)
            m_file->Close();
        m_file = 0;
    }
}

void EFileReader::Read(void *data, unsigned int size)
{
    ReadBytes(data, size);
}

void EFileReader::ReadBytes(void *data, unsigned int size)
{
    if (data) {
        if (m_file->Read(data, size) != size)
            m_error = true;
    } else {
        m_file->Seek(size, 1);
    }
}

char *EStream::ReadAllocatedString(int category)
{
    int length;
    char *data;
    Read(&length, 4);
    if (length <= 1) {
        Transfer((char *)0, length);
        return 0;
    } else {
        data = (char *)MemAlloc(length, category);
        Transfer(data, length);
        return data;
    }
}
