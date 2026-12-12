#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to func_8008D2D8 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in readSeqEnvelopeIndex in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct H8C7C8B { u8 pad0[0x18]; s32 f18; } H8C7C8B;
typedef struct H8C7C8A { u8 pad0[0x74]; H8C7C8B *f74; } H8C7C8A;
extern s32 func_800795DC();

/* Reads an envelope index (one byte, or two when the high bit is set) from the sequence bytes and loads that envelope's 7-byte entry; returns the byte after the index. */ u8 *readSeqEnvelopeIndex(H8C7C8A *seq, u8 *bytes) {
    u32 index;

    index = *bytes++;
    if (index & 0x80) {
        index &= 0x7F;
        index <<= 8;
        index |= *bytes++;
    }
    func_800795DC(seq, seq->f74->f18 + index * 7);
    return bytes;
}


