#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
static __inline__ f64 poly(f32 x, f32 x2) {
    f32 x4;
    return x * 0.693147180559945 + 1.0 + x2 * 0.240226506959101 + x2 * x * 0.0555041086648216
        + (x4 = x2 * x2) * 0.00961812910762848 + x4 * x * 0.00133335581464284 + x4 * x2 * 0.000154035303933816;
}

f32 func_8007C100(f32 x) {
    f32 x2;

    if (x == 0.0f) {
        return 1.0f;
    }
    if (x > 0.0f) {
        x2 = x * x;
        return poly(x, x2);
    } else {
        x = -x;
        x2 = x * x;
        return 1.0 / poly(x, x2);
    }
}
