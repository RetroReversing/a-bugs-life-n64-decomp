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

M2C_UNK func_80074FA0(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_80083E00;
extern M2C_UNK D_80083E04;

s32 alSavePull(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s1;
    void *temp_v0;

    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0);
    if (temp_s1 == NULL) {
        func_80074FA0(&D_80083E00, &D_80083E04, 0x22);
    }
    temp_v0 = M2C_FIELD(temp_s1, void *(**)(void *, M2C_UNK, s32, M2C_UNK, s32), 4)(temp_s1, arg1, arg2, arg3, arg4);
    temp_s0_2 = temp_v0 + 8;
    temp_s0_3 = temp_s0_2 + 8;
    temp_s0 = temp_s0_3 + 8;
    M2C_FIELD(temp_v0, s32 *, 4) = (s32) ((arg2 * 2) & 0xFFFF);
    M2C_FIELD(temp_v0, s32 *, 0) = 0x08000000;
    M2C_FIELD(temp_v0, s32 *, 8) = 0x0D000000;
    M2C_FIELD(temp_s0_2, s32 *, 4) = 0x04400580;
    M2C_FIELD(temp_s0_2, s32 *, 8) = 0x08000000;
    M2C_FIELD(temp_s0_3, s32 *, 4) = (s32) ((arg2 * 4) & 0xFFFF);
    M2C_FIELD(temp_s0_3, s32 *, 8) = 0x06000000;
    M2C_FIELD(temp_s0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    return temp_s0 + 8;
}
