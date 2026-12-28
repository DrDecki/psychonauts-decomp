// Helpers of the first pass. The files in this folder were written by a script that
// follows the machine code of one function at a time. They compile to the exact bytes,
// but most types are only guesses from the instructions (nearly every pointer is an int)
// and globals and members are named after their address or offset. Functions with a real
// name have their real parameter types too, both are from the Linux version of the game.
// Part_00401234_1 is a piece of function 00401234 that was an inline function.
// Names like Clamp_00401234 are the same, just with a short name.
// A function moves to src/game once somebody has worked out what it does.
#ifndef FIRSTPASS_H
#define FIRSTPASS_H

#pragma warning(disable:4700 4800 4244 4305 4102 4309 4146 4018 4552 4553 4715 4789 4805 4172)
extern "C" double fabs(double);
extern "C" { double sqrt(double); double sin(double); double cos(double); double tan(double); double acos(double); double asin(double); double atan(double); double atan2(double, double); double pow(double, double); double exp(double); double log(double); double fmod(double, double); double log10(double); }
#pragma intrinsic(fabs, sqrt, sin, cos, tan, acos, asin, atan, atan2, pow, exp, log, fmod)
#include <string.h>
#include <malloc.h>
#include <stdlib.h>
extern "C" { __declspec(dllimport) int _snprintf(char *, unsigned int, const char *, ...); __declspec(dllimport) int sprintf(char *, const char *, ...); __declspec(dllimport) int printf(const char *, ...); __declspec(dllimport) int fprintf(int, const char *, ...); __declspec(dllimport) int sscanf(const char *, const char *, ...); }

// a member of this that is not in the class
#define F(T, off) (*(T *)((char *)this + (off)))

// N bits starting at bit S
template <int S, int N> struct Bits32 { unsigned int : S; unsigned int v : N; };
template <int S, int N> struct Bits16 { unsigned short : S; unsigned short v : N; };
template <int S, int N> struct Bits8 { unsigned char : S; unsigned char v : N; };
template <int N> struct Bits32<0, N> { unsigned int v : N; };
template <int N> struct Bits16<0, N> { unsigned short v : N; };
template <int N> struct Bits8<0, N> { unsigned char v : N; };
template <int S, int N> struct SBits { int : S; int v : N; };
template <int N> struct SBits<0, N> { int v : N; };
// bit field that is set through a function
template <class T, int OFF> inline void SetAt(int p, int v) { ((T *)(p + OFF))->v = v; }
template <class T> inline void SetB(T *p, int v) { p->v = v; }

// Small inline functions of the original. Only the code they leave behind is visible, so
// these stand in for them: Slot keeps its argument in a local variable, K passes a value or
// constant through, ParW and AddrW take a parameter by value or its address, KD and RetF
// take or return a wider or narrower number.
inline bool Bool(bool b) { return b; }
inline bool IsSet(int x) { return x ? true : false; }
inline bool IsN(int x) { if (x == 0) return true; return false; }
inline int Slot(int x) { int v = x; return v; }
inline unsigned char SlotB(unsigned char x) { unsigned char v = x; return v; }
inline unsigned short SlotW(unsigned short x) { unsigned short v = x; return v; }
inline float SlotF(float x) { float v = x; return v; }
inline int K(int x) { return x; }
inline float K(float x) { return x; }
inline unsigned char ParB(unsigned char x) { return x; }
inline unsigned short ParW(unsigned short x) { return x; }
inline int AddrW(unsigned short x) { return (int)&x; }
inline int AddrB(unsigned char x) { return (int)&x; }
// a structure that a function returns by value, the address of the temporary goes to the function
template <int N> struct Tm { int m[N / 4]; Tm() {} };
// the address of a value that is passed as a const reference
inline int RefW(const unsigned short &x) { return (int)&x; }
inline int RefB(const unsigned char &x) { return (int)&x; }
inline int RefI(const int &x) { return (int)&x; }
inline int RefF(const float &x) { return (int)&x; }
inline double KD(double x) { return x; }
inline float RetF(double x) { return (float)x; }

// a function that returns an enum
enum EUnknown { UNKNOWN };
inline EUnknown Enum(int x) { return (EUnknown)x; }

// stack space of inline functions that is never used
template <int N> inline void Space() { int v[N / 4]; }

// address of an array element, the names differ in what is read first
template <int OFF, int SIZE> inline int Elem(int list, int i) { return i * SIZE + *(int *)(list + OFF); }
template <int OFF, int SIZE> inline int ElemR(int i, int list) { return i * SIZE + *(int *)(list + OFF); }
template <int N> struct Sz { char m[N]; };
template <int N> inline int AtN(int p, int i) { return (int)((Sz<N> *)p + i); }

// new for an array element with an empty constructor
inline void *operator new(size_t, void *p) { return p; }
struct E0 { int x; E0() {} };

