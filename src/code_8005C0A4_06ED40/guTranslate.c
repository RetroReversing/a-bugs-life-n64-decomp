#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to guTranslate in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in guScale in PENNY RACERS (matched), with its names changed by decompdecomp */
void guMtxIdentF(f32 *);
void guMtxF2L(f32 *, void *);

void guTranslate(void *arg0, f32 arg1, f32 arg2, f32 arg3)
{
    f32 mtx[4][4];
    f32 *m;

    m = &mtx[0][0];
    guMtxIdentF(m);
    m[12] = arg1;
    m[13] = arg2;
    m[14] = arg3;
    guMtxF2L(m, arg0);
}

