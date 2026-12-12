#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xF];
    u8 unkF;
    u8 unk10;
} UnkAnim;

typedef struct {
    /* 0x00 */ s32 type;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 padC[0x34];
    /* 0x40 */ s32 unk40;
    /* 0x44 */ u8 pad44[0x18];
    /* 0x5C */ u16 flags;
    /* 0x5E */ u8 pad5E[0x10];
    /* 0x6E */ s16 unk6E;
    /* 0x70 */ u8 pad70[0x10];
    /* 0x80 */ UnkAnim *anim;
} UnkObj;

extern UnkObj D_801DDE90[];
extern u8 D_80092728;
extern u8 D_80092729;
extern u8 D_8009272A;
extern u8 D_8009272B;
extern u8 D_8009272C;
extern s32 D_8009B6C0;
extern u8 D_8009BC10[];
extern s32 D_801D1B14;
extern s32 D_801DDC38;
void func_80008FC8(void *, s32, s32);
void func_8002E2F0(UnkObj *);

void func_8002E180(void) {
    s32 i;
    UnkAnim *anim;

    func_80008FC8(D_8009BC10, 0, 0x3C0);
    D_80092728 = 0xFF;
    D_80092729 = 0xFF;
    D_8009272A = 0xFF;
    D_8009272B = 0xFF;
    D_8009272C = 0xFF;
    D_8009B6C0 = 0;
    D_801D1B14 = 0;
    D_801DDC38 = 0x71;
    for (i = 0; i < 0x40; i++) {
        if (D_801DDE90[i].type == 0xB && (D_801DDE90[i].flags & 0x120) == 0x120) {
            if (D_801DDE90[i].unk40 < 3) {
                D_801DDE90[i].unk8 += 0xE00;
            } else {
                D_801DDE90[i].unk8 += 0x1600;
            }
            func_8002E2F0(&D_801DDE90[i]);
            anim = D_801DDE90[i].anim;
            if (anim->unk10 >= 10) {
                anim->unkF = anim->unk10 - 10;
            }
            D_801DDE90[i].unk6E = 0;
        }
    }
}

