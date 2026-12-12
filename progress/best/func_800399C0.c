/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_800151C0();
void func_80015234();
void func_80015260();
s32 func_800152A8();
s32 func_8001554C();
s32 func_80025DF4();
s32 func_80048408();
s32 func_80053C9C();
s32 func_800576B8();
s32 func_8005C3F0();
s32 func_8005CB8C();
extern s32 D_800927C0;
extern char D_80092E50[];
typedef struct {
    s32 x, y, z;
    u8 padC;
    u8 unkD;
    u8 padE[3];
    u8 unk11;
} Owner29D98;

typedef struct {
    s32 type;
    s32 x, y, z;
    char pad10[0x3A];
    s16 timer;
    char pad4C[4];
    s32 unk50;
    char pad54[2];
    s16 unk56;
    char pad58[2];
    s16 unk5A;
    u16 flags;
    char pad5E[4];
    s16 delay;
    s16 ox, oy, oz;
    u16 radius;
    s16 state;
    s16 active;
    char pad70[0x10];
    Owner29D98 *owner;
} Obj29D98;
typedef char ActorListElementO32Layout[
    (sizeof(Obj29D98) == 0x84 && sizeof(Obj29D98 *) == 4 &&
     (u32)&((Obj29D98 *)0)->owner == 0x80) ? 1 : -1];
extern Obj29D98 *D_8009B6F0[65];
extern void *D_8009B808;
extern char D_801E1790[];

