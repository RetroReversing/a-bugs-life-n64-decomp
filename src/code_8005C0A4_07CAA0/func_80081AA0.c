#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80091760 in HERCULES (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in initAudioHeap in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 alHeapInit();
s32 func_80081B4C();
extern char D_80091BC0[];

/* Clears the audio heap memory, then initialises the audio library's heap allocator over it. */ void func_80081AA0(s32 heapBase, s32 heapSize) {
    func_80081B4C(heapBase, 0, heapSize);
    alHeapInit(D_80091BC0, heapBase, heapSize);
}

