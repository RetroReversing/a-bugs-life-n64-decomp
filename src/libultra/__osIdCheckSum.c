#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to __osIdCheckSum in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osIdCheckSum in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80055D14 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osIdCheckSum in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osIdCheckSum in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osIdCheckSum in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osIdCheckSum in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osIdCheckSum in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2 -g3, tried by autopilot */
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

/* Sums the 14 halfwords of a block into *sumOut and their one's complements into *invSumOut. */ /* Sums the 14 halfwords of data into *sum and their one's complements into *inv_sum. */ s32 __osIdCheckSum(u16 *block, u16 *sumOut, u16 *invSumOut) {
    char *cursor;
    u16 halfword;
    u32 endPtr;

    cursor = block;
    endPtr = cursor + 0x1C;
    *invSumOut = 0;
    *sumOut = 0;
    do {
        halfword = *(u16 *)cursor;
        *sumOut += halfword;
        cursor += 2;
        *invSumOut += ~halfword;
    } while ((u32) cursor < endPtr);
    return 0;
}

