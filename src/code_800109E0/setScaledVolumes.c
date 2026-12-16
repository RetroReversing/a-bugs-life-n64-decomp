#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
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

M2C_UNK setMasterVolume();
extern s32 volumeOut0;
extern s32 volumeFadeStep;
extern s32 volumeOutRight;

/* Scales the left and right volumes by 0x435, applies the fade level (its absolute value, below 16) to both, and sends them to the master volume. */
void setScaledVolumes(s32 leftVol, s32 rightVol) {
    s32 scaledLeft;
    s32 scaledRight;
    s32 fade;
    s32 fadedLeft;
    s32 fadedRight;

    scaledLeft = leftVol * 0x435;
    scaledRight = rightVol * 0x435;
    fade = volumeFadeStep;
    volumeOut0 = scaledLeft;
    do { volumeOutRight = scaledRight; } while (0);
    if (fade < 0x10) {
        if (fade < 0) {
            fade = -fade;
        }
        fadedLeft = scaledLeft * fade;
        volumeOut0 = fadedLeft;
        if (fadedLeft < 0) {
            fadedLeft += 0xF;
        }
        fadedRight = scaledRight * fade;
        volumeOut0 = fadedLeft >> 4;
        volumeOutRight = fadedRight;
        volumeOutRight = fadedRight / 0x10;
    }
    setMasterVolume(2, volumeOut0, scaledLeft);
    setMasterVolume(1, volumeOutRight);
}
