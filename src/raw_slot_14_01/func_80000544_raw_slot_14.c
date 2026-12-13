#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern s16 D_80001900[];
extern s32 D_80001928;
extern s32 D_80001940, D_80001944;
extern s32 D_80001948, D_8000194C, D_80001950, D_80001954, D_80001958;
extern s32 D_8000195C, D_80001960, D_80001964, D_80001968, D_8000196C;
extern s32 D_80001970;
extern s32 D_80001978[];
extern s32 D_80001990;
extern s32 D_80001998[];
extern s32 D_800019B0, D_800019B8, D_800019BC, D_800019C0, D_800019C4;
extern s32 D_800019C8, D_800019CC, D_800019D0, D_800019D4, D_800019D8;
extern s16 D_801DDEFE;
extern s32 clearObjectsOnExit;
extern s32 sceneExitMode;
void setSceneSlotParams();
void clearObjectsOutsideTypeRange();

/* Resets the scene globals to their defaults, copies six table entries into the slot arrays, and clears objects outside the kept type range when exiting menu mode 2. */ void func_80000544_raw_slot_14(void) {
    s32 i;

    D_80001944 = 0x78;
    D_800019C4 = 0x12C;
    D_800019CC = 0x6B;
    D_80001940 = 1;
    D_800019B0 = 0xFFFD6E20;
    D_800019C8 = 0;
    D_800019D8 = 0;
    D_800019D0 = 0;
    D_800019BC = -0xB00;
    D_800019C0 = 0;
    D_80001990 = 0;
    D_800019D4 = 0;
    D_80001948 = 0;
    D_8000194C = 0;
    D_80001950 = 0;
    D_80001954 = 0;
    D_80001958 = 0;
    D_8000195C = 0;
    D_80001960 = 0;
    D_80001964 = 0;
    D_80001968 = 0;
    D_8000196C = 0;
    D_80001970 = D_801DDEFE;
    D_800019B8 = D_80001928;
    for (i = 0; i < 6; i++) {
        D_80001998[i] = 0;
        D_80001978[i] = D_80001900[i];
    }
    setSceneSlotParams(9, 0x565, -0x10E, 0x07FFFF77);
    if (clearObjectsOnExit != 0) {
        switch (sceneExitMode) {
        case 0:
            break;
        case 1:
            break;
        case 2:
            clearObjectsOutsideTypeRange();
            break;
        }
    }
}