// delete for something without a destructor
struct FR { int x; void operator delete(void *p) { _aligned_free(p); } };
template <int OFF, int SIZE> inline int IxA(int list, int i) { return *(int *)(list + OFF) + i * SIZE; }
template <int OFF, int SIZE> struct IxT { char pad[OFF]; Sz<SIZE> *p; };
template <int SIZE> struct IxT<0, SIZE> { Sz<SIZE> *p; };
template <int OFF, int SIZE> inline int IxB(int list, int i) { return (int)&((IxT<OFF, SIZE> *)list)->p[i]; }
// a position in a list: the list and the index are members, K bytes behind the start
template <int K, int OFF, int SIZE> struct Iter { char pad[K]; int list; int i; int At() { return (int)&((IxT<OFF, SIZE> *)list)->p[i]; } int Val() { return *(int *)&((IxT<OFF, SIZE> *)list)->p[i]; } EUnknown En() { return *(EUnknown *)&((IxT<OFF, SIZE> *)list)->p[i]; } };
template <int OFF, int SIZE> struct Iter<0, OFF, SIZE> { int list; int i; int At() { return (int)&((IxT<OFF, SIZE> *)list)->p[i]; } int Val() { return *(int *)&((IxT<OFF, SIZE> *)list)->p[i]; } EUnknown En() { return *(EUnknown *)&((IxT<OFF, SIZE> *)list)->p[i]; } };
// a member at K that is set through a member function
template <int K, class T> struct Memb { char pad[K]; T v; void Set(const T &x) { v = x; } };
template <class T> struct Memb<0, T> { T v; void Set(const T &x) { v = x; } };
// an expression without an effect. It leaves no code behind, but the compiler takes the
// next register after it. Probably what is left of asserts in the original
#define UNUSED(x) (x) && 0
// floats that are put together on the spot
struct V2 { float x, y; V2(float a, float b) : x(a), y(b) {} };
struct V3 { float x, y, z; V3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct V4 { float x, y, z, w; V4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };
// one kind of vector made from another one
struct W2 { float x, y; W2(const V2 &v) { x = v.x; y = v.y; } };
struct W3 { float x, y, z; W3(const V3 &v) { x = v.x; y = v.y; z = v.z; } };
struct W4 { float x, y, z, w; W4(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; } };
// a vector of two numbers, all of it is inline
struct EVec2 {
    float x, y;
    EVec2() {}
    EVec2(float a, float b) { x = a; y = b; }
    void Set(float a, float b) { x = a; y = b; }
};
inline EVec2 operator+(const EVec2 &a, const EVec2 &b) { return EVec2(a.x + b.x, a.y + b.y); }
inline EVec2 operator-(const EVec2 &a, const EVec2 &b) { return EVec2(a.x - b.x, a.y - b.y); }
inline EVec2 operator*(const EVec2 &a, const EVec2 &b) { return EVec2(a.x * b.x, a.y * b.y); }
inline EVec2 operator*(const EVec2 &a, float s) { return EVec2(a.x * s, a.y * s); }
inline EVec2 operator*(float s, const EVec2 &a) { return EVec2(s * a.x, s * a.y); }
inline EVec2 operator/(const EVec2 &a, float s) { return EVec2(a.x / s, a.y / s); }
inline EVec2 operator-(const EVec2 &a) { return EVec2(-a.x, -a.y); }
struct Heap { int Func_00408ca0(int size, int flags); };
// the clock of the processor
__forceinline __int64 ReadTSC() { __asm rdtsc }
// setjmp, the compiler knows it
extern "C" int __cdecl _setjmp(int *);
// the heap of the current thread
extern "C" __declspec(dllimport) int __stdcall TlsGetValue(int);
extern int g_795868;
extern char g_795870;
inline int CurHeap()
{
    int v5 = TlsGetValue(g_795868);
    if (v5 != (int)&g_795870) {
        int v11 = 0;
    }
    if (v5 != 0) {
        return v5;
    } else {
        return (int)&g_795870;
    }
}
struct Vec0 { float x, y, z; Vec0() { z = 0.0f; y = 0.0f; x = 0.0f; } };
// an array of flags
struct Bits {
    int m[64];
    void Set(int n) { int v11; int v5; v11 = n >> 5; v5 = 1 << (n & 31); m[v11] = m[v11] | v5; }
    void Clear(int n) { int v11; int v5; v11 = n >> 5; v5 = 1 << (n & 31); m[v11] = ~v5 & m[v11]; }
    bool Get(int n) { int v11; int v5; v11 = n >> 5; v5 = 1 << (n & 31); return (m[v11] & v5) != 0; }
    int GetI(int n) { int v11; int v5; v11 = n >> 5; v5 = 1 << (n & 31); return (m[v11] & v5) != 0; }
    bool GetB(int n) { int v11; int v5; bool r; v11 = n >> 5; v5 = 1 << (n & 31); r = (m[v11] & v5) != 0; return r; }
};
// the next element of a linked list, the iterator is copied for the old value
inline void Next(int &cur, int list) { int v21; int v11; int v5; v21 = (int)&cur; v11 = list; v5 = *(int *)v21; *(int *)v21 = *(int *)*(int *)v21; }
inline void NextR(int &cur, int &list) { int v21; int v11; int v5; v21 = (int)&cur; v11 = list; v5 = *(int *)v21; *(int *)v21 = *(int *)*(int *)v21; }
// a list that grows when something is added
struct ListV { int size, more, data; int Func_00408bc0(int element, int count, int flags); };
template <class T> struct List : ListV { void Add(const T &x) { int i = Func_00408bc0(sizeof(T), 1, 0); new (&((T *)data)[i]) T(x); } template <int N> void AddS(const T &x) { int i = Func_00408bc0(sizeof(T), 1, 0); new (&((T *)data)[i]) T(x); Space<N>(); } };
// random numbers
struct Rnd {
    int Func_006a3c70();
    float Get(float scale) { return (float)Func_006a3c70() * scale; }
    float R1(float a, float b, float s = 3.051851e-05f) { return a + (b - a) * Func_006a3c70() * s; }
    float R2(float a, float b, float s = 3.051851e-05f) { return a + s * (Func_006a3c70() * (b - a)); }
    float RangeA(float a, float b) { return a + (b - a) * Get(3.051851e-05f); }
    float RangeB(float a, float b) { return (b - a) * Get(3.051851e-05f) + a; }
    float RangeC(float a, float b) { return Get(3.051851e-05f) * (b - a) + a; }
    float RangeD(float a, float b) { return a + Get(3.051851e-05f) * (b - a); }
};

#include "types.h"

#endif
