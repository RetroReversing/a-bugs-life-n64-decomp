#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
extern f32 volumeCurveGainDivisor;
extern s16 volumeCurve[];

/* Maps an attenuation (128 units per curve step) to a linear gain by interpolating volumeCurve, clamped to its 30 entries. */ f32 attenuationToGain(s32 attenuation) {
    s32 pad[1];
    s32 index;
    s32 signMask;
    s32 lower;
    s32 upper;

    index = attenuation / 128 - 15;
    signMask = -(index > 0);
    index &= signMask;
    if (index >= 0x1E) {
        index = 0x1D;
    }
    lower = volumeCurve[index];
    upper = volumeCurve[index + 1];
    index = attenuation & 0x7F;
    index = lower + (upper - lower) * index / 128;
    return (f32)index / volumeCurveGainDivisor;
}

