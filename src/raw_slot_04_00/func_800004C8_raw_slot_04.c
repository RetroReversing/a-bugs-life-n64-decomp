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
extern Slot activeObjectPool[];
extern Entry *D_80001540;
extern s32 cutsceneActive;
extern s32 D_80001548;
extern s32 D_8000154C;
extern s32 D_80001550;
extern s32 D_80001554;
extern s32 D_80001558;
extern s32 D_80001560[];
extern s32 D_80001578;
extern List * volatile pageSpecTable;
extern s32 sceneExitMode;
extern s32 clearObjectsOnExit;
extern s8 D_801E1A2F;
void clearObjectsOutsideTypeRange(void);

/* Flags every active object for removal, resets the scene counters, counts type 0x2C entries up to four, and applies the exit mode. */ void func_800004C8_raw_slot_04(void) {
    s32 i;
    s32 typeCount;

    for (i = 0; i < 0x40; i++) {
        if (activeObjectPool[i].active != 0) {
            activeObjectPool[i].flags |= 0x8000;
            activeObjectPool[i].obj->flags |= 0x8000;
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
    cutsceneActive = 0;
    D_80001540 = pageSpecTable->entries;
    typeCount = 0;
    for (i = 0; i < (*(List **) &pageSpecTable)->count; D_80001540++, i++) {
        if (D_80001540->type == 0x2C) {
            if (++typeCount == 4) {
                break;
            }
        }
    }
    if (clearObjectsOnExit != 0) {
        switch (sceneExitMode) {
        case 0:
            D_801E1A2F = 3;
            break;
        case 1:
            clearObjectsOutsideTypeRange();
            break;
        case 2:
            break;
        }
    }
}

