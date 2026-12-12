#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 func_80034D30(s32 *, s32, s32, u16 *);
extern u16 *D_801C4984;
extern s32 D_801E19E8;
extern s32 D_801E19EC;
extern s32 D_801E19F0;
extern s32 D_801E1A28;
extern char func_80001674_raw_slot_20;
#define F(expr, type_ptr, offset) (*(type_ptr)((char *)(expr) + (offset)))

void func_80000670_raw_slot_03(void) {
    volatile unsigned long long scratch;
    s32 *base;
    u16 *tbl;
    s32 t0, t2, t1, t1b, a1, a2, key, n;
    void *p;

    if (F(&D_801E1A28, u16 *, 0) & 0x10) {
        tbl = D_801C4984;
        n = *tbl;
        a2 = 0x7FFFFFFF;
        a1 = 0;
        if (n > 0) {
            key = n;
            do {
                t0 = (F(&D_801E1A28, s32 *, -0x40) >> 5) - F(((u8 *)tbl + a1 * 12), s32 *, 4);
                t0 >>= 3;
                t2 = (F(&D_801E1A28, s32 *, -0x38) >> 5) - F(((u8 *)tbl + a1 * 12), s32 *, 0xC);
                t2 >>= 3;
                t1 = t0 * t0 + t2 * t2;
                if (t1 < a2) {
                    a2 = t1;
                    t1b = a1;
                }
                a1 += 1;
            } while (a1 < key);
        }
        p = (u8 *)tbl + t1b * 12;
        base = &D_801E19E8;
        *base = F(p, s32 *, 4) << 5;
        D_801E19F0 = F(p, s32 *, 0xC) << 5;
        D_801E19EC = 0x7FFFFFFF;
        D_801E19EC = func_80034D30(base, a1, a2, tbl) - 0x100;
    }
    F(&func_80001674_raw_slot_20, s32 *, 0x3B4) = F(&func_80001674_raw_slot_20, s32 *, 0x36C);
}

