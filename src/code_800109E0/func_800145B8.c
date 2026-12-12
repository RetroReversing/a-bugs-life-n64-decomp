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

M2C_UNK osContGetQuery(M2C_UNK *);                  /* extern */
M2C_UNK osContGetReadData(M2C_UNK *);               /* extern */
M2C_UNK osContStartQuery(M2C_UNK *);                /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
extern s32 D_800846B0;
extern s32 D_800846CC;
extern M2C_UNK D_80099338;
extern M2C_UNK D_801EA2C0;
extern M2C_UNK D_801EB988;

void func_800145B8(void) {
    M2C_UNK sp10;

    if (D_800846CC != 5) {
        if (D_800846B0 != 0) {
            osRecvMesg(&D_801EA2C0, &sp10, 1);
            osContGetReadData(&D_801EB988);
            D_800846B0 = 0;
        }
        osContStartQuery(&D_801EA2C0);
        osRecvMesg(&D_801EA2C0, &sp10, 1);
        osContGetQuery(&D_80099338);
    }
}

