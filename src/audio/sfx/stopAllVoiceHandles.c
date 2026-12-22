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
extern s32 voiceHandles;

/* Releases every nonzero entry in voiceHandles by stopping its voice channels, clears the slot, then calls resetSoundVoices. */ void stopAllVoiceHandles(void) {
    char *handleSlot;
    s32 handle;
    s32 index;

    index = 0;
    handleSlot = &voiceHandles;
    do {
        handle = *(s32 *)handleSlot;
        if (handle != 0) {
            setVoiceChannelsForOwner(handle, 3);
            *(s32 *)handleSlot = 0;
        }
        index += 1;
        handleSlot += 4;
    } while (index < 0x13C);
    resetSoundVoices();
}

