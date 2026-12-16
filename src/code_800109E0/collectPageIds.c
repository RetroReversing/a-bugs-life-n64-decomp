#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern s8 pageIdTable;
extern u16 *pageSpecTable[];
extern s8 activeObjectPool[];

#define EMIT_STREAM_ID(stream) \
    do { *out = *(s16 *)(stream); (stream) += 4; out++; } while (0)

/* Writes the page id list for the current object list into ids[]: ids[0] is 5,
 * then one id per type-0xB object whose flags match, then ids streamed from
 * pageIdTable by the page specs, terminated by -1. */
void collectPageIds(s32 *ids) {
    s32 *out;
    s8 *obj;
    s8 *target;
    s32 i;
    s32 kind;
    s32 lo;
    u8 packed;
    u16 *spec;
    s8 *stream41;
    s8 *stream42;
    s8 *stream43;
    s8 *stream44;
    s8 *stream45;

    stream41 = &pageIdTable;
    stream42 = &pageIdTable + 0xC;
    stream43 = &pageIdTable + 0x1C;
    stream44 = &pageIdTable + 0x2C;
    stream45 = &pageIdTable + 0x3C;
    obj = activeObjectPool;

    ids[0] = 5;
    out = ids + 1;
    for (i = 0; i < 64; i++) {
        if (*(s32 *)obj == 0xB) {
            kind = *(s32 *)(obj + 0x40);
            if (kind == 1 || kind == 4 || (*(u16 *)(obj + 0x5C) & 0x100)) {
                target = *(s8 **)(obj + 0x80);
                packed = target[0xF];
                do { lo = (packed & 0xF) * 4; } while (0);
                *out = *(s16 *)((s8 *)&pageIdTable + (lo + (packed >> 4)) * 4 - 4);
                out++;
            }
        }
        obj += 0x84;
    }

    spec = pageSpecTable[0] + 2;
    for (i = 0; i < *pageSpecTable[0]; i++) {
        switch (((u8 *)spec)[0xC]) {
        case 41:
            EMIT_STREAM_ID(stream41);
            break;
        case 42:
            EMIT_STREAM_ID(stream42);
            break;
        case 43:
            EMIT_STREAM_ID(stream43);
            break;
        case 44:
            EMIT_STREAM_ID(stream44);
            break;
        case 45:
            EMIT_STREAM_ID(stream45);
            break;
        }
        spec += 8;
    }
    *out = -1;
}

