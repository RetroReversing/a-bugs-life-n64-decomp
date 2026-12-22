#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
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

s32 resetSoundVoices();
s32 setVoiceChannelsForOwner();
extern s32 musFadeSeqId;
extern s32 trackChangeDelay;
extern s32 voiceHandles;
extern s32 gMusFadeStep;

/* Once the track-change delay has run out, releases every music voice handle and starts the fade-out of the fading owner. */ /* When no track change is pending, releases every music voice handle and starts the fade-out of the fading owner. */ void releaseTrackVoices(void) {
    char *handlePtr;
    s32 handle;
    s32 i;

    if (trackChangeDelay == 0) {
        i = 0;
        handlePtr = &voiceHandles;
        do {
            handle = *(s32 *)handlePtr;
            if (handle != 0) {
                setVoiceChannelsForOwner(handle, 3);
                *(s32 *)handlePtr = 0;
            }
            i += 1;
            handlePtr += 4;
        } while (i < 0x13C);
        resetSoundVoices();
        if (musFadeSeqId != 0) {
            setVoiceChannelsForOwner(musFadeSeqId, 3);
            gMusFadeStep = -0x20;
            trackChangeDelay = 0x10;
        }
    }
}

