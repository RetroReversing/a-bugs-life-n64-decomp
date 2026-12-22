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

extern s32 lightPosX;
extern s32 lightPosY;
extern s32 lightPosZ;
extern struct { s32 value; } lightColor;
extern s32 playerPosX;
extern s32 playerPosY;
extern s32 playerPosZ;
extern s32 lightDuration;
extern s32 lightFade;

/* Sets the light at (x, y, z) if it is closer to the player than the current light, or none is set; then records the colour and duration and flips lightFade negative to fade it. */ void setLightSource(s32 x, s32 y, s32 z, s32 colour, s32 duration) {
    s32 __repair_arg1_in_local;
    s32 yCopy;
    s32 distSq;
    s32 dx;
    s32 dy;
    s32 dz;
    
    
    distSq = x;
    yCopy = y;
    __repair_arg1_in_local = 0;

    dx = (s32) (playerPosX - distSq) >> 8;
    dy = (s32) (playerPosY - yCopy) >> 8;
    dz = (s32) (playerPosZ - z) >> 8;
    distSq = (dx * dx) + (dy * dy) + (dz * dz);
    if ((distSq <= 0xFE00) && ((lightColor.value == 0) || (dz = (s32) (playerPosX - (lightPosX << 5)) >> 8, dy = (s32) (playerPosY - (lightPosY << 5)) >> 8, dx = (s32) (playerPosZ - (lightPosZ << 5)) >> 8, ((((dz * dz) + (dy * dy) + (dx * dx)) < distSq) == 0)))) {
        lightPosX = x >> 5;
        lightPosY = yCopy >> 5;
        lightPosZ = z >> 5;
        lightColor.value = colour;
        lightDuration = duration;
        if (lightFade > 0) {
            lightFade = -lightFade;
        }
    }
}

