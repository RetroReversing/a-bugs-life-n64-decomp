#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern s16 sinTable[];
typedef struct { s32 x, y, z; } V;
typedef struct { s16 x, y, z; } R;
typedef struct { V v[3]; R rot; s16 pad; s16 type; u16 col; } S;
extern S trailSegment;

/* Fills the global trail segment: two points along the given angle at the given length from (x, y, z), a third point duplicating the first, a rotation about Y and a color. */
void setTrailSegment(s32 x, s32 y, s32 z, s16 angle, s16 length, u16 color) {
    trailSegment.v[0].x = x + ((sinTable[angle & 0xFFF] * length) >> 9);
    trailSegment.v[0].y = y;
    trailSegment.v[0].z = z - ((sinTable[(angle + 0x400) & 0xFFF] * length) >> 9);
    trailSegment.v[1].x = x;
    trailSegment.v[1].y = y;
    trailSegment.v[1].z = z;
    trailSegment.v[2].x = trailSegment.v[0].x;
    trailSegment.v[2].y = y;
    trailSegment.v[2].z = trailSegment.v[0].z;
    trailSegment.rot.x = 0;
    trailSegment.rot.y = -angle;
    trailSegment.rot.z = 0;
    trailSegment.type = 2;
    trailSegment.col = color;
}
