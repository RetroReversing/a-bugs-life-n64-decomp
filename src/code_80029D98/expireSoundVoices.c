#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
s32 musicTick();
s32 setVoiceChannelsForOwner(s32, s32);
extern s32 voiceHandles;
extern s16 soundVoices;
extern s32 D_801E043C;

/* Ticks down each active sound voice's timer; when it runs out, releases the voice's channels, clears its handle and its per-voice state. */ void expireSoundVoices(void) {
    s16 *voiceBase;
    s16 *voice;
    s16 *timer;
    s16 *rec;
    s16 timerVal;
    s32 recOffset;
    s32 noVoice;
    s32 *handleTable;

    noVoice = -1;
    handleTable = &voiceHandles;

    musicTick();
    do {
    voiceBase = &soundVoices;
    voice = voiceBase;
    timer = voiceBase + 0x1;
    rec = voiceBase;
    recOffset = 0;
    } while (0);
    do {
        if (*voice != noVoice) {
            timerVal = *timer;
            if (timerVal != noVoice) {
                (*(s16 *)((s8 *)rec + 2)) = (s16) (timerVal - 1);
                if (*timer <= 0) {
                    setVoiceChannelsForOwner(*(s32 *)((*voice * 4) + (u8 *)handleTable), 1);
                    *(s32 *)((*voice * 4) + (u8 *)handleTable) = noVoice;
                    *voice = noVoice;
                    *(s32 *)((u8 *)&D_801E043C + recOffset) = 0;
                }
            }
        }
        voice += 8;
        timer += 8;
        rec += 8;
        recOffset += 0x10;
    } while ((s32) voice < (s32) (voiceBase + 0x100));
}

