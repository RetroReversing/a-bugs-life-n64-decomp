#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern void func_8003BC44(int, int, int, int);

void func_8000EF3C(int arg0, int arg1, int arg2, int arg3) {
    int d, a, c;
    if (arg3 == 0) {
        d = 1000000;
        while (arg0 < d && d >= 2) {
            d /= 10;
        }
        do {
            a = arg0 / d;
            func_8003BC44(arg1, arg2, 30, a);
            arg0 -= a * d;
            d /= 10;
            arg1 += 12;
        } while (d > 0);
    } else {
        a = arg0 / 600;
        func_8003BC44(arg1, arg2, 30, a);
        arg1 += 12;
        d = arg0 / 60;
        d -= a * 10;
        func_8003BC44(arg1, arg2, 30, d);
        arg1 += 10;
        func_8003BC44(arg1, arg2, 30, 11);
        arg1 += 10;
        c = arg0 / 10 - a * 60 - d * 6;
        func_8003BC44(arg1, arg2, 30, c);
        a = a * 600 + d * 60 + c * 10;
        func_8003BC44(arg1 + 12, arg2, 30, arg0 - a);
    }
}
