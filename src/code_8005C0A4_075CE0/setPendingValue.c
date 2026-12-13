#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8008E628 in HERCULES (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in setPendingValue in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 pushValueEvent(s32);                             /* extern */
extern s32 D_80091944;
extern s32 lastAudioEventValue;

/* Stores value as the pending value; a zero value first re-posts the last event value, and the store happens only if that post succeeds. */ /* Stores value as the pending value; a zero value first re-posts the last event value, and the store happens only if that post succeeds. */ /* Stores value as the pending value. A zero value first re-posts the last event value; the pending value is only stored if that post succeeds. */ void setPendingValue(s32 value) {
    s32 canStore;

    canStore = 1;
    if (value == 0) {
        canStore = pushValueEvent(lastAudioEventValue);
    }
    if (canStore != 0) {
        D_80091944 = value;
    }
}

