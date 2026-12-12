#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s16 id; s16 timer; s16 vol; s16 target; s16 delay; s16 padA; s32 owner; } Voice;
typedef struct { u8 pad0[0x20]; s16 m00; s16 m01; s16 m02; u8 pad26[6]; s16 m20; s16 m21; s16 m22; } Camera;
typedef struct { s32 x; s32 y; s32 z; } Vec3;

extern Camera *D_8009B808;
extern Voice D_801E0430[];
extern s32 D_801E1998;
extern s32 D_801E199C;
extern s32 D_801E19A0;

s32 func_80008FF4(s32);
void func_80017E08(s32, s32, s32, s32);
s32 func_80017EDC(s32, s32, s32, s32, s32, s32);

s32 func_8002FFF8(s32 owner, s32 sound, s32 vol, s32 arg3, Vec3 *pos, s32 delay) {
    s32 out[8];
    s32 a;
    s32 b;
    s32 left;
    s32 right;
    s32 id;
    s32 slot;
    s32 i;
    s32 found;

    out[0] = ((pos->x - D_801E1998) * D_8009B808->m00 + (pos->y - D_801E199C) * D_8009B808->m01 + (pos->z - D_801E19A0) * D_8009B808->m02) / 0x20000;
    out[2] = ((pos->x - D_801E1998) * D_8009B808->m20 + (pos->y - D_801E199C) * D_8009B808->m21 + (pos->z - D_801E19A0) * D_8009B808->m22) / 0x20000;

    left = 0x10000 / func_80008FF4((out[0] + 0x280) * (out[0] + 0x280) + (out[2] / 2) * (out[2] / 2));
    right = 0x10000 / func_80008FF4((out[0] - 0x280) * (out[0] - 0x280) + (out[2] / 2) * (out[2] / 2));

    if (left < 0) {
        left = 0;
    }
    if (left > 0x96) {
        left = 0x96;
    }
    if (right < 0) {
        right = 0;
    }
    if (right > 0x96) {
        right = 0x96;
    }

    id = -1;
    slot = -1;
    for (i = 0; i < 0x20; i++) {
        if (D_801E0430[i].id != -1 && D_801E0430[i].owner == owner) {
            id = D_801E0430[i].id;
            slot = i;
        }
    }

    if (slot == -1) {
        id = func_80017EDC(sound, left, right, 0, 0, vol);
        if (id != -1) {
            found = -1;
            for (i = 0; i < 0x20; i++) {
                if (D_801E0430[i].id == id) {
                    D_801E0430[i].timer = 8;
                    D_801E0430[i].vol = vol;
                    D_801E0430[i].target = vol;
                    D_801E0430[i].delay = delay;
                    D_801E0430[i].owner = owner;
                    return (left + right) / 2;
                }
                if (D_801E0430[i].id == -1) {
                    found = i;
                }
            }
            if (found != -1) {
                D_801E0430[found].id = id;
                D_801E0430[found].timer = 8;
                D_801E0430[found].vol = vol;
                D_801E0430[found].target = vol;
                D_801E0430[found].delay = delay;
                D_801E0430[found].owner = owner;
            }
        }
    } else {
        D_801E0430[slot].target = vol;
        if (D_801E0430[slot].delay > 0) {
            D_801E0430[slot].delay--;
        } else {
            D_801E0430[slot].delay = delay;
            D_801E0430[slot].target = vol;
        }
        if (D_801E0430[slot].vol < D_801E0430[slot].target) {
            D_801E0430[slot].vol += 0x40;
        }
        if (D_801E0430[slot].vol > D_801E0430[slot].target) {
            D_801E0430[slot].vol -= 0x40;
        }
        func_80017E08(D_801E0430[slot].id, left, right, D_801E0430[slot].vol);
        D_801E0430[slot].id = id;
        D_801E0430[slot].timer = 8;
    }
    return (left + right) / 2;
}

