#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_80090270 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in seqStartChannels in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct Voice8F {
    s32 flags;
    s32 x4;
    u8 pad8[0x2C];
    s32 x34;
    s32 x38;
    u8 pad3C[8];
    s32 x44;
    u8 pad48[0x2C];
    void *x74;
    u8 pad78[8];
    s32 x80;
    u8 pad84[4];
    s32 x88;
    s32 x8C;
    u8 pad90[0x42];
    s8 xD2;
    u8 padD3[0x13C - 0xD3];
} Voice8F;

typedef struct Seq8F {
    u8 pad0[4];
    s32 count;
    u8 pad8[4];
    s32 *xC;
    s32 *x10;
    s32 *x14;
    u8 pad18[0xC];
    s32 x24;
    s32 x28;
} Seq8F;

void resetSeqChannel(Voice8F *);
s32 allocSeqVoice(Seq8F *, s32);
void rebaseNonZeroWords(void *, Seq8F *, s32);
extern Voice8F *musChannels;
extern s32 nextSeqId;
extern s32 gVoiceBankTag;

/* Starts a sequence: sets up its per-track tables on first use, then claims a channel for the sequence and for each active track. Returns the new sequence id. */
s32 seqStartChannels(Seq8F *seq) {
    s32 trackCount;
    s32 seqId;
    s32 track;
    Voice8F *channel;

    trackCount = seq->count;
    if (seq->x28 == 0) {
        seq->x28 = 1;
        rebaseNonZeroWords(&seq->xC, seq, 7);
        rebaseNonZeroWords(seq->xC, seq, trackCount);
        rebaseNonZeroWords(seq->x10, seq, trackCount);
        rebaseNonZeroWords(seq->x14, seq, trackCount);
    }
    seqId = nextSeqId++;
    channel = &musChannels[allocSeqVoice(seq, -1)];
    resetSeqChannel(channel);
    channel->xD2 = 1;
    channel->x74 = seq;
    channel->flags |= 3;
    channel->x4 = channel->x80 = seq->x24;
    channel->x44 = seqId;
    for (track = 0; track < trackCount; track++) {
        if (seq->xC[track] != 0) {
            channel = &musChannels[allocSeqVoice(seq, track)];
            resetSeqChannel(channel);
            channel->xD2 = 1;
            channel->x74 = seq;
            channel->flags |= 1;
            channel->x38 = channel->x8C = seq->x10[track];
            channel->x34 = channel->x88 = seq->x14[track];
            channel->x4 = channel->x80 = seq->xC[track];
            channel->x44 = seqId;
        }
    }
    gVoiceBankTag = 0;
    return seqId;
}

