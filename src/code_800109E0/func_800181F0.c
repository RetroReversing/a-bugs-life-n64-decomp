#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 applyMusicVolume();
s32 playTrackByNumber(s32);
s32 setVoiceParamByOwner(s32, s32);
s32 queueMusicEvent(s32);
extern s32 musFadeSeqId;
extern s32 volumeFadeStep;
extern s32 trackChangeDelay;
extern s32 nextTrackNum;
extern s32 musFadeLevel;
extern s32 gMusFadeStep;

/* Music tick: advances the counter in volumeFadeStep, counts trackChangeDelay down and starts
 * nextTrackNum when it reaches zero, then ramps musFadeLevel by gMusFadeStep for
 * musFadeSeqId. The fade stops at the bottom and clamps at 0x80. */
void func_800181F0(void) {
    if (volumeFadeStep < 0x10) {
        volumeFadeStep += 1;
        applyMusicVolume();
        if (volumeFadeStep == 0) {
            volumeFadeStep = -1;
        }
    }
    if (trackChangeDelay != 0) {
        trackChangeDelay--;
        musFadeSeqId = 0;
    }
    if (trackChangeDelay == 0 && nextTrackNum != 0) {
        playTrackByNumber(nextTrackNum);
        gMusFadeStep = 0x20;
    }
    if (gMusFadeStep != 0 && musFadeSeqId != 0) {
        musFadeLevel += gMusFadeStep;
        if (musFadeLevel < 0 && trackChangeDelay == 0) {
            queueMusicEvent(musFadeSeqId);
            musFadeLevel = 0;
            gMusFadeStep = 0;
        }
        if (musFadeLevel >= 0x81) {
            musFadeLevel = 0x80;
            gMusFadeStep = 0;
        }
        if (musFadeSeqId != 0) {
            setVoiceParamByOwner(musFadeSeqId, musFadeLevel);
        }
    }
}

