#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80088F08 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* identical to func_800976C8 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007EC68 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80035264 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801882EC in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005D144 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098F68 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80066338 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003D438 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80013E08 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FCFF8 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003D7A8 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081ED8 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002902C in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E6478 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800248FC in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CFB84 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B128 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E658 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80092F34 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C544 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009B818 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088BA4 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006B938 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089644 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067298 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceVoiceSequence in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* Advances an audio voice's sequence: reads the next volume step from its byte stream and sets how many ticks it lasts, looping until the voice is past its end position. */ void func_8007BFF0(void *arg0)
{
    s8 *voice = arg0;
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

