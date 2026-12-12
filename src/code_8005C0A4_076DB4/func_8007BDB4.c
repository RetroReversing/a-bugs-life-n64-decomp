#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to func_80066100 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D140 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003D200 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80013BD0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FCDC0 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081CA0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80028DF4 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E6240 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800246C4 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002AEF0 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800732F0 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E420 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80092CFC in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C30C in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BE9C0 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009B5E0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003D570 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008896C in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006B700 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008940C in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067060 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006ED60 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008F0D4_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D05C in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019D1BC in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to chanStepPan in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008F6B8 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088CD0 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007EA30 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097490 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005CF0C in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80066D1C in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003502C in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #158913791768 in project #37; rechecked locally. */
void func_8007BDB4(void *arg0)
{
    u32 a1;
    u32 t;
    u32 c1;
    u32 c2;
    u8 a2;

    a2 = *((u8 *) (((s8 *) arg0) + 0xD4));
    do
    {
        a1 = *((u8 *) (((s8 *) arg0) + 0xD9)) + a2;
        *((s32 *) (((s8 *) arg0) + 0x94)) = *((s32 *) (((s8 *) arg0) + 0x94)) + 0x100;
        if (a1 < 0x40)
        {
            *((u8 *) (((s8 *) arg0) + 0xD9)) = a1;
        }
        else
        {
            t = a1 & 0x3F;
            a1 = a1 >> 6;
            *((u8 *) (((s8 *) arg0) + 0xD9)) = t;
            if (*((u8 *) (((s8 *) arg0) + 0xDA)) == 0)
            {
                u32 v = *((u8 *) (((s8 *) arg0) + 0xBD)) + a1;
                *((u8 *) (((s8 *) arg0) + 0xBD)) = v;
                v = v & 0xFF;
                if (v >= 0x80)
                {
                    *((u8 *) (((s8 *) arg0) + 0xBD)) = 0x7F;
                    *((u8 *) (((s8 *) arg0) + 0xDA)) = 1;
                }
            }
            else
            {
                u32 v = *((u8 *) (((s8 *) arg0) + 0xBD)) - a1;
                *((u8 *) (((s8 *) arg0) + 0xBD)) = v;
                v = v & 0xFF;
                c1 = v >= 0x80;
                c2 = v == 0;
                if (c1 | c2)
                {
                    *((u8 *) (((s8 *) arg0) + 0xBD)) = 0;
                    *((u8 *) (((s8 *) arg0) + 0xDA)) = 0;
                }
            }
        }
    }
    while (*((s32 *) (((s8 *) arg0) + 0x94)) - *((s32 *) (((s8 *) arg0) + 0xC)) < 0);
}

