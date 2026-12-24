// Helpers of the first pass. The files in this folder were written by a script that
// follows the machine code of one function at a time. They compile to the exact bytes,
// but the types are only guesses from the instructions (nearly every pointer is an int)
// and functions, globals and members are named after their address or offset.
// A function moves to src/game once somebody has worked out what it does.
#ifndef FIRSTPASS_H
#define FIRSTPASS_H

#pragma warning(disable:4700 4800 4244 4305 4102 4309 4146 4018 4552 4553 4715 4789)
extern "C" double fabs(double);
extern "C" { double sqrt(double); double sin(double); double cos(double); double tan(double); double acos(double); double asin(double); double atan(double); double atan2(double, double); double pow(double, double); double exp(double); double log(double); double fmod(double, double); }
#pragma intrinsic(fabs, sqrt, sin, cos, tan, acos, asin, atan, atan2, pow, exp, log, fmod)
// N bits starting at bit S
template <int S, int N> struct Bits32 { unsigned int : S; unsigned int v : N; };
template <int S, int N> struct Bits16 { unsigned short : S; unsigned short v : N; };
template <int S, int N> struct Bits8 { unsigned char : S; unsigned char v : N; };
template <int N> struct Bits32<0, N> { unsigned int v : N; };
template <int N> struct Bits16<0, N> { unsigned short v : N; };
template <int N> struct Bits8<0, N> { unsigned char v : N; };
// a member of this that is not in the class
#define F(T, off) (*(T *)((char *)this + (off)))
// small inline functions of the original, only visible by the code they leave behind
inline bool Bool(bool b) { return b; }
inline float RetF(double x) { return (float)x; }
template <int OFF, int SIZE> inline int Elem(int list, int i) { return i * SIZE + *(int *)(list + OFF); }
inline bool IsSet(int x) { return x ? true : false; }
extern "C" { __declspec(dllimport) int _snprintf(char *, unsigned int, const char *, ...); __declspec(dllimport) int sprintf(char *, const char *, ...); __declspec(dllimport) int printf(const char *, ...); __declspec(dllimport) int fprintf(int, const char *, ...); __declspec(dllimport) int sscanf(const char *, const char *, ...); }
#include <string.h>
#include <malloc.h>
#include <stdlib.h>

#endif
