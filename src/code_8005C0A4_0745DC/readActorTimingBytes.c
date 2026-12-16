#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern f64 D_80083948;
extern f64 D_80083950;

typedef struct { u8 m0; u8 m1; } Rec_arg1;

typedef struct {
    char pad0[0x20];
    f32 m20;
    char pad24[0x92];
    u8 mB6;
    char padB7[0x1E];
    u8 mD5;
    char padD6[0x6];
    f32 mDC;
} Rec_arg0;

/* Reads two phase bytes and one rate byte from the script stream into the actor; returns the position after the bytes it consumed. */
/* Reads two phase bytes and one rate byte from the script stream into the actor; returns the position after them. */ void *readActorTimingBytes(void *actor, Rec_arg1 *src) {
    Rec_arg0 *a0 = actor;

    a0->mB6 = src->m0;
    src = &src->m1;
    a0->mD5 = src->m0;
    src = &src->m1;
    a0->m20 = (f32)((f64)(f32)src->m0 / D_80083948);
    a0->mDC = (f32)(D_80083950 / (f64)(f32)a0->mD5);
    return (u8 *)src + 1;
}
