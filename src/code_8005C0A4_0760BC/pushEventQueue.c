#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8007DC04 in Army Men Sarge (matched), with its names changed by decompdecomp */
/* identical to func_80096664 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80034214 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK func_80081B78(s32, s32, M2C_UNK);           /* extern */
extern s32 D_80091958;
extern s32 D_8009195C;
extern s32 D_80091960;
extern s32 D_80091964;

s32 pushEventQueue(s32 arg0) {
    s32 temp_hi;

    temp_hi = (s32) (D_8009195C + 1) % (s32) D_80091960;
    if (temp_hi == D_80091958) {
        return 0;
    }
    func_80081B78(D_80091964 + (D_8009195C * 8), arg0, 8);
    D_8009195C = temp_hi;
    return 1;
}

