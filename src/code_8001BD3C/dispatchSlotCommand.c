#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
s32 func_8000052C(u32);
s32 func_80000530_raw_slot_14(u32);
s32 func_800005A0(u32);
s32 func_800005D4(u32);
s32 func_8000061C_raw_slot_15(u32);
s32 func_8000063C(u32);
s32 snapSavedPointToGround(u32);
s32 func_80000660(u32);
s32 func_800006C4(u32);
s32 func_800006D8(u32);
s32 func_80000744(u32);
s32 func_80000790(u32);
s32 func_80000890(u32);
s32 func_800008F4(u32);
s32 func_80000908(u32);
s32 func_80000930(u32);
s32 func_80000C3C(u32);

/* Runs the handler for slot command arg0 (1..17). Each handler gets its zero-based
 * index, so command 1 calls its handler with 0. Commands outside that range do nothing. */
void dispatchSlotCommand(s32 command) {
    u32 index;

    index = command - 1;
    if (index < 0x11U) {
        switch (command) {
        case 1:
            func_8000063C(index);
            return;
        case 2:
            func_800005A0(index);
            return;
        case 3:
            func_80000890(index);
            return;
        case 4:
            func_80000930(index);
            return;
        case 5:
            func_80000790(index);
            return;
        case 6:
            func_800005D4(index);
            return;
        case 7:
            func_80000C3C(index);
            return;
        case 8:
            func_80000660(index);
            return;
        case 9:
            func_80000744(index);
            return;
        case 10:
            func_8000061C_raw_slot_15(index);
            return;
        case 11:
            func_8000052C(index);
            return;
        case 12:
            func_80000908(index);
            return;
        case 13:
            func_80000530_raw_slot_14(index);
            return;
        case 14:
            func_800006D8(index);
            return;
        case 15:
            snapSavedPointToGround(index);
            return;
        case 16:
            func_800006C4(index);
            return;
        case 17:
            func_800008F4(index);
            break;
        }
    }
}

