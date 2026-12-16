#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80098594 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in seqCmdChannelVolume in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct Voice {
    u8 pad0[0x74];
    s32 channel;   /* 0x74 */
    u8 pad78[0x9C - 0x78];
    s16 vol;       /* 0x9C */
    u8 pad9E[0xA8 - 0x9E];
    s16 base;      /* 0xA8 */
    u8 padAA[0x13C - 0xAA];
} Voice;
extern s32 musFrameRate;
extern Voice *musChannels;
extern s32 musChannelCount;

/* Sequence command: scales the volume byte at seq and applies it to the track when its direct flag is set, otherwise to every voice on the track's channel. Returns the advanced sequence pointer. */ /* Sequence command: scales the volume byte at seq and applies it to the track when its direct flag is set, otherwise to every voice on the track's channel. Returns the advanced sequence pointer. */ u8 *seqCmdChannelVolume(u8 *track, u8 *seq) {
    s32 trackVol;
    s32 voiceVol;
    s32 i;
    Voice *voice;

    trackVol = (*seq * 0x6000 / 120) / musFrameRate;
    voiceVol = (trackVol * *(s16 *) (track + 0x98)) >> 7;
    seq++;
    if (*(s32 *) (track + 0x78) != 0) {
        *(s16 *) (track + 0x9C) = trackVol;
    } else {
        voice = musChannels;
        for (i = 0; i < musChannelCount; i++, voice++) {
            if (voice->channel == *(s32 *) (track + 0x74)) {
                voice->base = trackVol;
                voice->vol = voiceVol;
            }
        }
    }
    return seq;
}

