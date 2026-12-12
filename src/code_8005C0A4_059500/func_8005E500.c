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

s32 func_8005EC38();
extern s32 D_8008A634;
extern s32 D_80092CC4;
extern u32 D_801C48B8[];
extern u16 D_801D87CA;
extern s32 D_801D87CC;
typedef struct {
    s16 m0;
    s16 m2;
    char pad4[0x1c];
} CastRow_D_801E002C;
typedef struct {
    CastRow_D_801E002C rows[1];
} CastRow_D_801E002CTable;
extern CastRow_D_801E002CTable D_801E002C;
extern char D_801E002E[];
extern char D_801E0037[];
extern char D_801E0038[];
extern char D_801E0039[];
extern char D_801E003A[];
extern char D_801E003B[];
extern char D_801E003C[];
extern char D_801E003D[];
extern char D_801E003E[];
extern s32 D_801ECDC4;
extern s32 D_801ECDF4;

void func_8005E500(s32 arg0, s32 arg1, s16 arg2, s16 arg3, s32 arg4) {
    s32 arg0_copy;
    s32 arg1_copy;
    s16 arg2_copy;
    s16 arg3_copy;
    s32 arg4_copy;
    s32 temp_a0;
    s32 temp_v1;
    s32 var_a0;
    s32 var_v0;

    arg0_copy = arg0;
    arg1_copy = arg1;
    arg2_copy = arg2;
    arg3_copy = arg3;
    arg4_copy = arg4;
    temp_v1 = arg1_copy << 5;
    *(D_801E0037 + temp_v1) = 0xFF;
    *(D_801E0038 + temp_v1) = 0xFF;
    *(D_801E0039 + temp_v1) = 0xFF;
    *(D_801E003A + temp_v1) = 0xFF;
    *(D_801E003B + temp_v1) = 0xFF;
    *(D_801E003C + temp_v1) = 0xFF;
    *(D_801E003D + temp_v1) = 0xFF;
    *(D_801E003E + temp_v1) = 0xFF;
    if (D_801ECDF4 == 0x11) {
        var_v0 = 1;
        goto block_3;
    }
    D_8008A634 = 2;
    if (D_801D87CA & 0x4000) {
      var_v0 = 6;
block_3:
        D_8008A634 = var_v0;
    }
    if (arg0_copy < 0) {
        temp_a0 = ~arg0_copy;
        if (temp_a0 < D_80092CC4) {
            D_801E002C.rows[arg1].m2 = arg3_copy;
            D_801E002C.rows[arg1].m0 = arg2_copy;
            do { var_a0 = D_801C48B8[temp_a0]; } while (0);
            goto block_9;
        }
    } else {
        if (arg0_copy < D_801D87CC) {
            D_801E002C.rows[arg1].m2 = arg3_copy;
            D_801E002C.rows[arg1].m0 = arg2_copy;
            var_a0 = *(s32 *)((arg0_copy * 4) + D_801ECDC4);
block_9:
            func_8005EC38(var_a0, arg1, arg4_copy, 0xE0);
        }
    }
}

