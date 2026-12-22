#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    u16 button;
    s8 stick_x;
    s8 stick_y;
} PadData;

typedef struct {
    u8 pad0[0x60];
    u64 time;
} FrameInfo;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Entry85CC0;

PadData **pollControllers(s32);
void setScreenFadeTarget(s32, s32, s32, s32);
void expireSoundVoices(void);
u64 unsignedDiv64(u64, u64);
u64 osGetTime(void);
s32 osRecvMesg(void *, void *, s32);
extern s32 frameCounter;
extern s32 frameBufferIndex;
extern s32 D_80084250;
extern s32 D_80084254;
extern u8 D_80084258[];
extern u8 D_80084278[];
extern u8 D_80084298[];
extern u8 D_800842B8[];
extern s32 controllerPakState;
extern s32 volumeFadeStep;
extern Entry85CC0 D_80085CC0[];
extern PadData **D_80092330;
extern s32 D_80092CE8;
extern s32 animFrameStep;
extern u16 padButtonsPrev;
extern s32 D_801BE0E0;
extern u16 D_801C1BA4;
extern s32 D_801C1BC0;
extern u16 D_801C2332;
extern s32 D_801C235C;
extern s32 D_801C43F8;
extern s32 stickX;
extern s32 stickY;
extern s32 D_801C4A88;
extern FrameInfo *curGfxTask;
extern s32 D_801D1A90;
extern u16 padButtonsCur;
extern s32 D_801DD004;
extern u16 D_801DDC80;
extern s32 D_801E1788;
extern u32 D_801EA268;
extern FrameInfo D_801EB4C8[];
extern s32 D_801ECDE8;
extern s32 D_801ECDEC;
extern s32 D_801ECDF0;

