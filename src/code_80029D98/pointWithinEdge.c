#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
int abs(int);
/* Returns 1 if point (px,py) lies within a 5-unit tolerance of the edge a-b, measured on the axis that is less steep, else 0. */ s32 pointWithinEdge(s32 px, s32 py, s32 ax, s32 ay, s32 bx, s32 by) {
    if (ay == by) {
        if (bx >= ax) {
            if (ay + 5 < py) return 0;
        } else {
            if (py < ay - 5) return 0;
        }
    } else if (ax == bx) {
        if (by >= ay) {
            if (px < ax - 5) return 0;
        } else {
            if (ax + 5 < px) return 0;
        }
    } else {
        if (abs(ay - by) > abs(ax - bx)) {
            if (ay < by) {
                py -= ay;
                bx -= ax;
                by -= ay;
                px -= ax;
                if (px + 5 < bx * py / by) return 0;
            } else {
                py -= by;
                px -= bx;
                ax -= bx;
                ay -= by;
                if (ax * py / ay < px - 5) return 0;
            }
        } else {
            if (ax < bx) {
                px -= ax;
                by -= ay;
                bx -= ax;
                py -= ay;
                if (by * px / bx < py - 5) return 0;
            } else {
                px -= bx;
                py -= by;
                ax -= bx;
                ay -= by;
                if (py + 5 < ay * px / ax) return 0;
            }
        }
    }
    return 1;
}
