#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
extern s32 D_8008A3E4, D_8008A3FC, D_8008A408, D_8008A414, D_8008A420, D_8008A438, D_8008A444, D_8008A454, D_8008A460, D_8008A46C, D_8008A478, D_8008A488, D_8008A494;
extern char *D_801C46E0, *D_801C46E4, *D_801C46E8, *D_801C46EC, *D_801C46F0, *D_801C4720, *D_801C4724, *D_801C4728, *D_801C472C, *D_801C4730, *D_801C4744, *D_801C4748, *D_801C474C, *D_801C4750, *D_801C4754;
extern s32 *D_801C486C[];
extern s32 gameState;

/* Patches the shared texture slot table (entries 0x73-0x7F get their base word copied and cleared) and sets the sprite IDs of the HUD texture entries. */ void finishTextureSlots(void) {
    s32 slot;
    s32 **entry;
    if (gameState != 0) {
        slot = 0x73;
        D_801C486C[0] = &D_8008A494;
        D_801C486C[1] = &D_8008A488;
        D_801C486C[2] = &D_8008A478;
        D_801C486C[3] = &D_8008A46C;
        D_801C486C[4] = &D_8008A460;
        D_801C486C[5] = &D_8008A454;
        D_801C486C[6] = &D_8008A444;
        D_801C486C[7] = &D_8008A438;
        D_801C486C[8] = &D_8008A420;
        D_801C486C[9] = &D_8008A408;
        D_801C486C[10] = &D_8008A414;
        D_801C486C[11] = &D_8008A3FC;
        D_801C486C[12] = &D_8008A3E4;
        entry = D_801C486C;
        for (slot = 0x73; slot < 0x80; slot++) {
            if (*entry != 0) {
                ((u16 *)*entry)[2] = ((u16 *)*entry)[0];
                ((s16 *)*entry)[3] = 0;
            }
            entry++;
        }
    }
    *(s16 *)(D_801C4720 + 6) = 0xF0;
    *(s16 *)(D_801C4724 + 6) = 0xF1;
    *(s16 *)(D_801C4728 + 6) = 0xF2;
    *(s16 *)(D_801C472C + 6) = 0xF3;
    *(s16 *)(D_801C4730 + 6) = 0xF9;
    *(s16 *)(D_801C4744 + 6) = 0xF4;
    *(s16 *)(D_801C4748 + 6) = 0xF5;
    *(s16 *)(D_801C474C + 6) = 0xF6;
    *(s16 *)(D_801C4750 + 6) = 0xF7;
    *(s16 *)(D_801C4754 + 6) = 0xF8;
    *(s16 *)(D_801C46E0 + 6) = 0x1D7;
    *(s16 *)(D_801C46E4 + 6) = 0x1D7;
    *(s16 *)(D_801C46E8 + 6) = 0x1D7;
    *(s16 *)(D_801C46EC + 6) = 0x1D7;
    *(s16 *)(D_801C46F0 + 6) = 0x1D7;
}
