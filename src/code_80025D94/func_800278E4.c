#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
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
extern unsigned char D_801D1A71;
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_8000C2A4(s32, s32);
void func_800161A8(void *, void *);
void func_8001902C(s32, void *);
void func_80019534(s32);
typedef struct { s32 x, y, z; } CollisionVec_278E4;
typedef char CollisionVec278E4Size[(sizeof(CollisionVec_278E4) == 12) ? 1 : -1];
typedef char CollisionVec278E4Align[(__alignof__(CollisionVec_278E4) == 4) ? 1 : -1];
typedef char CollisionVec278E4XOffset[((u32)&((CollisionVec_278E4 *)0)->x == 0) ? 1 : -1];
typedef char CollisionVec278E4YOffset[((u32)&((CollisionVec_278E4 *)0)->y == 4) ? 1 : -1];
typedef char CollisionVec278E4ZOffset[((u32)&((CollisionVec_278E4 *)0)->z == 8) ? 1 : -1];
void func_80027428(s32, s32, CollisionVec_278E4 *, s32);
void func_8002B7A0(void *);
void func_800695C0(void);
extern s32 D_80086C10;
extern u16 D_800881A0[0x1000];
extern s32 D_80092358;
extern u8 D_80092D08[0x140];
typedef struct { s16 x, y, z, pad6, sx, sy, sz, r; } Box_2C354;
typedef struct { u8 pad0[0x11]; u8 unk11; } Info_2C354;
typedef union {
    struct { u16 flags; s16 unk5E; } halves;
    u32 word;
} ActorFlags_278E4;
typedef struct {
    s32 type; s32 x; s32 y; s32 z; s32 unk10; s32 angle; s32 unk18; s32 velX; s32 unk20; s32 velZ;
    u8 pad28[0x44 - 0x28]; s32 frame; u8 pad48[0x54 - 0x48];
    s16 unk54, unk56, unk58, unk5A;
    ActorFlags_278E4 flagPair;
    s16 unk60, unk62;
    s16 offX, offY, offZ, radius, timer, hp; s32 unk70; Box_2C354 *boxes; u8 pad78[8]; Info_2C354 *info;
} Actor_2C354;
typedef char ActorFlags278E4Offset[((u32)&((Actor_2C354 *)0)->flagPair == 0x5C) ? 1 : -1];
typedef char ActorFlags278E4Size[(sizeof(ActorFlags_278E4) == 4) ? 1 : -1];
typedef char ActorFlags278E4Align[(__alignof__(ActorFlags_278E4) == 4) ? 1 : -1];
typedef char ActorFlags278E4UpperOffset[((u32)&((ActorFlags_278E4 *)0)->halves.flags == 0) ? 1 : -1];
typedef char ActorFlags278E4LowerOffset[((u32)&((ActorFlags_278E4 *)0)->halves.unk5E == 2) ? 1 : -1];
typedef char Actor278E4FrameOffset[((u32)&((Actor_2C354 *)0)->frame == 0x44) ? 1 : -1];
typedef char Actor278E4BoxesOffset[((u32)&((Actor_2C354 *)0)->boxes == 0x74) ? 1 : -1];
typedef char Box278E4Size[(sizeof(Box_2C354) == 16) ? 1 : -1];
typedef char Box278E4Align[(__alignof__(Box_2C354) == 2) ? 1 : -1];
typedef char Box278E4XOffset[((u32)&((Box_2C354 *)0)->x == 0x0) ? 1 : -1];
typedef char Box278E4YOffset[((u32)&((Box_2C354 *)0)->y == 0x2) ? 1 : -1];
typedef char Box278E4ZOffset[((u32)&((Box_2C354 *)0)->z == 0x4) ? 1 : -1];
typedef char Box278E4SXOffset[((u32)&((Box_2C354 *)0)->sx == 0x8) ? 1 : -1];
typedef char Box278E4SYOffset[((u32)&((Box_2C354 *)0)->sy == 0xA) ? 1 : -1];
typedef char Box278E4SZOffset[((u32)&((Box_2C354 *)0)->sz == 0xC) ? 1 : -1];
typedef char Box278E4ROffset[((u32)&((Box_2C354 *)0)->r == 0xE) ? 1 : -1];
typedef char Actor278E4InfoOffset[((u32)&((Actor_2C354 *)0)->info == 0x80) ? 1 : -1];
typedef char Actor278E4InfoPointerWidth[(sizeof(((Actor_2C354 *)0)->info) == 4) ? 1 : -1];
typedef char Actor278E4InfoByteOffset[((u32)&((Info_2C354 *)0)->unk11 == 0x11) ? 1 : -1];
typedef char Actor278E4InfoByteWidth[(sizeof(((Info_2C354 *)0)->unk11) == 1) ? 1 : -1];
typedef char Actor278E4Size[(sizeof(Actor_2C354) == 0x84) ? 1 : -1];
typedef char Actor278E4PointerWidth[(sizeof(Actor_2C354 *) == 4) ? 1 : -1];
extern Actor_2C354 *D_8009B6F0[];
extern u8 D_801BE0CA;
extern s16 D_801C5740;
extern char D_801D1A70[];
extern s32 D_801D87D4;
extern s32 D_801DDC38;
extern s16 D_801E0420;
extern char D_801E1998[];
extern s32 D_801E199C;
extern s32 D_801E19A0;
extern s32 D_801E19B8;
extern s32 D_801E19C4;
extern s32 D_801E19CC;
extern s16 D_801E1A12;
extern s16 D_801E1A1C;
extern s16 D_801E1A20;
extern u16 D_801E1A28;
extern s16 D_801E1A2C;
extern u8 D_801E1A2F;
extern s32 D_801E1E88;
extern s32 D_801EA6B8;
extern s32 D_801ECDF4;

