#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void func_80011400(void);
s32 func_80001778(s32);
s32 func_80003EBC_raw_slot_20(s32);
s32 func_8000866C(s32, s32);
s32 func_8000A390(s32);
extern s32 D_801D1A78;
extern s32 D_801ECDF4;

s32 func_80011490(s32 arg0) {
    s32 result;

    switch (arg0) {
    case -1:
        func_8000866C(1, 1);
        D_801ECDF4 = 0x61;
        D_801D1A78 = 0xC3C;
        func_8000A390(0x61);
        func_80001778(arg0);
        func_8000866C(1, 1);
        return 0;
    case 0:
    case 1:
    case 3:
        func_80011400();
        result = func_80003EBC_raw_slot_20(arg0);
        D_801D1A78 = 0x3C;
        func_8000A390(0);
        D_801ECDF4 = 0;
        return result;
    case 2:
        D_801ECDF4 = 0x61;
        D_801D1A78 = 0xC3C;
        func_8000A390(0x61);
        result = func_80001778(arg0);
        D_801D1A78 = 0x3C;
        func_8000A390(0);
        D_801ECDF4 = 0;
        return result;
    }
}

