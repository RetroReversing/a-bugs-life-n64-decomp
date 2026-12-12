#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern void func_8005DA54(s32, s32, s32);
extern s32 *D_800844E0[];

void func_800122E8(void) {
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    s32 **p = D_800844E0;
    s32 addr = 0x802F2800;
    s32 *v;
    s32 a1, sz;
    do {
        v = *p;
        if (v != (s32 *)-2) {
            if (v != (s32 *)-1) {
                p++;
                *v = addr;
                a1 = (s32)*p++;
                sz = (s32)*p++;
                if (a1 != 0) {
                    func_8005DA54(addr, a1, sz);
                } else {
                    dead_count_0++;
                }
                addr += sz;
                v = *p;
            }
        } else {
            p++;
            addr = (s32)*p;
            p++;
            v = *p;
        }
        dead_count_1++;
        dead_count_2++;
        dead_count_3++;
        dead_count_4++;
    } while (v != (s32 *)-1);
}