typedef struct { int value; } __repair_field_0;
static inline int repair_nonzero(int value) { return value != 0; }
#define SLOT_ADDRESS_278E4(base, type, slot) ((u8 *)((u32)(type) * 5u + (u32)(slot) + (u32)(base)))

void func_800278E4(void) {
  s32 sentinel_const0 = 13;
    CollisionVec_278E4 sp10;
    s32 cmpFlag;
    s32 sp24;
    s32 sp2C;
    s32 sp34;
    s32 sp3C;
    s32 var_a0;
    s32 temp_a0;
    int temp_a3 ;
    int temp_s0_2 ;
    int temp_t5 ;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_7;
    s32 temp_a0_8;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_lo;
    s32 temp_lo_2;
    u32 xSquared;
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_t1;
    s32 temp_t2;
    s32 temp_t3;
    s32 temp_t4;
    s16 s64, s66, s68;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_4;
    s32 temp_v1_6;
    s32 var_v0;
    s32 temp_v0_4 ;
    s32 temp_v1_3 ;
    u8 *temp_a0_4;
    u8 *temp_a0_5;
    u8 *temp_a0_6;
    u8 temp_v1_5;
    u8 temp_v1_7;
    u8 temp_v1_8;
    void *temp_s6;
    void *temp_s7;
    Box_2C354 *temp_t0;
    void *var_a1;
    void *var_s1;
    u8 *tbl92D08 = D_80092D08;
    u16 *sinTab278E4 = D_800881A0;

    sp24 = 0;
    sp10.y = 0;
    var_s1 = D_8009B6F0[0];
    temp_s5 = D_801D87D4 + 1;
    sp2C = (((__repair_field_0 *)D_801E1998)->value);
    D_801D87D4 = 0;
    sp34 = D_801E199C - 0x1CC0;
    sp3C = D_801E19A0;
    if (var_s1 != NULL) {
        s8 *playerYBase = (s8 *)D_801E1998 + 4;

        temp_s7 = D_801E1998 + 0x2C;
        temp_s6 = D_801E1998 + 0x7A;
        loop_top: {
do {
            s64 = (*(s16 *)((s8 *)var_s1 + 0x64));
            temp_v0 = (s32)((u32)(*(s32 *)((s8 *)var_s1 + 4)) + (u32)s64 - (u32)sp2C);
            temp_s4 = temp_v0 >> 5;
            s66 = (*(s16 *)((s8 *)var_s1 + 0x66));
            temp_t2 = (*(s32 *)((s8 *)var_s1 + 8));
            temp_t1 = (s32)((u32)(*(s32 *)((s8 *)var_s1 + 8)) + (u32)s66 - (u32)sp34) >> 5;
            s68 = (*(s16 *)((s8 *)var_s1 + 0x68));
            temp_t3 = (*(s32 *)((s8 *)var_s1 + 0xC));
            temp_s3 = (s32)((u32)(*(s32 *)((s8 *)var_s1 + 0xC)) + (u32)s68 - (u32)sp3C) >> 5;
            temp_v0 = (*(s16 *)((s8 *)var_s1 + 0x6A)) + 0xFA;
            if ((s32)((u32)temp_s4 * (u32)temp_s4 +
                      (u32)temp_t1 * (u32)temp_t1 +
                      (u32)temp_s3 * (u32)temp_s3) < temp_v0 * temp_v0) {
                temp_t5 = (*(s16 *)((s8 *)var_s1 + 0x6C));
                if ((*(s16 *)((s8 *)var_s1 + 0x6C)) >= 0) {
                    temp_v1 = (*(s32 *)((s8 *)var_s1 + 0x14));
                    temp_t0 = (Box_2C354 *)((u32)((Actor_2C354 *)var_s1)->boxes +
                        16u * (u32)((Actor_2C354 *)var_s1)->frame);
                    
                    temp_a1 = (s16)sinTab278E4[((u32)temp_v1 + 0xC00u) & 0xFFFu] >> 2;
                    
                    temp_v1_2 = (s16)sinTab278E4[((u32)temp_v1 + 0x800u) & 0xFFFu] >> 2;
                    temp_s0 = (temp_t0->x * temp_a1 +
                               temp_t0->z * temp_v1_2) >> 0xC;
                    temp_s4 = (s32)((u32)(*(s32 *)((s8 *)var_s1 + 4)) +
                        (u32)temp_s0 - (u32)sp2C);
                    temp_lo = temp_t0->x * temp_v1_2;
                    temp_s2 = (temp_t0->z * temp_a1 - temp_lo) >> 0xC;
                    temp_s3 = (s32)((u32)temp_t3 + (u32)temp_s2 - (u32)sp3C);
                    temp_a2 = (s32)((u32)temp_s4 * (u32)temp_a1 + (u32)temp_s3 * (u32)temp_v1_2);
                    temp_s0 = temp_a2 >> 0xC;
                    temp_s0 = (s32)((u32)temp_s0 * (u32)temp_t0->sx);
                    temp_t1 = (s32)((u32)temp_t2 + (u32)temp_t0->y - (u32)sp34);
                    temp_t1 = (s32)((u32)temp_t1 * (u32)temp_t0->sy);
                    {
                        u32 subtractedProduct = (u32)temp_s4 * (u32)temp_v1_2;
                        temp_s2 = (s32)((u32)temp_s3 * (u32)temp_a1 - subtractedProduct) >> 0xC;
                    }
                    temp_s2 = (s32)((u32)temp_s2 * (u32)temp_t0->sz);
                    temp_s0 >>= 0xD;
                    xSquared = (u32)temp_s0 * (u32)temp_s0;
                    temp_t1 >>= 0xD;
                    temp_lo_2 = (s32)((u32)temp_t1 * (u32)temp_t1);
                    temp_s2 >>= 0xD;
                    temp_v0_2 = temp_t0->r + 0xFA;
                    if ((s32)(xSquared + (u32)temp_lo_2 +
                              (u32)temp_s2 * (u32)temp_s2) < temp_v0_2 * temp_v0_2) {
                        
                        if ((*(u16 *)((s8 *)var_s1 + 0x5C)) & 0x20) {
                            if (!((*(u16 *)((s8 *)var_s1 + 0x5C)) & 0x40)) {
                                if (D_801E1A1C == 1) {
                                    if (temp_t5 == 0) {
                                        if ((*(s16 *)((s8 *)var_s1 + 0x5E)) != 0) {
                                            (*(s16 *)((s8 *)var_s1 + 0x6C)) = 0x14;
                                            (*(s32 *)((s8 *)var_s1 + 0x50)) = (s32) ((*(s32 *)((s8 *)var_s1 + 8)) & ~1);
                                            func_8001902C(-0xF, var_s1 + 4);
                                        }
                                        goto block_11;
                                    }
                                } else {
block_11:
                                    if ((*(s16 *)((s8 *)var_s1 + 0x6C)) == 0) {
                                        if (((*(s32 *)playerYBase) < (*(s32 *)((s8 *)var_s1 + 8))) && ((*(u8 *)(playerYBase + 0x9F)) == 0)) {
                                            if (*(s16 *)((s8 *)var_s1 + 0x5E) == 0) {
                                                var_v0 = temp_s5 < 0x78;
                                                goto block_20;
                                            }
                                            if (*(s32 *)(playerYBase + 0x2C) < 0) {
                                                var_v0 = temp_s5 < 0x78;
                                                goto block_20;
                                            }
                                            if (((*(s16 *)(playerYBase + 0x7C)) != 0) && ((*(s16 *)(playerYBase + 0x84)) != 0x11)) {
                                                (*(s16 *)((s8 *)var_s1 + 0x6C)) = 0x14;
                                                (*(s32 *)((s8 *)var_s1 + 0x50)) = (s32) ((*(s32 *)((s8 *)var_s1 + 8)) & ~1);
                                                (*(s32 *)(playerYBase + 0x2C)) = -0x300;
                                                (*(s16 *)(playerYBase + 0x84)) = 3;
                                                (*(s16 *)(playerYBase + 0x7C)) = 5;
                                                (*(s16 *)(playerYBase + 0x80)) = 0;
                                                (*(s16 *)(playerYBase + 0x7E)) = 0;
                                                func_8001902C(-0xF, var_s1 + 4);
                                            } else {
                                                var_v0 = temp_s5 < 0x78;
block_20:
                                                if ((int) (var_v0 != 0)) {
                                                    D_801D87D4 = temp_s5;
                                                    sp10.z = temp_s3;
                                                    sp10.x = temp_s4 + D_801BE0CA;
                                                    func_800161A8(&sp10, &sp10);
                                                    (*(s32 *)((s8 *)temp_s7 + 4)) = -0x300;
                                                    temp_v1_4 = -sp10.x;
                                                    temp_a0_2 = -sp10.z;
                                                    (*(s32 *)temp_s7) = (temp_v1_4 >> 2) / 2;
                                                    (*(s32 *)((s8 *)temp_s7 + 8)) = (temp_a0_2 >> 2) / 2;
                                                    if ((*(s16 *)((s8 *)temp_s7 + 0x66)) <= 0) {
                                                        (*(s16 *)((s8 *)temp_s7 + 0x66)) = -0x28;
                                                    }
                                                    (*(u16 *)((s8 *)temp_s7 + 0x64)) |= 2;
                                                    if ((*(s16 *)((s8 *)temp_s7 + 0x5C)) != 0x11) {
                                                        (*(s16 *)((s8 *)temp_s7 + 0x5C)) = 3;
                                                    }
                                                    (*(s16 *)((s8 *)temp_s7 + 0x54)) = 5;
                                                    (*(s16 *)((s8 *)temp_s7 + 0x58)) = 0;
                                                    (*(s16 *)((s8 *)temp_s7 + 0x56)) = 0;
                                                }
                                                if (temp_s5 < 0x82) {
                                                D_801D87D4 = temp_s5;
                                            }
                                            }
                                        } else if (D_801E1A2C >= 0) {
                                            if (temp_s5 < 0x78) {
                                                D_801D87D4 = temp_s5;
                                                sp10.x = temp_s4;
                                                sp10.z = temp_s3;
                                                func_800161A8(&sp10, &sp10);
                                                temp_v0_3 = -sp10.x;
                                                D_801E19C4 = (s32) ((temp_v0_3 >> 3) + ((u32) temp_v0_3 >> 0x1F)) >> 1;
                                                temp_a0_3 = -sp10.z;
                                                D_801E19CC = (s32) ((temp_a0_3 >> 3) + ((u32) temp_a0_3 >> 0x1F)) >> 1;
                                            }
                                            if (temp_s5 < 0x82) {
                                                D_801D87D4 = temp_s5;
                                            }
                                        }
                                    }
                                }
                            }
                        } else if (!((*(u16 *)((s8 *)var_s1 + 0x5C)) & 0x800)) {
                            s32 playerY = *(s32 *)playerYBase;
                            s32 positionEligible;
                            s32 eventEligible;
                            

                            temp_s0 = (s32)((u32)playerY - (u32)temp_t2);
                            if (temp_s0 >= 0) {
                                temp_s0 = 0;
                            } else {
                                var_v0 = (s32)((u32)*(s32 *)(playerYBase + 0x44) -
                                               (u32)playerY);
                                temp_s0 = (var_v0 < 0x401) ? 0 :
                                    (*(s32 *)(playerYBase + 0x2C)) >= 0x201;
                            }
                            temp_s0 &= -(D_801ECDF4 != 8);
                            if (((D_801E1A1C > 0) || (D_801E1A20 == 13) || (D_801E1A28 & 0x80) || ((D_801E1A12 == 0x18) | (temp_s0 != 0))) &&
!(((Actor_2C354 *)var_s1)->flagPair.word & 0xC00000u)) {
                                if ((*(s16 *)temp_s6 == 0x18) || (*(u16 *)((s8 *)temp_s6 + 0x16) & 0x80) ||
                                    (*(s16 *)((s8 *)temp_s6 + 0xE) == 13)) {
                                    s32 eventCommand;

                                    D_80092358 = 0;
                                    if ((*(s16 *)temp_s6 == 0x18) || ((*(u16 *)((s8 *)temp_s6 + 0x16)) & 0x80)) {
                                        s32 playerVelocityX;

                                        if ((*(u16 *)((s8 *)temp_s6 + 0x16)) & 0x80) {
                                            (*(s16 *)((s8 *)var_s1 + 0x6E)) = 0x3E6;
                                        }
                                        (*(s16 *)((s8 *)var_s1 + 0x4A)) = 0x28;
                                        playerVelocityX = *(s32 *)((s8 *)temp_s6 + (-0x4E));
                                        (*(s32 *)((s8 *)var_s1 + 0x20)) = -0x400;
                                        (*(s32 *)((s8 *)var_s1 + 0x1C)) = playerVelocityX;
                                        eventCommand = 8;
                                        var_a1 = var_s1 + 4;
                                        (*(s32 *)((s8 *)var_s1 + 0x24)) = (s32) (*(s32 *)((s8 *)temp_s6 + (-0x46)));
                                    } else {
                                        (*(s16 *)((s8 *)var_s1 + 0x4A)) = 0x3C;
                                        eventCommand = 0xA;
                                        var_a1 = var_s1 + 4;
                                    }
                                    func_8001902C(eventCommand, var_a1);
                                    (*(s16 *)((s8 *)var_s1 + 0x60)) = 0;
                                    (*(u16 *)((s8 *)var_s1 + 0x5C)) = (u16) (((*(u16 *)((s8 *)var_s1 + 0x5C)) | 0x880) & 0xFFFD);
                                    (*(s32 *)((s8 *)var_s1 + 0x70)) = (s32) D_80086C10;
                                    temp_a0_5 = SLOT_ADDRESS_278E4(tbl92D08, ((__repair_field_0 *)var_s1)->value, D_801E1A2F);
                                    temp_v1_7 = *temp_a0_5;
                                    if (temp_v1_7 >= 0x41U) {
                                        *temp_a0_5 = temp_v1_7 - 2;
                                    }
                                } else {
                                    if ((u16) (*(u16 *)((s8 *)temp_s6 + 0xA)) < 2U) {
                                        func_80019534(-4);
                                        (*(s16 *)((s8 *)var_s1 + 0x6C)) = -0x28;
                                        (*(s16 *)((s8 *)var_s1 + 0x54)) = 0x1000;
                                        (*(s16 *)((s8 *)var_s1 + 0x58)) = 0x1000;
                                        func_8002B7A0(var_s1);
                                        temp_a0_4 = SLOT_ADDRESS_278E4(tbl92D08, ((__repair_field_0 *)var_s1)->value, *(u8 *)((s8 *)temp_s6 + 0x1D));
                                        temp_v1_5 = *temp_a0_4;
                                        if (temp_v1_5 >= 0x41U) {
                                            *temp_a0_4 = temp_v1_5 - 2;
                                        }
                                        if (*(s16 *)((s8 *)temp_s6 + 0xA) == 0) {
                                            func_800695C0();
                                            (*(s32 *)((s8 *)temp_s6 + (-0x4A))) = -0x300;
                                            (*(s16 *)((s8 *)temp_s6 + 6)) = 5;
                                            (*(s16 *)((s8 *)temp_s6 + 8)) = 0;
                                            (*(s16 *)((s8 *)temp_s6 + 0xE)) = 3;
                                            D_80092358 = 0;
                                        } else if (!(D_801D1A71 & 0x20) && (D_801ECDF4 != 0x10) && (D_801E1E88 == 0)) {
D_801DDC38 = D_80092358++ + 0x72;
if (D_80092358 == 5) {
                                                D_801D1A71 = (u8) (D_801D1A71 | 2);
                                                D_801C5740 = 6;
                                                D_801E0420 = 0x3C;
                                                D_80092358 = 0;
                                            }
                                        }
                                    }
                                }
                            } else {
                                s32 bearing = func_8000C2A4(temp_s4, temp_s3);
                                temp_s2 = (s32)(((u32)D_801E19B8 - (u32)bearing) & 0xFFFu);
                                if (((temp_s2 + 0x400) & 0xFFF) >= 0x800) {
                                    temp_s2 = 0;
                                } else if (((u32) ((u16) D_801E1A20 - 0xB) < 2U) || ((s16) (u16) D_801E1A20 == 0x1E) || (D_801E1A12 < 0)) {
                                    temp_s2 = 1;
                                } else {
                                    temp_s2 = 0;
                                }
                                temp_v0_4 = (*(u16 *)((s8 *)var_s1 + 0x5C)) | 0x1000;
                                (*(u16 *)((s8 *)var_s1 + 0x5C)) = temp_v0_4;
                                if (!(temp_v0_4 & 0x80) && (temp_s2 == 0) && (D_801EA6B8 == 0)) {
                                    temp_s0 = D_801E1A2C;
                                    do { do { func_80027428(temp_s4, temp_s3, &sp10, 0); } while (0); } while (0);
                                    if (temp_s0 != D_801E1A2C) {
                                        temp_a0_6 = SLOT_ADDRESS_278E4(tbl92D08, ((__repair_field_0 *)var_s1)->value, D_801E1A2F);
                                        temp_v1_8 = *temp_a0_6;
                                        if (temp_v1_8 < 0xC8U) {
                                            *temp_a0_6 = temp_v1_8 + 2;
                                        }
                                        temp_a0_7 = (((__repair_field_0 *)var_s1)->value);
                                        if (((u8) *SLOT_ADDRESS_278E4(tbl92D08, temp_a0_7, D_801E1A2F) >= 0x64U) && (((Actor_2C354 *)var_s1)->info->unk11 == 0x64) && ((temp_a0_7 != sentinel_const0) & (temp_a0_7 != 0xF))) {
                                            (*(u16 *)((s8 *)var_s1 + 0x5C)) &= 0xFFFD;
                                        }
                                    }
                                } else {
                                    sp10.z = -temp_s3;
                                    sp10.x = (s32)((u32)D_801BE0CA - (u32)temp_s4);
                                    func_800161A8(&sp10, &sp10);
                                    (*(s32 *)temp_s7) = (s32) ((s32) ((sp10.x >> 2) + ((u32) sp10.x >> 0x1F)) >> 1);
                                    (*(s32 *)((s8 *)temp_s7 + 8)) = (s32) ((s32) ((sp10.z >> 2) + ((u32) sp10.z >> 0x1F)) >> 1);
                                }
                                if ((temp_s2 != 0) && !((*(u16 *)((s8 *)var_s1 + 0x5C)) & 0x80)) {
                                    
                                    (*(s16 *)((s8 *)var_s1 + 0x6C)) = 0x3C;
                                    if (((u8) *SLOT_ADDRESS_278E4(tbl92D08, ((__repair_field_0 *)var_s1)->value, D_801E1A2F) < 0x64U) && (((Actor_2C354 *)var_s1)->info->unk11 == 0x64) && ((((__repair_field_0 *)var_s1)->value) != 0xF)) {
                                        (*(u16 *)((s8 *)var_s1 + 0x5C)) |= 2;
                                    }
                                    D_801E1A20 = 0x1E;
                                } else {
                                    (*(s16 *)((s8 *)var_s1 + 0x6C)) = 0x1E;
                                }
                                temp_v0_5 = (s32)(0u - (u32)sp10.x);
                                (*(s32 *)((s8 *)var_s1 + 0x1C)) = (s32) ((s32) ((temp_v0_5 >> 2) + ((u32) temp_v0_5 >> 0x1F)) >> 1);
                                temp_v0_6 = (s32)(0u - (u32)sp10.z);
                                (*(s32 *)((s8 *)var_s1 + 0x24)) = (s32) ((s32) ((temp_v0_6 >> 2) + ((u32) temp_v0_6 >> 0x1F)) >> 1);
                            }
                        }
                    }
                }
            }
            sp24 += 1;
            var_s1 = D_8009B6F0[sp24];
} while (0);
        } if (var_s1 != NULL) goto loop_top;
    }
}

#undef SLOT_ADDRESS_278E4

