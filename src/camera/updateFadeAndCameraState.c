#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern unsigned short gTransitionFlags;
extern struct { short value; } gTransitionState;
extern int D_8009BBDC, D_8009BBE0;
extern unsigned short D_8009BBFC, D_8009BBFE, D_8009BC00;
extern int D_801C2310, D_801C2314, D_801C2318;
extern unsigned short D_801C2328, D_801C232A, D_801C232C;
extern short screenFadeLevel;
extern int playerPos, D_801D8B6C, D_801D8B70;
extern unsigned short D_801D8B74, D_801D8B76, D_801D8B78, D_801E1A28;
int setScreenFadeTarget();
int updateCameraFollow();
int updateOrbitCamera();

/* Runs the screen-transition state machine (fade out, hold, fade in) and copies the camera block for the current transition mode into the live camera globals. */
void updateFadeAndCameraState(void) {
    char *base;
    switch (gTransitionState.value) {
    case 1:
        if (screenFadeLevel == 0) {
            setScreenFadeTarget(0x80, 0x80, 0x80, 8);
            gTransitionState.value = 0;
            gTransitionFlags |= 1;
        }
        break;
    case 2:
        setScreenFadeTarget(0, 0, 0, 8);
        gTransitionState.value = 1;
        if (gTransitionFlags & 2) {
            unsigned short *h = &D_801E1A28;
            *h |= 4;
        }
        break;
    case 3:
        if (screenFadeLevel == 0) {
            setScreenFadeTarget(0x80, 0x80, 0x80, 8);
            gTransitionState.value = 0;
            {
                unsigned short t = gTransitionFlags;
                gTransitionFlags = t & 0xFFFE;
                if (t & 2) {
                    unsigned short *h = &D_801E1A28;
                    *h &= 0xFFFB;
                }
            }
        }
        break;
    case 4:
        setScreenFadeTarget(0, 0, 0, 8);
        gTransitionState.value = 3;
        break;
    }
    base = (char *)&gTransitionFlags;
    if (!(*(unsigned short *)base & 1)) {
        int *p = &D_801C2310;
        int a, b, c;
        unsigned short d, e, f;
        updateOrbitCamera(p);
        a = *p;
        b = D_801C2314;
        c = D_801C2318;
        d = D_801C2328;
        e = D_801C232A;
        f = D_801C232C;
        playerPos = a;
        D_801D8B6C = b;
        D_801D8B70 = c;
        D_801D8B74 = d;
        D_801D8B76 = e;
        D_801D8B78 = f;
    } else {
        int a, b, c;
        unsigned short d, e, f;
        updateOrbitCamera(&D_801C2310);
        updateCameraFollow(base - 0x2E);
        a = *(int *)(base - 0x2E);
        b = D_8009BBDC;
        c = D_8009BBE0;
        d = D_8009BBFC;
        e = D_8009BBFE;
        f = D_8009BC00;
        playerPos = a;
        D_801D8B6C = b;
        D_801D8B70 = c;
        D_801D8B74 = d;
        D_801D8B76 = e;
        D_801D8B78 = f;
    }
}
