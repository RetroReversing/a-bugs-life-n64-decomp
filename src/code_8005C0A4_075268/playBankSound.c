#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8008DE30 in HERCULES (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in playBankSound in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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

s32 playDynVoice(void *, s32, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 D_8009193C;
extern void *D_8009194C;
extern void *D_80091950;

/* Plays soundId from the pending sound bank: takes the bank from D_80091950 (or the fallback D_8009194C), starts it on a dynamic voice at default priority, and clears the pending state. */ /* Plays soundId from the pending sound bank: takes the bank from gBankSeqA (or the fallback gBankSeqB), starts it on a dynamic voice at default priority, and clears the pending state. */ s32 playBankSound(s32 soundId) {
    s32 voice;
    void *seqData;

    seqData = D_80091950;
    if (seqData == NULL) {
        seqData = D_8009194C;
        if (seqData == NULL) {
            D_8009193C = 0;
            return 0;
        }
        goto block_4;
    }
    D_80091950 = NULL;
block_4:
    if (D_8009193C == 0) {
        D_8009193C = M2C_FIELD(seqData, s32 *, 0x10);
    }
    voice = playDynVoice(seqData, soundId, 0x80, 0x80, -1);
    D_8009193C = 0;
    return voice;
}

