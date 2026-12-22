#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_800672E8 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80053274 in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E7C0 in PUZZLE LEAGUE N64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E3A4 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BFBA8 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008A5F4 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093EE4 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CAFC_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E3E8 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80014DB8 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FDFA8 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089B54 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074554 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E758 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064DD0 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082E88 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020EDC in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80029FE8 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E7428 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D4F4 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800258B8 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D0B34 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Clears the object's field at 0xB2, stores the next stream byte at 0xB4 and returns the stream position after it. */ void *readObjByteAndClear(void *obj, const u8 *stream) {
    M2C_FIELD(obj, s16 *, 0xB2) = 0;
    M2C_FIELD(obj, s16 *, 0xB4) = (s16) *stream;
    return stream + 1;
}

