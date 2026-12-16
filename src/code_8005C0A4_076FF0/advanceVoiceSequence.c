#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* Advances an audio voice's sequence: reads the next volume step from its byte stream and sets how many ticks it lasts, looping until the voice is past its end position. */
void advanceVoiceSequence(s8 *voice)
{
    u16 ticksLeft;
    u8 byte;
    u16 highByte;
    f32 level;

    do {
        *(s32 *)(voice + 0x18) = *(s32 *)(voice + 0x18) + 0x100;
        ticksLeft = *(u16 *)(voice + 0xA4) - 1;
        *(u16 *)(voice + 0xA4) = ticksLeft;
        if (ticksLeft == 0) {
            byte = *(*(u8 **)(voice + 0x34))++;
            if (byte >= 0x80) {
                level = (f32)(byte & 0x7F) - 64.0;
                *(f32 *)(voice + 0x70) = level;
                *(f32 *)(voice + 0x24) = level * *(f32 *)(voice + 0x6C);
                byte = *(*(u8 **)(voice + 0x34))++;
                if (byte >= 0x80) {
                    highByte = (byte & 0x7F) << 8;
                    *(u16 *)(voice + 0xA4) = highByte;
                    *(u16 *)(voice + 0xA4) += *(*(u8 **)(voice + 0x34))++ + 2;
                } else {
                    *(u16 *)(voice + 0xA4) = byte + 2;
                }
            } else {
                level = (f32)byte - 64.0;
                *(f32 *)(voice + 0x70) = level;
                *(f32 *)(voice + 0x24) = level * *(f32 *)(voice + 0x6C);
                *(u16 *)(voice + 0xA4) = 1;
            }
        }
    } while (*(s32 *)(voice + 0x18) - *(s32 *)(voice + 0xC) < 0);
}

