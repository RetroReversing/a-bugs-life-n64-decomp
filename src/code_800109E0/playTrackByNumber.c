#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern char D_80082960[];
extern char D_80082974[];
extern char D_80082984[];
extern char D_80082998[];
extern char D_800829A8[];
extern char D_800829B8[];
extern int musFadeSeqId, D_80084B30, D_80084B34, D_80084B38, nextTrackNum, trackChangeDelay;
extern int musFadeLevel, gMusFadeStep, D_801DD410;
extern void applyMusicVolume(void);
extern void releaseTrackVoices(void);
extern int startSeqAndQueueEvent(int);
extern int setVoiceParamByOwner(int, int);
extern int setVoiceChannelsByOwner(int, int);
extern void loadFontFile(char *, int);
extern int setVoiceChannelVolume(int, int);

struct B { char c[17]; };

/* Chooses the tune file for a track number (two-digit names for 0-15, fixed files for 16-21), loads it, and restarts playback unless music is paused or suspended */ void playTrackByNumber(int trackNum) {
    struct B trackPath = *(struct B *)D_80082960;
    char *trackFile;
    int bankIdx;
    if (trackNum < 0x17) {
        if (trackChangeDelay != 0) {
            nextTrackNum = trackNum;
            return;
        }
        if (musFadeSeqId != 0) {
            releaseTrackVoices();
            nextTrackNum = trackNum;
            return;
        }
        if (trackNum > 0) {
            trackNum = trackNum - (trackNum >= 0x10);
        } else {
            trackNum = -trackNum;
        }
        switch (trackNum) {
        default:
            if ((unsigned)(trackNum - 1) >= 0xF) goto done;
            trackFile = trackPath.c;
            bankIdx = D_801DD410;
            trackPath.c[10] = trackNum / 10 + 0x30;
            trackPath.c[11] = trackNum % 10 + 0x30;
            goto call;
        case 16: bankIdx = D_801DD410; trackFile = D_80082974; goto call;
        case 17: bankIdx = D_801DD410; trackFile = D_80082984; goto call;
        case 18: bankIdx = D_801DD410; trackFile = D_80082998; goto call;
        case 19: bankIdx = D_801DD410; trackFile = D_800829A8; goto call;
        case 20:
        case 21: bankIdx = D_801DD410; trackFile = D_800829B8;
        }
    call:
        loadFontFile(trackFile, bankIdx);
    done:
        musFadeSeqId = startSeqAndQueueEvent(D_801DD410);
        musFadeLevel = 0x80;
        gMusFadeStep = 0;
        applyMusicVolume();
        if (musFadeSeqId != 0) {
            setVoiceParamByOwner(musFadeSeqId, musFadeLevel);
            setVoiceChannelVolume(musFadeSeqId, D_80084B30);
            setVoiceChannelsByOwner(musFadeSeqId, D_80084B34);
        }
        D_80084B38 = trackNum;
        nextTrackNum = 0;
    }
}

