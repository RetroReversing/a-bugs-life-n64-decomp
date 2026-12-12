#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 func_8005EC38(s32, s32, s32, s32);
extern s32 D_80092CC4;
extern s32 D_8009B6E8;
extern s32 D_801C48B8[];
extern s32 D_801D87CC;
typedef struct {
    /* 0x00 */ u16 unk0;
    /* 0x02 */ u16 unk2;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ u16 unk6;
    /* 0x08 */ s16 unk8;
    u8 pad[0x16];
} Voice;
extern u8 D_801E002C[];
extern u8 D_801E0037[];
extern u8 D_801E0038[];
extern u8 D_801E0039[];
extern u8 D_801E003A[];
extern u8 D_801E003B[];
extern u8 D_801E003C[];
extern u8 D_801E003D[];
extern u8 D_801E003E[];
extern s32 *D_801ECDC4;
#define V ((Voice *)(D_801E002C + off))

void func_8005E7FC(s32 arg0, s32 arg1, s16 arg2, s16 arg3, u32 arg4, u32 arg5) {
    s32 off;

    off = arg1 << 5;
    D_8009B6E8 = 0;
    do {
        D_801E0037[off] = arg4 >> 24;
        D_801E0038[off] = arg4 >> 16;
        D_801E0039[off] = arg4 >> 8;
        D_801E003A[off] = arg4;
        D_801E003B[off] = arg5 >> 24;
        D_801E003C[off] = arg5 >> 16;
        D_801E003D[off] = arg5 >> 8;
        D_801E003E[off] = arg5;
    } while (0);
    if (arg0 < 0) {
        arg0 = ~arg0;
        if (arg0 >= D_80092CC4) {
            return;
        }
        do {
            V->unk2 = arg3;
            V->unk0 = arg2;
        } while (0);
        func_8005EC38(D_801C48B8[arg0], arg1, 0x100, V->unk4);
    } else {
        if (arg0 >= D_801D87CC) {
            return;
        }
        V->unk2 = arg3;
        V->unk0 = arg2;
        func_8005EC38(D_801ECDC4[arg0], arg1, 0x100, V->unk4);
    }
    V->unk2 -= V->unk6;
    V->unk0 -= V->unk8 / 2;
}

