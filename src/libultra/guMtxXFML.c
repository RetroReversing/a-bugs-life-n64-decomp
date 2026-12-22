#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to guMtxXFML in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
void guMtxL2F(f32 *, s32 *);
void guMtxXFMF(void *, f32, f32, f32, f32 *, f32 *, f32 *);
/* Transforms the point (px, py, pz) by a fixed-point matrix: converts it to a float matrix, then applies it. */ void guMtxXFML(s32 *fixedMtx, f32 px, f32 py, f32 pz, f32 *outX, f32 *outY, f32 *outZ) { f32 floatMtx[4][4]; guMtxL2F(&floatMtx[0][0], fixedMtx); guMtxXFMF(floatMtx,px,py,pz,outX,outY,outZ); }

