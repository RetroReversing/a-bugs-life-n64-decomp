#include "common_local_source_193273529384.h"

void func_800113D4(void);
void func_8001782C(void);
void func_80017740(s32 arg0, s32 arg1);
s32 func_80017EDC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 unused_parameter, s32 arg5);
void func_80062CA0();
void func_80062D34();
s32 func_80062D60();
void func_8001CB24();
void func_8005E7FC(s32 arg0, s32 arg1, s16 arg2, s16 arg3, u32 arg4, u32 arg5);
extern s32 D_80005EA8;
extern s32 D_80005EBC;
extern s32 D_80005EC4;
extern s8 D_80005ED3[];
extern s8 D_80005F54[];
extern s16 D_8009BFF0;
extern s16 D_801D87CA;
extern u8 D_801DCBDE;
extern u8 D_801DCBDF;
extern u8 D_801DCE50;
extern u8 D_801DCE51;
extern u8 D_801DCE53;
extern u8 D_801E0037[][0x20];
extern u8 D_801E0038[][0x20];
extern u8 D_801E0039[][0x20];
extern u8 D_801E003B[][0x20];
extern u8 D_801E003C[][0x20];
extern u8 D_801E003D[][0x20];

s32 func_80002EB8_raw_slot_20(void) {
    s32 selected;
    s32 done;
    s32 timer;
    s32 quit;
    s32 i;

    done = 0;
    quit = 0;
    D_80005EC4 = 1;
    D_80005F54[0] = 0;
    D_80005F54[2] = 0;
    D_80005F54[1] = D_801DCE53;
    D_80005F54[3] = D_801DCBDE;
    D_80005F54[4] = D_801DCBDF;
    D_80005F54[5] = D_801DCE51;
    D_80005F54[6] = D_801DCE50;
    func_8005E7FC(0x46, 0, 0, 0x5C, -1, 0xFFC0FFFF);
    func_8005E7FC(0x72, 1, 0, 0x46, -1, 0xFFC0FFFF);
    func_8005E7FC(0x47, 2, 0, 0x34, 0xC0C0C0FF, 0xC0C0C0FF);
    func_8005E7FC(0x48, 3, 0, 0x1A, 0xC0C0C0FF, 0xC0C0C0FF);
    func_8005E7FC(0x49, 4, 0, 0, 0xC0C0C0FF, 0xC0C0C0FF);
    func_8005E7FC(0x4A, 5, 0, -0x1A, 0xC0C0C0FF, 0xC0C0C0FF);
    func_8005E7FC(0x4F, 6, 0, -0x34, 0xC0C0C0FF, 0xC0C0C0FF);
    func_8005E7FC(0x50, 7, 0, -0x4E, 0xC0C0C0FF, 0xC0C0C0FF);
    func_8005E7FC(0x6B, 8, 0, 0x29, -1, -1);
    func_8005E7FC(0x6C, 9, 0, 0x29, -1, -1);
    func_8005E7FC(0x6B, 0xA, 0, 0xF, -1, -1);
    func_8005E7FC(0x6C, 0xB, 0, 0xF, -1, -1);
    func_8005E7FC(0x51, 0xC, 0, -0x3F, 0xC0C0C0FF, 0xC0C0C0FF);
    func_8005E7FC(0x52, 0xD, 0, -0x3F, 0xC0C0C0FF, 0xC0C0C0FF);
    func_8005E7FC(0x53, 0xE, 0, -0x3F, 0xC0C0C0FF, 0xC0C0C0FF);
    func_8005E7FC(0x54, 0xF, 0, -0x59, 0xC0C0C0FF, 0xC0C0C0FF);
    func_8005E7FC(0x55, 0x10, 0, -0x59, 0xC0C0C0FF, 0xC0C0C0FF);
    func_8005E7FC(0x45, 0x11, 0, -0x6C, -1, 0xFFC0FFFF);
    timer = 9;
    do {
        D_80005EBC = 0x200FF;
        selected = 0;
        if (timer == 0) {
            if ((D_801D87CA & 0x4000) && !(D_8009BFF0 & 0x4000)) {
                selected = 1;
            } else if ((D_801D87CA & 0x8000) && !(D_8009BFF0 & 0x8000)) {
                done = 1;
            } else if (D_80005EC4 >= 2 && (D_801D87CA & 0x10) && !(D_8009BFF0 & 0x10)) {
                D_80005EC4--;
                timer = 8;
            } else if (D_80005EC4 < 7 && (D_801D87CA & 0x40) && !(D_8009BFF0 & 0x40)) {
                D_80005EC4++;
                timer = 8;
            } else if (!(D_801D87CA & 0x50) && (D_801D87CA & 0xA0)) {
                if (D_80005EC4 >= 2) {
                    func_80017EDC(0xE, 0x80, 0x80, 0, 0, 0x1000);
                }
                switch (D_80005EC4) {
                case 1:
                    break;
                case 2:
                case 3:
                    D_80005F54[D_80005EC4 - 1] ^= 1;
                    timer = 6;
                    break;
                case 4:
                case 5:
                    if (D_80005F54[D_80005EC4 - 1] > 0 && (D_801D87CA & 0x80)) {
                        D_80005F54[D_80005EC4 - 1]--;
                        timer = 6;
                        func_80017740(D_80005F54[3], D_80005F54[4]);
                    } else if (D_80005F54[D_80005EC4 - 1] < D_80005ED3[D_80005EC4] && (D_801D87CA & 0x20)) {
                        D_80005F54[D_80005EC4 - 1]++;
                        timer = 6;
                        func_80017740(D_80005F54[3], D_80005F54[4]);
                    }
                    break;
                case 6:
                case 7:
                    if (D_801D87CA & 0x80) {
                        D_80005F54[D_80005EC4 - 1]--;
                        if (D_80005F54[D_80005EC4 - 1] < 0) {
                            D_80005F54[D_80005EC4 - 1] = D_80005ED3[D_80005EC4];
                        }
                        timer = 6;
                    } else if (D_801D87CA & 0x20) {
                        D_80005F54[D_80005EC4 - 1]++;
                        timer = 6;
                        if (D_80005F54[D_80005EC4 - 1] > D_80005ED3[D_80005EC4]) {
                            D_80005F54[D_80005EC4 - 1] = 0;
                        }
                    }
                    break;
                }
            }
        } else {
            timer--;
        }
        if (timer == 8) {
            for (i = 1; i < 8; i++) {
                D_801E0037[i][0] = 0xC0;
                D_801E0038[i][0] = 0xC0;
                D_801E0039[i][0] = 0xC0;
                D_801E003B[i][0] = 0xC0;
                D_801E003C[i][0] = 0xC0;
                D_801E003D[i][0] = 0xC0;
            }
            D_801E0037[D_80005EC4][0] = 0x60;
            D_801E0038[D_80005EC4][0] = 0x60;
            D_801E0039[D_80005EC4][0] = 0xFF;
            D_801E003B[D_80005EC4][0] = 0x40;
            D_801E003C[D_80005EC4][0] = 0x80;
            D_801E003D[D_80005EC4][0] = 0x40;
        }
        if (selected == 1) {
            done = 1;
            if (D_80005EC4 == 1) {
                quit = 1;
            }
            if (D_80005F54[2] != 0) {
                D_80005F54[0] = 0;
                D_80005F54[1] = 0;
                D_80005F54[2] = 0;
                D_80005F54[3] = 0xA;
                D_80005F54[4] = 0xA;
                D_80005F54[5] = 1;
                D_80005F54[6] = 1;
            }
            func_80017EDC(-0x12, 0x80, 0x80, 0, 0, 0x1000);
            D_801DCE53 = D_80005F54[1];
            D_801DCBDE = D_80005F54[3];
            D_801DCBDF = D_80005F54[4];
            D_801DCE51 = D_80005F54[5];
            D_801DCE50 = D_80005F54[6];
        }
        switch (D_80005F54[1]) {
        case 0:
        default:
            D_80005EBC += 0x100;
            break;
        case 1:
            D_80005EBC += 0x200;
            break;
        }
        switch (D_80005F54[2]) {
        case 0:
        default:
            D_80005EBC += 0x400;
            break;
        case 1:
            D_80005EBC += 0x800;
            break;
        }
        {
        s8 *level = &D_80005F54[5];
        if (*level < 0) {
            *level = 0;
        }
        if (*level >= 3) {
            *level = 2;
        }
        }
        switch (D_80005F54[5]) {
        case 0:
        default:
            D_80005EBC += 0x1000;
            break;
        case 1:
            D_80005EBC += 0x2000;
            break;
        case 2:
            D_80005EBC += 0x4000;
            break;
        }
        switch (D_80005F54[6]) {
        case 0:
        default:
            D_80005EBC += 0x8000;
            break;
        case 1:
            D_80005EBC += 0x10000;
            break;
        }
        func_8001CB24();
        func_800113D4();
    } while (done == 0);
    func_8001782C();
    if (quit != 0) {
        func_80062CA0();
        func_8005E7FC(-1, 0, 0, -0x6C, -1, 0xFFC0FFFF);
        D_80005EC4 = 0;
        D_80005EBC = 1;
        func_80062D34();
        D_80005EA8 = 1;
        func_80062D60();
        func_80062CA0();
        D_80005EA8 = 0;
        return 0;
    }
    return 1;
}
