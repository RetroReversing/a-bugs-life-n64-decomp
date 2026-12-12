#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to func_8003B560 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to initViManagerContexts in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003F210 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 unk0; s32 unk4; } R8;
typedef struct { s16 unk0; s16 pad2; s32 pad4; R8 *unk8; s32 unkC; } V;
extern s32 D_80000300;
extern u8 D_8008C720[];
extern s16 D_8008C722;
extern s32 D_8008C724;
extern s16 D_8008C752;
extern s32 D_8008C754;
extern V *D_8008C758;
extern u8 *D_8008C780;
extern V *D_8008C784;
extern u8 D_8008D600[];
extern u8 D_8008C860[];
extern u8 D_8008C7A0[];
extern s32 __osViSwapContext(void);
extern void bzero(void *, s32);

/* Zeroes the VI context buffer, picks the per-TV-type context table, and resets the VI controller. */ void initViManagerContexts(void) {
    bzero(D_8008C720, 0x60);
    D_8008C780 = D_8008C720;
    D_8008C784 = (V *)(D_8008C720 + 0x30);
    D_8008C752 = 1;
    D_8008C722 = 1;
    D_8008C754 = 0x80000000;
    D_8008C724 = 0x80000000;
    if (D_80000300 == 0) {
        D_8008C758 = (V *)D_8008D600;
    } else if (D_80000300 == 2) {
        D_8008C758 = (V *)D_8008C860;
    } else {
        D_8008C758 = (V *)D_8008C7A0;
    }
    D_8008C784->unk0 = 0x20;
    D_8008C784->unkC = D_8008C784->unk8->unk4;
    while (*(volatile u32 *)0xA4400010 >= 0xB) {}
    *(volatile u32 *)0xA4400000 = 0;
    __osViSwapContext();
}

