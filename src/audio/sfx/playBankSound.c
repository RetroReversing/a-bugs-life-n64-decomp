#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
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

s32 playDynVoice(void *, s32, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 gVoiceBankTag;
extern void *currentVoiceBank;
extern void *pendingVoiceBank;

/* Plays soundId from the pending voice bank (falling back to the current one), on a dynamic voice at default priority, and clears the pending state. */
s32 playBankSound(s32 soundId) {
    s32 voice;
    void *seqData;

    seqData = pendingVoiceBank;
    if (seqData == NULL) {
        seqData = currentVoiceBank;
        if (seqData == NULL) {
            gVoiceBankTag = 0;
            return 0;
        }
        goto block_4;
    }
    pendingVoiceBank = NULL;
block_4:
    if (gVoiceBankTag == 0) {
        gVoiceBankTag = M2C_FIELD(seqData, s32 *, 0x10);
    }
    voice = playDynVoice(seqData, soundId, 0x80, 0x80, -1);
    gVoiceBankTag = 0;
    return voice;
}
