#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern char D_801D2370[];
void func_80067330();
void func_8006A658(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6) {
    int a[4];
    int b[3];
    int c[3];
    int i = 0;
    int off = 0;
    for (; i < 8; i++, off += 0x344) {
        if (*(short *)(D_801D2370 + off) == 0) {
            a[0] = arg2; a[1] = arg3; a[2] = arg4; a[3] = arg5 * 4;
            b[0] = 0; b[1] = arg5 * 3 / 2; b[2] = 0;
            c[0] = arg2; c[1] = arg3 + arg5; c[2] = arg4;
            func_80067330(i, arg5 / 3100, 0x40, a, b, 15000, c, arg5 * 9 / 256, arg0, arg1, arg6);
            off = 0x1A20;
            i = 8;
        }
    }
}
