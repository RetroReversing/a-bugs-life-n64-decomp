#include "common_local_source_193273528767.h"

/* Returns the 2D cross product (C - B) x (A - B) for points packed as x in the high halfword and z in the low halfword; its sign says which side of edge B-C A lies on. */ s32 edgeCrossXZ(s32 pointA, s32 pointB, s32 pointC) {
    return (((pointC >> 16) - (pointB >> 16)) * ((s16)pointA - (s16)pointB))
         - (((s16)pointC - (s16)pointB) * ((pointA >> 16) - (pointB >> 16)));
}
