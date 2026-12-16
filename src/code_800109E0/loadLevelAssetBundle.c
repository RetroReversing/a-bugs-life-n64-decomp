#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void strcpy();
void strcat();
s32 relocateDisplayListBlock();
void relocateDisplayListTable();
s32 loadFontFile();
extern u8 D_80063C00[];
extern u8 D_80082894[];
extern s32 D_800845AC[];
extern s32 D_80092354;
extern u8 D_80092380[];
extern s32 D_80092510;
extern u32 *spriteImages[];
extern s32 D_80092720;
extern s32 D_80092CE0;
extern s32 D_8009930C;
extern s16 *gClutTpageOffset;
extern s32 sharedWorkBuffer;
extern s16 D_801BE148;
extern s32 fixedDisplayListCount;
extern u8 *D_801C22E8;
extern s32 fillColorB;
extern s32 D_801C4A94;
extern s32 fillColorG;
extern u32 *paletteImage;
extern s32 fillColorR;
extern u32 *displayListBlock;
extern u32 * volatile displayListTable;
extern u32 **gTexTable;
extern u32 *gHudImages[];
extern u32 *D_801EA374;
extern s32 menuScrollMode;

/* Loads one level's asset bundle (textures, palette, display lists) from the
 * level's file list into the scratch buffer. Returns the bytes used. */
