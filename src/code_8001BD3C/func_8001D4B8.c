#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    u8 unk0, unk1;
    u8 unk2[0x13];
    u8 unk15, unk16, unk17;
    s16 unk18, unk1A;
    u8 unk1C[320];
    u16 unk15C[0x3C];
    u8 unk1D4[0x3C][3];
    u8 unk288, unk289, unk28A, unk28B, unk28C, unk28D, unk28E;
    s32 checksum;
} Save_1D4B8;
void func_80009074();
void func_800193AC();
extern u8 D_80092D08[], D_80092D09[], D_80092D0A[], D_80092D0B[], D_80092D0C[];
extern s16 D_80099150;
extern u8 D_801D1A60[];
extern u8 D_801E1A38[];
s32 func_8001D4B8(Save_1D4B8 *p, s32 arg1) {
    s32 i;
    s32 s;
    s32 a, b;

    s = p->unk0 + p->unk1;
    for (i = 0; i < 0x13; i++) s += p->unk2[i];
    for (i = 0; i < 320; i += 5) {
        s += p->unk1C[i];
        s += p->unk1C[i + 1];
        s += p->unk1C[i + 2];
        s += p->unk1C[i + 3];
        s += p->unk1C[i + 4];
    }
    for (i = 0; i < 0x3C; i++) {
        s = (s32)(p->unk15C + s);
        s += p->unk1D4[i][0];
        s += p->unk1D4[i][1];
        s += p->unk1D4[i][2];
    }
    s += p->unk288;
    s += p->unk289;
    s += p->unk16;
    s += p->unk17;
    s += p->unk28A;
    s += p->unk28B;
    s += p->unk15;
    s += p->unk28C;
    s += p->unk28D;
    s += p->unk28E;
    if (s != p->checksum && arg1 == 0) return -1;
    a = p->unk0;
    D_801E1A38[0] = a;
    b = p->unk1;
    D_80099150 = b;
    s = b + a;
    func_80009074(p->unk18, p->unk1A);
    func_800193AC(p->unk16, p->unk17);
    for (i = 0; i < 0x13; i++) D_801D1A60[i] = p->unk2[i];
    for (i = 0; i < 320; i += 5) {
        D_80092D08[i] = p->unk1C[i];
        D_80092D09[i] = p->unk1C[i + 1];
        D_80092D0A[i] = p->unk1C[i + 2];
        D_80092D0B[i] = p->unk1C[i + 3];
        D_80092D0C[i] = p->unk1C[i + 4];
    }
    return -(s != p->checksum);
}

