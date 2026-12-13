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
void noopDefaultHook();
void applyTablePairEntry();
extern u8 D_80092D08[], D_80092D09[], D_80092D0A[], D_80092D0B[], D_80092D0C[];
extern s16 D_80099150;
extern u8 slotValues[];
extern u8 D_801E1A38[];
/* Verifies the save block's byte checksum (unless skipChecksum is set), then copies its settings into the game state and the save-slot arrays; returns -1 on a bad checksum. */ s32 func_8001D4B8(Save_1D4B8 *save, s32 skipChecksum) {
    s32 i;
    s32 sum;
    s32 a, b;

    sum = save->unk0 + save->unk1;
    for (i = 0; i < 0x13; i++) sum += save->unk2[i];
    for (i = 0; i < 320; i += 5) {
        sum += save->unk1C[i];
        sum += save->unk1C[i + 1];
        sum += save->unk1C[i + 2];
        sum += save->unk1C[i + 3];
        sum += save->unk1C[i + 4];
    }
    for (i = 0; i < 0x3C; i++) {
        sum = (s32)(save->unk15C + sum);
        sum += save->unk1D4[i][0];
        sum += save->unk1D4[i][1];
        sum += save->unk1D4[i][2];
    }
    sum += save->unk288;
    sum += save->unk289;
    sum += save->unk16;
    sum += save->unk17;
    sum += save->unk28A;
    sum += save->unk28B;
    sum += save->unk15;
    sum += save->unk28C;
    sum += save->unk28D;
    sum += save->unk28E;
    if (sum != save->checksum && skipChecksum == 0) return -1;
    a = save->unk0;
    D_801E1A38[0] = a;
    b = save->unk1;
    D_80099150 = b;
    sum = b + a;
    noopDefaultHook(save->unk18, save->unk1A);
    applyTablePairEntry(save->unk16, save->unk17);
    for (i = 0; i < 0x13; i++) slotValues[i] = save->unk2[i];
    for (i = 0; i < 320; i += 5) {
        D_80092D08[i] = save->unk1C[i];
        D_80092D09[i] = save->unk1C[i + 1];
        D_80092D0A[i] = save->unk1C[i + 2];
        D_80092D0B[i] = save->unk1C[i + 3];
        D_80092D0C[i] = save->unk1C[i + 4];
    }
    return -(sum != save->checksum);
}

