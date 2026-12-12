#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern unsigned char *D_801E1F00;
extern double D_800825A0;
extern double D_800825A8;

#define HEIGHT(x, y) (D_801E1F00[((y) / 1024) * 128 + (x) / 1024])

float func_800082DC(int x, int y) {
    float h00 = HEIGHT(x, y);
    float h11 = HEIGHT(x + 1024, y + 1024);
    float fx = x % 1024;
    float fy = y % 1024;
    float d = h11 - h00;
    if (fx < fy) {
        float a = HEIGHT(x, y + 1024) - h00;
        return h00 + (a * fy) / D_800825A0 + ((d - a) * fx) / D_800825A0;
    } else {
        float b = HEIGHT(x + 1024, y) - h00;
        return h00 + (b * fx) / D_800825A8 + ((d - b) * fy) / D_800825A8;
    }
}

