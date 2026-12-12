#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to func_8008FDB8 in HERCULES (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in resetSeqChannel in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
extern s32 D_80091924;
extern s32 D_8009193C;
extern s32 D_80091940;

/* Resets a sound sequence channel block to its default state: zeroes it, sets default volume, pan, rate and envelope values, and keeps the byte at offset 0xC9. */ void resetSeqChannel(u8 *chan) {
    u8 keptByte;
    u8 *cursor;
    u32 idx;
    s16 rateStep;
    s32 bank;

    keptByte = chan[0xC9];
    *(s32 *) (chan + 0x4) = 0;
    cursor = chan;
    for (idx = 0; idx < 0x13C; idx++) {
        *cursor++ = 0;
    }
    chan[0xCC] = 0xFF;
    chan[0xBE] = 0xFF;
    rateStep = 0x6000 / D_80091924;
    chan[0xD3] = 0x7F;
    chan[0xBC] = 0x7F;
    chan[0xBD] = 0x40;
    chan[0xBF] = 1;
    chan[0xC1] = 0x7F;
    chan[0xC7] = 0xFF;
    chan[0xC2] = 0x7F;
    chan[0xC6] = 1;
    chan[0xC8] = 0xF;
    bank = D_8009193C;
    *(u16 *) (chan + 0xA0) = 0xFFFF;
    *(s16 *) (chan + 0x9A) = 1;
    *(s16 *) (chan + 0xA2) = 1;
    *(f32 *) (chan + 0x28) = 99.9f;
    *(s16 *) (chan + 0xA4) = 1;
    *(s32 *) (chan + 0x10) = -1;
    *(s16 *) (chan + 0x9E) = 0x80;
    *(s16 *) (chan + 0xB0) = 0x80;
    *(f32 *) (chan + 0x6C) = 0.03125f;
    *(f32 *) (chan + 0x58) = 1.0f;
    *(s16 *) (chan + 0x98) = 0x80;
    *(f32 *) (chan + 0x5C) = 0.003921569f;
    *(f32 *) (chan + 0x60) = 0.06666667f;
    *(s16 *) (chan + 0xA8) = rateStep;
    *(s16 *) (chan + 0x9C) = rateStep;
    if (bank == 0) {
        bank = D_80091940;
    }
    *(s32 *) (chan + 0x7C) = bank;
    chan[0xC9] = keptByte;
}

