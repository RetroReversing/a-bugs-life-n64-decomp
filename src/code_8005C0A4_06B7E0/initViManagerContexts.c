#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; } ViTiming;
typedef struct { s16 unk0; s16 pad2; s32 pad4; ViTiming *unk8; s32 unkC; } ViContext;
extern s32 osTvType;
extern u8 viContextBuf[];
extern s16 D_8008C722;
extern s32 D_8008C724;
extern s16 D_8008C752;
extern s32 D_8008C754;
extern ViContext *viTimingTable;
extern u8 *__osViNext;
extern ViContext *__osViCurr;
extern u8 D_8008D600[];
extern u8 D_8008C860[];
extern u8 D_8008C7A0[];
extern s32 __osViSwapContext(void);
extern void bzero(void *, s32);

/* Zeroes the VI context buffer, picks the per-TV-type context table, and resets the VI controller. */
void initViManagerContexts(void) {
    bzero(viContextBuf, 0x60);
    __osViNext = viContextBuf;
    __osViCurr = (ViContext *)(viContextBuf + 0x30);
    D_8008C752 = 1;
    D_8008C722 = 1;
    D_8008C754 = 0x80000000;
    D_8008C724 = 0x80000000;
    if (osTvType == 0) {
        viTimingTable = (ViContext *)D_8008D600;
    } else if (osTvType == 2) {
        viTimingTable = (ViContext *)D_8008C860;
    } else {
        viTimingTable = (ViContext *)D_8008C7A0;
    }
    __osViCurr->unk0 = 0x20;
    __osViCurr->unkC = __osViCurr->unk8->unk4;
    while (*(volatile u32 *)0xA4400010 >= 0xB) {}
    *(volatile u32 *)0xA4400000 = 0;
    __osViSwapContext();
}

