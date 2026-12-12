#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to __scHandleRSP in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK __scExec(void *, s32, s32);                 /* extern */
s32 __scSchedule(void *, s32 *, s32 *, s32);        /* extern */
M2C_UNK __scTaskComplete(void *, void *);           /* extern */
M2C_UNK func_80074FA0(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
s32 osSpTaskYielded(void *);                        /* extern */
extern M2C_UNK D_80083BA0;
extern M2C_UNK D_80083BA4;

typedef struct { unsigned char pad[628]; void * value; } __repair_field_274;
void __scHandleRSP(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 var_s0;
    void *temp_s0;

    sp10 = 0;
    sp14 = 0;
    if (((__repair_field_274 *)arg0)->value == NULL) {
        func_80074FA0(&D_80083BA0, &D_80083BA4, 0x110);
    }
    temp_s0 = ((__repair_field_274 *)arg0)->value;
    ((__repair_field_274 *)arg0)->value = NULL;
    if (M2C_FIELD(temp_s0, s32 *, 4) & 0x10) {
        if (osSpTaskYielded(temp_s0 + 0x10) == 0) {
            goto block_9;
        }
        M2C_FIELD(temp_s0, s32 *, 4) = (s32) (M2C_FIELD(temp_s0, s32 *, 4) | 0x20);
        if ((M2C_FIELD(temp_s0, s32 *, 8) & 7) == 3) {
            M2C_FIELD(temp_s0, void **, 0) = (void *) M2C_FIELD(arg0, void **, 0x268);
            M2C_FIELD(arg0, void **, 0x268) = temp_s0;
            if (M2C_FIELD(arg0, void **, 0x270) == NULL) {
                M2C_FIELD(arg0, void **, 0x270) = temp_s0;
            }
        }
    } else {
block_9:
        M2C_FIELD(temp_s0, s32 *, 4) = (s32) (M2C_FIELD(temp_s0, s32 *, 4) & ~2);
        __scTaskComplete(arg0, temp_s0);
    }
    var_s0 = (((__repair_field_274 *)arg0)->value == NULL) * 2;
    if (M2C_FIELD(arg0, s32 *, 0x278) == 0) {
        var_s0 |= 1;
    }
    if (__scSchedule(arg0, &sp10, &sp14, var_s0) != var_s0) {
        __scExec(arg0, sp10, sp14);
    }
}

