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

void func_800151C0(void *); /* matched callee */
void func_80015234(void *); /* matched callee */
extern u8 *D_80091BE0[128];

#define MODEL_BACKING_AT_4CAA0(index) (*(u8 **)((u32)D_80091BE0 + (u32)(index) * 4U))
#define GEOMETRY_S16_4CAA0(address, offset) (*(s16 *)((address) + (u32)(offset)))
#define PROJECTED_SLOT_4CAA0(address, offset) (*(u16 *)((address) + (u32)(offset)))
#define LOW_PRODUCT_4CAA0(left, right) ((s32)((u32)(left) * (u32)(right)))
extern u8 D_80091F28[0x400];
extern s32 D_80092738;
extern s16 D_80092E48;
extern u8 D_80092E50[300][0x54];
extern void *D_80099148;
typedef struct {
    u8 *cursor;
    s32 capacity;
} RenderBucket_4CAA0;

extern RenderBucket_4CAA0 D_800996C0[0x400];

#define BUCKET_4CAA0(byteOffset) (*(RenderBucket_4CAA0 *)((u32)D_800996C0 + (u32)(byteOffset)))
extern void *D_8009B804;
extern u16 *D_801BE0F8;
extern s32 D_801BEB50;
extern s16 D_801BEBA0[0x600][4];

#define CACHED_COORD_4CAA0(byteOffset, lane) (*(s16 *)((u32)&D_801BEBA0[0][lane] + (u32)(byteOffset)))
extern s32 D_801C55B0;
extern u16 D_801C55B8;
extern u16 D_801C55F8;
extern u16 D_801C5638;
extern M2C_UNK D_801DCB88;
extern s32 D_801DCB8C;
extern s32 D_801DCB90;
extern s32 D_801DCB98;
extern s32 D_801DCB9C;
extern s32 D_801DCBA0;
extern s32 D_801DCBA8;
extern s32 D_801DCBAC;
extern s32 D_801DCBB0;
extern s32 D_801DCBB8;
extern s32 D_801DCBBC;
extern s32 D_801DCBC0;
extern void *D_801DDE30;
extern void *D_801E1EF4;
extern void *D_801EA27C;

typedef struct {
    u32 first;
    u32 second;
} __attribute__((packed)) PackedWords_4CAA0;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} __attribute__((aligned(4))) Vector_4CAA0;

typedef union {
    PackedWords_4CAA0 words;
    Vector_4CAA0 coordinates;
    struct { unsigned char bytes[8]; } representation;
} VertexHome_4CAA0;

typedef char PackedWords_4CAA0_size[(sizeof(PackedWords_4CAA0) == 8) ? 1 : -1];
typedef char Vector_4CAA0_size[(sizeof(Vector_4CAA0) == 8) ? 1 : -1];
typedef char VertexHome_4CAA0_size[(sizeof(VertexHome_4CAA0) == 8) ? 1 : -1];

