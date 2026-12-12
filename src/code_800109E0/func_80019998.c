#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s16 id; s16 arg; } Cmd19998;
typedef struct { char pad[0x84]; } Ent19998;
s32 func_800305E4();
s32 func_800615FC();
extern Cmd19998 *D_801C55A8;
extern s32 D_801DCFD8;
extern s32 D_801DDC4C;
extern Cmd19998 *D_801DDC50;
extern Ent19998 D_801DDE94[];
extern char D_801E1998[];

s32 func_80019998(Cmd19998 *arg0) {
    s32 isNew;
    s32 ret;

    ret = 0;
    if (D_801DDC50 == NULL) {
        D_801DDC50 = arg0;
        D_801C55A8 = NULL;
    }
    isNew = 1;
    if (D_801DDC50 != D_801C55A8) {
        D_801C55A8 = D_801DDC50;
    } else {
        isNew = 0;
    }
    switch (D_801DDC50->id) {
    case -1:
        if (isNew) {
            D_801DDC4C = D_801DDC50->arg * 2;
        } else if (--D_801DDC4C <= 0) {
            D_801DDC50++;
        }
        break;
    case -3:
        D_801DDC50 = NULL;
        ret = 0x3C;
        break;
    case -2:
        if (isNew) {
            func_800615FC(D_801DDC50->arg);
        } else if (func_800305E4(D_801E1998) == 0 && D_801DCFD8 == 0) {
            D_801DDC50++;
        }
        break;
    default:
        if (isNew) {
            func_800615FC(D_801DDC50->arg);
        } else if (func_800305E4(&D_801DDE94[D_801DDC50->id]) == 0 && D_801DCFD8 == 0) {
            D_801DDC50++;
        }
        break;
    }
    return ret;
}

