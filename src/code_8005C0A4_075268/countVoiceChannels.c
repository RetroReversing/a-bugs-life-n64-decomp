#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80087798 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* identical to func_80186B28 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8005410C in GEX: ENTER THE GECKO (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8007D4F8 in Army Men Sarge (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80065ECC in DESTRUCT DERBY (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80095F58 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in countVoiceChannels in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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

extern s32 musChannelCount;
extern u8 *musChannels;

/* Counts the music voice channels whose sound id (field at +0x44) equals soundId; returns 0 for soundId 0. */ /* Counts the voice channels whose +0x44 field equals soundId; returns 0 for soundId 0. */ s32 countVoiceChannels(s32 soundId) {
    u8 *channel;
    s32 count;
    s32 channelIndex;

    if (soundId == 0) {
        return 0;
    }
    channelIndex = 0;
    channel = musChannels;
    count = 0;
    for (; channelIndex < musChannelCount; channelIndex++) {
        if (*(s32 *)(channel + 68) == soundId) {
            count++;
        }
        channel += 316;
    }
    return count;
}

