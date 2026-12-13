#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80095FB0 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in setVoiceParamByOwner in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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

typedef struct E8D72C {
    u8 pad0[0x44];
    s32 f44;
    u8 pad48[0x56];
    s16 f9E;
    u8 padA0[0x13C - 0xA0];
} E8D72C;
extern s32 musChannelCount;
extern E8D72C *musChannels;

/* Sets the parameter on every music voice owned by owner and returns how many voices matched; owner 0 matches nothing. */ /* Sets the parameter on every voice channel owned by owner and returns how many channels matched; owner 0 matches nothing. */ s32 setVoiceParamByOwner(s32 owner, s16 value) {
    E8D72C *voice;
    s32 voiceIndex;
    s32 matchCount;

    if (owner == 0) {
        return 0;
    }
    voiceIndex = 0;
    matchCount = 0;
    voice = musChannels;
    for (; voiceIndex < musChannelCount; voiceIndex++, voice++) {
        if (voice->f44 == owner) {
            voice->f9E = value;
            matchCount++;
        }
    }
    return matchCount;
}

