#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 D_8009915C;
extern s16 animRefCount;
extern s16 D_801EB4C0;

/* Clears the animation reference count and two related animation state globals. */ void resetAnimState(void) {
    animRefCount = 0;
    D_8009915C = 0;
    D_801EB4C0 = 0;
}

