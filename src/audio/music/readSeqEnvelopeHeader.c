#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80089CAC in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* identical to func_8007FA0C in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009846C in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in readSeqEnvelope in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x58];
    f32 slope[3];
    s32 stepTicks;
    u8 pad68[0xBF - 0x68];
    u8 divisor;
    u8 level[3];
    u8 padC3[3];
    u8 length[3];
} SeqEnvelope;

/* Reads one envelope's header from the sequence bytes: a divisor, then three (length, level) segments, each with its slope. Returns the byte after the header. */
/* Reads one envelope's header from the sequence bytes: a divisor, then three (length, level) segments, each with its slope. Returns the byte after the header. */ u8 *readSeqEnvelopeHeader(SeqEnvelope *envelope, u8 *seqBytes) {
    u8 segmentLength;
    s32 level;

    segmentLength = *seqBytes++;
    if (segmentLength == 0) {
        segmentLength = 1;
    }
    envelope->divisor = segmentLength;
    envelope->stepTicks = 0x400 / segmentLength;
    envelope->level[0] = *seqBytes++;
    segmentLength = *seqBytes++;
    envelope->length[0] = segmentLength;
    level = *seqBytes++;
    envelope->level[1] = level;
    envelope->slope[0] = (1.0 / (f32)segmentLength) * (f32)(level - envelope->level[0]);
    segmentLength = *seqBytes++;
    envelope->length[1] = segmentLength;
    level = *seqBytes++;
    envelope->level[2] = level;
    envelope->slope[1] = (1.0 / (f32)segmentLength) * (f32)(level - envelope->level[1]);
    segmentLength = *seqBytes++;
    envelope->length[2] = segmentLength;
    envelope->slope[2] = 1.0 / (f32)segmentLength;
    return seqBytes;
}
