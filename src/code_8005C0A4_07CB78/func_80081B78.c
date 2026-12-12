#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to func_80068CBC in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EC08 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003FD2C in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001670C in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FFA1C in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800848FC in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B89C in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E8D7C in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002716C in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090368 in PUZZLE LEAGUE N64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002DAAC in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074DB8 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080F3C in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099D4C in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EE3C in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C575C in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009E30C in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004312C in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B49C in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006E23C in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A11C8 in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C26C in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069C1C in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070828 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800909B8_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002FC8C in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019FE3C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to memmoveBytes in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091838 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B92C in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008168C in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009A0EC in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005FB8C in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006DD6C in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090D28 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
void func_80081B78(u8 *arg0, u8 *arg1, s32 arg2) {
    if (arg1 < arg0) {
        arg0 += arg2;
        arg1 += arg2;
        while (--arg2 != -1) {
            *--arg0 = *--arg1;
        }
    } else {
        while (--arg2 != -1) {
            *arg0++ = *arg1++;
        }
    }
}


