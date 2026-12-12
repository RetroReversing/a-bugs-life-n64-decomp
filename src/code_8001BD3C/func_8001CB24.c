#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern u8 D_801C33E4;
extern s16 D_801C4A84;
extern u8 D_801D87D8;
extern s16 D_801DCFCC;
extern u8 D_801E1E60;
extern u8 D_801E1E61;
extern s16 D_801EA248;

s32 func_8001CB24(void) {
    s32 r = 0;
    u8 t;
    t = D_801C33E4;
    if (D_801C4A84 != t) {
        r = 1;
        if (D_801C4A84 < t) {
            D_801C4A84 = D_801C4A84 + D_801E1E60;
            if (t < D_801C4A84) D_801C4A84 = t;
        } else {
            D_801C4A84 = D_801C4A84 - D_801E1E60;
            if (D_801C4A84 < t) D_801C4A84 = t;
        }
    }
    t = D_801E1E61;
    if (D_801EA248 != t) {
        r = 1;
        if (D_801EA248 < t) {
            D_801EA248 = D_801EA248 + D_801E1E60;
            if (t < D_801EA248) D_801EA248 = t;
        } else {
            D_801EA248 = D_801EA248 - D_801E1E60;
            if (D_801EA248 < t) D_801EA248 = t;
        }
    }
    t = D_801D87D8;
    if (D_801DCFCC != t) {
        r = 1;
        if (D_801DCFCC < t) {
            D_801DCFCC = D_801DCFCC + D_801E1E60;
            if (t < D_801DCFCC) D_801DCFCC = t;
        } else {
            D_801DCFCC = D_801DCFCC - D_801E1E60;
            if (D_801DCFCC < t) D_801DCFCC = t;
        }
    }
    if (r == 0) D_801E1E60 = 0;
    return r;
}
