#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void alSynSetPan(void *synth, void *voice, s32 pan);
void alSynSetVol(void *synth, void *voice, s16 vol, s32 t);
extern u8 *musVoicePool;
extern s32 musFrameUsec;
extern u16 gMasterVolume0;
extern u16 gMasterVolume1;
extern u8 gMusSynth[];

/* Recomputes one voice's volume and pan from its channel and master levels, and
   sends each to the synth only when it has changed. */
void updateChannelVolumePan(u8 *channel, s32 voiceIndex) {
    u32 volume;
    u32 masterVol;

    volume = (u32) (channel[0xBC] * channel[0xC4] * channel[0xBB] * *(s16 *) (channel + 0x9E)) >> 13;
    if (volume > 0x7FFF) {
        volume = 0x7FFF;
    }
    if (*(s32 *) (channel + 0x78) == 0) {
        masterVol = gMasterVolume1;
    } else {
        masterVol = gMasterVolume0;
    }
    volume *= masterVol;
    volume >>= 15;
    if (*(s32 *) (channel + 0x10) != -1) {
        volume = (volume * *(s32 *) (channel + 0x10)) / *(u32 *) (channel + 0x1C);
    }
    if (volume != *(u16 *) (channel + 0xA0)) {
        *(u16 *) (channel + 0xA0) = volume;
        alSynSetVol(gMusSynth, musVoicePool + voiceIndex * 0x1C, volume, musFrameUsec);
    }
    volume = ((channel[0xBD] * *(s16 *) (channel + 0xB0)) >> 7) & 0x7F;
    if (volume != channel[0xBE]) {
        channel[0xBE] = volume;
        alSynSetPan(gMusSynth, musVoicePool + voiceIndex * 0x1C, volume);
    }
}

