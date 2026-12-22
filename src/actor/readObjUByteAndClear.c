#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_8006765C in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800535CC in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EBA8 in PUZZLE LEAGUE N64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E71C in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BFF1C in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008A968 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094258 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CED4_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E75C in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001512C in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FE31C in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089EC8 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800748CC in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003EACC in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065128 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800831FC in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021234 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002A2C0 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000EB0C in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E779C in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D868 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025B90 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D0EA8 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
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

/* Clears the object's signed field at 0xD2, stores the next stream byte unsigned at 0xD3 and returns the stream position after it. */ void *readObjUByteAndClear(void *obj, const u8 *stream) {
    M2C_FIELD(obj, s8 *, 0xD2) = 0;
    M2C_FIELD(obj, u8 *, 0xD3) = (u8) *stream;
    return stream + 1;
}

