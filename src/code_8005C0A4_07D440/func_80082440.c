#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_8005BA28 in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008F76C in PUZZLE LEAGUE N64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B4A0 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098DD4 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008AA00 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076068 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80042550 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065DAC in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80083D40 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021EA8 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002AE00 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E82E0 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E3A0 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800266D0 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D024 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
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

extern M2C_UNK gSynthNodeTemplate;

/* Marks a synth node as type 6 and points it at the shared gSynthNodeTemplate. */ void func_80082440(void *node) {
    M2C_FIELD(node, s8 *, 0x1C) = 6;
    M2C_FIELD(node, M2C_UNK **, 0x20) = &gSynthNodeTemplate;
}

