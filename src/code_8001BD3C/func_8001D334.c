#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    u8 unk1;
    u8 name[0x13];
    u8 unk15;
    u8 unk16;
    u8 unk17;
    u8 pad18[4];
    u8 unk1C[0x140];
    u16 unk15C[0x3C];
    u8 unk1D4[0x3C][3];
    u8 unk288[7];
    u8 pad28F;
    s32 checksum;
} Save8001D334;

extern u8 D_80092D08[];
extern u16 D_80099150;
extern u8 D_801D1A60[];
extern struct { u8 v; } D_801E1A38;
#define D_801E1A38 (*(u8 *)&D_801E1A38)

void func_8001D334(Save8001D334 *arg0) {
    s32 i;
    s32 sum;

    arg0->unk0 = D_801E1A38;
    arg0->unk1 = D_80099150;
    sum = D_801E1A38 + (s16)D_80099150;
    for (i = 0; i < 0x13; i++) {
        arg0->name[i] = D_801D1A60[i];
        sum += D_801D1A60[i];
    }
    for (i = 0; i < 0x140; i += 5) {
        arg0->unk1C[i] = D_80092D08[i];
        arg0->unk1C[i + 1] = D_80092D08[i + 1];
        arg0->unk1C[i + 2] = D_80092D08[i + 2];
        arg0->unk1C[i + 3] = D_80092D08[i + 3];
        arg0->unk1C[i + 4] = D_80092D08[i + 4];
        sum += D_80092D08[i];
        sum += D_80092D08[i + 1];
        sum += D_80092D08[i + 2];
        sum += D_80092D08[i + 3];
        sum += D_80092D08[i + 4];
    }
    for (i = 0; i < 0x3C; i++) {
        sum = (s32)(arg0->unk15C + sum);
        sum += arg0->unk1D4[i][0];
        sum += arg0->unk1D4[i][1];
        sum += arg0->unk1D4[i][2];
    }
    sum += arg0->unk288[0];
    sum += arg0->unk288[1];
    sum += arg0->unk16;
    sum += arg0->unk17;
    sum += arg0->unk288[2];
    sum += arg0->unk288[3];
    sum += arg0->unk15;
    sum += arg0->unk288[4];
    sum += arg0->unk288[5];
    sum += arg0->unk288[6];
    arg0->checksum = sum;
}

