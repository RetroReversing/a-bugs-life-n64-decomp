#include "common_local_source_193273528767.h"

s32 func_80063BA0(s32 arg0, s32 arg1, s32 arg2) {
    return (((arg2 >> 16) - (arg1 >> 16)) * ((s16)arg0 - (s16)arg1))
         - (((s16)arg2 - (s16)arg1) * ((arg0 >> 16) - (arg1 >> 16)));
}