void func_8004CAA0(void *arg0, s32 arg1, u32 arg2) {
    s32 previousCount;
    VertexHome_4CAA0 vertexInput;
    VertexHome_4CAA0 projectedVertex;
    s32 sp117;
    s32 sp11F;
    s32 sp127;
    s32 sp12F;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    void *sp44;
    s32 sp4C;
    void *sp54;
    void *sp5C;
    void *sp64;
    u32 sp6C;
    u32 sp74;
    u16 sp7E;
    u16 sp86;
    u16 sp8E;
    u16 sp96;
    u16 sp9E;
    u16 spA6;
    u16 spAE;
    u16 spB6;
    u16 spBE;
    u16 spC6;
    u16 spCE;
    u16 spD6;
    u16 spDE;
    u16 spE6;
    u16 spEE;
    u16 spF6;
    u16 spFE;
    u16 sp106;
    u16 sp10E;
    s32 sp134;
    s32 sp13C;
    s32 sp144;
    u32 sp21C;
    u32 sp224;
    u32 sp22C;
    M2C_UNK *sp230;
    u16 sp23E;
    M2C_UNK *var_t5_2;
    M2C_UNK *var_t5_3;
    s16 *temp_t8;
    u32 var_s0;
    u32 var_s0_2;
    u32 var_s0_3;
    u32 var_s0_4;
    u32 var_t5;
    s16 temp_a1;
    s16 temp_a1_10;
    s16 temp_a1_13;
    s16 temp_a1_4;
    s16 temp_a1_7;
    s16 temp_a2;
    s16 temp_a2_3;
    s16 temp_a2_5;
    s16 temp_a2_7;
    s16 temp_a2_9;
    s16 temp_a3;
    s16 temp_a3_3;
    s16 temp_a3_5;
    s16 temp_a3_7;
    s16 temp_a3_9;
    s16 temp_v1;
    s16 temp_v1_11;
    s16 temp_v1_14;
    s16 temp_v1_17;
    s16 temp_v1_20;
    s16 temp_v1_23;
    s16 temp_v1_24;
    s16 temp_v1_27;
    s16 temp_v1_30;
    s16 temp_v1_33;
    s16 temp_v1_34;
    s16 temp_v1_37;
    s16 temp_v1_40;
    s16 temp_v1_43;
    s16 temp_v1_44;
    s16 temp_v1_47;
    s16 temp_v1_48;
    s16 temp_v1_4;
    s16 temp_v1_7;
    s16 temp_v1_8;
    s32 var_v1;
    s32 temp_a0;
    s32 temp_a0_10;
    s32 temp_a0_11;
    s32 temp_a0_13;
    s32 temp_a0_15;
    s32 temp_a0_16;
    s32 temp_a0_17;
    s32 temp_a0_18;
    s32 temp_a0_20;
    s32 temp_a0_23;
    s32 temp_a0_26;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_6;
    s32 temp_a0_8;
    s32 temp_a0_9;
    s32 temp_a1_11;
    s32 temp_a1_12;
    s32 temp_a1_14;
    s32 temp_a1_15;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a1_5;
    s32 temp_a1_6;
    s32 temp_a1_8;
    s32 temp_a1_9;
    s32 temp_a2_10;
    s32 temp_a2_2;
    s32 temp_a2_4;
    s32 temp_a2_6;
    s32 temp_a2_8;
    s32 temp_lo;
    s32 temp_lo_10;
    s32 temp_lo_2;
    s32 temp_lo_3;
    s32 temp_lo_4;
    s32 temp_lo_5;
    s32 temp_lo_6;
    s32 temp_lo_7;
    s32 temp_lo_8;
    s32 temp_lo_9;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_12;
    s32 temp_v0_13;
    s32 temp_v0_14;
    s32 temp_v0_15;
    s32 temp_v0_16;
    s32 temp_v0_17;
    s32 temp_v0_18;
    s32 temp_v0_20;
    s32 temp_v0_21;
    s32 temp_v0_23;
    s32 temp_v0_24;
    s32 temp_v0_25;
    s32 temp_v0_26;
    s32 temp_v0_27;
    s32 temp_v0_28;
    s32 temp_v0_29;
    s32 temp_v0_2;
    s32 temp_v0_30;
    s32 temp_v0_31;
    s32 temp_v0_32;
    s32 temp_v0_33;
    s32 temp_v0_34;
    s32 temp_v0_35;
    s32 temp_v0_36;
    s32 temp_v0_37;
    s32 temp_v0_38;
    s32 temp_v0_39;
    s32 temp_v0_3;
    s32 temp_v0_40;
    s32 temp_v0_41;
    s32 temp_v0_42;
    s32 temp_v0_43;
    s32 temp_v0_44;
    s32 temp_v0_45;
    s32 temp_v0_46;
    s32 temp_v0_47;
    s32 temp_v0_48;
    s32 temp_v0_49;
    s32 temp_v0_50;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1_10;
    s32 temp_v1_13;
    s32 temp_v1_15;
    s32 temp_v1_16;
    s32 temp_v1_19;
    s32 temp_v1_22;
    s32 temp_v1_26;
    s32 temp_v1_29;
    s32 temp_v1_31;
    s32 temp_v1_32;
    s32 temp_v1_36;
    s32 temp_v1_39;
    s32 temp_v1_3;
    s32 temp_v1_41;
    s32 temp_v1_42;
    s32 temp_v1_45;
    s32 temp_v1_46;
    s32 temp_v1_49;
    s32 temp_v1_50;
    s32 temp_v1_6;
    s32 var_a0;
    s32 var_a0_10;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_a0_5;
    s32 var_a0_6;
    s32 var_a0_7;
    s32 var_a0_8;
    s32 var_a0_9;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_a1_4;
    s32 var_a1_5;
    s32 var_fp;
    s32 var_fp_2;
    s32 var_fp_3;
    s16 var_s4;
    s16 var_s4_2;
    s16 var_s4_3;
    s32 var_s5;
    s32 var_s5_2;
    s32 var_s5_3;
    s32 var_s6;
    s16 var_s6_2;
    s16 var_s6_3;
    s16 var_s7;
    s16 var_s7_2;
    s16 var_s7_3;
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
    s32 var_v0_27;
    s32 var_v0_28;
    s32 var_v0_29;
    s32 var_v0_2;
    s32 var_v0_30;
    s32 var_v0_31;
    s32 var_v0_32;
    s32 var_v0_33;
    s32 var_v0_34;
    s32 var_v0_35;
    s32 var_v0_36;
    s32 var_v0_37;
    s32 var_v0_38;
    s32 var_v0_39;
    s32 var_v0_3;
    s32 var_v0_40;
    s32 var_v0_41;
    s32 var_v0_42;
    s32 var_v0_43;
    s32 var_v0_44;
    s32 var_v0_45;
    s32 var_v0_46;
    s32 var_v0_47;
    s32 var_v0_48;
    s32 var_v0_49;
    s32 var_v0_4;
    s32 var_v0_50;
    s32 var_v0_51;
    s32 var_v0_52;
    s32 var_v0_53;
    s32 var_v0_54;
    s32 var_v0_55;
    s32 var_v0_56;
    s32 var_v0_57;
    s32 var_v0_58;
    s32 var_v0_59;
    s32 var_v0_5;
    s32 var_v0_60;
    s32 var_v0_61;
    s32 var_v0_62;
    s32 var_v0_63;
    s32 var_v0_64;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    s32 var_v1_10;
    s32 var_v1_11;
    s32 var_v1_12;
    s32 var_v1_13;
    s32 var_v1_14;
    s32 var_v1_15;
    s32 var_v1_16;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    s32 var_v1_7;
    s32 var_v1_8;
    s32 var_v1_9;
    u32 temp_t3;
    u32 temp_t3_2;
    u32 var_s1_6;
    u32 var_s1_7;
    u32 var_s2;
    u32 var_s2_2;
    u32 var_s2_3;
    u32 var_t3;
    u32 var_t3_3;
    u8 *var_s0_5;
    u8 *var_s0_6;
    u8 *var_s1_3;
    u8 *var_s1_4;
    u8 *var_s1_5;
    u8 *var_t3_2;
    u8 *var_t3_4;
    u8 *var_t3_5;
    u8 temp_t2;
    u8 temp_t2_2;
    u8 temp_t2_3;
    u8 temp_t2_4;
    u8 temp_t2_5;
    u8 temp_t4;
    u8 temp_t4_2;
    u8 temp_t4_3;
    u8 temp_t4_4;
    u8 temp_t4_5;
    void *temp_a0_12;
    void *temp_a0_14;
    void *temp_a0_19;
    void *temp_a0_21;
    void *temp_a0_22;
    void *temp_a0_24;
    void *temp_a0_25;
    void *temp_a0_27;
    void *temp_a0_5;
    void *temp_a0_7;
    void *temp_a3_10;
    void *temp_a3_2;
    void *temp_a3_4;
    void *temp_a3_6;
    void *temp_a3_8;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    u32 temp_s1;
    u32 temp_s1_2;
    u32 temp_s2;
    u32 temp_s2_2;
    void *temp_t8_2;
    void *temp_t8_3;
    void *temp_t8_4;
    void *temp_t8_5;
    void *temp_t8_6;
    void *temp_t8_7;
    void *temp_t8_8;
    void *temp_v0;
    void *temp_v0_19;
    void *temp_v0_22;
    void *temp_v0_4;
    void *temp_v0_51;
    void *temp_v0_52;
    void *temp_v0_53;
    void *temp_v0_54;
    void *temp_v0_55;
    void *temp_v1_12;
    void *temp_v1_18;
    void *temp_v1_21;
    void *temp_v1_25;
    void *temp_v1_28;
    void *temp_v1_2;
    void *temp_v1_35;
    void *temp_v1_38;
    void *temp_v1_5;
    void *temp_v1_9;
    void *var_a3;
    void *var_a3_2;
    void *var_a3_3;
    void *var_a3_4;
    void *var_a3_5;
    u32 var_s1;
    u32 var_s1_2;

    sp44 = arg0;
    sp4C = arg1;
    temp_t8 = M2C_FIELD(arg0, s16 **, 0xC);
    sp6C = (u32)temp_t8;
    var_v1 = *temp_t8;
    sp134 = arg2 & 0xFF;
    sp13C = (s32) (arg2 & 0xFF00) >> 8;
    sp144 = (arg2 >> 0x10) & 0xFF;
    if (var_v1 >= 0) {
        u32 clearAddress = (u32)D_80091F28 + (u32)var_v1;

        do {
            *(u8 *)clearAddress = 0;
            var_v1 -= 1;
            clearAddress -= 1;
        } while (var_v1 >= 0);
    }
    sp6C += 4;
    if (M2C_FIELD(sp44, s16 *, 0x24) < 2) {
        if (M2C_FIELD(sp44, s16 *, 0x26) == 0) {
            sp74 = (u32)&D_801C55B8;
            temp_v0 = D_80092E50[((M2C_FIELD(D_80091BE0[(s32)((u32)M2C_FIELD(sp44, u16 *, 0x28) << 16) >> 24], u16 *, 2) / 100) & 0xFFFF)];
            temp_s0 = temp_v0 + 0x34;
            sp64 = temp_v0;
            func_800151C0(temp_s0);
            func_80015234(temp_s0);
            temp_t8_2 = M2C_FIELD(sp44, M2C_UNK **, 0x20);
            sp54 = temp_t8_2;
            var_s0 = sp6C + (GEOMETRY_S16_4CAA0(sp6C, -4) * 8);
            sp5C = D_80091BE0[(s32)((u32)M2C_FIELD(sp44, u16 *, 0x28) << 16) >> 24] + 4;
            if (M2C_FIELD(temp_t8_2, u8 *, 3) != 0) {
                temp_s2 = (u32)&D_801BEBA0[0][1];
                temp_s1 = (u32)&D_801BEBA0[0][2];
                var_t5 = var_s0 + 2;
                var_t3 = sp74 + 4;
                do {
                    vertexInput.words = *(const PackedWords_4CAA0 *)((const u8 *)sp5C + 0);
                    var_v0_2 = (M2C_FIELD(&D_801DCB88, s32 *, 0) * vertexInput.coordinates.x) + (M2C_FIELD(&D_801DCB88, s32 *, 4) * vertexInput.coordinates.y) + (M2C_FIELD(&D_801DCB88, s32 *, 8) * vertexInput.coordinates.z);
                    if (var_v0_2 < 0) {
                        var_v0_2 += 0xFFF;
                    }
                    projectedVertex.coordinates.x = (var_v0_2 >> 0xC) + M2C_FIELD(&D_801DCB88, s32 *, 0x30);
                    var_v0_3 = (M2C_FIELD(&D_801DCB88, s32 *, 0x10) * vertexInput.coordinates.x) + (M2C_FIELD(&D_801DCB88, s32 *, 0x14) * vertexInput.coordinates.y) + (M2C_FIELD(&D_801DCB88, s32 *, 0x18) * vertexInput.coordinates.z);
                    if (var_v0_3 < 0) {
                        var_v0_3 += 0xFFF;
                    }
                    projectedVertex.coordinates.y = (var_v0_3 >> 0xC) + M2C_FIELD(&D_801DCB88, s32 *, 0x34);
                    var_v0_4 = (M2C_FIELD(&D_801DCB88, s32 *, 0x20) * vertexInput.coordinates.x) + (M2C_FIELD(&D_801DCB88, s32 *, 0x24) * vertexInput.coordinates.y) + (M2C_FIELD(&D_801DCB88, s32 *, 0x28) * vertexInput.coordinates.z);
                    if (var_v0_4 < 0) {
                        var_v0_4 += 0xFFF;
                    }
                    projectedVertex.coordinates.z = (var_v0_4 >> 0xC) + M2C_FIELD(&D_801DCB88, s32 *, 0x38);
                    vertexInput.representation = projectedVertex.representation;
                    PROJECTED_SLOT_4CAA0(sp74, 0) = (u16) vertexInput.coordinates.x;
                    PROJECTED_SLOT_4CAA0(var_t3, -2) = (u16) vertexInput.coordinates.y;
                    PROJECTED_SLOT_4CAA0(var_t3, 0) = (u16) vertexInput.coordinates.z;
                    vertexInput.words = *(const PackedWords_4CAA0 *)((const u8 *)sp5C + 8);
                    sp74 += 8;
                    temp_t3 = var_t3 + 8;
                    var_v0_5 = (M2C_FIELD(&D_801DCB88, s32 *, 0) * vertexInput.coordinates.x) + (D_801DCB8C * vertexInput.coordinates.y) + (D_801DCB90 * vertexInput.coordinates.z);
                    if (var_v0_5 < 0) {
                        var_v0_5 += 0xFFF;
                    }
                    projectedVertex.coordinates.x = (var_v0_5 >> 0xC) + M2C_FIELD(&D_801DCB88, s32 *, 0x30);
                    var_v0_6 = (D_801DCB98 * vertexInput.coordinates.x) + (M2C_FIELD(&D_801DCB88, s32 *, 0x14) * vertexInput.coordinates.y) + (M2C_FIELD(&D_801DCB88, s32 *, 0x18) * vertexInput.coordinates.z);
                    if (var_v0_6 < 0) {
                        var_v0_6 += 0xFFF;
                    }
                    projectedVertex.coordinates.y = (var_v0_6 >> 0xC) + M2C_FIELD(&D_801DCB88, s32 *, 0x34);
                    var_v0_7 = (M2C_FIELD(&D_801DCB88, s32 *, 0x20) * vertexInput.coordinates.x) + (M2C_FIELD(&D_801DCB88, s32 *, 0x24) * vertexInput.coordinates.y) + (M2C_FIELD(&D_801DCB88, s32 *, 0x28) * vertexInput.coordinates.z);
                    if (var_v0_7 < 0) {
                        var_v0_7 += 0xFFF;
                    }
                    projectedVertex.coordinates.z = (var_v0_7 >> 0xC) + M2C_FIELD(&D_801DCB88, s32 *, 0x38);
                    vertexInput.representation = projectedVertex.representation;
                    PROJECTED_SLOT_4CAA0(sp74, 0) = (u16) vertexInput.coordinates.x;
                    PROJECTED_SLOT_4CAA0(temp_t3, -2) = (u16) vertexInput.coordinates.y;
                    sp5C += 8;
                    PROJECTED_SLOT_4CAA0(var_t3, 8) = (u16) vertexInput.coordinates.z;
                    temp_v1 = GEOMETRY_S16_4CAA0(var_s0, 0);
                    var_t3 = temp_t3 + 8;
                    sp74 += 8;
                    if (temp_v1 >= 0) {
                        s32 firstVertexOffset = temp_v1 * 8;
                        s32 secondVertexOffset;

                        if (D_80091F28[temp_v1] == 0) {
                            temp_v1_2 = (void *)(sp6C + firstVertexOffset);
                            temp_v0_2 = ((s32) ((M2C_FIELD(temp_v1_2, s16 *, 0) * M2C_FIELD(sp64, s16 *, 0x2A)) + (M2C_FIELD(temp_v1_2, s16 *, 2) * M2C_FIELD(sp64, s16 *, 0x2C)) + (M2C_FIELD(temp_v1_2, s16 *, 4) * M2C_FIELD(sp64, s16 *, 0x2E))) / 4096) - 0xA8C;
                            sp20 = temp_v0_2;
                            if (temp_v0_2 < 0) {
                                sp20 = 0;
                            }
                            temp_lo = LOW_PRODUCT_4CAA0(sp20, sp4C);
                            var_v0_8 = LOW_PRODUCT_4CAA0(temp_lo, sp13C);
                            sp20 = temp_lo;
                            if (var_v0_8 < 0) {
                                var_v0_8 += 0xFFFF;
                            }
                            var_a0 = LOW_PRODUCT_4CAA0(temp_lo, sp144);
                            sp24 = (var_v0_8 >> 0x10) + 0x1000;
                            if (var_a0 < 0) {
                                var_a0 += 0xFFFF;
                            }
                            var_v1_2 = LOW_PRODUCT_4CAA0(temp_lo, sp134);
                            sp28 = (var_a0 >> 0x10) + 0x1000;
                            if (var_v1_2 < 0) {
                                var_v1_2 += 0xFFFF;
                            }
                            temp_v1_3 = (var_v1_2 >> 0x10) + 0x1000;
                            sp20 = temp_v1_3;
                            CACHED_COORD_4CAA0(GEOMETRY_S16_4CAA0(var_s0, 0) * 8, 0) = (s16) temp_v1_3;
                            *(s16 *)(temp_s2 + (u32)(GEOMETRY_S16_4CAA0(var_s0, 0) * 8)) = (s16) sp24;
                            *(s16 *)(temp_s1 + (u32)(GEOMETRY_S16_4CAA0(var_s0, 0) * 8)) = (s16) sp28;
                            D_80091F28[GEOMETRY_S16_4CAA0(var_s0, 0)] = 1;
                        }
                        temp_v1_4 = GEOMETRY_S16_4CAA0(var_t5, 0);
                        secondVertexOffset = temp_v1_4 * 8;
                        if (D_80091F28[temp_v1_4] == 0) {
                            temp_v1_5 = (void *)(sp6C + secondVertexOffset);
                            temp_v0_3 = ((s32) ((M2C_FIELD(temp_v1_5, s16 *, 0) * M2C_FIELD(sp64, s16 *, 0x2A)) + (M2C_FIELD(temp_v1_5, s16 *, 2) * M2C_FIELD(sp64, s16 *, 0x2C)) + (M2C_FIELD(temp_v1_5, s16 *, 4) * M2C_FIELD(sp64, s16 *, 0x2E))) / 4096) - 0xA8C;
                            sp20 = temp_v0_3;
                            if (temp_v0_3 < 0) {
                                sp20 = 0;
                            }
                            temp_lo_2 = LOW_PRODUCT_4CAA0(sp20, sp4C);
                            var_v0_9 = LOW_PRODUCT_4CAA0(temp_lo_2, sp13C);
                            sp20 = temp_lo_2;
                            if (var_v0_9 < 0) {
                                var_v0_9 += 0xFFFF;
                            }
                            var_a0_2 = LOW_PRODUCT_4CAA0(temp_lo_2, sp144);
                            sp24 = (var_v0_9 >> 0x10) + 0x1000;
                            if (var_a0_2 < 0) {
                                var_a0_2 += 0xFFFF;
                            }
                            var_v1_3 = LOW_PRODUCT_4CAA0(temp_lo_2, sp134);
                            sp28 = (var_a0_2 >> 0x10) + 0x1000;
                            if (var_v1_3 < 0) {
                                var_v1_3 += 0xFFFF;
                            }
                            temp_v1_6 = (var_v1_3 >> 0x10) + 0x1000;
                            sp20 = temp_v1_6;
                            CACHED_COORD_4CAA0(GEOMETRY_S16_4CAA0(var_t5, 0) * 8, 0) = (s16) temp_v1_6;
                            *(s16 *)(temp_s2 + (u32)(GEOMETRY_S16_4CAA0(var_t5, 0) * 8)) = (s16) sp24;
                            *(s16 *)(temp_s1 + (u32)(GEOMETRY_S16_4CAA0(var_t5, 0) * 8)) = (s16) sp28;
                            D_80091F28[GEOMETRY_S16_4CAA0(var_t5, 0)] = 1;
                        }
                    }
                    temp_t8_3 = sp54 + 0x30;
                    sp54 = temp_t8_3;
                    var_t5 += 8;
                    var_s0 += 8;
                } while (M2C_FIELD(temp_t8_3, u8 *, 3) != 0);
            }
            sp74 = (u32)&D_801C55B8;
            temp_v0_4 = D_80092E50[((M2C_FIELD(D_80091BE0[M2C_FIELD(sp44, u8 *, 0x29)], u16 *, 2) / 100) & 0xFFFF)];
            temp_s0_2 = temp_v0_4 + 0x34;
            sp64 = temp_v0_4;
            func_800151C0(temp_s0_2);
            func_80015234(temp_s0_2);
            sp54 = M2C_FIELD(sp44, M2C_UNK **, 0x20);
            sp5C = D_80091BE0[M2C_FIELD(sp44, u8 *, 0x29)] + 4;
            var_s0_2 = sp6C + (GEOMETRY_S16_4CAA0(sp6C, -4) * 8);
            if (M2C_FIELD(sp44, s16 *, 0x24) == 0) {
                var_t3_2 = sp54 + 3;
                if (M2C_FIELD(sp54, u8 *, 3) != 0) {
                    var_s1 = var_s0_2 + 4;
                    sp22C = sp74 + 0xA;
                    do {
                        s32 clippedDepth;

                        vertexInput.words = *(const PackedWords_4CAA0 *)((const u8 *)sp5C + 0);
                        var_v0_10 = (M2C_FIELD(&D_801DCB88, s32 *, 0) * vertexInput.coordinates.x) + (D_801DCB8C * vertexInput.coordinates.y) + (D_801DCB90 * vertexInput.coordinates.z);
                        if (var_v0_10 < 0) {
                            var_v0_10 += 0xFFF;
                        }
                        projectedVertex.coordinates.x = (var_v0_10 >> 0xC) + D_801DCBB8;
                        var_v0_11 = (D_801DCB98 * vertexInput.coordinates.x) + (D_801DCB9C * vertexInput.coordinates.y) + (D_801DCBA0 * vertexInput.coordinates.z);
                        if (var_v0_11 < 0) {
                            var_v0_11 += 0xFFF;
                        }
                        projectedVertex.coordinates.y = (var_v0_11 >> 0xC) + D_801DCBBC;
                        var_v0_12 = (D_801DCBA8 * vertexInput.coordinates.x) + (D_801DCBAC * vertexInput.coordinates.y) + (D_801DCBB0 * vertexInput.coordinates.z);
                        if (var_v0_12 < 0) {
                            var_v0_12 += 0xFFF;
                        }
                        projectedVertex.coordinates.z = (var_v0_12 >> 0xC) + D_801DCBC0;
                        vertexInput.representation = projectedVertex.representation;
                        M2C_FIELD(D_801EA27C, u16 *, 0x34) = (u16) vertexInput.coordinates.x;
                        M2C_FIELD(D_801EA27C, u16 *, 0x36) = (u16) vertexInput.coordinates.y;
                        M2C_FIELD(D_801EA27C, u16 *, 0x38) = (u16) vertexInput.coordinates.z;
                        vertexInput.words = *(const PackedWords_4CAA0 *)((const u8 *)sp5C + 8);
                        var_v0_13 = (M2C_FIELD(&D_801DCB88, s32 *, 0) * vertexInput.coordinates.x) + (D_801DCB8C * vertexInput.coordinates.y) + (D_801DCB90 * vertexInput.coordinates.z);
                        if (var_v0_13 < 0) {
                            var_v0_13 += 0xFFF;
                        }
                        projectedVertex.coordinates.x = (var_v0_13 >> 0xC) + D_801DCBB8;
                        var_v0_14 = (D_801DCB98 * vertexInput.coordinates.x) + (D_801DCB9C * vertexInput.coordinates.y) + (D_801DCBA0 * vertexInput.coordinates.z);
                        if (var_v0_14 < 0) {
                            var_v0_14 += 0xFFF;
                        }
                        projectedVertex.coordinates.y = (var_v0_14 >> 0xC) + D_801DCBBC;
                        var_v0_15 = (D_801DCBA8 * vertexInput.coordinates.x) + (D_801DCBAC * vertexInput.coordinates.y) + (D_801DCBB0 * vertexInput.coordinates.z);
                        if (var_v0_15 < 0) {
                            var_v0_15 += 0xFFF;
                        }
                        projectedVertex.coordinates.z = (var_v0_15 >> 0xC) + D_801DCBC0;
                        vertexInput.representation = projectedVertex.representation;
                        M2C_FIELD(D_801EA27C, u16 *, 0x3A) = (u16) vertexInput.coordinates.x;
                        M2C_FIELD(D_801EA27C, u16 *, 0x3C) = (u16) vertexInput.coordinates.y;
                        M2C_FIELD(D_801EA27C, u16 *, 0x3E) = (u16) vertexInput.coordinates.z;
                        sp8E = PROJECTED_SLOT_4CAA0(sp22C, -6);
                        spA6 = PROJECTED_SLOT_4CAA0(sp22C, 2);
                        spC6 = M2C_FIELD(D_801EA27C, u16 *, 0x38);
                        spF6 = M2C_FIELD(D_801EA27C, u16 *, 0x3E);
                        temp_a1 = (s16) PROJECTED_SLOT_4CAA0(sp22C, -6);
                        temp_v1_7 = (s16) PROJECTED_SLOT_4CAA0(sp22C, 2);
                        temp_a2 = (s16) M2C_FIELD(D_801EA27C, u16 *, 0x38);
                        temp_a3 = (s16) M2C_FIELD(D_801EA27C, u16 *, 0x3E);
                        var_v0_16 = temp_a1 + temp_v1_7 + temp_a2 + temp_a3;
                        if (var_v0_16 < 0) {
                            var_v0_16 += 0xF;
                        }
                        clippedDepth = var_v0_16 >> 4;
                        if (((temp_a1 > 0) & (temp_v1_7 > 0)) && ((temp_a2 > 0) & (temp_a3 > 0)) && (clippedDepth < D_801C55B0)) {
                            s32 vPage;

                            if (GEOMETRY_S16_4CAA0(var_s0_2, 0) >= 0) {
                                temp_v1_8 = GEOMETRY_S16_4CAA0(var_s1, 2);
                                if (D_80091F28[temp_v1_8] == 0) {
                                    temp_v1_9 = (void *)(sp6C + temp_v1_8 * 8);
                                    temp_v0_5 = ((s32) ((M2C_FIELD(temp_v1_9, s16 *, 0) * M2C_FIELD(sp64, s16 *, 0x2A)) + (M2C_FIELD(temp_v1_9, s16 *, 2) * M2C_FIELD(sp64, s16 *, 0x2C)) + (M2C_FIELD(temp_v1_9, s16 *, 4) * M2C_FIELD(sp64, s16 *, 0x2E))) / 4096) - 0xA8C;
                                    sp20 = temp_v0_5;
                                    if (temp_v0_5 < 0) {
                                        sp20 = 0;
                                    }
                                    temp_lo_3 = LOW_PRODUCT_4CAA0(sp20, sp4C);
                                    var_v0_17 = LOW_PRODUCT_4CAA0(temp_lo_3, sp13C);
                                    sp20 = temp_lo_3;
                                    if (var_v0_17 < 0) {
                                        var_v0_17 += 0xFFFF;
                                    }
                                    var_a0_3 = LOW_PRODUCT_4CAA0(temp_lo_3, sp144);
                                    sp24 = (var_v0_17 >> 0x10) + 0x1000;
                                    if (var_a0_3 < 0) {
                                        var_a0_3 += 0xFFFF;
                                    }
                                    var_v1_4 = LOW_PRODUCT_4CAA0(temp_lo_3, sp134);
                                    sp28 = (var_a0_3 >> 0x10) + 0x1000;
                                    if (var_v1_4 < 0) {
                                        var_v1_4 += 0xFFFF;
                                    }
                                    temp_v1_10 = (var_v1_4 >> 0x10) + 0x1000;
                                    sp20 = temp_v1_10;
                                    CACHED_COORD_4CAA0(GEOMETRY_S16_4CAA0(var_s1, 2) * 8, 0) = (s16) temp_v1_10;
                                    CACHED_COORD_4CAA0(GEOMETRY_S16_4CAA0(var_s1, 2) * 8, 1) = (s16) sp24;
                                    CACHED_COORD_4CAA0(GEOMETRY_S16_4CAA0(var_s1, 2) * 8, 2) = (s16) sp28;
                                    D_80091F28[GEOMETRY_S16_4CAA0(var_s1, 2)] = 1;
                                }
                                temp_v1_11 = GEOMETRY_S16_4CAA0(var_s1, 0);
                                if (D_80091F28[temp_v1_11] == 0) {
                                    temp_v1_12 = (void *)(sp6C + temp_v1_11 * 8);
                                    temp_v0_6 = ((s32) ((M2C_FIELD(temp_v1_12, s16 *, 0) * M2C_FIELD(sp64, s16 *, 0x2A)) + (M2C_FIELD(temp_v1_12, s16 *, 2) * M2C_FIELD(sp64, s16 *, 0x2C)) + (M2C_FIELD(temp_v1_12, s16 *, 4) * M2C_FIELD(sp64, s16 *, 0x2E))) / 4096) - 0xA8C;
                                    sp20 = temp_v0_6;
                                    if (temp_v0_6 < 0) {
                                        sp20 = 0;
                                    }
                                    temp_lo_4 = LOW_PRODUCT_4CAA0(sp20, sp4C);
                                    var_v0_18 = LOW_PRODUCT_4CAA0(temp_lo_4, sp13C);
                                    sp20 = temp_lo_4;
                                    if (var_v0_18 < 0) {
                                        var_v0_18 += 0xFFFF;
                                    }
                                    var_a0_4 = LOW_PRODUCT_4CAA0(temp_lo_4, sp144);
                                    sp24 = (var_v0_18 >> 0x10) + 0x1000;
                                    if (var_a0_4 < 0) {
                                        var_a0_4 += 0xFFFF;
                                    }
                                    var_v1_5 = LOW_PRODUCT_4CAA0(temp_lo_4, sp134);
                                    sp28 = (var_a0_4 >> 0x10) + 0x1000;
                                    if (var_v1_5 < 0) {
                                        var_v1_5 += 0xFFFF;
                                    }
                                    temp_v1_13 = (var_v1_5 >> 0x10) + 0x1000;
                                    sp20 = temp_v1_13;
                                    CACHED_COORD_4CAA0(GEOMETRY_S16_4CAA0(var_s1, 0) * 8, 0) = (s16) temp_v1_13;
                                    CACHED_COORD_4CAA0(GEOMETRY_S16_4CAA0(var_s1, 0) * 8, 1) = (s16) sp24;
                                    CACHED_COORD_4CAA0(GEOMETRY_S16_4CAA0(var_s1, 0) * 8, 2) = (s16) sp28;
                                    D_80091F28[GEOMETRY_S16_4CAA0(var_s1, 0)] = 1;
                                }
                                temp_a0 = GEOMETRY_S16_4CAA0(var_s0_2, 0) * 8;
                                spAE = (u16) M2C_FIELD(var_t3_2, u8 *, 0x23);
                                spCE = (u16) M2C_FIELD(var_t3_2, u8 *, 0x29);
                                spD6 = (u16) M2C_FIELD(var_t3_2, u8 *, 0x2A);
                                spDE = (u16) M2C_FIELD(var_t3_2, u8 *, 0x2B);
                                var_v0_19 = M2C_FIELD(sp54, u8 *, 0) * CACHED_COORD_4CAA0(temp_a0, 0);
                                spFE = (u16) M2C_FIELD(var_t3_2, u8 *, 0x25);
                                sp106 = (u16) M2C_FIELD(var_t3_2, u8 *, 0x26);
                                sp10E = (u16) M2C_FIELD(var_t3_2, u8 *, 0x27);
                                if (var_v0_19 < 0) {
                                    var_v0_19 += 0xFFF;
                                }
                                temp_v0_7 = var_v0_19 >> 0xC;
                                var_s4 = temp_v0_7;
                                if (temp_v0_7 >= 0x100) {
                                    var_s4 = 0xFF;
                                }
                                temp_v0_8 = (s32) ((s16) M2C_FIELD(var_t3_2, u8 *, -2) * CACHED_COORD_4CAA0(temp_a0, 1)) / 4096;
                                var_s5 = temp_v0_8;
                                if ((s16) temp_v0_8 >= 0x100) {
                                    var_s5 = 0xFF;
                                }
                                temp_v0_9 = (s32) ((s16) M2C_FIELD(var_t3_2, u8 *, -1) * CACHED_COORD_4CAA0(temp_a0, 2)) / 4096;
                                var_s6 = temp_v0_9;
                                if ((s16) temp_v0_9 >= 0x100) {
                                    var_s6 = 0xFF;
                                }
                                temp_a0_2 = GEOMETRY_S16_4CAA0(var_s1, -2) * 8;
                                temp_v0_10 = (s32) ((s16) M2C_FIELD(var_t3_2, u8 *, 0x21) * CACHED_COORD_4CAA0(temp_a0_2, 0)) / 4096;
                                var_s7 = temp_v0_10;
                                if ((s16) temp_v0_10 >= 0x100) {
                                    var_s7 = 0xFF;
                                }
                                temp_v0_11 = (s32) ((s16) M2C_FIELD(var_t3_2, u8 *, 0x22) * CACHED_COORD_4CAA0(temp_a0_2, 1)) / 4096;
                                var_fp = temp_v0_11;
                                if ((s16) temp_v0_11 >= 0x100) {
                                    var_fp = 0xFF;
                                }
                                temp_v0_12 = (s32) ((s16) spAE * CACHED_COORD_4CAA0(temp_a0_2, 2)) / 4096;
                                spAE = (u16) temp_v0_12;
                                if ((s16) temp_v0_12 >= 0x100) {
                                    spAE = 0xFF;
                                }
                                temp_a0_3 = GEOMETRY_S16_4CAA0(var_s1, 2) * 8;
                                temp_v0_13 = (s32) ((s16) spCE * CACHED_COORD_4CAA0(temp_a0_3, 0)) / 4096;
                                spCE = (u16) temp_v0_13;
                                if ((s16) temp_v0_13 >= 0x100) {
                                    spCE = 0xFF;
                                }
                                temp_v0_14 = (s32) ((s16) spD6 * CACHED_COORD_4CAA0(temp_a0_3, 1)) / 4096;
                                spD6 = (u16) temp_v0_14;
                                if ((s16) temp_v0_14 >= 0x100) {
                                    spD6 = 0xFF;
                                }
                                temp_v0_15 = (s32) ((s16) spDE * CACHED_COORD_4CAA0(temp_a0_3, 2)) / 4096;
                                spDE = (u16) temp_v0_15;
                                if ((s16) temp_v0_15 >= 0x100) {
                                    spDE = 0xFF;
                                }
                                temp_a0_4 = GEOMETRY_S16_4CAA0(var_s1, 0) * 8;
                                temp_v0_16 = (s32) ((s16) spFE * CACHED_COORD_4CAA0(temp_a0_4, 0)) / 4096;
                                spFE = (u16) temp_v0_16;
                                if ((s16) temp_v0_16 >= 0x100) {
                                    spFE = 0xFF;
                                }
                                temp_v0_17 = (s32) ((s16) sp106 * CACHED_COORD_4CAA0(temp_a0_4, 1)) / 4096;
                                sp106 = (u16) temp_v0_17;
                                if ((s16) temp_v0_17 >= 0x100) {
                                    sp106 = 0xFF;
                                }
                                temp_v0_18 = (s32) ((s16) sp10E * CACHED_COORD_4CAA0(temp_a0_4, 2)) / 4096;
                                sp10E = (u16) temp_v0_18;
                                if ((s16) temp_v0_18 >= 0x100) {
                                    sp10E = 0xFF;
                                }
                            } else {
                                var_s5 = (s32) M2C_FIELD(var_t3_2, u8 *, -2);
                                var_s6 = (s32) M2C_FIELD(var_t3_2, u8 *, -1);
                                var_s7 = (s32) M2C_FIELD(var_t3_2, u8 *, 0x21);
                                var_fp = (s32) M2C_FIELD(var_t3_2, u8 *, 0x22);
                                var_s4 = (s32) M2C_FIELD(sp54, u8 *, 0);
                                spAE = (u16) M2C_FIELD(var_t3_2, u8 *, 0x23);
                                spCE = (u16) M2C_FIELD(var_t3_2, u8 *, 0x29);
                                spD6 = (u16) M2C_FIELD(var_t3_2, u8 *, 0x2A);
                                spDE = (u16) M2C_FIELD(var_t3_2, u8 *, 0x2B);
                                spFE = (u16) M2C_FIELD(var_t3_2, u8 *, 0x25);
                                sp106 = (u16) M2C_FIELD(var_t3_2, u8 *, 0x26);
                                sp10E = (u16) M2C_FIELD(var_t3_2, u8 *, 0x27);
                                M2C_FIELD(D_801EA27C, u32 *, 0x14) = M2C_FIELD(var_t3_2, u32 *, 0x25);
                            }
                            sp7E = PROJECTED_SLOT_4CAA0(sp74, 0);
                            sp86 = PROJECTED_SLOT_4CAA0(sp22C, -8);
                            sp96 = PROJECTED_SLOT_4CAA0(sp22C, -2);
                            sp9E = PROJECTED_SLOT_4CAA0(sp22C, 0);
                            temp_t2 = M2C_FIELD(sp54, u8 *, 0xA);
                            temp_t4 = M2C_FIELD(sp54, u8 *, 0xB);
                            sp23E = (u16) M2C_FIELD(sp54, u8 *, 0x23);
                            spB6 = M2C_FIELD(D_801EA27C, u16 *, 0x34);
                            spBE = M2C_FIELD(D_801EA27C, u16 *, 0x36);
                            spE6 = M2C_FIELD(D_801EA27C, u16 *, 0x3A);
                            spEE = M2C_FIELD(D_801EA27C, u16 *, 0x3C);
                            var_v1_6 = temp_t4 & 0xC0;
                            if (var_v1_6 < 0) {
                                var_v1_6 += 0xF;
                            }
                            var_a1 = temp_t2 & 0xC0;
                            vPage = var_v1_6 >> 4;
                            if (var_a1 < 0) {
                                var_a1 += 0x3F;
                            }
                            sp23E = (sp23E & 0x3F) * 0x10;
                            temp_v1_14 = vPage + (var_a1 >> 6) + D_801BE0F8[M2C_FIELD(sp54, u8 *, 0x2F) & 0x1F & 0xFF];
                            temp_a2_2 = temp_v1_14 * 8;
                            if (BUCKET_4CAA0(temp_a2_2).capacity < 2) {
                                temp_a0_5 = D_80099148;
                                BUCKET_4CAA0(temp_a2_2).capacity = 0x10;
                                D_80099148 = temp_a0_5 - 0x88;
                                if (BUCKET_4CAA0(temp_a2_2).cursor != 0) {
                                    M2C_FIELD(temp_a0_5, s32 *, -8) = 0x06010000;
                                    var_a3 = temp_a0_5 - 0x10;
                                    M2C_FIELD(temp_a0_5, s32 *, -4) = (s32) (BUCKET_4CAA0(temp_a2_2).cursor + 8);
                                } else {
                                    var_a3 = temp_a0_5 - 0x10;
                                    M2C_FIELD(temp_a0_5, s32 *, -8) = 0xB8000000;
                                    M2C_FIELD(temp_a0_5, s32 *, -4) = 0;
                                }
                            } else {
                                var_a3 = BUCKET_4CAA0(temp_a2_2).cursor;
                            }
                            if ((temp_v1_14 == D_80092E48) && ((previousCount = D_801BEB50) < 0x1D)) {
                                void *triCommand = D_801E1EF4;
                                void *vertexAnchor;
                                temp_a1_2 = ((previousCount + 2) * 2) & 0xFF;
                                temp_a0_6 = ((previousCount + 1) << 9) & 0xFE00;
                                temp_a1_3 = previousCount + 4;
                                vertexAnchor = D_801DDE30;
                                M2C_FIELD(triCommand, s32 *, 0) = (s32) ((temp_a1_2 << 0x10) | temp_a0_6 | ((previousCount * 2) & 0xFF) | 0xB1000000);
                                M2C_FIELD(triCommand, s32 *, 4) = (s32) (((((previousCount + 3) * 2) & 0xFF) << 0x10) | temp_a0_6 | temp_a1_2);
                                M2C_FIELD(var_a3, s32 *, 0) = (s32) ((((temp_a1_3 << 0xA) | ((temp_a1_3 * 0x10) - 1)) & 0xFFFF) | 0x04000000);
                                temp_v1_15 = temp_v1_14 * 8;
                                M2C_FIELD(var_a3, M2C_UNK **, 4) = vertexAnchor;
                                D_801E1EF4 = var_a3;
                                D_801BEB50 = temp_a1_3;
                                BUCKET_4CAA0(temp_v1_15).cursor = var_a3 - 8;
                                BUCKET_4CAA0(temp_v1_15).capacity = BUCKET_4CAA0(temp_v1_15).capacity - 1;
                            } else {
                                temp_a3_2 = var_a3 - 8;
                                M2C_FIELD(var_a3, M2C_UNK **, 4) = (void *)0x60204;
                                M2C_FIELD(var_a3, s32 *, 0) = 0xB1040200;
                                M2C_FIELD(temp_a3_2, s32 *, 0) = 0x0400103F;
                                temp_v1_16 = temp_v1_14 * 8;
                                M2C_FIELD(temp_a3_2, M2C_UNK **, 4) = (void *) D_8009B804;
                                D_801E1EF4 = temp_a3_2;
                                D_80092E48 = temp_v1_14;
                                D_801BEB50 = 4;
                                BUCKET_4CAA0(temp_v1_16).cursor = temp_a3_2 - 8;
                                D_801DDE30 = D_8009B804;
                                BUCKET_4CAA0(temp_v1_16).capacity = BUCKET_4CAA0(temp_v1_16).capacity - 2;
                            }
                            D_80092738 += 1;
                            M2C_FIELD(D_8009B804, u16 *, 0) = sp7E;
                            temp_a0_7 = D_8009B804;
                            M2C_FIELD(temp_a0_7, s16 *, 2) = (s16) -(s16) sp86;
                            M2C_FIELD(temp_a0_7, s16 *, 4) = (s16) -(s16) sp8E;
                            M2C_FIELD(temp_a0_7, s16 *, 8) = (s16) ((temp_t2 & 0x3F) * 0x10);
                            M2C_FIELD(temp_a0_7, s16 *, 0xA) = (s16) ((temp_t4 & 0x3F) * 0x10);
                            M2C_FIELD(temp_a0_7, s16 *, 0xC) = (s16) (var_s5 + ((s32)((u32)var_s4 << 0x10) >> 8));
                            M2C_FIELD(temp_a0_7, s16 *, 0xE) = (s16) (sp117 + ((s32) (var_s6 << 0x10) >> 8));
                            D_8009B804 = temp_a0_7 + 0x10;
                            M2C_FIELD(temp_a0_7, u16 *, 0x10) = sp96;
                            M2C_FIELD(temp_a0_7, s16 *, 0x12) = (s16) -(s16) sp9E;
                            M2C_FIELD(temp_a0_7, s16 *, 0x14) = (s16) -(s16) spA6;
                            M2C_FIELD(temp_a0_7, s16 *, 0x18) = (s16) ((M2C_FIELD(sp54, u8 *, 0x12) & 0x3F) * 0x10);
                            M2C_FIELD(temp_a0_7, s16 *, 0x1A) = (s16) ((M2C_FIELD(sp54, u8 *, 0x13) & 0x3F) * 0x10);
                            M2C_FIELD(temp_a0_7, s16 *, 0x1C) = (s16) (var_fp + ((s32)((u32)var_s7 << 0x10) >> 8));
                            M2C_FIELD(temp_a0_7, s16 *, 0x1E) = (s16) (sp11F + ((s32) (spAE << 0x10) >> 8));
                            D_8009B804 = temp_a0_7 + 0x20;
                            M2C_FIELD(temp_a0_7, u16 *, 0x20) = spB6;
                            M2C_FIELD(temp_a0_7, s16 *, 0x22) = (s16) -(s16) spBE;
                            M2C_FIELD(temp_a0_7, s16 *, 0x24) = (s16) -(s16) spC6;
                            M2C_FIELD(temp_a0_7, s16 *, 0x28) = (s16) ((M2C_FIELD(sp54, u8 *, 0x22) & 0x3F) * 0x10);
                            M2C_FIELD(temp_a0_7, u16 *, 0x2A) = sp23E;
                            M2C_FIELD(temp_a0_7, s16 *, 0x2C) = (s16) (spD6 + ((s32) (spCE << 0x10) >> 8));
                            M2C_FIELD(temp_a0_7, s16 *, 0x2E) = (s16) (sp127 + ((s32) (spDE << 0x10) >> 8));
                            D_8009B804 = temp_a0_7 + 0x30;
                            M2C_FIELD(temp_a0_7, u16 *, 0x30) = spE6;
                            M2C_FIELD(temp_a0_7, s16 *, 0x32) = (s16) -(s16) spEE;
                            M2C_FIELD(temp_a0_7, s16 *, 0x34) = (s16) -(s16) spF6;
                            M2C_FIELD(temp_a0_7, s16 *, 0x38) = (s16) ((M2C_FIELD(sp54, u8 *, 0x1A) & 0x3F) * 0x10);
                            M2C_FIELD(temp_a0_7, s16 *, 0x3A) = (s16) ((M2C_FIELD(sp54, u8 *, 0x1B) & 0x3F) * 0x10);
                            M2C_FIELD(temp_a0_7, s16 *, 0x3C) = (s16) (sp106 + ((s32) (spFE << 0x10) >> 8));
                            M2C_FIELD(temp_a0_7, s16 *, 0x3E) = (s16) (sp12F + ((s32) (sp10E << 0x10) >> 8));
                            D_8009B804 = temp_a0_7 + 0x40;
                        }
                        sp22C += 0x10;
                        sp74 += 0x10;
                        var_s1 += 8;
                        var_t3_2 += 0x30;
                        sp5C += 8;
                        var_s0_2 += 8;
                        sp54 += 0x30;
                    } while (*var_t3_2 != 0);
                }
            }
        } else {
            sp74 = (u32)&D_801C55B8;
            temp_v0_19 = D_80092E50[((M2C_FIELD(D_80091BE0[(s32)((u32)M2C_FIELD(sp44, u16 *, 0x28) << 16) >> 24], u16 *, 2) / 100) & 0xFFFF)];
            temp_s0_3 = temp_v0_19 + 0x34;
            sp64 = temp_v0_19;
            func_800151C0(temp_s0_3);
            func_80015234(temp_s0_3);
            temp_t8_4 = M2C_FIELD(sp44, M2C_UNK **, 0x20);
            sp54 = temp_t8_4;
            var_s0_3 = sp6C + (GEOMETRY_S16_4CAA0(sp6C, -4) * 8);
            sp5C = D_80091BE0[(s32)((u32)M2C_FIELD(sp44, u16 *, 0x28) << 16) >> 24] + 4;
            if (M2C_FIELD(temp_t8_4, u8 *, 3) != 0) {
                temp_s2_2 = (u32)&D_801BEBA0[0][1];
                temp_s1_2 = (u32)&D_801BEBA0[0][2];
                var_t3_3 = sp74 + 4;
                do {
                    vertexInput.words = *(const PackedWords_4CAA0 *)((const u8 *)sp5C + 8);
                    var_v0_20 = (M2C_FIELD(&D_801DCB88, s32 *, 0) * vertexInput.coordinates.x) + (M2C_FIELD(&D_801DCB88, s32 *, 4) * vertexInput.coordinates.y) + (M2C_FIELD(&D_801DCB88, s32 *, 8) * vertexInput.coordinates.z);
                    if (var_v0_20 < 0) {
                        var_v0_20 += 0xFFF;
                    }
                    projectedVertex.coordinates.x = (var_v0_20 >> 0xC) + M2C_FIELD(&D_801DCB88, s32 *, 0x30);
                    var_v0_21 = (M2C_FIELD(&D_801DCB88, s32 *, 0x10) * vertexInput.coordinates.x) + (M2C_FIELD(&D_801DCB88, s32 *, 0x14) * vertexInput.coordinates.y) + (M2C_FIELD(&D_801DCB88, s32 *, 0x18) * vertexInput.coordinates.z);
                    if (var_v0_21 < 0) {
                        var_v0_21 += 0xFFF;
                    }
                    projectedVertex.coordinates.y = (var_v0_21 >> 0xC) + M2C_FIELD(&D_801DCB88, s32 *, 0x34);
                    var_v0_22 = (M2C_FIELD(&D_801DCB88, s32 *, 0x20) * vertexInput.coordinates.x) + (M2C_FIELD(&D_801DCB88, s32 *, 0x24) * vertexInput.coordinates.y) + (M2C_FIELD(&D_801DCB88, s32 *, 0x28) * vertexInput.coordinates.z);
                    if (var_v0_22 < 0) {
                        var_v0_22 += 0xFFF;
                    }
                    projectedVertex.coordinates.z = (var_v0_22 >> 0xC) + M2C_FIELD(&D_801DCB88, s32 *, 0x38);
                    vertexInput.representation = projectedVertex.representation;
                    PROJECTED_SLOT_4CAA0(sp74, 0) = (u16) vertexInput.coordinates.x;
                    PROJECTED_SLOT_4CAA0(var_t3_3, -2) = (u16) vertexInput.coordinates.y;
                    PROJECTED_SLOT_4CAA0(var_t3_3, 0) = (u16) vertexInput.coordinates.z;
                    vertexInput.words = *(const PackedWords_4CAA0 *)((const u8 *)sp5C + 0);
                    temp_t3_2 = var_t3_3 + 8;
                    var_v0_23 = (M2C_FIELD(&D_801DCB88, s32 *, 0) * vertexInput.coordinates.x) + (D_801DCB8C * vertexInput.coordinates.y) + (D_801DCB90 * vertexInput.coordinates.z);
                    sp74 += 8;
                    if (var_v0_23 < 0) {
                        var_v0_23 += 0xFFF;
                    }
                    projectedVertex.coordinates.x = (var_v0_23 >> 0xC) + M2C_FIELD(&D_801DCB88, s32 *, 0x30);
                    var_v0_24 = (D_801DCB98 * vertexInput.coordinates.x) + (M2C_FIELD(&D_801DCB88, s32 *, 0x14) * vertexInput.coordinates.y) + (M2C_FIELD(&D_801DCB88, s32 *, 0x18) * vertexInput.coordinates.z);
                    if (var_v0_24 < 0) {
                        var_v0_24 += 0xFFF;
                    }
                    projectedVertex.coordinates.y = (var_v0_24 >> 0xC) + M2C_FIELD(&D_801DCB88, s32 *, 0x34);
                    var_v0_25 = (M2C_FIELD(&D_801DCB88, s32 *, 0x20) * vertexInput.coordinates.x) + (M2C_FIELD(&D_801DCB88, s32 *, 0x24) * vertexInput.coordinates.y) + (M2C_FIELD(&D_801DCB88, s32 *, 0x28) * vertexInput.coordinates.z);
                    if (var_v0_25 < 0) {
                        var_v0_25 += 0xFFF;
                    }
                    projectedVertex.coordinates.z = (var_v0_25 >> 0xC) + M2C_FIELD(&D_801DCB88, s32 *, 0x38);
                    vertexInput.representation = projectedVertex.representation;
                    PROJECTED_SLOT_4CAA0(sp74, 0) = (u16) vertexInput.coordinates.x;
                    PROJECTED_SLOT_4CAA0(temp_t3_2, -2) = (u16) vertexInput.coordinates.y;
                    sp5C += 8;
                    PROJECTED_SLOT_4CAA0(var_t3_3, 8) = (u16) vertexInput.coordinates.z;
                    temp_v1_17 = GEOMETRY_S16_4CAA0(var_s0_3, 0);
                    var_t3_3 = temp_t3_2 + 8;
                    sp74 += 8;
                    if (temp_v1_17 >= 0) {
                        s32 firstVertexOffset = temp_v1_17 * 8;
                        s32 secondVertexOffset;

                        if (D_80091F28[temp_v1_17] == 0) {
                            temp_v1_18 = (void *)(sp6C + firstVertexOffset);
                            temp_v0_20 = ((s32) ((M2C_FIELD(temp_v1_18, s16 *, 0) * M2C_FIELD(sp64, s16 *, 0x2A)) + (M2C_FIELD(temp_v1_18, s16 *, 2) * M2C_FIELD(sp64, s16 *, 0x2C)) + (M2C_FIELD(temp_v1_18, s16 *, 4) * M2C_FIELD(sp64, s16 *, 0x2E))) / 4096) - 0xA8C;
                            sp20 = temp_v0_20;
                            if (temp_v0_20 < 0) {
                                sp20 = 0;
                            }
                            temp_lo_5 = LOW_PRODUCT_4CAA0(sp20, sp4C);
                            var_v0_26 = LOW_PRODUCT_4CAA0(temp_lo_5, sp13C);
                            sp20 = temp_lo_5;
                            if (var_v0_26 < 0) {
                                var_v0_26 += 0xFFFF;
                            }
                            var_a0_5 = LOW_PRODUCT_4CAA0(temp_lo_5, sp144);
                            sp24 = (var_v0_26 >> 0x10) + 0x1000;
                            if (var_a0_5 < 0) {
                                var_a0_5 += 0xFFFF;
                            }
                            var_v1_7 = LOW_PRODUCT_4CAA0(temp_lo_5, sp134);
                            sp28 = (var_a0_5 >> 0x10) + 0x1000;
                            if (var_v1_7 < 0) {
                                var_v1_7 += 0xFFFF;
                            }
                            temp_v1_19 = (var_v1_7 >> 0x10) + 0x1000;
                            sp20 = temp_v1_19;
                            CACHED_COORD_4CAA0(GEOMETRY_S16_4CAA0(var_s0_3, 0) * 8, 0) = (s16) temp_v1_19;
                            *(s16 *)(temp_s2_2 + (u32)(GEOMETRY_S16_4CAA0(var_s0_3, 0) * 8)) = (s16) sp24;
                            *(s16 *)(temp_s1_2 + (u32)(GEOMETRY_S16_4CAA0(var_s0_3, 0) * 8)) = (s16) sp28;
                            D_80091F28[GEOMETRY_S16_4CAA0(var_s0_3, 0)] = 1;
                        }
                        temp_v1_20 = GEOMETRY_S16_4CAA0(var_s0_3, 2);
                        secondVertexOffset = temp_v1_20 * 8;
                        if (D_80091F28[temp_v1_20] == 0) {
                            temp_v1_21 = (void *)(sp6C + secondVertexOffset);
                            temp_v0_21 = ((s32) ((M2C_FIELD(temp_v1_21, s16 *, 0) * M2C_FIELD(sp64, s16 *, 0x2A)) + (M2C_FIELD(temp_v1_21, s16 *, 2) * M2C_FIELD(sp64, s16 *, 0x2C)) + (M2C_FIELD(temp_v1_21, s16 *, 4) * M2C_FIELD(sp64, s16 *, 0x2E))) / 4096) - 0xA8C;
                            sp20 = temp_v0_21;
                            if (temp_v0_21 < 0) {
                                sp20 = 0;
                            }
                            temp_lo_6 = LOW_PRODUCT_4CAA0(sp20, sp4C);
                            var_v0_27 = LOW_PRODUCT_4CAA0(temp_lo_6, sp13C);
                            sp20 = temp_lo_6;
                            if (var_v0_27 < 0) {
                                var_v0_27 += 0xFFFF;
                            }
                            var_a0_6 = LOW_PRODUCT_4CAA0(temp_lo_6, sp144);
                            sp24 = (var_v0_27 >> 0x10) + 0x1000;
                            if (var_a0_6 < 0) {
                                var_a0_6 += 0xFFFF;
                            }
                            var_v1_8 = LOW_PRODUCT_4CAA0(temp_lo_6, sp134);
                            sp28 = (var_a0_6 >> 0x10) + 0x1000;
                            if (var_v1_8 < 0) {
                                var_v1_8 += 0xFFFF;
                            }
                            temp_v1_22 = (var_v1_8 >> 0x10) + 0x1000;
                            sp20 = temp_v1_22;
                            CACHED_COORD_4CAA0(GEOMETRY_S16_4CAA0(var_s0_3, 2) * 8, 0) = (s16) temp_v1_22;
                            *(s16 *)(temp_s2_2 + (u32)(GEOMETRY_S16_4CAA0(var_s0_3, 2) * 8)) = (s16) sp24;
                            *(s16 *)(temp_s1_2 + (u32)(GEOMETRY_S16_4CAA0(var_s0_3, 2) * 8)) = (s16) sp28;
                            D_80091F28[GEOMETRY_S16_4CAA0(var_s0_3, 2)] = 1;
                        }
                    }
                    temp_t8_5 = sp54 + 0x30;
                    sp54 = temp_t8_5;
                    var_s0_3 += 8;
                } while (M2C_FIELD(temp_t8_5, u8 *, 3) != 0);
            }
            sp74 = (u32)&D_801C55B8;
            temp_v0_22 = D_80092E50[((M2C_FIELD(D_80091BE0[M2C_FIELD(sp44, u8 *, 0x29)], u16 *, 2) / 100) & 0xFFFF)];
            temp_s0_4 = temp_v0_22 + 0x34;
            sp64 = temp_v0_22;
            func_800151C0(temp_s0_4);
            func_80015234(temp_s0_4);
            sp54 = M2C_FIELD(sp44, M2C_UNK **, 0x20);
            sp5C = D_80091BE0[M2C_FIELD(sp44, u8 *, 0x29)] + 4;
            var_s0_4 = sp6C + (GEOMETRY_S16_4CAA0(sp6C, -4) * 8);
            if (M2C_FIELD(sp44, s16 *, 0x24) == 0) {
                var_t3_4 = sp54 + 3;
                if (M2C_FIELD(sp54, u8 *, 3) != 0) {
                    var_s1_2 = var_s0_4 + 4;
                    sp224 = sp74 + 0xA;
                    do {
                        s32 clippedDepth;

                        vertexInput.words = *(const PackedWords_4CAA0 *)((const u8 *)sp5C + 8);
                        var_v0_28 = (M2C_FIELD(&D_801DCB88, s32 *, 0) * vertexInput.coordinates.x) + (D_801DCB8C * vertexInput.coordinates.y) + (D_801DCB90 * vertexInput.coordinates.z);
                        if (var_v0_28 < 0) {
                            var_v0_28 += 0xFFF;
                        }
                        projectedVertex.coordinates.x = (var_v0_28 >> 0xC) + D_801DCBB8;
                        var_v0_29 = (D_801DCB98 * vertexInput.coordinates.x) + (D_801DCB9C * vertexInput.coordinates.y) + (D_801DCBA0 * vertexInput.coordinates.z);
                        if (var_v0_29 < 0) {
                            var_v0_29 += 0xFFF;
                        }
                        projectedVertex.coordinates.y = (var_v0_29 >> 0xC) + D_801DCBBC;
                        var_v0_30 = (D_801DCBA8 * vertexInput.coordinates.x) + (D_801DCBAC * vertexInput.coordinates.y) + (D_801DCBB0 * vertexInput.coordinates.z);
                        if (var_v0_30 < 0) {
                            var_v0_30 += 0xFFF;
                        }
                        projectedVertex.coordinates.z = (var_v0_30 >> 0xC) + D_801DCBC0;
                        vertexInput.representation = projectedVertex.representation;
                        M2C_FIELD(D_801EA27C, u16 *, 0x34) = (u16) vertexInput.coordinates.x;
                        M2C_FIELD(D_801EA27C, u16 *, 0x36) = (u16) vertexInput.coordinates.y;
                        M2C_FIELD(D_801EA27C, u16 *, 0x38) = (u16) vertexInput.coordinates.z;
                        vertexInput.words = *(const PackedWords_4CAA0 *)((const u8 *)sp5C + 0);
                        var_v0_31 = (M2C_FIELD(&D_801DCB88, s32 *, 0) * vertexInput.coordinates.x) + (D_801DCB8C * vertexInput.coordinates.y) + (D_801DCB90 * vertexInput.coordinates.z);
                        if (var_v0_31 < 0) {
                            var_v0_31 += 0xFFF;
                        }
                        projectedVertex.coordinates.x = (var_v0_31 >> 0xC) + D_801DCBB8;
                        var_v0_32 = (D_801DCB98 * vertexInput.coordinates.x) + (D_801DCB9C * vertexInput.coordinates.y) + (D_801DCBA0 * vertexInput.coordinates.z);
                        if (var_v0_32 < 0) {
                            var_v0_32 += 0xFFF;
                        }
                        projectedVertex.coordinates.y = (var_v0_32 >> 0xC) + D_801DCBBC;
                        var_v0_33 = (D_801DCBA8 * vertexInput.coordinates.x) + (D_801DCBAC * vertexInput.coordinates.y) + (D_801DCBB0 * vertexInput.coordinates.z);
                        if (var_v0_33 < 0) {
                            var_v0_33 += 0xFFF;
                        }
                        projectedVertex.coordinates.z = (var_v0_33 >> 0xC) + D_801DCBC0;
                        vertexInput.representation = projectedVertex.representation;
                        M2C_FIELD(D_801EA27C, u16 *, 0x3A) = (u16) vertexInput.coordinates.x;
                        M2C_FIELD(D_801EA27C, u16 *, 0x3C) = (u16) vertexInput.coordinates.y;
                        M2C_FIELD(D_801EA27C, u16 *, 0x3E) = (u16) vertexInput.coordinates.z;
                        sp8E = PROJECTED_SLOT_4CAA0(sp224, -6);
                        spA6 = PROJECTED_SLOT_4CAA0(sp224, 2);
                        spC6 = M2C_FIELD(D_801EA27C, u16 *, 0x38);
                        spF6 = M2C_FIELD(D_801EA27C, u16 *, 0x3E);
                        temp_a1_4 = (s16) PROJECTED_SLOT_4CAA0(sp224, -6);
                        temp_v1_23 = (s16) PROJECTED_SLOT_4CAA0(sp224, 2);
                        temp_a2_3 = (s16) M2C_FIELD(D_801EA27C, u16 *, 0x38);
                        temp_a3_3 = (s16) M2C_FIELD(D_801EA27C, u16 *, 0x3E);
                        var_v0_34 = temp_a1_4 + temp_v1_23 + temp_a2_3 + temp_a3_3;
                        if (var_v0_34 < 0) {
                            var_v0_34 += 0xF;
                        }
                        clippedDepth = var_v0_34 >> 4;
                        if (((temp_a1_4 > 0) & (temp_v1_23 > 0)) && ((temp_a2_3 > 0) & (temp_a3_3 > 0)) && (clippedDepth < D_801C55B0)) {
                            if (GEOMETRY_S16_4CAA0(var_s0_4, 0) >= 0) {
                                temp_v1_24 = GEOMETRY_S16_4CAA0(var_s1_2, 2);
                                if (D_80091F28[temp_v1_24] == 0) {
                                    temp_v1_25 = (void *)(sp6C + temp_v1_24 * 8);
                                    temp_v0_23 = ((s32) ((M2C_FIELD(temp_v1_25, s16 *, 0) * M2C_FIELD(sp64, s16 *, 0x2A)) + (M2C_FIELD(temp_v1_25, s16 *, 2) * M2C_FIELD(sp64, s16 *, 0x2C)) + (M2C_FIELD(temp_v1_25, s16 *, 4) * M2C_FIELD(sp64, s16 *, 0x2E))) / 4096) - 0xA8C;
                                    sp20 = temp_v0_23;
                                    if (temp_v0_23 < 0) {
                                        sp20 = 0;
                                    }
                                    temp_lo_7 = LOW_PRODUCT_4CAA0(sp20, sp4C);
                                    var_v0_35 = LOW_PRODUCT_4CAA0(temp_lo_7, sp13C);
                                    sp20 = temp_lo_7;
                                    if (var_v0_35 < 0) {
                                        var_v0_35 += 0xFFFF;
                                    }
                                    var_a0_7 = LOW_PRODUCT_4CAA0(temp_lo_7, sp144);
                                    sp24 = (var_v0_35 >> 0x10) + 0x1000;
                                    if (var_a0_7 < 0) {
                                        var_a0_7 += 0xFFFF;
                                    }
                                    var_v1_9 = LOW_PRODUCT_4CAA0(temp_lo_7, sp134);
                                    sp28 = (var_a0_7 >> 0x10) + 0x1000;
                                    if (var_v1_9 < 0) {
                                        var_v1_9 += 0xFFFF;
                                    }
                                    temp_v1_26 = (var_v1_9 >> 0x10) + 0x1000;
                                    sp20 = temp_v1_26;
                                    CACHED_COORD_4CAA0(GEOMETRY_S16_4CAA0(var_s1_2, 2) * 8, 0) = (s16) temp_v1_26;
                                    CACHED_COORD_4CAA0(GEOMETRY_S16_4CAA0(var_s1_2, 2) * 8, 1) = (s16) sp24;
                                    CACHED_COORD_4CAA0(GEOMETRY_S16_4CAA0(var_s1_2, 2) * 8, 2) = (s16) sp28;
                                    D_80091F28[GEOMETRY_S16_4CAA0(var_s1_2, 2)] = 1;
                                }
                                temp_v1_27 = GEOMETRY_S16_4CAA0(var_s1_2, 0);
                                if (D_80091F28[temp_v1_27] == 0) {
                                    temp_v1_28 = (void *)(sp6C + temp_v1_27 * 8);
                                    temp_v0_24 = ((s32) ((M2C_FIELD(temp_v1_28, s16 *, 0) * M2C_FIELD(sp64, s16 *, 0x2A)) + (M2C_FIELD(temp_v1_28, s16 *, 2) * M2C_FIELD(sp64, s16 *, 0x2C)) + (M2C_FIELD(temp_v1_28, s16 *, 4) * M2C_FIELD(sp64, s16 *, 0x2E))) / 4096) - 0xA8C;
                                    sp20 = temp_v0_24;
                                    if (temp_v0_24 < 0) {
                                        sp20 = 0;
                                    }
                                    temp_lo_8 = LOW_PRODUCT_4CAA0(sp20, sp4C);
                                    var_v0_36 = LOW_PRODUCT_4CAA0(temp_lo_8, sp13C);
                                    sp20 = temp_lo_8;
                                    if (var_v0_36 < 0) {
                                        var_v0_36 += 0xFFFF;
                                    }
                                    var_a0_8 = LOW_PRODUCT_4CAA0(temp_lo_8, sp144);
                                    sp24 = (var_v0_36 >> 0x10) + 0x1000;
                                    if (var_a0_8 < 0) {
                                        var_a0_8 += 0xFFFF;
                                    }
                                    var_v1_10 = LOW_PRODUCT_4CAA0(temp_lo_8, sp134);
                                    sp28 = (var_a0_8 >> 0x10) + 0x1000;
                                    if (var_v1_10 < 0) {
                                        var_v1_10 += 0xFFFF;
                                    }
                                    temp_v1_29 = (var_v1_10 >> 0x10) + 0x1000;
                                    sp20 = temp_v1_29;
                                    CACHED_COORD_4CAA0(GEOMETRY_S16_4CAA0(var_s1_2, 0) * 8, 0) = (s16) temp_v1_29;
                                    CACHED_COORD_4CAA0(GEOMETRY_S16_4CAA0(var_s1_2, 0) * 8, 1) = (s16) sp24;
                                    CACHED_COORD_4CAA0(GEOMETRY_S16_4CAA0(var_s1_2, 0) * 8, 2) = (s16) sp28;
                                    D_80091F28[GEOMETRY_S16_4CAA0(var_s1_2, 0)] = 1;
                                }
                                temp_a0_8 = GEOMETRY_S16_4CAA0(var_s0_4, 0) * 8;
                                spAE = (u16) M2C_FIELD(var_t3_4, u8 *, 0x23);
                                spCE = (u16) M2C_FIELD(var_t3_4, u8 *, 0x29);
                                spD6 = (u16) M2C_FIELD(var_t3_4, u8 *, 0x2A);
                                spDE = (u16) M2C_FIELD(var_t3_4, u8 *, 0x2B);
                                var_v0_37 = M2C_FIELD(sp54, u8 *, 0) * CACHED_COORD_4CAA0(temp_a0_8, 0);
                                spFE = (u16) M2C_FIELD(var_t3_4, u8 *, 0x25);
                                sp106 = (u16) M2C_FIELD(var_t3_4, u8 *, 0x26);
                                sp10E = (u16) M2C_FIELD(var_t3_4, u8 *, 0x27);
                                if (var_v0_37 < 0) {
                                    var_v0_37 += 0xFFF;
                                }
                                temp_v0_25 = var_v0_37 >> 0xC;
                                var_s4_2 = temp_v0_25;
                                if (temp_v0_25 >= 0x100) {
                                    var_s4_2 = 0xFF;
                                }
                                temp_v0_26 = (s32) ((s16) M2C_FIELD(var_t3_4, u8 *, -2) * CACHED_COORD_4CAA0(temp_a0_8, 1)) / 4096;
                                var_s5_2 = temp_v0_26;
                                if ((s16) temp_v0_26 >= 0x100) {
                                    var_s5_2 = 0xFF;
                                }
                                temp_v0_27 = (s32) ((s16) M2C_FIELD(var_t3_4, u8 *, -1) * CACHED_COORD_4CAA0(temp_a0_8, 2)) / 4096;
                                var_s6_2 = temp_v0_27;
                                if ((s16) temp_v0_27 >= 0x100) {
                                    var_s6_2 = 0xFF;
                                }
                                temp_a0_9 = GEOMETRY_S16_4CAA0(var_s1_2, -2) * 8;
                                temp_v0_28 = (s32) ((s16) M2C_FIELD(var_t3_4, u8 *, 0x21) * CACHED_COORD_4CAA0(temp_a0_9, 0)) / 4096;
                                var_s7_2 = temp_v0_28;
                                if ((s16) temp_v0_28 >= 0x100) {
                                    var_s7_2 = 0xFF;
                                }
                                temp_v0_29 = (s32) ((s16) M2C_FIELD(var_t3_4, u8 *, 0x22) * CACHED_COORD_4CAA0(temp_a0_9, 1)) / 4096;
                                var_fp_2 = temp_v0_29;
                                if ((s16) temp_v0_29 >= 0x100) {
                                    var_fp_2 = 0xFF;
                                }
                                temp_v0_30 = (s32) ((s16) spAE * CACHED_COORD_4CAA0(temp_a0_9, 2)) / 4096;
                                spAE = (u16) temp_v0_30;
                                if ((s16) temp_v0_30 >= 0x100) {
                                    spAE = 0xFF;
                                }
                                temp_a0_10 = GEOMETRY_S16_4CAA0(var_s1_2, 2) * 8;
                                temp_v0_31 = (s32) ((s16) spCE * CACHED_COORD_4CAA0(temp_a0_10, 0)) / 4096;
                                spCE = (u16) temp_v0_31;
                                if ((s16) temp_v0_31 >= 0x100) {
                                    spCE = 0xFF;
                                }
                                temp_v0_32 = (s32) ((s16) spD6 * CACHED_COORD_4CAA0(temp_a0_10, 1)) / 4096;
                                spD6 = (u16) temp_v0_32;
                                if ((s16) temp_v0_32 >= 0x100) {
                                    spD6 = 0xFF;
                                }
                                temp_v0_33 = (s32) ((s16) spDE * CACHED_COORD_4CAA0(temp_a0_10, 2)) / 4096;
                                spDE = (u16) temp_v0_33;
                                if ((s16) temp_v0_33 >= 0x100) {
                                    spDE = 0xFF;
                                }
                                temp_a0_11 = GEOMETRY_S16_4CAA0(var_s1_2, 0) * 8;
                                temp_v0_34 = (s32) ((s16) spFE * CACHED_COORD_4CAA0(temp_a0_11, 0)) / 4096;
                                spFE = (u16) temp_v0_34;
                                if ((s16) temp_v0_34 >= 0x100) {
                                    spFE = 0xFF;
                                }
                                temp_v0_35 = (s32) ((s16) sp106 * CACHED_COORD_4CAA0(temp_a0_11, 1)) / 4096;
                                sp106 = (u16) temp_v0_35;
                                if ((s16) temp_v0_35 >= 0x100) {
                                    sp106 = 0xFF;
                                }
                                temp_v0_36 = (s32) ((s16) sp10E * CACHED_COORD_4CAA0(temp_a0_11, 2)) / 4096;
                                sp10E = (u16) temp_v0_36;
                                if ((s16) temp_v0_36 >= 0x100) {
                                    sp10E = 0xFF;
                                }
                            } else {
                                var_s5_2 = (s32) M2C_FIELD(var_t3_4, u8 *, -2);
                                var_s6_2 = (s32) M2C_FIELD(var_t3_4, u8 *, -1);
                                var_s7_2 = (s32) M2C_FIELD(var_t3_4, u8 *, 0x21);
                                var_fp_2 = (s32) M2C_FIELD(var_t3_4, u8 *, 0x22);
                                var_s4_2 = (s32) M2C_FIELD(sp54, u8 *, 0);
                                spAE = (u16) M2C_FIELD(var_t3_4, u8 *, 0x23);
                                spCE = (u16) M2C_FIELD(var_t3_4, u8 *, 0x29);
                                spD6 = (u16) M2C_FIELD(var_t3_4, u8 *, 0x2A);
                                spDE = (u16) M2C_FIELD(var_t3_4, u8 *, 0x2B);
                                spFE = (u16) M2C_FIELD(var_t3_4, u8 *, 0x25);
                                sp106 = (u16) M2C_FIELD(var_t3_4, u8 *, 0x26);
                                sp10E = (u16) M2C_FIELD(var_t3_4, u8 *, 0x27);
                            }
                            sp7E = PROJECTED_SLOT_4CAA0(sp74, 0);
                            sp86 = PROJECTED_SLOT_4CAA0(sp224, -8);
                            sp96 = PROJECTED_SLOT_4CAA0(sp224, -2);
                            sp9E = PROJECTED_SLOT_4CAA0(sp224, 0);
                            temp_t2_2 = M2C_FIELD(sp54, u8 *, 0xA);
                            temp_t4_2 = M2C_FIELD(sp54, u8 *, 0xB);
                            sp23E = (u16) M2C_FIELD(sp54, u8 *, 0x23);
                            spB6 = M2C_FIELD(D_801EA27C, u16 *, 0x34);
                            spBE = M2C_FIELD(D_801EA27C, u16 *, 0x36);
                            spE6 = M2C_FIELD(D_801EA27C, u16 *, 0x3A);
                            spEE = M2C_FIELD(D_801EA27C, u16 *, 0x3C);
                            var_v1_11 = temp_t4_2 & 0xC0;
                            if (var_v1_11 < 0) {
                                var_v1_11 += 0xF;
                            }
                            var_a1_2 = temp_t2_2 & 0xC0;
                            if (var_a1_2 < 0) {
                                var_a1_2 += 0x3F;
                            }
                            sp23E = (sp23E & 0x3F) * 0x10;
                            temp_v1_30 = (var_v1_11 >> 4) + (var_a1_2 >> 6) + D_801BE0F8[M2C_FIELD(sp54, u8 *, 0x2F) & 0x1F & 0xFF];
                            temp_a2_4 = temp_v1_30 * 8;
                            if (BUCKET_4CAA0(temp_a2_4).capacity < 2) {
                                temp_a0_12 = D_80099148;
                                BUCKET_4CAA0(temp_a2_4).capacity = 0x10;
                                D_80099148 = temp_a0_12 - 0x88;
                                if (BUCKET_4CAA0(temp_a2_4).cursor != 0) {
                                    M2C_FIELD(temp_a0_12, s32 *, -8) = 0x06010000;
                                    var_a3_2 = temp_a0_12 - 0x10;
                                    M2C_FIELD(temp_a0_12, s32 *, -4) = (s32) (BUCKET_4CAA0(temp_a2_4).cursor + 8);
                                } else {
                                    var_a3_2 = temp_a0_12 - 0x10;
                                    M2C_FIELD(temp_a0_12, s32 *, -8) = 0xB8000000;
                                    M2C_FIELD(temp_a0_12, s32 *, -4) = 0;
                                }
                            } else {
                                var_a3_2 = BUCKET_4CAA0(temp_a2_4).cursor;
                            }
                            if ((temp_v1_30 == D_80092E48) && ((previousCount = D_801BEB50) < 0x1D)) {
                                void *triCommand = D_801E1EF4;
                                temp_a1_5 = ((previousCount + 2) * 2) & 0xFF;
                                temp_a0_13 = ((previousCount + 1) << 9) & 0xFE00;
                                temp_a1_6 = previousCount + 4;
                                M2C_FIELD(triCommand, s32 *, 0) = (s32) ((temp_a1_5 << 0x10) | temp_a0_13 | ((previousCount * 2) & 0xFF) | 0xB1000000);
                                M2C_FIELD(triCommand, s32 *, 4) = (s32) (((((previousCount + 3) * 2) & 0xFF) << 0x10) | temp_a0_13 | temp_a1_5);
                                M2C_FIELD(var_a3_2, s32 *, 0) = (s32) ((((temp_a1_6 << 0xA) | ((temp_a1_6 * 0x10) - 1)) & 0xFFFF) | 0x04000000);
                                temp_v1_31 = temp_v1_30 * 8;
                                M2C_FIELD(var_a3_2, M2C_UNK **, 4) = (void *) D_801DDE30;
                                D_801E1EF4 = var_a3_2;
                                D_801BEB50 = temp_a1_6;
                                BUCKET_4CAA0(temp_v1_31).cursor = var_a3_2 - 8;
                                BUCKET_4CAA0(temp_v1_31).capacity = BUCKET_4CAA0(temp_v1_31).capacity - 1;
                            } else {
                                temp_a3_4 = var_a3_2 - 8;
                                M2C_FIELD(var_a3_2, M2C_UNK **, 4) = (void *)0x60204;
                                M2C_FIELD(var_a3_2, s32 *, 0) = 0xB1040200;
                                M2C_FIELD(temp_a3_4, s32 *, 0) = 0x0400103F;
                                temp_v1_32 = temp_v1_30 * 8;
                                M2C_FIELD(temp_a3_4, M2C_UNK **, 4) = (void *) D_8009B804;
                                D_801E1EF4 = temp_a3_4;
                                D_80092E48 = temp_v1_30;
                                D_801BEB50 = 4;
                                BUCKET_4CAA0(temp_v1_32).cursor = temp_a3_4 - 8;
                                D_801DDE30 = D_8009B804;
                                BUCKET_4CAA0(temp_v1_32).capacity = BUCKET_4CAA0(temp_v1_32).capacity - 2;
                            }
                            D_80092738 += 1;
                            M2C_FIELD(D_8009B804, u16 *, 0) = sp7E;
                            temp_a0_14 = D_8009B804;
                            M2C_FIELD(temp_a0_14, s16 *, 2) = (s16) -(s16) sp86;
                            M2C_FIELD(temp_a0_14, s16 *, 4) = (s16) -(s16) sp8E;
                            M2C_FIELD(temp_a0_14, s16 *, 8) = (s16) ((temp_t2_2 & 0x3F) * 0x10);
                            M2C_FIELD(temp_a0_14, s16 *, 0xA) = (s16) ((temp_t4_2 & 0x3F) * 0x10);
                            M2C_FIELD(temp_a0_14, s16 *, 0xC) = (s16) (var_s5_2 + ((s32)((u32)var_s4_2 << 0x10) >> 8));
                            M2C_FIELD(temp_a0_14, s16 *, 0xE) = (s16) (sp117 + ((s32)((u32)var_s6_2 << 0x10) >> 8));
                            D_8009B804 = temp_a0_14 + 0x10;
                            M2C_FIELD(temp_a0_14, u16 *, 0x10) = sp96;
                            M2C_FIELD(temp_a0_14, s16 *, 0x12) = (s16) -(s16) sp9E;
                            M2C_FIELD(temp_a0_14, s16 *, 0x14) = (s16) -(s16) spA6;
                            M2C_FIELD(temp_a0_14, s16 *, 0x18) = (s16) ((M2C_FIELD(sp54, u8 *, 0x12) & 0x3F) * 0x10);
                            M2C_FIELD(temp_a0_14, s16 *, 0x1A) = (s16) ((M2C_FIELD(sp54, u8 *, 0x13) & 0x3F) * 0x10);
                            M2C_FIELD(temp_a0_14, s16 *, 0x1C) = (s16) (var_fp_2 + ((s32)((u32)var_s7_2 << 0x10) >> 8));
                            M2C_FIELD(temp_a0_14, s16 *, 0x1E) = (s16) (sp11F + ((s32) (spAE << 0x10) >> 8));
                            D_8009B804 = temp_a0_14 + 0x20;
                            M2C_FIELD(temp_a0_14, u16 *, 0x20) = spB6;
                            M2C_FIELD(temp_a0_14, s16 *, 0x22) = (s16) -(s16) spBE;
                            M2C_FIELD(temp_a0_14, s16 *, 0x24) = (s16) -(s16) spC6;
                            M2C_FIELD(temp_a0_14, s16 *, 0x28) = (s16) ((M2C_FIELD(sp54, u8 *, 0x22) & 0x3F) * 0x10);
                            M2C_FIELD(temp_a0_14, u16 *, 0x2A) = sp23E;
                            M2C_FIELD(temp_a0_14, s16 *, 0x2C) = (s16) (spD6 + ((s32) (spCE << 0x10) >> 8));
                            M2C_FIELD(temp_a0_14, s16 *, 0x2E) = (s16) (sp127 + ((s32) (spDE << 0x10) >> 8));
                            D_8009B804 = temp_a0_14 + 0x30;
                            M2C_FIELD(temp_a0_14, u16 *, 0x30) = spE6;
                            M2C_FIELD(temp_a0_14, s16 *, 0x32) = (s16) -(s16) spEE;
                            M2C_FIELD(temp_a0_14, s16 *, 0x34) = (s16) -(s16) spF6;
                            M2C_FIELD(temp_a0_14, s16 *, 0x38) = (s16) ((M2C_FIELD(sp54, u8 *, 0x1A) & 0x3F) * 0x10);
                            M2C_FIELD(temp_a0_14, s16 *, 0x3A) = (s16) ((M2C_FIELD(sp54, u8 *, 0x1B) & 0x3F) * 0x10);
                            M2C_FIELD(temp_a0_14, s16 *, 0x3C) = (s16) (sp106 + ((s32) (spFE << 0x10) >> 8));
                            M2C_FIELD(temp_a0_14, s16 *, 0x3E) = (s16) (sp12F + ((s32) (sp10E << 0x10) >> 8));
                            D_8009B804 = temp_a0_14 + 0x40;
                        }
                        sp224 += 0x10;
                        sp74 += 0x10;
                        var_s1_2 += 8;
                        var_t3_4 += 0x30;
                        sp5C += 8;
                        var_s0_4 += 8;
                        sp54 += 0x30;
                    } while (*var_t3_4 != 0);
                }
            } else {
                var_t3_5 = sp54 + 3;
                if (M2C_FIELD(sp54, u8 *, 3) != 0) {
                    sp21C = sp74 + 0xA;
                    do {
                        s32 clippedDepth;

                        vertexInput.words = *(const PackedWords_4CAA0 *)((const u8 *)sp5C + 8);
                        var_v0_38 = (M2C_FIELD(&D_801DCB88, s32 *, 0) * vertexInput.coordinates.x) + (M2C_FIELD(&D_801DCB88, s32 *, 4) * vertexInput.coordinates.y) + (M2C_FIELD(&D_801DCB88, s32 *, 8) * vertexInput.coordinates.z);
                        if (var_v0_38 < 0) {
                            var_v0_38 += 0xFFF;
                        }
                        projectedVertex.coordinates.x = (var_v0_38 >> 0xC) + M2C_FIELD(&D_801DCB88, s32 *, 0x30);
                        var_v0_39 = (M2C_FIELD(&D_801DCB88, s32 *, 0x10) * vertexInput.coordinates.x) + (M2C_FIELD(&D_801DCB88, s32 *, 0x14) * vertexInput.coordinates.y) + (M2C_FIELD(&D_801DCB88, s32 *, 0x18) * vertexInput.coordinates.z);
                        if (var_v0_39 < 0) {
                            var_v0_39 += 0xFFF;
                        }
                        projectedVertex.coordinates.y = (var_v0_39 >> 0xC) + M2C_FIELD(&D_801DCB88, s32 *, 0x34);
                        var_v0_40 = (M2C_FIELD(&D_801DCB88, s32 *, 0x20) * vertexInput.coordinates.x) + (M2C_FIELD(&D_801DCB88, s32 *, 0x24) * vertexInput.coordinates.y) + (M2C_FIELD(&D_801DCB88, s32 *, 0x28) * vertexInput.coordinates.z);
                        if (var_v0_40 < 0) {
                            var_v0_40 += 0xFFF;
                        }
                        projectedVertex.coordinates.z = (var_v0_40 >> 0xC) + M2C_FIELD(&D_801DCB88, s32 *, 0x38);
                        vertexInput.representation = projectedVertex.representation;
                        M2C_FIELD(D_801EA27C, u16 *, 0x34) = (u16) vertexInput.coordinates.x;
                        M2C_FIELD(D_801EA27C, u16 *, 0x36) = (u16) vertexInput.coordinates.y;
                        M2C_FIELD(D_801EA27C, u16 *, 0x38) = (u16) vertexInput.coordinates.z;
                        vertexInput.words = *(const PackedWords_4CAA0 *)((const u8 *)sp5C + 0);
                        var_v0_41 = (M2C_FIELD(&D_801DCB88, s32 *, 0) * vertexInput.coordinates.x) + (D_801DCB8C * vertexInput.coordinates.y) + (D_801DCB90 * vertexInput.coordinates.z);
                        if (var_v0_41 < 0) {
                            var_v0_41 += 0xFFF;
                        }
                        projectedVertex.coordinates.x = (var_v0_41 >> 0xC) + D_801DCBB8;
                        var_v0_42 = (D_801DCB98 * vertexInput.coordinates.x) + (D_801DCB9C * vertexInput.coordinates.y) + (D_801DCBA0 * vertexInput.coordinates.z);
                        if (var_v0_42 < 0) {
                            var_v0_42 += 0xFFF;
                        }
                        projectedVertex.coordinates.y = (var_v0_42 >> 0xC) + D_801DCBBC;
                        var_v0_43 = (D_801DCBA8 * vertexInput.coordinates.x) + (D_801DCBAC * vertexInput.coordinates.y) + (D_801DCBB0 * vertexInput.coordinates.z);
                        if (var_v0_43 < 0) {
                            var_v0_43 += 0xFFF;
                        }
                        projectedVertex.coordinates.z = (var_v0_43 >> 0xC) + M2C_FIELD(&D_801DCB88, s32 *, 0x38);
                        vertexInput.representation = projectedVertex.representation;
                        M2C_FIELD(D_801EA27C, u16 *, 0x3A) = (u16) vertexInput.coordinates.x;
                        M2C_FIELD(D_801EA27C, u16 *, 0x3C) = (u16) vertexInput.coordinates.y;
                        M2C_FIELD(D_801EA27C, u16 *, 0x3E) = (u16) vertexInput.coordinates.z;
                        sp8E = PROJECTED_SLOT_4CAA0(sp21C, -6);
                        spA6 = PROJECTED_SLOT_4CAA0(sp21C, 2);
                        spC6 = M2C_FIELD(D_801EA27C, u16 *, 0x38);
                        spF6 = M2C_FIELD(D_801EA27C, u16 *, 0x3E);
                        temp_a1_7 = (s16) PROJECTED_SLOT_4CAA0(sp21C, -6);
                        temp_v1_33 = (s16) PROJECTED_SLOT_4CAA0(sp21C, 2);
                        temp_a2_5 = (s16) M2C_FIELD(D_801EA27C, u16 *, 0x38);
                        temp_a3_5 = (s16) M2C_FIELD(D_801EA27C, u16 *, 0x3E);
                        var_v0_44 = temp_a1_7 + temp_v1_33 + temp_a2_5 + temp_a3_5;
                        if (var_v0_44 < 0) {
                            var_v0_44 += 0xF;
                        }
                        clippedDepth = var_v0_44 >> 4;
                        if (((temp_a1_7 > 0) & (temp_v1_33 > 0)) && ((temp_a2_5 > 0) & (temp_a3_5 > 0)) && (clippedDepth < D_801C55B0)) {
                            if (GEOMETRY_S16_4CAA0(var_s0_4, 0) >= 0) {
                                temp_v1_34 = GEOMETRY_S16_4CAA0(var_s0_4, 6);
                                if (D_80091F28[temp_v1_34] == 0) {
                                    temp_v1_35 = (void *)(sp6C + temp_v1_34 * 8);
                                    temp_v0_37 = ((s32) ((M2C_FIELD(temp_v1_35, s16 *, 0) * M2C_FIELD(sp64, s16 *, 0x2A)) + (M2C_FIELD(temp_v1_35, s16 *, 2) * M2C_FIELD(sp64, s16 *, 0x2C)) + (M2C_FIELD(temp_v1_35, s16 *, 4) * M2C_FIELD(sp64, s16 *, 0x2E))) / 4096) - 0xA8C;
                                    sp20 = temp_v0_37;
                                    if (temp_v0_37 < 0) {
                                        sp20 = 0;
                                    }
                                    temp_lo_9 = LOW_PRODUCT_4CAA0(sp20, sp4C);
                                    var_v0_45 = LOW_PRODUCT_4CAA0(temp_lo_9, sp13C);
                                    sp20 = temp_lo_9;
                                    if (var_v0_45 < 0) {
                                        var_v0_45 += 0xFFFF;
                                    }
                                    var_a0_9 = LOW_PRODUCT_4CAA0(temp_lo_9, sp144);
                                    sp24 = (var_v0_45 >> 0x10) + 0x1000;
                                    if (var_a0_9 < 0) {
                                        var_a0_9 += 0xFFFF;
                                    }
                                    var_v1_12 = LOW_PRODUCT_4CAA0(temp_lo_9, sp134);
                                    sp28 = (var_a0_9 >> 0x10) + 0x1000;
                                    if (var_v1_12 < 0) {
                                        var_v1_12 += 0xFFFF;
                                    }
                                    temp_v1_36 = (var_v1_12 >> 0x10) + 0x1000;
                                    sp20 = temp_v1_36;
                                    CACHED_COORD_4CAA0(GEOMETRY_S16_4CAA0(var_s0_4, 6) * 8, 0) = (s16) temp_v1_36;
                                    CACHED_COORD_4CAA0(GEOMETRY_S16_4CAA0(var_s0_4, 6) * 8, 1) = (s16) sp24;
                                    CACHED_COORD_4CAA0(GEOMETRY_S16_4CAA0(var_s0_4, 6) * 8, 2) = (s16) sp28;
                                    D_80091F28[GEOMETRY_S16_4CAA0(var_s0_4, 6)] = 1;
                                }
                                temp_v1_37 = GEOMETRY_S16_4CAA0(var_s0_4, 4);
                                if (D_80091F28[temp_v1_37] == 0) {
                                    temp_v1_38 = (void *)(sp6C + temp_v1_37 * 8);
                                    temp_v0_38 = ((s32) ((M2C_FIELD(temp_v1_38, s16 *, 0) * M2C_FIELD(sp64, s16 *, 0x2A)) + (M2C_FIELD(temp_v1_38, s16 *, 2) * M2C_FIELD(sp64, s16 *, 0x2C)) + (M2C_FIELD(temp_v1_38, s16 *, 4) * M2C_FIELD(sp64, s16 *, 0x2E))) / 4096) - 0xA8C;
                                    sp20 = temp_v0_38;
                                    if (temp_v0_38 < 0) {
                                        sp20 = 0;
                                    }
                                    temp_lo_10 = LOW_PRODUCT_4CAA0(sp20, sp4C);
                                    var_v0_46 = LOW_PRODUCT_4CAA0(temp_lo_10, sp13C);
                                    sp20 = temp_lo_10;
                                    if (var_v0_46 < 0) {
                                        var_v0_46 += 0xFFFF;
                                    }
                                    var_a0_10 = LOW_PRODUCT_4CAA0(temp_lo_10, sp144);
                                    sp24 = (var_v0_46 >> 0x10) + 0x1000;
                                    if (var_a0_10 < 0) {
                                        var_a0_10 += 0xFFFF;
                                    }
                                    var_v1_13 = LOW_PRODUCT_4CAA0(temp_lo_10, sp134);
                                    sp28 = (var_a0_10 >> 0x10) + 0x1000;
                                    if (var_v1_13 < 0) {
                                        var_v1_13 += 0xFFFF;
                                    }
                                    temp_v1_39 = (var_v1_13 >> 0x10) + 0x1000;
                                    sp20 = temp_v1_39;
                                    CACHED_COORD_4CAA0(GEOMETRY_S16_4CAA0(var_s0_4, 4) * 8, 0) = (s16) temp_v1_39;
                                    CACHED_COORD_4CAA0(GEOMETRY_S16_4CAA0(var_s0_4, 4) * 8, 1) = (s16) sp24;
                                    CACHED_COORD_4CAA0(GEOMETRY_S16_4CAA0(var_s0_4, 4) * 8, 2) = (s16) sp28;
                                    D_80091F28[GEOMETRY_S16_4CAA0(var_s0_4, 4)] = 1;
                                }
                                temp_a0_15 = GEOMETRY_S16_4CAA0(var_s0_4, 0) * 8;
                                spAE = (u16) M2C_FIELD(var_t3_5, u8 *, 0x23);
                                spCE = (u16) M2C_FIELD(var_t3_5, u8 *, 0x29);
                                spD6 = (u16) M2C_FIELD(var_t3_5, u8 *, 0x2A);
                                spDE = (u16) M2C_FIELD(var_t3_5, u8 *, 0x2B);
                                var_v0_47 = M2C_FIELD(sp54, u8 *, 0) * CACHED_COORD_4CAA0(temp_a0_15, 0);
                                spFE = (u16) M2C_FIELD(var_t3_5, u8 *, 0x25);
                                sp106 = (u16) M2C_FIELD(var_t3_5, u8 *, 0x26);
                                sp10E = (u16) M2C_FIELD(var_t3_5, u8 *, 0x27);
                                if (var_v0_47 < 0) {
                                    var_v0_47 += 0xFFF;
                                }
                                temp_v0_39 = var_v0_47 >> 0xC;
                                var_s4_3 = temp_v0_39;
                                if (temp_v0_39 >= 0x100) {
                                    var_s4_3 = 0xFF;
                                }
                                temp_v0_40 = (s32) ((s16) M2C_FIELD(var_t3_5, u8 *, -2) * CACHED_COORD_4CAA0(temp_a0_15, 1)) / 4096;
                                var_s5_3 = temp_v0_40;
                                if ((s16) temp_v0_40 >= 0x100) {
                                    var_s5_3 = 0xFF;
                                }
                                temp_v0_41 = (s32) ((s16) M2C_FIELD(var_t3_5, u8 *, -1) * CACHED_COORD_4CAA0(temp_a0_15, 2)) / 4096;
                                var_s6_3 = temp_v0_41;
                                if ((s16) temp_v0_41 >= 0x100) {
                                    var_s6_3 = 0xFF;
                                }
                                temp_a0_16 = GEOMETRY_S16_4CAA0(var_s0_4, 2) * 8;
                                temp_v0_42 = (s32) ((s16) M2C_FIELD(var_t3_5, u8 *, 0x21) * CACHED_COORD_4CAA0(temp_a0_16, 0)) / 4096;
                                var_s7_3 = temp_v0_42;
                                if ((s16) temp_v0_42 >= 0x100) {
                                    var_s7_3 = 0xFF;
                                }
                                temp_v0_43 = (s32) ((s16) M2C_FIELD(var_t3_5, u8 *, 0x22) * CACHED_COORD_4CAA0(temp_a0_16, 1)) / 4096;
                                var_fp_3 = temp_v0_43;
                                if ((s16) temp_v0_43 >= 0x100) {
                                    var_fp_3 = 0xFF;
                                }
                                temp_v0_44 = (s32) ((s16) spAE * CACHED_COORD_4CAA0(temp_a0_16, 2)) / 4096;
                                spAE = (u16) temp_v0_44;
                                if ((s16) temp_v0_44 >= 0x100) {
                                    spAE = 0xFF;
                                }
                                temp_a0_17 = GEOMETRY_S16_4CAA0(var_s0_4, 6) * 8;
                                temp_v0_45 = (s32) ((s16) spCE * CACHED_COORD_4CAA0(temp_a0_17, 0)) / 4096;
                                spCE = (u16) temp_v0_45;
                                if ((s16) temp_v0_45 >= 0x100) {
                                    spCE = 0xFF;
                                }
                                temp_v0_46 = (s32) ((s16) spD6 * CACHED_COORD_4CAA0(temp_a0_17, 1)) / 4096;
                                spD6 = (u16) temp_v0_46;
                                if ((s16) temp_v0_46 >= 0x100) {
                                    spD6 = 0xFF;
                                }
                                temp_v0_47 = (s32) ((s16) spDE * CACHED_COORD_4CAA0(temp_a0_17, 2)) / 4096;
                                spDE = (u16) temp_v0_47;
                                if ((s16) temp_v0_47 >= 0x100) {
                                    spDE = 0xFF;
                                }
                                temp_a0_18 = GEOMETRY_S16_4CAA0(var_s0_4, 4) * 8;
                                temp_v0_48 = (s32) ((s16) spFE * CACHED_COORD_4CAA0(temp_a0_18, 0)) / 4096;
                                spFE = (u16) temp_v0_48;
                                if ((s16) temp_v0_48 >= 0x100) {
                                    spFE = 0xFF;
                                }
                                temp_v0_49 = (s32) ((s16) sp106 * CACHED_COORD_4CAA0(temp_a0_18, 1)) / 4096;
                                sp106 = (u16) temp_v0_49;
                                if ((s16) temp_v0_49 >= 0x100) {
                                    sp106 = 0xFF;
                                }
                                temp_v0_50 = (s32) ((s16) sp10E * CACHED_COORD_4CAA0(temp_a0_18, 2)) / 4096;
                                sp10E = (u16) temp_v0_50;
                                if ((s16) temp_v0_50 >= 0x100) {
                                    sp10E = 0xFF;
                                }
                            } else {
                                var_s5_3 = (s32) M2C_FIELD(var_t3_5, u8 *, -2);
                                var_s6_3 = (s32) M2C_FIELD(var_t3_5, u8 *, -1);
                                var_s7_3 = (s32) M2C_FIELD(var_t3_5, u8 *, 0x21);
                                var_fp_3 = (s32) M2C_FIELD(var_t3_5, u8 *, 0x22);
                                var_s4_3 = (s32) M2C_FIELD(sp54, u8 *, 0);
                                spAE = (u16) M2C_FIELD(var_t3_5, u8 *, 0x23);
                                spCE = (u16) M2C_FIELD(var_t3_5, u8 *, 0x29);
                                spD6 = (u16) M2C_FIELD(var_t3_5, u8 *, 0x2A);
                                spDE = (u16) M2C_FIELD(var_t3_5, u8 *, 0x2B);
                                spFE = (u16) M2C_FIELD(var_t3_5, u8 *, 0x25);
                                sp106 = (u16) M2C_FIELD(var_t3_5, u8 *, 0x26);
                                sp10E = (u16) M2C_FIELD(var_t3_5, u8 *, 0x27);
                            }
                            sp7E = PROJECTED_SLOT_4CAA0(sp74, 0);
                            sp86 = PROJECTED_SLOT_4CAA0(sp21C, -8);
                            sp96 = PROJECTED_SLOT_4CAA0(sp21C, -2);
                            sp9E = PROJECTED_SLOT_4CAA0(sp21C, 0);
                            temp_t2_3 = M2C_FIELD(sp54, u8 *, 0xA);
                            temp_t4_3 = M2C_FIELD(sp54, u8 *, 0xB);
                            sp23E = (u16) M2C_FIELD(sp54, u8 *, 0x23);
                            spB6 = M2C_FIELD(D_801EA27C, u16 *, 0x34);
                            spBE = M2C_FIELD(D_801EA27C, u16 *, 0x36);
                            spE6 = M2C_FIELD(D_801EA27C, u16 *, 0x3A);
                            spEE = M2C_FIELD(D_801EA27C, u16 *, 0x3C);
                            var_v1_14 = temp_t4_3 & 0xC0;
                            if (var_v1_14 < 0) {
                                var_v1_14 += 0xF;
                            }
                            var_a1_3 = temp_t2_3 & 0xC0;
                            if (var_a1_3 < 0) {
                                var_a1_3 += 0x3F;
                            }
                            sp23E = (sp23E & 0x3F) * 0x10;
                            temp_v1_40 = (var_v1_14 >> 4) + (var_a1_3 >> 6) + D_801BE0F8[M2C_FIELD(sp54, u8 *, 0x2F) & 0x1F & 0xFF];
                            temp_a2_6 = temp_v1_40 * 8;
                            if (BUCKET_4CAA0(temp_a2_6).capacity < 2) {
                                temp_a0_19 = D_80099148;
                                BUCKET_4CAA0(temp_a2_6).capacity = 0x10;
                                D_80099148 = temp_a0_19 - 0x88;
                                if (BUCKET_4CAA0(temp_a2_6).cursor != 0) {
                                    M2C_FIELD(temp_a0_19, s32 *, -8) = 0x06010000;
                                    var_a3_3 = temp_a0_19 - 0x10;
                                    M2C_FIELD(temp_a0_19, s32 *, -4) = (s32) (BUCKET_4CAA0(temp_a2_6).cursor + 8);
                                } else {
                                    var_a3_3 = temp_a0_19 - 0x10;
                                    M2C_FIELD(temp_a0_19, s32 *, -8) = 0xB8000000;
                                    M2C_FIELD(temp_a0_19, s32 *, -4) = 0;
                                }
                            } else {
                                var_a3_3 = BUCKET_4CAA0(temp_a2_6).cursor;
                            }
                            if ((temp_v1_40 == D_80092E48) && ((previousCount = D_801BEB50) < 0x1D)) {
                                void *triCommand = D_801E1EF4;
                                temp_a1_8 = ((previousCount + 2) * 2) & 0xFF;
                                temp_a0_20 = ((previousCount + 1) << 9) & 0xFE00;
                                temp_a1_9 = previousCount + 4;
                                M2C_FIELD(triCommand, s32 *, 0) = (s32) ((temp_a1_8 << 0x10) | temp_a0_20 | ((previousCount * 2) & 0xFF) | 0xB1000000);
                                M2C_FIELD(triCommand, s32 *, 4) = (s32) (((((previousCount + 3) * 2) & 0xFF) << 0x10) | temp_a0_20 | temp_a1_8);
                                M2C_FIELD(var_a3_3, s32 *, 0) = (s32) ((((temp_a1_9 << 0xA) | ((temp_a1_9 * 0x10) - 1)) & 0xFFFF) | 0x04000000);
                                temp_v1_41 = temp_v1_40 * 8;
                                M2C_FIELD(var_a3_3, M2C_UNK **, 4) = (void *) D_801DDE30;
                                D_801E1EF4 = var_a3_3;
                                D_801BEB50 = temp_a1_9;
                                BUCKET_4CAA0(temp_v1_41).cursor = var_a3_3 - 8;
                                BUCKET_4CAA0(temp_v1_41).capacity = BUCKET_4CAA0(temp_v1_41).capacity - 1;
                            } else {
                                temp_a3_6 = var_a3_3 - 8;
                                M2C_FIELD(var_a3_3, M2C_UNK **, 4) = (void *)0x60204;
                                M2C_FIELD(var_a3_3, s32 *, 0) = 0xB1040200;
                                M2C_FIELD(temp_a3_6, s32 *, 0) = 0x0400103F;
                                temp_v1_42 = temp_v1_40 * 8;
                                M2C_FIELD(temp_a3_6, M2C_UNK **, 4) = (void *) D_8009B804;
                                D_801E1EF4 = temp_a3_6;
                                D_80092E48 = temp_v1_40;
                                D_801BEB50 = 4;
                                BUCKET_4CAA0(temp_v1_42).cursor = temp_a3_6 - 8;
                                D_801DDE30 = D_8009B804;
                                BUCKET_4CAA0(temp_v1_42).capacity = BUCKET_4CAA0(temp_v1_42).capacity - 2;
                            }
                            D_80092738 += 1;
                            M2C_FIELD(D_8009B804, u16 *, 0) = sp7E;
                            temp_a0_21 = D_8009B804;
                            M2C_FIELD(temp_a0_21, s16 *, 2) = (s16) -(s16) sp86;
                            M2C_FIELD(temp_a0_21, s16 *, 4) = (s16) -(s16) sp8E;
                            M2C_FIELD(temp_a0_21, s16 *, 8) = (s16) ((temp_t2_3 & 0x3F) * 0x10);
                            M2C_FIELD(temp_a0_21, s16 *, 0xA) = (s16) ((temp_t4_3 & 0x3F) * 0x10);
                            M2C_FIELD(temp_a0_21, s16 *, 0xC) = (s16) (var_s5_3 + ((s32)((u32)var_s4_3 << 0x10) >> 8));
                            M2C_FIELD(temp_a0_21, s16 *, 0xE) = (s16) (sp117 + ((s32)((u32)var_s6_3 << 0x10) >> 8));
                            D_8009B804 = temp_a0_21 + 0x10;
                            M2C_FIELD(temp_a0_21, u16 *, 0x10) = sp96;
                            M2C_FIELD(temp_a0_21, s16 *, 0x12) = (s16) -(s16) sp9E;
                            M2C_FIELD(temp_a0_21, s16 *, 0x14) = (s16) -(s16) spA6;
                            M2C_FIELD(temp_a0_21, s16 *, 0x18) = (s16) ((M2C_FIELD(sp54, u8 *, 0x12) & 0x3F) * 0x10);
                            M2C_FIELD(temp_a0_21, s16 *, 0x1A) = (s16) ((M2C_FIELD(sp54, u8 *, 0x13) & 0x3F) * 0x10);
                            M2C_FIELD(temp_a0_21, s16 *, 0x1C) = (s16) (var_fp_3 + ((s32)((u32)var_s7_3 << 0x10) >> 8));
                            M2C_FIELD(temp_a0_21, s16 *, 0x1E) = (s16) (sp11F + ((s32) (spAE << 0x10) >> 8));
                            D_8009B804 = temp_a0_21 + 0x20;
                            M2C_FIELD(temp_a0_21, u16 *, 0x20) = spB6;
                            M2C_FIELD(temp_a0_21, s16 *, 0x22) = (s16) -(s16) spBE;
                            M2C_FIELD(temp_a0_21, s16 *, 0x24) = (s16) -(s16) spC6;
                            M2C_FIELD(temp_a0_21, s16 *, 0x28) = (s16) ((M2C_FIELD(sp54, u8 *, 0x22) & 0x3F) * 0x10);
                            M2C_FIELD(temp_a0_21, u16 *, 0x2A) = sp23E;
                            M2C_FIELD(temp_a0_21, s16 *, 0x2C) = (s16) (spD6 + ((s32) (spCE << 0x10) >> 8));
                            M2C_FIELD(temp_a0_21, s16 *, 0x2E) = (s16) (sp127 + ((s32) (spDE << 0x10) >> 8));
                            D_8009B804 = temp_a0_21 + 0x30;
                            M2C_FIELD(temp_a0_21, u16 *, 0x30) = spE6;
                            M2C_FIELD(temp_a0_21, s16 *, 0x32) = (s16) -(s16) spEE;
                            M2C_FIELD(temp_a0_21, s16 *, 0x34) = (s16) -(s16) spF6;
                            M2C_FIELD(temp_a0_21, s16 *, 0x38) = (s16) ((M2C_FIELD(sp54, u8 *, 0x1A) & 0x3F) * 0x10);
                            M2C_FIELD(temp_a0_21, s16 *, 0x3A) = (s16) ((M2C_FIELD(sp54, u8 *, 0x1B) & 0x3F) * 0x10);
                            M2C_FIELD(temp_a0_21, s16 *, 0x3C) = (s16) (sp106 + ((s32) (spFE << 0x10) >> 8));
                            M2C_FIELD(temp_a0_21, s16 *, 0x3E) = (s16) (sp12F + ((s32) (sp10E << 0x10) >> 8));
                            D_8009B804 = temp_a0_21 + 0x40;
                        }
                        sp21C += 0x10;
                        var_t3_5 += 0x30;
                        sp74 += 0x10;
                        sp5C += 8;
                        sp54 += 0x30;
                    } while (*var_t3_5 != 0);
                }
            }
        }
    } else {
        temp_t8_6 = M2C_FIELD(sp44, M2C_UNK **, 0x20);
        sp54 = temp_t8_6;
        sp74 = (u32)&D_801C55B8;
        if (M2C_FIELD(temp_t8_6, u8 *, 3) != 0) {
            var_s1_3 = sp54 + 3;
            var_s2 = sp74 + 4;
            do {
                func_800151C0(D_80092E50[((M2C_FIELD(MODEL_BACKING_AT_4CAA0(M2C_FIELD(sp44, s16 *, 0x30) + M2C_FIELD(var_s1_3, s16 *, 1)), u16 *, 2) / 100) & 0xFFFF)] + 0x34);
                func_80015234(D_80092E50[((M2C_FIELD(MODEL_BACKING_AT_4CAA0(M2C_FIELD(sp44, s16 *, 0x30) + M2C_FIELD(var_s1_3, s16 *, 1)), u16 *, 2) / 100) & 0xFFFF)] + 0x34);
                temp_v0_51 = MODEL_BACKING_AT_4CAA0(M2C_FIELD(sp44, s16 *, 0x30) + M2C_FIELD(var_s1_3, s16 *, 1)) + ((M2C_FIELD(var_s1_3, s16 *, 3) * 8) + 4);
                sp5C = temp_v0_51;
                vertexInput.words = *(const PackedWords_4CAA0 *)((const u8 *)temp_v0_51 + 0);
                var_v0_48 = (M2C_FIELD(&D_801DCB88, s32 *, 0) * vertexInput.coordinates.x) + (M2C_FIELD(&D_801DCB88, s32 *, 4) * vertexInput.coordinates.y) + (M2C_FIELD(&D_801DCB88, s32 *, 8) * vertexInput.coordinates.z);
                if (var_v0_48 < 0) {
                    var_v0_48 += 0xFFF;
                }
                projectedVertex.coordinates.x = (var_v0_48 >> 0xC) + M2C_FIELD(&D_801DCB88, s32 *, 0x30);
                var_v0_49 = (M2C_FIELD(&D_801DCB88, s32 *, 0x10) * vertexInput.coordinates.x) + (M2C_FIELD(&D_801DCB88, s32 *, 0x14) * vertexInput.coordinates.y) + (M2C_FIELD(&D_801DCB88, s32 *, 0x18) * vertexInput.coordinates.z);
                if (var_v0_49 < 0) {
                    var_v0_49 += 0xFFF;
                }
                projectedVertex.coordinates.y = (var_v0_49 >> 0xC) + M2C_FIELD(&D_801DCB88, s32 *, 0x34);
                var_v0_50 = (M2C_FIELD(&D_801DCB88, s32 *, 0x20) * vertexInput.coordinates.x) + (M2C_FIELD(&D_801DCB88, s32 *, 0x24) * vertexInput.coordinates.y) + (M2C_FIELD(&D_801DCB88, s32 *, 0x28) * vertexInput.coordinates.z);
                if (var_v0_50 < 0) {
                    var_v0_50 += 0xFFF;
                }
                projectedVertex.coordinates.z = (var_v0_50 >> 0xC) + M2C_FIELD(&D_801DCB88, s32 *, 0x38);
                vertexInput.representation = projectedVertex.representation;
                PROJECTED_SLOT_4CAA0(sp74, 0) = (u16) vertexInput.coordinates.x;
                PROJECTED_SLOT_4CAA0(var_s2, -2) = (u16) vertexInput.coordinates.y;
                var_s1_3 += 0x30;
                PROJECTED_SLOT_4CAA0(var_s2, 0) = (u16) vertexInput.coordinates.z;
                var_s2 += 8;
                sp74 += 8;
            } while (*var_s1_3 != 0);
        }
        temp_t8_7 = M2C_FIELD(sp44, M2C_UNK **, 0x20);
        sp54 = temp_t8_7;
        sp74 = (u32)&D_801C55F8;
        if (M2C_FIELD(temp_t8_7, u8 *, 3) != 0) {
            var_s1_4 = sp54 + 3;
            var_s2_2 = sp74 + 4;
            do {
                func_800151C0(D_80092E50[((M2C_FIELD(MODEL_BACKING_AT_4CAA0(M2C_FIELD(sp44, s16 *, 0x30) + M2C_FIELD(var_s1_4, s16 *, 9)), u16 *, 2) / 100) & 0xFFFF)] + 0x34);
                func_80015234(D_80092E50[((M2C_FIELD(MODEL_BACKING_AT_4CAA0(M2C_FIELD(sp44, s16 *, 0x30) + M2C_FIELD(var_s1_4, s16 *, 9)), u16 *, 2) / 100) & 0xFFFF)] + 0x34);
                temp_v0_52 = MODEL_BACKING_AT_4CAA0(M2C_FIELD(sp44, s16 *, 0x30) + M2C_FIELD(var_s1_4, s16 *, 9)) + ((M2C_FIELD(var_s1_4, s16 *, 0xB) * 8) + 4);
                sp5C = temp_v0_52;
                vertexInput.words = *(const PackedWords_4CAA0 *)((const u8 *)temp_v0_52 + 0);
                var_v0_51 = (M2C_FIELD(&D_801DCB88, s32 *, 0) * vertexInput.coordinates.x) + (M2C_FIELD(&D_801DCB88, s32 *, 4) * vertexInput.coordinates.y) + (M2C_FIELD(&D_801DCB88, s32 *, 8) * vertexInput.coordinates.z);
                if (var_v0_51 < 0) {
                    var_v0_51 += 0xFFF;
                }
                projectedVertex.coordinates.x = (var_v0_51 >> 0xC) + M2C_FIELD(&D_801DCB88, s32 *, 0x30);
                var_v0_52 = (M2C_FIELD(&D_801DCB88, s32 *, 0x10) * vertexInput.coordinates.x) + (M2C_FIELD(&D_801DCB88, s32 *, 0x14) * vertexInput.coordinates.y) + (M2C_FIELD(&D_801DCB88, s32 *, 0x18) * vertexInput.coordinates.z);
                if (var_v0_52 < 0) {
                    var_v0_52 += 0xFFF;
                }
                projectedVertex.coordinates.y = (var_v0_52 >> 0xC) + M2C_FIELD(&D_801DCB88, s32 *, 0x34);
                var_v0_53 = (M2C_FIELD(&D_801DCB88, s32 *, 0x20) * vertexInput.coordinates.x) + (M2C_FIELD(&D_801DCB88, s32 *, 0x24) * vertexInput.coordinates.y) + (M2C_FIELD(&D_801DCB88, s32 *, 0x28) * vertexInput.coordinates.z);
                if (var_v0_53 < 0) {
                    var_v0_53 += 0xFFF;
                }
                projectedVertex.coordinates.z = (var_v0_53 >> 0xC) + M2C_FIELD(&D_801DCB88, s32 *, 0x38);
                vertexInput.representation = projectedVertex.representation;
                PROJECTED_SLOT_4CAA0(sp74, 0) = (u16) vertexInput.coordinates.x;
                PROJECTED_SLOT_4CAA0(var_s2_2, -2) = (u16) vertexInput.coordinates.y;
                var_s1_4 += 0x30;
                PROJECTED_SLOT_4CAA0(var_s2_2, 0) = (u16) vertexInput.coordinates.z;
                var_s2_2 += 8;
                sp74 += 8;
            } while (*var_s1_4 != 0);
        }
        temp_t8_8 = M2C_FIELD(sp44, M2C_UNK **, 0x20);
        sp54 = temp_t8_8;
        sp74 = (u32)&D_801C5638;
        if (M2C_FIELD(temp_t8_8, u8 *, 3) != 0) {
            var_s1_5 = sp54 + 3;
            var_s2_3 = sp74 + 4;
            do {
                func_800151C0(D_80092E50[((M2C_FIELD(MODEL_BACKING_AT_4CAA0(M2C_FIELD(sp44, s16 *, 0x30) + M2C_FIELD(var_s1_5, s16 *, 0x11)), u16 *, 2) / 100) & 0xFFFF)] + 0x34);
                func_80015234(D_80092E50[((M2C_FIELD(MODEL_BACKING_AT_4CAA0(M2C_FIELD(sp44, s16 *, 0x30) + M2C_FIELD(var_s1_5, s16 *, 0x11)), u16 *, 2) / 100) & 0xFFFF)] + 0x34);
                temp_v0_53 = MODEL_BACKING_AT_4CAA0(M2C_FIELD(sp44, s16 *, 0x30) + M2C_FIELD(var_s1_5, s16 *, 0x11)) + ((M2C_FIELD(var_s1_5, s16 *, 0x13) * 8) + 4);
                sp5C = temp_v0_53;
                vertexInput.words = *(const PackedWords_4CAA0 *)((const u8 *)temp_v0_53 + 0);
                var_v0_54 = (M2C_FIELD(&D_801DCB88, s32 *, 0) * vertexInput.coordinates.x) + (M2C_FIELD(&D_801DCB88, s32 *, 4) * vertexInput.coordinates.y) + (M2C_FIELD(&D_801DCB88, s32 *, 8) * vertexInput.coordinates.z);
                if (var_v0_54 < 0) {
                    var_v0_54 += 0xFFF;
                }
                projectedVertex.coordinates.x = (var_v0_54 >> 0xC) + M2C_FIELD(&D_801DCB88, s32 *, 0x30);
                var_v0_55 = (M2C_FIELD(&D_801DCB88, s32 *, 0x10) * vertexInput.coordinates.x) + (M2C_FIELD(&D_801DCB88, s32 *, 0x14) * vertexInput.coordinates.y) + (M2C_FIELD(&D_801DCB88, s32 *, 0x18) * vertexInput.coordinates.z);
                if (var_v0_55 < 0) {
                    var_v0_55 += 0xFFF;
                }
                projectedVertex.coordinates.y = (var_v0_55 >> 0xC) + M2C_FIELD(&D_801DCB88, s32 *, 0x34);
                var_v0_56 = (M2C_FIELD(&D_801DCB88, s32 *, 0x20) * vertexInput.coordinates.x) + (M2C_FIELD(&D_801DCB88, s32 *, 0x24) * vertexInput.coordinates.y) + (M2C_FIELD(&D_801DCB88, s32 *, 0x28) * vertexInput.coordinates.z);
                if (var_v0_56 < 0) {
                    var_v0_56 += 0xFFF;
                }
                projectedVertex.coordinates.z = (var_v0_56 >> 0xC) + M2C_FIELD(&D_801DCB88, s32 *, 0x38);
                vertexInput.representation = projectedVertex.representation;
                PROJECTED_SLOT_4CAA0(sp74, 0) = (u16) vertexInput.coordinates.x;
                PROJECTED_SLOT_4CAA0(var_s2_3, -2) = (u16) vertexInput.coordinates.y;
                var_s1_5 += 0x30;
                PROJECTED_SLOT_4CAA0(var_s2_3, 0) = (u16) vertexInput.coordinates.z;
                var_s2_3 += 8;
                sp74 += 8;
            } while (*var_s1_5 != 0);
        }
        sp54 = M2C_FIELD(sp44, M2C_UNK **, 0x20);
        sp74 = (u32)&D_801C55B8;
        if (M2C_FIELD(sp44, s16 *, 0x24) == 2) {
            if (M2C_FIELD(sp54, u8 *, 3) != 0) {
                var_s0_5 = sp54 + 3;
                var_t5_2 = &D_801DCB88;
                var_s1_6 = sp74 + 0x102;
                do {
                    s32 clippedDepth;

                    sp230 = var_t5_2;
                    func_800151C0(D_80092E50[(((u32) M2C_FIELD(MODEL_BACKING_AT_4CAA0(M2C_FIELD(sp44, s16 *, 0x30) + M2C_FIELD(var_s0_5, s16 *, 0x19)), u16 *, 2) / 100U) & 0xFFFF)] + 0x34);
                    func_80015234(D_80092E50[(((u32) M2C_FIELD(MODEL_BACKING_AT_4CAA0(M2C_FIELD(sp44, s16 *, 0x30) + M2C_FIELD(var_s0_5, s16 *, 0x19)), u16 *, 2) / 100U) & 0xFFFF)] + 0x34);
                    temp_v0_54 = MODEL_BACKING_AT_4CAA0(M2C_FIELD(sp44, s16 *, 0x30) + M2C_FIELD(var_s0_5, s16 *, 0x19)) + ((M2C_FIELD(var_s0_5, s16 *, 0x1B) * 8) + 4);
                    sp5C = temp_v0_54;
                    vertexInput.words = *(const PackedWords_4CAA0 *)((const u8 *)temp_v0_54 + 0);
                    var_v0_57 = (M2C_FIELD(var_t5_2, s32 *, 0) * vertexInput.coordinates.x) + (M2C_FIELD(var_t5_2, s32 *, 4) * vertexInput.coordinates.y) + (M2C_FIELD(var_t5_2, s32 *, 8) * vertexInput.coordinates.z);
                    if (var_v0_57 < 0) {
                        var_v0_57 += 0xFFF;
                    }
                    projectedVertex.coordinates.x = (var_v0_57 >> 0xC) + M2C_FIELD(var_t5_2, s32 *, 0x30);
                    var_v0_58 = (M2C_FIELD(var_t5_2, s32 *, 0x10) * vertexInput.coordinates.x) + (M2C_FIELD(var_t5_2, s32 *, 0x14) * vertexInput.coordinates.y) + (M2C_FIELD(var_t5_2, s32 *, 0x18) * vertexInput.coordinates.z);
                    if (var_v0_58 < 0) {
                        var_v0_58 += 0xFFF;
                    }
                    projectedVertex.coordinates.y = (var_v0_58 >> 0xC) + M2C_FIELD(var_t5_2, s32 *, 0x34);
                    var_v0_59 = (M2C_FIELD(var_t5_2, s32 *, 0x20) * vertexInput.coordinates.x) + (M2C_FIELD(var_t5_2, s32 *, 0x24) * vertexInput.coordinates.y) + (M2C_FIELD(var_t5_2, s32 *, 0x28) * vertexInput.coordinates.z);
                    if (var_v0_59 < 0) {
                        var_v0_59 += 0xFFF;
                    }
                    projectedVertex.coordinates.z = (var_v0_59 >> 0xC) + M2C_FIELD(var_t5_2, s32 *, 0x38);
                    vertexInput.representation = projectedVertex.representation;
                    M2C_FIELD(D_801EA27C, u16 *, 0x34) = (u16) vertexInput.coordinates.x;
                    M2C_FIELD(D_801EA27C, u16 *, 0x36) = (u16) vertexInput.coordinates.y;
                    M2C_FIELD(D_801EA27C, u16 *, 0x38) = (u16) vertexInput.coordinates.z;
                    sp8E = PROJECTED_SLOT_4CAA0(var_s1_6, -0xFE);
                    spA6 = PROJECTED_SLOT_4CAA0(var_s1_6, -0x7E);
                    spC6 = M2C_FIELD(D_801EA27C, u16 *, 0x38);
                    spF6 = PROJECTED_SLOT_4CAA0(var_s1_6, 2);
                    temp_a1_10 = (s16) PROJECTED_SLOT_4CAA0(var_s1_6, -0xFE);
                    temp_v1_43 = (s16) PROJECTED_SLOT_4CAA0(var_s1_6, -0x7E);
                    temp_a2_7 = (s16) M2C_FIELD(D_801EA27C, u16 *, 0x38);
                    temp_a3_7 = (s16) PROJECTED_SLOT_4CAA0(var_s1_6, 2);
                    var_v0_60 = temp_a1_10 + temp_v1_43 + temp_a2_7 + temp_a3_7;
                    if (var_v0_60 < 0) {
                        var_v0_60 += 0xF;
                    }
                    clippedDepth = var_v0_60 >> 4;
                    if (((temp_a1_10 > 0) & (temp_v1_43 > 0)) && ((temp_a2_7 > 0) & (temp_a3_7 > 0)) && (clippedDepth < D_801C55B0)) {
                        u8 firstVertexRed;

                        sp7E = PROJECTED_SLOT_4CAA0(sp74, 0);
                        sp86 = PROJECTED_SLOT_4CAA0(var_s1_6, -0x100);
                        sp96 = PROJECTED_SLOT_4CAA0(var_s1_6, -0x82);
                        sp9E = PROJECTED_SLOT_4CAA0(var_s1_6, -0x80);
                        spE6 = PROJECTED_SLOT_4CAA0(var_s1_6, -2);
                        spEE = PROJECTED_SLOT_4CAA0(var_s1_6, 0);
                        spB6 = M2C_FIELD(D_801EA27C, u16 *, 0x34);
                        spBE = M2C_FIELD(D_801EA27C, u16 *, 0x36);
                        temp_t2_4 = M2C_FIELD(var_s0_5, u8 *, 7);
                        temp_t4_4 = M2C_FIELD(var_s0_5, u8 *, 8);
                        sp23E = (u16) M2C_FIELD(var_s0_5, u8 *, 0x20);
                        firstVertexRed = M2C_FIELD(var_s0_5, u8 *, -3);
                        spAE = (u16) M2C_FIELD(var_s0_5, u8 *, 0x23);
                        spCE = (u16) M2C_FIELD(var_s0_5, u8 *, 0x29);
                        spD6 = (u16) M2C_FIELD(var_s0_5, u8 *, 0x2A);
                        spDE = (u16) M2C_FIELD(var_s0_5, u8 *, 0x2B);
                        spFE = (u16) M2C_FIELD(var_s0_5, u8 *, 0x25);
                        var_v1_15 = temp_t4_4 & 0xC0;
                        sp106 = (u16) M2C_FIELD(var_s0_5, u8 *, 0x26);
                        sp10E = (u16) M2C_FIELD(var_s0_5, u8 *, 0x27);
                        if (var_v1_15 < 0) {
                            var_v1_15 += 0xF;
                        }
                        var_a1_4 = temp_t2_4 & 0xC0;
                        if (var_a1_4 < 0) {
                            var_a1_4 += 0x3F;
                        }
                        sp23E = (sp23E & 0x3F) * 0x10;
                        temp_v1_44 = (var_v1_15 >> 4) + (var_a1_4 >> 6) + D_801BE0F8[M2C_FIELD(var_s0_5, u8 *, 0x2C) & 0x1F & 0xFF];
                        temp_a2_8 = temp_v1_44 * 8;
                        if (BUCKET_4CAA0(temp_a2_8).capacity < 2) {
                            temp_a0_22 = D_80099148;
                            BUCKET_4CAA0(temp_a2_8).capacity = 0x10;
                            D_80099148 = temp_a0_22 - 0x88;
                            if (BUCKET_4CAA0(temp_a2_8).cursor != 0) {
                                M2C_FIELD(temp_a0_22, s32 *, -8) = 0x06010000;
                                var_a3_4 = temp_a0_22 - 0x10;
                                M2C_FIELD(temp_a0_22, s32 *, -4) = (s32) (BUCKET_4CAA0(temp_a2_8).cursor + 8);
                            } else {
                                var_a3_4 = temp_a0_22 - 0x10;
                                M2C_FIELD(temp_a0_22, s32 *, -8) = 0xB8000000;
                                M2C_FIELD(temp_a0_22, s32 *, -4) = 0;
                            }
                        } else {
                            var_a3_4 = BUCKET_4CAA0(temp_a2_8).cursor;
                        }
                        if ((temp_v1_44 == D_80092E48) && ((previousCount = D_801BEB50) < 0x1D)) {
                            void *triCommand = D_801E1EF4;
                            temp_a1_11 = ((previousCount + 2) * 2) & 0xFF;
                            temp_a0_23 = ((previousCount + 1) << 9) & 0xFE00;
                            temp_a1_12 = previousCount + 4;
                            M2C_FIELD(triCommand, s32 *, 0) = (s32) ((temp_a1_11 << 0x10) | temp_a0_23 | ((previousCount * 2) & 0xFF) | 0xB1000000);
                            M2C_FIELD(triCommand, s32 *, 4) = (s32) (((((previousCount + 3) * 2) & 0xFF) << 0x10) | temp_a0_23 | temp_a1_11);
                            M2C_FIELD(var_a3_4, s32 *, 0) = (s32) ((((temp_a1_12 << 0xA) | ((temp_a1_12 * 0x10) - 1)) & 0xFFFF) | 0x04000000);
                            temp_v1_45 = temp_v1_44 * 8;
                            M2C_FIELD(var_a3_4, M2C_UNK **, 4) = (void *) D_801DDE30;
                            D_801E1EF4 = var_a3_4;
                            D_801BEB50 = temp_a1_12;
                            BUCKET_4CAA0(temp_v1_45).cursor = var_a3_4 - 8;
                            BUCKET_4CAA0(temp_v1_45).capacity = BUCKET_4CAA0(temp_v1_45).capacity - 1;
                        } else {
                            temp_a3_8 = var_a3_4 - 8;
                            M2C_FIELD(var_a3_4, M2C_UNK **, 4) = (void *)0x60204;
                            M2C_FIELD(var_a3_4, s32 *, 0) = 0xB1040200;
                            M2C_FIELD(temp_a3_8, s32 *, 0) = 0x0400103F;
                            temp_v1_46 = temp_v1_44 * 8;
                            M2C_FIELD(temp_a3_8, M2C_UNK **, 4) = (void *) D_8009B804;
                            D_801E1EF4 = temp_a3_8;
                            D_80092E48 = temp_v1_44;
                            D_801BEB50 = 4;
                            BUCKET_4CAA0(temp_v1_46).cursor = temp_a3_8 - 8;
                            D_801DDE30 = D_8009B804;
                            BUCKET_4CAA0(temp_v1_46).capacity = BUCKET_4CAA0(temp_v1_46).capacity - 2;
                        }
                        D_80092738 += 1;
                        M2C_FIELD(D_8009B804, u16 *, 0) = sp7E;
                        temp_a0_24 = D_8009B804;
                        M2C_FIELD(temp_a0_24, s16 *, 2) = (s16) -(s16) sp86;
                        M2C_FIELD(temp_a0_24, s16 *, 4) = (s16) -(s16) sp8E;
                        M2C_FIELD(temp_a0_24, s16 *, 8) = (s16) ((temp_t2_4 & 0x3F) * 0x10);
                        M2C_FIELD(temp_a0_24, s16 *, 0xA) = (s16) ((temp_t4_4 & 0x3F) * 0x10);
                        M2C_FIELD(temp_a0_24, s16 *, 0xC) = (s16) (M2C_FIELD(var_s0_5, u8 *, -2) + ((s32) (firstVertexRed << 0x10) >> 8));
                        M2C_FIELD(temp_a0_24, s16 *, 0xE) = (s16) (sp117 + ((s32) (M2C_FIELD(var_s0_5, u8 *, -1) << 0x10) >> 8));
                        D_8009B804 = temp_a0_24 + 0x10;
                        M2C_FIELD(temp_a0_24, u16 *, 0x10) = sp96;
                        M2C_FIELD(temp_a0_24, s16 *, 0x12) = (s16) -(s16) sp9E;
                        M2C_FIELD(temp_a0_24, s16 *, 0x14) = (s16) -(s16) spA6;
                        M2C_FIELD(temp_a0_24, s16 *, 0x18) = (s16) ((M2C_FIELD(var_s0_5, u8 *, 0xF) & 0x3F) * 0x10);
                        M2C_FIELD(temp_a0_24, s16 *, 0x1A) = (s16) ((M2C_FIELD(var_s0_5, u8 *, 0x10) & 0x3F) * 0x10);
                        M2C_FIELD(temp_a0_24, s16 *, 0x1C) = (s16) (M2C_FIELD(var_s0_5, u8 *, 0x22) + ((s32) (M2C_FIELD(var_s0_5, u8 *, 0x21) << 0x10) >> 8));
                        M2C_FIELD(temp_a0_24, s16 *, 0x1E) = (s16) (sp11F + ((s32) (spAE << 0x10) >> 8));
                        D_8009B804 = temp_a0_24 + 0x20;
                        M2C_FIELD(temp_a0_24, u16 *, 0x20) = spB6;
                        M2C_FIELD(temp_a0_24, s16 *, 0x22) = (s16) -(s16) spBE;
                        M2C_FIELD(temp_a0_24, s16 *, 0x24) = (s16) -(s16) spC6;
                        M2C_FIELD(temp_a0_24, s16 *, 0x28) = (s16) ((M2C_FIELD(var_s0_5, u8 *, 0x1F) & 0x3F) * 0x10);
                        M2C_FIELD(temp_a0_24, u16 *, 0x2A) = sp23E;
                        M2C_FIELD(temp_a0_24, s16 *, 0x2C) = (s16) (spD6 + ((s32) (spCE << 0x10) >> 8));
                        M2C_FIELD(temp_a0_24, s16 *, 0x2E) = (s16) (sp127 + ((s32) (spDE << 0x10) >> 8));
                        D_8009B804 = temp_a0_24 + 0x30;
                        M2C_FIELD(temp_a0_24, u16 *, 0x30) = spE6;
                        M2C_FIELD(temp_a0_24, s16 *, 0x32) = (s16) -(s16) spEE;
                        M2C_FIELD(temp_a0_24, s16 *, 0x34) = (s16) -(s16) spF6;
                        M2C_FIELD(temp_a0_24, s16 *, 0x38) = (s16) ((M2C_FIELD(var_s0_5, u8 *, 0x17) & 0x3F) * 0x10);
                        M2C_FIELD(temp_a0_24, s16 *, 0x3A) = (s16) ((M2C_FIELD(var_s0_5, u8 *, 0x18) & 0x3F) * 0x10);
                        M2C_FIELD(temp_a0_24, s16 *, 0x3C) = (s16) (sp106 + ((s32) (spFE << 0x10) >> 8));
                        M2C_FIELD(temp_a0_24, s16 *, 0x3E) = (s16) (sp12F + ((s32) (sp10E << 0x10) >> 8));
                        D_8009B804 = temp_a0_24 + 0x40;
                    }
                    var_s0_5 += 0x30;
                    sp74 += 8;
                    var_s1_6 += 8;
                } while (*var_s0_5 != 0);
            }
        } else if (M2C_FIELD(sp54, u8 *, 3) != 0) {
            var_s0_6 = sp54 + 3;
            var_t5_3 = &D_801DCB88;
            var_s1_7 = sp74 + 0x102;
            do {
                s32 clippedDepth;

                sp230 = var_t5_3;
                func_800151C0(D_80092E50[(((u32) M2C_FIELD(MODEL_BACKING_AT_4CAA0(M2C_FIELD(sp44, s16 *, 0x30) + M2C_FIELD(var_s0_6, s16 *, 0x19)), u16 *, 2) / 100U) & 0xFFFF)] + 0x34);
                func_80015234(D_80092E50[(((u32) M2C_FIELD(MODEL_BACKING_AT_4CAA0(M2C_FIELD(sp44, s16 *, 0x30) + M2C_FIELD(var_s0_6, s16 *, 0x19)), u16 *, 2) / 100U) & 0xFFFF)] + 0x34);
                temp_v0_55 = MODEL_BACKING_AT_4CAA0(M2C_FIELD(sp44, s16 *, 0x30) + M2C_FIELD(var_s0_6, s16 *, 0x19)) + ((M2C_FIELD(var_s0_6, s16 *, 0x1B) * 8) + 4);
                sp5C = temp_v0_55;
                vertexInput.words = *(const PackedWords_4CAA0 *)((const u8 *)temp_v0_55 + 0);
                var_v0_61 = (M2C_FIELD(var_t5_3, s32 *, 0) * vertexInput.coordinates.x) + (M2C_FIELD(var_t5_3, s32 *, 4) * vertexInput.coordinates.y) + (M2C_FIELD(var_t5_3, s32 *, 8) * vertexInput.coordinates.z);
                if (var_v0_61 < 0) {
                    var_v0_61 += 0xFFF;
                }
                projectedVertex.coordinates.x = (var_v0_61 >> 0xC) + M2C_FIELD(var_t5_3, s32 *, 0x30);
                var_v0_62 = (M2C_FIELD(var_t5_3, s32 *, 0x10) * vertexInput.coordinates.x) + (M2C_FIELD(var_t5_3, s32 *, 0x14) * vertexInput.coordinates.y) + (M2C_FIELD(var_t5_3, s32 *, 0x18) * vertexInput.coordinates.z);
                if (var_v0_62 < 0) {
                    var_v0_62 += 0xFFF;
                }
                projectedVertex.coordinates.y = (var_v0_62 >> 0xC) + M2C_FIELD(var_t5_3, s32 *, 0x34);
                var_v0_63 = (M2C_FIELD(var_t5_3, s32 *, 0x20) * vertexInput.coordinates.x) + (M2C_FIELD(var_t5_3, s32 *, 0x24) * vertexInput.coordinates.y) + (M2C_FIELD(var_t5_3, s32 *, 0x28) * vertexInput.coordinates.z);
                if (var_v0_63 < 0) {
                    var_v0_63 += 0xFFF;
                }
                projectedVertex.coordinates.z = (var_v0_63 >> 0xC) + M2C_FIELD(var_t5_3, s32 *, 0x38);
                vertexInput.representation = projectedVertex.representation;
                M2C_FIELD(D_801EA27C, u16 *, 0x34) = (u16) vertexInput.coordinates.x;
                M2C_FIELD(D_801EA27C, u16 *, 0x36) = (u16) vertexInput.coordinates.y;
                M2C_FIELD(D_801EA27C, u16 *, 0x38) = (u16) vertexInput.coordinates.z;
                sp8E = PROJECTED_SLOT_4CAA0(var_s1_7, -0xFE);
                spA6 = PROJECTED_SLOT_4CAA0(var_s1_7, -0x7E);
                spC6 = M2C_FIELD(D_801EA27C, u16 *, 0x38);
                spF6 = PROJECTED_SLOT_4CAA0(var_s1_7, 2);
                temp_a1_13 = (s16) PROJECTED_SLOT_4CAA0(var_s1_7, -0xFE);
                temp_v1_47 = (s16) PROJECTED_SLOT_4CAA0(var_s1_7, -0x7E);
                temp_a2_9 = (s16) M2C_FIELD(D_801EA27C, u16 *, 0x38);
                temp_a3_9 = (s16) PROJECTED_SLOT_4CAA0(var_s1_7, 2);
                var_v0_64 = temp_a1_13 + temp_v1_47 + temp_a2_9 + temp_a3_9;
                if (var_v0_64 < 0) {
                    var_v0_64 += 0xF;
                }
                clippedDepth = var_v0_64 >> 4;
                if (((temp_a1_13 > 0) & (temp_v1_47 > 0)) && ((temp_a2_9 > 0) & (temp_a3_9 > 0)) && (clippedDepth < D_801C55B0)) {
                    u8 firstVertexRed;

                    sp7E = PROJECTED_SLOT_4CAA0(sp74, 0);
                    sp86 = PROJECTED_SLOT_4CAA0(var_s1_7, -0x100);
                    sp96 = PROJECTED_SLOT_4CAA0(var_s1_7, -0x82);
                    sp9E = PROJECTED_SLOT_4CAA0(var_s1_7, -0x80);
                    spE6 = PROJECTED_SLOT_4CAA0(var_s1_7, -2);
                    spEE = PROJECTED_SLOT_4CAA0(var_s1_7, 0);
                    spB6 = M2C_FIELD(D_801EA27C, u16 *, 0x34);
                    spBE = M2C_FIELD(D_801EA27C, u16 *, 0x36);
                    temp_t2_5 = M2C_FIELD(var_s0_6, u8 *, 7);
                    temp_t4_5 = M2C_FIELD(var_s0_6, u8 *, 8);
                    sp23E = (u16) M2C_FIELD(var_s0_6, u8 *, 0x20);
                    firstVertexRed = M2C_FIELD(var_s0_6, u8 *, -3);
                    spAE = (u16) M2C_FIELD(var_s0_6, u8 *, 0x23);
                    spCE = (u16) M2C_FIELD(var_s0_6, u8 *, 0x29);
                    spD6 = (u16) M2C_FIELD(var_s0_6, u8 *, 0x2A);
                    spDE = (u16) M2C_FIELD(var_s0_6, u8 *, 0x2B);
                    spFE = (u16) M2C_FIELD(var_s0_6, u8 *, 0x25);
                    var_v1_16 = temp_t4_5 & 0xC0;
                    sp106 = (u16) M2C_FIELD(var_s0_6, u8 *, 0x26);
                    sp10E = (u16) M2C_FIELD(var_s0_6, u8 *, 0x27);
                    if (var_v1_16 < 0) {
                        var_v1_16 += 0xF;
                    }
                    var_a1_5 = temp_t2_5 & 0xC0;
                    if (var_a1_5 < 0) {
                        var_a1_5 += 0x3F;
                    }
                    sp23E = (sp23E & 0x3F) * 0x10;
                    temp_v1_48 = (var_v1_16 >> 4) + (var_a1_5 >> 6) + D_801BE0F8[M2C_FIELD(var_s0_6, u8 *, 0x2C) & 0x1F & 0xFF];
                    temp_a2_10 = temp_v1_48 * 8;
                    if (BUCKET_4CAA0(temp_a2_10).capacity < 2) {
                        temp_a0_25 = D_80099148;
                        BUCKET_4CAA0(temp_a2_10).capacity = 0x10;
                        D_80099148 = temp_a0_25 - 0x88;
                        if (BUCKET_4CAA0(temp_a2_10).cursor != 0) {
                            M2C_FIELD(temp_a0_25, s32 *, -8) = 0x06010000;
                            var_a3_5 = temp_a0_25 - 0x10;
                            M2C_FIELD(temp_a0_25, s32 *, -4) = (s32) (BUCKET_4CAA0(temp_a2_10).cursor + 8);
                        } else {
                            var_a3_5 = temp_a0_25 - 0x10;
                            M2C_FIELD(temp_a0_25, s32 *, -8) = 0xB8000000;
                            M2C_FIELD(temp_a0_25, s32 *, -4) = 0;
                        }
                    } else {
                        var_a3_5 = BUCKET_4CAA0(temp_a2_10).cursor;
                    }
                    if ((temp_v1_48 == D_80092E48) && ((previousCount = D_801BEB50) < 0x1D)) {
                        void *triCommand = D_801E1EF4;
                        temp_a1_14 = ((previousCount + 2) * 2) & 0xFF;
                        temp_a0_26 = ((previousCount + 1) << 9) & 0xFE00;
                        temp_a1_15 = previousCount + 4;
                        M2C_FIELD(triCommand, s32 *, 0) = (s32) ((temp_a1_14 << 0x10) | temp_a0_26 | ((previousCount * 2) & 0xFF) | 0xB1000000);
                        M2C_FIELD(triCommand, s32 *, 4) = (s32) (((((previousCount + 3) * 2) & 0xFF) << 0x10) | temp_a0_26 | temp_a1_14);
                        M2C_FIELD(var_a3_5, s32 *, 0) = (s32) ((((temp_a1_15 << 0xA) | ((temp_a1_15 * 0x10) - 1)) & 0xFFFF) | 0x04000000);
                        temp_v1_49 = temp_v1_48 * 8;
                        M2C_FIELD(var_a3_5, M2C_UNK **, 4) = (void *) D_801DDE30;
                        D_801E1EF4 = var_a3_5;
                        D_801BEB50 = temp_a1_15;
                        BUCKET_4CAA0(temp_v1_49).cursor = var_a3_5 - 8;
                        BUCKET_4CAA0(temp_v1_49).capacity = BUCKET_4CAA0(temp_v1_49).capacity - 1;
                    } else {
                        temp_a3_10 = var_a3_5 - 8;
                        M2C_FIELD(var_a3_5, M2C_UNK **, 4) = (void *)0x60204;
                        M2C_FIELD(var_a3_5, s32 *, 0) = 0xB1040200;
                        M2C_FIELD(temp_a3_10, s32 *, 0) = 0x0400103F;
                        temp_v1_50 = temp_v1_48 * 8;
                        M2C_FIELD(temp_a3_10, M2C_UNK **, 4) = (void *) D_8009B804;
                        D_801E1EF4 = temp_a3_10;
                        D_80092E48 = temp_v1_48;
                        D_801BEB50 = 4;
                        BUCKET_4CAA0(temp_v1_50).cursor = temp_a3_10 - 8;
                        D_801DDE30 = D_8009B804;
                        BUCKET_4CAA0(temp_v1_50).capacity = BUCKET_4CAA0(temp_v1_50).capacity - 2;
                    }
                    D_80092738 += 1;
                    M2C_FIELD(D_8009B804, u16 *, 0) = sp7E;
                    temp_a0_27 = D_8009B804;
                    M2C_FIELD(temp_a0_27, s16 *, 2) = (s16) -(s16) sp86;
                    M2C_FIELD(temp_a0_27, s16 *, 4) = (s16) -(s16) sp8E;
                    M2C_FIELD(temp_a0_27, s16 *, 8) = (s16) ((temp_t2_5 & 0x3F) * 0x10);
                    M2C_FIELD(temp_a0_27, s16 *, 0xA) = (s16) ((temp_t4_5 & 0x3F) * 0x10);
                    M2C_FIELD(temp_a0_27, s16 *, 0xC) = (s16) (M2C_FIELD(var_s0_6, u8 *, -2) + ((s32) (firstVertexRed << 0x10) >> 8));
                    M2C_FIELD(temp_a0_27, s16 *, 0xE) = (s16) (sp117 + ((s32) (M2C_FIELD(var_s0_6, u8 *, -1) << 0x10) >> 8));
                    D_8009B804 = temp_a0_27 + 0x10;
                    M2C_FIELD(temp_a0_27, u16 *, 0x10) = sp96;
                    M2C_FIELD(temp_a0_27, s16 *, 0x12) = (s16) -(s16) sp9E;
                    M2C_FIELD(temp_a0_27, s16 *, 0x14) = (s16) -(s16) spA6;
                    M2C_FIELD(temp_a0_27, s16 *, 0x18) = (s16) ((M2C_FIELD(var_s0_6, u8 *, 0xF) & 0x3F) * 0x10);
                    M2C_FIELD(temp_a0_27, s16 *, 0x1A) = (s16) ((M2C_FIELD(var_s0_6, u8 *, 0x10) & 0x3F) * 0x10);
                    M2C_FIELD(temp_a0_27, s16 *, 0x1C) = (s16) (M2C_FIELD(var_s0_6, u8 *, 0x22) + ((s32) (M2C_FIELD(var_s0_6, u8 *, 0x21) << 0x10) >> 8));
                    M2C_FIELD(temp_a0_27, s16 *, 0x1E) = (s16) (sp11F + ((s32) (spAE << 0x10) >> 8));
                    D_8009B804 = temp_a0_27 + 0x20;
                    M2C_FIELD(temp_a0_27, u16 *, 0x20) = spB6;
                    M2C_FIELD(temp_a0_27, s16 *, 0x22) = (s16) -(s16) spBE;
                    M2C_FIELD(temp_a0_27, s16 *, 0x24) = (s16) -(s16) spC6;
                    M2C_FIELD(temp_a0_27, s16 *, 0x28) = (s16) ((M2C_FIELD(var_s0_6, u8 *, 0x1F) & 0x3F) * 0x10);
                    M2C_FIELD(temp_a0_27, u16 *, 0x2A) = sp23E;
                    M2C_FIELD(temp_a0_27, s16 *, 0x2C) = (s16) (spD6 + ((s32) (spCE << 0x10) >> 8));
                    M2C_FIELD(temp_a0_27, s16 *, 0x2E) = (s16) (sp127 + ((s32) (spDE << 0x10) >> 8));
                    D_8009B804 = temp_a0_27 + 0x30;
                    M2C_FIELD(temp_a0_27, u16 *, 0x30) = spE6;
                    M2C_FIELD(temp_a0_27, s16 *, 0x32) = (s16) -(s16) spEE;
                    M2C_FIELD(temp_a0_27, s16 *, 0x34) = (s16) -(s16) spF6;
                    M2C_FIELD(temp_a0_27, s16 *, 0x38) = (s16) ((M2C_FIELD(var_s0_6, u8 *, 0x17) & 0x3F) * 0x10);
                    M2C_FIELD(temp_a0_27, s16 *, 0x3A) = (s16) ((M2C_FIELD(var_s0_6, u8 *, 0x18) & 0x3F) * 0x10);
                    M2C_FIELD(temp_a0_27, s16 *, 0x3C) = (s16) (sp106 + ((s32) (spFE << 0x10) >> 8));
                    M2C_FIELD(temp_a0_27, s16 *, 0x3E) = (s16) (sp12F + ((s32) (sp10E << 0x10) >> 8));
                    D_8009B804 = temp_a0_27 + 0x40;
                }
                var_s0_6 += 0x30;
                sp74 += 8;
                var_s1_7 += 8;
            } while (*var_s0_6 != 0);
        }
    }
}
