#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to func_80067570 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E670 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80015040 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FE230 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80083110 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E76B0 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002C360 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F890 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009416C in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D77C in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BFE30 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009CA50 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E9E0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089DDC in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CB70 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008A87C in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800684D0 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CDE8_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E534 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019E62C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to stepActorSegment in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D3E0 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FEA0 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098900 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E37C in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006818C in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003649C in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C8D0 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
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

s32 func_80079AC8(void *arg0, s32 arg1) {
    s32 var_a1;
    u8 temp_a3;
    u8 temp_v0;
    s32 var_a2;
    void *temp_t0;
    void *temp_v0_2;
    void *temp_v1;
    int temp;
    s32 temp2;

    var_a1 = arg1;
    var_a2 = (*(u8 *)((s8 *)arg0 + 0xDB)) - 1;
    temp_t0 = arg0 + var_a2;
    temp_a3 = (*(u8 *)((s8 *)temp_t0 + 0x120));
    if ((temp_a3 & 0xFF) != 0xFF) {
        
        temp_v0 = (temp_a3 - 1);
        (*(u8 *)((s8 *)temp_t0 + 0x120)) = temp_v0;
        if (!(temp_v0 & 0xFF)) {
            (*(u8 *)((s8 *)arg0 + 0xDB)) = var_a2;
            var_a2 = -1U;
        }
    }
    temp2 = (s32) var_a2;
    if (temp2 >= 0) {
        temp_v1 = (void *)((var_a2 * 4)); temp_v1 = (void *)((char *)temp_v1 + (s32)(arg0));
        var_a1 = (*(s32 *)((s8 *)temp_v1 + 0xE0));
        (*(s32 *)((s8 *)arg0 + 0x38)) = (s32) (*(s32 *)((s8 *)temp_v1 + 0xF0));
        (*(s32 *)((s8 *)arg0 + 0x34)) = (s32) (*(s32 *)((s8 *)temp_v1 + 0x100));
        (*(u8 *)((s8 *)arg0 + 0xBC)) = (u8) (*(u8 *)((s8 *)(arg0 + var_a2) + 0x124));
        (*(f32 *)((s8 *)arg0 + 0x70)) = (f32) (*(f32 *)((s8 *)temp_v1 + 0x128));
        temp_v0_2 = (void *)((var_a2 * 2)); temp_v0_2 = (void *)((char *)temp_v0_2 + (s32)(arg0));
        (*(u16 *)((s8 *)arg0 + 0xA2)) = (u16) (*(u16 *)((s8 *)temp_v0_2 + 0x110));
        (*(u16 *)((s8 *)arg0 + 0xA4)) = (u16) (*(u16 *)((s8 *)temp_v0_2 + 0x118));
        (*(f32 *)((s8 *)arg0 + 0x24)) = (f32) ((*(f32 *)((s8 *)arg0 + 0x70)) * (*(f32 *)((s8 *)arg0 + 0x6C)));
    }
    return var_a1;
}

