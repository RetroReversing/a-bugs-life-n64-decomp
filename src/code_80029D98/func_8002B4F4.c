#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern s32 func_8002D2F0();
extern void func_8001902C(s32, void *);
extern void *func_8002D058(s32, s32, s32, s32, s32);
extern u16 D_800881A0[];
extern u8 *D_801BE0DC;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    char padC[0x10];
    s32 m1C;
    char pad20[0x8];
    s16 m28;
    s16 m2A;
} Obj_8002B4F4;

#define RAND_BYTE() (*D_801BE0DC++)

void func_8002B4F4(Obj_8002B4F4 *arg0) {
    s32 i;
    s32 a, b;
    Obj_8002B4F4 *o;

    for (i = 0; i < 0x1000; i += 0x2AA) {
        func_8002D2F0(arg0->x + ((s16)D_800881A0[i] >> 2), arg0->y,
                      arg0->z + ((s16)D_800881A0[(i + 0x400) & 0xFFF] >> 2),
                      (s16)D_800881A0[i] >> 5,
                      RAND_BYTE() - 0x400,
                      (s16)D_800881A0[(i + 0x400) & 0xFFF] >> 5,
                      (RAND_BYTE() & 0x1F) + 0x80, 0x41);
    }
    a = arg0->m28;
    b = arg0->m2A;
    o = func_8002D058(arg0->x, arg0->m1C - 0x400, arg0->z, 0x40, 3);
    o->m28 = a;
    o->m2A = b;
    func_8001902C(0x69, arg0);
}

