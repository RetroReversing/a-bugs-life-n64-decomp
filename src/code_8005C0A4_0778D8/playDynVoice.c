#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_8009019C in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in playDynVoice in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct DynVoice {
    s32 x0;
    s32 used;       /* 0x04 */
    u8 pad08[0x40];
    s32 prio;       /* 0x48 */
    u8 pad4C[0x2C];
    s32 active;     /* 0x78 */
    u8 pad7C[0xC0];
} DynVoice;

extern s32 musChannelCount;
extern DynVoice *dynVoices;
s32 startVoiceSeq(DynVoice *voice, void *seqData, s32 seqIndex, s32 layerIndex, s32 voiceParam, s32 prio);

/* Plays a sequence on a free dynamic voice, or steals the lowest-priority active voice whose priority is below reqPrio; reqPrio -1 uses the entry's default. */
s32 playDynVoice(u8 *seqData, s32 entryIdx, s32 layerIndex, s32 voiceParam, s32 reqPrio) {
    DynVoice *victim;
    DynVoice *voice;
    s32 voiceIdx;
    s32 lowestPrio;

    if (reqPrio == -1) {
        reqPrio = *(s32 *)(seqData + (entryIdx << 3) + 0x1C);
    }
    lowestPrio = reqPrio + 1;
    voiceIdx = 4;
    voice = dynVoices;
    for (; voiceIdx < musChannelCount; voiceIdx++, voice++) {
        if (voice->used == 0) {
            return startVoiceSeq(voice, seqData, entryIdx, layerIndex, voiceParam, reqPrio);
        }
        if (voice->active != 0 && voice->prio < lowestPrio) {
            lowestPrio = voice->prio;
            victim = voice;
        }
    }
    if (lowestPrio < reqPrio) {
        return startVoiceSeq(victim, seqData, entryIdx, layerIndex, voiceParam, reqPrio);
    }
    return 0;
}

