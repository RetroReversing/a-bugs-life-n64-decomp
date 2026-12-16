#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to guScale in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80049EE0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
void guMtxIdentF(f32 *);
void guMtxF2L(f32 *, void *);

/* Builds a fixed-point scale matrix from sx, sy and sz into out. */ void guScale(void *out, f32 sx, f32 sy, f32 sz)
{
    f32 tmp[4][4];
    f32 *m;

    m = &tmp[0][0];
    guMtxIdentF(m);
    m[0] = sx;
    m[5] = sy;
    m[10] = sz;
    m[15] = 1.0f;
    guMtxF2L(m, out);
}

