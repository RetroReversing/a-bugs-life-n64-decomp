/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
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

void __osLeoAbnormalResume(void); /* matched callee */
void __osLeoResume(void); /* matched callee */
s32 osEPiRawStartDma(u8 *, s32, s32, void *, s32); /* matched callee */
extern s32 D_8008C830;
extern u8 *D_801E178C;

s32 __osLeoInterrupt(void) {
    s32 sp18;
    s32 temp_a0;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v1;
    s32 temp_v1_3;
    s32 var_v0;
    u32 temp_a0_2;
    u8 *temp_s0;
    void *temp_s1;
    void *temp_v1_2;

    temp_s0 = D_801E178C + 0x14;
    sp18 = *(volatile s32 *)0xA4600010;
    temp_s1 = temp_s0 + ((M2C_FIELD(D_801E178C, u16 *, 0x1A) * 0x24) + 0x18);
    if (sp18 & 1) {
        M2C_FIELD(temp_s1, s32 *, 0) = 0x1D;
        D_8008C830 &= ~0x800;
        __osLeoResume();
        return 1;
    }
    temp_v0 = *(volatile s32 *)0xA4600010;
    sp18 = temp_v0;
    if (temp_v0 & 3) {
        do {
            temp_v0_2 = *(volatile s32 *)0xA4600010;
            sp18 = temp_v0_2;
        } while (temp_v0_2 & 3);
    }
    temp_s2 = *(volatile s32 *)0xA5000508;
    if (temp_s2 & 0x02000000) {
        temp_v0_3 = *(volatile s32 *)0xA4600010;
        sp18 = temp_v0_3;
        if (temp_v0_3 & 3) {
            do {
                temp_v0_4 = *(volatile s32 *)0xA4600010;
                sp18 = temp_v0_4;
            } while (temp_v0_4 & 3);
        }
        *(volatile s32 *)0xA5000510 = M2C_FIELD(temp_s0, s32 *, 0x10) | 0x01000000;
        M2C_FIELD(temp_s1, s32 *, 0) = 0;
        return 0;
    }
    temp_v1 = M2C_FIELD(D_801E178C, s32 *, 0x14);
    if (temp_v1 != 2) {
        if (temp_s2 & 0x08000000) {
            temp_v0_5 = *(volatile s32 *)0xA4600010;
            sp18 = temp_v0_5;
            if (temp_v0_5 & 3) {
                do {
                    temp_v0_6 = *(volatile s32 *)0xA4600010;
                    sp18 = temp_v0_6;
                } while (temp_v0_6 & 3);
            }
            M2C_FIELD(temp_s1, s32 *, 0) = 0x16;
            __osLeoResume();
            *(volatile s32 *)0xA4600010 = 2;
            D_8008C830 |= 0x100401;
            return 1;
        }
        if (temp_v1 == 1) {
            if (temp_s2 & 0x40000000) {
                M2C_FIELD(temp_s1, M2C_UNK **, 4) = (void *) (M2C_FIELD(temp_s1, M2C_UNK **, 4) + M2C_FIELD(temp_s1, s32 *, 0xC));
                M2C_FIELD(temp_s0, s32 *, 8) = (s32) (M2C_FIELD(temp_s0, s32 *, 8) + 1);
                osEPiRawStartDma(D_801E178C, 1, 0x05000400, M2C_FIELD(temp_s1, M2C_UNK **, 4), M2C_FIELD(temp_s1, s32 *, 0xC));
                return 1;
            }
            var_v0 = 0x18;
            if ((M2C_FIELD(temp_s0, s32 *, 8) + 1) == (M2C_FIELD(temp_s0, u16 *, 4) * 0x55)) {
                *(volatile s32 *)0xA4600010 = 2;
                M2C_FIELD(temp_s1, s32 *, 0) = 0;
                D_8008C830 |= 0x100401;
                __osLeoResume();
                return 1;
            }
            goto block_56;
        }
        var_v0 = 4;
        if (temp_v1 == 0) {
            if (M2C_FIELD(temp_s0, u16 *, 4) == 3) {
                if ((M2C_FIELD(temp_s1, u32 *, 0x10) + 0x11) < M2C_FIELD(temp_s0, s32 *, 8)) {
                    M2C_FIELD(temp_s1, s32 *, 0) = 0;
                    goto block_57;
                }
                if (!(temp_s2 & 0x40000000)) {
                    var_v0 = 0x17;
                    goto block_56;
                }
                goto block_30;
            }
            M2C_FIELD(temp_s1, M2C_UNK **, 4) = (void *) (M2C_FIELD(temp_s1, M2C_UNK **, 4) + M2C_FIELD(temp_s1, s32 *, 0xC));
block_30:
            temp_a0 = *(volatile s32 *)0xA5000510;
            if (((temp_a0 & 0x600000) == 0x600000) || (temp_a0 & 0x02000000)) {
                temp_a0_2 = M2C_FIELD(temp_s1, u32 *, 0x10);
                if (temp_a0_2 >= 4U) {
                    var_v0 = 0x17;
                    if (M2C_FIELD(temp_s0, u16 *, 4) == 3) {
                        if (M2C_FIELD(temp_s0, s32 *, 8) >= 0x53) {
                            M2C_FIELD(temp_s1, s32 *, 0) = 0x17;
                            goto block_57;
                        }
                        goto block_37;
                    }
                    goto block_56;
                }
                M2C_FIELD(((temp_a0_2 * 4) + temp_s1), s32 *, 0x14) = (s32) (M2C_FIELD(temp_s0, s32 *, 8) + 1);
block_37:
                M2C_FIELD(temp_s1, u32 *, 0x10) = (u32) (M2C_FIELD(temp_s1, u32 *, 0x10) + 1);
                goto block_38;
            }
block_38:
            if (temp_s2 & 0x10000000) {
                if ((M2C_FIELD(temp_s0, s32 *, 8) + 1) != 0x58) {
                    M2C_FIELD(temp_s1, s32 *, 0) = 0x18;
                    __osLeoAbnormalResume();
                }
                if ((s32) M2C_FIELD(temp_s0, u16 *, 4) == 0x20000) {
                    M2C_FIELD(temp_s0, s16 *, 6) = 1;
                    M2C_FIELD(temp_s0, s32 *, 8) = -1;
                    M2C_FIELD(temp_s0, s32 *, 0x40) = (s32) (M2C_FIELD(temp_s0, s32 *, 0x40) - M2C_FIELD(temp_s0, s32 *, 0x48));
                    M2C_FIELD(temp_s1, s32 *, 0) = 0x16;
                } else {
                    *(volatile s32 *)0xA4600010 = 2;
                    M2C_FIELD(D_801E178C, s32 *, 0x14) = 2;
                    M2C_FIELD(temp_s1, s32 *, 0) = 0;
                    D_8008C830 |= 0x100401;
                }
                osEPiRawStartDma(D_801E178C, 0, 0x05000000, M2C_FIELD(temp_s1, M2C_UNK **, 8), M2C_FIELD(temp_s1, s32 *, 0xC) * 4);
                return 1;
            }
            if ((M2C_FIELD(temp_s0, s32 *, 8) == -1) && ((s32) M2C_FIELD(temp_s0, u16 *, 4) == 0x20001)) {
                if (M2C_FIELD(temp_s0, s32 *, 0x28) == 0) {
                    temp_v1_2 = M2C_FIELD(temp_s0, M2C_UNK **, 0x20);
                    if ((M2C_FIELD(temp_v1_2, s32 *, 0) | M2C_FIELD(temp_v1_2, s32 *, 4) | M2C_FIELD(temp_v1_2, s32 *, 8) | M2C_FIELD(temp_v1_2, s32 *, 0xC)) != 0) {
                        M2C_FIELD(temp_s0, s32 *, 0x18) = 0x18;
                        goto block_57;
                    }
                }
                M2C_FIELD(temp_s0, s32 *, 0x18) = 0;
                __osLeoResume();
                goto block_51;
            }
block_51:
            temp_v1_3 = M2C_FIELD(temp_s0, s32 *, 8) + 1;
            M2C_FIELD(temp_s0, s32 *, 8) = temp_v1_3;
            if (temp_s2 & 0x40000000) {
                if (temp_v1_3 >= 0x55) {
                    var_v0 = 0x18;
                    goto block_56;
                }
                osEPiRawStartDma(D_801E178C, 0, 0x05000400, M2C_FIELD(temp_s1, M2C_UNK **, 4), M2C_FIELD(temp_s1, s32 *, 0xC));
                M2C_FIELD(temp_s1, s32 *, 0) = 0;
                return 1;
            }
            var_v0 = 0x18;
            if (temp_v1_3 < 0x55) {
                goto block_56;
            }
            goto block_58;
        }
block_56:
        M2C_FIELD(temp_s1, s32 *, 0) = var_v0;
block_57:
        __osLeoAbnormalResume();
        goto block_58;
    }
block_58:
    return 1;
}
