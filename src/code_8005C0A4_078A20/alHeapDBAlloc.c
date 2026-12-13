#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to alHeapDBAlloc in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Bump-allocates count * elemSize bytes (rounded up to 16) from heap; returns the block or 0 if it doesn't fit. */ u32 alHeapDBAlloc(s32 file, s32 line, s32 *heap, s32 count, s32 elemSize)
{
    u32 cur;
    u32 next;
    u32 result;
    u32 size;

    size = ((count * elemSize) + 0xF) & -0x10;
    cur = heap[1];
    next = cur + size;
    result = 0;
    if (heap[0] + heap[2] >= next) {
        result = cur;
        heap[1] = next;
    }
    return result;
}