s32 loadLevelAssetBundle(s32 levelId, s32 variant) {
    char sp10[0x10];
    char sp20[0x10];
    char sp30[0x40];
    s32 i;
    s32 state;
    s32 swapped;
    s32 count;
    s32 len;
    s32 size;
    s32 offset;
    u32 value;
    u32 *first;
    u32 *dest;
    u32 *other;
    u32 *saved;
    s32 variant2;
    u32 **p;
    u8 *str;
    u8 *name;
    u8 c;
    s32 type;

    variant2 = variant;
    count = 0;
    first = 0;
    state = 0;
    swapped = 0;
    D_801C4A94 = -1;
    D_80092CE0 = 0;
    D_80092720 = 0;
    D_80092510 = 0;
    fillColorR = 0;
    fillColorG = 0;
    fillColorB = 0;
    fixedDisplayListCount = 0;
    D_801BE148 = 0;
    D_80092354 = 0;
    other = (u32 *)((sharedWorkBuffer + 0x3F) & ~0x3F);
    dest = (u32 *)(D_801C22E8 + 0x300);
    gTexTable = (u32 **)D_801C22E8;
    gClutTpageOffset = (s16 *)(D_801C22E8 + 0x200);
    for (i = 0; i < 0x80; i++) {
        gTexTable[i] = 0;
        gClutTpageOffset[i] = -1;
        D_80092380[i] = 0;
        spriteImages[i] = 0;
    }
    i = 0;
    while (D_800845AC[i] != -1) {
        if (D_800845AC[i] == levelId) {
            break;
        }
        i += 2;
    }
    if (D_800845AC[i] == -1) {
        return 0;
    }
    variant *= 2;
    {
        s32 t = variant + 1;
        variant = t + i;
    }
    do {
        switch (state) {
        case 0:
            str = (u8 *)D_800845AC[variant];
            state = -((levelId == 0) & (variant2 == 0)) | 1;
            if (levelId >= 0x60) {
                state = -1;
            }
            break;
        case 1:
            str = D_80063C00;
            state = -1;
            break;
        }
        strcpy(sp10, str);
        for (; *str != 0; str++) {
        }
        str++;
        do {
            c = *str;
            if (c == 0xFC) {
                str++;
                D_801EA374 = dest;
                dest += 0x14208 / 4;
            } else if (c == 0xFD) {
                str++;
                if (swapped == 0) {
                    saved = dest;
                    dest = other;
                    swapped = 1;
                } else {
                    other = dest;
                    dest = saved;
                    swapped = 0;
                }
            } else if (c == 0xFF) {
                str++;
                strcpy(sp10, str);
                while (*str++ != 0) {
                }
            } else {
                if (c == 0xFE) {
                    str++;
                    name = str;
                } else {
                    strcpy(sp20, str);
                    strcpy(sp30, sp10);
                    strcat(sp30, D_80082894);
                    strcat(sp30, sp20);
                    name = (u8 *)sp30;
                }
                do {
                    len = loadFontFile(name, dest);
                } while (0);
                for (; *str != 0; str++) {
                }
                str++;
                type = *str++;
                switch (type) {
                default:
                    gTexTable[type] = dest;
                    if (dest[1] >= 0x40 && dest[1] != 0xFFFFFFFF) {
                        D_80092380[type] = 0xFF;
                    } else {
                        if (first == 0) {
                            first = dest;
                        }
                        gClutTpageOffset[type] = D_80092354;
                        if (type == 0xE) {
                            D_801C4A94 = D_80092354;
                            D_80092354 += 2;
                        } else {
                            D_80092354 += 0x10;
                        }
                        offset = 0x90;
                        D_80092380[type] = 0;
                        for (i = 0; i < 0x10; i++) {
                            value = dest[i];
                            {
                                s32 shift = value & 1;
                                size = (((value & 2) + 2) << 9) << shift;
                            }
                            dest[i] = ((u32)&dest[offset] & ~0x3F) + (value & 0x3F);
                            switch ((s32)(value & 0xC)) {
                            case 0:
                            case 4:
                                D_80092380[type] = 0;
                                size /= 8;
                                break;
                            case 8:
                                D_80092380[type] = 1;
                                size /= 4;
                                break;
                            case 12:
                                D_80092380[type] = 2;
                                size /= 2;
                                break;
                            }
                            if (!(value & 0x80000000)) {
                                offset += size;
                            }
                        }
                    }
                    break;
                case 0x20:
                    paletteImage = dest;
                    D_80092CE0 = ((u8 *)dest)[0x1F8] & 0xF8;
                    D_80092720 = (((u8 *)dest)[0x1F8] & 7) << 5;
                    D_80092720 += (((u8 *)dest)[0x1F9] & 0xC0) >> 3;
                    D_80092510 = (((u8 *)dest)[0x1F9] & 0x3E) << 2;
                    fillColorR = ((u8 *)dest)[0x1FA] & 0xF8;
                    fillColorG = (((u8 *)dest)[0x1FA] & 7) << 5;
                    fillColorG += (((u8 *)dest)[0x1FB] & 0xC0) >> 3;
                    fillColorB = (((u8 *)dest)[0x1FB] & 0x3E) << 2;
                    D_801BE148 = 1;
                    break;
                case 0xFC:
                    spriteImages[*str] = dest;
                    str++;
                    break;
                case 0xFD:
                    displayListBlock = dest;
                    len += relocateDisplayListBlock(len);
                    if (menuScrollMode == -1) {
                        len = 0;
                    } else {
                        menuScrollMode = 1;
                    }
                    break;
                case 0xFE:
                    gHudImages[count] = dest;
                    count++;
                    break;
                case 0xFF:
                    displayListTable = dest;
                    relocateDisplayListTable();
                    break;
                }
                len += 0x3F;
                len &= ~0x3F;
                dest += len / 4;
            }
        } while (*str != 0);
    } while (state != -1);
    p = gTexTable;
    for (i = 0; i < 0x80; i++) {
        if (*p == 0) {
            *p = first;
        }
        p++;
    }
    if (swapped != 0) {
        other = dest;
        dest = saved;
    }
    if (levelId == 0x11) {
        gTexTable[0x14] = gTexTable[0x11];
        D_80092380[0x14] = D_80092380[0x11];
        gClutTpageOffset[0x14] = gClutTpageOffset[0x11];
    }
    len = (s32)other - sharedWorkBuffer;
    D_8009930C = (u8 *)dest - D_801C22E8;
    return len;
}
