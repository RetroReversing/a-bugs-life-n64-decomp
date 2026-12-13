#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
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

/* Appends the string src to the end of dst, then writes the terminating zero; does nothing if src is empty. */ void func_8000C248(u8 *dst, u8 *src) {
    s32 dstLen;
    u8 *srcPtr;
    u8 *scanPtr;
    u8 *writePtr;
    u8 ch;

    srcPtr = src;
    if (*srcPtr != 0) {
        dstLen = 0;
        if (*dst != 0) {
            scanPtr = dst;
            do {
                scanPtr += 1;
                dstLen += 1;
            } while (*scanPtr != 0);
        }
        { s32 __repair_sum; __repair_sum = dstLen + (s32) dst; writePtr = (void *) __repair_sum; }
        do {
            ch = *srcPtr;
            srcPtr += 1;
            *writePtr = ch;
            dstLen += 1;
            writePtr += 1;
        } while (*srcPtr != 0);
        *(dst + dstLen) = 0;
    }
}

