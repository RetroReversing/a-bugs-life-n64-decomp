#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_80068DA8 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008F66C in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002DB98 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007581C in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099C38 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C5648 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069D08 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007128C in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800906D4_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002FD78 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019F8B8 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091714 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005FA78 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 audioBufferBytes;
extern u32 audioBufferBytesMinusHeader;
extern s32 audioPercentBytes;

/* Returns how many bytes to fill in the audio buffer from readPos, aligned to 16 bytes and never below the minimum. */ u32 calcAudioFillBytes(s32 readPos) {
    u32 temp_a1;
    u32 minBytes;
    s32 alignedBytes;
    s32 adjustedPos;

    minBytes = audioBufferBytesMinusHeader;
    adjustedPos = readPos - 0x10;
    alignedBytes = ((audioBufferBytes + audioPercentBytes) - adjustedPos) & ~0xF;
    temp_a1 = alignedBytes;
    if (temp_a1 < minBytes) {
        return minBytes;
    }
    
    return (temp_a1);
}

