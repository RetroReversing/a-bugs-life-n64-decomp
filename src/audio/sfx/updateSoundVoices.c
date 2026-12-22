#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
s32 updateSoundPanning();
extern s16 sndChannelFade;
extern char sndVoiceSlots[];

/* Advances each active sound voice's command stream, calling updateSoundPanning on new steps, then decays the per-channel fade levels. */ void updateSoundVoices(void) {
    char *voices;
    char *slot;
    char *fade;
    s16 voice;
    s16 level;
    s32 i;
    char *timer;
    void **cmdPtr;
    void *cmd;
    s32 lastVoice;

    i = 0;
    lastVoice = -1;
    voices = sndVoiceSlots;
    cmdPtr = voices + 0xC;
    timer = voices + 0x10;
    slot = voices;
    do {
        if (*cmdPtr != NULL) {
            *(s16 *)(slot + 0x10) = (s16) (*(u16 *)timer - 1);
            if ((s16) *(u16 *)timer < 0) {
                cmd = *cmdPtr;
                voice = *(s16 *)((s8 *)cmd + 0);
                if (voice != lastVoice) {
                    updateSoundPanning(voice - 1, *(s16 *)((s8 *)cmd + 2), *(s16 *)((s8 *)cmd + 4), slot);
                    *(u16 *)timer = *(s16 *)((s8 *)cmd + 6) * 2;
                    *cmdPtr += 8;
                } else {
                    *cmdPtr = NULL;
                }
            }
        }
        cmdPtr += 5;
        timer += 0x14;
        i += 1;
        slot += 0x14;
    } while (i < 8);
    i = 0;
    fade = &sndChannelFade;
    do {
        level = *(s16 *)fade;
        if (level > 0) {
            *(s16 *)fade = level - 1;
        }
        i += 1;
        fade += 2;
    } while (i < 0x14);
}

