#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to guTranslate in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslate in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in guScale in PENNY RACERS (matched), with its names changed by decompdecomp */
void guMtxIdentF(f32 *);
void guMtxF2L(f32 *, void *);

/* Builds a translation matrix from x, y, z and stores it in fixed-point form at mtx. */ void guTranslate(void *mtx, f32 x, f32 y, f32 z)
{
    f32 tmp[4][4];
    f32 *mtx4;

    mtx4 = &tmp[0][0];
    guMtxIdentF(mtx4);
    mtx4[12] = x;
    mtx4[13] = y;
    mtx4[14] = z;
    guMtxF2L(mtx4, mtx);
}

