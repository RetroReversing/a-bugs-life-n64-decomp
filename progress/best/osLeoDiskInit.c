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

M2C_UNK bzero(void *, M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_8006ED80();                                /* extern */
M2C_UNK func_8006EDA0(s32);                         /* extern */
extern void *D_8008D6DC;
extern M2C_UNK D_801D1A9C;
extern s8 D_801D1A9D;
extern s8 D_801D1A9E;
extern s8 D_801D1A9F;
extern s8 D_801D1AA0;
extern s8 D_801D1AA1;
extern s32 D_801D1AA4;
extern s32 D_801D1AA8;
extern void *D_801E178C;

void *osLeoDiskInit(void) {
    s32 temp_a0;
    void *temp_s0;
    void *temp_v1;

    M2C_FIELD(&D_801D1A9C, s8 *, 0) = 2;
    D_801D1AA4 = 0xA5000000;
    D_801D1A9D = 3;
    D_801D1AA0 = 6;
    D_801D1A9E = 6;
    D_801D1AA1 = 1;
    D_801D1A9F = 2;
    *(volatile s32 *)0xA4600024 = 3;
    *(volatile s32 *)0xA4600028 = 6;
    *(volatile s32 *)0xA460002C = 6;
    *(volatile s32 *)0xA4600030 = 2;
    D_801D1AA8 = 0;
    bzero(&D_801D1A9C + 0x10, 0x60, 0xA4600030, 0xA4600024);
    temp_s0 = &D_801D1A9C - 4;
    temp_v1 = D_8008D6DC;
    temp_a0 = func_8006ED80();
    D_8008D6DC = temp_s0;
    D_801E178C = temp_s0;
    M2C_FIELD(&D_801D1A9C, M2C_UNK **, -4) = temp_v1;
    func_8006EDA0(temp_a0);
    return temp_s0;
}
