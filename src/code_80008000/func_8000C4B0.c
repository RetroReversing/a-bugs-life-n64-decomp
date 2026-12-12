#include "decompdecomp_sync_8f14abd49563af6036b6.h"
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

s32 func_8000C204(void *, s32 *);           /* extern */
s32 func_8000C248(void *, s32);             /* extern */
extern s32 D_800827B8;
extern s32 D_800827C0;

void func_8000C4B0(s32 arg0, void *arg1, s32 arg2) {

    if (arg0 < 0xA) {
        func_8000C204(arg1, &D_800827B8);
        (*(s8 *)((s8 *)arg1 + 6)) = arg0 + 0x30;
    } else {
        func_8000C204(arg1, &D_800827C0);
        (*(s8 *)((s8 *)arg1 + 5)) = (s8) ((arg0 / 10) + 0x30);
        (*(s8 *)((s8 *)arg1 + 6)) = (arg0 % 10) + 0x30;
    }
    (*(s8 *)((s8 *)arg1 + 7)) = 0x5C;
    (*(s8 *)((s8 *)arg1 + 8)) = 0;
    func_8000C248(arg1, arg2);
}

