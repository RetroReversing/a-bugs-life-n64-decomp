#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8008E8D0 in EARTHWORM JIM 3D (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in readNoiseNoteBytesB in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* Partial candidate from function #317827580863 in project #74; rechecked locally. */
/* adapted from similar verified C in func_8008A3D8 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* identical to func_80080138 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098B98 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068424 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in FrandNote in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 scaleByNoiseState(s32 scale);

/* Reads two bytes of note data: the first is scaled by a random value and stored at arg0+0xB5, then the second is added and stored there too. Returns the data pointer past both bytes. */
/* Reads two note bytes from noteData: the first is noise-scaled, the second is added to it, and the sum is stored in voice[188]. Returns the pointer past both bytes. */ /* Reads two note bytes from src: the first is scaled by the noise register, the second is added to it, and the sum is stored at state+0xB6; returns the source pointer past both bytes. */ unsigned char *readNoiseNoteBytes(char *voice, unsigned char *noteData) {
    int value = scaleByNoiseState(*noteData++);
    voice[188] = value;
    value += *noteData;
    voice[188] = value;
    return noteData + 1;
}

