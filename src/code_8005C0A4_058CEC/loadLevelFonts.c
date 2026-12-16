#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    u32 *unk0;
    u32 *unk4;
    u8 pad8[4];
    s16 unkC;
    s16 unkE;
    s16 unk10;
    u8 pad12[4];
    u8 unk16;
    u8 unk17;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 unk1B;
    u8 unk1C;
    u8 unk1D;
    u8 unk1E;
    u8 unk1F;
} DCEC_Slot;

typedef struct {
    s32 unk0;
    s32 unk4;
} DCEC_Entry;

s32 loadFontFile(char *, u32 *);
void showMessageInSlot(s32, s32, s16, s16, u32, u32);
extern char D_800836C0[];
extern char D_800836D4[];
extern char D_800836E8[];
extern char D_800836FC[];
extern char D_80083710[];
extern char D_80083724[];
extern char D_80083738[];
extern char D_8008374C[];
extern char D_80083760[];
extern s32 dialogueHeaderCount;
extern s32 D_8008A644;
extern s32 D_8008A648;
extern s32 levelDataTable[];
extern s32 dialogueControlCodeMask;
extern s32 D_801BE0E0;
extern u32 *sharedWorkBuffer;
extern s32 gMessagePointerCount;
extern DCEC_Slot textSlots[];
extern DCEC_Entry *D_801E1EEC;
extern u32 *fontBuffers[];
extern u32 *messagePointerTable;

/* Loads the text slots, string table and font files for a level into the buffer at sharedWorkBuffer; returns bytes used. */ s32 loadLevelFonts(s32 levelId) {
    u32 *cursor;
    u8 *scan;
    s32 idx;
    s32 k;
    s32 slotCount;
    s32 fontMask;
    u8 ch;

    cursor = sharedWorkBuffer;
    idx = 0;
    while (levelDataTable[idx] != levelId) {
        idx += 2;
    }
    scan = (u8 *)levelDataTable[idx + 1];
    D_8008A648 = 0x64;
    slotCount = *scan++;
    for (idx = 0; idx < slotCount; idx++) {
        textSlots[idx].unk0 = cursor;
        textSlots[idx].unk4 = cursor;
        textSlots[idx].unkC = 0;
        textSlots[idx].unkE = 0;
        textSlots[idx].unk16 = scan[0];
        textSlots[idx].unk10 = 1 << scan[1];
        textSlots[idx].unk17 = scan[2];
        textSlots[idx].unk18 = scan[3];
        textSlots[idx].unk19 = scan[4];
        textSlots[idx].unk1A = scan[5];
        textSlots[idx].unk1B = scan[2];
        textSlots[idx].unk1C = scan[3];
        textSlots[idx].unk1D = scan[4];
        textSlots[idx].unk1E = scan[5];
        textSlots[idx].unk1F = 0;
        scan += 6;
        cursor += textSlots[idx].unk10 * textSlots[idx].unk16 / 8;
    }
    messagePointerTable = cursor;
    if (dialogueHeaderCount != 0) {
        for (idx = 0; idx < dialogueHeaderCount; idx++) {
            do {
                scan++;
            } while (scan[0] != 0 && scan[1] != 0);
            scan += 2;
        }
    }
    gMessagePointerCount = 0;
    fontMask = dialogueControlCodeMask;
    while (*scan != 0) {
        *cursor++ = (u32)scan;
        gMessagePointerCount++;
        do {
            ch = *scan++;
            if (ch >= 0x10 && ch < 0x20) {
                fontMask |= 1 << (ch - 0x10);
            }
        } while (*scan != 0);
        scan++;
    }
    if (levelId == 0x63) {
        fontMask = 0x1FF;
    }
    for (idx = 0; idx < 9; idx++) {
        if (fontMask & 1) {
            fontBuffers[idx] = cursor;
            switch (idx) {
            case 0:
                cursor += (loadFontFile(D_800836C0, fontBuffers[idx]) + 3) / 4;
                break;
            case 1:
                cursor += (loadFontFile(D_800836D4, fontBuffers[idx]) + 3) / 4;
                break;
            case 2:
                cursor += (loadFontFile(D_800836E8, fontBuffers[idx]) + 3) / 4;
                break;
            case 3:
                cursor += (loadFontFile(D_800836FC, fontBuffers[idx]) + 3) / 4;
                break;
            case 4:
                cursor += (loadFontFile(D_80083710, fontBuffers[idx]) + 3) / 4;
                break;
            case 5:
                cursor += (loadFontFile(D_80083724, fontBuffers[idx]) + 3) / 4;
                break;
            case 6:
                cursor += (loadFontFile(D_80083738, fontBuffers[idx]) + 3) / 4;
                break;
            case 7:
                cursor += (loadFontFile(D_8008374C, fontBuffers[idx]) + 3) / 4;
                break;
            case 8:
                cursor += (loadFontFile(D_80083760, fontBuffers[idx]) + 3) / 4;
                break;
            }
            D_801E1EEC = (DCEC_Entry *)fontBuffers[idx];
            for (k = 0; k < D_8008A644; k++) {
                D_801E1EEC[k].unk4 = (s32)((u8 *)fontBuffers[idx] + D_8008A644 * 8 + (D_801E1EEC[k].unk4 + 0x20));
            }
            if (D_8008A648 == 0x64) {
                D_8008A648 = idx;
            }
        }
        fontMask >>= 1;
    }
    if (levelId == 0) {
        showMessageInSlot(0, 0, 0, -0x64, 0xDCDC00FF, 0x200000FF);
    }
    if (levelId < 0x33 && levelId != 0) {
        if (D_801BE0E0 == 0) {
            showMessageInSlot(-0x25, 1, 0, 0x50, 0xF0E000FF, 0xB09000FF);
            showMessageInSlot(-0x26, 2, 0, 0, 0xF0E000FF, 0xB09000FF);
        } else {
            showMessageInSlot(-0x2D, 1, 0, 0, 0xF0E000FF, 0xB09000FF);
            showMessageInSlot(-1, 2, 0, -0x6E, -1, -1);
        }
        showMessageInSlot(-0x27, 3, 0, -0x14, 0xF0E000FF, 0xB09000FF);
        showMessageInSlot(-0x28, 4, 0, 0, 0xF0E000FF, 0xB09000FF);
        showMessageInSlot(-0x29, 5, -0x10, -0x14, 0xF0E000FF, 0xB09000FF);
        showMessageInSlot(-0x2A, 6, 0x18, -0x14, 0xF0E000FF, 0xB09000FF);
        showMessageInSlot(-0x2B, 7, 0x58, 0x5A, 0xF0E000FF, 0xB09000FF);
        showMessageInSlot(-0x2C, 8, 0x58, 0x5A, 0xF0E000FF, 0xB09000FF);
    }
    return (s32)cursor - (s32)sharedWorkBuffer;
}

