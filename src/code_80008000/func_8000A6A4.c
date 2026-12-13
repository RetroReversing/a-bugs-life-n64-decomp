#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void dmaRomToRam();
void initTextureInfoTable();
void resetSpriteSlotTable();
void resetSpriteSlotsFromBlock();
void resetSpriteSlotsFromRawCopy();
void initMenuSpriteTable();
void resetSpriteSlots();
void resetHiScoreSpriteSlots();
void resetSpriteSlotTable2();
void resetSpriteInfoTableFromRecords();
void initSpriteInfoTableCopy();
void resetSpriteInfoTable();
void resetSpriteInfoTableAltRecords();
void resetSpriteInfoSlots();
void resetSpriteInfoTableFromMenu();
void initMenuSpriteTableAlt();
void resetSpriteSlotTable3();
void resetSpriteInfoTableOverlay();
void resetSpriteSlotsFromTable();
void initMenuSpriteTableOverlayB();
void resetSpriteSlotTable4();
void initSpriteInfoFromRomCopy();
void func_800005B8_raw_slot_18();
extern char D_1160[], D_1180[], D_11C0[], D_1500[], D_15C0[], D_15E0[], D_1640[], D_16E0[], D_1B60[], D_2240[], D_3920[], D_5B60[], D_680[], D_9C0[], D_A40[], D_AA0[], D_B40[], D_DE0[], D_E00[], D_F80[];
extern char D_B0088D40[], D_B00893C0[], D_B0089E60[], D_B008B020[], D_B008C660[], D_B008D7E0[], D_B008E5E0[], D_B008F020[], D_B0091260[], D_B0092760[], D_B0093E40[], D_B0094980[], D_B0095760[], D_B0096DA0[], D_B0097D20[], D_B0099300[], D_B009A8E0[], D_B009B2A0[], D_B009CE00[], D_B009DF60[], D_B00A1880[], D_B00A73E0[];
extern s32 D_80092E4C;
extern s32 D_8009B6E4;
extern s32 D_801C4A80;
extern s32 D_801C5298;
extern s32 maxQuadDepth;
extern s32 D_801DCFFC;
extern s32 D_801DDC70;
extern s32 D_801DDC74;
extern s32 D_801DDC78;
extern s32 D_801DDC7C;
extern s32 menuScrollMode;

/* Resets the per-level globals, loads the level's data file and its script for levelId, then sets the default draw limits. */ void func_8000A6A4(s32 arg0, u32 levelId) {
    D_80092E4C = 1;
    D_801DCFFC = 0x3FC;
    D_801DDC70 = -1;
    D_801DDC74 = -1;
    D_801DDC78 = -1;
    D_801DDC7C = -1;
    D_801C5298 = 0x640;
    D_8009B6E4 = 0x1F40;
    D_801C4A80 = 0x190;
    menuScrollMode = 0;
    switch (levelId) {
    case 0x0:
        dmaRomToRam(D_B0088D40, 0x80000400, D_680);
        initTextureInfoTable();
        break;
    case 0x1:
        dmaRomToRam(D_B00893C0, 0x80000400, D_AA0);
        resetSpriteSlotsFromBlock();
        break;
    case 0x2:
        dmaRomToRam(D_B0089E60, 0x80000400, D_11C0);
        resetSpriteSlotsFromRawCopy();
        break;
    case 0x3:
        dmaRomToRam(D_B008B020, 0x80000400, D_1640);
        initMenuSpriteTable();
        break;
    case 0x4:
        dmaRomToRam(D_B008C660, 0x80000400, D_1180);
        resetSpriteSlots();
        break;
    case 0x5:
        dmaRomToRam(D_B008D7E0, 0x80000400, D_E00);
        resetHiScoreSpriteSlots();
        break;
    case 0x6:
        dmaRomToRam(D_B008E5E0, 0x80000400, D_A40);
        resetSpriteSlotTable2();
        break;
    case 0x7:
        dmaRomToRam(D_B008F020, 0x80000400, D_2240);
        resetSpriteInfoTableFromRecords();
        break;
    case 0x8:
        dmaRomToRam(D_B0091260, 0x80000400, D_1500);
        initSpriteInfoTableCopy();
        break;
    case 0x9:
        dmaRomToRam(D_B0092760, 0x80000400, D_16E0);
        resetSpriteInfoTable();
        break;
    case 0xA:
        dmaRomToRam(D_B0093E40, 0x80000400, D_B40);
        resetSpriteInfoTableAltRecords();
        break;
    case 0xB:
        dmaRomToRam(D_B0094980, 0x80000400, D_DE0);
        resetSpriteInfoSlots();
        D_801DDC7C = 0x640;
        break;
    case 0xC:
        dmaRomToRam(D_B0095760, 0x80000400, D_1640);
        resetSpriteInfoTableFromMenu();
        break;
    case 0xD:
        dmaRomToRam(D_B0096DA0, 0x80000400, D_F80);
        initMenuSpriteTableAlt();
        break;
    case 0xE:
        dmaRomToRam(D_B0097D20, 0x80000400, D_15E0);
        resetSpriteSlotTable3();
        break;
    case 0xF:
        dmaRomToRam(D_B0099300, 0x80000400, D_15E0);
        resetSpriteInfoTableOverlay();
        break;
    case 0x10:
        dmaRomToRam(D_B009A8E0, 0x80000400, D_9C0);
        resetSpriteSlotsFromTable();
        break;
    case 0x11:
        dmaRomToRam(D_B009B2A0, 0x80000400, D_1B60);
        initMenuSpriteTableOverlayB();
        break;
    case 0x63:
        dmaRomToRam(D_B00A73E0, 0x80000400, D_15C0);
        resetSpriteSlotTable();
        break;
    case 0x62:
        dmaRomToRam(D_B00A1880, 0x80000400, D_5B60);
        resetSpriteSlotTable4();
        break;
    case 0x61:
        dmaRomToRam(D_B009DF60, 0x80000400, D_3920);
        initSpriteInfoFromRomCopy();
        break;
    case 0x60:
        dmaRomToRam(D_B009CE00, 0x80000400, D_1160);
        func_800005B8_raw_slot_18();
        break;
    }
    maxQuadDepth = D_801C5298;
    {
        s32 *p = &D_801DDC70;
        if (*p == -1) {
            *p = D_801C5298;
        }
    }
    if (D_801DDC74 == -1) {
        D_801DDC74 = D_801C5298;
    }
    if (D_801DDC78 == -1) {
        D_801DDC78 = D_801DCFFC;
    }
    if (D_801DDC7C == -1) {
        D_801DDC7C = D_801DCFFC;
    }
}

