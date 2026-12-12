#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 func_80017E08();
s32 func_80017EDC();

typedef struct {
    s16 voice;
    s16 timer;
    s16 vol;
    s16 target;
    s16 delay;
    s16 pad;
    s32 owner;
} Snd2FA44;
extern Snd2FA44 D_801E0430[];

s32 func_8002FA44(s32 owner, s32 sound, s32 pitch, s32 volume, s32 delay) {
    s32 left;
    s32 right;
    s32 i;
    s32 voice;
    s32 slot;
    s32 freeSlot;

    left = volume;
    right = volume;
    if (left < 0) {
        left = 0;
    }
    if (left > 150) {
        left = 150;
    }
    if (right < 0) {
        right = 0;
    }
    if (right > 150) {
        right = 150;
    }
    voice = -1;
    slot = -1;
    for (i = 0; i < 32; i++) {
        if (D_801E0430[i].voice != -1 && D_801E0430[i].owner == owner) {
            voice = D_801E0430[i].voice;
            slot = i;
        }
    }
    if (slot == -1) {
        voice = func_80017EDC(sound, left, right, 0, 0, pitch);
        if (voice != -1) {
            freeSlot = -1;
            for (i = 0; i < 32; i++) {
                if (D_801E0430[i].voice == voice) {
                    D_801E0430[i].timer = 8;
                    D_801E0430[i].vol = pitch;
                    D_801E0430[i].target = pitch;
                    D_801E0430[i].delay = delay;
                    D_801E0430[i].owner = owner;
                    return (left + right) / 2;
                }
                if (D_801E0430[i].voice == -1) {
                    freeSlot = i;
                }
            }
            if (freeSlot != -1) {
                D_801E0430[freeSlot].voice = voice;
                D_801E0430[freeSlot].timer = 8;
                do {
                D_801E0430[freeSlot].vol = pitch;
                D_801E0430[freeSlot].target = pitch;
                } while (0);
                D_801E0430[freeSlot].delay = delay;
                D_801E0430[freeSlot].owner = owner;
            }
        }
    } else {
        D_801E0430[slot].target = pitch;
        if (D_801E0430[slot].delay > 0) {
            D_801E0430[slot].delay--;
        } else {
            D_801E0430[slot].delay = delay;
            D_801E0430[slot].target = pitch;
        }
        if (D_801E0430[slot].vol < D_801E0430[slot].target) {
            D_801E0430[slot].vol += 0x40;
        }
        if (D_801E0430[slot].vol > D_801E0430[slot].target) {
            D_801E0430[slot].vol -= 0x40;
        }
        func_80017E08(D_801E0430[slot].voice, left, right, D_801E0430[slot].vol);
        D_801E0430[slot].voice = voice;
        D_801E0430[slot].timer = 8;
    }
    return (left + right) / 2;
}