/* Waits for the display retraces the frame needs, then reads the controller into the button and stick state and updates the held-button repeat. */
void pollFrameInput(s32 syncMode, s32 minRetraces) {
    s16 *retraceMsg;
    s32 retraceCount;
    s32 syncState;
    s32 timeVal;
    s32 msgType;

    retraceMsg = 0;
    timeVal = (s32) osGetTime() / 256;
    retraceCount = 0;
    D_801ECDE8 = timeVal - D_801ECDEC;
    D_801ECDEC = timeVal;
    D_80084254 = 2;
    syncState = frameCounter < 2;
    do {
        if (osRecvMesg(&D_801C1BC0, &retraceMsg, 1) != -1) {
            do {
                msgType = *retraceMsg;
                if (msgType == 1) {
                    retraceCount++;
                    if (syncState == 1) {
                        D_80084254 = retraceCount;
                        syncState = 2;
                    }
                    if (syncMode == 1 && retraceCount >= 0x10) {
                        retraceCount = 0;
                        if (frameCounter == 0 || --frameCounter == 0) {
                            syncState = 1;
                        }
                    }
                } else if (msgType == 2) {
                    syncState = 1;
                    frameCounter--;
                    if (syncMode == 1) {
                        syncState = frameCounter == 0;
                    }
                    if (syncMode == 2) {
                        syncState = 2;
                    }
                    curGfxTask = frameBufferIndex ? &D_801EB4C8[0] : &D_801EB4C8[1];
                    D_801EA268 = unsignedDiv64(curGfxTask->time, 0x100);
                } else if (msgType == 4) {
                    volumeFadeStep = -0x10;
                    setScreenFadeTarget(0, 0, 0, 6);
                    D_801E1788 = 1;
                }
                if (retraceCount != 0 && syncState != 0) {
                    timeVal = osRecvMesg(&D_801C1BC0, &retraceMsg, 0);
                } else {
                    timeVal = osRecvMesg(&D_801C1BC0, &retraceMsg, 1);
                }
            } while (timeVal != -1);
        }
    } while (retraceCount < minRetraces || syncState < 2);
    timeVal = (s32) osGetTime() / 256;
    D_801ECDF0 = timeVal - D_801ECDEC;
    D_801ECDEC = timeVal;
    if (retraceCount >= 0x10 && frameCounter != 0) {
        frameCounter--;
    }
    if (controllerPakState != 5) {
        D_80092330 = pollControllers(4);
        padButtonsPrev = padButtonsCur;
        D_801C1BA4 = D_801DDC80;
        padButtonsCur = 0;
        D_801DDC80 = 0;
        if ((*D_80092330)->button & 0x1000) {
            padButtonsCur = 8;
        }
        if ((*D_80092330)->button & 0x8000) {
            padButtonsCur |= 0x4000;
        }
        if ((*D_80092330)->button & 0x4000) {
            padButtonsCur |= 0x8000;
        }
        if ((*D_80092330)->button & 0x2000) {
            padButtonsCur |= 0x1000;
        }
        if ((*D_80092330)->button & 0x10) {
            padButtonsCur |= 0x300;
        }
        if ((*D_80092330)->button & 8) {
            padButtonsCur |= 0x400;
        }
        if ((*D_80092330)->button & 1) {
            padButtonsCur |= 2;
        }
        if ((*D_80092330)->button & 2) {
            padButtonsCur |= 4;
        }
        if ((*D_80092330)->button & 0x20) {
            padButtonsCur |= 1;
        }
        if (((*D_80092330)->button & 4) && D_801BE0E0 == 0) {
            D_801C235C = 1;
            D_801D1A90 ^= 1;
        }
        if ((*D_80092330)->button & 0x800) {
            D_801DDC80 |= 8;
        }
        if ((*D_80092330)->button & 0x400) {
            D_801DDC80 |= 4;
        }
        if ((*D_80092330)->button & 0x200) {
            D_801DDC80 |= 2;
        }
        if ((*D_80092330)->button & 0x100) {
            D_801DDC80 |= 1;
        }
        {
            s32 stickXVal = (*D_80092330)->stick_x;
            if (stickXVal > 10) {
                stickXVal = (stickXVal - 10) << 10;
            } else if (stickXVal < -10) {
                stickXVal = (stickXVal + 10) << 10;
            } else {
                stickXVal = 0;
            }
            stickX = stickXVal;
        }
        {
            s32 stickYVal = (*D_80092330)->stick_y;
            if (stickYVal > 10) {
                stickYVal = (stickYVal - 10) << 10;
            } else if (stickYVal < -10) {
                stickYVal = (stickYVal + 10) << 10;
            } else {
                stickYVal = 0;
            }
            stickY = stickYVal;
        }
        if (stickX < -0x1800) {
            padButtonsCur |= 0x80;
        }
        if (stickX > 0x1800) {
            padButtonsCur |= 0x20;
        }
        if (stickY < -0x1800) {
            padButtonsCur |= 0x40;
        }
        if (stickY > 0x1800) {
            padButtonsCur |= 0x10;
        }
        D_801DD004 = 1;
    } else {
        padButtonsCur = 0;
        padButtonsPrev = 0;
        D_801DDC80 = 0;
        D_801C1BA4 = 0;
    }
    if (D_80084254 >= animFrameStep && D_80084254 < 6) {
        animFrameStep = D_80084254;
        D_80084250 = D_80084254 * 2;
    }
    if (D_801BE0E0 != 0) {
        animFrameStep = 3;
        D_80084250 = 3;
    }
    if (D_80084250 != 0) {
        D_80084250--;
    } else if (animFrameStep > D_80084254) {
        animFrameStep--;
        D_80084250 = 3;
    }
    do { if (D_801BE0E0 == 0) {
        if (D_80092CE8 != 0) {
            Entry85CC0 *entries = D_80085CC0;
            s32 entryIdx = D_801C2332 & 0xFF;
            D_80092CE8--;
            if (entries[entryIdx].unk0 < D_801C4A88) {
                D_801DDC80 |= 1;
                D_801C1BA4 ^= 0xFFFE;
            }
            if (entries[entryIdx].unk0 > D_801C4A88) {
                D_801DDC80 |= 2;
                D_801C1BA4 ^= 0xFFFD;
            }
            {
                s32 *unkBase = &entries->unkC;
                s32 *zVal = &unkBase[entryIdx * 4];
                if (*zVal < D_801C43F8) {
                    D_801DDC80 |= 8;
                    D_801C1BA4 ^= 0xFFF7;
                }
                if (*zVal > D_801C43F8) {
                    D_801DDC80 |= 4;
                    D_801C1BA4 ^= 0xFFFB;
                }
            }
        }
        if ((D_801DDC80 & 8) && !(D_801C1BA4 & 8)) {
            u16 *bitsPtr = &D_801C2332;
            timeVal = *bitsPtr & 0xFF;
            timeVal = D_80084258[timeVal];
            timeVal |= 0x1000;
            *bitsPtr = timeVal;
        }
        if ((D_801DDC80 & 4) && !(D_801C1BA4 & 4)) {
            u16 *bitsPtr = &D_801C2332;
            timeVal = *bitsPtr & 0xFF;
            timeVal = D_80084278[timeVal];
            timeVal |= 0x1000;
            *bitsPtr = timeVal;
        }
        if ((D_801DDC80 & 2) && !(D_801C1BA4 & 2)) {
            u16 *bitsPtr = &D_801C2332;
            timeVal = *bitsPtr & 0xFF;
            timeVal = D_80084298[timeVal];
            timeVal |= 0x1000;
            *bitsPtr = timeVal;
        }
        if ((D_801DDC80 & 1) && !(D_801C1BA4 & 1)) {
            u16 *bitsPtr = &D_801C2332;
            timeVal = *bitsPtr & 0xFF;
            timeVal = D_800842B8[timeVal];
            timeVal |= 0x1000;
            *bitsPtr = timeVal;
        }
    } } while (0);
    expireSoundVoices();
}
