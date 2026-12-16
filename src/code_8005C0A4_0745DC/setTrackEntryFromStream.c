#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800365B8 in CruisnExotica (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8007FFBC in Army Men Sarge (matched), with its names changed by decompdecomp */
/* identical to func_80098A1C in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E498 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800682A8 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C9EC in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
typedef struct N8C9ECB { u8 pad0[0x1C]; s32 f1C; } N8C9ECB;
typedef struct N8C9ECA { u8 pad0[0x74]; N8C9ECB *f74; u8 pad78[0xC]; s32 f84; } N8C9ECA;

/* Reads a 1- or 2-byte index from the stream and stores the table entry's offset (base + index * 6) in track. */ u8 *setTrackEntryFromStream(N8C9ECA *track, u8 *stream) {
    s32 index;

    index = *stream++;
    if (index >= 0x80) {
        index &= 0x7F;
        index <<= 8;
        index |= *stream++;
    }
    track->f84 = track->f74->f1C + index * 6;
    return stream;
}


