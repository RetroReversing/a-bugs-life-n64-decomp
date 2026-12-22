#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8008C714 in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[0xAC]; s16 fAC; } ObjW;

/* Reads a 1- or 2-byte packed value from the stream (two bytes when the high bit of the first is set) into obj->fAC, and returns the advanced stream pointer. */ u8 *readPackedShortIntoObj(ObjW *obj, u8 *stream) {
    s32 value;

    value = *stream++;
    if (value >= 0x80) {
        value &= 0x7F; value <<= 8; value |= *stream++;
    }
    obj->fAC = value;
    return stream;
}

