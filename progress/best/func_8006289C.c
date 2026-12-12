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

float func_800750E0(float); /* matched callee */
float func_80079380(float); /* matched callee */
void gfx_load_texture(s16, s16, s16, s16); /* matched callee */
extern M2C_UNK D_800837D8;
extern M2C_UNK D_800837E0;
extern M2C_UNK D_800837E8;
extern M2C_UNK D_800837F0;
extern M2C_UNK D_800837F8;
extern M2C_UNK D_80083800;
extern s32 D_8008A6FC;
extern s32 D_8008A748;
extern void *D_8009B804;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *D_801BE558;

void func_8006289C(void) {
    void *_cur1;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 var_fs0;
    f32 var_fs3;
    f32 var_fs4;
    f64 temp_fs2;
    f64 temp_fs5;
    f64 temp_ft0;
    f64 temp_ft1;
    f64 temp_ft2;
    f64 temp_ft5;
    f64 temp_fv1;
    s16 temp_a0;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;

    gRawWords(D_801BE558++, 0xB9000002, 1);
    if (D_8008A748 < 0x100) {
        gfx_load_texture(0x1D, 0xC, 0x1D, 0xC);
        temp_fs5 = M2C_FIELD(&D_800837D8, f64 *, 4);
        do { do { temp_fs2 = M2C_FIELD(&D_800837E0, f64 *, 4); } while (0); } while (0);
        var_fs0 = 0.0f;
        do {
            temp_fs1 = var_fs3;
            (void)&var_fs3;
            var_fs3 = func_800750E0(var_fs0);
            temp_ft5 = (f64) var_fs0;
            temp_fs0 = var_fs4;
            var_fs4 = func_80079380(var_fs0);
            if (temp_ft5 != 0.0) {
                temp_ft2 = (f64) temp_fs1;
                temp_v1_2 = D_801BE558;
                temp_ft0 = (f64) temp_fs0;
                temp_ft1 = (f64) var_fs3;
                temp_fv1 = (f64) var_fs4;
                D_801BE558 = temp_v1_2 + 8;
                D_801BE558 = temp_v1_2 + 0x10;
                D_801BE558 = temp_v1_2 + 0x18;
                M2C_FIELD(temp_v1_2, s32 *, 0) = 0x0400185F;
                _cur1 = D_8009B804;
                M2C_FIELD(temp_v1_2, s32 *, 0xC) = 0x40600;
                M2C_FIELD(temp_v1_2, M2C_UNK **, 4) = (void *) _cur1;
                M2C_FIELD(temp_v1_2, s32 *, 8) = 0xB1000204;
                M2C_FIELD(temp_v1_2, s32 *, 0x10) = 0xB10A0200;
                M2C_FIELD(temp_v1_2, s32 *, 0x14) = 0x80A;
                M2C_FIELD(_cur1, s16 *, 0) = (s16) (s32) (temp_ft2 * M2C_FIELD(&D_800837E8, f64 *, 4));
                temp_v1_3 = D_8009B804;
                M2C_FIELD(temp_v1_3, s16 *, 2) = (s16) (s32) (temp_ft0 * 140.0);
                D_8009B804 = temp_v1_3 + 0x10;
                M2C_FIELD(temp_v1_3, s16 *, 4) = (s16) D_8008A6FC;
                M2C_FIELD(temp_v1_3, s16 *, 0x10) = (s16) (s32) (temp_ft1 * M2C_FIELD(&D_800837F0, f64 *, 4));
                M2C_FIELD(temp_v1_3, s16 *, 8) = 0;
                M2C_FIELD(temp_v1_3, s16 *, 0xA) = 0x400;
                M2C_FIELD(temp_v1_3, s16 *, 0xC) = 0x7F7F;
                M2C_FIELD(temp_v1_3, s16 *, 0xE) = 0x7FFF;
                M2C_FIELD(temp_v1_3, s16 *, 0x14) = (s16) D_8008A6FC;
                M2C_FIELD(temp_v1_3, s16 *, 0x18) = 0;
                M2C_FIELD(temp_v1_3, s16 *, 0x1A) = 0x400;
                M2C_FIELD(temp_v1_3, s16 *, 0x1C) = 0x7F7F;
                M2C_FIELD(temp_v1_3, s16 *, 0x1E) = 0x7FFF;
                M2C_FIELD(temp_v1_3, s16 *, 0x24) = (s16) D_8008A6FC;
                M2C_FIELD(temp_v1_3, s16 *, 0x12) = (s16) (s32) (temp_fv1 * 140.0);
                M2C_FIELD(temp_v1_3, s16 *, 0x28) = 0;
                M2C_FIELD(temp_v1_3, s16 *, 0x20) = (s16) (s32) (temp_ft1 * 80.0);
                M2C_FIELD(temp_v1_3, s16 *, 0x22) = (s16) (s32) (temp_fv1 * temp_fs5);
                M2C_FIELD(temp_v1_3, s16 *, 0x2A) = 0x400;
                M2C_FIELD(temp_v1_3, s16 *, 0x2C) = 0x7F7F;
                D_8009B804 = temp_v1_3 + 0x20;
                D_8009B804 = temp_v1_3 + 0x30;
                M2C_FIELD(temp_v1_3, s16 *, 0x34) = (s16) D_8008A6FC;
                M2C_FIELD(temp_v1_3, s16 *, 0x38) = 0;
                M2C_FIELD(temp_v1_3, s16 *, 0x3A) = 0x400;
                M2C_FIELD(temp_v1_3, s16 *, 0x3C) = 0x7F7F;
                M2C_FIELD(temp_v1_3, s16 *, 0x44) = (s16) D_8008A6FC;
                M2C_FIELD(temp_v1_3, s16 *, 0x48) = 0;
                M2C_FIELD(temp_v1_3, s16 *, 0x4A) = 0x400;
                M2C_FIELD(temp_v1_3, s16 *, 0x4C) = 0x7F7F;
                M2C_FIELD(temp_v1_3, s16 *, 0x4E) = 0x7FFF;
                M2C_FIELD(temp_v1_3, s16 *, 0x54) = (s16) D_8008A6FC;
                M2C_FIELD(temp_v1_3, s16 *, 0x58) = 0;
                M2C_FIELD(temp_v1_3, s16 *, 0x5A) = 0x400;
                M2C_FIELD(temp_v1_3, s16 *, 0x5C) = 0x7F7F;
                M2C_FIELD(temp_v1_3, s16 *, 0x5E) = 0x7FFF;
                temp_a0 = D_8008A748 + 0x7F00;
                M2C_FIELD(temp_v1_3, s16 *, 0x2E) = temp_a0;
                M2C_FIELD(temp_v1_3, s16 *, 0x3E) = temp_a0;
                M2C_FIELD(temp_v1_3, s16 *, 0x30) = (s16) (s32) (temp_ft2 * 80.0);
                M2C_FIELD(temp_v1_3, s16 *, 0x32) = (s16) (s32) (temp_ft0 * temp_fs5);
                D_8009B804 = temp_v1_3 + 0x40;
                M2C_FIELD(temp_v1_3, s16 *, 0x40) = (s16) (s32) (temp_ft2 * temp_fs2);
                M2C_FIELD(temp_v1_3, s16 *, 0x42) = (s16) (s32) (temp_ft0 * temp_fs2);
                D_8009B804 = temp_v1_3 + 0x50;
                M2C_FIELD(temp_v1_3, s16 *, 0x50) = (s16) (s32) (temp_ft1 * temp_fs2);
                M2C_FIELD(temp_v1_3, s16 *, 0x52) = (s16) (s32) (temp_fv1 * temp_fs2);
                D_8009B804 = temp_v1_3 + 0x60;
            }
            var_fs0 = (f32) (temp_ft5 + M2C_FIELD(&D_800837F8, f64 *, 4));
        } while ((f64) var_fs0 < M2C_FIELD(&D_80083800, f64 *, 4));
    }
    D_8008A748 = 0x100;
}
