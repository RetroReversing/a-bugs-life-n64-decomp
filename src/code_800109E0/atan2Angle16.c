#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern s16 atanAngleTable[];

/* Returns the angle of the vector (x, y) as a 16-bit circle value (0x10000 = a full turn), folding into one octant and looking the rest up in atanAngleTable. */ int atan2Angle16(s32 x, s32 y) {
    u32 octant;
    s32 angle;

    if ((x == y) & (y == 0)) {
        return 0;
    }
    octant = 0;
    if (x < 0) {
        x = -x;
        octant = 4;
    }
    if (y < 0) {
        y = -y;
        octant += 2;
    }
    if (y >= x) {
        s32 swap = x;
        x = y;
        y = swap;
        octant += 1;
    }
    if (y & 0xFFE00000) {
        y /= 1024;
        x /= 1024;
    }
    angle = atanAngleTable[(y << 9) / x];
    switch (octant) {
    case 0:
        return 0x4000 - angle;
    case 1:
        return angle;
    case 5:
        return 0x10000 - angle;
    case 4:
        return angle + 0xC000;
    case 6:
        return 0xC000 - angle;
    case 7:
        return angle + 0x8000;
    case 3:
        return 0x8000 - angle;
    case 2:
        return angle + 0x4000;
    }
}

