#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to func_8008F1E4 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in updateChannelVolumePan in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
void alSynSetPan(void *synth, void *voice, s32 pan);
void alSynSetVol(void *synth, void *voice, s16 vol, s32 t);
extern u8 *D_80091918;
extern s32 D_80091928;
extern u16 D_8009192C;
extern u16 D_80091930;
extern u8 D_801DDD08[];

/* Recomputes one voice's volume and pan from its channel and master levels, and
   sends each to the synth only when it has changed. */
void updateChannelVolumePan(u8 *chan, s32 voiceIndex) {
    u32 volume;
    u32 masterVol;

    volume = (u32) (chan[0xBC] * chan[0xC4] * chan[0xBB] * *(s16 *) (chan + 0x9E)) >> 13;
    if (volume > 0x7FFF) {
        volume = 0x7FFF;
    }
    if (*(s32 *) (chan + 0x78) == 0) {
        masterVol = D_80091930;
    } else {
        masterVol = D_8009192C;
    }
    volume *= masterVol;
    volume >>= 15;
    if (*(s32 *) (chan + 0x10) != -1) {
        volume = (volume * *(s32 *) (chan + 0x10)) / *(u32 *) (chan + 0x1C);
    }
    if (volume != *(u16 *) (chan + 0xA0)) {
        *(u16 *) (chan + 0xA0) = volume;
        alSynSetVol(D_801DDD08, D_80091918 + voiceIndex * 0x1C, volume, D_80091928);
    }
    volume = ((chan[0xBD] * *(s16 *) (chan + 0xB0)) >> 7) & 0x7F;
    if (volume != chan[0xBE]) {
        chan[0xBE] = volume;
        alSynSetPan(D_801DDD08, D_80091918 + voiceIndex * 0x1C, volume);
    }
}

