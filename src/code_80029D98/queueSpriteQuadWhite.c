#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void queueSpriteQuad(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
/* Queues a sprite quad with depth offset zoff and full-white (0x80) colour; see queueSpriteQuad. */ void queueSpriteQuadWhite(s32 x, s32 y, s32 z, s32 halfW, s32 halfH, s32 id, s32 frame, s32 zoff) {
    queueSpriteQuad(x, y, z, halfW, halfH, id, frame, zoff, 0x80, 0x80, 0x80);
}

