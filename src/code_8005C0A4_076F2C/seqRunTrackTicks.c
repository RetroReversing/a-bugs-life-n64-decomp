#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_80066274 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D2C0 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003D374 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80013D44 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FCF34 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081E14 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80028F68 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E63B4 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024838 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B064 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073470 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E594 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80092E70 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C480 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BEB34 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009B754 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003D6E4 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088AE0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006B874 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089580 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800671D4 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006EEE0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008F24C_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D1D0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019D330 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to chanStepModA in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008F830 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088E44 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800351A0 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8007EBA4 in Army Men Sarge (matched), with its names changed by decompdecomp */
/* identical to func_80097604 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005D080 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80066E90 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008ED20 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* Advances a sequence track by one tick step, reading the next command byte when its delay expires */ void seqRunTrackTicks(void *arg0)
{
    s8 *track = arg0;
    u16 delay;
    u8 *p;
    u8 cmd;
    u16 delayHi;

    do {
        *(s32 *)(track + 0x14) = *(s32 *)(track + 0x14) + 0x100;
        delay = *(u16 *)(track + 0xA2) - 1;
        *(u16 *)(track + 0xA2) = delay;
        if (delay == 0) {
            cmd = *(*(u8 **)(track + 0x38))++;
            if (cmd >= 0x80) {
                *(u8 *)(track + 0xBC) = cmd & 0x7F;
                cmd = *(*(u8 **)(track + 0x38))++;
                if (cmd >= 0x80) {
                    delayHi = (cmd & 0x7F) << 8;
                    *(u16 *)(track + 0xA2) = delayHi;
                    *(u16 *)(track + 0xA2) += *(*(u8 **)(track + 0x38))++ + 2;
                } else {
                    *(u16 *)(track + 0xA2) = cmd + 2;
                }
            } else {
                *(u8 *)(track + 0xBC) = cmd;
                *(u16 *)(track + 0xA2) = 1;
            }
        }
    } while (*(s32 *)(track + 0x14) - *(s32 *)(track + 0xC) < 0);
}

