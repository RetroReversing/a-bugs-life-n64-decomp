#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80080F08 in CARMAGEDDON64 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8007D2F8 in Army Men Sarge (matched), with its names changed by decompdecomp */
/* identical to func_800655A8 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to fadeVoiceChannels in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct VoiceChannel {
    s32 flags;
    s32 active;
    u8 pad8[8];
    s32 pendingFade;
    u8 pad14[8];
    s32 fadeTime;
    u8 pad20[0x58];
    s32 loops;
    u8 pad7C[316 - 0x7C];
} VoiceChannel;
extern s32 musChannelCount;
extern VoiceChannel *musChannels;

/* Starts a fade on every active voice channel whose type matches typeMask: looping channels use bit 0, one-shot channels use bit 1. A channel that is already playing is stopped instead of fading. */
/* Starts a fade on every active voice channel whose type matches typeMask: looping channels use bit 0, one-shot channels use bit 1. A channel that is already fading out is stopped instead. */ void fadeVoiceChannels(s32 typeMask, s32 fadeFrames) {
    VoiceChannel *channel;
    s32 i;
    s32 fadeDuration;

    fadeDuration = fadeFrames;
    if (fadeFrames == 0) {
        fadeDuration = 1;
    }
    channel = musChannels;
    for (i = 0; i < musChannelCount; i++, channel++) {
        if (channel->loops != 0 ? (typeMask & 1) == 0 : (typeMask & 2) == 0) {
            continue;
        }
        if (channel->active != 0 && channel->pendingFade == -1) {
            if (channel->flags & 1) {
                channel->fadeTime = 1;
                channel->pendingFade = 0;
                channel->flags &= ~1;
            } else {
                channel->fadeTime = fadeDuration;
                channel->pendingFade = fadeFrames;
            }
        }
    }
}

