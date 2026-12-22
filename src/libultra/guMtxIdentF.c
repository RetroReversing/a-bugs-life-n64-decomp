#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to guMtxIdentF in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdentF in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdentF in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdentF in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdentF in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Sets the 4x4 float matrix mtx (stored as 16 s32 words) to the identity. */ void guMtxIdentF(s32 *mtx)
{
  s32 i;
  s32 j;
  s32 *elem;
  s32 *diagElem;
  f32 one;

  i = 0;
  one = 1.0f;
  diagElem = mtx;
  do {
    j = 0;
    elem = mtx;
    do {
      if (i == j) {
        *(f32 *)diagElem = one;
      } else {
        *elem = 0;
      }
      j++;
      elem++;
    } while (j < 4);
    diagElem += 5;
    i++;
    mtx += 4;
  } while (i < 4);
}

