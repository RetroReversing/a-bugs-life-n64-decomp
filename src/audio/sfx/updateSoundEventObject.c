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
void playSoundEvent(s32, void *);

/* Plays a sound for type-1 objects and, on a flagged hit, clears the flag, sets a timer and doubles the velocity. */ s32 updateSoundEventObject(Own26EE8 *owner) {
    Obj26EE8 *soundObj = owner->obj;

    if (soundObj->type == 1) {
        playSoundEvent(0x2A, soundObj->pos);
    }
    if (soundObj->flags & 0x1000) {
        soundObj->flags &= ~0x1000;
        if (soundObj->type == 1) {
            soundObj->timer = 0x32;
            soundObj->vx *= 2;
            soundObj->vz *= 2;
        }
    }
}

