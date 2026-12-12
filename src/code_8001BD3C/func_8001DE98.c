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

s32 diskNamedCommand(s8 *, M2C_UNK);         /* extern */
M2C_UNK diskRunCommandS16(s32);                         /* extern */
M2C_UNK piTransferChunked(s32, M2C_UNK *, s32);         /* extern */
extern s8 D_80085B47;
extern s8 D_80085B48;
extern M2C_UNK D_801C33F0;
extern s32 D_801EA624;
extern s32 D_801ECDF4;

void func_8001DE98(void) {
    s8 *__base_D_80085B47;
    s32 temp_v0;

    __base_D_80085B47 = &D_80085B47;
    (*__base_D_80085B47) = (D_801ECDF4 / 10) + 0x30;
    D_80085B48 = ((D_801ECDF4 % 10) + 0x30);
    temp_v0 = diskNamedCommand(__base_D_80085B47 - 0x17, 0);
    piTransferChunked(temp_v0, &D_801C33F0, D_801EA624 * 2);
    diskRunCommandS16(temp_v0);
}

