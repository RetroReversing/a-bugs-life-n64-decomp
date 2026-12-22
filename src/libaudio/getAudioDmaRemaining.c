#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_8006BF00 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005AD90 in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091250 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800925F0 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800999C0 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001A5E0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800091F0 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091560 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077360 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000DDD0 in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004D290 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to writeCop0Status in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009E2D0 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A310 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80071DC0 in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008ED90 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800912A0 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80016620 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026FF0 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800307A0 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80007840 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80061540 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800EF8B0 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095840 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B880 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80036D30 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Reads the audio interface length register (AI_LEN) and returns the DMA bytes still pending. */ s32 getAudioDmaRemaining(void) {
    return *(volatile s32 *)0xA4500004;
}

