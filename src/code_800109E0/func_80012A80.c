#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void func_8000C204();
void func_8000C248();
s32 func_800131EC();
void func_800132A4();
s32 func_8005D560();
extern u8 D_80063C00[];
extern u8 D_80082894[];
extern s32 D_800845AC[];
extern s32 D_80092354;
extern u8 D_80092380[];
extern s32 D_80092510;
extern u32 *D_80092518[];
extern s32 D_80092720;
extern s32 D_80092CE0;
extern s32 D_8009930C;
extern s16 *D_801BE0F8;
extern s32 D_801BE130;
extern s16 D_801BE148;
extern s32 D_801C22E4;
extern u8 *D_801C22E8;
extern s32 D_801C4A8C;
extern s32 D_801C4A94;
extern s32 D_801C53A0;
extern u32 *D_801C55AC;
extern s32 D_801D1A74;
extern u32 *D_801D1B10;
extern u32 * volatile D_801DDC40;
extern u32 **D_801DDC44;
extern u32 *D_801DDC88[];
extern u32 *D_801EA374;
extern s32 D_801EA594;

s32 func_80012A80(s32 arg0, s32 arg1) {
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
    s32 variant;
    u32 **p;
    u8 *str;
    u8 *name;
    u8 c;
    s32 type;

    variant = arg1;
    count = 0;
    first = 0;
    state = 0;
    swapped = 0;
    D_801C4A94 = -1;
    D_80092CE0 = 0;
    D_80092720 = 0;
    D_80092510 = 0;
    D_801D1A74 = 0;
    D_801C53A0 = 0;
    D_801C4A8C = 0;
    D_801C22E4 = 0;
    D_801BE148 = 0;
    D_80092354 = 0;
    other = (u32 *)((D_801BE130 + 0x3F) & ~0x3F);
    dest = (u32 *)(D_801C22E8 + 0x300);
    D_801DDC44 = (u32 **)D_801C22E8;
    D_801BE0F8 = (s16 *)(D_801C22E8 + 0x200);
    for (i = 0; i < 0x80; i++) {
        D_801DDC44[i] = 0;
        D_801BE0F8[i] = -1;
        D_80092380[i] = 0;
        D_80092518[i] = 0;
    }
    i = 0;
    while (D_800845AC[i] != -1) {
        if (D_800845AC[i] == arg0) {
            break;
        }
        i += 2;
    }
    if (D_800845AC[i] == -1) {
        return 0;
    }
    arg1 *= 2;
    {
        s32 t = arg1 + 1;
        arg1 = t + i;
    }
    do {
        switch (state) {
        case 0:
            str = (u8 *)D_800845AC[arg1];
            state = -((arg0 == 0) & (variant == 0)) | 1;
            if (arg0 >= 0x60) {
                state = -1;
            }
            break;
        case 1:
            str = D_80063C00;
            state = -1;
            break;
        }
        func_8000C204(sp10, str);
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
                func_8000C204(sp10, str);
                while (*str++ != 0) {
                }
            } else {
                if (c == 0xFE) {
                    str++;
                    name = str;
                } else {
                    func_8000C204(sp20, str);
                    func_8000C204(sp30, sp10);
                    func_8000C248(sp30, D_80082894);
                    func_8000C248(sp30, sp20);
                    name = (u8 *)sp30;
                }
                do {
                    len = func_8005D560(name, dest);
                } while (0);
                for (; *str != 0; str++) {
                }
                str++;
                type = *str++;
                switch (type) {
                default:
                    D_801DDC44[type] = dest;
                    if (dest[1] >= 0x40 && dest[1] != 0xFFFFFFFF) {
                        D_80092380[type] = 0xFF;
                    } else {
                        if (first == 0) {
                            first = dest;
                        }
                        D_801BE0F8[type] = D_80092354;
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
                    D_801C55AC = dest;
                    D_80092CE0 = ((u8 *)dest)[0x1F8] & 0xF8;
                    D_80092720 = (((u8 *)dest)[0x1F8] & 7) << 5;
                    D_80092720 += (((u8 *)dest)[0x1F9] & 0xC0) >> 3;
                    D_80092510 = (((u8 *)dest)[0x1F9] & 0x3E) << 2;
                    D_801D1A74 = ((u8 *)dest)[0x1FA] & 0xF8;
                    D_801C53A0 = (((u8 *)dest)[0x1FA] & 7) << 5;
                    D_801C53A0 += (((u8 *)dest)[0x1FB] & 0xC0) >> 3;
                    D_801C4A8C = (((u8 *)dest)[0x1FB] & 0x3E) << 2;
                    D_801BE148 = 1;
                    break;
                case 0xFC:
                    D_80092518[*str] = dest;
                    str++;
                    break;
                case 0xFD:
                    D_801D1B10 = dest;
                    len += func_800131EC(len);
                    if (D_801EA594 == -1) {
                        len = 0;
                    } else {
                        D_801EA594 = 1;
                    }
                    break;
                case 0xFE:
                    D_801DDC88[count] = dest;
                    count++;
                    break;
                case 0xFF:
                    D_801DDC40 = dest;
                    func_800132A4();
                    break;
                }
                len += 0x3F;
                len &= ~0x3F;
                dest += len / 4;
            }
        } while (*str != 0);
    } while (state != -1);
    p = D_801DDC44;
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
    if (arg0 == 0x11) {
        D_801DDC44[0x14] = D_801DDC44[0x11];
        D_80092380[0x14] = D_80092380[0x11];
        D_801BE0F8[0x14] = D_801BE0F8[0x11];
    }
    len = (s32)other - D_801BE130;
    D_8009930C = (u8 *)dest - D_801C22E8;
    return len;
}

