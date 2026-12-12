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
extern s32 D_8009B6E8;
extern u16 D_801E002C[][16];
extern u16 D_801E002E[][16];
extern s16 D_801E0030[][16];
extern u16 D_801E0032[][16];
extern u16 D_801E0034[][16];
extern char D_801E0037[];
extern char D_801E0038[];
extern char D_801E0039[];
extern char D_801E003A[];
extern char D_801E003B[];
extern char D_801E003C[];
extern char D_801E003D[];
extern char D_801E003E[];

void func_8005E9B8(s32 arg0, s32 arg1, s16 arg2, s32 arg3, u8 arg4, u8 arg5, u8 arg6, u8 arg7, u8 arg8) {
    s32 temp_s0;
    s32 temp_s1;

     temp_s1 = arg1 << 5; 
    D_8009B6E8 = 0;
    D_801E002C[arg1][0] = arg2;
    D_801E002E[arg1][0] = 0x80 - arg3;
    *(D_801E0037 + temp_s1) = arg4;
    *(D_801E0038 + temp_s1) = arg5;
    *(D_801E0039 + temp_s1) = arg6;
    *(D_801E003A + temp_s1) = arg7;
    *(D_801E003B + temp_s1) = arg4;
    *(D_801E003C + temp_s1) = arg5;
    *(D_801E003D + temp_s1) = arg6;
    *(D_801E003E + temp_s1) = arg7;
    func_8005EC38(arg0, arg1, 0x100, D_801E0030[arg1][0]);
    temp_s0 = arg8 & 0xFF;
    D_801E002E[arg1][0] = D_801E002E[arg1][0] - D_801E0032[arg1][0];
    if (temp_s0 == 1) {
        D_801E002C[arg1][0] = D_801E002C[arg1][0] - ((s16) D_801E0034[arg1][0] / 2);
    }
    if (temp_s0 == 2) {
        D_801E002C[arg1][0] = D_801E002C[arg1][0] - D_801E0034[arg1][0];
    }
}

