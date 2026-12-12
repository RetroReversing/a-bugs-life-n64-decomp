#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void func_80008008(void *);
void func_800113D4(void);
s32 func_800146A4(void);
void func_8001CAEC(s32, s32, s32, s32);
void func_80062CA0(void);
void func_800004FC_raw_slot_18(void);
void func_80011920(void);
void func_8001413C(s32, s32, s32);
void func_80014758(void);
void func_8005E7FC(s16, s32, s16, s16, s32, s32);
void func_80062D60(void);
extern s32 D_800846AC;
extern s32 D_801DDC48;
extern s32 D_801EA374;
extern s32 D_801ECDF4;
extern s32 func_80000400_raw_slot_18;
extern s32 func_800014CC_raw_slot_20;
extern s32 func_80008000;

#define MASK (*(s32 *) ((s8 *) &func_800014CC_raw_slot_20 + 0x7C))
#define ACTIVE (*(s32 *) ((s8 *) &func_800014CC_raw_slot_20 + 0x80))

void func_800005C0_raw_slot_18(void) {
    u16 *p;
    u16 id;
    s16 i;
    u16 count;
    u16 a, x, y;
    s32 slot;
    s32 mask;
    s32 next;
    char unused[8];

    D_801DDC48 = -1;
    {
        s8 *base = (s8 *) &func_800014CC_raw_slot_20;
        *(s32 *) (base + 0x7C) = 0;
        *(s32 *) (base + 0x80) = 0;
    }
    func_80008008(&func_80000400_raw_slot_18);
    func_80062CA0();
    if (D_800846AC != -1 && func_800146A4() != 0) {
        func_8001413C(D_801EA374, D_801ECDF4, 0);
        func_8005E7FC(0x61, 0, 0, 0x28, 0xB09000FF, 0xB09000FF);
        func_8005E7FC(0x62, 1, 0, 0x14, 0xB09000FF, 0xB09000FF);
        func_8005E7FC(0x63, 2, 0, 0, 0xB09000FF, 0xB09000FF);
        func_8005E7FC(0x64, 3, 0, -0x32, -1, -1);
        MASK = 0xF;
        ACTIVE = 1;
        func_8001CAEC(0x80, 0x80, 0x80, 0xC);
        func_80062D60();
        func_8001CAEC(0, 0, 0, 0xC);
        func_80011920();
        ACTIVE = 0;
        func_80014758();
        if (func_800146A4() != 0) {
            D_800846AC = -1;
        } else {
            D_800846AC = 1;
        }
    }
    p = *(u16 **) ((s8 *) &func_800014CC_raw_slot_20 + 0x30 + D_801ECDF4 * 4);
    for (;;) {
        id = *p++;
        count = *p++;
        if ((s16) id != -1) {
            func_8001413C(D_801EA374, D_801ECDF4, (s16) id);
            slot = 0;
            i = 0;
            mask = 0;
            if ((s16) count > 0) {
                do {
                    a = *p++;
                    x = *p++;
                    y = *p++;
                    mask += 1 << slot;
                    func_8005E7FC(a, slot++, x - 0xA0, (y - 0x64) * -1, 0xB09000FF, 0xB09000FF);
                } while (++i < (s16) count);
            }
            MASK = mask;
            ACTIVE = 1;
            func_8001CAEC(0x80, 0x80, 0x80, 0xC);
            func_800004FC_raw_slot_18();
            func_8001CAEC(0, 0, 0, 0xC);
            do { func_80011920(); } while (0);
            next = (s16) id;
            ACTIVE = 0;
            if (next != -1) {
                continue;
            }
        }
        break;
    }
    func_80008008(&func_80008000);
    func_800113D4();
    func_800113D4();
}

