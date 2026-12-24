// Helpers of the first pass. The files in this folder were written by a script that
// follows the machine code of one function at a time. They compile to the exact bytes,
// but most types are only guesses from the instructions (nearly every pointer is an int)
// and globals and members are named after their address or offset. Functions with a real
// name have their real parameter types too, both are from the Linux version of the game.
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

#include "types.h"

#endif
