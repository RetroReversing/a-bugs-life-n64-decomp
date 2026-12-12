#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern s16 D_800846E0[];

int atan2Angle16(s32 x, s32 y) {
    u32 oct;
    s32 angle;

    if ((x == y) & (y == 0)) {
        return 0;
    }
    oct = 0;
    if (x < 0) {
        x = -x;
        oct = 4;
    }
    if (y < 0) {
        y = -y;
        oct += 2;
    }
    if (y >= x) {
        s32 t = x;
        x = y;
        y = t;
        oct += 1;
    }
    if (y & 0xFFE00000) {
        y /= 1024;
        x /= 1024;
    }
    angle = D_800846E0[(y << 9) / x];
    switch (oct) {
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

