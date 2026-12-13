#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* Returns 2^x for a pitch ratio: a polynomial in |x| (exp of x*ln2), inverted for negative x. */
static __inline__ f64 exp2Poly(f32 x, f32 xSquared) {
    f32 xFourth;
    return x * 0.693147180559945 + 1.0 + xSquared * 0.240226506959101 + xSquared * x * 0.0555041086648216
        + (xFourth = xSquared * xSquared) * 0.00961812910762848 + xFourth * x * 0.00133335581464284 + xFourth * xSquared * 0.000154035303933816;
}

f32 func_8007C100(f32 x) {
    f32 xSquared;

    if (x == 0.0f) {
        return 1.0f;
    }
    if (x > 0.0f) {
        xSquared = x * x;
        return exp2Poly(x, xSquared);
    } else {
        x = -x;
        xSquared = x * x;
        return 1.0 / exp2Poly(x, xSquared);
    }
}
