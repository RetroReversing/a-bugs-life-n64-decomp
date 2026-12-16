#include "common_local_source_193273528366.h"

f32 sqrtf(f32);
/* Returns the integer part of the square root of an unsigned value, computed through sqrtf. */ s32 intSqrt(u32 value) {
    return (s32)sqrtf((f32)value);
}
