#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8008F154 in HERCULES (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in chanStartVoice in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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

M2C_UNK alSynStartVoice(M2C_UNK *, s32, s32);       /* extern */
M2C_UNK alSynStopVoice(M2C_UNK *, s32);             /* extern */
extern s32 musVoicePool;
extern M2C_UNK gMusSynth;

typedef struct {
    u8 pad00[8];
    s32 pendingValue;   /* 0x08 */
    u8 padOC[0xC9 - 0x0C];
    u8 isPlaying;       /* 0xC9 */
} SeqChannel;

/* Restarts a sequence channel's synth voice: stops the voice if it is already playing, then starts voiceIndex from the channel's pending value. */
void chanStartVoice(SeqChannel *chan, s32 voiceIndex) {
    if (chan->isPlaying != 0) {
        alSynStopVoice(&gMusSynth, musVoicePool + (voiceIndex * 0x1C));
    }
    chan->isPlaying = 1U;
    alSynStartVoice(&gMusSynth, musVoicePool + (voiceIndex * 0x1C), chan->pendingValue);
    chan->pendingValue = 0;
}

