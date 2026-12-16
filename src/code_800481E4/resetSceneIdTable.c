#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void fillBytes(s8 *, u8, s32); /* matched callee */
extern s32 sceneIdLast;
extern s8 sceneIdTable;
extern s32 D_801C5738;
extern s32 D_801ECDDC;

/* Fills the 256-entry scene ID table with 0xFF (no entry), resets the last-ID marker to -1, and points the scene sub-block at the scene data base plus 0x114. */ void resetSceneIdTable(void) {
    fillBytes(&sceneIdTable, 0xFF, 0x100);
    sceneIdLast = -1;
    D_801ECDDC = D_801C5738 + 0x114;
}

