#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to alLoadNew in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045894 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLoadNew in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLoadNew in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLoadNew in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 alFilterInit(void *a0, void *fn2, void *fn3, s32 n4);
s32 alHeapDBAlloc(s32, s32, s32, s32, s32);
extern void *D_800802A0;
extern void *alLoadParam;

/* Initialises an audio load object: sets up its filter, allocates two heap buffers of heapBytes, runs the arg1 callback to fill the source state, and clears the counters. */ void alLoadNew(void *load, s32 (*arg1)(void *), s32 heapBytes) {
    alFilterInit(load, &D_800802A0, &alLoadParam, 0);
    *(s32 *)((s8 *)load + 0x14) = alHeapDBAlloc(0, 0, heapBytes, 1, 0x20);
    *(s32 *)((s8 *)load + 0x18) = alHeapDBAlloc(0, 0, heapBytes, 1, 0x20);
    *(s32 *)((s8 *)load + 0x30) = arg1((s8 *)load + 0x34);
    *(s32 *)((s8 *)load + 0x3C) = 0;
    *(s32 *)((s8 *)load + 0x40) = 1;
    *(s32 *)((s8 *)load + 0x44) = 0;
}

