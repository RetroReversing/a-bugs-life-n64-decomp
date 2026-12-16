#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern u8 fadeLevelTarget;
extern s16 screenFadeLevel;
extern u8 D_801D87D8;
extern s16 D_801DCFCC;
extern u8 fadeStep;
extern u8 D_801E1E61;
extern s16 D_801EA248;

/* Steps the three fade channels toward their targets by fadeStep each frame; returns 1 while any channel is still moving, and clears fadeStep once all have settled. */ s32 stepFadeChannels(void) {
    s32 changed = 0;
    u8 target;
    target = fadeLevelTarget;
    if (screenFadeLevel != target) {
        changed = 1;
        if (screenFadeLevel < target) {
            screenFadeLevel = screenFadeLevel + fadeStep;
            if (target < screenFadeLevel) screenFadeLevel = target;
        } else {
            screenFadeLevel = screenFadeLevel - fadeStep;
            if (screenFadeLevel < target) screenFadeLevel = target;
        }
    }
    target = D_801E1E61;
    if (D_801EA248 != target) {
        changed = 1;
        if (D_801EA248 < target) {
            D_801EA248 = D_801EA248 + fadeStep;
            if (target < D_801EA248) D_801EA248 = target;
        } else {
            D_801EA248 = D_801EA248 - fadeStep;
            if (D_801EA248 < target) D_801EA248 = target;
        }
    }
    target = D_801D87D8;
    if (D_801DCFCC != target) {
        changed = 1;
        if (D_801DCFCC < target) {
            D_801DCFCC = D_801DCFCC + fadeStep;
            if (target < D_801DCFCC) D_801DCFCC = target;
        } else {
            D_801DCFCC = D_801DCFCC - fadeStep;
            if (D_801DCFCC < target) D_801DCFCC = target;
        }
    }
    if (changed == 0) fadeStep = 0;
    return changed;
}