typedef struct { unsigned char pad[80]; int value; } __repair_field_50;
void func_800399C0(void) {
    Obj29D98 **actors;
    Obj29D98 *nextActor;
    volatile s32 viewPosition[3];
    s32 drawPosition[3];
    s16 angles[3];
    char *var_s5;
    s16 temp_v0_4;
    s16 latchEnd;
    s32 latchType;
    s32 latchDescriptor;
    int var_a2 ;
    int var_s3 ;
    char *var_s2;
    s32 temp_a1;
s32 __repair_result_temp_a1;
    s32 temp_a1_2;
    s32 temp_t0;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_3;
    s32 var_a0;
    s32 var_a1;
    s32 var_a4;
    s32 var_fp;
    s32 var_s4;
    s32 var_v0_10;
    s32 var_v0_11;
    s32 var_v0_12;
    s32 var_v0_13;
    s32 var_v0_14;
    s32 var_v0_15;
    s32 var_v0_16;
    s32 var_v0_17;
    s32 var_v0_18;
    s32 var_v0_19;
    s32 var_v0_20;
    s32 var_v0_21;
    s32 var_v0_22;
    s32 var_v0_23;
    s32 var_v0_24;
    s32 var_v0_25;
    s32 var_v0_26;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    s32 var_v1;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a1_3;
    void *temp_a1_4;
    void *temp_a1_5;
    void *temp_a1_6;
    void *temp_s1;
    void *temp_v0_3;
    void *temp_v1_2;
    void *var_s0;

    var_fp = 0;
    actors = D_8009B6F0;
    if (actors[0] != 0) {
        do {
            temp_s1 = actors[var_fp];
            temp_a1 = ((__repair_field_50 *)temp_s1)->value;
            if (temp_a1 != 0x80000000) {
                var_v0_2 = (s32)(((u32)(M2C_FIELD(temp_s1, s32 *, 4)) - (u32)M2C_FIELD(D_8009B808, s32 *, 0)) *
                       (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x26) +
                    ((u32)(temp_a1) - (u32)M2C_FIELD(D_8009B808, s32 *, 4)) *
                       (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x28) +
                    ((u32)(M2C_FIELD(temp_s1, s32 *, 0xC)) - (u32)M2C_FIELD(D_8009B808, s32 *, 8)) *
                       (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x2A));
                if (var_v0_2 < 0) {
                    var_v0_2 += 0x1FFFF;
                }
                temp_t0 = var_v0_2 >> 0x11;
                viewPosition[1] = temp_t0;
                var_v0_3 = (s32)(((u32)((*(volatile s32 *)((u8 *)temp_s1 + 4))) - (u32)(*(volatile s32 *)((u8 *)D_8009B808 + 0))) *
                       (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x2C) +
                    ((u32)((*(volatile s32 *)((u8 *)temp_s1 + 0x50))) - (u32)(*(volatile s32 *)((u8 *)D_8009B808 + 4))) *
                       (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x2E) +
                    ((u32)((*(volatile s32 *)((u8 *)temp_s1 + 0xC))) - (u32)(*(volatile s32 *)((u8 *)D_8009B808 + 8))) *
                       (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x30));
                if (var_v0_3 < 0) {
                    var_v0_3 += 0x1FFFF;
                }
                temp_v0 = var_v0_3 >> 0x11;
                viewPosition[2] = temp_v0;
                if (temp_v0 < 0x50) {
                    viewPosition[2] = 0x50;
                }
                D_800927C0 = ((s32) (temp_t0 * 0xA0) / viewPosition[2]) + 0x78;
                if (D_800927C0 >= 0xF1) {
                    D_800927C0 = 0xF0;
                }
                if (D_800927C0 < 0) {
                    D_800927C0 = 0;
                }
                if (((__repair_field_50 *)temp_s1)->value & 1) {
                    if (D_800927C0 == 0xF0) {
                        D_800927C0 = 0;
                    } else if (D_800927C0 != 0) {
                        *(volatile s32 *)&D_800927C0 = (s32)(0u - (u32)D_800927C0);
                    } else {
                        goto block_19;
                    }
                }
            } else {
block_19:
                D_800927C0 = 0xF0;
            }
            if ((*(s16 *)*(s32 *)((M2C_FIELD(temp_s1, s32 *, 0) * 4) + D_801E1790) != 0) && (D_800927C0 != 0) && (M2C_FIELD(temp_s1, u16 *, 0x5C) & 1)) {
                var_v0_4 = (s32)(((u32)(M2C_FIELD(temp_s1, s32 *, 4)) - (u32)M2C_FIELD(D_8009B808, s32 *, 0)) *
                       (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x2C) +
                    ((u32)(M2C_FIELD(temp_s1, s32 *, 8)) - (u32)M2C_FIELD(D_8009B808, s32 *, 4)) *
                       (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x2E) +
                    ((u32)(M2C_FIELD(temp_s1, s32 *, 0xC)) - (u32)M2C_FIELD(D_8009B808, s32 *, 8)) *
                       (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x30));
                var_s4 = 0;
                if (var_v0_4 < 0) {
                    var_v0_4 += 0x1FFFF;
                }
                viewPosition[2] = var_v0_4 >> 0x11;
                var_v0_5 = (s32)(((u32)((*(volatile s32 *)((u8 *)temp_s1 + 4))) - (u32)(*(volatile s32 *)((u8 *)D_8009B808 + 0))) *
                       (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x20) +
                    ((u32)((*(volatile s32 *)((u8 *)temp_s1 + 8))) - (u32)(*(volatile s32 *)((u8 *)D_8009B808 + 4))) *
                       (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x22) +
                    ((u32)((*(volatile s32 *)((u8 *)temp_s1 + 0xC))) - (u32)(*(volatile s32 *)((u8 *)D_8009B808 + 8))) *
                       (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x24));
                if (var_v0_5 < 0) {
                    var_v0_5 += 0x1FFFF;
                }
                viewPosition[0] = var_v0_5 >> 0x11;
                var_v0_6 = (s32)(((u32)(M2C_FIELD(temp_s1, s32 *, 4)) - (u32)M2C_FIELD(D_8009B808, s32 *, 0)) *
                       (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x26) +
                    ((u32)(M2C_FIELD(temp_s1, s32 *, 8)) - (u32)M2C_FIELD(D_8009B808, s32 *, 4)) *
                       (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x28) +
                    ((u32)(M2C_FIELD(temp_s1, s32 *, 0xC)) - (u32)M2C_FIELD(D_8009B808, s32 *, 8)) *
                       (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x2A));
                if (var_v0_6 < 0) {
                    var_v0_6 += 0x1FFFF;
                }
                viewPosition[1] = var_v0_6 >> 0x11;
                if (!(*(volatile u16 *)((u8 *)temp_s1 + 0x5C) & 0x20)) {
                    temp_v1 = *(volatile s32 *)((u8 *)temp_s1 + 0);
                    if (temp_v1 >= 0x27) {
                        temp_v1 = (s32)((u32)temp_v1 << 2);
                        temp_v1_2 = *(s32 *)(temp_v1 + D_801E1790);
                        var_a0 = *(volatile s32 *)((u8 *)temp_v1_2 + M2C_FIELD(temp_s1, s32 *, 0x44) * 4 + 8);
                        var_a1 = *(volatile s32 *)((u8 *)temp_s1 + 0x40) & 0xFFFF0000;
                        var_a2 = M2C_FIELD(temp_v1_2, s16 *, 4);
                    
                    func_80025DF4(var_a0, var_a1, var_a2, D_8009B808);} else {
                        temp_v0_3 = *(s32 *)((temp_v1 * 4) + D_801E1790);
                        temp_a1 = M2C_FIELD(temp_s1, s32 *, 0x40);
                        var_a0 = M2C_FIELD(((M2C_FIELD(temp_s1, s32 *, 0x44) * 4) + temp_v0_3), s32 *, 8);
                        var_a2 = M2C_FIELD(temp_v0_3, s16 *, 4);
                    
                    func_80025DF4(var_a0, temp_a1, var_a2, D_8009B808);}
                    if (!(M2C_FIELD(temp_s1, u16 *, 0x5C) & 0x20)) {
                        var_s3 = M2C_FIELD(*(s32 *)((M2C_FIELD(temp_s1, s32 *, 0) * 4) + D_801E1790), s16 *, 4);
                        var_v1 = var_s3 * 4;
                    } else {
                        goto block_35;
                    }
                } else {
block_35:
                    temp_a1_2 = M2C_FIELD(temp_s1, s32 *, 0x40);
                    var_s4 = 1;
                    if (temp_a1_2 < 3) {
                        temp_a0 = *(s32 *)((M2C_FIELD(temp_s1, s32 *, 0) * 4) + D_801E1790);
                        var_s3 = M2C_FIELD(temp_a0, s16 *, 4) + (temp_a1_2 * 3);
                        M2C_FIELD(temp_a0, s16 *, 6) = (s16) (var_s3 + 1);
                    } else {
                        temp_a0_2 = *(s32 *)((M2C_FIELD(temp_s1, s32 *, 0) * 4) + D_801E1790);
                        __repair_result_temp_a1 = M2C_FIELD(temp_a0_2, s16 *, 4) + (temp_a1_2 * 3);
                        var_s3 = __repair_result_temp_a1 - 8;
                        M2C_FIELD(temp_a0_2, s16 *, 6) = (s16) (__repair_result_temp_a1 - 6);
                    }
                    var_v1 = var_s3 * 4;
                }
                var_s2 = ((((var_v1 + var_s3) * 4) + var_s3) * 4) + D_80092E50;
                if (var_s3 < M2C_FIELD(*(s32 *)((M2C_FIELD(temp_s1, s32 *, 0) * 4) + D_801E1790), s16 *, 6)) {
                    var_s0 = var_s2 + 0x34;
                    var_s5 = var_s2 + 0x10;
                    do {
                        angles[0] = (s16)*(volatile s32 *)((u8 *)temp_s1 + 0x10);
                        angles[1] = (s16)((u32)*(volatile s32 *)((u8 *)temp_s1 + 0x14) + 0x800u);
                        angles[2] = (s16)*(volatile s32 *)((u8 *)temp_s1 + 0x18);
                        func_8001554C(angles, D_8009B808 + 0x40);
                        if (M2C_FIELD(temp_s1, s16 *, 0x5A) != 0) {
                            var_v0_7 = M2C_FIELD(D_8009B808, s16 *, 0x40) * M2C_FIELD(temp_s1, s16 *, 0x54);
                            if (var_v0_7 < 0) {
                                var_v0_7 += 0xFFF;
                            }
                            M2C_FIELD(D_8009B808, s16 *, 0x40) = (s16) (var_v0_7 >> 0xC);
                            var_v0_8 = M2C_FIELD(D_8009B808, s16 *, 0x46) * M2C_FIELD(temp_s1, s16 *, 0x54);
                            if (var_v0_8 < 0) {
                                var_v0_8 += 0xFFF;
                            }
                            M2C_FIELD(D_8009B808, s16 *, 0x46) = (s16) (var_v0_8 >> 0xC);
                            var_v0_9 = M2C_FIELD(D_8009B808, s16 *, 0x4C) * M2C_FIELD(temp_s1, s16 *, 0x54);
                            if (var_v0_9 < 0) {
                                var_v0_9 += 0xFFF;
                            }
                            M2C_FIELD(D_8009B808, s16 *, 0x4C) = (s16) (var_v0_9 >> 0xC);
                            var_v0_10 = M2C_FIELD(D_8009B808, s16 *, 0x42) * M2C_FIELD(temp_s1, s16 *, 0x56);
                            if (var_v0_10 < 0) {
                                var_v0_10 += 0xFFF;
                            }
                            M2C_FIELD(D_8009B808, s16 *, 0x42) = (s16) (var_v0_10 >> 0xC);
                            var_v0_11 = M2C_FIELD(D_8009B808, s16 *, 0x48) * M2C_FIELD(temp_s1, s16 *, 0x56);
                            if (var_v0_11 < 0) {
                                var_v0_11 += 0xFFF;
                            }
                            M2C_FIELD(D_8009B808, s16 *, 0x48) = (s16) (var_v0_11 >> 0xC);
                            var_v0_12 = M2C_FIELD(D_8009B808, s16 *, 0x4E) * M2C_FIELD(temp_s1, s16 *, 0x56);
                            if (var_v0_12 < 0) {
                                var_v0_12 += 0xFFF;
                            }
                            M2C_FIELD(D_8009B808, s16 *, 0x4E) = (s16) (var_v0_12 >> 0xC);
                            var_v0_13 = M2C_FIELD(D_8009B808, s16 *, 0x44) * M2C_FIELD(temp_s1, s16 *, 0x58);
                            if (var_v0_13 < 0) {
                                var_v0_13 += 0xFFF;
                            }
                            M2C_FIELD(D_8009B808, s16 *, 0x44) = (s16) (var_v0_13 >> 0xC);
                            var_v0_14 = M2C_FIELD(D_8009B808, s16 *, 0x4A) * M2C_FIELD(temp_s1, s16 *, 0x58);
                            if (var_v0_14 < 0) {
                                var_v0_14 += 0xFFF;
                            }
                            M2C_FIELD(D_8009B808, s16 *, 0x4A) = (s16) (var_v0_14 >> 0xC);
                            M2C_FIELD(D_8009B808, s16 *, 0x50) = (s16) ((s32) (M2C_FIELD(D_8009B808, s16 *, 0x50) * M2C_FIELD(temp_s1, s16 *, 0x58)) / 4096);
                        }
                        temp_a1_3 = D_8009B808 + 0x40;
                        func_800152A8(D_8009B808 + 0x20, temp_a1_3, temp_a1_3);
                        temp_v0_4 = (s16)(M2C_FIELD(var_s0, u16 *, -2) - 1);
                        switch (temp_v0_4) {
                        case 0:
                            var_v0_15 = (s32)((u32)*(s32 *)var_s2 * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x40) +
                                             (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x42) +
                                             (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x44));
                            if (var_v0_15 < 0) {
                                var_v0_15 += 0xFFF;
                            }
                            drawPosition[0] = (var_v0_15 >> 0xC) + viewPosition[0];
                            var_v0_16 = (s32)((u32)*(s32 *)var_s2 * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x46) +
                                             (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x48) +
                                             (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x4A));
                            if (var_v0_16 < 0) {
                                var_v0_16 += 0xFFF;
                            }
                            drawPosition[1] = (var_v0_16 >> 0xC) + viewPosition[1];
                            var_v0_17 = (s32)((u32)*(s32 *)var_s2 * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x4C) +
                                             (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x4E) +
                                             (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x50));
                            if (var_v0_17 < 0) {
                                var_v0_17 += 0xFFF;
                            }
                            drawPosition[2] = (var_v0_17 >> 0xC) + viewPosition[2];
                            func_8001554C(var_s5, D_8009B808 + 0x60, D_8009B808);
                            if (M2C_FIELD(var_s0, s16 *, -0x16) == 1) {
                                temp_a1_4 = D_8009B808 + 0x60;
                                func_800152A8(D_8009B808 + 0x40, temp_a1_4, temp_a1_4);
                                M2C_FIELD(var_s0, u16 *, 0) = (u16) ((s32) (M2C_FIELD(D_8009B808, s16 *, 0x60) * M2C_FIELD(var_s0, s16 *, -0x1C)) / 4096);
                                M2C_FIELD(var_s0, s16 *, 6) = (s16) ((s32) (M2C_FIELD(D_8009B808, s16 *, 0x66) * M2C_FIELD(var_s0, s16 *, -0x1C)) / 4096);
                                M2C_FIELD(var_s0, s16 *, 0xC) = (s16) ((s32) (M2C_FIELD(D_8009B808, s16 *, 0x6C) * M2C_FIELD(var_s0, s16 *, -0x1C)) / 4096);
                                M2C_FIELD(var_s0, s16 *, 2) = (s16) ((s32) (M2C_FIELD(D_8009B808, s16 *, 0x62) * M2C_FIELD(var_s0, s16 *, -0x1A)) / 4096);
                                M2C_FIELD(var_s0, u16 *, 8) = (u16) ((s32) (M2C_FIELD(D_8009B808, s16 *, 0x68) * M2C_FIELD(var_s0, s16 *, -0x1A)) / 4096);
                                M2C_FIELD(var_s0, s16 *, 0xE) = (s16) ((s32) (M2C_FIELD(D_8009B808, s16 *, 0x6E) * M2C_FIELD(var_s0, s16 *, -0x1A)) / 4096);
                                M2C_FIELD(var_s0, s16 *, 4) = (s16) ((s32) (M2C_FIELD(D_8009B808, s16 *, 0x64) * M2C_FIELD(var_s0, s16 *, -0x18)) / 4096);
                                M2C_FIELD(var_s0, s16 *, 0xA) = (s16) ((s32) (M2C_FIELD(D_8009B808, s16 *, 0x6A) * M2C_FIELD(var_s0, s16 *, -0x18)) / 4096);
                                M2C_FIELD(var_s0, u16 *, 0x10) = (u16) ((s32) (M2C_FIELD(D_8009B808, s16 *, 0x70) * M2C_FIELD(var_s0, s16 *, -0x18)) / 4096);
                            } else {
                                func_800152A8(D_8009B808 + 0x40, D_8009B808 + 0x60, var_s0);
                            }
                            func_80015260(var_s0, drawPosition);
                            func_80015234(var_s0);
                            func_800151C0(var_s0);
                            if (var_s4 == 0) {
                                func_80048408(var_s2, 0, 0, 0, 0);
                                break;
                            }
                            goto block_110;
                        case 1:
                            if (var_s4 == 0) {
                                func_80053C9C(var_s2);
                            } else {
                            case 9:
                                func_800576B8(var_s2, M2C_FIELD(temp_s1, s32 *, 0x34), M2C_FIELD(temp_s1, s32 *, 0x38), M2C_FIELD(temp_s1, s32 *, 0x3C));
                            }
                            break;
                        case 2:
                            var_v0_18 = (s32)((u32)*(s32 *)var_s2 * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x40) +
                                             (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x42) +
                                             (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x44));
                            if (var_v0_18 < 0) {
                                var_v0_18 += 0xFFF;
                            }
                            drawPosition[0] = (var_v0_18 >> 0xC) + viewPosition[0];
                            var_v0_19 = (s32)((u32)*(s32 *)var_s2 * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x46) +
                                             (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x48) +
                                             (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x4A));
                            if (var_v0_19 < 0) {
                                var_v0_19 += 0xFFF;
                            }
                            drawPosition[1] = (var_v0_19 >> 0xC) + viewPosition[1];
                            var_v0_20 = (s32)((u32)*(s32 *)var_s2 * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x4C) +
                                             (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x4E) +
                                             (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x50));
                            if (var_v0_20 < 0) {
                                var_v0_20 += 0xFFF;
                            }
                            drawPosition[2] = (var_v0_20 >> 0xC) + viewPosition[2];
                            func_80015260(var_s0, drawPosition);
                            func_80015234(var_s0);
                            M2C_FIELD(var_s0, s16 *, 2) = 0;
                            M2C_FIELD(var_s0, s16 *, 4) = 0;
                            M2C_FIELD(var_s0, s16 *, 6) = 0;
                            M2C_FIELD(var_s0, s16 *, 0xA) = 0;
                            M2C_FIELD(var_s0, s16 *, 0xC) = 0;
                            M2C_FIELD(var_s0, s16 *, 0xE) = 0;
                            if (M2C_FIELD(var_s0, s16 *, -0x16) == 1) {
                                M2C_FIELD(var_s0, u16 *, 0) = (u16) M2C_FIELD(var_s0, s16 *, -0x1C);
                                M2C_FIELD(var_s0, u16 *, 8) = (u16) M2C_FIELD(var_s0, s16 *, -0x1A);
                                M2C_FIELD(var_s0, u16 *, 0x10) = (u16) M2C_FIELD(var_s0, s16 *, -0x18);
                            } else {
                                M2C_FIELD(var_s0, u16 *, 0) = 0x1000U;
                                M2C_FIELD(var_s0, u16 *, 8) = 0x1000U;
                                M2C_FIELD(var_s0, u16 *, 0x10) = 0x1000U;
                            }
                            func_800151C0(var_s0);
                            if (var_s4 == 0) {
                                func_8005C3F0(var_s2);
                            } else {
                                func_8005CB8C(var_s2, M2C_FIELD(temp_s1, s32 *, 0x34), M2C_FIELD(temp_s1, s32 *, 0x38), M2C_FIELD(temp_s1, s32 *, 0x3C));
                            }
                            break;
                        case 4:
                            var_v0_21 = (s32)((u32)*(s32 *)var_s2 * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x40) +
                                             (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x42) +
                                             (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x44));
                            if (var_v0_21 < 0) {
                                var_v0_21 += 0xFFF;
                            }
                            drawPosition[0] = (var_v0_21 >> 0xC) + viewPosition[0];
                            var_v0_22 = (s32)((u32)*(s32 *)var_s2 * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x46) +
                                             (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x48) +
                                             (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x4A));
                            if (var_v0_22 < 0) {
                                var_v0_22 += 0xFFF;
                            }
                            drawPosition[1] = (var_v0_22 >> 0xC) + viewPosition[1];
                            var_v0_23 = (s32)((u32)*(s32 *)var_s2 * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x4C) +
                                             (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x4E) +
                                             (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x50));
                            if (var_v0_23 < 0) {
                                var_v0_23 += 0xFFF;
                            }
                            drawPosition[2] = (var_v0_23 >> 0xC) + viewPosition[2];
                            func_8001554C(var_s5, D_8009B808 + 0x60, D_8009B808);
                            if (M2C_FIELD(var_s0, s16 *, -0x16) == 1) {
                                temp_a1_5 = D_8009B808 + 0x60;
                                func_800152A8(D_8009B808 + 0x40, temp_a1_5, temp_a1_5);
                                M2C_FIELD(var_s0, u16 *, 0) = (u16) ((s32) (M2C_FIELD(D_8009B808, s16 *, 0x60) * M2C_FIELD(var_s0, s16 *, -0x1C)) / 4096);
                                M2C_FIELD(var_s0, s16 *, 6) = (s16) ((s32) (M2C_FIELD(D_8009B808, s16 *, 0x66) * M2C_FIELD(var_s0, s16 *, -0x1C)) / 4096);
                                M2C_FIELD(var_s0, s16 *, 0xC) = (s16) ((s32) (M2C_FIELD(D_8009B808, s16 *, 0x6C) * M2C_FIELD(var_s0, s16 *, -0x1C)) / 4096);
                                M2C_FIELD(var_s0, s16 *, 2) = (s16) ((s32) (M2C_FIELD(D_8009B808, s16 *, 0x62) * M2C_FIELD(var_s0, s16 *, -0x1A)) / 4096);
                                M2C_FIELD(var_s0, u16 *, 8) = (u16) ((s32) (M2C_FIELD(D_8009B808, s16 *, 0x68) * M2C_FIELD(var_s0, s16 *, -0x1A)) / 4096);
                                M2C_FIELD(var_s0, s16 *, 0xE) = (s16) ((s32) (M2C_FIELD(D_8009B808, s16 *, 0x6E) * M2C_FIELD(var_s0, s16 *, -0x1A)) / 4096);
                                M2C_FIELD(var_s0, s16 *, 4) = (s16) ((s32) (M2C_FIELD(D_8009B808, s16 *, 0x64) * M2C_FIELD(var_s0, s16 *, -0x18)) / 4096);
                                M2C_FIELD(var_s0, s16 *, 0xA) = (s16) ((s32) (M2C_FIELD(D_8009B808, s16 *, 0x6A) * M2C_FIELD(var_s0, s16 *, -0x18)) / 4096);
                                M2C_FIELD(var_s0, u16 *, 0x10) = (u16) ((s32) (M2C_FIELD(D_8009B808, s16 *, 0x70) * M2C_FIELD(var_s0, s16 *, -0x18)) / 4096);
                            } else {
                                func_800152A8(D_8009B808 + 0x40, D_8009B808 + 0x60, var_s0);
                            }
                            func_80015260(var_s0, drawPosition);
                            func_80015234(var_s0);
                            func_800151C0(var_s0);
                            if (var_s4 == 0) {
                                func_80048408(var_s2, 2, 0, 0, 0);
                            } else {
                                var_a4 = M2C_FIELD(temp_s1, s32 *, 0x3C);
                                func_80048408(var_s2, 3, M2C_FIELD(temp_s1, s32 *, 0x34),
                                              M2C_FIELD(temp_s1, s32 *, 0x38), var_a4);
                            }
                            break;
                        case 8:
                            var_v0_24 = (s32)((u32)*(s32 *)var_s2 * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x40) +
                                             (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x42) +
                                             (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x44));
                            if (var_v0_24 < 0) {
                                var_v0_24 += 0xFFF;
                            }
                            drawPosition[0] = (var_v0_24 >> 0xC) + viewPosition[0];
                            var_v0_25 = (s32)((u32)*(s32 *)var_s2 * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x46) +
                                             (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x48) +
                                             (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x4A));
                            if (var_v0_25 < 0) {
                                var_v0_25 += 0xFFF;
                            }
                            drawPosition[1] = (var_v0_25 >> 0xC) + viewPosition[1];
                            var_v0_26 = (s32)((u32)*(s32 *)var_s2 * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x4C) +
                                             (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x4E) +
                                             (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x50));
                            if (var_v0_26 < 0) {
                                var_v0_26 += 0xFFF;
                            }
                            drawPosition[2] = (var_v0_26 >> 0xC) + viewPosition[2];
                            func_8001554C(var_s5, D_8009B808 + 0x60, D_8009B808);
                            if (M2C_FIELD(var_s0, s16 *, -0x16) == 1) {
                                temp_a1_6 = D_8009B808 + 0x60;
                                func_800152A8(D_8009B808 + 0x40, temp_a1_6, temp_a1_6);
                                M2C_FIELD(var_s0, u16 *, 0) = (u16) ((s32) (M2C_FIELD(D_8009B808, s16 *, 0x60) * M2C_FIELD(var_s0, s16 *, -0x1C)) / 4096);
                                M2C_FIELD(var_s0, s16 *, 6) = (s16) ((s32) (M2C_FIELD(D_8009B808, s16 *, 0x66) * M2C_FIELD(var_s0, s16 *, -0x1C)) / 4096);
                                M2C_FIELD(var_s0, s16 *, 0xC) = (s16) ((s32) (M2C_FIELD(D_8009B808, s16 *, 0x6C) * M2C_FIELD(var_s0, s16 *, -0x1C)) / 4096);
                                M2C_FIELD(var_s0, s16 *, 2) = (s16) ((s32) (M2C_FIELD(D_8009B808, s16 *, 0x62) * M2C_FIELD(var_s0, s16 *, -0x1A)) / 4096);
                                M2C_FIELD(var_s0, u16 *, 8) = (u16) ((s32) (M2C_FIELD(D_8009B808, s16 *, 0x68) * M2C_FIELD(var_s0, s16 *, -0x1A)) / 4096);
                                M2C_FIELD(var_s0, s16 *, 0xE) = (s16) ((s32) (M2C_FIELD(D_8009B808, s16 *, 0x6E) * M2C_FIELD(var_s0, s16 *, -0x1A)) / 4096);
                                M2C_FIELD(var_s0, s16 *, 4) = (s16) ((s32) (M2C_FIELD(D_8009B808, s16 *, 0x64) * M2C_FIELD(var_s0, s16 *, -0x18)) / 4096);
                                M2C_FIELD(var_s0, s16 *, 0xA) = (s16) ((s32) (M2C_FIELD(D_8009B808, s16 *, 0x6A) * M2C_FIELD(var_s0, s16 *, -0x18)) / 4096);
                                M2C_FIELD(var_s0, u16 *, 0x10) = (u16) ((s32) (M2C_FIELD(D_8009B808, s16 *, 0x70) * M2C_FIELD(var_s0, s16 *, -0x18)) / 4096);
                            } else {
                                func_800152A8(D_8009B808 + 0x40, D_8009B808 + 0x60, var_s0);
                            }
                            func_80015260(var_s0, drawPosition);
                            func_80015234(var_s0);
                            func_800151C0(var_s0);
                            if (var_s4 == 0) {
                                func_80048408(var_s2, 0, 0, 0, 0);
                                break;
                            }
block_110:
                            var_a4 = M2C_FIELD(temp_s1, s32 *, 0x3C);
                            func_80048408(var_s2, 1, M2C_FIELD(temp_s1, s32 *, 0x34),
                                          M2C_FIELD(temp_s1, s32 *, 0x38), var_a4);
                            break;
                        }
                        latchType = M2C_FIELD(temp_s1, s32 *, 0);
                        var_s4 = 0;
                        latchDescriptor = *(s32 *)((latchType * 4) + D_801E1790);
                        { s32 old, add, sum; do { do { do { do { old = var_s0; } while (0); } while (0); } while (0); } while (0);add = 0x54;sum = old + add;do { do { var_s0 = sum; } while (0); } while (0); }
                        var_s5 += 0x54;
                        latchEnd = M2C_FIELD(latchDescriptor, s16 *, 6);
                        var_s3 += 1;
                        var_s2 += 0x54;
                    } while (var_s3 < latchEnd);
                }
            }
            var_fp += 1;
            nextActor = D_8009B6F0[var_fp];
            actors = D_8009B6F0;
        } while (nextActor != 0);
    }
}
