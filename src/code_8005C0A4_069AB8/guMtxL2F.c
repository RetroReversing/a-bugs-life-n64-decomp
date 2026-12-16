#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to guMtxL2F in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxL2F in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxL2F in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxL2F in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Converts a 4x4 fixed-point integer matrix (16.16 split across two 16-bit words) into floats. */ void guMtxL2F(f32 *mf, s32 *im)
{
    volatile s32 sp0;
    volatile s32 sp4;
    s32 row;
    s32 col;
    s32 fixA;
    s32 fixB;
    s32 *src;
    u16 *frac;
    f32 *dst;

    frac = (u16 *) ((char *) im + 0x20);
    row = 0;
    src = im;
    do {
        col = 0;
        dst = mf;
        do {
            fixA = (*src & 0xFFFF0000) | frac[0];
            sp0 = fixA;
            fixB = ((*src << 0x10) & 0xFFFF0000) | frac[1];
            sp4 = fixB;
            dst[0] = (f32) fixA * 0.000015258789f;
            dst[1] = (f32) fixB * 0.000015258789f;
            col += 1;
            frac += 2;
            src += 1;
            dst += 2;
        } while (col < 2);
        row += 1;
        mf += 4;
    } while (row < 4);
}

