#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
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

extern f64 D_80083958;
extern f64 D_80083960;

void *func_80079884(void *arg0, void *arg1) {
    *(u8 *)((s8 *)arg0 + 0xB6) = *(u8 *)arg1;
    arg1 = (void *)((s8 *)arg1 + 1);
    *(u8 *)((s8 *)arg0 + 0xD5) = *(u8 *)arg1;
    f32 r1 = (f32)(D_80083958 / (f64)(f32)*(volatile u8 *)((s8 *)arg0 + 0xD5));
    arg1 = (void *)((s8 *)arg1 + 1);
    *(f32 *)((s8 *)arg0 + 0x20) = (f32)((f64)(-(f32)*(u8 *)arg1) / D_80083960);
    *(f32 *)((s8 *)arg0 + 0xDC) = r1;
    return (void *)((s8 *)arg1 + 1);
}

