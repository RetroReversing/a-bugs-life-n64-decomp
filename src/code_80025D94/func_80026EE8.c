#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[4];
    u8 pos[0x18];
    s32 vx;
    s32 pad20;
    s32 vz;
    u8 pad28[0x1C];
    s32 type;
    u8 pad48[0x14];
    u16 flags;
    u8 pad5E[0xE];
    s16 timer;
} Obj26EE8;
typedef struct { s32 pad; Obj26EE8 *obj; } Own26EE8;
void func_8001902C(s32, void *);

s32 func_80026EE8(Own26EE8 *o) {
    Obj26EE8 *e = o->obj;

    if (e->type == 1) {
        func_8001902C(0x2A, e->pos);
    }
    if (e->flags & 0x1000) {
        e->flags &= ~0x1000;
        if (e->type == 1) {
            e->timer = 0x32;
            e->vx *= 2;
            e->vz *= 2;
        }
    }
}

