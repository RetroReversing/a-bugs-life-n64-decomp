#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_80077D10 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001CC80 in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009E700 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ABE70 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80084FD0 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D440 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097DA0_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80055620 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80012590 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009E4A0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082F30 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013B098 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80066F60 in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025480 in WCW BACKSTAGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80001818 in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051D20 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005FD90 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C6C0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098080 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80033B80 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B7B60 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F110 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FE230 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A3180 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E6950 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero while the RDP DMA engine is busy (DP_STATUS bit 0x100). */ s32 osDpIsDmaBusy(void) {
  s32 temp;
    temp = *(volatile s32 *)0xA410000C & 0x100;
    return temp != 0;
}

