#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
float sinf(float); /* matched callee */
float cosf(float); /* matched callee */
extern f32 orbitOffsetX;
extern f32 orbitOffsetZ;
extern f32 orbitRadius;

/* Sets the orbit offset for the given angle: X gets sin scaled by orbitRadius, Z gets cos scaled by orbitRadius. */ void setOrbitOffset(f32 angle) {
    f32 sinAngle;
    f32 cosOffset;

    sinAngle = sinf(angle);
    cosOffset = orbitRadius * cosf(angle);
    orbitOffsetX = orbitRadius * sinAngle;
    orbitOffsetZ = cosOffset;
}

