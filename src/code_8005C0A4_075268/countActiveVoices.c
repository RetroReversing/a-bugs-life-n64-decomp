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

typedef struct MusChannel {
    s32 unk0;
    s32 inUse;
    u8 pad8[0x70];
    s32 typeFlag;
    u8 pad7C[0x13C - 0x7C];
} MusChannel;
extern s32 musChannelCount;
extern MusChannel *musChannels;

/* Counts the in-use voice channels whose type matches the mask: bit 1 for typeFlag set, bit 2 otherwise. */
s32 countActiveVoices(s32 mask) {
    MusChannel *channel;
    s32 index;
    s32 count;

    count = 0;
    index = 0;
    channel = musChannels;
    for (; index < musChannelCount; index++, channel++) {
        if (channel->inUse == 0) {
            continue;
        }
        if (channel->typeFlag != 0 ? (mask & 1) : (mask & 2)) {
            count++;
        }
    }
    return count;
}
