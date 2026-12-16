#include "decompdecomp_sync_238a5dff092c142cdd41.h"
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
extern u8 slotValues[];
extern struct { u8 v; } D_801E1A38;
#define D_801E1A38 (*(u8 *)&D_801E1A38)

/* Copies the save record's name, option and table bytes into the record, then stores a byte-sum checksum in its last field. */ void packSaveRecord(Save8001D334 *record) {
    s32 i;
    s32 byteSum;

    record->unk0 = D_801E1A38;
    record->unk1 = D_80099150;
    byteSum = D_801E1A38 + (s16)D_80099150;
    for (i = 0; i < 0x13; i++) {
        record->name[i] = slotValues[i];
        byteSum += slotValues[i];
    }
    for (i = 0; i < 0x140; i += 5) {
        record->unk1C[i] = D_80092D08[i];
        record->unk1C[i + 1] = D_80092D08[i + 1];
        record->unk1C[i + 2] = D_80092D08[i + 2];
        record->unk1C[i + 3] = D_80092D08[i + 3];
        record->unk1C[i + 4] = D_80092D08[i + 4];
        byteSum += D_80092D08[i];
        byteSum += D_80092D08[i + 1];
        byteSum += D_80092D08[i + 2];
        byteSum += D_80092D08[i + 3];
        byteSum += D_80092D08[i + 4];
    }
    for (i = 0; i < 0x3C; i++) {
        byteSum = (s32)(record->unk15C + byteSum);
        byteSum += record->unk1D4[i][0];
        byteSum += record->unk1D4[i][1];
        byteSum += record->unk1D4[i][2];
    }
    byteSum += record->unk288[0];
    byteSum += record->unk288[1];
    byteSum += record->unk16;
    byteSum += record->unk17;
    byteSum += record->unk288[2];
    byteSum += record->unk288[3];
    byteSum += record->unk15;
    byteSum += record->unk288[4];
    byteSum += record->unk288[5];
    byteSum += record->unk288[6];
    record->checksum = byteSum;
}

