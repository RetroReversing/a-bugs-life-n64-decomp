#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s16 vecToAngle(s32, s32);                        /* extern */
extern s32 trailSegment;
extern s32 D_8009BBDC;
extern s32 D_8009BBE0;
extern s32 gOrbitCenterX;
extern s32 D_8009BBE8;
extern s32 orbitCenterY;
extern s32 orbitX;
extern s32 D_8009BBF4;
extern s32 orbitY;
extern s16 D_8009BBFC;
extern s16 D_8009BBFE;
extern s16 D_8009BC00;
extern s16 gTransitionState;
extern u16 gTransitionFlags;

/* Starts a camera trail segment from (fromX, fromY, fromZ) toward (toX, toY, toZ), sets its facing angle from the XZ delta, and marks the transition as active. */ void startCameraTrail(s32 fromX, s32 fromY, s32 fromZ, s32 toX, s32 toY, s32 toZ, u16 flags) {
    trailSegment = fromX;
    orbitX = fromX;
    D_8009BBDC = fromY;
    D_8009BBE0 = fromZ;
    gOrbitCenterX = toX;
    D_8009BBF4 = fromY;
    orbitY = fromZ;
    D_8009BBFC = 0;
    D_8009BBE8 = toY;
    orbitCenterY = toZ;
    D_8009BBFE = vecToAngle(toX - fromX, toZ - fromZ);
    D_8009BC00 = 0;
    gTransitionState = 2;
    gTransitionFlags = flags;
}

