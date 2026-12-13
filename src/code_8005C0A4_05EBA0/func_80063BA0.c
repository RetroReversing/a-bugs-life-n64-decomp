#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* Returns the 2D cross product (C - B) x (A - B) for points packed as x in the high halfword and z in the low halfword; its sign says which side of edge B-C A lies on. */ s32 func_80063BA0(s32 pointA, s32 pointB, s32 pointC) {
    return (((pointC >> 16) - (pointB >> 16)) * ((s16)pointA - (s16)pointB))
         - (((s16)pointC - (s16)pointB) * ((pointA >> 16) - (pointB >> 16)));
}

