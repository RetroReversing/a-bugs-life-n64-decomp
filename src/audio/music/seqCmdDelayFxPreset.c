#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8008A554 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* identical to func_800802B4 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098D14 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in seqCmdDelayFxPreset in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
extern s32 D_80091944;
void applyDelayFxPreset();

/* Sequence command: reads a delay FX preset index from the stream and applies it when D_80091944 is 1; returns the advanced cursor. */ /* Sequence command: reads a preset index byte from the stream and applies that delay FX preset when D_80091944 is 1. Returns the advanced cursor. */ u8 *seqCmdDelayFxPreset(s32 unusedChannel, u8 *cursor) {
    u8 presetIndex;

    presetIndex = *cursor++;
    if (D_80091944 == 1) {
        applyDelayFxPreset(presetIndex);
    }
    return cursor;
}


