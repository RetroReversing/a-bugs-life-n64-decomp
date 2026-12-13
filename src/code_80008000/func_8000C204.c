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

/* Copies the NUL-terminated string src to dst, including the terminator. */ void func_8000C204(u8 *dst, u8 *src) {
    s32 len;
    u8 *srcPtr;
    u8 *dstPtr;
    u8 ch;

    srcPtr = src;
    len = 0;
    if (*srcPtr == 0) {
        *dst = 0;
        return;
    }
    dstPtr = dst;
    do {
        ch = *srcPtr;
        srcPtr += 1;
        *dstPtr = ch;
        len += 1;
        dstPtr += 1;
    } while (*srcPtr != 0);
    *(dst + len) = 0;
}

