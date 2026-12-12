#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern s32 func_80017EDC(s32, s32, s32, s32, s32, s32);

typedef struct {
    s16 id;
    s16 m2;
    s16 m4;
    s16 m6;
    s16 m8;
    s16 mA;
    s32 mC;
} Slot_800180B0;
extern Slot_800180B0 D_801E0430[];

s32 func_800180B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 id;
    s32 free;
    s32 i;

    id = func_80017EDC(arg0, arg1, arg2, arg3, arg4, arg5);
    if (arg0 < -0x1A) {
        return id;
    }
    if (id != -1) {
        free = -1;
        for (i = 0; i < 0x20; i++) {
            if (D_801E0430[i].id == id) {
                D_801E0430[i].m2 = 0x20;
                D_801E0430[i].m4 = 0x1000;
                D_801E0430[i].m6 = 0x1000;
                D_801E0430[i].m8 = 0x10;
                D_801E0430[i].mC = 0;
                return id;
            }
            if (D_801E0430[i].id == -1) {
                free = i;
            }
        }
        if (free != -1) {
            D_801E0430[free].m2 = 0x20;
            D_801E0430[free].m4 = 0x1000;
            D_801E0430[free].m6 = 0x1000;
            D_801E0430[free].id = id;
            D_801E0430[free].m8 = 0x10;
            D_801E0430[free].mC = 0;
        }
    }
    return id;
}

