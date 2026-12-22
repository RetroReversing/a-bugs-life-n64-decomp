#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_8008D2D8 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in readSeqEnvelopeIndex in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct H8C7C8B { u8 pad0[0x18]; s32 f18; } H8C7C8B;
typedef struct H8C7C8A { u8 pad0[0x74]; H8C7C8B *f74; } H8C7C8A;
extern s32 readSeqEnvelopeHeader();

/* Reads an envelope index (one byte, or two when the high bit is set) from the sequence bytes and loads that envelope's 7-byte entry; returns the byte after the index. */ /* Reads an envelope index (one byte, or two when the high bit is set) from the sequence bytes and loads that envelope's 7-byte entry; returns the byte after the index. */ u8 *readSeqEnvelopeIndex(H8C7C8A *seqState, u8 *cursor) {
    u32 envIndex;

    envIndex = *cursor++;
    if (envIndex & 0x80) {
        envIndex &= 0x7F;
        envIndex <<= 8;
        envIndex |= *cursor++;
    }
    readSeqEnvelopeHeader(seqState, seqState->f74->f18 + envIndex * 7);
    return cursor;
}


