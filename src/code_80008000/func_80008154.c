#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void func_8000841C(void);
void func_800122E8(void);
void func_80014E74(s32);
s32 func_800742D0(void *);
void osCreateMesgQueue(void *, void *, s32);
void osCreateScheduler(void *, void *, s32, s32, s32);
void osScAddClient(void *, void *, void *);
void osViSetSpecialFeatures(u32);
extern s32 D_80000300;
extern void *D_80092350;
extern char D_8009B6C8[], D_801BE0A8[], D_801C1BC0[], D_801C4408[], D_801D8784[], D_801DCB88[], D_801E1680[], D_801E1E68[];
extern s32 D_801ECDC0;

void func_80008154(void) {
    s32 pad[6];
    s32 *p;
    s32 i;

    p = (s32 *)0x80200000;
    for (i = 0x7E400; i > 0; i--) {
        *p++ = 0;
    }
    D_80092350 = D_801BE0A8;
    osCreateMesgQueue(D_8009B6C8, D_801D8784, 1);
    osCreateMesgQueue(D_801C1BC0, D_801E1680, 0x40);
    if (D_80000300 == 1) {
        osCreateScheduler(D_801C4408, D_801DCB88, 0xD, 0, 1);
    } else if (D_80000300 == 2) {
        osCreateScheduler(D_801C4408, D_801DCB88, 0xD, 0x1C, 1);
    } else {
        osCreateScheduler(D_801C4408, D_801DCB88, 0xD, 0, 1);
    }
    osViSetSpecialFeatures(0x6A);
    osScAddClient(D_801C4408, D_801E1E68, D_801C1BC0);
    D_801ECDC0 = func_800742D0(D_801C4408);
    func_800122E8();
    func_80014E74(4);
    func_8000841C();
}

