#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
int abs(int);
s32 func_80031AC0(s32 x, s32 y, s32 x1, s32 y1, s32 x2, s32 y2) {
    if (y1 == y2) {
        if (x2 >= x1) {
            if (y1 + 5 < y) return 0;
        } else {
            if (y < y1 - 5) return 0;
        }
    } else if (x1 == x2) {
        if (y2 >= y1) {
            if (x < x1 - 5) return 0;
        } else {
            if (x1 + 5 < x) return 0;
        }
    } else {
        if (abs(y1 - y2) > abs(x1 - x2)) {
            if (y1 < y2) {
                y -= y1;
                x2 -= x1;
                y2 -= y1;
                x -= x1;
                if (x + 5 < x2 * y / y2) return 0;
            } else {
                y -= y2;
                x -= x2;
                x1 -= x2;
                y1 -= y2;
                if (x1 * y / y1 < x - 5) return 0;
            }
        } else {
            if (x1 < x2) {
                x -= x1;
                y2 -= y1;
                x2 -= x1;
                y -= y1;
                if (y2 * x / x2 < y - 5) return 0;
            } else {
                x -= x2;
                y -= y2;
                x1 -= x2;
                y1 -= y2;
                if (y + 5 < y1 * x / x1) return 0;
            }
        }
    }
    return 1;
}
