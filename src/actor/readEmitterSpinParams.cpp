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

/* Reads three bytes from stream into emitter: flag at 0xB6, count at 0xD5 (angle step 2*pi/count at 0xDC), and speed at 0x20 (-byte/50); returns the advanced stream pointer. */ void *readEmitterSpinParams(void *emitter, void *stream) {
    *(u8 *)((s8 *)emitter + 0xB6) = *(u8 *)stream;
    stream = (void *)((s8 *)stream + 1);
    *(u8 *)((s8 *)emitter + 0xD5) = *(u8 *)stream;
    f32 angleStep = (f32)(D_80083958 / (f64)(f32)*(volatile u8 *)((s8 *)emitter + 0xD5));
    stream = (void *)((s8 *)stream + 1);
    *(f32 *)((s8 *)emitter + 0x20) = (f32)((f64)(-(f32)*(u8 *)stream) / D_80083960);
    *(f32 *)((s8 *)emitter + 0xDC) = angleStep;
    return (void *)((s8 *)stream + 1);
}

