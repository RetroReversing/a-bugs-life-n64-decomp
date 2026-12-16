#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_8008FDB8 in HERCULES (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in resetSeqChannel in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
extern s32 musFrameRate;
extern s32 gVoiceBankTag;
extern s32 soundBankHandle;

/* Resets a sound sequence channel block to its default state: zeroes it, sets default volume, pan, rate and envelope values, and keeps the byte at offset 0xC9. */ /* Resets a sound sequence channel block to its default state: zeroes it, sets default volume, pan, rate and envelope values, and keeps the byte at offset 0xC9. */ void resetSeqChannel(u8 *channel) {
    u8 keptByte;
    u8 *cursor;
    u32 idx;
    s16 rateStep;
    s32 bank;

    keptByte = channel[0xC9];
    *(s32 *) (channel + 0x4) = 0;
    cursor = channel;
    for (idx = 0; idx < 0x13C; idx++) {
        *cursor++ = 0;
    }
    channel[0xCC] = 0xFF;
    channel[0xBE] = 0xFF;
    rateStep = 0x6000 / musFrameRate;
    channel[0xD3] = 0x7F;
    channel[0xBC] = 0x7F;
    channel[0xBD] = 0x40;
    channel[0xBF] = 1;
    channel[0xC1] = 0x7F;
    channel[0xC7] = 0xFF;
    channel[0xC2] = 0x7F;
    channel[0xC6] = 1;
    channel[0xC8] = 0xF;
    bank = gVoiceBankTag;
    *(u16 *) (channel + 0xA0) = 0xFFFF;
    *(s16 *) (channel + 0x9A) = 1;
    *(s16 *) (channel + 0xA2) = 1;
    *(f32 *) (channel + 0x28) = 99.9f;
    *(s16 *) (channel + 0xA4) = 1;
    *(s32 *) (channel + 0x10) = -1;
    *(s16 *) (channel + 0x9E) = 0x80;
    *(s16 *) (channel + 0xB0) = 0x80;
    *(f32 *) (channel + 0x6C) = 0.03125f;
    *(f32 *) (channel + 0x58) = 1.0f;
    *(s16 *) (channel + 0x98) = 0x80;
    *(f32 *) (channel + 0x5C) = 0.003921569f;
    *(f32 *) (channel + 0x60) = 0.06666667f;
    *(s16 *) (channel + 0xA8) = rateStep;
    *(s16 *) (channel + 0x9C) = rateStep;
    if (bank == 0) {
        bank = soundBankHandle;
    }
    *(s32 *) (channel + 0x7C) = bank;
    channel[0xC9] = keptByte;
}

