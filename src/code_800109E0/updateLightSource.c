#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 x, y, z, color; } Light19D30;
typedef struct { s16 x, y, z, w; s32 color; } Out19D30;

s32 intSqrt(s32);
int abs(int);
extern Light19D30 lightSource;
extern s32 lightPosX;
extern s32 lightPosY;
extern s32 lightPosZ;
extern s32 lightColor;
extern s32 D_800858D0[], D_800858D4[], D_800858D8[], D_800858DC[], D_800858E0[];
extern Out19D30 lightOut;
extern s32 playerPosX;
extern s32 playerPosY;
extern s32 playerPosZ;
extern s32 lightDuration;
extern s32 lightFade;
extern s32 gameState;

/* Recomputes the scene light's direction and colour for this frame, then fades lightFade toward full strength. */
void updateLightSource(void) {
    char unused[0x20];
    s32 lx;
    s32 ly;
    s32 lz;
    s32 lw;
    s32 intensity;
    s32 fadeScale;
    s32 index;

    if (lightFade == 0) {
        lightSource.x = lightPosX;
        lightSource.y = lightPosY;
        lightSource.z = lightPosZ;
        lightSource.color = lightColor;
    }
    if (lightSource.color == 0) {
        lw = gameState;
        fadeScale = lightFade;
        index = lw * 4;
        index += lw;
        lightOut.x = D_800858D0[index];
        lightOut.y = D_800858D4[index];
        lightOut.z = D_800858D8[index];
        lightOut.w = D_800858DC[index];
        lx = D_800858E0[index];
        if (fadeScale != 0x100) {
            ly = ((lx & 0xFF00) * abs(fadeScale)) & 0xFF0000;
            lz = ((lx & 0xFF0000) * abs(fadeScale)) & 0xFF000000;
            lx = ((lx & 0xFF) * abs(fadeScale)) & 0xFF00;
            lightOut.color = (lx + ly + lz) >> 8;
        } else {
            lightOut.color = lx;
        }
    } else {
        fadeScale = lightSource.x;
        fadeScale -= playerPosX >> 5;
        lx = fadeScale >> 3;
        {
            s32 yOffset = lightSource.y + 0xE6;
            ly = (yOffset - (playerPosY >> 5)) >> 3;
        }
        lz = (lightSource.z - (playerPosZ >> 5)) >> 3;
        lightOut.x = lx;
        lightOut.y = ly;
        lightOut.z = lz;
        if (lightDuration > 0) {
            if (lightFade > 0 || lightDuration < 0xD) {
                intensity = intSqrt(lx * lx + ly * ly + lz * lz) - 0x40;
                lightOut.w = 0x7D0;
            }
        } else {
            s32 distance = intSqrt(lx * lx + ly * ly + lz * lz);
            index = intensity - 0x100;
            intensity = index + distance * 4;
            lightOut.w = 0xA8C;
        }
        if (intensity >= 0x100) {
            intensity = 0xFF;
        }
        if (intensity < 0) {
            intensity = 0;
        }
        intensity = ((0xFF - intensity) * abs(lightFade)) >> 8;
        lx = lightSource.color;
        ly = ((lx & 0xFF00) * intensity) & 0xFF0000;
        lz = ((lx & 0xFF0000) * intensity) & 0xFF000000;
        lx = ((lx & 0xFF) * intensity) & 0xFF00;
        lightOut.color = (lx + ly + lz) >> 8;
    }
    if (lightFade != 0x100) {
        if (lightDuration >= 0xD) {
            if (lightFade < 0) {
                lightFade += 0x30;
                if (lightFade > 0) {
                    lightFade = 0;
                }
            } else {
                lightFade += 0x30;
                if (lightFade > 0x100) {
                    lightFade = 0x100;
                }
            }
        } else {
            lightFade += 0x10;
            if (lightFade > 0x100) {
                lightFade = 0x100;
            }
        }
    }
}
