#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800ACBBC in ALL STAR TENNIS '99 (matched), with its names changed by decompdecomp */
/* identical to func_8006546C in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D3EC in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088008 in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct S88008 {
    u8 pad00[0x30];
    s32 pos_z;
    s32 pos_y;
    u8 pad38[0x40];
    s32 base_x;
    u8 pad7C[4];
    s32 base_z;
    s32 base_y;
    u8 pad88[0x12];
    s16 dirty_y;
    s16 dirty_z;
} S88008;

/* Decodes three big-endian 16-bit values from the stream at data. Y and Z are stored
 * as offsets from base_y and base_z (with dirty flags set); the X value is added to base_x
 * and returned. */
/* Decodes one packed position from the stream: sets the Y and Z offsets from base_y and base_z (with dirty flags) and returns base_x plus the decoded X value. */ s32 decodePackedObjPosition(S88008 *obj, u8 *stream)
{
    s32 x, y, hi_x, lo_x, hi_y, lo_y, hi_z, lo_z;

    x = *stream++;
    hi_x = *stream++;
    hi_y = *stream++;
    lo_y = *stream++;
    (*(s16 *)((char *)obj + 0xA2)) = 1;
    y = hi_y << 8;
    y += lo_y;
    (*(s32 *)((char *)obj + 0x38)) = (*(s32 *)((char *)obj + 0x8C)) + y;
    hi_z = *stream++;
    lo_z = *stream++;
    y = hi_z << 8;
    y += lo_z;
    (*(s16 *)((char *)obj + 0xA4)) = 1;
    (*(s32 *)((char *)obj + 0x34)) = (*(s32 *)((char *)obj + 0x88)) + y;
    x <<= 8;
    x += hi_x;
    return (*(s32 *)((char *)obj + 0x80)) + x;
}

