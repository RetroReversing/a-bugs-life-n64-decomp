#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to osContGetQuery in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048F40 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetQuery in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetQuery in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B3070 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetQuery in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetQuery in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 osContGetInitData(s32 *, s32);

/* Hands queryBuf to the pad driver's init-data routine, which fills a local scratch word. */
/* Passes queryBuf to the pad driver's init-data routine (libultra osContGetQuery); the result is discarded. */ /* Fills the controller query buffer through the pad driver's init-data routine (libultra osContGetQuery). */ void osContGetQuery(void *queryBuf) {
    s32 initData;

    osContGetInitData(&initData, (s32)queryBuf);
}

