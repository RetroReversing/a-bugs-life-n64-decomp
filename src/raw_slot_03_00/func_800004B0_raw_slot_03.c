#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 type; char pad4[0x66]; u16 x6A; char pad6C[0x18]; } Obj4B0;
typedef struct { char pad0[0xC]; u8 type; char padD[3]; } Rec4B0;
void func_80008FC8(void *, s32, s32);
void func_8000C584(s32, s32, s32, s32);
void func_800116A0(void);
void func_80011724(void);
extern u16 *D_801C4A7C[];
extern s32 D_801C4A90;
extern Obj4B0 D_801DDE90[];
extern s32 D_801E1E88;
extern s32 D_800019D0;
extern s32 D_800019D4;
extern Rec4B0 *D_800019D8;
extern s32 D_800019DC;
extern s32 D_800019E0;
extern s32 D_800019E4;
extern s32 D_800019E8;
extern s32 D_800019EC;
extern s32 D_800019F0;
extern s32 D_800019F8;
extern char D_80001A00[];
extern s32 D_80001A28;
extern s32 D_80001A2C;

void func_800004B0_raw_slot_03(void) {
    s32 i;
    s32 found;
    s32 count;

    D_80001A2C = 0;
    D_800019EC = 0;
    D_800019F8 = 0;
    D_80001A28 = 0;
    D_800019E0 = 0;
    D_800019D4 = 0x100;
    D_800019D0 = 0;
    D_800019DC = 0;
    D_800019E8 = 0;
    D_800019F0 = 0;
    D_800019E4 = 0;
    func_80008FC8(D_80001A00, 0, 0x28);

    for (i = 0; i < 0x40; i++) {
        if (D_801DDE90[i].type == 0xF) {
            D_801DDE90[i].x6A -= 0x960;
        }
    }
    for (i = 0; i < 0x14; i++) {
        func_8000C584(i, 0, 0, 0);
    }

    D_800019D8 = (Rec4B0 *) (D_801C4A7C[0] + 2);
    found = 0;
    for (i = 0; i < ((struct Hdr4B0 { u16 count; u16 pad; } *) D_801C4A7C[0])->count; i++) {
        if (D_800019D8->type == 0x2C) {
            found++;
            if (found == 2) {
                break;
            }
        }
        D_800019D8++;
    }

    if (D_801E1E88 != 0) {
        switch (D_801C4A90) {
        case 0:
            func_800116A0();
            break;
        case 1:
            func_800116A0();
            func_80011724();
            break;
        case 2:
            break;
        }
    }
}

