#include "common_local_source_193273529349.h"

extern s32 func_80000E0C_raw_slot_20[];
extern s32 D_801E1E88;
extern u32 D_801C4A90;
extern u8 D_801E1A2F;
void func_8006A658();
void func_800116A0();
void func_80011724();
void func_800117F8();
void func_80011638();
void func_800116E0();

void func_800004C0_raw_slot_01(void) {
    func_80000E0C_raw_slot_20[0x1D] = 0;
    func_8006A658(0, 0x77, 0x3BD39, 0xFFFE0169, 0x782C9, 0xC350, -0x19);
    func_8006A658(0, 0x77, 0xFFFDA4E2, 0xFFFD8375, 0x2554E, 0x9C40, -0x19);
    func_8006A658(0, 0x77, 0xFFFD05E2, 0xFFFD2375, 0x1D2CE, 0xC350, -0x19);
    if (D_801E1E88 != 0) {
        switch (D_801C4A90) {
        case 0:
            func_800116A0();
        case 4:
            func_80011724();
            break;
        case 1:
            func_800116A0();
            func_800117F8();
            break;
        case 2:
            func_80011638(0x19, 0x19, 0x19, 0x19);
            func_80011724();
            D_801E1A2F = 3;
            break;
        case 3:
        case 5:
            func_800116A0();
            break;
        case 6:
            func_800116E0();
            break;
        }
    }
}
