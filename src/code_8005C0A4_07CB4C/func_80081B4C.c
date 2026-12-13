#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_8002F768 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090CFC in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FF9F0 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018AD00 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B900 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081660 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009A0C0 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006DD40 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

/* Writes value into each of size consecutive bytes starting at dest (memset-style). */ void func_80081B4C(s8 *dest, s8 value, s32 size) {
    u8 __repair_frame[8];
    s32 var_v0;
    s8 *var_a0;

    var_a0 = dest;
    var_v0 = size - 1;
    if (size != 0) {
        do {
            *var_a0 = value;
            var_v0 -= 1;
            var_a0 += 1;
        } while (var_v0 != -1);
    }
}

