#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x12]; s16 flags; } Obj;
typedef struct {
    s32 active;
    u8 pad4[0x58];
    s16 flags;
    u8 pad5E[0x22];
    Obj *obj;
} Slot;
typedef struct { u8 pad0[0xC]; u8 type; u8 padD[3]; } Entry;
typedef struct { u16 count; u16 pad; Entry entries[1]; } List;
extern Slot D_801DDE90[];
extern Entry *D_80001540;
extern s32 D_80001544;
extern s32 D_80001548;
extern s32 D_8000154C;
extern s32 D_80001550;
extern s32 D_80001554;
extern s32 D_80001558;
extern s32 D_80001560[];
extern s32 D_80001578;
extern List * volatile D_801C4A7C;
extern s32 D_801C4A90;
extern s32 D_801E1E88;
extern s8 D_801E1A2F;
void func_800116A0(void);

void func_800004C8_raw_slot_04(void) {
    s32 i;
    s32 found;

    for (i = 0; i < 0x40; i++) {
        if (D_801DDE90[i].active != 0) {
            D_801DDE90[i].flags |= 0x8000;
            D_801DDE90[i].obj->flags |= 0x8000;
        }
    }
    D_80001550 = -1;
    D_80001554 = -1;
    D_80001558 = -1;
    for (i = 5; i >= 0; i--) {
        D_80001560[i] = 0;
    }
    D_80001548 = 0;
    D_8000154C = 0;
    D_80001578 = 0;
    D_80001544 = 0;
    D_80001540 = D_801C4A7C->entries;
    found = 0;
    for (i = 0; i < (*(List **) &D_801C4A7C)->count; D_80001540++, i++) {
        if (D_80001540->type == 0x2C) {
            if (++found == 4) {
                break;
            }
        }
    }
    if (D_801E1E88 != 0) {
        switch (D_801C4A90) {
        case 0:
            D_801E1A2F = 3;
            break;
        case 1:
            func_800116A0();
            break;
        case 2:
            break;
        }
    }
}

