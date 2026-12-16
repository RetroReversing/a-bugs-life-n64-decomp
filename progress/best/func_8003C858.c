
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
#define M2C_UNALIGNED32(x) (*(s32 *)&(x))

s32 func_800483A0(s32);
M2C_UNK func_800161A8(s32 *, s32 *);
M2C_UNK func_800639E0(void *, s32);
s32 func_80063BA0();
extern u8 D_80091F28;
extern s32 D_80092354;
extern u8 D_80092724;
extern s32 D_80092738;
extern s16 D_80092E48;
extern void *D_80099148;
typedef struct {
    void *packet;
    s32 remaining;
} DrawBucket;
extern DrawBucket D_800996C0[];
typedef struct {
    s16 x, y, z;
    u16 flag;
    s16 s, t, rg, ba;
} OutputVertex;
extern OutputVertex *D_8009B804;
extern void *D_8009B808;
extern s32 D_8009C0A0;
extern u16 *D_801BE0F8;
extern s32 D_801BEB50;
extern u16 D_801BEBA0[];
extern s32 D_801C4A94;
extern s32 D_801C55B0;
typedef struct {
    s32 rotation[3][4];
    s32 translation[3];
} RenderMatrix;
extern RenderMatrix D_801DCB88;
extern s32 D_801DD008;
extern void *D_801DDE30;
typedef struct { u32 w0, w1; } DrawPacket;
#define PACKET_WRITE(p, a, b) { DrawPacket *command = (DrawPacket *)(p); command->w0 = (a); command->w1 = (b); }
#define PACKET_TWO_TRIANGLES(p, a, b, c, d, e, f) PACKET_WRITE(p, 0xB1000000 | (((((a) * 2) & 0xFF) << 16) | ((((b) * 2) & 0xFF) << 8) | (((c) * 2) & 0xFF)), ((((d) * 2) & 0xFF) << 16) | ((((e) * 2) & 0xFF) << 8) | (((f) * 2) & 0xFF))
static __inline__ DrawPacket *nextRenderPacket(DrawPacket **cursor) { return (*cursor)--; }
extern void *D_801E1EF4;
extern s32 D_801EA274;
extern void *D_801EA27C;
typedef union { s32 packed; struct { s16 left, top; } parts; } ScreenCoordinates;
typedef struct { s16 zero, x, y, z; ScreenCoordinates screen; } DrawVertex;
extern DrawVertex *D_801ECDC8;
extern DrawVertex *D_801ECDCC;
extern DrawVertex *D_801ECDD4;
extern DrawVertex *D_801ECDD8;
extern s32 D_801ECDF4;
extern ScreenCoordinates D_802FD008;

typedef union { struct { u16 indices[3], texture[3]; } fields; u16 encoded[6]; } MeshFace3;
typedef struct { u16 indices[4], texture[4]; } MeshFace4;

struct ShortVecC858 { s16 x, y, z, pad; };
static __inline__ struct ShortVecC858 projectRotated(RenderMatrix *matrix, struct ShortVecC858 position) {
struct ShortVecC858 transformed;
s32 dotX, dotY, dotZ;
dotX = (matrix->rotation[0][0] * position.x) + (matrix->rotation[0][1] * position.y) + (matrix->rotation[0][2] * position.z);
if (dotX < 0) {
dotX += 0xFFF;
}
transformed.x = (dotX >> 0xC) + matrix->translation[0];
dotY = (matrix->rotation[1][0] * position.x) + (matrix->rotation[1][1] * position.y) + (matrix->rotation[1][2] * position.z);
if (dotY < 0) {
dotY += 0xFFF;
}
transformed.y = (dotY >> 0xC) + matrix->translation[1];
dotZ = (matrix->rotation[2][0] * position.x) + (matrix->rotation[2][1] * position.y) + (matrix->rotation[2][2] * position.z);
if (dotZ < 0) {
dotZ += 0xFFF;
}
transformed.z = (dotZ >> 0xC) + matrix->translation[2];
return transformed;
}
struct LongVecC858 { s32 x, y, z; };
static __inline__ void projectRelative(struct LongVecC858 *workVector, const struct LongVecC858 *camera) {
    workVector->z = 0;
    workVector->x -= camera->x;
    workVector->y -= camera->y;
}

static __inline__ s32 calculateProjectionScale(const struct LongVecC858 *camera, s32 depth) {
    return func_800483A0(((depth - camera->z) + 0x1068) * 2);
}

static __inline__ s16 normalizeVertexHalfword(s32 value) {
value = (s32)((u32)value << 16);
value >>= 16;
return value;
}

static __inline__ void writeSecondNativePayload(s16 *baOut, s16 *rgOut, u16 baHigh, u8 baLow, u16 rgHigh, u16 rgLow) {
*rgOut = (s16) (((s32) (rgHigh << 0x10) >> 8) + rgLow);
*baOut = (s16) (((s32) (baHigh << 0x10) >> 8) + baLow);
}
static __inline__ void writeNativeQuadVertexTail(OutputVertex *out, s16 s, s16 t, u16 red, u16 green, u16 blue, u8 alpha, s16 z) {
    out->s = s;
    out->t = t;
    out->rg = (s16) (((s32)((u32)red << 16) >> 8) + green);
    out->ba = (s16) (((s32)((u32)blue << 16) >> 8) + alpha);
    out->z = z;
}
static __inline__ void writeNativeQuadVertexTail_(OutputVertex *out, s16 s, s16 t, u16 red, u16 green, u16 blue, u8 alpha, s16 z) {
    out->s = s;
    out->t = t;
    out->rg = (s16) (((s32)((u32)red << 16) >> 8) + green);
    out->ba = (s16) (((s32)((u32)blue << 16) >> 8) + alpha);
    out->z = z;
}
static __inline__ u16 scaleProjectedShadeHalfword(s16 component, s32 scale) {
    s32 scaled = (s32)(component * scale) / 4096;
    if (scaled >= 0x100) {
        scaled = 0xFF;
    }
    return (u16)scaled;
}
void func_8003C858(s32 *arg0, void *arg1) {
s16 secondVertexT;
u16 temp_s6;
u16 temp_s6_1;
s16 textureOffset;
s16 thirdVertexT;
struct LongVecC858 relative;
struct LongVecC858 *projectionVector;
s16 negativeOutputDepth;
struct { struct ShortVecC858 input; u8 reserved_28[0x50]; struct ShortVecC858 position; struct ShortVecC858 transformed; u8 reserved_88[0x4]; const struct LongVecC858 * sp8C; } projectionScratch;
s16 sharedFirstNativeS;
u16 sharedFirstNativeT;
s16 uv_s0;
s16 uv_t0;
s16 secondVertexS;
s16 faceUV6;
s16 thirdVertexS;
u16 spC6;
s16 temp_v1_5;
s16 var_t2;
s16 temp_v1_12;
s16 var_t2_2;
s16 temp_v1_19;
s16 var_t2_3;
s16 temp_a1_23;
s16 temp_t0_4;
s16 uv_tri_t0;
s16 uv_tri_s1_1;
s16 uv_tri_s1_2;
s16 uv_t2;
s16 thirdShadeBlue;
s16 temp_a1_26;
s16 temp_a1_28;
s16 temp_t0_6;
s16 temp_a1_31;

s16 uv_o0;
s16 uv_p0;
s16 uv_o2;
s16 uv_p1;
s16 uv_o4;
u16 spCE;
s16 uv_o6;
s16 uv_o7;
s16 uv_p3;
u16 spD6;
s16 uv_o1;
u16 spDE;
s16 temp_t1_3;
s16 activePaletteBucket;
s16 uv_p6;
s16 uv_p7;
s16 temp_t1_6;
s16 temp_t1_9;
s16 temp_a1_57;
s16 temp_t0_20;
s16 faceUV1;
s16 temp_a3_14;
s16 faceUV7;
s16 temp_a1_63;
s16 temp_t0_25;
s16 temp_a3_17;
s32 temp_v0;
s32 temp_a0_2;
s32 temp_a2;
u8 *var_s4;
s32 temp_a1;
s16 *temp_s5_2;
s16 temp_t9;
s16 var_v0_9;
s32 temp_a0;
s32 temp_a0_16;
s32 temp_a0_24;
s32 temp_a0_48;
s32 temp_a0_60;
s32 temp_a0_72;
s32 temp_a0_8;
s32 temp_a1_14;
s32 temp_a1_21;
s32 temp_a1_39;
s32 temp_a1_47;
s32 temp_a1_55;
s32 temp_a1_7;
s32 temp_v0_10;
s32 temp_v0_11;
s32 temp_v0_25;
s32 temp_v0_26;
s32 temp_v0_27;
s32 temp_v0_28;
s32 temp_v0_42;
s32 temp_v0_43;
s32 temp_v0_44;
s32 temp_v0_45;
s32 temp_v0_60;
s32 temp_v0_61;
s32 temp_v0_62;
s32 temp_v0_73;
s32 temp_v0_74;
s32 temp_v0_75;
s32 temp_v0_8;
s32 temp_v0_9;
s32 var_v0_10;
s32 var_v0_11;
s32 var_v0_7;
s32 var_v0_8;
u32 temp_t9_2;
void *temp_t0;
void *temp_t0_10;
void *temp_t0_11;
void *temp_t0_13;
void *temp_t0_14;
void *temp_t0_15;
void *temp_t0_17;
void *temp_t0_18;
void *temp_t0_19;
void *temp_t0_22;
void *temp_t0_23;
void *temp_t0_24;
void *temp_t0_27;
void *temp_t0_28;
void *temp_t0_29;
void *temp_t0_2;
void *temp_t0_3;
void *temp_t0_5;
void *temp_t0_7;
void *temp_t0_9;
void *var_s1;
void *var_s1_2;
void *var_s1_3;
void *var_s1_4;
void *var_s1_5;
void *var_s1_6;
void *var_s1_7;
void *var_s1_8;
void *var_s1_9;
void *var_t1;
s32 temp_a0_3;
s32 temp_a1_2;
s32 temp_a3;
s32 temp_a2_2;
void *var_t0_20;
void *temp_a2_39;
s32 clip_min;
union { s32 *meshHeader; s32 faceDepth; } active;
s32 var_a0;
s32 var_v0;
s32 temp_v1;
s32 minimumDepth;
s32 faceDepthSelected;
struct { u8 value; } spE7Native;
void *var_v1_22;
void *var_t0_19;
u16 palettePhaseHalfword;
s32 temp_a1_6;
void *temp_v1_86;
s32 var_v1_3;
s32 var_a1;
void *var_a0_31;
void *var_t0_18;
s32 var_a0_3;
void *temp_v1_84;
s32 var_v1_4;
s32 var_v0_2;
s32 temp_a0_7;
s32 temp_a2_4;
s32 temp_v1_6;
s32 temp_v1_7;
s32 temp_t9_3;
s32 temp_a0_10;
s32 temp_a2_5;
s32 temp_a1_8;
s32 temp_a0_11;
s32 temp_a1_9;
s32 temp_a3_2;
s32 temp_a2_6;
s32 var_a0_4;
s32 var_v0_3;
s32 temp_v1_8;
s32 var_v0_76;
s32 var_v0_75;
s32 var_v0_74;
s32 temp_a1_13;
s32 var_v0_73;
s32 var_v0_72;
s32 var_v0_71;
s32 var_v1_5;
s32 var_v0_70;
s32 var_v0_69;
s32 var_v0_68;
s32 var_a1_2;
s32 var_a0_30;
s32 var_a0_6;
s32 var_v1_6;
s32 var_v0_4;
s32 temp_a0_15;
s32 temp_a2_8;
s32 temp_v1_13;
s32 temp_v1_14;
s32 temp_t9_4;
s32 temp_s5_5;
s32 temp_a0_18;
s32 temp_a2_9;
s32 temp_a1_15;
s32 temp_a0_19;
void *var_t0_17;
void *temp_a2_36;
s32 temp_a1_16;
s32 temp_a3_3;
s32 temp_a2_10;
s32 var_a0_7;
s32 var_v0_5;
s32 temp_v1_15;
s32 temp_a1_20;
void *var_v1_19;
void *var_t0_16;
s32 var_v1_7;
void *temp_v1_76;
s32 var_a1_3;
s32 var_a0_9;
void *var_a0_27;
void *var_t0_15;
s32 var_v1_8;
void *temp_v1_74;
s32 var_v0_6;
s32 temp_a0_23;
s32 temp_a2_12;
s32 temp_v1_20;
s32 temp_v1_21;
s32 temp_s5_6;
s32 temp_a0_26;
s32 temp_a1_22;
s32 temp_a0_27;
s32 temp_a3_4;
s32 var_a0_10;
s32 temp_v1_25;
s32 var_v1_9;
s32 var_a0_12;
s32 var_v1_10;
s32 var_v0_12;
s32 temp_a0_30;
s32 var_v0_67;
s32 var_v0_66;
s32 var_v0_65;
s32 temp_a2_14;
s32 var_v0_64;
s32 var_v0_63;
s32 var_v0_62;
s32 temp_v1_26;
s32 var_v0_61;
s32 var_v0_60;
s32 var_v0_59;
s32 temp_v1_27;
s32 var_a0_26;
s32 temp_t9_6;
s32 faceTextureSelector;
s32 temp_a0_32;
s32 temp_a1_27;
s32 temp_a0_33;
s32 temp_a3_5;
s32 var_a0_13;
s32 var_s0_10;
s32 temp_v1_31;
s32 var_v1_11;
s32 var_a0_15;
s32 var_v1_12;
void *var_t0_14;
void *temp_a2_33;
s32 var_v0_13;
s32 temp_a0_36;
s32 temp_a2_16;
s32 temp_v1_32;
s32 temp_v1_33;
s32 temp_t9_7;
s32 temp_s5_8;
s32 temp_a0_38;
s32 temp_a2_17;
s32 temp_a1_32;
s32 temp_a0_39;
s32 temp_a1_33;
void *var_v0_58;
void *var_t0_13;
s32 temp_a3_6;
void *temp_v1_66;
s32 temp_a2_18;
s32 var_a0_16;
void *var_v0_57;
void *var_t0_12;
s32 var_v0_14;
void *temp_v1_64;
s32 temp_v1_34;
s32 temp_v1_35;
s32 var_v0_15;
s32 var_v0_16;
s32 var_v0_17;
s32 temp_v1_36;
s32 var_v0_18;
s32 var_v0_19;
s32 var_v0_20;
s32 temp_v1_37;
s32 var_v0_21;
s32 var_v0_22;
s32 var_v0_23;
s32 temp_v1_38;
s32 var_v0_24;
s32 var_v0_25;
s32 var_v0_26;
s32 temp_t0_8;
s32 temp_v0_12;
s32 temp_v0_13;
s32 temp_v0_14;
s32 temp_v0_15;
s32 temp_v0_18;
s32 temp_v0_19;
s32 temp_v0_20;
s32 temp_v0_21;
s32 temp_v0_22;
s32 temp_v0_23;
struct { u8 value; } spEFNative;
s32 temp_a1_35;
s32 temp_a0_42;
s32 temp_v1_41;
s32 temp_a1_36;
s32 temp_a0_43;
s32 temp_a0_44;
u8 spF7;
s32 var_a0_23;
s32 temp_a1_38;
s32 var_v1_13;
s32 var_a1_4;
s32 var_a0_18;
s32 var_v1_14;
s32 temp_a0_47;
s32 temp_a2_22;
s32 temp_v1_44;
s32 temp_v1_45;
s32 temp_t9_8;
s32 temp_s5_9;
s32 temp_a0_50;
s32 temp_a2_23;
s32 temp_a1_40;
s32 temp_a0_51;
s32 temp_a1_41;
void *var_t0_11;
void *temp_a2_27;
s32 temp_a3_8;
s32 temp_a2_24;
s32 var_a0_19;
s32 var_v0_29;
s32 temp_v1_46;
s32 temp_v1_47;
s32 var_v0_30;
s32 var_v0_31;
s32 var_v0_32;
s32 temp_v1_48;
s32 var_v0_33;
s32 var_v0_34;
s32 var_v0_35;
void *var_v0_43;
void *var_t0_10;
s32 temp_v1_49;
void *temp_v1_54;
s32 var_v0_36;
s32 var_v0_37;
void *var_v0_42;
void *var_t0_9;
s32 var_v0_38;
void *temp_v1_52;
s32 temp_v1_50;
s32 var_v0_39;
s32 var_v0_40;
s32 var_v0_41;
s32 temp_v0_29;
s32 temp_v0_30;
s32 temp_v0_31;
s32 temp_v0_32;
s32 temp_v0_35;
s32 temp_v0_36;
s32 temp_v0_37;
s32 temp_v0_38;
s32 temp_v0_39;
s32 temp_v0_40;
s32 temp_a1_43;
s32 temp_a0_54;
s32 temp_v1_53;
s32 temp_a1_44;
s32 temp_a0_55;
s32 temp_a0_56;
s32 temp_a1_46;
s32 var_v1_15;
s32 var_a1_5;
s32 var_a0_21;
s32 var_v1_16;
s32 temp_a0_59;
s32 temp_a2_28;
s32 temp_v1_56;
s32 temp_v1_57;
s32 temp_t9_9;
s32 temp_s5_10;
s32 temp_a0_62;
s32 temp_a2_29;
s32 temp_a1_48;
s32 temp_a0_63;
s32 var_a0_20;
s32 temp_a1_49;
s32 temp_a3_10;
s32 temp_a2_30;
s32 var_a0_22;
s32 var_v0_44;
s32 temp_v1_58;
s32 temp_v1_59;
s32 var_v0_45;
s32 var_v0_46;
s32 var_v0_47;
s32 temp_v1_60;
s32 var_v0_48;
s32 var_v0_49;
s32 var_v0_50;
s32 temp_v1_61;
s32 var_v0_51;
void *var_t0_8;
void *temp_a2_21;
s32 var_v0_52;
s32 var_v0_53;
s32 temp_v1_62;
s32 var_v0_54;
s32 var_v0_55;
s32 var_v0_56;
s32 temp_v0_46;
s32 temp_v0_47;
s32 temp_v0_48;
s32 temp_v0_49;
void *var_v0_28;
void *var_t0_7;
s32 temp_v0_52;
void *temp_v1_42;
s32 temp_v0_53;
s32 temp_v0_54;
void *var_v0_27;
void *var_t0_6;
s32 temp_v0_55;
void *temp_v1_40;
s32 temp_v0_56;
s32 temp_v0_57;
s32 temp_a1_51;
s32 temp_a0_66;
s32 temp_v1_65;
s32 temp_a1_52;
s32 temp_a0_67;
s32 temp_a0_68;
s32 temp_a1_54;
s32 var_v1_17;
s32 var_a1_6;
s32 var_a0_24;
s32 var_v1_18;
s32 temp_a0_71;
s32 temp_a2_34;
s32 temp_v1_68;
s32 temp_v1_69;
s32 temp_t9_10;
s32 temp_a0_74;
s32 temp_a1_56;
s32 temp_v0_59;
s32 temp_a3_12;
s32 var_a0_25;
s32 temp_v1_70;
s32 temp_v1_71;
s32 temp_v1_72;
s32 temp_v0_63;
s32 temp_v0_64;
s32 temp_v0_65;
s32 temp_v0_66;
s32 temp_v0_69;
s32 temp_v0_70;
s32 temp_v0_71;
s32 faceUV2;
s32 var_a0_17;
s32 temp_a1_60;
s32 temp_a0_76;
s32 temp_v1_75;
s32 temp_a1_61;
s32 temp_a0_77;
s32 temp_a0_78;
s32 temp_v1_77;
s32 var_v1_20;
s32 var_a0_28;
s32 var_v1_21;
s32 temp_a0_80;
s32 temp_a2_37;
s32 temp_v1_78;
s32 temp_v1_79;
s32 temp_t9_11;
void *var_t0_5;
void *temp_a2_15;
s32 temp_a0_82;
s32 temp_a1_62;
s32 temp_a0_83;
s32 temp_a3_15;
s32 var_a0_29;
s32 temp_v1_80;
s32 temp_v1_81;
s32 temp_v1_82;
s32 temp_a1_65;
s32 temp_v0_76;
s32 temp_v0_77;
s32 temp_v0_78;
s32 temp_v0_79;
s32 var_a0_14;
s32 temp_v0_82;
s32 temp_v0_83;
s32 temp_v0_84;
s32 temp_a1_66;
s32 temp_a0_85;
s32 temp_v1_85;
s32 temp_a1_67;
s32 temp_a0_86;
s32 temp_a0_87;
s32 temp_v1_87;
s32 var_v1_23;
s32 var_a0_32;
s32 var_v1_24;
void *var_t0_4;
void *temp_a2_13;
s32 temp_a0_89;
s32 temp_a2_40;
s32 temp_v1_88;
s32 temp_v1_89;
s32 temp_t9_12;
s32 sp96;
u16 sp9E;
u16 spA6;
u16 spAE;
u16 spB6;
u16 spBE;
void *spFC;
s16 *sp104;
s32 sp10C;
s32 sp114;
s32 sp11C;
s32 sp124;
u16 faceTag;
u16 temp_v0_2;
s32 sp12C;
u16 temp_v1_2;
u16 temp_a0_4;
u16 temp_v1_3;
u16 temp_a0_5;
u16 baseFirstRed;
struct { u16 value; } nativeRedRecord;
u16 temp_a1_4;
s32 var_a0_11;
u16 temp_a0_6;
u16 sp166;
u16 temp_a1_5;
u16 temp_a1_3;
u16 sp15E;
u16 temp_v1_4;
u16 temp_v0_3;
u16 temp_v1_9;
void *var_t0_3;
void *temp_a2_11;
u16 temp_a0_13;
u16 temp_a1_11;
u16 temp_a0_14;
u16 temp_a1_12;
u16 temp_a1_10;
u16 temp_v1_11;
u16 temp_v0_4;
u16 temp_v1_16;
u16 temp_a0_20;
u16 temp_v1_17;
u16 temp_a0_21;
u16 temp_a1_18;
u16 temp_a0_22;
u16 temp_a1_19;
u16 temp_a1_17;
s32 sp13C;
s32 var_a0_8;
u16 temp_v1_18;
u16 temp_v0_5;
u16 temp_v1_22;
u16 temp_a0_28;
u16 temp_v1_23;
u16 temp_a1_25;
u16 temp_a1_24;
u16 nativePaletteNibble;
u16 temp_a0_29;
u16 temp_v1_24;
u16 spBEFaceShade;
u16 temp_v0_6;
u16 temp_v1_28;
u16 temp_a0_34;
u16 temp_v1_29;
u16 temp_a1_30;
void *var_t0_2;
void *temp_a2_7;
u16 temp_a1_29;
u16 temp_a0_35;
u16 temp_v1_30;
u16 temp_v0_7;
u16 temp_a0_40;
u16 temp_a1_34;
u16 temp_a0_41;
u16 temp_v1_39;
u16 temp_v1_43;
u16 temp_a1_37;
u16 temp_a0_46;
u16 temp_t1_2;
u16 temp_a2_20;
u16 temp_v0_24;
u16 temp_a0_52;
u16 temp_a1_42;
u16 temp_a0_53;
u16 temp_v1_51;
s32 var_a0_5;
u16 temp_v1_55;
u16 temp_a1_45;
u16 temp_a0_58;
u16 temp_t1_5;
u16 temp_a2_26;
u16 temp_v0_41;
u16 temp_a0_64;
u16 temp_a1_50;
u16 temp_a0_65;
u16 temp_v1_63;
u16 temp_v1_67;
u16 temp_a1_53;
u16 temp_a0_70;
u16 temp_t1_8;
u16 temp_a2_32;
u16 temp_v0_58;
void *var_t0;
void *temp_a2_3;
u16 temp_a1_58;
u16 temp_a0_75;
u16 temp_v1_73;
u16 temp_v0_72;
u16 temp_a1_64;
u16 temp_a0_84;
u16 temp_v1_83;
u32 var_v1_2;
u16 thirdShadeRed;
u32 temp_a2_19;
u32 temp_a3_7;
u32 temp_t1;
u32 temp_t2;
u32 spE7;
u32 temp_a2_25;
u32 temp_t1_4;
u32 temp_t2_2;
s32 var_a0_2;
u32 temp_a2_31;
u32 temp_a3_11;
u32 temp_t1_7;
u32 temp_t2_3;
u32 temp_a2_35;
u32 temp_a3_13;
u32 temp_t0_21;
u32 faceUV0;
u32 faceUV4;
u32 faceUV5;
u32 temp_a2_38;
u8 *var_v1;
void *temp_s5;


RenderMatrix *matrix;

u8 var_s7;
s16 spEF;



u8 *cacheFlags;

cacheFlags = &D_80091F28;
active.meshHeader = arg0;

projectionScratch.sp8C = (const struct LongVecC858 *)arg1;
D_80092724 += 1;
temp_s5 = (u8 *)active.meshHeader + 4;
spFC = temp_s5;
func_800639E0(spFC, *active.meshHeader);
temp_v0 = *active.meshHeader;
if (temp_v0 < 0) {
    s32 count = -temp_v0;
    sp104 = (s16 *)((u8 *)temp_s5 + count * 8);
    *active.meshHeader = count;
    sp124 = *sp104;
    ++sp104;
    var_s4 = (u8 *)sp104 + count * 6 - (((count & 1) * 2) - 2);
    sp114 = 0;
    if (count != 0) {
        var_v1 = &D_80091F28;
        do {
            *var_v1++ = 0;
            ++sp114;
        } while ((u32)sp114 < (u32)*active.meshHeader);
    }
    *active.meshHeader = -*active.meshHeader;
} else {
    var_s4 = (u8 *)spFC + temp_v0 * 8;
}
faceTag = *(u16 *)var_s4;
if ((s16)faceTag != -1) {
sp13C = 0x802FD000;
matrix = &D_801DCB88;
do {
var_v1_2 = faceTag & 0x1F;
switch (var_v1_2) {
case 4:
{
const u16 *faceWords;
temp_v0_2 = M2C_FIELD(var_s4, u16 *, 0);
sp114 = (u32)(M2C_FIELD(var_s4, s16 *, 2));
var_s4 += 4;
sp11C = temp_v0_2 & 0x60;
spDE = (temp_v0_2 >> 8) & 0x1F;
if (sp114 > 0) {
do {
faceWords = (const u16 *)var_s4 + 5;
temp_a0_2 = (faceWords[-2] & 0xFFF) * 0xC;
D_801ECDC8 = (DrawVertex *)(temp_a0_2 + sp13C);
temp_a2 = (faceWords[-3] & 0xFFF) * 0xC;
D_801ECDCC = (DrawVertex *)(temp_a2 + sp13C);
temp_a1 = (((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF) * 0xC;
D_801ECDD4 = (DrawVertex *)(temp_a1 + sp13C);
temp_a0_3 = (faceWords[-4] & 0xFFF) * 0xC;
D_801ECDD8 = (DrawVertex *)(temp_a0_3 + sp13C);
if (((((ScreenCoordinates *)(temp_a0_2 + (u8 *)0x802FD008))->parts.left < 0x141) || (((ScreenCoordinates *)(temp_a2 + (u8 *)0x802FD008))->parts.left < 0x141) || (((ScreenCoordinates *)(temp_a1 + (u8 *)0x802FD008))->parts.left < 0x141) || (((ScreenCoordinates *)(temp_a0_3 + (u8 *)0x802FD008))->parts.left < 0x141)) && ((D_801ECDC8->screen.parts.left >= 0) || (D_801ECDCC->screen.parts.left >= 0) || (D_801ECDD4->screen.parts.left >= 0) || (D_801ECDD8->screen.parts.left >= 0)) && ((D_801ECDC8->screen.parts.top < 0xF1) || (D_801ECDCC->screen.parts.top < 0xF1) || (D_801ECDD4->screen.parts.top < 0xF1) || (D_801ECDD8->screen.parts.top < 0xF1)) && ((D_801ECDC8->screen.parts.top >= 0) || (D_801ECDCC->screen.parts.top >= 0) || (D_801ECDD4->screen.parts.top >= 0) || (D_801ECDD8->screen.parts.top >= 0))) {
temp_a1_2 = D_801ECDC8->z;
temp_a3 = D_801ECDCC->z;
temp_a2_2 = D_801ECDD4->z;
sp10C = (s32) (temp_a1_2 + temp_a3 + temp_a2_2 + D_801ECDD8->z) / 16;
active.faceDepth = temp_a1_2;
var_a0 = temp_a3;
if (var_a0 < active.faceDepth) {
var_a0 = active.faceDepth;
active.faceDepth = temp_a3;
}
if (var_a0 < temp_a2_2) {
var_a0 = temp_a2_2;
} else if (temp_a2_2 < active.faceDepth) {
active.faceDepth = temp_a2_2;
}
temp_v1 = D_801ECDD8->z;
if (var_a0 < temp_v1) {
var_a0 = temp_v1;
} else if (temp_v1 < active.faceDepth) {
active.faceDepth = temp_v1;
}
var_a0 = var_a0 >> 2;
active.faceDepth = active.faceDepth >> 2;
if (var_a0 >= 0x1771) {
active.faceDepth = var_a0;
}
if (active.faceDepth < -0x3E8) {
var_a0 = active.faceDepth;
}
if ((D_801DD008 < var_a0) && (active.faceDepth < D_801C55B0) && ((func_80063BA0(D_801ECDC8->screen.packed, D_801ECDCC->screen.packed, D_801ECDD4->screen.packed) > 0) || (func_80063BA0(D_801ECDCC->screen.packed, D_801ECDD8->screen.packed, D_801ECDD4->screen.packed) > 0))) {
s16 blueGreenBlue;
u8 *activeFogTable;
u16 rawThird;
u32 rawSecond;
temp_v1_2 = faceWords[2];
rawSecond = faceWords[1];
rawThird = faceWords[-1];
temp_a0_5 = M2C_FIELD((((faceWords[-2] & 0xFFF) * 8) + spFC), u16 *, 6);
secondVertexT = (u16) ((u32) (temp_a0_5 & 0xF800) >> 8);
temp_s6 = (u16) ((u32) (temp_a0_5 & 0x7E0) >> 3);
temp_a1_4 = M2C_FIELD((((faceWords[-3] & 0xFFF) * 8) + spFC), u16 *, 6);
sp9E = (temp_a0_5 & 0x1F) * 8;
secondVertexS = (u16) ((u32) (temp_a1_4 & 0xF800) >> 8);
thirdVertexT = (u16) ((u32) (temp_a1_4 & 0x7E0) >> 3);
temp_a0_6 = M2C_FIELD((((((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF) * 8) + spFC), u16 *, 6);
spCE = (temp_a1_4 & 0x1F) * 8;
temp_a1_5 = faceWords[-4];
temp_a1_3 = faceWords[0];
spB6 = ((u32) (temp_a0_6 & 0xF800) >> 8);
thirdVertexS = (u16) ((u32) (temp_a0_6 & 0x7E0) >> 3);
blueGreenBlue = (s16)((temp_a0_6 & 0x1F) << 3);
temp_v1_4 = M2C_FIELD((((temp_a1_5 & 0xFFF) * 8) + spFC), u16 *, 6);
spC6 = (u16) ((u32) (temp_v1_4 & 0xF800) >> 8);
sp15E = (u16) ((u32) (temp_v1_4 & 0x7E0) >> 3);
spD6 = (temp_v1_4 & 0x1F) * 8;
palettePhaseHalfword = (temp_a1_5 >> 0xC);
sharedFirstNativeS = ((temp_v1_2 >> 8) * 0x10);
sharedFirstNativeT = ((temp_v1_2 & 0xFF) * 0x10);
thirdShadeRed = ((rawSecond >> 8) * 0x10);
rawSecond %= 256;
nativeRedRecord.value = rawSecond * 0x10;
spAE = ((rawThird >> 8) * 0x10);
sp166 = ((rawThird & 0xFF) * 0x10);
spBE = (temp_a1_3 >> 8) * 0x10;
spA6 = (temp_a1_3 & 0xFF) * 0x10;
temp_v1_5 = (s16)(D_801BE0F8[spDE] + palettePhaseHalfword);
{
s32 faceFogCutoff = D_801C55B0 - 0xA0;
palettePhaseHalfword = faceFogCutoff < active.faceDepth;
var_t2 = temp_v1_5;
if ((palettePhaseHalfword || sp11C != 0x60) != 0) {
var_t2 = temp_v1_5 + D_80092354;
}
}
if (palettePhaseHalfword != 0) {
var_v1_3 = D_801ECDC8->z;
if (var_v1_3 < 0) {
var_v1_3 += 3;
}
var_a1 = D_801ECDCC->z;
{
s32 fogZ = (var_v1_3 >> 2) + 0x1000;
activeFogTable = (u8 *)D_8009C0A0;
spE7Native.value = activeFogTable[fogZ - D_801C55B0];
}
if (var_a1 < 0) {
var_a1 += 3;
}
var_a0_3 = D_801ECDD4->z;
{
s32 fogZ = (var_a1 >> 2) + 0x1000;
spEFNative.value = activeFogTable[fogZ - D_801C55B0];
}
if (var_a0_3 < 0) {
var_a0_3 += 3;
}
var_v1_4 = D_801ECDD8->z;
{
s32 fogZ = (var_a0_3 >> 2) + 0x1000;
{
var_s7 = activeFogTable[fogZ - D_801C55B0];
}
}
if (var_v1_4 < 0) {
var_v1_4 += 3;
}
{
s32 fogZ = (var_v1_4 >> 2) + 0x1000;
spF7 = activeFogTable[fogZ - D_801C55B0];
}
if (sp11C != 0x60) {
spE7Native.value = (u8) (spE7Native.value >> 1);
spF7 = (u8) (spF7 >> 1);
spEFNative.value = (u8) (spEFNative.value >> 1);
var_s7 = (u8) ((u32) (var_s7 & 0xFF) >> 1);
}
} else if (sp11C != 0x60) {
spF7 = 0xB0;
spEFNative.value = 0xB0;
var_s7 = 0xB0;
spE7Native.value = 0xB0;
}
var_v0_2 = var_t2 << 0x10;
temp_a0_7 = var_v0_2 >> 0xD;
if (((DrawBucket *)((u8 *)D_800996C0 + temp_a0_7))->remaining < 2) {
temp_a2_3 = D_80099148;
((DrawBucket *)((u8 *)D_800996C0 + temp_a0_7))->remaining = 0x10;
D_80099148 = temp_a2_3 - 0x88;
if (((DrawBucket *)((u8 *)D_800996C0 + temp_a0_7))->packet != 0) {
((DrawPacket *)temp_a2_3)[-1].w0 = (u32)(0x06010000);
var_t0 = temp_a2_3 - 0x10;
((DrawPacket *)temp_a2_3)[-1].w1 = (u32)((s32) (((DrawBucket *)((u8 *)D_800996C0 + temp_a0_7))->packet + 8));
} else {
var_t0 = temp_a2_3 - 0x10;
((DrawPacket *)temp_a2_3)[-1].w0 = (u32)(0xB8000000);
((DrawPacket *)temp_a2_3)[-1].w1 = (u32)(0);
}
} else {
var_t0 = ((DrawBucket *)((u8 *)D_800996C0 + temp_a0_7))->packet;
}
if (var_t2 == D_80092E48) {
if (D_801BEB50 < 0x1D) {
{
s32 vertexCount = D_801BEB50;
PACKET_TWO_TRIANGLES(D_801E1EF4, vertexCount + 2, vertexCount + 1, vertexCount, vertexCount + 3, vertexCount + 1, vertexCount + 2);
temp_a2_4 = D_801BEB50 + 4;
}
{
DrawPacket *appendPacket = (DrawPacket *)var_t0;
D_801E1EF4 = appendPacket;
var_t0 = appendPacket - 1;
appendPacket->w0 = (u32)((s32) ((((temp_a2_4 << 0xA) | ((temp_a2_4 * 0x10) - 1)) & 0xFFFF) | 0x04000000));
temp_v1_6 = var_t2;
appendPacket->w1 = (u32)((void *) D_801DDE30);
D_801BEB50 = temp_a2_4;
D_800996C0[temp_v1_6].packet = var_t0;
var_t0 = appendPacket;
}
D_800996C0[temp_v1_6].remaining = D_800996C0[temp_v1_6].remaining - 1;
} else {
goto block_75;
}
} else {
block_75:
{
DrawPacket *packetCursor = (DrawPacket *)var_t0;
{
DrawPacket *packet = (DrawPacket *)var_t0;
var_t0 = (DrawPacket *)var_t0 - 1;
packet->w0 = (u32)(0xB1040200);
packet->w1 = (u32)((void *)0x60204);
}
D_801E1EF4 = (DrawPacket *)var_t0;
{
DrawPacket *packet = (DrawPacket *)var_t0;
var_t0 = (DrawPacket *)var_t0 - 1;
packet->w0 = (u32)(0x0400103F);
temp_v1_7 = (s16)var_t2;
packet->w1 = (u32)((void *) D_8009B804);
}
D_80092E48 = var_t2;
D_801BEB50 = 4;
D_800996C0[temp_v1_7].packet = (DrawPacket *)var_t0;
var_t0 = packetCursor;
}
D_801DDE30 = D_8009B804;
D_800996C0[temp_v1_7].remaining = D_800996C0[temp_v1_7].remaining - 2;
}
D_80092738 += 1;
{
s32 nativeVertexZ;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDC8->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDC8->y;
nativeVertexZ = -(s32) (u16) D_801ECDC8->z;
D_8009B804->s = (s16) sharedFirstNativeS;
D_8009B804->t = (s16) sharedFirstNativeT;
{
s32 packedHigh = ((s32) (secondVertexT << 0x10) >> 8);
D_8009B804->rg = (s16) (packedHigh + temp_s6);
}
{
s32 packedHigh = ((s32) (sp9E << 0x10) >> 8);
D_8009B804->ba = (s16) (packedHigh + spE7Native.value);
}
D_8009B804->z = (s16) (nativeVertexZ);
D_8009B804++;
{
DrawVertex *nextScreenVertex;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDCC->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDCC->y;
nativeVertexZ = -(s32) (u16) D_801ECDCC->z;
D_8009B804->s = (s16) thirdShadeRed;
D_8009B804->t = (s16) nativeRedRecord.value;
nextScreenVertex = D_801ECDD4;
{
s32 packedHigh = ((s32) (secondVertexS << 0x10) >> 8);
D_8009B804->rg = (s16) (packedHigh + thirdVertexT);
}
{
s32 packedHigh = ((s32) (spCE << 0x10) >> 8);
D_8009B804->ba = (s16) (packedHigh + spEFNative.value);
}
D_8009B804->z = (s16) (nativeVertexZ);
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) nextScreenVertex->x;
D_8009B804->y = (s16) -(s16) (u16) nextScreenVertex->y;
secondVertexS = (s16) -(s32) (u16) nextScreenVertex->z;
*(s16 *)((u8 *)D_8009B804 + 8) = (s16) spAE;
D_8009B804->t = (s16) sp166;
{
s32 packedHigh = ((s32) ((u32)spB6 << 0x10) >> 8);
D_8009B804->rg = (s16) (packedHigh + thirdVertexS);
}
{
s32 packedHigh = ((s32) (blueGreenBlue << 0x10) >> 8);
D_8009B804->ba = (s16) (packedHigh + (var_s7 & 0xFF));
}
D_8009B804->z = (s16) (secondVertexS);
D_8009B804++;
}
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDD8->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDD8->y;
secondVertexT = (s16) -(s32) (u16) D_801ECDD8->z;
writeNativeQuadVertexTail(D_8009B804, spBE, spA6, spC6, sp15E, spD6, spF7, (s16) secondVertexT);
D_8009B804++;
}
}
}
var_s4 += 0x10;
temp_t9_3 = sp114 - 1;
sp114 = temp_t9_3;
} while ((s16) temp_t9_3 > 0);
}
}
break;
case 0:
{
s16 firstNativeS;
s32 faceLoopSeed;
const u16 *faceWords;
temp_v0_3 = M2C_FIELD(var_s4, u16 *, 0);
faceLoopSeed = M2C_FIELD(var_s4, s16 *, 2);
sp114 = (u32)faceLoopSeed;
var_s4 += 4;
sp11C = temp_v0_3 & 0x60;
spDE = (temp_v0_3 >> 8) & 0x1F;
if (faceLoopSeed > 0) {
do {
faceWords = (const u16 *)var_s4 + 5;
temp_a0_10 = (faceWords[-2] & 0xFFF) * 0xC;
D_801ECDC8 = (DrawVertex *)(temp_a0_10 + sp13C);
temp_a2_5 = (faceWords[-3] & 0xFFF) * 0xC;
D_801ECDCC = (DrawVertex *)(temp_a2_5 + sp13C);
temp_a1_8 = (((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF) * 0xC;
D_801ECDD4 = (DrawVertex *)(temp_a1_8 + sp13C);
temp_a0_11 = (faceWords[-4] & 0xFFF) * 0xC;
D_801ECDD8 = (DrawVertex *)(temp_a0_11 + sp13C);
if (((((ScreenCoordinates *)(temp_a0_10 + (u8 *)0x802FD008))->parts.left < 0x141) || (((ScreenCoordinates *)(temp_a2_5 + (u8 *)0x802FD008))->parts.left < 0x141) || (((ScreenCoordinates *)(temp_a1_8 + (u8 *)0x802FD008))->parts.left < 0x141) || (((ScreenCoordinates *)(temp_a0_11 + (u8 *)0x802FD008))->parts.left < 0x141)) && ((D_801ECDC8->screen.parts.left >= 0) || (D_801ECDCC->screen.parts.left >= 0) || (D_801ECDD4->screen.parts.left >= 0) || (D_801ECDD8->screen.parts.left >= 0)) && ((D_801ECDC8->screen.parts.top < 0xF1) || (D_801ECDCC->screen.parts.top < 0xF1) || (D_801ECDD4->screen.parts.top < 0xF1) || (D_801ECDD8->screen.parts.top < 0xF1)) && ((D_801ECDC8->screen.parts.top >= 0) || (D_801ECDCC->screen.parts.top >= 0) || (D_801ECDD4->screen.parts.top >= 0) || (D_801ECDD8->screen.parts.top >= 0))) {
temp_a1_9 = D_801ECDC8->z;
temp_a3_2 = D_801ECDCC->z;
temp_a2_6 = D_801ECDD4->z;
sp10C = (s32) (temp_a1_9 + temp_a3_2 + temp_a2_6 + D_801ECDD8->z) / 16;
active.faceDepth = temp_a1_9;
var_a0_4 = temp_a3_2;
if (var_a0_4 < active.faceDepth) {
var_a0_4 = active.faceDepth;
active.faceDepth = temp_a3_2;
}
if (var_a0_4 < temp_a2_6) {
var_a0_4 = temp_a2_6;
} else if (temp_a2_6 < active.faceDepth) {
active.faceDepth = temp_a2_6;
}
temp_v1_8 = D_801ECDD8->z;
if (var_a0_4 < temp_v1_8) {
var_a0_4 = temp_v1_8;
} else if (temp_v1_8 < active.faceDepth) {
active.faceDepth = temp_v1_8;
}
var_a0_4 = var_a0_4 >> 2;
minimumDepth = active.faceDepth >> 2;
if (var_a0_4 >= 0x1771) {
minimumDepth = var_a0_4;
}
if (minimumDepth < -0x3E8) {
var_a0_4 = minimumDepth;
}
if ((D_801DD008 < var_a0_4) && (minimumDepth < D_801C55B0) && ((func_80063BA0(D_801ECDC8->screen.packed, D_801ECDCC->screen.packed, D_801ECDD4->screen.packed) > 0) || (func_80063BA0(D_801ECDCC->screen.packed, D_801ECDD8->screen.packed, D_801ECDD4->screen.packed) > 0))) {
u8 *activeFogTable;
temp_v1_9 = faceWords[2];
temp_a0_4 = faceWords[1];
temp_v1_3 = faceWords[-1];
temp_a0_13 = M2C_FIELD((((faceWords[-2] & 0xFFF) * 8) + spFC), u16 *, 6);
secondVertexT = (u16) ((u32) (temp_a0_13 & 0xF800) >> 8);
temp_s6 = (u16) ((u32) (temp_a0_13 & 0x7E0) >> 3);
temp_a1_11 = M2C_FIELD((((faceWords[-3] & 0xFFF) * 8) + spFC), u16 *, 6);
spA6 = (temp_a0_13 & 0x1F) * 8;
spAE = (u16) ((u32) (temp_a1_11 & 0xF800) >> 8);
faceUV6 = (u16) ((u32) (temp_a1_11 & 0x7E0) >> 3);
temp_a0_14 = M2C_FIELD((((((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF) * 8) + spFC), u16 *, 6);
spCE = (temp_a1_11 & 0x1F) * 8;
temp_a1_12 = faceWords[-4];
temp_a1_10 = faceWords[0];
spB6 = ((u32) (temp_a0_14 & 0xF800) >> 8);
secondVertexS = (u16) ((u32) (temp_a0_14 & 0x7E0) >> 3);
thirdShadeBlue = (s16)((temp_a0_14 & 0x1F) << 3);
temp_v1_11 = M2C_FIELD((((temp_a1_12 & 0xFFF) * 8) + spFC), u16 *, 6);
spC6 = (u16) ((u32) (temp_v1_11 & 0xF800) >> 8);
thirdVertexT = (u16) ((u32) (temp_v1_11 & 0x7E0) >> 3);
spD6 = (temp_v1_11 & 0x1F) * 8;
temp_v1_12 = (temp_a1_12 >> 0xC);
firstNativeS = ((temp_v1_9 >> 8) * 0x10);
sharedFirstNativeT = ((temp_v1_9 & 0xFF) * 0x10);
thirdShadeRed = ((temp_a0_4 >> 8) * 0x10);
nativeRedRecord.value = ((temp_a0_4 & 0xFF) * 0x10);
sp166 = ((temp_v1_3 >> 8) * 0x10);
thirdVertexS = ((temp_v1_3 & 0xFF) * 0x10);
spBE = (temp_a1_10 >> 8) * 0x10;
sp15E = (temp_a1_10 & 0xFF) * 0x10;
temp_v1_12 += D_801BE0F8[spDE];
{
s32 faceFogCutoff = D_801C55B0 - 0xA0;
temp_a1_13 = faceFogCutoff < minimumDepth;
var_t2_2 = temp_v1_12;
if ((temp_a1_13 || sp11C != 0x60) != 0) {
var_t2_2 = temp_v1_12 + D_80092354;
}
}
if (temp_a1_13 != 0) {
var_v1_5 = D_801ECDC8->z;
if (var_v1_5 < 0) {
var_v1_5 += 3;
}
var_a1_2 = D_801ECDCC->z;
{
s32 fogZ = (var_v1_5 >> 2) + 0x1000;
activeFogTable = (u8 *)D_8009C0A0;
spE7Native.value = activeFogTable[fogZ - D_801C55B0];
}
if (var_a1_2 < 0) {
var_a1_2 += 3;
}
var_a0_6 = D_801ECDD4->z;
{
s32 fogZ = (var_a1_2 >> 2) + 0x1000;
spEFNative.value = activeFogTable[fogZ - D_801C55B0];
}
if (var_a0_6 < 0) {
var_a0_6 += 3;
}
var_v1_6 = D_801ECDD8->z;
{
s32 fogZ = (var_a0_6 >> 2) + 0x1000;
do {
var_s7 = activeFogTable[fogZ - D_801C55B0];
} while (0);
}
if (var_v1_6 < 0) {
var_v1_6 += 3;
}
{
s32 fogZ = (var_v1_6 >> 2) + 0x1000;
spF7 = activeFogTable[fogZ - D_801C55B0];
}
if (sp11C != 0x60) {
spE7Native.value = (u8) (spE7Native.value >> 1);
spF7 = (u8) (spF7 >> 1);
spEFNative.value = (u8) (spEFNative.value >> 1);
var_s7 = (u8) ((u32) (var_s7 & 0xFF) >> 1);
}
} else if (sp11C != 0x60) {
spF7 = 0xB0;
var_s7 = 0xB0;
spEFNative.value = 0xB0;
spE7Native.value = 0xB0;
}
var_v0_4 = var_t2_2 << 0x10;
temp_a0_15 = var_v0_4 >> 0xD;
if (((DrawBucket *)((u8 *)D_800996C0 + temp_a0_15))->remaining < 2) {
temp_a2_7 = D_80099148;
((DrawBucket *)((u8 *)D_800996C0 + temp_a0_15))->remaining = 0x10;
D_80099148 = temp_a2_7 - 0x88;
if (((DrawBucket *)((u8 *)D_800996C0 + temp_a0_15))->packet != 0) {
((DrawPacket *)temp_a2_7)[-1].w0 = (u32)(0x06010000);
var_t0_2 = temp_a2_7 - 0x10;
((DrawPacket *)temp_a2_7)[-1].w1 = (u32)((s32) (((DrawBucket *)((u8 *)D_800996C0 + temp_a0_15))->packet + 8));
} else {
var_t0_2 = temp_a2_7 - 0x10;
((DrawPacket *)temp_a2_7)[-1].w0 = (u32)(0xB8000000);
((DrawPacket *)temp_a2_7)[-1].w1 = (u32)(0);
}
} else {
var_t0_2 = ((DrawBucket *)((u8 *)D_800996C0 + temp_a0_15))->packet;
}
if (var_t2_2 == D_80092E48) {
if (D_801BEB50 < 0x1D) {
{
s32 vertexCount = D_801BEB50;
PACKET_TWO_TRIANGLES(D_801E1EF4, vertexCount + 2, vertexCount + 1, vertexCount, vertexCount + 3, vertexCount + 1, vertexCount + 2);
temp_a2_8 = D_801BEB50 + 4;
}
{
DrawPacket *packet = (DrawPacket *)var_t0_2;
D_801E1EF4 = packet;
var_t0_2 = packet - 1;
packet->w0 = (u32)((s32) ((((temp_a2_8 << 0xA) | ((temp_a2_8 * 0x10) - 1)) & 0xFFFF) | 0x04000000));
temp_v1_13 = var_t2_2;
packet->w1 = (u32)((void *) D_801DDE30);
D_801BEB50 = temp_a2_8;
D_800996C0[temp_v1_13].packet = var_t0_2;
var_t0_2 = packet;
}
D_800996C0[temp_v1_13].remaining = D_800996C0[temp_v1_13].remaining - 1;
} else {
goto block_142;
}
} else {
block_142:
{
DrawPacket *packetCursor = (DrawPacket *)var_t0_2;
{
DrawPacket *packet = (DrawPacket *)var_t0_2;
var_t0_2 = (DrawPacket *)var_t0_2 - 1;
packet->w0 = (u32)(0xB1040200);
packet->w1 = (u32)((void *)0x60204);
}
D_801E1EF4 = (DrawPacket *)var_t0_2;
{
DrawPacket *packet = (DrawPacket *)var_t0_2;
var_t0_2 = (DrawPacket *)var_t0_2 - 1;
packet->w0 = (u32)(0x0400103F);
temp_v1_14 = (s16)var_t2_2;
packet->w1 = (u32)((void *) D_8009B804);
}
D_80092E48 = var_t2_2;
D_801BEB50 = 4;
D_800996C0[temp_v1_14].packet = (DrawPacket *)var_t0_2;
var_t0_2 = packetCursor;
}
D_801DDE30 = D_8009B804;
D_800996C0[temp_v1_14].remaining = D_800996C0[temp_v1_14].remaining - 2;
}
D_80092738 += 1;
{
s32 nativeVertexZ;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDC8->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDC8->y;
nativeVertexZ = -(s32) (u16) D_801ECDC8->z;
D_8009B804->s = (s16) firstNativeS;
D_8009B804->t = (s16) sharedFirstNativeT;
{
s32 packedHigh = ((s32) (secondVertexT << 0x10) >> 8);
D_8009B804->rg = (s16) (packedHigh + temp_s6);
}
{
s32 packedHigh = ((s32) (spA6 << 0x10) >> 8);
D_8009B804->ba = (s16) (packedHigh + spE7Native.value);
}
D_8009B804->z = (s16) (nativeVertexZ);
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDCC->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDCC->y;
nativeVertexZ = -(s32) (u16) D_801ECDCC->z;
D_8009B804->s = (s16) thirdShadeRed;
D_8009B804->t = (s16) nativeRedRecord.value;
{
s32 packedHigh = ((s32) (spAE << 0x10) >> 8);
D_8009B804->rg = (s16) (packedHigh + faceUV6);
}
{
s32 packedHigh = ((s32) (spCE << 0x10) >> 8);
D_8009B804->ba = (s16) (packedHigh + spEFNative.value);
}
D_8009B804->z = (s16) (nativeVertexZ);
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDD4->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDD4->y;
nativeVertexZ = -(s32) (u16) D_801ECDD4->z;
*(s16 *)((u8 *)D_8009B804 + 8) = (s16) sp166;
{
s32 packedHigh = ((s32) ((u32)spB6 << 0x10) >> 8);
D_8009B804->rg = (s16) (packedHigh + secondVertexS);
}
D_8009B804->t = (s16) thirdVertexS;
{
s32 packedHigh = ((s32) (thirdShadeBlue << 0x10) >> 8);
D_8009B804->ba = (s16) (packedHigh + (var_s7 & 0xFF));
}
D_8009B804->z = (s16) (nativeVertexZ);
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDD8->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDD8->y;
nativeVertexZ = -(s32) (u16) D_801ECDD8->z;
writeNativeQuadVertexTail_(D_8009B804, spBE, sp15E, spC6, thirdVertexT, spD6, spF7, (s16) nativeVertexZ);
D_8009B804++;
}
}
}
var_s4 += 0x10;
temp_t9_4 = sp114 - 1;
sp114 = temp_t9_4;
} while (temp_t9_4 > 0);
}
}
break;
case 2:
case 6:
{
s16 firstNativeS;
u16 facePalette;
temp_v0_4 = M2C_FIELD(var_s4, u16 *, 0);
temp_s5_5 = M2C_FIELD(var_s4, s16 *, 2);
var_s4 += 4;
sp114 = (u32) temp_s5_5;
sp11C = temp_v0_4 & 0x60;
facePalette = (temp_v0_4 >> 8) & 0x1F;
if (temp_s5_5 > 0) {
textureOffset = facePalette * 2;
do {
temp_a0_18 = (((MeshFace4 *)var_s4)->indices[3] & 0xFFF) * 0xC;
D_801ECDC8 = (DrawVertex *)(temp_a0_18 + sp13C);
temp_a2_9 = (((MeshFace4 *)var_s4)->indices[2] & 0xFFF) * 0xC;
D_801ECDCC = (DrawVertex *)(temp_a2_9 + sp13C);
temp_a1_15 = (((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF) * 0xC;
D_801ECDD4 = (DrawVertex *)(temp_a1_15 + sp13C);
temp_a0_19 = (((MeshFace4 *)var_s4)->indices[1] & 0xFFF) * 0xC;
D_801ECDD8 = (DrawVertex *)(temp_a0_19 + sp13C);
if (((((ScreenCoordinates *)(temp_a0_18 + (u8 *)0x802FD008))->parts.left < 0x141) || (((ScreenCoordinates *)(temp_a2_9 + (u8 *)0x802FD008))->parts.left < 0x141) || (((ScreenCoordinates *)(temp_a1_15 + (u8 *)0x802FD008))->parts.left < 0x141) || (((ScreenCoordinates *)(temp_a0_19 + (u8 *)0x802FD008))->parts.left < 0x141)) && ((D_801ECDC8->screen.parts.left >= 0) || (D_801ECDCC->screen.parts.left >= 0) || (D_801ECDD4->screen.parts.left >= 0) || (D_801ECDD8->screen.parts.left >= 0)) && ((D_801ECDC8->screen.parts.top < 0xF1) || (D_801ECDCC->screen.parts.top < 0xF1) || (D_801ECDD4->screen.parts.top < 0xF1) || (D_801ECDD8->screen.parts.top < 0xF1)) && ((D_801ECDC8->screen.parts.top >= 0) || (D_801ECDCC->screen.parts.top >= 0) || (D_801ECDD4->screen.parts.top >= 0) || (D_801ECDD8->screen.parts.top >= 0))) {
temp_a1_16 = D_801ECDC8->z;
temp_a3_3 = D_801ECDCC->z;
temp_a2_10 = D_801ECDD4->z;
sp10C = (s32) (temp_a1_16 + temp_a3_3 + temp_a2_10 + D_801ECDD8->z) / 16;
active.faceDepth = temp_a1_16;
var_a0_7 = temp_a3_3;
if (var_a0_7 < active.faceDepth) {
var_a0_7 = active.faceDepth;
active.faceDepth = temp_a3_3;
}
if (var_a0_7 < temp_a2_10) {
var_a0_7 = temp_a2_10;
} else if (temp_a2_10 < active.faceDepth) {
active.faceDepth = temp_a2_10;
}
temp_v1_15 = D_801ECDD8->z;
if (var_a0_7 < temp_v1_15) {
var_a0_7 = temp_v1_15;
} else if (temp_v1_15 < active.faceDepth) {
active.faceDepth = temp_v1_15;
}
var_a0_7 = var_a0_7 >> 2;
active.faceDepth = active.faceDepth >> 2;
if (var_a0_7 >= 0x1771) {
active.faceDepth = var_a0_7;
}
if (active.faceDepth < -0x3E8) {
var_a0_7 = active.faceDepth;
}
if ((D_801DD008 < var_a0_7) && (active.faceDepth < D_801C55B0)) {
{
const u16 *nativeTexture = (const u16 *)var_s4 + 5;
temp_v1_16 = nativeTexture[2];
temp_a0_20 = nativeTexture[1];
firstNativeS = ((temp_v1_16 >> 8) * 0x10);
uv_t0 = ((temp_v1_16 & 0xFF) * 0x10);
thirdVertexS = ((temp_a0_20 >> 8) * 0x10);
temp_v1_17 = nativeTexture[-1];
spBE = ((temp_a0_20 & 0xFF) * 0x10);
secondVertexT = ((temp_v1_17 >> 8) * 0x10);
secondVertexS = ((temp_v1_17 & 0xFF) * 0x10);
temp_a0_21 = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[3] & 0xFFF) * 8) + spFC), u16 *, 6);
sp96 = (u16) ((u32) (temp_a0_21 & 0xF800) >> 8);
sp9E = (u16) ((u32) (temp_a0_21 & 0x7E0) >> 3);
temp_a1_18 = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[2] & 0xFFF) * 8) + spFC), u16 *, 6);
spA6 = (temp_a0_21 & 0x1F) * 8;
spAE = (u16) ((u32) (temp_a1_18 & 0xF800) >> 8);
spB6 = (u16) ((u32) (temp_a1_18 & 0x7E0) >> 3);
temp_a0_22 = M2C_FIELD((((((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF) * 8) + spFC), u16 *, 6);
faceUV6 = (temp_a1_18 & 0x1F) * 8;
temp_a1_19 = ((MeshFace4 *)var_s4)->indices[1];
temp_a1_17 = nativeTexture[0];
sp166 = (temp_a1_17 >> 8) * 0x10;
sp15E = (temp_a1_17 & 0xFF) * 0x10;
thirdShadeRed = (u32) (temp_a0_22 & 0xF800) >> 8;
thirdVertexT = (u16) ((u32) (temp_a0_22 & 0x7E0) >> 3);
thirdShadeBlue = ((temp_a0_22 & 0x1F) * 8);
temp_v1_18 = M2C_FIELD((((temp_a1_19 & 0xFFF) * 8) + spFC), u16 *, 6);
spC6 = (u16) ((u32) (temp_v1_18 & 0xF800) >> 8);
spCE = (u16) ((u32) (temp_v1_18 & 0x7E0) >> 3);
spD6 = (temp_v1_18 & 0x1F) * 8;
temp_v1_19 = (temp_a1_19 >> 0xC);
temp_v1_19 += *(u16 *)((u8 *)D_801BE0F8 + textureOffset);
{
s32 faceFogCutoff = D_801C55B0 - 0xA0;
temp_a1_20 = faceFogCutoff < active.faceDepth;
var_t2_3 = temp_v1_19;
if ((temp_a1_20 || sp11C != 0x60) != 0) {
var_t2_3 = temp_v1_19 + D_80092354;
}
}
if (temp_a1_20 != 0) {
var_v1_7 = D_801ECDC8->z;
if (var_v1_7 < 0) {
var_v1_7 += 3;
}
var_a1_3 = D_801ECDCC->z;
{
u8 *fogTable = (u8 *)D_8009C0A0;
s32 fogZ = (var_v1_7 >> 2) + 0x1000;
spE7Native.value = fogTable[fogZ - D_801C55B0];
}
if (var_a1_3 < 0) {
var_a1_3 += 3;
}
var_a0_9 = D_801ECDD4->z;
{
u8 *fogTable = (u8 *)D_8009C0A0;
s32 fogZ = (var_a1_3 >> 2) + 0x1000;
spEFNative.value = fogTable[fogZ - D_801C55B0];
}
if (var_a0_9 < 0) {
var_a0_9 += 3;
}
var_v1_8 = D_801ECDD8->z;
{
u8 *fogTable = (u8 *)D_8009C0A0;
s32 fogZ = (var_a0_9 >> 2) + 0x1000;
var_s7 = fogTable[fogZ - D_801C55B0];
}
if (var_v1_8 < 0) {
var_v1_8 += 3;
}
{
u8 *fogTable = (u8 *)D_8009C0A0;
s32 fogZ = (var_v1_8 >> 2) + 0x1000;
spF7 = fogTable[fogZ - D_801C55B0];
}
if (sp11C != 0x60) {
spE7Native.value = (u8) (spE7Native.value >> 1);
spF7 = (u8) (spF7 >> 1);
spEFNative.value = (u8) (spEFNative.value >> 1);
var_s7 = (u8) ((u32) (var_s7 & 0xFF) >> 1);
}
} else if (sp11C != 0x60) {
spF7 = 0xB0;
var_s7 = 0xB0;
spEFNative.value = 0xB0;
spE7Native.value = 0xB0;
}
var_v0_6 = var_t2_3 << 0x10;
temp_a0_23 = var_v0_6 >> 0xD;
if (((DrawBucket *)((u8 *)D_800996C0 + temp_a0_23))->remaining < 2) {
temp_a2_11 = D_80099148;
((DrawBucket *)((u8 *)D_800996C0 + temp_a0_23))->remaining = 0x10;
D_80099148 = temp_a2_11 - 0x88;
if (((DrawBucket *)((u8 *)D_800996C0 + temp_a0_23))->packet != 0) {
((DrawPacket *)temp_a2_11)[-1].w0 = (u32)(0x06010000);
var_t0_3 = temp_a2_11 - 0x10;
((DrawPacket *)temp_a2_11)[-1].w1 = (u32)((s32) (((DrawBucket *)((u8 *)D_800996C0 + temp_a0_23))->packet + 8));
} else {
var_t0_3 = temp_a2_11 - 0x10;
((DrawPacket *)temp_a2_11)[-1].w0 = (u32)(0xB8000000);
((DrawPacket *)temp_a2_11)[-1].w1 = (u32)(0);
}
} else {
var_t0_3 = ((DrawBucket *)((u8 *)D_800996C0 + temp_a0_23))->packet;
}
if (var_t2_3 == D_80092E48) {
if (D_801BEB50 < 0x1D) {
{
s32 vertexCount = D_801BEB50;
PACKET_TWO_TRIANGLES(D_801E1EF4, vertexCount + 2, vertexCount + 1, vertexCount, vertexCount + 3, vertexCount + 1, vertexCount + 2);
temp_a2_12 = D_801BEB50 + 4;
}
{
DrawPacket *packet = (DrawPacket *)var_t0_3;
D_801E1EF4 = packet;
var_t0_3 = packet - 1;
packet->w0 = (u32)((s32) ((((temp_a2_12 << 0xA) | ((temp_a2_12 * 0x10) - 1)) & 0xFFFF) | 0x04000000));
temp_v1_20 = var_t2_3;
packet->w1 = (u32)((void *) D_801DDE30);
D_801BEB50 = temp_a2_12;
D_800996C0[temp_v1_20].packet = var_t0_3;
var_t0_3 = packet;
}
D_800996C0[temp_v1_20].remaining = D_800996C0[temp_v1_20].remaining - 1;
} else {
goto block_207;
}
} else {
block_207:
{
DrawPacket *packetCursor = (DrawPacket *)var_t0_3;
{
DrawPacket *packet = (DrawPacket *)var_t0_3;
var_t0_3 = (DrawPacket *)var_t0_3 - 1;
packet->w0 = (u32)(0xB1040200);
packet->w1 = (u32)((void *)0x60204);
}
D_801E1EF4 = (DrawPacket *)var_t0_3;
{
DrawPacket *packet = (DrawPacket *)var_t0_3;
var_t0_3 = (DrawPacket *)var_t0_3 - 1;
packet->w0 = (u32)(0x0400103F);
temp_v1_21 = (s16)var_t2_3;
packet->w1 = (u32)((void *) D_8009B804);
}
D_80092E48 = var_t2_3;
D_801BEB50 = 4;
D_800996C0[temp_v1_21].packet = (DrawPacket *)var_t0_3;
var_t0_3 = packetCursor;
}
D_801DDE30 = D_8009B804;
D_800996C0[temp_v1_21].remaining = D_800996C0[temp_v1_21].remaining - 2;
}
D_80092738 += 1;
if ((((D_801ECDF4 == 3) | (D_801ECDF4 == 0x10)) != 0) && (sp11C != 0x60)) {
spE7Native.value = (u8)((spE7Native.value * (((s16) sp96 / 4) + 0xC0)) / 256);
spEFNative.value = (u8)((spEFNative.value * (((s16) spAE / 4) + 0xC0)) / 256);
var_s7 = (u8)(((var_s7 & 0xFF) * (((s16)thirdShadeRed / 4) + 0xC0)) / 256);
spF7 = (u8)((spF7 * (((s16) spC6 / 4) + 0xC0)) / 256);
}
{
s16 negativeZ;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDC8->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDC8->y;
negativeZ = (s16) -(s16) (u16) D_801ECDC8->z;
*(s16 *)((u8 *)D_8009B804 + 8) = (s16) firstNativeS;
D_8009B804->t = (s16) uv_t0;
{
s32 packedHigh = ((s32) (sp96 << 0x10) >> 8);
D_8009B804->rg = (s16) (packedHigh + sp9E);
}
{
s32 packedHigh = ((s32) (spA6 << 0x10) >> 8);
D_8009B804->ba = (s16) (packedHigh + spE7Native.value);
}
D_8009B804->z = negativeZ;
D_8009B804++;
}
{
s16 negativeZ;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDCC->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDCC->y;
negativeZ = (s16) -(s16) (u16) D_801ECDCC->z;
D_8009B804->s = (s16) thirdVertexS;
D_8009B804->t = (s16) spBE;
writeSecondNativePayload(&D_8009B804->ba, &D_8009B804->rg, faceUV6, spEFNative.value, spAE, spB6);
D_8009B804->z = negativeZ;
D_8009B804++;
}
{
s16 negativeZ;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDD4->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDD4->y;
negativeZ = (s16) -(s16) (u16) D_801ECDD4->z;
D_8009B804->z = negativeZ;
D_8009B804->t = (s16) secondVertexS;
*(s16 *)((u8 *)D_8009B804 + 8) = (s16) secondVertexT;
{
s32 packedHigh = ((s32) ((u32)thirdShadeRed << 0x10) >> 8);
D_8009B804->rg = (s16) (packedHigh + thirdVertexT);
}
{
s32 packedHigh = ((s32) (thirdShadeBlue << 0x10) >> 8);
D_8009B804->ba = (s16) (packedHigh + (var_s7 & 0xFF));
}
D_8009B804++;
}
{
s16 negativeZ;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDD8->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDD8->y;
negativeZ = (s16) -(s16) (u16) D_801ECDD8->z;
D_8009B804->s = (s16) sp166;
D_8009B804->t = sp15E;
{
s32 packedHigh = ((s32) (spC6 << 0x10) >> 8);
D_8009B804->rg = (s16) (packedHigh + spCE);
}
{
s32 packedHigh = ((s32) (spD6 << 0x10) >> 8);
D_8009B804->ba = (s16) (packedHigh + spF7);
}
D_8009B804->z = negativeZ;
D_8009B804++;
}
}
}
}
var_s4 += 0x10;
temp_s5_6 = sp114 - 1;
sp114 = temp_s5_6;
} while ((s16) temp_s5_6 > 0);
}
}
break;
case 1:
{
u16 sp96;
temp_v0_5 = M2C_FIELD(var_s4, u16 *, 0);
sp114 = (u32)(M2C_FIELD(var_s4, s16 *, 2));
var_s4 += 4;
sp11C = temp_v0_5 & 0x60;
spDE = (temp_v0_5 >> 8) & 0x1F;
if (sp114 > 0) {
do {
const u16 *faceTexture = ((const MeshFace3 *)var_s4)->encoded + 3;
temp_a0_26 = (faceTexture[-1] & 0xFFF) * 0xC;
D_801ECDC8 = (DrawVertex *)(temp_a0_26 + sp13C);
temp_a1_22 = (faceTexture[-2] & 0xFFF) * 0xC;
D_801ECDCC = (DrawVertex *)(temp_a1_22 + sp13C);
temp_a0_27 = (((s16)((MeshFace3 *)var_s4)->fields.indices[0]) & 0xFFF) * 0xC;
D_801ECDD4 = (DrawVertex *)(temp_a0_27 + sp13C);
if (((((ScreenCoordinates *)(temp_a0_26 + (u8 *)0x802FD008))->parts.left < 0x141) || (((ScreenCoordinates *)(temp_a1_22 + (u8 *)0x802FD008))->parts.left < 0x141) || (((ScreenCoordinates *)(temp_a0_27 + (u8 *)0x802FD008))->parts.left < 0x141)) && ((D_801ECDC8->screen.parts.left >= 0) || (D_801ECDCC->screen.parts.left >= 0) || (D_801ECDD4->screen.parts.left >= 0)) && ((D_801ECDC8->screen.parts.top < 0xF1) || (D_801ECDCC->screen.parts.top < 0xF1) || (D_801ECDD4->screen.parts.top < 0xF1)) && ((D_801ECDC8->screen.parts.top >= 0) || (D_801ECDCC->screen.parts.top >= 0) || (D_801ECDD4->screen.parts.top >= 0))) {
temp_a1_23 = D_801ECDC8->z;
temp_t0_4 = D_801ECDCC->z;
temp_a3_4 = D_801ECDD4->z;
sp10C = (temp_a1_23 + temp_t0_4 + temp_a3_4) / 12;
active.faceDepth = temp_a1_23;
var_a0_10 = temp_t0_4;
if (temp_t0_4 < temp_a1_23) {
var_a0_10 = temp_a1_23;
active.faceDepth = temp_t0_4;
}
if (var_a0_10 < temp_a3_4) {
var_a0_10 = temp_a3_4;
} else if (temp_a3_4 < active.faceDepth) {
active.faceDepth = temp_a3_4;
}
var_a0_10 = var_a0_10 >> 2;
minimumDepth = active.faceDepth >> 2;
if (var_a0_10 >= 0x1771) {
minimumDepth = var_a0_10;
}
if (minimumDepth < -0x3E8) {
var_a0_10 = minimumDepth;
}
if ((D_801DD008 < var_a0_10) && (minimumDepth < D_801C55B0) && (func_80063BA0(D_801ECDC8->screen.packed, D_801ECDCC->screen.packed, D_801ECDD4->screen.packed) > 0)) {
u16 paletteSelector;
temp_v1_22 = faceTexture[2];
uv_s0 = ((temp_v1_22 >> 8) * 0x10);
uv_tri_t0 = ((temp_v1_22 & 0xFF) * 0x10);
temp_a0_28 = faceTexture[1];
paletteSelector = spDE;
temp_v1_23 = M2C_FIELD((((faceTexture[-1] & 0xFFF) * 8) + spFC), u16 *, 6);
sp96 = (u16) ((u32) (temp_v1_23 & 0xF800) >> 8);
temp_a1_25 = faceTexture[-2];
temp_a1_24 = faceTexture[0];
thirdVertexS = ((temp_a1_24 >> 8) * 0x10);
uv_t2 = ((temp_a1_24 & 0xFF) * 0x10);
nativePaletteNibble = temp_a1_25 >> 0xC;
sp9E = (u16) ((((u32) temp_v1_23 >> 3) & 0xFC));
temp_a0_29 = M2C_FIELD((((temp_a1_25 & 0xFFF) * 8) + spFC), u16 *, 6);
spA6 = (temp_v1_23 & 0x1F) * 8;
uv_tri_s1_1 = ((temp_a0_28 >> 8) * 0x10);
secondVertexT = ((temp_a0_28 & 0xFF) * 0x10);
spAE = (u16) ((u32) (temp_a0_29 & 0xF800) >> 8);
sp166 = ((u32)temp_a0_29 << 3) & 0xF8U;
spB6 = (u16) ((u32) (temp_a0_29 & 0x7E0) >> 3);
temp_v1_24 = M2C_FIELD((((((s16)((MeshFace3 *)var_s4)->fields.indices[0]) & 0xFFF) * 8) + spFC), u16 *, 6);
temp_s6_1 = ((u32) (temp_v1_24 & 0xF800) >> 8);
spBE = (u16) ((u32) (temp_v1_24 & 0x7E0) >> 3);
thirdShadeBlue = ((temp_v1_24 & 0x1F) * 8);
temp_a1_26 = nativePaletteNibble;
temp_a1_26 += D_801BE0F8[paletteSelector];
{
s32 faceFogCutoff = D_801C55B0 - 0xA0;
temp_v1_25 = faceFogCutoff < sp10C;
activePaletteBucket = temp_a1_26;
if ((temp_v1_25 || sp11C != 0x60) != 0) {
activePaletteBucket = temp_a1_26 + D_80092354;
}
}
if (temp_v1_25 != 0) {
var_v1_9 = D_801ECDC8->z;
if (var_v1_9 < 0) {
var_v1_9 += 3;
}
var_a0_12 = D_801ECDCC->z;
{
u8 *fogTable = (u8 *)D_8009C0A0;
s32 fogZ = (var_v1_9 >> 2) + 0x1000;
spE7Native.value = fogTable[fogZ - D_801C55B0];
}
if (var_a0_12 < 0) {
var_a0_12 += 3;
}
var_v1_10 = D_801ECDD4->z;
{
u8 *fogTable = (u8 *)D_8009C0A0;
s32 fogZ = (var_a0_12 >> 2) + 0x1000;
spEFNative.value = fogTable[fogZ - D_801C55B0];
}
if (var_v1_10 < 0) {
var_v1_10 += 3;
}
{
u8 *fogTable = (u8 *)D_8009C0A0;
s32 fogZ = (var_v1_10 >> 2) + 0x1000;
var_s7 = fogTable[fogZ - D_801C55B0];
}
if (sp11C != 0x60) {
spE7Native.value = (u8) (spE7Native.value >> 1);
var_s7 = (u8) (var_s7 >> 1);
spEFNative.value = (u8) (spEFNative.value >> 1);
}
} else if (sp11C != 0x60) {
spF7 = 0xB0;
spEFNative.value = 0xB0;
var_s7 = 0xB0;
spE7Native.value = 0xB0;
}
var_v0_12 = activePaletteBucket << 0x10;
temp_a0_30 = var_v0_12 >> 0xD;
if (((DrawBucket *)((u8 *)D_800996C0 + temp_a0_30))->remaining < 2) {
temp_a2_13 = D_80099148;
((DrawBucket *)((u8 *)D_800996C0 + temp_a0_30))->remaining = 0x10;
D_80099148 = temp_a2_13 - 0x88;
if (((DrawBucket *)((u8 *)D_800996C0 + temp_a0_30))->packet != 0) {
((DrawPacket *)temp_a2_13)[-1].w0 = (u32)(0x06010000);
var_t0_4 = temp_a2_13 - 0x10;
((DrawPacket *)temp_a2_13)[-1].w1 = (u32)((s32) (((DrawBucket *)((u8 *)D_800996C0 + temp_a0_30))->packet + 8));
} else {
var_t0_4 = temp_a2_13 - 0x10;
((DrawPacket *)temp_a2_13)[-1].w0 = (u32)(0xB8000000);
((DrawPacket *)temp_a2_13)[-1].w1 = (u32)(0);
}
} else {
var_t0_4 = ((DrawBucket *)((u8 *)D_800996C0 + temp_a0_30))->packet;
}
if ((activePaletteBucket == D_80092E48) && (D_801BEB50 < 0x1E)) {
((DrawPacket *)D_801E1EF4)[0].w0 = (u32)(0xBF000000);
temp_a2_14 = D_801BEB50 + 3;
((DrawPacket *)D_801E1EF4)[0].w1 = (u32)((s32) (((((D_801BEB50 + 2) * 2) & 0xFF) << 0x10) | (((D_801BEB50 + 1) << 9) & 0xFE00) | ((D_801BEB50 * 2) & 0xFF)));
{
DrawPacket *packet = (DrawPacket *)var_t0_4;
D_801E1EF4 = packet;
var_t0_4 = packet - 1;
packet->w0 = (u32)((s32) ((((temp_a2_14 << 0xA) | ((temp_a2_14 * 0x10) - 1)) & 0xFFFF) | 0x04000000));
temp_v1_26 = activePaletteBucket;
packet->w1 = (u32)((void *) D_801DDE30);
D_801BEB50 = temp_a2_14;
D_800996C0[temp_v1_26].packet = var_t0_4;
var_t0_4 = packet;
}
D_800996C0[temp_v1_26].remaining = D_800996C0[temp_v1_26].remaining - 1;
} else {
{
DrawPacket *cursor = (DrawPacket *)var_t0_4;
{
DrawPacket *first = (DrawPacket *)var_t0_4;
var_t0_4 = (DrawPacket *)var_t0_4 - 1;
first->w0 = (u32)(0xBF000000);
first->w1 = (u32)((void *)0x40200);
}
temp_v1_27 = (s16)activePaletteBucket;
{
DrawPacket *second = (DrawPacket *)var_t0_4;
D_801E1EF4 = second;
var_t0_4 = second - 1;
second->w0 = (u32)(0x04000C2F);
second->w1 = (u32)((void *) D_8009B804);
}
D_80092E48 = activePaletteBucket;
D_801BEB50 = 3;
D_800996C0[temp_v1_27].packet = (DrawPacket *)var_t0_4;
var_t0_4 = cursor;
}
D_801DDE30 = D_8009B804;
D_800996C0[temp_v1_27].remaining = D_800996C0[temp_v1_27].remaining - 2;
}
D_801EA274 += 1;
{
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDC8->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDC8->y;
negativeOutputDepth = -(s32) (u16) D_801ECDC8->z;
D_8009B804->s = (s16) uv_s0;
D_8009B804->t = (s16) uv_tri_t0;
{
s32 packedHigh = ((s32) (sp96 << 0x10) >> 8);
D_8009B804->rg = (s16) (packedHigh + sp9E);
}
{
s32 packedHigh = ((s32) (spA6 << 0x10) >> 8);
D_8009B804->ba = (s16) (packedHigh + spE7Native.value);
}
D_8009B804->z = (s16) (negativeOutputDepth);
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDCC->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDCC->y;
negativeOutputDepth = -(s32) (u16) D_801ECDCC->z;
D_8009B804->s = (s16) uv_tri_s1_1;
D_8009B804->t = (s16) secondVertexT;
{
s32 packedHigh = ((s32) (spAE << 0x10) >> 8);
D_8009B804->rg = (s16) (packedHigh + spB6);
}
{
s32 packedHigh = ((s32) (sp166 << 0x10) >> 8);
D_8009B804->ba = (s16) (packedHigh + spEFNative.value);
}
D_8009B804->z = (s16) (negativeOutputDepth);
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDD4->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDD4->y;
D_8009B804->s = (s16) thirdVertexS;
D_8009B804->t = (s16) uv_t2;
D_8009B804->z = (s16) -(s16) (u16) D_801ECDD4->z;
{
s32 packedHigh = ((s32) ((u32)temp_s6_1 << 0x10) >> 8);
D_8009B804->rg = (s16) (packedHigh + spBE);
}
{
s32 packedHigh = ((s32) (thirdShadeBlue << 0x10) >> 8);
D_8009B804->ba = (s16) (packedHigh + (var_s7 & 0xFF));
}
D_8009B804++;
}
}
}
var_s4 += 0xC;
temp_t9_6 = sp114 - 1;
sp114 = temp_t9_6;
} while (temp_t9_6 > 0);
}
}
break;
case 3:
temp_v0_6 = M2C_FIELD(var_s4, u16 *, 0);
sp114 = (u32)(M2C_FIELD(var_s4, s16 *, 2));
var_s4 += 4;
sp11C = temp_v0_6 & 0x60;
faceTextureSelector = (temp_v0_6 >> 8) & 0x1F;
if (sp114 > 0) {
do {
const u16 *faceTexture = ((const MeshFace3 *)var_s4)->encoded + 3;
temp_a0_32 = (faceTexture[-1] & 0xFFF) * 0xC;
D_801ECDC8 = (DrawVertex *)(temp_a0_32 + sp13C);
temp_a1_27 = (faceTexture[-2] & 0xFFF) * 0xC;
D_801ECDCC = (DrawVertex *)(temp_a1_27 + sp13C);
temp_a0_33 = (((s16)((MeshFace3 *)var_s4)->fields.indices[0]) & 0xFFF) * 0xC;
D_801ECDD4 = (DrawVertex *)(temp_a0_33 + sp13C);
if (((((ScreenCoordinates *)(temp_a0_32 + (u8 *)0x802FD008))->parts.left < 0x141) || (((ScreenCoordinates *)(temp_a1_27 + (u8 *)0x802FD008))->parts.left < 0x141) || (((ScreenCoordinates *)(temp_a0_33 + (u8 *)0x802FD008))->parts.left < 0x141)) && ((D_801ECDC8->screen.parts.left >= 0) || (D_801ECDCC->screen.parts.left >= 0) || (D_801ECDD4->screen.parts.left >= 0)) && ((D_801ECDC8->screen.parts.top < 0xF1) || (D_801ECDCC->screen.parts.top < 0xF1) || (D_801ECDD4->screen.parts.top < 0xF1)) && ((D_801ECDC8->screen.parts.top >= 0) || (D_801ECDCC->screen.parts.top >= 0) || (D_801ECDD4->screen.parts.top >= 0))) {
temp_a1_28 = D_801ECDC8->z;
temp_t0_6 = D_801ECDCC->z;
temp_a3_5 = D_801ECDD4->z;
sp10C = (temp_a1_28 + temp_t0_6 + temp_a3_5) / 12;
active.faceDepth = temp_a1_28;
var_a0_13 = temp_t0_6;
if (var_a0_13 < active.faceDepth) {
var_a0_13 = active.faceDepth;
active.faceDepth = temp_t0_6;
}
if (var_a0_13 < temp_a3_5) {
var_a0_13 = temp_a3_5;
} else if (temp_a3_5 < active.faceDepth) {
active.faceDepth = temp_a3_5;
}
var_a0_13 = var_a0_13 >> 2;
active.faceDepth = active.faceDepth >> 2;
if (var_a0_13 >= 0x1771) {
active.faceDepth = var_a0_13;
}
if (active.faceDepth < -0x3E8) {
var_a0_13 = active.faceDepth;
}
if ((D_801DD008 < var_a0_13) && (active.faceDepth < D_801C55B0)) {
u16 paletteSelector;
temp_v1_28 = faceTexture[2];
temp_a0_34 = faceTexture[1];
paletteSelector = faceTextureSelector;
temp_v1_29 = M2C_FIELD((((faceTexture[-1] & 0xFFF) * 8) + spFC), u16 *, 6);
baseFirstRed = (u16) ((u32) (temp_v1_29 & 0xF800) >> 8);
spA6 = (temp_v1_29 & 0x1F) * 8;
temp_a1_30 = faceTexture[-2];
temp_a1_29 = faceTexture[0];
nativePaletteNibble = temp_a1_30 >> 0xC;
secondVertexS = (u16) ((u32) (temp_v1_29 & 0x7E0) >> 3);
temp_a0_35 = M2C_FIELD((((temp_a1_30 & 0xFFF) * 8) + spFC), u16 *, 6);
uv_s0 = ((temp_v1_28 >> 8) * 0x10);
uv_tri_t0 = ((temp_v1_28 & 0xFF) * 0x10);
thirdVertexS = ((temp_a1_29 >> 8) * 0x10);
uv_t2 = ((temp_a1_29 & 0xFF) * 0x10);
uv_tri_s1_2 = ((temp_a0_34 >> 8) * 0x10);
secondVertexT = ((temp_a0_34 & 0xFF) * 0x10);
spB6 = (u16) ((u32) (temp_a0_35 & 0x7E0) >> 3);
spAE = (u16) ((u32) (temp_a0_35 & 0xF800) >> 8);
temp_v1_30 = M2C_FIELD((((((s16)((MeshFace3 *)var_s4)->fields.indices[0]) & 0xFFF) * 8) + spFC), u16 *, 6);
sp9E = ((u32) (temp_v1_30 & 0xF800) >> 8);
spBE = (u16) ((u32) (temp_v1_30 & 0x7E0) >> 3);
sp166 = (temp_a0_35 & 0x1F) * 8;
thirdShadeBlue = ((temp_v1_30 & 0x1F) * 8);
temp_a1_31 = nativePaletteNibble;
temp_a1_31 += D_801BE0F8[paletteSelector];
{
s32 faceFogCutoff = D_801C55B0 - 0xA0;
temp_v1_31 = faceFogCutoff < sp10C;
activePaletteBucket = temp_a1_31;
if ((temp_v1_31 || sp11C != 0x60) != 0) {
activePaletteBucket = temp_a1_31 + D_80092354;
}
}
if (temp_v1_31 != 0) {
var_v1_11 = D_801ECDC8->z;
if (var_v1_11 < 0) {
var_v1_11 += 3;
}
var_a0_15 = D_801ECDCC->z;
{
u8 *fogTable = (u8 *)D_8009C0A0;
s32 fogZ = (var_v1_11 >> 2) + 0x1000;
spE7Native.value = fogTable[fogZ - D_801C55B0];
}
if (var_a0_15 < 0) {
var_a0_15 += 3;
}
var_v1_12 = D_801ECDD4->z;
{
u8 *fogTable = (u8 *)D_8009C0A0;
s32 fogZ = (var_a0_15 >> 2) + 0x1000;
spEFNative.value = fogTable[fogZ - D_801C55B0];
}
if (var_v1_12 < 0) {
var_v1_12 += 3;
}
{
u8 *fogTable = (u8 *)D_8009C0A0;
s32 fogZ = (var_v1_12 >> 2) + 0x1000;
var_s7 = fogTable[fogZ - D_801C55B0];
}
if (sp11C != 0x60) {
spE7Native.value = (u8) (spE7Native.value >> 1);
var_s7 = (u8) (var_s7 >> 1);
spEFNative.value = (u8) (spEFNative.value >> 1);
}
} else if (sp11C != 0x60) {
spF7 = 0xB0;
spEFNative.value = 0xB0;
var_s7 = 0xB0;
spE7Native.value = 0xB0;
}
var_v0_13 = activePaletteBucket << 0x10;
temp_a0_36 = var_v0_13 >> 0xD;
if (((DrawBucket *)((u8 *)D_800996C0 + temp_a0_36))->remaining < 2) {
temp_a2_15 = D_80099148;
((DrawBucket *)((u8 *)D_800996C0 + temp_a0_36))->remaining = 0x10;
D_80099148 = temp_a2_15 - 0x88;
if (((DrawBucket *)((u8 *)D_800996C0 + temp_a0_36))->packet != 0) {
((DrawPacket *)temp_a2_15)[-1].w0 = (u32)(0x06010000);
var_t0_5 = temp_a2_15 - 0x10;
((DrawPacket *)temp_a2_15)[-1].w1 = (u32)((s32) (((DrawBucket *)((u8 *)D_800996C0 + temp_a0_36))->packet + 8));
} else {
var_t0_5 = temp_a2_15 - 0x10;
((DrawPacket *)temp_a2_15)[-1].w0 = (u32)(0xB8000000);
((DrawPacket *)temp_a2_15)[-1].w1 = (u32)(0);
}
} else {
var_t0_5 = ((DrawBucket *)((u8 *)D_800996C0 + temp_a0_36))->packet;
}
if ((activePaletteBucket == D_80092E48) && (D_801BEB50 < 0x1E)) {
((DrawPacket *)D_801E1EF4)[0].w0 = (u32)(0xBF000000);
temp_a2_16 = D_801BEB50 + 3;
((DrawPacket *)D_801E1EF4)[0].w1 = (u32)((s32) (((((D_801BEB50 + 2) * 2) & 0xFF) << 0x10) | (((D_801BEB50 + 1) << 9) & 0xFE00) | ((D_801BEB50 * 2) & 0xFF)));
{
DrawPacket *appendTrianglePacket = (DrawPacket *)var_t0_5;
D_801E1EF4 = appendTrianglePacket;
var_t0_5 = appendTrianglePacket - 1;
appendTrianglePacket->w0 = (u32)((s32) ((((temp_a2_16 << 0xA) | ((temp_a2_16 * 0x10) - 1)) & 0xFFFF) | 0x04000000));
temp_v1_32 = activePaletteBucket;
appendTrianglePacket->w1 = (u32)((void *) D_801DDE30);
D_801BEB50 = temp_a2_16;
D_800996C0[temp_v1_32].packet = var_t0_5;
var_t0_5 = appendTrianglePacket;
}
D_800996C0[temp_v1_32].remaining = D_800996C0[temp_v1_32].remaining - 1;
} else {
{
DrawPacket *cursor = (DrawPacket *)var_t0_5;
{
DrawPacket *first = (DrawPacket *)var_t0_5;
var_t0_5 = (DrawPacket *)var_t0_5 - 1;
first->w0 = (u32)(0xBF000000);
first->w1 = (u32)((void *)0x40200);
}
temp_v1_33 = (s16)activePaletteBucket;
{
DrawPacket *second = (DrawPacket *)var_t0_5;
D_801E1EF4 = second;
var_t0_5 = second - 1;
second->w0 = (u32)(0x04000C2F);
second->w1 = (u32)((void *) D_8009B804);
}
D_80092E48 = activePaletteBucket;
D_801BEB50 = 3;
D_800996C0[temp_v1_33].packet = (DrawPacket *)var_t0_5;
var_t0_5 = cursor;
}
D_801DDE30 = D_8009B804;
D_800996C0[temp_v1_33].remaining = D_800996C0[temp_v1_33].remaining - 2;
}
D_801EA274 += 1;
{
s32 nativeVertexZ;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDC8->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDC8->y;
negativeOutputDepth = -(s32) (u16) D_801ECDC8->z;
D_8009B804->s = (s16) uv_s0;
D_8009B804->t = (s16) uv_tri_t0;
{
s32 packedHigh = ((s32) (baseFirstRed << 0x10) >> 8);
D_8009B804->rg = (s16) (packedHigh + secondVertexS);
}
{
s32 packedHigh = ((s32) (spA6 << 0x10) >> 8);
D_8009B804->ba = (s16) (packedHigh + spE7Native.value);
}
D_8009B804->z = (s16) (negativeOutputDepth);
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDCC->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDCC->y;
negativeOutputDepth = -(s32) (u16) D_801ECDCC->z;
D_8009B804->s = (s16) uv_tri_s1_2;
D_8009B804->t = (s16) secondVertexT;
{
s32 packedHigh = ((s32) (spAE << 0x10) >> 8);
D_8009B804->rg = (s16) (packedHigh + spB6);
}
{
s32 packedHigh = ((s32) (sp166 << 0x10) >> 8);
D_8009B804->ba = (s16) (packedHigh + spEFNative.value);
}
D_8009B804->z = (s16) (negativeOutputDepth);
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDD4->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDD4->y;
nativeVertexZ = -(s32) (u16) D_801ECDD4->z;
D_8009B804->s = (s16) thirdVertexS;
D_8009B804->t = (s16) uv_t2;
{
s32 packedHigh = ((s32) ((u32)sp9E << 0x10) >> 8);
D_8009B804->rg = (s16) (packedHigh + spBE);
}
{
s32 packedHigh = ((s32) (thirdShadeBlue << 0x10) >> 8);
D_8009B804->ba = (s16) (packedHigh + (var_s7 & 0xFF));
}
D_8009B804->z = (s16) (nativeVertexZ);
D_8009B804++;
}
}
}
temp_t9_7 = sp114 - 1;
var_s4 += 0xC;
sp114 = temp_t9_7;
} while ((s16) temp_t9_7 > 0);
}
break;
case 12:
{
u16 spBEDrawShade;
temp_v0_7 = M2C_FIELD(var_s4, u16 *, 0);
temp_s5_8 = M2C_FIELD(var_s4, s16 *, 2);
var_s4 += 4;
sp114 = (u32) temp_s5_8;
sp12C = temp_v0_7 & 0x60;
spDE = (temp_v0_7 >> 8) & 0x1F;
if (temp_s5_8 > 0) {
do {
temp_a0_38 = (((MeshFace4 *)var_s4)->indices[3] & 0xFFF) * 0xC;
D_801ECDC8 = (DrawVertex *)(temp_a0_38 + sp13C);
temp_a2_17 = (((MeshFace4 *)var_s4)->indices[2] & 0xFFF) * 0xC;
D_801ECDCC = (DrawVertex *)(temp_a2_17 + sp13C);
temp_a1_32 = (((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF) * 0xC;
D_801ECDD4 = (DrawVertex *)(temp_a1_32 + sp13C);
temp_a0_39 = (((MeshFace4 *)var_s4)->indices[1] & 0xFFF) * 0xC;
D_801ECDD8 = (DrawVertex *)(temp_a0_39 + sp13C);
if (((((ScreenCoordinates *)(temp_a0_38 + (u8 *)0x802FD008))->parts.left < 0x141) || (((ScreenCoordinates *)(temp_a2_17 + (u8 *)0x802FD008))->parts.left < 0x141) || (((ScreenCoordinates *)(temp_a1_32 + (u8 *)0x802FD008))->parts.left < 0x141) || (((ScreenCoordinates *)(temp_a0_39 + (u8 *)0x802FD008))->parts.left < 0x141)) && ((D_801ECDC8->screen.parts.left >= 0) || (D_801ECDCC->screen.parts.left >= 0) || (D_801ECDD4->screen.parts.left >= 0) || (D_801ECDD8->screen.parts.left >= 0)) && ((D_801ECDC8->screen.parts.top < 0xF1) || (D_801ECDCC->screen.parts.top < 0xF1) || (D_801ECDD4->screen.parts.top < 0xF1) || (D_801ECDD8->screen.parts.top < 0xF1)) && ((D_801ECDC8->screen.parts.top >= 0) || (D_801ECDCC->screen.parts.top >= 0) || (D_801ECDD4->screen.parts.top >= 0) || (D_801ECDD8->screen.parts.top >= 0))) {
temp_a1_33 = D_801ECDC8->z;
temp_a3_6 = D_801ECDCC->z;
temp_a2_18 = D_801ECDD4->z;
sp10C = (s32) (temp_a1_33 + temp_a3_6 + temp_a2_18 + D_801ECDD8->z) / 16;
active.faceDepth = temp_a1_33;
var_a0_16 = temp_a3_6;
if (var_a0_16 < active.faceDepth) {
var_a0_16 = active.faceDepth;
active.faceDepth = temp_a3_6;
}
if (var_a0_16 < temp_a2_18) {
var_a0_16 = temp_a2_18;
} else if (temp_a2_18 < active.faceDepth) {
active.faceDepth = temp_a2_18;
}
temp_v1_34 = D_801ECDD8->z;
if (var_a0_16 < temp_v1_34) {
var_a0_16 = temp_v1_34;
} else if (temp_v1_34 < active.faceDepth) {
active.faceDepth = temp_v1_34;
}
var_a0_16 = var_a0_16 >> 2;
minimumDepth = active.faceDepth >> 2;
if (var_a0_16 >= 0x1771) {
minimumDepth = var_a0_16;
}
if (minimumDepth < -0x3E8) {
var_a0_16 = minimumDepth;
}
if ((D_801DD008 < var_a0_16) && (minimumDepth < D_801C55B0) && ((func_80063BA0(D_801ECDC8->screen.packed, D_801ECDCC->screen.packed, D_801ECDD4->screen.packed) > 0) || (func_80063BA0(D_801ECDCC->screen.packed, D_801ECDD8->screen.packed, D_801ECDD4->screen.packed) > 0))) {
temp_v1_35 = ((MeshFace4 *)var_s4)->indices[3] & 0xFFF;
sp11C = sp12C;
if (*(cacheFlags + (temp_v1_35)) == 0) {
projectionScratch.input.x = *(u16 *)((temp_v1_35 * 6) + (u8 *)sp104);
projectionScratch.input.y = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[3] & 0xFFF) * 6) + (u8 *)sp104), u16 *, 2);
projectionScratch.input.z = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[3] & 0xFFF) * 6) + (u8 *)sp104), u16 *, 4);
{
struct LongVecC858 *workVector = &relative;
const struct LongVecC858 *camera;
projectionScratch.position = projectionScratch.input;
var_v0_15 = (matrix->rotation[0][0] * projectionScratch.position.x) + (matrix->rotation[0][1] * projectionScratch.position.y) + (matrix->rotation[0][2] * projectionScratch.position.z);
if (var_v0_15 < 0) {
var_v0_15 += 0xFFF;
}
projectionScratch.transformed.x = (var_v0_15 >> 0xC) + matrix->translation[0];
var_v0_16 = (matrix->rotation[1][0] * projectionScratch.position.x) + (matrix->rotation[1][1] * projectionScratch.position.y) + (matrix->rotation[1][2] * projectionScratch.position.z);
if (var_v0_16 < 0) {
var_v0_16 += 0xFFF;
}
projectionScratch.transformed.y = (var_v0_16 >> 0xC) + matrix->translation[1];
var_v0_17 = (matrix->rotation[2][0] * projectionScratch.position.x) + (matrix->rotation[2][1] * projectionScratch.position.y) + (matrix->rotation[2][2] * projectionScratch.position.z);
if (var_v0_17 < 0) {
var_v0_17 += 0xFFF;
}
projectionScratch.transformed.z = (var_v0_17 >> 0xC) + matrix->translation[2];
projectionScratch.position = projectionScratch.transformed;
workVector->x = projectionScratch.position.x;
workVector->y = (s32) projectionScratch.position.y;
workVector->z = (s32) projectionScratch.position.z;
camera = (*(const struct LongVecC858 *volatile *)&projectionScratch.sp8C);
M2C_FIELD(D_8009B808, s32 *, 0x84) = calculateProjectionScale(camera, projectionScratch.position.z);
projectRelative(workVector, camera);
func_800161A8(&workVector->x, &workVector->x);
}
M2C_FIELD(D_801EA27C, u8 *, 0) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.x) / 8192) + 0x40) / 2);
M2C_FIELD(D_801EA27C, u8 *, 1) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.y) / 8192) + 0x40) / 2);
D_801BEBA0[(((MeshFace4 *)var_s4)->indices[3] & 0xFFF)] = M2C_FIELD(D_801EA27C, u16 *, 0);
*(cacheFlags + (((MeshFace4 *)var_s4)->indices[3] & 0xFFF)) = 1;
} else {
M2C_FIELD(D_801EA27C, u16 *, 0) = D_801BEBA0[temp_v1_35];
}
temp_v1_36 = ((MeshFace4 *)var_s4)->indices[2] & 0xFFF;
if (*(cacheFlags + (temp_v1_36)) == 0) {
projectionScratch.input.x = *(u16 *)((temp_v1_36 * 6) + (u8 *)sp104);
projectionScratch.input.y = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[2] & 0xFFF) * 6) + (u8 *)sp104), u16 *, 2);
projectionScratch.input.z = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[2] & 0xFFF) * 6) + (u8 *)sp104), u16 *, 4);
{
struct LongVecC858 *workVector = &relative;
const struct LongVecC858 *camera;
projectionScratch.position = projectionScratch.input;
var_v0_18 = (matrix->rotation[0][0] * projectionScratch.position.x) + (matrix->rotation[0][1] * projectionScratch.position.y) + (matrix->rotation[0][2] * projectionScratch.position.z);
if (var_v0_18 < 0) {
var_v0_18 += 0xFFF;
}
projectionScratch.transformed.x = (var_v0_18 >> 0xC) + matrix->translation[0];
var_v0_19 = (matrix->rotation[1][0] * projectionScratch.position.x) + (matrix->rotation[1][1] * projectionScratch.position.y) + (matrix->rotation[1][2] * projectionScratch.position.z);
if (var_v0_19 < 0) {
var_v0_19 += 0xFFF;
}
projectionScratch.transformed.y = (var_v0_19 >> 0xC) + matrix->translation[1];
var_v0_20 = (matrix->rotation[2][0] * projectionScratch.position.x) + (matrix->rotation[2][1] * projectionScratch.position.y) + (matrix->rotation[2][2] * projectionScratch.position.z);
if (var_v0_20 < 0) {
var_v0_20 += 0xFFF;
}
projectionScratch.transformed.z = (var_v0_20 >> 0xC) + matrix->translation[2];
projectionScratch.position = projectionScratch.transformed;
workVector->x = projectionScratch.position.x;
workVector->y = (s32) projectionScratch.position.y;
workVector->z = (s32) projectionScratch.position.z;
camera = (*(const struct LongVecC858 *volatile *)&projectionScratch.sp8C);
M2C_FIELD(D_8009B808, s32 *, 0x84) = calculateProjectionScale(camera, projectionScratch.position.z);
projectRelative(workVector, camera);
func_800161A8(&workVector->x, &workVector->x);
}
M2C_FIELD(D_801EA27C, u8 *, 2) = (s8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.x) / 8192) + 0x40) / 2);
M2C_FIELD(D_801EA27C, u8 *, 3) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.y) / 8192) + 0x40) / 2);
D_801BEBA0[(((MeshFace4 *)var_s4)->indices[2] & 0xFFF)] = M2C_FIELD(D_801EA27C, u16 *, 2);
*(cacheFlags + (((MeshFace4 *)var_s4)->indices[2] & 0xFFF)) = 1;
} else {
M2C_FIELD(D_801EA27C, u16 *, 2) = (u16) D_801BEBA0[temp_v1_36];
}
temp_v1_37 = ((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF;
if (*(cacheFlags + (temp_v1_37)) == 0) {
projectionScratch.input.x = *(u16 *)((temp_v1_37 * 6) + (u8 *)sp104);
projectionScratch.input.y = M2C_FIELD((((((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF) * 6) + (u8 *)sp104), u16 *, 2);
projectionScratch.input.z = M2C_FIELD((((((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF) * 6) + (u8 *)sp104), u16 *, 4);
{
struct LongVecC858 *workVector = &relative;
const struct LongVecC858 *camera;
projectionScratch.position = projectionScratch.input;
var_v0_21 = (matrix->rotation[0][0] * projectionScratch.position.x) + (matrix->rotation[0][1] * projectionScratch.position.y) + (matrix->rotation[0][2] * projectionScratch.position.z);
if (var_v0_21 < 0) {
var_v0_21 += 0xFFF;
}
projectionScratch.transformed.x = (var_v0_21 >> 0xC) + matrix->translation[0];
var_v0_22 = (matrix->rotation[1][0] * projectionScratch.position.x) + (matrix->rotation[1][1] * projectionScratch.position.y) + (matrix->rotation[1][2] * projectionScratch.position.z);
if (var_v0_22 < 0) {
var_v0_22 += 0xFFF;
}
projectionScratch.transformed.y = (var_v0_22 >> 0xC) + matrix->translation[1];
var_v0_23 = (matrix->rotation[2][0] * projectionScratch.position.x) + (matrix->rotation[2][1] * projectionScratch.position.y) + (matrix->rotation[2][2] * projectionScratch.position.z);
if (var_v0_23 < 0) {
var_v0_23 += 0xFFF;
}
projectionScratch.transformed.z = (var_v0_23 >> 0xC) + matrix->translation[2];
projectionScratch.position = projectionScratch.transformed;
workVector->x = projectionScratch.position.x;
workVector->y = (s32) projectionScratch.position.y;
workVector->z = (s32) projectionScratch.position.z;
camera = (*(const struct LongVecC858 *volatile *)&projectionScratch.sp8C);
M2C_FIELD(D_8009B808, s32 *, 0x84) = calculateProjectionScale(camera, projectionScratch.position.z);
projectRelative(workVector, camera);
func_800161A8(&workVector->x, &workVector->x);
}
M2C_FIELD(D_801EA27C, u8 *, 4) = (s8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.x) / 8192) + 0x40) / 2);
M2C_FIELD(D_801EA27C, u8 *, 5) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.y) / 8192) + 0x40) / 2);
D_801BEBA0[(((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF)] = M2C_FIELD(D_801EA27C, u16 *, 4);
*(cacheFlags + (((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF)) = 1;
} else {
M2C_FIELD(D_801EA27C, u16 *, 4) = (u16) D_801BEBA0[temp_v1_37];
}
temp_v1_38 = ((MeshFace4 *)var_s4)->indices[1] & 0xFFF;
if (*(cacheFlags + (temp_v1_38)) == 0) {
projectionScratch.input.x = *(u16 *)((temp_v1_38 * 6) + (u8 *)sp104);
projectionScratch.input.y = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[1] & 0xFFF) * 6) + (u8 *)sp104), u16 *, 2);
projectionScratch.input.z = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[1] & 0xFFF) * 6) + (u8 *)sp104), u16 *, 4);
{
struct LongVecC858 *workVector = &relative;
const struct LongVecC858 *camera;
projectionScratch.position = projectionScratch.input;
var_v0_24 = (matrix->rotation[0][0] * projectionScratch.position.x) + (matrix->rotation[0][1] * projectionScratch.position.y) + (matrix->rotation[0][2] * projectionScratch.position.z);
if (var_v0_24 < 0) {
var_v0_24 += 0xFFF;
}
projectionScratch.transformed.x = (var_v0_24 >> 0xC) + matrix->translation[0];
var_v0_25 = (matrix->rotation[1][0] * projectionScratch.position.x) + (matrix->rotation[1][1] * projectionScratch.position.y) + (matrix->rotation[1][2] * projectionScratch.position.z);
if (var_v0_25 < 0) {
var_v0_25 += 0xFFF;
}
projectionScratch.transformed.y = (var_v0_25 >> 0xC) + matrix->translation[1];
var_v0_26 = (matrix->rotation[2][0] * projectionScratch.position.x) + (matrix->rotation[2][1] * projectionScratch.position.y) + (matrix->rotation[2][2] * projectionScratch.position.z);
if (var_v0_26 < 0) {
var_v0_26 += 0xFFF;
}
projectionScratch.transformed.z = (var_v0_26 >> 0xC) + matrix->translation[2];
projectionScratch.position = projectionScratch.transformed;
workVector->x = projectionScratch.position.x;
workVector->y = (s32) projectionScratch.position.y;
workVector->z = (s32) projectionScratch.position.z;
camera = (*(const struct LongVecC858 *volatile *)&projectionScratch.sp8C);
M2C_FIELD(D_8009B808, s32 *, 0x84) = calculateProjectionScale(camera, projectionScratch.position.z);
projectRelative(workVector, camera);
func_800161A8(&workVector->x, &workVector->x);
}
M2C_FIELD(D_801EA27C, u8 *, 6) = (s8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.x) / 8192) + 0x40) / 2);
M2C_FIELD(D_801EA27C, u8 *, 7) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.y) / 8192) + 0x40) / 2);
D_801BEBA0[(((MeshFace4 *)var_s4)->indices[1] & 0xFFF)] = M2C_FIELD(D_801EA27C, u16 *, 6);
*(cacheFlags + (((MeshFace4 *)var_s4)->indices[1] & 0xFFF)) = 1;
} else {
M2C_FIELD(D_801EA27C, u16 *, 6) = (u16) D_801BEBA0[temp_v1_38];
}
{
temp_a0_40 = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[3] & 0xFFF) * 8) + spFC), u16 *, 6);
temp_a1_34 = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[2] & 0xFFF) * 8) + spFC), u16 *, 6);
temp_a0_41 = M2C_FIELD((((((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF) * 8) + spFC), u16 *, 6);
temp_v1_39 = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[1] & 0xFFF) * 8) + spFC), u16 *, 6);
temp_a2_19 = (u32) (temp_a0_40 & 0xF800) >> 8;
secondVertexT = (s16) temp_a2_19;
temp_a3_7 = (u32) (temp_a0_40 & 0x7E0) >> 3;
sp9E = (u16) temp_a3_7;
temp_t0_8 = temp_a0_40 & 0x1F;
spA6 = temp_t0_8 * 8;
temp_t1 = (u32) (temp_a1_34 & 0xF800) >> 8;
temp_t2 = (u32) (temp_a1_34 & 0x7E0) >> 3;
spB6 = (u16) temp_t2;
spAE = (u16) temp_t1;
thirdVertexT = (temp_a1_34 & 0x1F) * 8;
thirdShadeRed = (u32) (temp_a0_41 & 0xF800) >> 8;
spBE = (u16) ((u32) (temp_a0_41 & 0x7E0) >> 3);
thirdVertexS = spBE;
thirdShadeBlue = (temp_a0_41 & 0x1F) * 8;
spC6 = (u16) ((u32) (temp_v1_39 & 0xF800) >> 8);
spCE = (u16) ((u32) (temp_v1_39 & 0x7E0) >> 3);
spD6 = (temp_v1_39 & 0x1F) * 8;
if (sp124 != 0x1000) {
do {
temp_v0_12 = (s32) ((s16) secondVertexT * sp124) / 4096;
} while (0);
secondVertexT = (s16) temp_v0_12;
if (temp_v0_12 >= 0x100) {
secondVertexT = 0xFF;
}
do {
temp_v0_13 = (s32) ((s16) sp9E * sp124) / 4096;
} while (0);
sp9E = (u16) temp_v0_13;
if (temp_v0_13 >= 0x100) {
sp9E = 0xFF;
}
do {
temp_v0_14 = (s32) ((s16) spA6 * sp124) / 4096;
} while (0);
spA6 = (u16) temp_v0_14;
if ((s16) temp_v0_14 >= 0x100) {
spA6 = 0xFF;
}
do {
temp_v0_15 = (s32) ((s16) spAE * sp124) / 4096;
} while (0);
spAE = (u16) temp_v0_15;
if (temp_v0_15 >= 0x100) {
spAE = 0xFF;
}
do {
temp_v0_15 = (s32) ((s16) spB6 * sp124) / 4096;
} while (0);
spB6 = (u16) temp_v0_15;
if (temp_v0_15 >= 0x100) {
spB6 = 0xFF;
}
do {
temp_v0_15 = (s32) ((s16) thirdVertexT * sp124) / 4096;
} while (0);
thirdVertexT = (s16) temp_v0_15;
if ((s16) temp_v0_15 >= 0x100) {
thirdVertexT = 0xFF;
}
do {
temp_v0_18 = (s32) ((s16) thirdShadeRed * sp124) / 4096;
} while (0);
thirdShadeRed = (u32) temp_v0_18;
if ((s16) temp_v0_18 >= 0x100) {
thirdShadeRed = 0xFF;
}
do {
temp_v0_19 = (s32) ((s16) spBE * sp124) / 4096;
} while (0);
thirdVertexS = (s16) temp_v0_19;
if ((s16) temp_v0_19 >= 0x100) {
thirdVertexS = 0xFF;
}
do {
temp_v0_20 = (s32) (thirdShadeBlue * sp124) / 4096;
} while (0);
thirdShadeBlue = (s16) temp_v0_20;
if ((s16) temp_v0_20 >= 0x100) {
thirdShadeBlue = 0xFF;
}
do {
temp_v0_21 = (s32) ((s16) spC6 * sp124) / 4096;
} while (0);
spC6 = (u16) temp_v0_21;
if ((s16) temp_v0_21 >= 0x100) {
spC6 = 0xFF;
}
do {
temp_v0_22 = (s32) ((s16) spCE * sp124) / 4096;
} while (0);
spCE = (u16) temp_v0_22;
if ((s16) temp_v0_22 >= 0x100) {
spCE = 0xFF;
}
do {
temp_v0_23 = (s32) ((s16) spD6 * sp124) / 4096;
} while (0);
spD6 = (u16) temp_v0_23;
if ((s16) temp_v0_23 >= 0x100) {
spD6 = 0xFF;
}
}
uv_p0 = M2C_FIELD(D_801EA27C, u8 *, 0) * 0x10;
uv_p1 = M2C_FIELD(D_801EA27C, u8 *, 1) * 0x10;
spBEDrawShade = M2C_FIELD(D_801EA27C, u8 *, 4) * 0x10;
secondVertexS = M2C_FIELD(D_801EA27C, u8 *, 2) * 0x10;
uv_p3 = M2C_FIELD(D_801EA27C, u8 *, 3) * 0x10;
sp166 = M2C_FIELD(D_801EA27C, u8 *, 5) * 0x10;
faceUV6 = M2C_FIELD(D_801EA27C, u8 *, 6) * 0x10;
sp15E = M2C_FIELD(D_801EA27C, u8 *, 7) * 0x10;
var_s7 = 0x98;
if (sp11C == 0x60) {
spE7Native.value = 0x98;
spE7 = spE7Native.value;
spEF = 0x98;
spEFNative.value = spEF;
temp_a1_35 = (D_801C4A94 + 1);
spF7 = 0x98;
D_80092E48 = -1;
if (D_800996C0[temp_a1_35].remaining == 0) {
temp_v1_40 = D_80099148;
temp_a0_42 = D_800996C0[temp_a1_35].packet;
D_800996C0[temp_a1_35].remaining = 0x10;
D_80099148 = temp_v1_40 - 0x88;
var_t0_6 = temp_v1_40 - 8;
if (temp_a0_42 != 0) {
if (var_t0_6 == temp_a0_42) {
D_80099148 = temp_v1_40 - 0x80;
var_v0_27 = var_t0_6;
} else {
((DrawPacket *)temp_v1_40)[-1].w0 = (u32)(0x06010000);
var_t0_6 = temp_v1_40 - 0x10;
((DrawPacket *)temp_v1_40)[-1].w1 = (u32)((s32) (D_800996C0[temp_a1_35].packet + 8));
goto block_444;
}
} else {
var_t0_6 = temp_v1_40 - 0x10;
((DrawPacket *)temp_v1_40)[-1].w0 = (u32)(0xB8000000);
((DrawPacket *)temp_v1_40)[-1].w1 = (u32)(0);
goto block_444;
}
} else {
var_t0_6 = D_800996C0[temp_a1_35].packet;
block_444:
var_v0_27 = var_t0_6;
}
{
DrawPacket *cursor = (DrawPacket *)var_t0_6;
s32 previousRemaining;
s32 previousDrawCount;
OutputVertex *vertices = D_8009B804;
{
DrawPacket *first = (DrawPacket *)var_t0_6;
var_t0_6 = (DrawPacket *)var_t0_6 - 1;
first->w0 = (u32)(0xB1040200);
first->w1 = (u32)(0x60204);
}
{
DrawPacket *second = (DrawPacket *)var_t0_6;
var_t0_6 = (DrawPacket *)var_t0_6 - 1;
second->w0 = (u32)(0x0400103F);
temp_v1_41 = (D_801C4A94 + 1);
second->w1 = (u32)((void *) vertices);
}
previousRemaining = D_800996C0[temp_v1_41].remaining;
previousDrawCount = D_80092738;
D_800996C0[temp_v1_41].packet = (DrawPacket *)var_t0_6;
var_t0_6 = cursor;
D_80092738 = previousDrawCount + 1;
D_800996C0[temp_v1_41].remaining = previousRemaining - 2;
}
} else {
spE7Native.value = 0x98;
spE7 = spE7Native.value;
spEF = 0x98;
spEFNative.value = spEF;
temp_a1_36 = D_801C4A94;
spF7 = 0x98;
D_80092E48 = -1;
if (D_800996C0[temp_a1_36].remaining == 0) {
temp_v1_42 = D_80099148;
temp_a0_43 = D_800996C0[temp_a1_36].packet;
D_800996C0[temp_a1_36].remaining = 0x10;
D_80099148 = temp_v1_42 - 0x88;
var_t0_7 = temp_v1_42 - 8;
if (temp_a0_43 != 0) {
if (var_t0_7 == temp_a0_43) {
D_80099148 = temp_v1_42 - 0x80;
var_v0_28 = var_t0_7;
} else {
((DrawPacket *)temp_v1_42)[-1].w0 = (u32)(0x06010000);
var_t0_7 = temp_v1_42 - 0x10;
((DrawPacket *)temp_v1_42)[-1].w1 = (u32)((s32) (D_800996C0[temp_a1_36].packet + 8));
goto block_453;
}
} else {
var_t0_7 = temp_v1_42 - 0x10;
((DrawPacket *)temp_v1_42)[-1].w0 = (u32)(0xB8000000);
((DrawPacket *)temp_v1_42)[-1].w1 = (u32)(0);
goto block_453;
}
} else {
var_t0_7 = D_800996C0[temp_a1_36].packet;
block_453:
var_v0_28 = var_t0_7;
}
{
DrawPacket *cursor = (DrawPacket *)var_t0_7;
s32 previousRemaining;
s32 previousDrawCount;
OutputVertex *vertices = D_8009B804;
{
DrawPacket *first = (DrawPacket *)var_t0_7;
var_t0_7 = (DrawPacket *)var_t0_7 - 1;
first->w0 = (u32)(0xB1040200);
first->w1 = (u32)(0x60204);
}
{
DrawPacket *second = (DrawPacket *)var_t0_7;
var_t0_7 = (DrawPacket *)var_t0_7 - 1;
second->w0 = (u32)(0x0400103F);
temp_a0_44 = D_801C4A94;
second->w1 = (u32)((void *) vertices);
}
previousRemaining = D_800996C0[temp_a0_44].remaining;
previousDrawCount = D_80092738;
D_800996C0[temp_a0_44].packet = (DrawPacket *)var_t0_7;
var_t0_7 = cursor;
D_80092738 = previousDrawCount + 1;
D_800996C0[temp_a0_44].remaining = previousRemaining - 2;
}
}
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDC8->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDC8->y;
negativeOutputDepth = (s16) -(s16) (u16) D_801ECDC8->z;
D_8009B804->s = normalizeVertexHalfword(uv_p0);
D_8009B804->t = uv_p1;
D_8009B804->rg = (s16) (sp9E + ((s32) (((u16)secondVertexT) << 0x10) >> 8));
D_8009B804->ba = (s16) (spE7Native.value + ((s32) (spA6 << 0x10) >> 8));
D_8009B804->z = negativeOutputDepth;
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDCC->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDCC->y;
D_8009B804->z = (s16) -(s16) (u16) D_801ECDCC->z;
D_8009B804->t = uv_p3;
D_8009B804->s = normalizeVertexHalfword(secondVertexS);
D_8009B804->rg = (s16) (spB6 + ((s32) (spAE << 0x10) >> 8));
D_8009B804->ba = (s16) (spEFNative.value + ((s32) (((u16)thirdVertexT) << 0x10) >> 8));
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDD4->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDD4->y;
D_8009B804->z = (s16) -(s16) (u16) D_801ECDD4->z;
*(s16 *)((u8 *)D_8009B804 + 8) = spBEDrawShade;
D_8009B804->t = sp166;
{
s32 highColor = ((s32) ((u32)thirdShadeRed << 0x10) >> 8);
D_8009B804->rg = (s16) (((u16)thirdVertexS) + highColor);
}
{
s32 highColor = ((s32) (thirdShadeBlue << 0x10) >> 8);
D_8009B804->ba = (s16) ((var_s7 & 0xFF) + highColor);
}
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDD8->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDD8->y;
D_8009B804->z = (s16) -(s16) (u16) D_801ECDD8->z;
D_8009B804->s = normalizeVertexHalfword(faceUV6);
D_8009B804->t = sp15E;
{
s32 highColor = ((s32) (spC6 << 0x10) >> 8);
D_8009B804->rg = (s16) (spCE + highColor);
}
{
s32 highColor = ((s32) (spD6 << 0x10) >> 8);
D_8009B804->ba = (s16) (spF7 + highColor);
}
D_8009B804++;
}
if (sp11C != 0x60) {
u32 thirdOverlayAlphaLow;
u16 thirdOverlayBlueHigh;
u16 paletteNibble;
temp_v1_43 = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[3] & 0xFFF) * 8) + spFC), u16 *, 6);
temp_a1_37 = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[2] & 0xFFF) * 8) + spFC), u16 *, 6);
temp_a0_46 = M2C_FIELD((((((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF) * 8) + spFC), u16 *, 6);
temp_t1_2 = ((MeshFace4 *)var_s4)->indices[1];
paletteNibble = temp_t1_2 >> 0xC;
temp_a2_20 = M2C_FIELD((((temp_t1_2 & 0xFFF) * 8) + spFC), u16 *, 6);
M2C_FIELD(D_801EA27C, u16 *, 0) = (u16) ((MeshFace4 *)var_s4)->texture[3];
secondVertexT = (s16) ((u32) (temp_v1_43 & 0xF800) >> 8);
sp9E = (u16) ((u32) (temp_v1_43 & 0x7E0) >> 3);
thirdVertexT = (temp_v1_43 & 0x1F) * 8;
temp_s6 = ((u32) (temp_a0_46 & 0xF800) >> 8);
thirdVertexS = (s16) ((u32) (temp_a0_46 & 0x7E0) >> 3);
thirdOverlayBlueHigh = (u32) (temp_a0_46 & 0x1F) << 11;
secondVertexS = (s16) ((u32) (temp_a1_37 & 0xF800) >> 8);
spB6 = (u16) ((u32) (temp_a1_37 & 0x7E0) >> 3);
sp166 = (temp_a1_37 & 0x1F) * 8;
spC6 = (u16) ((u32) (temp_a2_20 & 0xF800) >> 8);
spCE = (u16) ((u32) (temp_a2_20 & 0x7E0) >> 3);
spD6 = (temp_a2_20 & 0x1F) * 8;
M2C_FIELD(D_801EA27C, u16 *, 2) = (u16) ((MeshFace4 *)var_s4)->texture[2];
M2C_FIELD(D_801EA27C, u16 *, 4) = (u16) ((MeshFace4 *)var_s4)->texture[0];
M2C_FIELD(D_801EA27C, u16 *, 6) = (u16) ((MeshFace4 *)var_s4)->texture[1];
uv_p0 = M2C_FIELD(D_801EA27C, u8 *, 1) * 0x10;
spBE = M2C_FIELD(D_801EA27C, u8 *, 4) * 0x10;
spAE = M2C_FIELD(D_801EA27C, u8 *, 2) * 0x10;
uv_o1 = M2C_FIELD(D_801EA27C, u8 *, 0) * 0x10;
sp96 = M2C_FIELD(D_801EA27C, u8 *, 3) * 0x10;
spA6 = M2C_FIELD(D_801EA27C, u8 *, 5) * 0x10;
faceUV6 = M2C_FIELD(D_801EA27C, u8 *, 6) * 0x10;
sp15E = M2C_FIELD(D_801EA27C, u8 *, 7) * 0x10;
temp_t1_3 = paletteNibble;
temp_t1_3 += D_801BE0F8[spDE];
{
s32 overlayFogCutoff = D_801C55B0 - 0xA0;
s32 decodedOverlayFog;
temp_a1_38 = overlayFogCutoff < minimumDepth;
activePaletteBucket = temp_t1_3;
if (temp_a1_38 != 0) {
activePaletteBucket = temp_t1_3 + D_80092354;
}
decodedOverlayFog = minimumDepth > overlayFogCutoff;
if (decodedOverlayFog != 0) {
u8 *fogTable;
var_v1_13 = D_801ECDC8->z;
if (var_v1_13 < 0) {
var_v1_13 += 3;
}
var_a1_4 = D_801ECDCC->z;
{
s32 fogZ = (var_v1_13 >> 2) + 0x1000;
fogTable = (u8 *)D_8009C0A0;
spE7Native.value = fogTable[fogZ - D_801C55B0];
}
if (var_a1_4 < 0) {
var_a1_4 += 3;
}
var_a0_18 = D_801ECDD4->z;
{
s32 fogZ = (var_a1_4 >> 2) + 0x1000;
spEFNative.value = fogTable[fogZ - D_801C55B0];
}
if (var_a0_18 < 0) {
var_a0_18 += 3;
}
var_v1_14 = D_801ECDD8->z;
{
s32 fogZ = (var_a0_18 >> 2) + 0x1000;
var_s7 = fogTable[fogZ - D_801C55B0];
}
if (var_v1_14 < 0) {
var_v1_14 += 3;
}
{
s32 fogZ = (var_v1_14 >> 2) + 0x1000;
spF7 = fogTable[fogZ - D_801C55B0];
}
spE7 = spE7Native.value;
spEF = spEFNative.value;
}
}
temp_a0_47 = (s16)activePaletteBucket;
if (D_800996C0[temp_a0_47].remaining < 2) {
temp_a2_21 = D_80099148;
D_800996C0[temp_a0_47].remaining = 0x10;
D_80099148 = temp_a2_21 - 0x88;
if (D_800996C0[temp_a0_47].packet != 0) {
((DrawPacket *)temp_a2_21)[-1].w0 = (u32)(0x06010000);
var_t0_8 = temp_a2_21 - 0x10;
((DrawPacket *)temp_a2_21)[-1].w1 = (u32)((s32) (D_800996C0[temp_a0_47].packet + 8));
} else {
var_t0_8 = temp_a2_21 - 0x10;
((DrawPacket *)temp_a2_21)[-1].w0 = (u32)(0xB8000000);
((DrawPacket *)temp_a2_21)[-1].w1 = (u32)(0);
}
} else {
var_t0_8 = D_800996C0[temp_a0_47].packet;
}
if (activePaletteBucket == D_80092E48) {
if (D_801BEB50 < 0x1D) {
{
s32 vertexCount = D_801BEB50;
PACKET_TWO_TRIANGLES(D_801E1EF4, vertexCount + 2, vertexCount + 1, vertexCount, vertexCount + 3, vertexCount + 1, vertexCount + 2);
temp_a2_22 = D_801BEB50 + 4;
}
{
DrawPacket *packet = (DrawPacket *)var_t0_8;
D_801E1EF4 = packet;
var_t0_8 = packet - 1;
packet->w0 = (u32)((s32) ((((temp_a2_22 << 0xA) | ((temp_a2_22 * 0x10) - 1)) & 0xFFFF) | 0x04000000));
temp_v1_44 = activePaletteBucket;
packet->w1 = (u32)((void *) D_801DDE30);
D_801BEB50 = temp_a2_22;
D_800996C0[temp_v1_44].packet = var_t0_8;
var_t0_8 = packet;
}
D_800996C0[temp_v1_44].remaining = D_800996C0[temp_v1_44].remaining - 1;
} else {
goto block_476;
}
} else {
block_476:
{
DrawPacket *packetCursor = (DrawPacket *)var_t0_8;
{
DrawPacket *packet = (DrawPacket *)var_t0_8;
var_t0_8 = (DrawPacket *)var_t0_8 - 1;
packet->w0 = (u32)(0xB1040200);
packet->w1 = (u32)((void *)0x60204);
}
D_801E1EF4 = (DrawPacket *)var_t0_8;
{
DrawPacket *packet = (DrawPacket *)var_t0_8;
var_t0_8 = (DrawPacket *)var_t0_8 - 1;
packet->w0 = (u32)(0x0400103F);
temp_v1_45 = (s16)activePaletteBucket;
packet->w1 = (u32)((void *) D_8009B804);
}
D_80092E48 = activePaletteBucket;
D_801BEB50 = 4;
D_800996C0[temp_v1_45].packet = (DrawPacket *)var_t0_8;
var_t0_8 = packetCursor;
}
D_801DDE30 = D_8009B804;
D_800996C0[temp_v1_45].remaining = D_800996C0[temp_v1_45].remaining - 2;
}
D_80092738 += 1;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDC8->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDC8->y;
negativeOutputDepth = -(s32) (u16) D_801ECDC8->z;
*(s16 *)((u8 *)D_8009B804 + 8) = uv_o1;
D_8009B804->t = uv_p0;
D_8009B804->rg = (s16) (sp9E + ((s32) (secondVertexT << 0x10) >> 8));
D_8009B804->ba = (s16) (spE7 + ((s32) (thirdVertexT << 0x10) >> 8));
D_8009B804->z = (s16) negativeOutputDepth;
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDCC->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDCC->y;
negativeOutputDepth = (s16) -(s16) (u16) D_801ECDCC->z;
do {
D_8009B804->s = (s16)spAE;
} while (0);
D_8009B804->t = sp96;
D_8009B804->rg = (s16) (spB6 + ((s32) (secondVertexS << 0x10) >> 8));
D_8009B804->ba = (s16) (spEFNative.value + ((s32) (sp166 << 0x10) >> 8));
do {
D_8009B804->z = negativeOutputDepth;
} while (0);
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDD4->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDD4->y;
do {
D_8009B804->s = normalizeVertexHalfword(spBE);
} while (0);
D_8009B804->t = spA6;
negativeOutputDepth = (s16) -(s16) (u16) D_801ECDD4->z;
thirdOverlayAlphaLow = var_s7 & 0xFF;
D_8009B804->rg = (s16) (thirdVertexS + ((s32) (temp_s6 << 0x10) >> 8));
D_8009B804->z = negativeOutputDepth;
D_8009B804->ba = (s16) (thirdOverlayAlphaLow + thirdOverlayBlueHigh);
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDD8->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDD8->y;
D_8009B804->z = (s16) -(s16) (u16) D_801ECDD8->z;
D_8009B804->s = normalizeVertexHalfword(faceUV6);
uv_o1 = sp15E;
D_8009B804->t = uv_o1;
D_8009B804->rg = (s16) (spCE + ((s32) (spC6 << 0x10) >> 8));
D_8009B804->ba = (s16) (spF7 + ((s32) (spD6 << 0x10) >> 8));
D_8009B804++;
}
}
}
var_s4 += 0x10;
temp_t9_8 = sp114 - 1;
sp114 = temp_t9_8;
} while (temp_t9_8 > 0);
}
}
break;
case 8:
{
s16 projectedThirdT;
u16 spBEDrawShade;
temp_v0_24 = M2C_FIELD(var_s4, u16 *, 0);
temp_s5_9 = M2C_FIELD(var_s4, s16 *, 2);
var_s4 += 4;
sp114 = (u32) temp_s5_9;
sp12C = temp_v0_24 & 0x60;
spDE = (temp_v0_24 >> 8) & 0x1F;
if (temp_s5_9 > 0) {
do {
s16 quadOverlayThirdS;
temp_a0_50 = (((MeshFace4 *)var_s4)->indices[3] & 0xFFF) * 0xC;
D_801ECDC8 = (DrawVertex *)(temp_a0_50 + sp13C);
temp_a2_23 = (((MeshFace4 *)var_s4)->indices[2] & 0xFFF) * 0xC;
D_801ECDCC = (DrawVertex *)(temp_a2_23 + sp13C);
temp_a1_40 = (((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF) * 0xC;
D_801ECDD4 = (DrawVertex *)(temp_a1_40 + sp13C);
temp_a0_51 = (((MeshFace4 *)var_s4)->indices[1] & 0xFFF) * 0xC;
D_801ECDD8 = (DrawVertex *)(temp_a0_51 + sp13C);
if (((((ScreenCoordinates *)(temp_a0_50 + (u8 *)0x802FD008))->parts.left < 0x141) || (((ScreenCoordinates *)(temp_a2_23 + (u8 *)0x802FD008))->parts.left < 0x141) || (((ScreenCoordinates *)(temp_a1_40 + (u8 *)0x802FD008))->parts.left < 0x141) || (((ScreenCoordinates *)(temp_a0_51 + (u8 *)0x802FD008))->parts.left < 0x141)) && ((D_801ECDC8->screen.parts.left >= 0) || (D_801ECDCC->screen.parts.left >= 0) || (D_801ECDD4->screen.parts.left >= 0) || (D_801ECDD8->screen.parts.left >= 0)) && ((D_801ECDC8->screen.parts.top < 0xF1) || (D_801ECDCC->screen.parts.top < 0xF1) || (D_801ECDD4->screen.parts.top < 0xF1) || (D_801ECDD8->screen.parts.top < 0xF1)) && ((D_801ECDC8->screen.parts.top >= 0) || (D_801ECDCC->screen.parts.top >= 0) || (D_801ECDD4->screen.parts.top >= 0) || (D_801ECDD8->screen.parts.top >= 0))) {
temp_a1_41 = D_801ECDC8->z;
temp_a3_8 = D_801ECDCC->z;
temp_a2_24 = D_801ECDD4->z;
sp10C = (s32) (temp_a1_41 + temp_a3_8 + temp_a2_24 + D_801ECDD8->z) / 16;
active.faceDepth = temp_a1_41;
var_a0_19 = temp_a3_8;
if (var_a0_19 < active.faceDepth) {
var_a0_19 = active.faceDepth;
active.faceDepth = temp_a3_8;
}
if (var_a0_19 < temp_a2_24) {
var_a0_19 = temp_a2_24;
} else if (temp_a2_24 < active.faceDepth) {
active.faceDepth = temp_a2_24;
}
temp_v1_46 = D_801ECDD8->z;
if (var_a0_19 < temp_v1_46) {
var_a0_19 = temp_v1_46;
} else if (temp_v1_46 < active.faceDepth) {
active.faceDepth = temp_v1_46;
}
var_a0_19 = var_a0_19 >> 2;
minimumDepth = active.faceDepth >> 2;
if (var_a0_19 >= 0x1771) {
minimumDepth = var_a0_19;
}
if (minimumDepth < -0x3E8) {
var_a0_19 = minimumDepth;
}
if ((D_801DD008 < var_a0_19) && (minimumDepth < D_801C55B0) && ((func_80063BA0(D_801ECDC8->screen.packed, D_801ECDCC->screen.packed, D_801ECDD4->screen.packed) > 0) || (func_80063BA0(D_801ECDCC->screen.packed, D_801ECDD8->screen.packed, D_801ECDD4->screen.packed) > 0))) {
temp_v1_47 = ((MeshFace4 *)var_s4)->indices[3] & 0xFFF;
sp11C = sp12C;
if (*(cacheFlags + (temp_v1_47)) == 0) {
projectionScratch.input.x = *(u16 *)((temp_v1_47 * 6) + (u8 *)sp104);
projectionScratch.input.y = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[3] & 0xFFF) * 6) + (u8 *)sp104), u16 *, 2);
projectionScratch.input.z = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[3] & 0xFFF) * 6) + (u8 *)sp104), u16 *, 4);
{
struct LongVecC858 *workVector = &relative;
const struct LongVecC858 *camera;
projectionScratch.position = projectionScratch.input;
var_v0_30 = (matrix->rotation[0][0] * projectionScratch.position.x) + (matrix->rotation[0][1] * projectionScratch.position.y) + (matrix->rotation[0][2] * projectionScratch.position.z);
if (var_v0_30 < 0) {
var_v0_30 += 0xFFF;
}
projectionScratch.transformed.x = (var_v0_30 >> 0xC) + matrix->translation[0];
var_v0_31 = (matrix->rotation[1][0] * projectionScratch.position.x) + (matrix->rotation[1][1] * projectionScratch.position.y) + (matrix->rotation[1][2] * projectionScratch.position.z);
if (var_v0_31 < 0) {
var_v0_31 += 0xFFF;
}
projectionScratch.transformed.y = (var_v0_31 >> 0xC) + matrix->translation[1];
var_v0_32 = (matrix->rotation[2][0] * projectionScratch.position.x) + (matrix->rotation[2][1] * projectionScratch.position.y) + (matrix->rotation[2][2] * projectionScratch.position.z);
if (var_v0_32 < 0) {
var_v0_32 += 0xFFF;
}
projectionScratch.transformed.z = (var_v0_32 >> 0xC) + matrix->translation[2];
projectionScratch.position = projectionScratch.transformed;
workVector->x = projectionScratch.position.x;
workVector->y = (s32) projectionScratch.position.y;
workVector->z = (s32) projectionScratch.position.z;
camera = (*(const struct LongVecC858 *volatile *)&projectionScratch.sp8C);
M2C_FIELD(D_8009B808, s32 *, 0x84) = calculateProjectionScale(camera, projectionScratch.position.z);
projectRelative(workVector, camera);
func_800161A8(&workVector->x, &workVector->x);
}
M2C_FIELD(D_801EA27C, u8 *, 0) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.x) / 8192) + 0x40) / 2);
M2C_FIELD(D_801EA27C, u8 *, 1) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.y) / 8192) + 0x40) / 2);
D_801BEBA0[(((MeshFace4 *)var_s4)->indices[3] & 0xFFF)] = M2C_FIELD(D_801EA27C, u16 *, 0);
*(cacheFlags + (((MeshFace4 *)var_s4)->indices[3] & 0xFFF)) = 1;
} else {
M2C_FIELD(D_801EA27C, u16 *, 0) = D_801BEBA0[temp_v1_47];
}
temp_v1_48 = ((MeshFace4 *)var_s4)->indices[2] & 0xFFF;
if (*(cacheFlags + (temp_v1_48)) == 0) {
projectionScratch.input.x = *(u16 *)((temp_v1_48 * 6) + (u8 *)sp104);
projectionScratch.input.y = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[2] & 0xFFF) * 6) + (u8 *)sp104), u16 *, 2);
projectionScratch.input.z = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[2] & 0xFFF) * 6) + (u8 *)sp104), u16 *, 4);
{
struct LongVecC858 *workVector = &relative;
const struct LongVecC858 *camera;
projectionScratch.position = projectionScratch.input;
var_v0_33 = (matrix->rotation[0][0] * projectionScratch.position.x) + (matrix->rotation[0][1] * projectionScratch.position.y) + (matrix->rotation[0][2] * projectionScratch.position.z);
if (var_v0_33 < 0) {
var_v0_33 += 0xFFF;
}
projectionScratch.transformed.x = (var_v0_33 >> 0xC) + matrix->translation[0];
var_v0_34 = (matrix->rotation[1][0] * projectionScratch.position.x) + (matrix->rotation[1][1] * projectionScratch.position.y) + (matrix->rotation[1][2] * projectionScratch.position.z);
if (var_v0_34 < 0) {
var_v0_34 += 0xFFF;
}
projectionScratch.transformed.y = (var_v0_34 >> 0xC) + matrix->translation[1];
var_v0_35 = (matrix->rotation[2][0] * projectionScratch.position.x) + (matrix->rotation[2][1] * projectionScratch.position.y) + (matrix->rotation[2][2] * projectionScratch.position.z);
if (var_v0_35 < 0) {
var_v0_35 += 0xFFF;
}
projectionScratch.transformed.z = (var_v0_35 >> 0xC) + matrix->translation[2];
projectionScratch.position = projectionScratch.transformed;
workVector->x = projectionScratch.position.x;
workVector->y = (s32) projectionScratch.position.y;
workVector->z = (s32) projectionScratch.position.z;
camera = (*(const struct LongVecC858 *volatile *)&projectionScratch.sp8C);
M2C_FIELD(D_8009B808, s32 *, 0x84) = calculateProjectionScale(camera, projectionScratch.position.z);
projectRelative(workVector, camera);
func_800161A8(&workVector->x, &workVector->x);
}
M2C_FIELD(D_801EA27C, u8 *, 2) = (s8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.x) / 8192) + 0x40) / 2);
M2C_FIELD(D_801EA27C, u8 *, 3) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.y) / 8192) + 0x40) / 2);
D_801BEBA0[(((MeshFace4 *)var_s4)->indices[2] & 0xFFF)] = M2C_FIELD(D_801EA27C, u16 *, 2);
*(cacheFlags + (((MeshFace4 *)var_s4)->indices[2] & 0xFFF)) = 1;
} else {
M2C_FIELD(D_801EA27C, u16 *, 2) = (u16) D_801BEBA0[temp_v1_48];
}
temp_v1_49 = ((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF;
if (*(cacheFlags + (temp_v1_49)) == 0) {
projectionScratch.input.x = *(u16 *)((temp_v1_49 * 6) + (u8 *)sp104);
projectionScratch.input.y = M2C_FIELD((((((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF) * 6) + (u8 *)sp104), u16 *, 2);
projectionScratch.input.z = M2C_FIELD((((((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF) * 6) + (u8 *)sp104), u16 *, 4);
{
struct LongVecC858 *workVector = &relative;
const struct LongVecC858 *camera;
projectionScratch.position = projectionScratch.input;
var_v0_36 = (matrix->rotation[0][0] * projectionScratch.position.x) + (matrix->rotation[0][1] * projectionScratch.position.y) + (matrix->rotation[0][2] * projectionScratch.position.z);
if (var_v0_36 < 0) {
var_v0_36 += 0xFFF;
}
projectionScratch.transformed.x = (var_v0_36 >> 0xC) + matrix->translation[0];
var_v0_37 = (matrix->rotation[1][0] * projectionScratch.position.x) + (matrix->rotation[1][1] * projectionScratch.position.y) + (matrix->rotation[1][2] * projectionScratch.position.z);
if (var_v0_37 < 0) {
var_v0_37 += 0xFFF;
}
projectionScratch.transformed.y = (var_v0_37 >> 0xC) + matrix->translation[1];
var_v0_38 = (matrix->rotation[2][0] * projectionScratch.position.x) + (matrix->rotation[2][1] * projectionScratch.position.y) + (matrix->rotation[2][2] * projectionScratch.position.z);
if (var_v0_38 < 0) {
var_v0_38 += 0xFFF;
}
projectionScratch.transformed.z = (var_v0_38 >> 0xC) + matrix->translation[2];
projectionScratch.position = projectionScratch.transformed;
workVector->x = projectionScratch.position.x;
workVector->y = (s32) projectionScratch.position.y;
workVector->z = (s32) projectionScratch.position.z;
camera = (*(const struct LongVecC858 *volatile *)&projectionScratch.sp8C);
M2C_FIELD(D_8009B808, s32 *, 0x84) = calculateProjectionScale(camera, projectionScratch.position.z);
projectRelative(workVector, camera);
func_800161A8(&workVector->x, &workVector->x);
}
M2C_FIELD(D_801EA27C, u8 *, 4) = (s8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.x) / 8192) + 0x40) / 2);
M2C_FIELD(D_801EA27C, u8 *, 5) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.y) / 8192) + 0x40) / 2);
D_801BEBA0[(((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF)] = M2C_FIELD(D_801EA27C, u16 *, 4);
*(cacheFlags + (((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF)) = 1;
} else {
M2C_FIELD(D_801EA27C, u16 *, 4) = (u16) D_801BEBA0[temp_v1_49];
}
temp_v1_50 = ((MeshFace4 *)var_s4)->indices[1] & 0xFFF;
if (*(cacheFlags + (temp_v1_50)) == 0) {
projectionScratch.input.x = *(u16 *)((temp_v1_50 * 6) + (u8 *)sp104);
projectionScratch.input.y = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[1] & 0xFFF) * 6) + (u8 *)sp104), u16 *, 2);
projectionScratch.input.z = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[1] & 0xFFF) * 6) + (u8 *)sp104), u16 *, 4);
{
struct LongVecC858 *workVector = &relative;
const struct LongVecC858 *camera;
projectionScratch.position = projectionScratch.input;
var_v0_39 = (matrix->rotation[0][0] * projectionScratch.position.x) + (matrix->rotation[0][1] * projectionScratch.position.y) + (matrix->rotation[0][2] * projectionScratch.position.z);
if (var_v0_39 < 0) {
var_v0_39 += 0xFFF;
}
projectionScratch.transformed.x = (var_v0_39 >> 0xC) + matrix->translation[0];
var_v0_40 = (matrix->rotation[1][0] * projectionScratch.position.x) + (matrix->rotation[1][1] * projectionScratch.position.y) + (matrix->rotation[1][2] * projectionScratch.position.z);
if (var_v0_40 < 0) {
var_v0_40 += 0xFFF;
}
projectionScratch.transformed.y = (var_v0_40 >> 0xC) + matrix->translation[1];
var_v0_41 = (matrix->rotation[2][0] * projectionScratch.position.x) + (matrix->rotation[2][1] * projectionScratch.position.y) + (matrix->rotation[2][2] * projectionScratch.position.z);
if (var_v0_41 < 0) {
var_v0_41 += 0xFFF;
}
projectionScratch.transformed.z = (var_v0_41 >> 0xC) + matrix->translation[2];
projectionScratch.position = projectionScratch.transformed;
workVector->x = projectionScratch.position.x;
workVector->y = (s32) projectionScratch.position.y;
workVector->z = (s32) projectionScratch.position.z;
camera = (*(const struct LongVecC858 *volatile *)&projectionScratch.sp8C);
M2C_FIELD(D_8009B808, s32 *, 0x84) = calculateProjectionScale(camera, projectionScratch.position.z);
projectRelative(workVector, camera);
func_800161A8(&workVector->x, &workVector->x);
}
M2C_FIELD(D_801EA27C, u8 *, 6) = (s8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.x) / 8192) + 0x40) / 2);
M2C_FIELD(D_801EA27C, u8 *, 7) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.y) / 8192) + 0x40) / 2);
D_801BEBA0[(((MeshFace4 *)var_s4)->indices[1] & 0xFFF)] = M2C_FIELD(D_801EA27C, u16 *, 6);
*(cacheFlags + (((MeshFace4 *)var_s4)->indices[1] & 0xFFF)) = 1;
} else {
M2C_FIELD(D_801EA27C, u16 *, 6) = (u16) D_801BEBA0[temp_v1_50];
}
{
temp_a0_52 = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[3] & 0xFFF) * 8) + spFC), u16 *, 6);
temp_a1_42 = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[2] & 0xFFF) * 8) + spFC), u16 *, 6);
temp_a0_53 = M2C_FIELD((((((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF) * 8) + spFC), u16 *, 6);
temp_v1_51 = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[1] & 0xFFF) * 8) + spFC), u16 *, 6);
temp_a2_25 = (u32) (temp_a0_52 & 0xF800) >> 8;
secondVertexT = (s16) temp_a2_25;
temp_a3_7 = (u32) (temp_a0_52 & 0x7E0) >> 3;
sp9E = (u16) temp_a3_7;
temp_t0_8 = temp_a0_52 & 0x1F;
spA6 = temp_t0_8 * 8;
temp_t1_4 = (u32) (temp_a1_42 & 0xF800) >> 8;
spAE = (u16) temp_t1_4;
temp_t2_2 = (u32) (temp_a1_42 & 0x7E0) >> 3;
spB6 = (u16) temp_t2_2;
sp166 = (temp_a1_42 & 0x1F) * 8;
projectedThirdT = (s16)sp166;
thirdShadeRed = (u32) (temp_a0_53 & 0xF800) >> 8;
thirdVertexS = (s16) ((u32) (temp_a0_53 & 0x7E0) >> 3);
thirdShadeBlue = (temp_a0_53 & 0x1F) * 8;
spC6 = (u16) ((u32) (temp_v1_51 & 0xF800) >> 8);
spCE = (u16) ((u32) (temp_v1_51 & 0x7E0) >> 3);
spD6 = (temp_v1_51 & 0x1F) * 8;
if (sp124 != 0x1000) {
do {
temp_v0_29 = (s32) ((s16) secondVertexT * sp124) / 4096;
} while (0);
secondVertexT = (s16) temp_v0_29;
if (temp_v0_29 >= 0x100) {
secondVertexT = 0xFF;
}
do {
temp_v0_30 = (s32) ((s16) sp9E * sp124) / 4096;
} while (0);
sp9E = (u16) temp_v0_30;
if (temp_v0_30 >= 0x100) {
sp9E = 0xFF;
}
do {
temp_v0_31 = (s32) ((s16) spA6 * sp124) / 4096;
} while (0);
spA6 = (u16) temp_v0_31;
if ((s16) temp_v0_31 >= 0x100) {
spA6 = 0xFF;
}
do {
temp_v0_32 = (s32) ((s16) spAE * sp124) / 4096;
} while (0);
spAE = (u16) temp_v0_32;
if (temp_v0_32 >= 0x100) {
spAE = 0xFF;
}
do {
temp_v0_32 = (s32) ((s16) spB6 * sp124) / 4096;
} while (0);
spB6 = (u16) temp_v0_32;
if (temp_v0_32 >= 0x100) {
spB6 = 0xFF;
}
do {
temp_v0_32 = (s32) ((s16) sp166 * sp124) / 4096;
} while (0);
projectedThirdT = (s16) temp_v0_32;
if ((s16) temp_v0_32 >= 0x100) {
projectedThirdT = 0xFF;
}
do {
temp_v0_35 = (s32) ((s16) thirdShadeRed * sp124) / 4096;
} while (0);
thirdShadeRed = (u32) temp_v0_35;
if ((s16) temp_v0_35 >= 0x100) {
thirdShadeRed = 0xFF;
}
do {
temp_v0_36 = (s32) ((s16) thirdVertexS * sp124) / 4096;
} while (0);
thirdVertexS = (s16) temp_v0_36;
if ((s16) temp_v0_36 >= 0x100) {
thirdVertexS = 0xFF;
}
do {
temp_v0_37 = (s32) (thirdShadeBlue * sp124) / 4096;
} while (0);
thirdShadeBlue = (s16) temp_v0_37;
if ((s16) temp_v0_37 >= 0x100) {
thirdShadeBlue = 0xFF;
}
do {
temp_v0_38 = (s32) ((s16) spC6 * sp124) / 4096;
} while (0);
spC6 = (u16) temp_v0_38;
if ((s16) temp_v0_38 >= 0x100) {
spC6 = 0xFF;
}
do {
temp_v0_39 = (s32) ((s16) spCE * sp124) / 4096;
} while (0);
spCE = (u16) temp_v0_39;
if ((s16) temp_v0_39 >= 0x100) {
spCE = 0xFF;
}
do {
temp_v0_40 = (s32) ((s16) spD6 * sp124) / 4096;
} while (0);
spD6 = (u16) temp_v0_40;
if ((s16) temp_v0_40 >= 0x100) {
spD6 = 0xFF;
}
}
uv_p0 = M2C_FIELD(D_801EA27C, u8 *, 0) * 0x10;
uv_p1 = M2C_FIELD(D_801EA27C, u8 *, 1) * 0x10;
spBEDrawShade = M2C_FIELD(D_801EA27C, u8 *, 4) * 0x10;
secondVertexS = M2C_FIELD(D_801EA27C, u8 *, 2) * 0x10;
uv_p3 = M2C_FIELD(D_801EA27C, u8 *, 3) * 0x10;
sp166 = M2C_FIELD(D_801EA27C, u8 *, 5) * 0x10;
faceUV6 = M2C_FIELD(D_801EA27C, u8 *, 6) * 0x10;
sp15E = M2C_FIELD(D_801EA27C, u8 *, 7) * 0x10;
var_s7 = 0x98;
if (sp11C == 0x60) {
spE7Native.value = 0x98;
spE7 = spE7Native.value;
spEF = 0x98;
spEFNative.value = spEF;
temp_a1_43 = (D_801C4A94 + 1);
spF7 = 0x98;
D_80092E48 = -1;
if (D_800996C0[temp_a1_43].remaining == 0) {
temp_v1_52 = D_80099148;
temp_a0_54 = D_800996C0[temp_a1_43].packet;
D_800996C0[temp_a1_43].remaining = 0x10;
D_80099148 = temp_v1_52 - 0x88;
var_t0_9 = temp_v1_52 - 8;
if (temp_a0_54 != 0) {
if (var_t0_9 == temp_a0_54) {
D_80099148 = temp_v1_52 - 0x80;
var_v0_42 = var_t0_9;
} else {
((DrawPacket *)temp_v1_52)[-1].w0 = (u32)(0x06010000);
var_t0_9 = temp_v1_52 - 0x10;
((DrawPacket *)temp_v1_52)[-1].w1 = (u32)((s32) (D_800996C0[temp_a1_43].packet + 8));
goto block_591;
}
} else {
var_t0_9 = temp_v1_52 - 0x10;
((DrawPacket *)temp_v1_52)[-1].w0 = (u32)(0xB8000000);
((DrawPacket *)temp_v1_52)[-1].w1 = (u32)(0);
goto block_591;
}
} else {
var_t0_9 = D_800996C0[temp_a1_43].packet;
block_591:
var_v0_42 = var_t0_9;
}
{
DrawPacket *cursor = (DrawPacket *)var_t0_9;
s32 previousRemaining;
s32 previousDrawCount;
OutputVertex *vertices = D_8009B804;
{
DrawPacket *first = (DrawPacket *)var_t0_9;
var_t0_9 = (DrawPacket *)var_t0_9 - 1;
first->w0 = (u32)(0xB1040200);
first->w1 = (u32)(0x60204);
}
{
DrawPacket *second = (DrawPacket *)var_t0_9;
var_t0_9 = (DrawPacket *)var_t0_9 - 1;
second->w0 = (u32)(0x0400103F);
temp_v1_53 = (D_801C4A94 + 1);
second->w1 = (u32)((void *) vertices);
}
previousRemaining = D_800996C0[temp_v1_53].remaining;
previousDrawCount = D_80092738;
D_800996C0[temp_v1_53].packet = (DrawPacket *)var_t0_9;
var_t0_9 = cursor;
D_80092738 = previousDrawCount + 1;
D_800996C0[temp_v1_53].remaining = previousRemaining - 2;
}
} else {
spE7Native.value = 0x98;
spE7 = spE7Native.value;
spEF = 0x98;
spEFNative.value = spEF;
temp_a1_44 = D_801C4A94;
spF7 = 0x98;
D_80092E48 = -1;
if (D_800996C0[temp_a1_44].remaining == 0) {
temp_v1_54 = D_80099148;
temp_a0_55 = D_800996C0[temp_a1_44].packet;
D_800996C0[temp_a1_44].remaining = 0x10;
D_80099148 = temp_v1_54 - 0x88;
var_t0_10 = temp_v1_54 - 8;
if (temp_a0_55 != 0) {
if (var_t0_10 == temp_a0_55) {
D_80099148 = temp_v1_54 - 0x80;
var_v0_43 = var_t0_10;
} else {
((DrawPacket *)temp_v1_54)[-1].w0 = (u32)(0x06010000);
var_t0_10 = temp_v1_54 - 0x10;
((DrawPacket *)temp_v1_54)[-1].w1 = (u32)((s32) (D_800996C0[temp_a1_44].packet + 8));
goto block_600;
}
} else {
var_t0_10 = temp_v1_54 - 0x10;
((DrawPacket *)temp_v1_54)[-1].w0 = (u32)(0xB8000000);
((DrawPacket *)temp_v1_54)[-1].w1 = (u32)(0);
goto block_600;
}
} else {
var_t0_10 = D_800996C0[temp_a1_44].packet;
block_600:
var_v0_43 = var_t0_10;
}
{
DrawPacket *cursor = (DrawPacket *)var_t0_10;
s32 previousRemaining;
s32 previousDrawCount;
OutputVertex *vertices = D_8009B804;
{
DrawPacket *first = (DrawPacket *)var_t0_10;
var_t0_10 = (DrawPacket *)var_t0_10 - 1;
first->w0 = (u32)(0xB1040200);
first->w1 = (u32)(0x60204);
}
{
DrawPacket *second = (DrawPacket *)var_t0_10;
var_t0_10 = (DrawPacket *)var_t0_10 - 1;
second->w0 = (u32)(0x0400103F);
temp_a0_56 = D_801C4A94;
second->w1 = (u32)((void *) vertices);
}
previousRemaining = D_800996C0[temp_a0_56].remaining;
previousDrawCount = D_80092738;
D_800996C0[temp_a0_56].packet = (DrawPacket *)var_t0_10;
var_t0_10 = cursor;
D_80092738 = previousDrawCount + 1;
D_800996C0[temp_a0_56].remaining = previousRemaining - 2;
}
}
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDC8->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDC8->y;
negativeOutputDepth = (s16) -(s16) (u16) D_801ECDC8->z;
D_8009B804->s = normalizeVertexHalfword(uv_p0);
D_8009B804->t = uv_p1;
D_8009B804->rg = (s16) (sp9E + ((s32) (((u16)secondVertexT) << 0x10) >> 8));
D_8009B804->ba = (s16) (spE7 + ((s32) (spA6 << 0x10) >> 8));
D_8009B804->z = negativeOutputDepth;
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDCC->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDCC->y;
D_8009B804->z = (s16) -(s16) (u16) D_801ECDCC->z;
D_8009B804->t = uv_p3;
D_8009B804->s = normalizeVertexHalfword(secondVertexS);
D_8009B804->rg = (s16) (spB6 + ((s32) (spAE << 0x10) >> 8));
D_8009B804->ba = (s16) (spEFNative.value + ((s32) (((u16)projectedThirdT) << 0x10) >> 8));
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDD4->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDD4->y;
D_8009B804->z = (s16) -(s16) (u16) D_801ECDD4->z;
*(s16 *)((u8 *)D_8009B804 + 8) = spBEDrawShade;
*(s16 *)((u8 *)D_8009B804 + 10) = sp166;
{
s32 highColor = ((s32) ((u32)thirdShadeRed << 0x10) >> 8);
D_8009B804->rg = (s16) (((u16)thirdVertexS) + highColor);
}
{
s32 highColor = ((s32) (thirdShadeBlue << 0x10) >> 8);
D_8009B804->ba = (s16) ((var_s7 & 0xFF) + highColor);
}
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDD8->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDD8->y;
D_8009B804->z = (s16) -(s16) (u16) D_801ECDD8->z;
D_8009B804->s = normalizeVertexHalfword(faceUV6);
D_8009B804->t = sp15E;
{
s32 highColor = ((s32) (spC6 << 0x10) >> 8);
D_8009B804->rg = (s16) (spCE + highColor);
}
{
s32 highColor = ((s32) (spD6 << 0x10) >> 8);
D_8009B804->ba = (s16) (spF7 + highColor);
}
D_8009B804++;
}
if (sp11C != 0x60) {
u16 thirdOverlayBlueHigh__;
s16 textureLocal_uv_p0;
u16 paletteNibble;
temp_v1_55 = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[3] & 0xFFF) * 8) + spFC), u16 *, 6);
temp_a1_45 = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[2] & 0xFFF) * 8) + spFC), u16 *, 6);
temp_a0_58 = M2C_FIELD((((((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF) * 8) + spFC), u16 *, 6);
temp_t1_5 = ((MeshFace4 *)var_s4)->indices[1];
paletteNibble = temp_t1_5 >> 0xC;
temp_a2_26 = M2C_FIELD((((temp_t1_5 & 0xFFF) * 8) + spFC), u16 *, 6);
M2C_FIELD(D_801EA27C, u16 *, 0) = (u16) ((MeshFace4 *)var_s4)->texture[3];
secondVertexT = (s16) ((u32) (temp_v1_55 & 0xF800) >> 8);
sp9E = (u16) ((u32) (temp_v1_55 & 0x7E0) >> 3);
thirdVertexT = (temp_v1_55 & 0x1F) * 8;
spCE = ((u32) (temp_a0_58 & 0xF800) >> 8);
spBE = (u16) ((u32) (temp_a0_58 & 0x7E0) >> 3);
thirdOverlayBlueHigh__ = (temp_a0_58 & 0x1F) * 8;
spAE = (u16) ((u32) (temp_a1_45 & 0xF800) >> 8);
spB6 = (u16) ((u32) (temp_a1_45 & 0x7E0) >> 3);
sp166 = (temp_a1_45 & 0x1F) * 8;
spC6 = (u16) ((u32) (temp_a2_26 & 0xF800) >> 8);
temp_s6 = (u16) ((u32) (temp_a2_26 & 0x7E0) >> 3);
spD6 = (temp_a2_26 & 0x1F) * 8;
M2C_FIELD(D_801EA27C, u16 *, 2) = (u16) ((MeshFace4 *)var_s4)->texture[2];
textureLocal_uv_p0 = M2C_FIELD(D_801EA27C, u8 *, 1) * 0x10;
secondVertexS = M2C_FIELD(D_801EA27C, u8 *, 2) * 0x10;
uv_o1 = M2C_FIELD(D_801EA27C, u8 *, 0) * 0x10;
sp96 = M2C_FIELD(D_801EA27C, u8 *, 3) * 0x10;
M2C_FIELD(D_801EA27C, u16 *, 4) = (u16) ((MeshFace4 *)var_s4)->texture[0];
M2C_FIELD(D_801EA27C, u16 *, 6) = (u16) ((MeshFace4 *)var_s4)->texture[1];
projectedThirdT = M2C_FIELD(D_801EA27C, u8 *, 5) * 0x10;
quadOverlayThirdS = M2C_FIELD(D_801EA27C, u8 *, 4) * 0x10;
faceUV6 = M2C_FIELD(D_801EA27C, u8 *, 6) * 0x10;
sp15E = M2C_FIELD(D_801EA27C, u8 *, 7) * 0x10;
temp_t1_6 = paletteNibble;
temp_t1_6 += D_801BE0F8[spDE];
{
s32 overlayFogCutoff = D_801C55B0 - 0xA0;
s32 decodedOverlayFog;
temp_a1_46 = overlayFogCutoff < minimumDepth;
activePaletteBucket = temp_t1_6;
if (temp_a1_46 != 0) {
activePaletteBucket = temp_t1_6 + D_80092354;
}
decodedOverlayFog = minimumDepth > overlayFogCutoff;
if (decodedOverlayFog != 0) {
var_v1_15 = D_801ECDC8->z;
if (var_v1_15 < 0) {
var_v1_15 += 3;
}
var_a1_5 = D_801ECDCC->z;
{
u8 *fogTable = (u8 *)D_8009C0A0;
s32 fogZ = (var_v1_15 >> 2) + 0x1000;
spE7 = fogTable[fogZ - D_801C55B0];
spE7Native.value = spE7;
}
if (var_a1_5 < 0) {
var_a1_5 += 3;
}
var_a0_21 = D_801ECDD4->z;
{
u8 *fogTable = (u8 *)D_8009C0A0;
s32 fogZ = (var_a1_5 >> 2) + 0x1000;
spEF = fogTable[fogZ - D_801C55B0];
spEFNative.value = spEF;
}
if (var_a0_21 < 0) {
var_a0_21 += 3;
}
var_v1_16 = D_801ECDD8->z;
{
u8 *fogTable = (u8 *)D_8009C0A0;
s32 fogZ = (var_a0_21 >> 2) + 0x1000;
var_s7 = fogTable[fogZ - D_801C55B0];
}
if (var_v1_16 < 0) {
var_v1_16 += 3;
}
{
u8 *fogTable = (u8 *)D_8009C0A0;
s32 fogZ = (var_v1_16 >> 2) + 0x1000;
spF7 = fogTable[fogZ - D_801C55B0];
}
}
}
temp_a0_59 = (s16)activePaletteBucket;
if (D_800996C0[temp_a0_59].remaining < 2) {
temp_a2_27 = D_80099148;
D_800996C0[temp_a0_59].remaining = 0x10;
D_80099148 = temp_a2_27 - 0x88;
if (D_800996C0[temp_a0_59].packet != 0) {
((DrawPacket *)temp_a2_27)[-1].w0 = (u32)(0x06010000);
var_t0_11 = temp_a2_27 - 0x10;
((DrawPacket *)temp_a2_27)[-1].w1 = (u32)((s32) (D_800996C0[temp_a0_59].packet + 8));
} else {
var_t0_11 = temp_a2_27 - 0x10;
((DrawPacket *)temp_a2_27)[-1].w0 = (u32)(0xB8000000);
((DrawPacket *)temp_a2_27)[-1].w1 = (u32)(0);
}
} else {
var_t0_11 = D_800996C0[temp_a0_59].packet;
}
if (activePaletteBucket == D_80092E48) {
if (D_801BEB50 < 0x1D) {
{
s32 vertexCount = D_801BEB50;
PACKET_TWO_TRIANGLES(D_801E1EF4, vertexCount + 2, vertexCount + 1, vertexCount, vertexCount + 3, vertexCount + 1, vertexCount + 2);
temp_a2_28 = D_801BEB50 + 4;
}
{
DrawPacket *packet = (DrawPacket *)var_t0_11;
D_801E1EF4 = packet;
var_t0_11 = packet - 1;
packet->w0 = (u32)((s32) ((((temp_a2_28 << 0xA) | ((temp_a2_28 * 0x10) - 1)) & 0xFFFF) | 0x04000000));
temp_v1_56 = activePaletteBucket;
packet->w1 = (u32)((void *) D_801DDE30);
D_801BEB50 = temp_a2_28;
D_800996C0[temp_v1_56].packet = var_t0_11;
var_t0_11 = packet;
}
D_800996C0[temp_v1_56].remaining = D_800996C0[temp_v1_56].remaining - 1;
} else {
goto block_623;
}
} else {
block_623:
{
DrawPacket *packetCursor = (DrawPacket *)var_t0_11;
{
DrawPacket *packet = (DrawPacket *)var_t0_11;
var_t0_11 = (DrawPacket *)var_t0_11 - 1;
packet->w0 = (u32)(0xB1040200);
packet->w1 = (u32)((void *)0x60204);
}
D_801E1EF4 = (DrawPacket *)var_t0_11;
{
DrawPacket *packet = (DrawPacket *)var_t0_11;
var_t0_11 = (DrawPacket *)var_t0_11 - 1;
packet->w0 = (u32)(0x0400103F);
temp_v1_57 = (s16)activePaletteBucket;
packet->w1 = (u32)((void *) D_8009B804);
}
D_80092E48 = activePaletteBucket;
D_801BEB50 = 4;
D_800996C0[temp_v1_57].packet = (DrawPacket *)var_t0_11;
var_t0_11 = packetCursor;
}
D_801DDE30 = D_8009B804;
D_800996C0[temp_v1_57].remaining = D_800996C0[temp_v1_57].remaining - 2;
}
D_80092738 += 1;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDC8->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDC8->y;
D_8009B804->z = (s16) -(s16) (u16) D_801ECDC8->z;
*(s16 *)((u8 *)D_8009B804 + 8) = uv_o1;
D_8009B804->t = textureLocal_uv_p0;
D_8009B804->rg = (s16) (sp9E + ((s32) (secondVertexT << 0x10) >> 8));
D_8009B804->ba = (s16) (spE7Native.value + ((s32) (thirdVertexT << 0x10) >> 8));
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDCC->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDCC->y;
negativeOutputDepth = (s16) -(s16) (u16) D_801ECDCC->z;
do {
do {
D_8009B804->s = (s16)secondVertexS;
} while (0);
} while (0);
do {
D_8009B804->t = sp96;
} while (0);
do {
D_8009B804->rg = (s16) (spB6 + ((s32) (spAE << 0x10) >> 8));
} while (0);
D_8009B804->ba = (s16) (spEFNative.value + ((s32) (sp166 << 0x10) >> 8));
D_8009B804->z = negativeOutputDepth;
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDD4->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDD4->y;
negativeOutputDepth = (s16) -(s16) (u16) D_801ECDD4->z;
D_8009B804->t = projectedThirdT;
D_8009B804->s = normalizeVertexHalfword(quadOverlayThirdS);
D_8009B804->z = negativeOutputDepth;
thirdOverlayBlueHigh__ = (u32)thirdOverlayBlueHigh__ << 8;
D_8009B804->rg = (s16) (spBE + ((s32) (spCE << 0x10) >> 8));
D_8009B804->ba = (s16) (((u32) (var_s7 & 0xFF)) + thirdOverlayBlueHigh__);
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDD8->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDD8->y;
D_8009B804->z = (s16) -(s16) (u16) D_801ECDD8->z;
D_8009B804->s = normalizeVertexHalfword(faceUV6);
uv_o1 = sp15E;
D_8009B804->t = uv_o1;
D_8009B804->rg = (s16) (temp_s6 + ((s32) (spC6 << 0x10) >> 8));
D_8009B804->ba = (s16) (spF7 + ((s32) (spD6 << 0x10) >> 8));
D_8009B804++;
}
}
}
var_s4 += 0x10;
temp_t9_9 = sp114 - 1;
sp114 = temp_t9_9;
} while (temp_t9_9 > 0);
}
}
break;
case 10:
case 14:
{
u16 sp166DrawShade;
u16 spBEDrawShade;
u16 color_spAE;
temp_v0_41 = M2C_FIELD(var_s4, u16 *, 0);
temp_s5_10 = M2C_FIELD(var_s4, s16 *, 2);
var_s4 += 4;
sp114 = (u32) temp_s5_10;
sp12C = temp_v0_41 & 0x60;
spDE = (temp_v0_41 >> 8) & 0x1F;
if (temp_s5_10 > 0) {
do {
temp_a0_62 = (((MeshFace4 *)var_s4)->indices[3] & 0xFFF) * 0xC;
D_801ECDC8 = (DrawVertex *)(temp_a0_62 + sp13C);
temp_a2_29 = (((MeshFace4 *)var_s4)->indices[2] & 0xFFF) * 0xC;
D_801ECDCC = (DrawVertex *)(temp_a2_29 + sp13C);
temp_a1_48 = (((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF) * 0xC;
D_801ECDD4 = (DrawVertex *)(temp_a1_48 + sp13C);
temp_a0_63 = (((MeshFace4 *)var_s4)->indices[1] & 0xFFF) * 0xC;
D_801ECDD8 = (DrawVertex *)(temp_a0_63 + sp13C);
if (((((ScreenCoordinates *)(temp_a0_62 + (u8 *)0x802FD008))->parts.left < 0x141) || (((ScreenCoordinates *)(temp_a2_29 + (u8 *)0x802FD008))->parts.left < 0x141) || (((ScreenCoordinates *)(temp_a1_48 + (u8 *)0x802FD008))->parts.left < 0x141) || (((ScreenCoordinates *)(temp_a0_63 + (u8 *)0x802FD008))->parts.left < 0x141)) && ((D_801ECDC8->screen.parts.left >= 0) || (D_801ECDCC->screen.parts.left >= 0) || (D_801ECDD4->screen.parts.left >= 0) || (D_801ECDD8->screen.parts.left >= 0)) && ((D_801ECDC8->screen.parts.top < 0xF1) || (D_801ECDCC->screen.parts.top < 0xF1) || (D_801ECDD4->screen.parts.top < 0xF1) || (D_801ECDD8->screen.parts.top < 0xF1)) && ((D_801ECDC8->screen.parts.top >= 0) || (D_801ECDCC->screen.parts.top >= 0) || (D_801ECDD4->screen.parts.top >= 0) || (D_801ECDD8->screen.parts.top >= 0))) {
temp_a1_49 = D_801ECDC8->z;
temp_a3_10 = D_801ECDCC->z;
temp_a2_30 = D_801ECDD4->z;
sp10C = (s32) (temp_a1_49 + temp_a3_10 + temp_a2_30 + D_801ECDD8->z) / 16;
active.faceDepth = temp_a1_49;
var_a0_22 = temp_a3_10;
if (var_a0_22 < active.faceDepth) {
var_a0_22 = active.faceDepth;
active.faceDepth = temp_a3_10;
}
if (var_a0_22 < temp_a2_30) {
var_a0_22 = temp_a2_30;
} else if (temp_a2_30 < active.faceDepth) {
active.faceDepth = temp_a2_30;
}
temp_v1_58 = D_801ECDD8->z;
if (var_a0_22 < temp_v1_58) {
var_a0_22 = temp_v1_58;
} else if (temp_v1_58 < active.faceDepth) {
active.faceDepth = temp_v1_58;
}
var_a0_22 = var_a0_22 >> 2;
minimumDepth = active.faceDepth >> 2;
if (var_a0_22 >= 0x1771) {
minimumDepth = var_a0_22;
}
if (minimumDepth < -0x3E8) {
var_a0_22 = minimumDepth;
}
if ((D_801DD008 < var_a0_22) && (minimumDepth < D_801C55B0)) {
temp_v1_59 = ((MeshFace4 *)var_s4)->indices[3] & 0xFFF;
sp11C = sp12C;
if (*(cacheFlags + (temp_v1_59)) == 0) {
projectionScratch.input.x = *(u16 *)((temp_v1_59 * 6) + (u8 *)sp104);
projectionScratch.input.y = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[3] & 0xFFF) * 6) + (u8 *)sp104), u16 *, 2);
projectionScratch.input.z = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[3] & 0xFFF) * 6) + (u8 *)sp104), u16 *, 4);
{
const struct LongVecC858 *camera;
projectionVector = &relative;
projectionScratch.position = projectionScratch.input;
var_v0_45 = (matrix->rotation[0][0] * projectionScratch.position.x) + (matrix->rotation[0][1] * projectionScratch.position.y) + (matrix->rotation[0][2] * projectionScratch.position.z);
if (var_v0_45 < 0) {
var_v0_45 += 0xFFF;
}
projectionScratch.transformed.x = (var_v0_45 >> 0xC) + matrix->translation[0];
var_v0_46 = (matrix->rotation[1][0] * projectionScratch.position.x) + (matrix->rotation[1][1] * projectionScratch.position.y) + (matrix->rotation[1][2] * projectionScratch.position.z);
if (var_v0_46 < 0) {
var_v0_46 += 0xFFF;
}
projectionScratch.transformed.y = (var_v0_46 >> 0xC) + matrix->translation[1];
var_v0_47 = (matrix->rotation[2][0] * projectionScratch.position.x) + (matrix->rotation[2][1] * projectionScratch.position.y) + (matrix->rotation[2][2] * projectionScratch.position.z);
if (var_v0_47 < 0) {
var_v0_47 += 0xFFF;
}
projectionScratch.transformed.z = (var_v0_47 >> 0xC) + matrix->translation[2];
projectionScratch.position = projectionScratch.transformed;
projectionVector->x = projectionScratch.position.x;
projectionVector->y = (s32) projectionScratch.position.y;
projectionVector->z = (s32) projectionScratch.position.z;
camera = (*(const struct LongVecC858 *volatile *)&projectionScratch.sp8C);
M2C_FIELD(D_8009B808, s32 *, 0x84) = calculateProjectionScale(camera, projectionScratch.position.z);
projectRelative(projectionVector, camera);
func_800161A8(&projectionVector->x, &projectionVector->x);
}
M2C_FIELD(D_801EA27C, u8 *, 0) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.x) / 8192) + 0x40) / 2);
M2C_FIELD(D_801EA27C, u8 *, 1) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.y) / 8192) + 0x40) / 2);
D_801BEBA0[(((MeshFace4 *)var_s4)->indices[3] & 0xFFF)] = M2C_FIELD(D_801EA27C, u16 *, 0);
*(cacheFlags + (((MeshFace4 *)var_s4)->indices[3] & 0xFFF)) = 1;
} else {
M2C_FIELD(D_801EA27C, u16 *, 0) = D_801BEBA0[temp_v1_59];
}
temp_v1_60 = ((MeshFace4 *)var_s4)->indices[2] & 0xFFF;
if (*(cacheFlags + (temp_v1_60)) == 0) {
projectionScratch.input.x = *(u16 *)((temp_v1_60 * 6) + (u8 *)sp104);
projectionScratch.input.y = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[2] & 0xFFF) * 6) + (u8 *)sp104), u16 *, 2);
projectionScratch.input.z = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[2] & 0xFFF) * 6) + (u8 *)sp104), u16 *, 4);
{
const struct LongVecC858 *camera;
projectionVector = &relative;
projectionScratch.position = projectionScratch.input;
var_v0_48 = (matrix->rotation[0][0] * projectionScratch.position.x) + (matrix->rotation[0][1] * projectionScratch.position.y) + (matrix->rotation[0][2] * projectionScratch.position.z);
if (var_v0_48 < 0) {
var_v0_48 += 0xFFF;
}
projectionScratch.transformed.x = (var_v0_48 >> 0xC) + matrix->translation[0];
var_v0_49 = (matrix->rotation[1][0] * projectionScratch.position.x) + (matrix->rotation[1][1] * projectionScratch.position.y) + (matrix->rotation[1][2] * projectionScratch.position.z);
if (var_v0_49 < 0) {
var_v0_49 += 0xFFF;
}
projectionScratch.transformed.y = (var_v0_49 >> 0xC) + matrix->translation[1];
var_v0_50 = (matrix->rotation[2][0] * projectionScratch.position.x) + (matrix->rotation[2][1] * projectionScratch.position.y) + (matrix->rotation[2][2] * projectionScratch.position.z);
if (var_v0_50 < 0) {
var_v0_50 += 0xFFF;
}
projectionScratch.transformed.z = (var_v0_50 >> 0xC) + matrix->translation[2];
projectionScratch.position = projectionScratch.transformed;
projectionVector->x = projectionScratch.position.x;
projectionVector->y = (s32) projectionScratch.position.y;
projectionVector->z = (s32) projectionScratch.position.z;
camera = (*(const struct LongVecC858 *volatile *)&projectionScratch.sp8C);
M2C_FIELD(D_8009B808, s32 *, 0x84) = calculateProjectionScale(camera, projectionScratch.position.z);
projectRelative(projectionVector, camera);
func_800161A8(&projectionVector->x, &projectionVector->x);
}
M2C_FIELD(D_801EA27C, u8 *, 2) = (s8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.x) / 8192) + 0x40) / 2);
M2C_FIELD(D_801EA27C, u8 *, 3) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.y) / 8192) + 0x40) / 2);
D_801BEBA0[(((MeshFace4 *)var_s4)->indices[2] & 0xFFF)] = M2C_FIELD(D_801EA27C, u16 *, 2);
*(cacheFlags + (((MeshFace4 *)var_s4)->indices[2] & 0xFFF)) = 1;
} else {
M2C_FIELD(D_801EA27C, u16 *, 2) = (u16) D_801BEBA0[temp_v1_60];
}
temp_v1_61 = ((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF;
if (*(cacheFlags + (temp_v1_61)) == 0) {
projectionScratch.input.x = *(u16 *)((temp_v1_61 * 6) + (u8 *)sp104);
projectionScratch.input.y = M2C_FIELD((((((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF) * 6) + (u8 *)sp104), u16 *, 2);
projectionScratch.input.z = M2C_FIELD((((((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF) * 6) + (u8 *)sp104), u16 *, 4);
{
struct LongVecC858 *workVector = &relative;
const struct LongVecC858 *camera;
projectionScratch.position = projectionScratch.input;
var_v0_51 = (matrix->rotation[0][0] * projectionScratch.position.x) + (matrix->rotation[0][1] * projectionScratch.position.y) + (matrix->rotation[0][2] * projectionScratch.position.z);
if (var_v0_51 < 0) {
var_v0_51 += 0xFFF;
}
projectionScratch.transformed.x = (var_v0_51 >> 0xC) + matrix->translation[0];
var_v0_52 = (matrix->rotation[1][0] * projectionScratch.position.x) + (matrix->rotation[1][1] * projectionScratch.position.y) + (matrix->rotation[1][2] * projectionScratch.position.z);
if (var_v0_52 < 0) {
var_v0_52 += 0xFFF;
}
projectionScratch.transformed.y = (var_v0_52 >> 0xC) + matrix->translation[1];
var_v0_53 = (matrix->rotation[2][0] * projectionScratch.position.x) + (matrix->rotation[2][1] * projectionScratch.position.y) + (matrix->rotation[2][2] * projectionScratch.position.z);
if (var_v0_53 < 0) {
var_v0_53 += 0xFFF;
}
projectionScratch.transformed.z = (var_v0_53 >> 0xC) + matrix->translation[2];
projectionScratch.position = projectionScratch.transformed;
workVector->x = projectionScratch.position.x;
workVector->y = (s32) projectionScratch.position.y;
workVector->z = (s32) projectionScratch.position.z;
camera = (*(const struct LongVecC858 *volatile *)&projectionScratch.sp8C);
M2C_FIELD(D_8009B808, s32 *, 0x84) = calculateProjectionScale(camera, projectionScratch.position.z);
projectRelative(workVector, camera);
func_800161A8(&workVector->x, &workVector->x);
}
M2C_FIELD(D_801EA27C, u8 *, 4) = (s8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.x) / 8192) + 0x40) / 2);
M2C_FIELD(D_801EA27C, u8 *, 5) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.y) / 8192) + 0x40) / 2);
D_801BEBA0[(((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF)] = M2C_FIELD(D_801EA27C, u16 *, 4);
*(cacheFlags + (((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF)) = 1;
} else {
M2C_FIELD(D_801EA27C, u16 *, 4) = (u16) D_801BEBA0[temp_v1_61];
}
temp_v1_62 = ((MeshFace4 *)var_s4)->indices[1] & 0xFFF;
if (*(cacheFlags + (temp_v1_62)) == 0) {
projectionScratch.input.x = *(u16 *)((temp_v1_62 * 6) + (u8 *)sp104);
projectionScratch.input.y = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[1] & 0xFFF) * 6) + (u8 *)sp104), u16 *, 2);
projectionScratch.input.z = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[1] & 0xFFF) * 6) + (u8 *)sp104), u16 *, 4);
{
struct LongVecC858 *workVector = &relative;
const struct LongVecC858 *camera;
projectionScratch.position = projectionScratch.input;
var_v0_54 = (matrix->rotation[0][0] * projectionScratch.position.x) + (matrix->rotation[0][1] * projectionScratch.position.y) + (matrix->rotation[0][2] * projectionScratch.position.z);
if (var_v0_54 < 0) {
var_v0_54 += 0xFFF;
}
projectionScratch.transformed.x = (var_v0_54 >> 0xC) + matrix->translation[0];
var_v0_55 = (matrix->rotation[1][0] * projectionScratch.position.x) + (matrix->rotation[1][1] * projectionScratch.position.y) + (matrix->rotation[1][2] * projectionScratch.position.z);
if (var_v0_55 < 0) {
var_v0_55 += 0xFFF;
}
projectionScratch.transformed.y = (var_v0_55 >> 0xC) + matrix->translation[1];
var_v0_56 = (matrix->rotation[2][0] * projectionScratch.position.x) + (matrix->rotation[2][1] * projectionScratch.position.y) + (matrix->rotation[2][2] * projectionScratch.position.z);
if (var_v0_56 < 0) {
var_v0_56 += 0xFFF;
}
projectionScratch.transformed.z = (var_v0_56 >> 0xC) + matrix->translation[2];
projectionScratch.position = projectionScratch.transformed;
workVector->x = projectionScratch.position.x;
workVector->y = (s32) projectionScratch.position.y;
workVector->z = (s32) projectionScratch.position.z;
camera = (*(const struct LongVecC858 *volatile *)&projectionScratch.sp8C);
M2C_FIELD(D_8009B808, s32 *, 0x84) = calculateProjectionScale(camera, projectionScratch.position.z);
projectRelative(workVector, camera);
func_800161A8(&workVector->x, &workVector->x);
}
M2C_FIELD(D_801EA27C, u8 *, 6) = (s8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.x) / 8192) + 0x40) / 2);
M2C_FIELD(D_801EA27C, u8 *, 7) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.y) / 8192) + 0x40) / 2);
D_801BEBA0[(((MeshFace4 *)var_s4)->indices[1] & 0xFFF)] = M2C_FIELD(D_801EA27C, u16 *, 6);
*(cacheFlags + (((MeshFace4 *)var_s4)->indices[1] & 0xFFF)) = 1;
} else {
M2C_FIELD(D_801EA27C, u16 *, 6) = (u16) D_801BEBA0[temp_v1_62];
}
temp_a0_64 = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[3] & 0xFFF) * 8) + spFC), u16 *, 6);
temp_a1_50 = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[2] & 0xFFF) * 8) + spFC), u16 *, 6);
temp_a0_65 = M2C_FIELD((((((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF) * 8) + spFC), u16 *, 6);
temp_v1_63 = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[1] & 0xFFF) * 8) + spFC), u16 *, 6);
temp_a2_31 = (u32) (temp_a0_64 & 0xF800) >> 8;
sp96 = (u16) temp_a2_31;
temp_a3_11 = (u32) (temp_a0_64 & 0x7E0) >> 3;
sp9E = (u16) temp_a3_11;
temp_t0_8 = temp_a0_64 & 0x1F;
spA6 = temp_t0_8 * 8;
temp_t1_7 = (u32) (temp_a1_50 & 0xF800) >> 8;
color_spAE = (u16) temp_t1_7;
temp_t2_3 = (u32) (temp_a1_50 & 0x7E0) >> 3;
spB6 = (u16) temp_t2_3;
sp166 = (temp_a1_50 & 0x1F) * 8;
sp166DrawShade = sp166;
thirdShadeRed = (u32) (temp_a0_65 & 0xF800) >> 8;
spBE = (u16) ((u32) (temp_a0_65 & 0x7E0) >> 3);
spBEDrawShade = spBE;
thirdShadeBlue = (temp_a0_65 & 0x1F) * 8;
spC6 = (u16) ((u32) (temp_v1_63 & 0xF800) >> 8);
spCE = (u16) ((u32) (temp_v1_63 & 0x7E0) >> 3);
spD6 = (temp_v1_63 & 0x1F) * 8;
if (sp124 != 0x1000) {
do {
temp_v0_46 = (s32) ((s16) sp96 * sp124) / 4096;
} while (0);
sp96 = (u16) temp_v0_46;
if (temp_v0_46 >= 0x100) {
sp96 = 0xFF;
}
do {
temp_v0_47 = (s32) ((s16) sp9E * sp124) / 4096;
} while (0);
sp9E = (u16) temp_v0_47;
if (temp_v0_47 >= 0x100) {
sp9E = 0xFF;
}
do {
temp_v0_48 = (s32) ((s16) spA6 * sp124) / 4096;
} while (0);
spA6 = (u16) temp_v0_48;
if ((s16) temp_v0_48 >= 0x100) {
spA6 = 0xFF;
}
{
s32 redQuotient = (s32) ((s16) color_spAE * sp124) / 4096;
if (redQuotient >= 0x100) {
color_spAE = 0xFF;
} else {
color_spAE = (u16) redQuotient;
}
}
do {
temp_v0_49 = (s32) ((s16) spB6 * sp124) / 4096;
} while (0);
spB6 = (u16) temp_v0_49;
if (temp_v0_49 >= 0x100) {
spB6 = 0xFF;
}
do {
temp_v0_49 = (s32) ((s16) sp166 * sp124) / 4096;
} while (0);
sp166DrawShade = (u16) temp_v0_49;
if ((s16) temp_v0_49 >= 0x100) {
sp166DrawShade = 0xFF;
}
do {
temp_v0_52 = (s32) ((s16) thirdShadeRed * sp124) / 4096;
} while (0);
thirdShadeRed = (u32) temp_v0_52;
if ((s16) temp_v0_52 >= 0x100) {
thirdShadeRed = 0xFF;
}
do {
temp_v0_53 = (s32) ((s16) spBE * sp124) / 4096;
} while (0);
if ((s16) temp_v0_53 >= 0x100) {
spBEDrawShade = 0xFF;
} else {
spBEDrawShade = (u16) temp_v0_53;
}
do {
temp_v0_54 = (s32) (thirdShadeBlue * sp124) / 4096;
} while (0);
thirdShadeBlue = (s16) temp_v0_54;
if ((s16) temp_v0_54 >= 0x100) {
thirdShadeBlue = 0xFF;
}
do {
temp_v0_55 = (s32) ((s16) spC6 * sp124) / 4096;
} while (0);
spC6 = (u16) temp_v0_55;
if ((s16) temp_v0_55 >= 0x100) {
spC6 = 0xFF;
}
do {
temp_v0_56 = (s32) ((s16) spCE * sp124) / 4096;
} while (0);
spCE = (u16) temp_v0_56;
if ((s16) temp_v0_56 >= 0x100) {
spCE = 0xFF;
}
do {
temp_v0_57 = (s32) ((s16) spD6 * sp124) / 4096;
} while (0);
spD6 = (u16) temp_v0_57;
if ((s16) temp_v0_57 >= 0x100) {
spD6 = 0xFF;
}
}
uv_p0 = M2C_FIELD(D_801EA27C, u8 *, 0) * 0x10;
uv_p1 = M2C_FIELD(D_801EA27C, u8 *, 1) * 0x10;
thirdVertexS = M2C_FIELD(D_801EA27C, u8 *, 4) * 0x10;
secondVertexS = M2C_FIELD(D_801EA27C, u8 *, 2) * 0x10;
uv_p3 = M2C_FIELD(D_801EA27C, u8 *, 3) * 0x10;
thirdVertexT = M2C_FIELD(D_801EA27C, u8 *, 5) * 0x10;
faceUV6 = M2C_FIELD(D_801EA27C, u8 *, 6) * 0x10;
sp15E = M2C_FIELD(D_801EA27C, u8 *, 7) * 0x10;
if (sp11C == 0x60) {
temp_a1_51 = (D_801C4A94 + 1);
spF7 = 0x98;
D_80092E48 = -1;
spEF = 0x98;
spEFNative.value = spEF;
var_s7 = 0x98;
spE7 = 0x98;
spE7Native.value = spE7;
if (D_800996C0[temp_a1_51].remaining == 0) {
temp_v1_64 = D_80099148;
temp_a0_66 = D_800996C0[temp_a1_51].packet;
D_800996C0[temp_a1_51].remaining = 0x10;
D_80099148 = temp_v1_64 - 0x88;
var_t0_12 = temp_v1_64 - 8;
if (temp_a0_66 != 0) {
if (var_t0_12 == temp_a0_66) {
D_80099148 = temp_v1_64 - 0x80;
var_v0_57 = var_t0_12;
} else {
((DrawPacket *)temp_v1_64)[-1].w0 = (u32)(0x06010000);
var_t0_12 = temp_v1_64 - 0x10;
((DrawPacket *)temp_v1_64)[-1].w1 = (u32)((s32) (D_800996C0[temp_a1_51].packet + 8));
goto block_736;
}
} else {
var_t0_12 = temp_v1_64 - 0x10;
((DrawPacket *)temp_v1_64)[-1].w0 = (u32)(0xB8000000);
((DrawPacket *)temp_v1_64)[-1].w1 = (u32)(0);
goto block_736;
}
} else {
var_t0_12 = D_800996C0[temp_a1_51].packet;
block_736:
var_v0_57 = var_t0_12;
}
{
DrawPacket *cursor = (DrawPacket *)var_t0_12;
s32 previousRemaining;
s32 previousDrawCount;
OutputVertex *vertices = D_8009B804;
{
DrawPacket *first = (DrawPacket *)var_t0_12;
var_t0_12 = (DrawPacket *)var_t0_12 - 1;
first->w0 = (u32)(0xB1040200);
first->w1 = (u32)(0x60204);
}
{
DrawPacket *second = (DrawPacket *)var_t0_12;
var_t0_12 = (DrawPacket *)var_t0_12 - 1;
second->w0 = (u32)(0x0400103F);
temp_v1_65 = (D_801C4A94 + 1);
second->w1 = (u32)((void *) vertices);
}
previousRemaining = D_800996C0[temp_v1_65].remaining;
previousDrawCount = D_80092738;
D_800996C0[temp_v1_65].packet = (DrawPacket *)var_t0_12;
var_t0_12 = cursor;
D_80092738 = previousDrawCount + 1;
D_800996C0[temp_v1_65].remaining = previousRemaining - 2;
}
} else {
temp_a1_52 = D_801C4A94;
spF7 = 0x98;
D_80092E48 = -1;
spEF = 0x98;
spEFNative.value = spEF;
var_s7 = 0x98;
spE7 = 0x98;
spE7Native.value = spE7;
if (D_800996C0[temp_a1_52].remaining == 0) {
temp_v1_66 = D_80099148;
temp_a0_67 = D_800996C0[temp_a1_52].packet;
D_800996C0[temp_a1_52].remaining = 0x10;
D_80099148 = temp_v1_66 - 0x88;
var_t0_13 = temp_v1_66 - 8;
if (temp_a0_67 != 0) {
if (var_t0_13 == temp_a0_67) {
D_80099148 = temp_v1_66 - 0x80;
var_v0_58 = var_t0_13;
} else {
((DrawPacket *)temp_v1_66)[-1].w0 = (u32)(0x06010000);
var_t0_13 = temp_v1_66 - 0x10;
((DrawPacket *)temp_v1_66)[-1].w1 = (u32)((s32) (D_800996C0[temp_a1_52].packet + 8));
goto block_745;
}
} else {
var_t0_13 = temp_v1_66 - 0x10;
((DrawPacket *)temp_v1_66)[-1].w0 = (u32)(0xB8000000);
((DrawPacket *)temp_v1_66)[-1].w1 = (u32)(0);
goto block_745;
}
} else {
var_t0_13 = D_800996C0[temp_a1_52].packet;
block_745:
var_v0_58 = var_t0_13;
}
{
DrawPacket *cursor = (DrawPacket *)var_t0_13;
s32 previousRemaining;
s32 previousDrawCount;
OutputVertex *vertices = D_8009B804;
{
DrawPacket *first = (DrawPacket *)var_t0_13;
var_t0_13 = (DrawPacket *)var_t0_13 - 1;
first->w0 = (u32)(0xB1040200);
first->w1 = (u32)(0x60204);
}
{
DrawPacket *second = (DrawPacket *)var_t0_13;
var_t0_13 = (DrawPacket *)var_t0_13 - 1;
second->w0 = (u32)(0x0400103F);
temp_a0_68 = D_801C4A94;
second->w1 = (u32)((void *) vertices);
}
previousRemaining = D_800996C0[temp_a0_68].remaining;
previousDrawCount = D_80092738;
D_800996C0[temp_a0_68].packet = (DrawPacket *)var_t0_13;
var_t0_13 = cursor;
D_80092738 = previousDrawCount + 1;
D_800996C0[temp_a0_68].remaining = previousRemaining - 2;
}
}
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDC8->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDC8->y;
negativeOutputDepth = (s16) -(s16) (u16) D_801ECDC8->z;
D_8009B804->s = normalizeVertexHalfword(uv_p0);
D_8009B804->t = uv_p1;
D_8009B804->rg = (s16) (sp9E + ((s32) (sp96 << 0x10) >> 8));
D_8009B804->ba = (s16) (spE7 + ((s32) (spA6 << 0x10) >> 8));
D_8009B804->z = negativeOutputDepth;
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDCC->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDCC->y;
D_8009B804->z = (s16) -(s16) (u16) D_801ECDCC->z;
D_8009B804->t = uv_p3;
D_8009B804->s = normalizeVertexHalfword(secondVertexS);
D_8009B804->rg = (s16) (spB6 + ((s32) (color_spAE << 0x10) >> 8));
D_8009B804->ba = (s16) (spEFNative.value + ((s32) (sp166DrawShade << 0x10) >> 8));
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDD4->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDD4->y;
D_8009B804->z = (s16) -(s16) (u16) D_801ECDD4->z;
*(s16 *)((u8 *)D_8009B804 + 8) = thirdVertexS;
*(s16 *)((u8 *)D_8009B804 + 10) = thirdVertexT;
{
s32 highColor = ((s32) ((u32)thirdShadeRed << 0x10) >> 8);
D_8009B804->rg = (s16) (spBEDrawShade + highColor);
}
{
s32 highColor = ((s32) (thirdShadeBlue << 0x10) >> 8);
D_8009B804->ba = (s16) ((var_s7 & 0xFF) + highColor);
}
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDD8->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDD8->y;
D_8009B804->z = (s16) -(s16) (u16) D_801ECDD8->z;
D_8009B804->s = normalizeVertexHalfword(faceUV6);
D_8009B804->t = sp15E;
{
s32 highColor = ((s32) (spC6 << 0x10) >> 8);
D_8009B804->rg = (s16) (spCE + highColor);
}
{
s32 highColor = ((s32) (spD6 << 0x10) >> 8);
D_8009B804->ba = (s16) (spF7 + highColor);
}
D_8009B804++;
if (sp11C != 0x60) {
u16 thirdOverlayBlueHigh_;
s16 textureLocal_uv_p0_;
u16 paletteNibble;
temp_v1_67 = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[3] & 0xFFF) * 8) + spFC), u16 *, 6);
temp_a1_53 = M2C_FIELD((((((MeshFace4 *)var_s4)->indices[2] & 0xFFF) * 8) + spFC), u16 *, 6);
temp_a0_70 = M2C_FIELD((((((s16)((MeshFace4 *)var_s4)->indices[0]) & 0xFFF) * 8) + spFC), u16 *, 6);
temp_t1_8 = ((MeshFace4 *)var_s4)->indices[1];
paletteNibble = temp_t1_8 >> 0xC;
temp_a2_32 = M2C_FIELD((((temp_t1_8 & 0xFFF) * 8) + spFC), u16 *, 6);
M2C_FIELD(D_801EA27C, u16 *, 0) = (u16) ((MeshFace4 *)var_s4)->texture[3];
secondVertexT = (s16) ((u32) (temp_v1_67 & 0xF800) >> 8);
temp_s6 = (u16) ((u32) (temp_v1_67 & 0x7E0) >> 3);
thirdVertexT = (temp_v1_67 & 0x1F) * 8;
color_spAE = (u16) ((u32) (temp_a1_53 & 0xF800) >> 8);
spB6 = (u16) ((u32) (temp_a1_53 & 0x7E0) >> 3);
sp9E = (temp_a1_53 & 0x1F) * 8;
sp166 = ((u32) (temp_a0_70 & 0xF800) >> 8);
spBE = (u16) ((u32) (temp_a0_70 & 0x7E0) >> 3);
spC6 = (u16) ((u32) (temp_a2_32 & 0xF800) >> 8);
spCE = (u16) ((u32) (temp_a2_32 & 0x7E0) >> 3);
spD6 = (temp_a2_32 & 0x1F) * 8;
M2C_FIELD(D_801EA27C, u16 *, 2) = (u16) ((MeshFace4 *)var_s4)->texture[2];
sp96 = M2C_FIELD(D_801EA27C, u8 *, 0) * 0x10;
textureLocal_uv_p0_ = M2C_FIELD(D_801EA27C, u8 *, 1) * 0x10;
uv_o1 = M2C_FIELD(D_801EA27C, u8 *, 3) * 0x10;
secondVertexS = M2C_FIELD(D_801EA27C, u8 *, 2) * 0x10;
M2C_FIELD(D_801EA27C, u16 *, 4) = (u16) ((MeshFace4 *)var_s4)->texture[0];
M2C_FIELD(D_801EA27C, u16 *, 6) = (u16) ((MeshFace4 *)var_s4)->texture[1];
spA6 = M2C_FIELD(D_801EA27C, u8 *, 5) * 0x10;
spBEDrawShade = M2C_FIELD(D_801EA27C, u8 *, 4) * 0x10;
faceUV6 = M2C_FIELD(D_801EA27C, u8 *, 6) * 0x10;
sp15E = M2C_FIELD(D_801EA27C, u8 *, 7) * 0x10;
temp_t1_9 = paletteNibble;
temp_t1_9 += D_801BE0F8[spDE];
{
s32 overlayFogCutoff = D_801C55B0 - 0xA0;
s32 decodedOverlayFog;
temp_a1_54 = overlayFogCutoff < minimumDepth;
activePaletteBucket = temp_t1_9;
if (temp_a1_54 != 0) {
activePaletteBucket = temp_t1_9 + D_80092354;
}
decodedOverlayFog = minimumDepth > overlayFogCutoff;
if (decodedOverlayFog != 0) {
var_v1_17 = D_801ECDC8->z;
if (var_v1_17 < 0) {
var_v1_17 += 3;
}
var_a1_6 = D_801ECDCC->z;
{
u8 *fogTable = (u8 *)D_8009C0A0;
s32 fogZ = (var_v1_17 >> 2) + 0x1000;
spE7 = fogTable[fogZ - D_801C55B0];
spE7Native.value = spE7;
}
if (var_a1_6 < 0) {
var_a1_6 += 3;
}
var_a0_24 = D_801ECDD4->z;
{
u8 *fogTable = (u8 *)D_8009C0A0;
s32 fogZ = (var_a1_6 >> 2) + 0x1000;
spEF = fogTable[fogZ - D_801C55B0];
spEFNative.value = spEF;
}
if (var_a0_24 < 0) {
var_a0_24 += 3;
}
var_v1_18 = D_801ECDD8->z;
{
u8 *fogTable = (u8 *)D_8009C0A0;
s32 fogZ = (var_a0_24 >> 2) + 0x1000;
var_s7 = fogTable[fogZ - D_801C55B0];
}
if (var_v1_18 < 0) {
var_v1_18 += 3;
}
{
u8 *fogTable = (u8 *)D_8009C0A0;
s32 fogZ = (var_v1_18 >> 2) + 0x1000;
spF7 = fogTable[fogZ - D_801C55B0];
}
}
}
temp_a0_71 = (s16)activePaletteBucket;
if (D_800996C0[temp_a0_71].remaining < 2) {
temp_a2_33 = D_80099148;
D_800996C0[temp_a0_71].remaining = 0x10;
D_80099148 = temp_a2_33 - 0x88;
if (D_800996C0[temp_a0_71].packet != 0) {
((DrawPacket *)temp_a2_33)[-1].w0 = (u32)(0x06010000);
var_t0_14 = temp_a2_33 - 0x10;
((DrawPacket *)temp_a2_33)[-1].w1 = (u32)((s32) (D_800996C0[temp_a0_71].packet + 8));
} else {
var_t0_14 = temp_a2_33 - 0x10;
((DrawPacket *)temp_a2_33)[-1].w0 = (u32)(0xB8000000);
((DrawPacket *)temp_a2_33)[-1].w1 = (u32)(0);
}
} else {
var_t0_14 = D_800996C0[temp_a0_71].packet;
}
if (activePaletteBucket == D_80092E48) {
if (D_801BEB50 < 0x1D) {
{
s32 vertexCount = D_801BEB50;
PACKET_TWO_TRIANGLES(D_801E1EF4, vertexCount + 2, vertexCount + 1, vertexCount, vertexCount + 3, vertexCount + 1, vertexCount + 2);
temp_a2_34 = D_801BEB50 + 4;
}
{
DrawPacket *packet = (DrawPacket *)var_t0_14;
D_801E1EF4 = packet;
var_t0_14 = packet - 1;
packet->w0 = (u32)((s32) ((((temp_a2_34 << 0xA) | ((temp_a2_34 * 0x10) - 1)) & 0xFFFF) | 0x04000000));
temp_v1_68 = activePaletteBucket;
packet->w1 = (u32)((void *) D_801DDE30);
D_801BEB50 = temp_a2_34;
D_800996C0[temp_v1_68].packet = var_t0_14;
var_t0_14 = packet;
}
D_800996C0[temp_v1_68].remaining = D_800996C0[temp_v1_68].remaining - 1;
} else {
goto block_768;
}
} else {
block_768:
{
DrawPacket *packetCursor = (DrawPacket *)var_t0_14;
{
DrawPacket *packet = (DrawPacket *)var_t0_14;
var_t0_14 = (DrawPacket *)var_t0_14 - 1;
packet->w0 = (u32)(0xB1040200);
packet->w1 = (u32)((void *)0x60204);
}
D_801E1EF4 = (DrawPacket *)var_t0_14;
{
DrawPacket *packet = (DrawPacket *)var_t0_14;
var_t0_14 = (DrawPacket *)var_t0_14 - 1;
packet->w0 = (u32)(0x0400103F);
temp_v1_69 = (s16)activePaletteBucket;
packet->w1 = (u32)((void *) D_8009B804);
}
D_80092E48 = activePaletteBucket;
D_801BEB50 = 4;
D_800996C0[temp_v1_69].packet = (DrawPacket *)var_t0_14;
var_t0_14 = packetCursor;
}
D_801DDE30 = D_8009B804;
D_800996C0[temp_v1_69].remaining = D_800996C0[temp_v1_69].remaining - 2;
}
D_80092738 += 1;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDC8->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDC8->y;
D_8009B804->z = (s16) -(s16) (u16) D_801ECDC8->z;
*(s16 *)((u8 *)D_8009B804 + 8) = sp96;
D_8009B804->t = textureLocal_uv_p0_;
D_8009B804->rg = (s16) (temp_s6 + ((s32) (secondVertexT << 0x10) >> 8));
D_8009B804->ba = (s16) (spE7Native.value + ((s32) (thirdVertexT << 0x10) >> 8));
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDCC->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDCC->y;
negativeOutputDepth = (s16) -(s16) (u16) D_801ECDCC->z;
D_8009B804->t = uv_o1;
D_8009B804->s = normalizeVertexHalfword(secondVertexS);
D_8009B804->ba = (s16) (spEFNative.value + ((s32) (sp9E << 0x10) >> 8));
D_8009B804->rg = (s16) (spB6 + ((s32) (color_spAE << 0x10) >> 8));
D_8009B804->z = negativeOutputDepth;
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDD4->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDD4->y;
negativeOutputDepth = (s16) -(s16) (u16) D_801ECDD4->z;
D_8009B804->s = normalizeVertexHalfword(spBEDrawShade);
D_8009B804->t = spA6;
D_8009B804->z = negativeOutputDepth;
thirdOverlayBlueHigh_ = (u32) (temp_a0_70 & 0x1F) << 11;
D_8009B804->rg = (s16) (spBE + ((s32) (sp166 << 0x10) >> 8));
D_8009B804->ba = (s16) (((u32) (var_s7 & 0xFF)) + thirdOverlayBlueHigh_);
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDD8->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDD8->y;
D_8009B804->z = (s16) -(s16) (u16) D_801ECDD8->z;
D_8009B804->s = normalizeVertexHalfword(faceUV6);
uv_o1 = sp15E;
D_8009B804->t = uv_o1;
D_8009B804->rg = (s16) (spCE + ((s32) (spC6 << 0x10) >> 8));
D_8009B804->ba = (s16) (spF7 + ((s32) (spD6 << 0x10) >> 8));
D_8009B804++;
}
}
}
var_s4 += 0x10;
temp_t9_10 = sp114 - 1;
sp114 = temp_t9_10;
} while (temp_t9_10 > 0);
}
}
break;
case 9:
{
temp_v0_58 = M2C_FIELD(var_s4, u16 *, 0);
sp114 = M2C_FIELD(var_s4, s16 *, 2);
var_s4 += 4;
sp12C = temp_v0_58 & 0x60;
spDE = (temp_v0_58 >> 8) & 0x1F;
while ((s16) sp114 > 0) {
s16 triangleFirstS;
s16 triangleVertexS;
s16 triangleVertexT;
MeshFace3 *faceTri = (MeshFace3 *)var_s4;
temp_a0_74 = (faceTri->fields.indices[2] & 0xFFF) * 0xC;
temp_a1_56 = (faceTri->fields.indices[1] & 0xFFF) * 0xC;
D_801ECDC8 = (DrawVertex *)(temp_a0_74 + sp13C);
D_801ECDCC = (DrawVertex *)(temp_a1_56 + sp13C);
temp_v0_59 = (((s16)faceTri->fields.indices[0]) & 0xFFF) * 0xC;
D_801ECDD4 = (DrawVertex *)(temp_v0_59 + sp13C);
if ((func_80063BA0(*(s32 *)((u8 *)0x802FD008 + temp_a0_74), *(s32 *)((u8 *)0x802FD008 + temp_a1_56), *(s32 *)((u8 *)0x802FD008 + temp_v0_59)) > 0) && (sp10C > 0) && ((D_801ECDC8->screen.parts.left < 0x141) || (D_801ECDCC->screen.parts.left < 0x141) || (D_801ECDD4->screen.parts.left < 0x141)) && ((D_801ECDC8->screen.parts.left >= 0) || (D_801ECDCC->screen.parts.left >= 0) || (D_801ECDD4->screen.parts.left >= 0)) && ((D_801ECDC8->screen.parts.top < 0xF1) || (D_801ECDCC->screen.parts.top < 0xF1) || (D_801ECDD4->screen.parts.top < 0xF1)) && ((D_801ECDC8->screen.parts.top >= 0) || (D_801ECDCC->screen.parts.top >= 0) || (D_801ECDD4->screen.parts.top >= 0))) {
temp_a1_57 = D_801ECDC8->z;
temp_t0_20 = D_801ECDCC->z;
temp_a3_12 = D_801ECDD4->z;
sp10C = (temp_a1_57 + temp_t0_20 + temp_a3_12) / 12;
active.faceDepth = temp_a1_57;
var_a0_25 = temp_t0_20;
if (var_a0_25 < active.faceDepth) {
var_a0_25 = active.faceDepth;
active.faceDepth = temp_t0_20;
}
if (var_a0_25 < temp_a3_12) {
var_a0_25 = temp_a3_12;
} else if (temp_a3_12 < active.faceDepth) {
active.faceDepth = temp_a3_12;
}
var_a0_25 = var_a0_25 >> 2;
minimumDepth = active.faceDepth >> 2;
if (var_a0_25 >= 0x1771) {
minimumDepth = var_a0_25;
}
if (minimumDepth < -0x3E8) {
var_a0_25 = minimumDepth;
}
if ((D_801DD008 < var_a0_25) && (minimumDepth < D_801C55B0)) {
temp_v1_70 = ((MeshFace3 *)var_s4)->fields.indices[2] & 0xFFF;
sp11C = sp12C;
if (*(cacheFlags + (temp_v1_70)) == 0) {
projectionScratch.input.x = *(u16 *)((temp_v1_70 * 6) + (u8 *)sp104);
projectionScratch.input.y = M2C_FIELD((((((MeshFace3 *)var_s4)->fields.indices[2] & 0xFFF) * 6) + (u8 *)sp104), u16 *, 2);
projectionScratch.input.z = M2C_FIELD((((((MeshFace3 *)var_s4)->fields.indices[2] & 0xFFF) * 6) + (u8 *)sp104), u16 *, 4);
{
struct LongVecC858 *workVector = &relative;
const struct LongVecC858 *camera;
{
s32 dotX, dotY, dotZ;
projectionScratch.position = projectionScratch.input;
dotX = (matrix->rotation[0][0] * projectionScratch.position.x) + (matrix->rotation[0][1] * projectionScratch.position.y) + (matrix->rotation[0][2] * projectionScratch.position.z);
if (dotX < 0) {
dotX += 0xFFF;
}
projectionScratch.transformed.x = (dotX >> 0xC) + matrix->translation[0];
dotY = (matrix->rotation[1][0] * projectionScratch.position.x) + (matrix->rotation[1][1] * projectionScratch.position.y) + (matrix->rotation[1][2] * projectionScratch.position.z);
if (dotY < 0) {
dotY += 0xFFF;
}
projectionScratch.transformed.y = (dotY >> 0xC) + matrix->translation[1];
dotZ = (matrix->rotation[2][0] * projectionScratch.position.x) + (matrix->rotation[2][1] * projectionScratch.position.y) + (matrix->rotation[2][2] * projectionScratch.position.z);
if (dotZ < 0) {
dotZ += 0xFFF;
}
projectionScratch.transformed.z = (dotZ >> 0xC) + matrix->translation[2];
projectionScratch.position = projectionScratch.transformed;
}
workVector->x = projectionScratch.position.x;
workVector->y = (s32) projectionScratch.position.y;
workVector->z = (s32) projectionScratch.position.z;
camera = (*(const struct LongVecC858 *volatile *)&projectionScratch.sp8C);
M2C_FIELD(D_8009B808, s32 *, 0x84) = calculateProjectionScale(camera, projectionScratch.position.z);
projectRelative(workVector, camera);
func_800161A8(&workVector->x, &workVector->x);
}
M2C_FIELD(D_801EA27C, u8 *, 0) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.x) / 8192) + 0x40) / 2);
M2C_FIELD(D_801EA27C, u8 *, 1) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.y) / 8192) + 0x40) / 2);
D_801BEBA0[(((MeshFace3 *)var_s4)->fields.indices[2] & 0xFFF)] = M2C_FIELD(D_801EA27C, u16 *, 0);
*(cacheFlags + (((MeshFace3 *)var_s4)->fields.indices[2] & 0xFFF)) = 1;
} else {
M2C_FIELD(D_801EA27C, u16 *, 0) = D_801BEBA0[temp_v1_70];
}
temp_v1_71 = ((MeshFace3 *)var_s4)->fields.indices[1] & 0xFFF;
if (*(cacheFlags + (temp_v1_71)) == 0) {
projectionScratch.input.x = *(u16 *)((temp_v1_71 * 6) + (u8 *)sp104);
projectionScratch.input.y = M2C_FIELD((((((MeshFace3 *)var_s4)->fields.indices[1] & 0xFFF) * 6) + (u8 *)sp104), u16 *, 2);
projectionScratch.input.z = M2C_FIELD((((((MeshFace3 *)var_s4)->fields.indices[1] & 0xFFF) * 6) + (u8 *)sp104), u16 *, 4);
{
struct LongVecC858 *workVector = &relative;
const struct LongVecC858 *camera;
{
s32 dotX, dotY, dotZ;
projectionScratch.position = projectionScratch.input;
dotX = (matrix->rotation[0][0] * projectionScratch.position.x) + (matrix->rotation[0][1] * projectionScratch.position.y) + (matrix->rotation[0][2] * projectionScratch.position.z);
if (dotX < 0) {
dotX += 0xFFF;
}
projectionScratch.transformed.x = (dotX >> 0xC) + matrix->translation[0];
dotY = (matrix->rotation[1][0] * projectionScratch.position.x) + (matrix->rotation[1][1] * projectionScratch.position.y) + (matrix->rotation[1][2] * projectionScratch.position.z);
if (dotY < 0) {
dotY += 0xFFF;
}
projectionScratch.transformed.y = (dotY >> 0xC) + matrix->translation[1];
dotZ = (matrix->rotation[2][0] * projectionScratch.position.x) + (matrix->rotation[2][1] * projectionScratch.position.y) + (matrix->rotation[2][2] * projectionScratch.position.z);
if (dotZ < 0) {
dotZ += 0xFFF;
}
projectionScratch.transformed.z = (dotZ >> 0xC) + matrix->translation[2];
projectionScratch.position = projectionScratch.transformed;
}
workVector->x = projectionScratch.position.x;
workVector->y = (s32) projectionScratch.position.y;
workVector->z = (s32) projectionScratch.position.z;
camera = (*(const struct LongVecC858 *volatile *)&projectionScratch.sp8C);
M2C_FIELD(D_8009B808, s32 *, 0x84) = calculateProjectionScale(camera, projectionScratch.position.z);
projectRelative(workVector, camera);
func_800161A8(&workVector->x, &workVector->x);
}
M2C_FIELD(D_801EA27C, u8 *, 2) = (s8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.x) / 8192) + 0x40) / 2);
M2C_FIELD(D_801EA27C, u8 *, 3) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.y) / 8192) + 0x40) / 2);
D_801BEBA0[(((MeshFace3 *)var_s4)->fields.indices[1] & 0xFFF)] = M2C_FIELD(D_801EA27C, u16 *, 2);
*(cacheFlags + (((MeshFace3 *)var_s4)->fields.indices[1] & 0xFFF)) = 1;
} else {
M2C_FIELD(D_801EA27C, u16 *, 2) = (u16) D_801BEBA0[temp_v1_71];
}
temp_v1_72 = ((s16)((MeshFace3 *)var_s4)->fields.indices[0]) & 0xFFF;
if (*(cacheFlags + (temp_v1_72)) == 0) {
projectionScratch.input.x = *(u16 *)((temp_v1_72 * 6) + (u8 *)sp104);
projectionScratch.input.y = M2C_FIELD((((((s16)((MeshFace3 *)var_s4)->fields.indices[0]) & 0xFFF) * 6) + (u8 *)sp104), u16 *, 2);
projectionScratch.input.z = M2C_FIELD((((((s16)((MeshFace3 *)var_s4)->fields.indices[0]) & 0xFFF) * 6) + (u8 *)sp104), u16 *, 4);
{
struct LongVecC858 *workVector = &relative;
const struct LongVecC858 *camera;
{
s32 dotX, dotY, dotZ;
projectionScratch.position = projectionScratch.input;
dotX = (matrix->rotation[0][0] * projectionScratch.position.x) + (matrix->rotation[0][1] * projectionScratch.position.y) + (matrix->rotation[0][2] * projectionScratch.position.z);
if (dotX < 0) {
dotX += 0xFFF;
}
projectionScratch.transformed.x = (dotX >> 0xC) + matrix->translation[0];
dotY = (matrix->rotation[1][0] * projectionScratch.position.x) + (matrix->rotation[1][1] * projectionScratch.position.y) + (matrix->rotation[1][2] * projectionScratch.position.z);
if (dotY < 0) {
dotY += 0xFFF;
}
projectionScratch.transformed.y = (dotY >> 0xC) + matrix->translation[1];
dotZ = (matrix->rotation[2][0] * projectionScratch.position.x) + (matrix->rotation[2][1] * projectionScratch.position.y) + (matrix->rotation[2][2] * projectionScratch.position.z);
if (dotZ < 0) {
dotZ += 0xFFF;
}
projectionScratch.transformed.z = (dotZ >> 0xC) + matrix->translation[2];
projectionScratch.position = projectionScratch.transformed;
}
workVector->x = projectionScratch.position.x;
workVector->y = (s32) projectionScratch.position.y;
workVector->z = (s32) projectionScratch.position.z;
camera = (*(const struct LongVecC858 *volatile *)&projectionScratch.sp8C);
M2C_FIELD(D_8009B808, s32 *, 0x84) = calculateProjectionScale(camera, projectionScratch.position.z);
projectRelative(workVector, camera);
func_800161A8(&workVector->x, &workVector->x);
}
M2C_FIELD(D_801EA27C, u8 *, 4) = (s8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.x) / 8192) + 0x40) / 2);
M2C_FIELD(D_801EA27C, u8 *, 5) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.y) / 8192) + 0x40) / 2);
D_801BEBA0[(((s16)((MeshFace3 *)var_s4)->fields.indices[0]) & 0xFFF)] = M2C_FIELD(D_801EA27C, u16 *, 4);
*(cacheFlags + (((s16)((MeshFace3 *)var_s4)->fields.indices[0]) & 0xFFF)) = 1;
} else {
M2C_FIELD(D_801EA27C, u16 *, 4) = (u16) D_801BEBA0[temp_v1_72];
}
temp_a1_58 = M2C_FIELD((((((MeshFace3 *)var_s4)->fields.indices[2] & 0xFFF) * 8) + spFC), u16 *, 6);
temp_a0_75 = M2C_FIELD((((((MeshFace3 *)var_s4)->fields.indices[1] & 0xFFF) * 8) + spFC), u16 *, 6);
temp_v1_73 = M2C_FIELD((((((s16)((MeshFace3 *)var_s4)->fields.indices[0]) & 0xFFF) * 8) + spFC), u16 *, 6);
temp_a2_35 = (u32) (temp_a1_58 & 0xF800) >> 8;
sp96 = (u16) temp_a2_35;
temp_a3_13 = (u32) (temp_a1_58 & 0x7E0) >> 3;
sp9E = (u16) temp_a3_13;
temp_t0_8 = temp_a1_58 & 0x1F;
spA6 = temp_t0_8 * 8;
temp_t0_21 = (u32) (temp_a0_75 & 0xF800) >> 8;
spAE = (u16) temp_t0_21;
temp_t2 = (u32) (temp_a0_75 & 0x7E0) >> 3;
sp166 = (temp_a0_75 & 0x1F) * 8;
spB6 = (u16) temp_t2;
do {
thirdShadeRed = (u32) (temp_v1_73 & 0xF800) >> 8;
} while (0);
spBE = (u16) ((u32) (temp_v1_73 & 0x7E0) >> 3);
do {
thirdShadeBlue = (temp_v1_73 & 0x1F) * 8;
} while (0);
if (sp124 != 0x1000) {
temp_v0_63 = (s32) ((s16) sp96 * sp124) / 4096;
sp96 = (u16) temp_v0_63;
if (temp_v0_63 >= 0x100) {
sp96 = 0xFF;
}
temp_v0_64 = (s32) ((s16) sp9E * sp124) / 4096;
sp9E = (u16) temp_v0_64;
if (temp_v0_64 >= 0x100) {
sp9E = 0xFF;
}
temp_v0_65 = (s32) ((s16) spA6 * sp124) / 4096;
spA6 = (u16) temp_v0_65;
if ((s16) temp_v0_65 >= 0x100) {
spA6 = 0xFF;
}
temp_v0_66 = (s32) ((s16) spAE * sp124) / 4096;
spAE = (u16) temp_v0_66;
if (temp_v0_66 >= 0x100) {
spAE = 0xFF;
}
temp_v0_66 = (s32) ((s16) spB6 * sp124) / 4096;
spB6 = (u16) temp_v0_66;
if (temp_v0_66 >= 0x100) {
spB6 = 0xFF;
}
temp_v0_66 = (s32) ((s16) sp166 * sp124) / 4096;
sp166 = ((s16) temp_v0_66 >= 0x100) ? 0xFF : (u16) temp_v0_66;
temp_v0_69 = (s32) ((s16) thirdShadeRed * sp124) / 4096;
thirdShadeRed = (u32) temp_v0_69;
if ((s16) temp_v0_69 >= 0x100) {
thirdShadeRed = 0xFF;
}
temp_v0_70 = (s32) ((s16) spBE * sp124) / 4096;
spBE = (u16) temp_v0_70;
if ((s16) temp_v0_70 >= 0x100) {
spBE = 0xFF;
}
temp_v0_71 = (s32) (thirdShadeBlue * sp124) / 4096;
thirdShadeBlue = (s16) temp_v0_71;
if ((s16) temp_v0_71 >= 0x100) {
thirdShadeBlue = 0xFF;
}
}
faceUV0 = M2C_FIELD(D_801EA27C, u8 *, 0) * 0x10;
faceUV1 = M2C_FIELD(D_801EA27C, u8 *, 1) * 0x10;
faceUV2 = M2C_FIELD(D_801EA27C, u8 *, 2) * 0x10;
secondVertexT = M2C_FIELD(D_801EA27C, u8 *, 3) * 0x10;
faceUV4 = M2C_FIELD(D_801EA27C, u8 *, 4) * 0x10;
thirdVertexT = M2C_FIELD(D_801EA27C, u8 *, 5) * 0x10;
if (sp11C == 0x60) {
spE7 = 0x98;
spE7Native.value = spE7;
temp_a1_60 = (D_801C4A94 + 1);
D_80092E48 = -1;
var_s7 = 0x98;
spEFNative.value = 0x98;
spEF = (s16)spEFNative.value;
if (D_800996C0[temp_a1_60].remaining == 0) {
temp_v1_74 = D_80099148;
temp_a0_76 = D_800996C0[temp_a1_60].packet;
D_800996C0[temp_a1_60].remaining = 0x10;
D_80099148 = temp_v1_74 - 0x88;
var_t0_15 = temp_v1_74 - 8;
if (temp_a0_76 != 0) {
if (var_t0_15 == temp_a0_76) {
D_80099148 = temp_v1_74 - 0x80;
var_a0_27 = var_t0_15;
} else {
((DrawPacket *)temp_v1_74)[-1].w0 = (u32)(0x06010000);
var_t0_15 = temp_v1_74 - 0x10;
((DrawPacket *)temp_v1_74)[-1].w1 = (u32)((s32) (D_800996C0[temp_a1_60].packet + 8));
goto block_858;
}
} else {
var_t0_15 = temp_v1_74 - 0x10;
((DrawPacket *)temp_v1_74)[-1].w0 = (u32)(0xB8000000);
((DrawPacket *)temp_v1_74)[-1].w1 = (u32)(0);
goto block_858;
}
} else {
var_t0_15 = D_800996C0[temp_a1_60].packet;
block_858:
var_a0_27 = var_t0_15;
}
{
DrawPacket *cursor = (DrawPacket *)var_t0_15;
s32 previousRemaining;
s32 previousDrawCount;
OutputVertex *vertices = D_8009B804;
{
DrawPacket *first = (DrawPacket *)var_t0_15;
var_t0_15 = (DrawPacket *)var_t0_15 - 1;
first->w0 = (u32)(0xBF000000);
first->w1 = (u32)(0x40200);
}
{
DrawPacket *second = (DrawPacket *)var_t0_15;
var_t0_15 = (DrawPacket *)var_t0_15 - 1;
second->w0 = (u32)(0x04000C2F);
temp_v1_75 = (D_801C4A94 + 1);
second->w1 = (u32)((void *) vertices);
}
previousRemaining = D_800996C0[temp_v1_75].remaining;
previousDrawCount = D_801EA274;
D_800996C0[temp_v1_75].packet = (DrawPacket *)var_t0_15;
var_t0_15 = cursor;
D_801EA274 = previousDrawCount + 1;
D_800996C0[temp_v1_75].remaining = previousRemaining - 2;
}
} else {
spE7 = 0x98;
spE7Native.value = spE7;
temp_a1_61 = D_801C4A94;
D_80092E48 = -1;
var_s7 = 0x98;
spEFNative.value = 0x98;
spEF = (s16)spEFNative.value;
if (D_800996C0[temp_a1_61].remaining == 0) {
temp_v1_76 = D_80099148;
temp_a0_77 = D_800996C0[temp_a1_61].packet;
D_800996C0[temp_a1_61].remaining = 0x10;
D_80099148 = temp_v1_76 - 0x88;
var_t0_16 = temp_v1_76 - 8;
if (temp_a0_77 != 0) {
if (var_t0_16 == temp_a0_77) {
D_80099148 = temp_v1_76 - 0x80;
var_v1_19 = var_t0_16;
} else {
((DrawPacket *)temp_v1_76)[-1].w0 = (u32)(0x06010000);
var_t0_16 = temp_v1_76 - 0x10;
((DrawPacket *)temp_v1_76)[-1].w1 = (u32)((s32) (D_800996C0[temp_a1_61].packet + 8));
goto block_867;
}
} else {
var_t0_16 = temp_v1_76 - 0x10;
((DrawPacket *)temp_v1_76)[-1].w0 = (u32)(0xB8000000);
((DrawPacket *)temp_v1_76)[-1].w1 = (u32)(0);
goto block_867;
}
} else {
var_t0_16 = D_800996C0[temp_a1_61].packet;
block_867:
var_v1_19 = var_t0_16;
}
{
DrawPacket *cursor = (DrawPacket *)var_t0_16;
s32 previousRemaining;
s32 previousDrawCount;
OutputVertex *vertices = D_8009B804;
{
DrawPacket *first = (DrawPacket *)var_t0_16;
var_t0_16 = (DrawPacket *)var_t0_16 - 1;
first->w0 = (u32)(0xBF000000);
first->w1 = (u32)(0x40200);
}
{
DrawPacket *second = (DrawPacket *)var_t0_16;
var_t0_16 = (DrawPacket *)var_t0_16 - 1;
second->w0 = (u32)(0x04000C2F);
temp_a0_78 = D_801C4A94;
second->w1 = (u32)((void *) vertices);
}
previousRemaining = D_800996C0[temp_a0_78].remaining;
previousDrawCount = D_801EA274;
D_800996C0[temp_a0_78].packet = (DrawPacket *)var_t0_16;
var_t0_16 = cursor;
D_801EA274 = previousDrawCount + 1;
D_800996C0[temp_a0_78].remaining = previousRemaining - 2;
}
}
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDC8->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDC8->y;
D_8009B804->z = (s16) -(s16) (u16) D_801ECDC8->z;
*(s16 *)((u8 *)D_8009B804 + 8) = faceUV0;
*(s16 *)((u8 *)D_8009B804 + 10) = faceUV1;
{
s32 highByte = ((s32) (sp96 << 0x10) >> 8);
D_8009B804->rg = (s16) (sp9E + highByte);
}
{
s32 highByte = ((s32) (spA6 << 0x10) >> 8);
D_8009B804->ba = (s16) (spE7Native.value + highByte);
}
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDCC->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDCC->y;
D_8009B804->z = (s16) -(s16) (u16) D_801ECDCC->z;
*(s16 *)((u8 *)D_8009B804 + 8) = faceUV2;
*(s16 *)((u8 *)D_8009B804 + 10) = secondVertexT;
{
s32 highByte = ((s32) (spAE << 0x10) >> 8);
D_8009B804->rg = (s16) (spB6 + highByte);
}
{
s32 highByte = ((s32) (sp166 << 0x10) >> 8);
D_8009B804->ba = (s16) (spEFNative.value + highByte);
}
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDD4->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDD4->y;
D_8009B804->z = (s16) -(s16) (u16) D_801ECDD4->z;
*(s16 *)((u8 *)D_8009B804 + 8) = faceUV4;
*(s16 *)((u8 *)D_8009B804 + 10) = thirdVertexT;
{
s32 highByte = ((s32) ((u32)thirdShadeRed << 0x10) >> 8);
D_8009B804->rg = (s16) (spBE + highByte);
}
{
s32 highByte = ((s32) (thirdShadeBlue << 0x10) >> 8);
D_8009B804->ba = (s16) ((var_s7 & 0xFF) + highByte);
}
D_8009B804++;
if (sp11C != 0x60) {
u16 thirdOverlayWord;
s16 overlayTriCoord2;
s16 overlayTriCoord3;
s32 shapeIndex = (u16) ((MeshFace3 *)var_s4)->fields.indices[1] >> 0xC;
M2C_FIELD(D_801EA27C, u16 *, 0) = (u16) ((MeshFace3 *)var_s4)->fields.texture[2];
triangleFirstS = M2C_FIELD(D_801EA27C, u8 *, 0) * 0x10;
M2C_FIELD(D_801EA27C, u16 *, 2) = (u16) ((MeshFace3 *)var_s4)->fields.texture[1];
thirdOverlayWord = (u16) ((MeshFace3 *)var_s4)->fields.texture[0];
faceUV1 = M2C_FIELD(D_801EA27C, u8 *, 1) * 0x10;
overlayTriCoord2 = M2C_FIELD(D_801EA27C, u8 *, 2) * 0x10;
M2C_FIELD(D_801EA27C, u16 *, 4) = thirdOverlayWord;
overlayTriCoord3 = M2C_FIELD(D_801EA27C, u8 *, 3) * 0x10;
triangleVertexS = M2C_FIELD(D_801EA27C, u8 *, 4) * 0x10;
triangleVertexT = M2C_FIELD(D_801EA27C, u8 *, 5) * 0x10;
temp_a3_14 = (shapeIndex);
temp_a3_14 += D_801BE0F8[spDE];
{
s32 overlayFogCutoff_ = D_801C55B0 - 0xA0;
s32 decodedOverlayFog_;
temp_v1_77 = overlayFogCutoff_ < sp10C;
activePaletteBucket = temp_a3_14;
if (temp_v1_77 != 0) {
activePaletteBucket = temp_a3_14 + D_80092354;
}
decodedOverlayFog_ = sp10C > overlayFogCutoff_;
if (decodedOverlayFog_ != 0) {
var_v1_20 = D_801ECDC8->z;
if (var_v1_20 < 0) {
var_v1_20 += 3;
}
var_a0_28 = D_801ECDCC->z;
{
u8 *fogTable = (u8 *)D_8009C0A0;
s32 fogZ = (var_v1_20 >> 2) + 0x1000;
spE7 = fogTable[fogZ - D_801C55B0];
spE7Native.value = spE7;
}
if (var_a0_28 < 0) {
var_a0_28 += 3;
}
var_v1_21 = D_801ECDD4->z;
do {
{
u8 *fogTable = (u8 *)D_8009C0A0;
s32 fogZ = (var_a0_28 >> 2) + 0x1000;
do {
spEF = fogTable[fogZ - D_801C55B0];
} while (0);
spEFNative.value = spEF;
}
} while (0);
if (var_v1_21 < 0) {
var_v1_21 += 3;
}
{
{
u8 *fogTable = (u8 *)D_8009C0A0;
s32 fogZ = (var_v1_21 >> 2) + 0x1000;
var_s7 = fogTable[fogZ - D_801C55B0];
}
}
}
}
temp_a0_80 = (s16)activePaletteBucket;
if (D_800996C0[temp_a0_80].remaining < 2) {
temp_a2_36 = D_80099148;
D_800996C0[temp_a0_80].remaining = 0x10;
D_80099148 = temp_a2_36 - 0x88;
if (D_800996C0[temp_a0_80].packet != 0) {
((DrawPacket *)temp_a2_36)[-1].w0 = (u32)(0x06010000);
var_t0_17 = temp_a2_36 - 0x10;
((DrawPacket *)temp_a2_36)[-1].w1 = (u32)((s32) (D_800996C0[temp_a0_80].packet + 8));
} else {
var_t0_17 = temp_a2_36 - 0x10;
((DrawPacket *)temp_a2_36)[-1].w0 = (u32)(0xB8000000);
((DrawPacket *)temp_a2_36)[-1].w1 = (u32)(0);
}
} else {
var_t0_17 = D_800996C0[temp_a0_80].packet;
}
if ((activePaletteBucket == D_80092E48) && (D_801BEB50 < 0x1E)) {
((DrawPacket *)D_801E1EF4)[0].w0 = (u32)(0xBF000000);
temp_a2_37 = D_801BEB50 + 3;
((DrawPacket *)D_801E1EF4)[0].w1 = (u32)((s32) (((((D_801BEB50 + 2) * 2) & 0xFF) << 0x10) | (((D_801BEB50 + 1) << 9) & 0xFE00) | ((D_801BEB50 * 2) & 0xFF)));
{
DrawPacket *packet = (DrawPacket *)var_t0_17;
D_801E1EF4 = packet;
var_t0_17 = packet - 1;
packet->w0 = (u32)((s32) ((((temp_a2_37 << 0xA) | ((temp_a2_37 * 0x10) - 1)) & 0xFFFF) | 0x04000000));
temp_v1_78 = activePaletteBucket;
packet->w1 = (u32)((void *) D_801DDE30);
D_801BEB50 = temp_a2_37;
D_800996C0[temp_v1_78].packet = var_t0_17;
var_t0_17 = packet;
}
D_800996C0[temp_v1_78].remaining = D_800996C0[temp_v1_78].remaining - 1;
} else {
{
DrawPacket *cursor = (DrawPacket *)var_t0_17;
{
DrawPacket *first = (DrawPacket *)var_t0_17;
var_t0_17 = (DrawPacket *)var_t0_17 - 1;
first->w0 = (u32)(0xBF000000);
first->w1 = (u32)((void *)0x40200);
}
temp_v1_79 = (s16)activePaletteBucket;
{
DrawPacket *second = (DrawPacket *)var_t0_17;
D_801E1EF4 = second;
var_t0_17 = second - 1;
second->w0 = (u32)(0x04000C2F);
second->w1 = (u32)((void *) D_8009B804);
}
D_80092E48 = activePaletteBucket;
D_801BEB50 = 3;
D_800996C0[temp_v1_79].packet = (DrawPacket *)var_t0_17;
var_t0_17 = cursor;
}
D_801DDE30 = D_8009B804;
D_800996C0[temp_v1_79].remaining = D_800996C0[temp_v1_79].remaining - 2;
}
D_801EA274 += 1;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDC8->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDC8->y;
D_8009B804->z = (s16) -(s16) (u16) D_801ECDC8->z;
D_8009B804->s = triangleFirstS;
D_8009B804->t = faceUV1;
D_8009B804->rg = (s16) (M2C_FIELD(D_801EA27C, u8 *, 9) + (M2C_FIELD(D_801EA27C, u8 *, 8) << 8));
{
s32 highWord = M2C_FIELD(D_801EA27C, u8 *, 0xA) << 8;
D_8009B804->ba = (s16) (highWord + spE7Native.value);
}
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDCC->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDCC->y;
D_8009B804->z = (s16) -(s16) (u16) D_801ECDCC->z;
D_8009B804->s = overlayTriCoord2;
D_8009B804->t = overlayTriCoord3;
D_8009B804->rg = (s16) (M2C_FIELD(D_801EA27C, u8 *, 0xD) + (M2C_FIELD(D_801EA27C, u8 *, 0xC) << 8));
{
s32 packedHighWord = M2C_FIELD(D_801EA27C, u8 *, 0xE) << 8;
D_8009B804->ba = (s16) (packedHighWord + spEF);
}
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDD4->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDD4->y;
D_8009B804->z = (s16) -(s16) (u16) D_801ECDD4->z;
D_8009B804->s = triangleVertexS;
D_8009B804->t = triangleVertexT;
D_8009B804->rg = (s16) (M2C_FIELD(D_801EA27C, u8 *, 0x11) + (M2C_FIELD(D_801EA27C, u8 *, 0x10) << 8));
D_8009B804->ba = (s16) ((var_s7 & 0xFF) + (M2C_FIELD(D_801EA27C, u8 *, 0x12) << 8));
D_8009B804++;
}
}
}
var_s4 += 0xC;
sp114 -= 1;
}
}
break;
case 11:
{
temp_v0_72 = M2C_FIELD(var_s4, u16 *, 0);
sp114 = M2C_FIELD(var_s4, s16 *, 2);
var_s4 += 4;
sp12C = temp_v0_72 & 0x60;
spDE = (temp_v0_72 >> 8) & 0x1F;
while ((s16) sp114 > 0) {
s16 triangleFirstS;
s16 triangleVertexS;
s16 triangleVertexT;
MeshFace3 *faceTri = (MeshFace3 *)var_s4;
temp_a0_82 = (faceTri->fields.indices[2] & 0xFFF) * 0xC;
D_801ECDC8 = (DrawVertex *)(temp_a0_82 + sp13C);
temp_a1_62 = (faceTri->fields.indices[1] & 0xFFF) * 0xC;
D_801ECDCC = (DrawVertex *)(temp_a1_62 + sp13C);
temp_a0_83 = (((s16)faceTri->fields.indices[0]) & 0xFFF) * 0xC;
D_801ECDD4 = (DrawVertex *)(temp_a0_83 + sp13C);
if (((((ScreenCoordinates *)(temp_a0_82 + (u8 *)0x802FD008))->parts.left < 0x141) || (((ScreenCoordinates *)(temp_a1_62 + (u8 *)0x802FD008))->parts.left < 0x141) || (((ScreenCoordinates *)(temp_a0_83 + (u8 *)0x802FD008))->parts.left < 0x141)) && ((D_801ECDC8->screen.parts.left >= 0) || (D_801ECDCC->screen.parts.left >= 0) || (D_801ECDD4->screen.parts.left >= 0)) && ((D_801ECDC8->screen.parts.top < 0xF1) || (D_801ECDCC->screen.parts.top < 0xF1) || (D_801ECDD4->screen.parts.top < 0xF1)) && ((D_801ECDC8->screen.parts.top >= 0) || (D_801ECDCC->screen.parts.top >= 0) || (D_801ECDD4->screen.parts.top >= 0))) {
temp_a1_63 = D_801ECDC8->z;
temp_t0_25 = D_801ECDCC->z;
temp_a3_15 = D_801ECDD4->z;
sp10C = (temp_a1_63 + temp_t0_25 + temp_a3_15) / 12;
active.faceDepth = temp_a1_63;
var_a0_29 = temp_t0_25;
if (var_a0_29 < active.faceDepth) {
var_a0_29 = active.faceDepth;
active.faceDepth = temp_t0_25;
}
if (var_a0_29 < temp_a3_15) {
var_a0_29 = temp_a3_15;
} else if (temp_a3_15 < active.faceDepth) {
active.faceDepth = temp_a3_15;
}
var_a0_29 = var_a0_29 >> 2;
minimumDepth = active.faceDepth >> 2;
if (var_a0_29 >= 0x1771) {
minimumDepth = var_a0_29;
}
if (minimumDepth < -0x3E8) {
var_a0_29 = minimumDepth;
}
if ((D_801DD008 < var_a0_29) && (minimumDepth < D_801C55B0)) {
temp_v1_80 = ((MeshFace3 *)var_s4)->fields.indices[2] & 0xFFF;
sp11C = sp12C;
if (*(cacheFlags + (temp_v1_80)) == 0) {
projectionScratch.input.x = *(u16 *)((temp_v1_80 * 6) + (u8 *)sp104);
projectionScratch.input.y = M2C_FIELD((((((MeshFace3 *)var_s4)->fields.indices[2] & 0xFFF) * 6) + (u8 *)sp104), u16 *, 2);
projectionScratch.input.z = M2C_FIELD((((((MeshFace3 *)var_s4)->fields.indices[2] & 0xFFF) * 6) + (u8 *)sp104), u16 *, 4);
{
struct LongVecC858 *workVector = &relative;
const struct LongVecC858 *camera;
{
s32 dotX, dotY, dotZ;
projectionScratch.position = projectionScratch.input;
dotX = (matrix->rotation[0][0] * projectionScratch.position.x) + (matrix->rotation[0][1] * projectionScratch.position.y) + (matrix->rotation[0][2] * projectionScratch.position.z);
if (dotX < 0) {
dotX += 0xFFF;
}
projectionScratch.transformed.x = (dotX >> 0xC) + matrix->translation[0];
dotY = (matrix->rotation[1][0] * projectionScratch.position.x) + (matrix->rotation[1][1] * projectionScratch.position.y) + (matrix->rotation[1][2] * projectionScratch.position.z);
if (dotY < 0) {
dotY += 0xFFF;
}
projectionScratch.transformed.y = (dotY >> 0xC) + matrix->translation[1];
dotZ = (matrix->rotation[2][0] * projectionScratch.position.x) + (matrix->rotation[2][1] * projectionScratch.position.y) + (matrix->rotation[2][2] * projectionScratch.position.z);
if (dotZ < 0) {
dotZ += 0xFFF;
}
projectionScratch.transformed.z = (dotZ >> 0xC) + matrix->translation[2];
projectionScratch.position = projectionScratch.transformed;
}
workVector->x = projectionScratch.position.x;
workVector->y = (s32) projectionScratch.position.y;
workVector->z = (s32) projectionScratch.position.z;
M2C_FIELD(D_8009B808, s32 *, 0x84) = calculateProjectionScale((*(const struct LongVecC858 *volatile *)&projectionScratch.sp8C), projectionScratch.position.z);
camera = (*(const struct LongVecC858 *volatile *)&projectionScratch.sp8C);
projectRelative(workVector, camera);
func_800161A8(&workVector->x, &workVector->x);
}
M2C_FIELD(D_801EA27C, u8 *, 0) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.x) / 8192) + 0x40) / 2);
M2C_FIELD(D_801EA27C, u8 *, 1) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.y) / 8192) + 0x40) / 2);
D_801BEBA0[(((MeshFace3 *)var_s4)->fields.indices[2] & 0xFFF)] = M2C_FIELD(D_801EA27C, u16 *, 0);
*(cacheFlags + (((MeshFace3 *)var_s4)->fields.indices[2] & 0xFFF)) = 1;
} else {
M2C_FIELD(D_801EA27C, u16 *, 0) = D_801BEBA0[temp_v1_80];
}
temp_v1_81 = ((MeshFace3 *)var_s4)->fields.indices[1] & 0xFFF;
if (*(cacheFlags + (temp_v1_81)) == 0) {
projectionScratch.input.x = *(u16 *)((temp_v1_81 * 6) + (u8 *)sp104);
projectionScratch.input.y = M2C_FIELD((((((MeshFace3 *)var_s4)->fields.indices[1] & 0xFFF) * 6) + (u8 *)sp104), u16 *, 2);
projectionScratch.input.z = M2C_FIELD((((((MeshFace3 *)var_s4)->fields.indices[1] & 0xFFF) * 6) + (u8 *)sp104), u16 *, 4);
{
struct LongVecC858 *workVector = &relative;
const struct LongVecC858 *camera;
{
s32 dotX, dotY, dotZ;
projectionScratch.position = projectionScratch.input;
dotX = (matrix->rotation[0][0] * projectionScratch.position.x) + (matrix->rotation[0][1] * projectionScratch.position.y) + (matrix->rotation[0][2] * projectionScratch.position.z);
if (dotX < 0) {
dotX += 0xFFF;
}
projectionScratch.transformed.x = (dotX >> 0xC) + matrix->translation[0];
dotY = (matrix->rotation[1][0] * projectionScratch.position.x) + (matrix->rotation[1][1] * projectionScratch.position.y) + (matrix->rotation[1][2] * projectionScratch.position.z);
if (dotY < 0) {
dotY += 0xFFF;
}
projectionScratch.transformed.y = (dotY >> 0xC) + matrix->translation[1];
dotZ = (matrix->rotation[2][0] * projectionScratch.position.x) + (matrix->rotation[2][1] * projectionScratch.position.y) + (matrix->rotation[2][2] * projectionScratch.position.z);
if (dotZ < 0) {
dotZ += 0xFFF;
}
projectionScratch.transformed.z = (dotZ >> 0xC) + matrix->translation[2];
projectionScratch.position = projectionScratch.transformed;
}
workVector->x = projectionScratch.position.x;
workVector->y = (s32) projectionScratch.position.y;
workVector->z = (s32) projectionScratch.position.z;
camera = (*(const struct LongVecC858 *volatile *)&projectionScratch.sp8C);
M2C_FIELD(D_8009B808, s32 *, 0x84) = calculateProjectionScale(camera, projectionScratch.position.z);
projectRelative(workVector, camera);
func_800161A8(&workVector->x, &workVector->x);
}
M2C_FIELD(D_801EA27C, u8 *, 2) = (s8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.x) / 8192) + 0x40) / 2);
M2C_FIELD(D_801EA27C, u8 *, 3) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.y) / 8192) + 0x40) / 2);
D_801BEBA0[(((MeshFace3 *)var_s4)->fields.indices[1] & 0xFFF)] = M2C_FIELD(D_801EA27C, u16 *, 2);
*(cacheFlags + (((MeshFace3 *)var_s4)->fields.indices[1] & 0xFFF)) = 1;
} else {
M2C_FIELD(D_801EA27C, u16 *, 2) = (u16) D_801BEBA0[temp_v1_81];
}
temp_v1_82 = ((s16)((MeshFace3 *)var_s4)->fields.indices[0]) & 0xFFF;
if (*(cacheFlags + (temp_v1_82)) == 0) {
projectionScratch.input.x = *(u16 *)((temp_v1_82 * 6) + (u8 *)sp104);
projectionScratch.input.y = M2C_FIELD((((((s16)((MeshFace3 *)var_s4)->fields.indices[0]) & 0xFFF) * 6) + (u8 *)sp104), u16 *, 2);
projectionScratch.input.z = M2C_FIELD((((((s16)((MeshFace3 *)var_s4)->fields.indices[0]) & 0xFFF) * 6) + (u8 *)sp104), u16 *, 4);
{
struct LongVecC858 *workVector = &relative;
const struct LongVecC858 *camera;
{
s32 dotX, dotY, dotZ;
projectionScratch.position = projectionScratch.input;
dotX = (matrix->rotation[0][0] * projectionScratch.position.x) + (matrix->rotation[0][1] * projectionScratch.position.y) + (matrix->rotation[0][2] * projectionScratch.position.z);
if (dotX < 0) {
dotX += 0xFFF;
}
projectionScratch.transformed.x = (dotX >> 0xC) + matrix->translation[0];
dotY = (matrix->rotation[1][0] * projectionScratch.position.x) + (matrix->rotation[1][1] * projectionScratch.position.y) + (matrix->rotation[1][2] * projectionScratch.position.z);
if (dotY < 0) {
dotY += 0xFFF;
}
projectionScratch.transformed.y = (dotY >> 0xC) + matrix->translation[1];
dotZ = (matrix->rotation[2][0] * projectionScratch.position.x) + (matrix->rotation[2][1] * projectionScratch.position.y) + (matrix->rotation[2][2] * projectionScratch.position.z);
if (dotZ < 0) {
dotZ += 0xFFF;
}
projectionScratch.transformed.z = (dotZ >> 0xC) + matrix->translation[2];
projectionScratch.position = projectionScratch.transformed;
}
workVector->x = projectionScratch.position.x;
workVector->y = (s32) projectionScratch.position.y;
workVector->z = (s32) projectionScratch.position.z;
camera = (*(const struct LongVecC858 *volatile *)&projectionScratch.sp8C);
M2C_FIELD(D_8009B808, s32 *, 0x84) = calculateProjectionScale(camera, projectionScratch.position.z);
projectRelative(workVector, camera);
func_800161A8(&workVector->x, &workVector->x);
}
M2C_FIELD(D_801EA27C, u8 *, 4) = (s8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.x) / 8192) + 0x40) / 2);
M2C_FIELD(D_801EA27C, u8 *, 5) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * relative.y) / 8192) + 0x40) / 2);
D_801BEBA0[(((s16)((MeshFace3 *)var_s4)->fields.indices[0]) & 0xFFF)] = M2C_FIELD(D_801EA27C, u16 *, 4);
*(cacheFlags + (((s16)((MeshFace3 *)var_s4)->fields.indices[0]) & 0xFFF)) = 1;
} else {
M2C_FIELD(D_801EA27C, u16 *, 4) = (u16) D_801BEBA0[temp_v1_82];
}
temp_a1_64 = M2C_FIELD((((((MeshFace3 *)var_s4)->fields.indices[2] & 0xFFF) * 8) + spFC), u16 *, 6);
temp_a0_84 = M2C_FIELD((((((MeshFace3 *)var_s4)->fields.indices[1] & 0xFFF) * 8) + spFC), u16 *, 6);
temp_v1_83 = M2C_FIELD((((((s16)((MeshFace3 *)var_s4)->fields.indices[0]) & 0xFFF) * 8) + spFC), u16 *, 6);
temp_a2_38 = (u32) (temp_a1_64 & 0xF800) >> 8;
sp96 = (u16) temp_a2_38;
temp_a3_7 = (u32) (temp_a1_64 & 0x7E0) >> 3;
sp9E = (u16) temp_a3_7;
temp_a1_65 = temp_a1_64 & 0x1F;
spA6 = temp_a1_65 * 8;
temp_t0_21 = (u32) (temp_a0_84 & 0xF800) >> 8;
spAE = (u16) temp_t0_21;
temp_t2 = (u32) (temp_a0_84 & 0x7E0) >> 3;
spB6 = (u16) temp_t2;
sp166 = (temp_a0_84 & 0x1F) * 8;
do {
thirdShadeRed = (u32) (temp_v1_83 & 0xF800) >> 8;
} while (0);
spBE = (u16) ((u32) (temp_v1_83 & 0x7E0) >> 3);
do {
thirdShadeBlue = (temp_v1_83 & 0x1F) * 8;
} while (0);
if (sp124 != 0x1000) {
temp_v0_76 = (s32) ((s16) sp96 * sp124) / 4096;
sp96 = (u16) temp_v0_76;
if (temp_v0_76 >= 0x100) {
sp96 = 0xFF;
}
temp_v0_77 = (s32) ((s16) sp9E * sp124) / 4096;
sp9E = (u16) temp_v0_77;
if (temp_v0_77 >= 0x100) {
sp9E = 0xFF;
}
temp_v0_78 = (s32) ((s16) spA6 * sp124) / 4096;
spA6 = (u16) temp_v0_78;
if ((s16) temp_v0_78 >= 0x100) {
spA6 = 0xFF;
}
temp_v0_79 = (s32) ((s16) spAE * sp124) / 4096;
spAE = (u16) temp_v0_79;
if (temp_v0_79 >= 0x100) {
spAE = 0xFF;
}
temp_v0_79 = (s32) ((s16) spB6 * sp124) / 4096;
spB6 = (u16) temp_v0_79;
if (temp_v0_79 >= 0x100) {
spB6 = 0xFF;
}
temp_v0_79 = (s32) ((s16) sp166 * sp124) / 4096;
sp166 = ((s16) temp_v0_79 >= 0x100) ? 0xFF : (u16) temp_v0_79;
temp_v0_82 = (s32) ((s16) thirdShadeRed * sp124) / 4096;
thirdShadeRed = (u32) temp_v0_82;
if ((s16) temp_v0_82 >= 0x100) {
thirdShadeRed = 0xFF;
}
temp_v0_83 = (s32) ((s16) spBE * sp124) / 4096;
spBE = (u16) temp_v0_83;
if ((s16) temp_v0_83 >= 0x100) {
spBE = 0xFF;
}
temp_v0_84 = (s32) (thirdShadeBlue * sp124) / 4096;
thirdShadeBlue = (s16) temp_v0_84;
if ((s16) temp_v0_84 >= 0x100) {
thirdShadeBlue = 0xFF;
}
}
faceUV0 = M2C_FIELD(D_801EA27C, u8 *, 0) * 0x10;
faceUV1 = M2C_FIELD(D_801EA27C, u8 *, 1) * 0x10;
faceUV2 = M2C_FIELD(D_801EA27C, u8 *, 2) * 0x10;
secondVertexT = M2C_FIELD(D_801EA27C, u8 *, 3) * 0x10;
faceUV4 = M2C_FIELD(D_801EA27C, u8 *, 4) * 0x10;
thirdVertexT = M2C_FIELD(D_801EA27C, u8 *, 5) * 0x10;
if (sp11C == 0x60) {
spE7 = 0x98;
spE7Native.value = spE7;
temp_a1_66 = (D_801C4A94 + 1);
D_80092E48 = -1;
var_s7 = 0x98;
spEFNative.value = 0x98;
spEF = (s16)spEFNative.value;
if (D_800996C0[temp_a1_66].remaining == 0) {
temp_v1_84 = D_80099148;
temp_a0_85 = D_800996C0[temp_a1_66].packet;
D_800996C0[temp_a1_66].remaining = 0x10;
D_80099148 = temp_v1_84 - 0x88;
var_t0_18 = temp_v1_84 - 8;
if (temp_a0_85 != 0) {
if (var_t0_18 == temp_a0_85) {
D_80099148 = temp_v1_84 - 0x80;
var_a0_31 = var_t0_18;
} else {
((DrawPacket *)temp_v1_84)[-1].w0 = (u32)(0x06010000);
var_t0_18 = temp_v1_84 - 0x10;
((DrawPacket *)temp_v1_84)[-1].w1 = (u32)((s32) (D_800996C0[temp_a1_66].packet + 8));
goto block_975;
}
} else {
var_t0_18 = temp_v1_84 - 0x10;
((DrawPacket *)temp_v1_84)[-1].w0 = (u32)(0xB8000000);
((DrawPacket *)temp_v1_84)[-1].w1 = (u32)(0);
goto block_975;
}
} else {
var_t0_18 = D_800996C0[temp_a1_66].packet;
block_975:
var_a0_31 = var_t0_18;
}
{
DrawPacket *cursor = (DrawPacket *)var_t0_18;
s32 previousRemaining;
s32 previousDrawCount;
OutputVertex *vertices = D_8009B804;
{
DrawPacket *first = (DrawPacket *)var_t0_18;
var_t0_18 = (DrawPacket *)var_t0_18 - 1;
first->w0 = (u32)(0xBF000000);
first->w1 = (u32)(0x40200);
}
{
DrawPacket *second = (DrawPacket *)var_t0_18;
var_t0_18 = (DrawPacket *)var_t0_18 - 1;
second->w0 = (u32)(0x04000C2F);
temp_v1_85 = (D_801C4A94 + 1);
second->w1 = (u32)((void *) vertices);
}
previousRemaining = D_800996C0[temp_v1_85].remaining;
previousDrawCount = D_801EA274;
D_800996C0[temp_v1_85].packet = (DrawPacket *)var_t0_18;
var_t0_18 = cursor;
D_801EA274 = previousDrawCount + 1;
D_800996C0[temp_v1_85].remaining = previousRemaining - 2;
}
} else {
spE7 = 0x98;
spE7Native.value = spE7;
temp_a1_67 = D_801C4A94;
D_80092E48 = -1;
var_s7 = 0x98;
spEFNative.value = 0x98;
spEF = (s16)spEFNative.value;
if (D_800996C0[temp_a1_67].remaining == 0) {
temp_v1_86 = D_80099148;
temp_a0_86 = D_800996C0[temp_a1_67].packet;
D_800996C0[temp_a1_67].remaining = 0x10;
D_80099148 = temp_v1_86 - 0x88;
var_t0_19 = temp_v1_86 - 8;
if (temp_a0_86 != 0) {
if (var_t0_19 == temp_a0_86) {
D_80099148 = temp_v1_86 - 0x80;
var_v1_22 = var_t0_19;
} else {
((DrawPacket *)temp_v1_86)[-1].w0 = (u32)(0x06010000);
var_t0_19 = temp_v1_86 - 0x10;
((DrawPacket *)temp_v1_86)[-1].w1 = (u32)((s32) (D_800996C0[temp_a1_67].packet + 8));
goto block_984;
}
} else {
var_t0_19 = temp_v1_86 - 0x10;
((DrawPacket *)temp_v1_86)[-1].w0 = (u32)(0xB8000000);
((DrawPacket *)temp_v1_86)[-1].w1 = (u32)(0);
goto block_984;
}
} else {
var_t0_19 = D_800996C0[temp_a1_67].packet;
block_984:
var_v1_22 = var_t0_19;
}
{
DrawPacket *cursor = (DrawPacket *)var_t0_19;
s32 previousRemaining;
s32 previousDrawCount;
OutputVertex *vertices = D_8009B804;
{
DrawPacket *first = (DrawPacket *)var_t0_19;
var_t0_19 = (DrawPacket *)var_t0_19 - 1;
first->w0 = (u32)(0xBF000000);
first->w1 = (u32)(0x40200);
}
{
DrawPacket *second = (DrawPacket *)var_t0_19;
var_t0_19 = (DrawPacket *)var_t0_19 - 1;
second->w0 = (u32)(0x04000C2F);
temp_a0_87 = D_801C4A94;
second->w1 = (u32)((void *) vertices);
}
previousRemaining = D_800996C0[temp_a0_87].remaining;
previousDrawCount = D_801EA274;
D_800996C0[temp_a0_87].packet = (DrawPacket *)var_t0_19;
var_t0_19 = cursor;
D_801EA274 = previousDrawCount + 1;
D_800996C0[temp_a0_87].remaining = previousRemaining - 2;
}
}
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDC8->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDC8->y;
D_8009B804->z = (s16) -(s16) (u16) D_801ECDC8->z;
*(s16 *)((u8 *)D_8009B804 + 8) = faceUV0;
*(s16 *)((u8 *)D_8009B804 + 10) = faceUV1;
{
s32 highByte = ((s32) (sp96 << 0x10) >> 8);
D_8009B804->rg = (s16) (sp9E + highByte);
}
{
s32 highByte = ((s32) (spA6 << 0x10) >> 8);
D_8009B804->ba = (s16) (spE7Native.value + highByte);
}
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDCC->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDCC->y;
D_8009B804->z = (s16) -(s16) (u16) D_801ECDCC->z;
*(s16 *)((u8 *)D_8009B804 + 8) = faceUV2;
*(s16 *)((u8 *)D_8009B804 + 10) = secondVertexT;
{
s32 highByte = ((s32) (spAE << 0x10) >> 8);
D_8009B804->rg = (s16) (spB6 + highByte);
}
{
s32 highByte = ((s32) (sp166 << 0x10) >> 8);
D_8009B804->ba = (s16) (spEFNative.value + highByte);
}
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDD4->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDD4->y;
D_8009B804->z = (s16) -(s16) (u16) D_801ECDD4->z;
*(s16 *)((u8 *)D_8009B804 + 8) = faceUV4;
*(s16 *)((u8 *)D_8009B804 + 10) = thirdVertexT;
{
s32 highByte = ((s32) ((u32)thirdShadeRed << 0x10) >> 8);
D_8009B804->rg = (s16) (spBE + highByte);
}
{
s32 highByte = ((s32) (thirdShadeBlue << 0x10) >> 8);
D_8009B804->ba = (s16) ((var_s7 & 0xFF) + highByte);
}
D_8009B804++;
if (sp11C != 0x60) {
u16 thirdOverlayWord;
s16 overlayTriCoord2;
s16 overlayTriCoord3;
s32 shapeIndex = (u16) ((MeshFace3 *)var_s4)->fields.indices[1] >> 0xC;
M2C_FIELD(D_801EA27C, u16 *, 0) = (u16) ((MeshFace3 *)var_s4)->fields.texture[2];
triangleFirstS = M2C_FIELD(D_801EA27C, u8 *, 0) * 0x10;
M2C_FIELD(D_801EA27C, u16 *, 2) = (u16) ((MeshFace3 *)var_s4)->fields.texture[1];
thirdOverlayWord = (u16) ((MeshFace3 *)var_s4)->fields.texture[0];
faceUV1 = M2C_FIELD(D_801EA27C, u8 *, 1) * 0x10;
overlayTriCoord2 = M2C_FIELD(D_801EA27C, u8 *, 2) * 0x10;
M2C_FIELD(D_801EA27C, u16 *, 4) = thirdOverlayWord;
overlayTriCoord3 = M2C_FIELD(D_801EA27C, u8 *, 3) * 0x10;
triangleVertexS = M2C_FIELD(D_801EA27C, u8 *, 4) * 0x10;
triangleVertexT = M2C_FIELD(D_801EA27C, u8 *, 5) * 0x10;
temp_a3_17 = (shapeIndex);
temp_a3_17 += D_801BE0F8[spDE];
{
s32 overlayFogCutoff_ = D_801C55B0 - 0xA0;
s32 decodedOverlayFog_;
temp_v1_87 = overlayFogCutoff_ < sp10C;
activePaletteBucket = temp_a3_17;
if (temp_v1_87 != 0) {
activePaletteBucket = temp_a3_17 + D_80092354;
}
decodedOverlayFog_ = sp10C > overlayFogCutoff_;
if (decodedOverlayFog_ != 0) {
var_v1_23 = D_801ECDC8->z;
if (var_v1_23 < 0) {
var_v1_23 += 3;
}
var_a0_32 = D_801ECDCC->z;
{
u8 *fogTable = (u8 *)D_8009C0A0;
s32 fogZ = (var_v1_23 >> 2) + 0x1000;
spE7 = fogTable[fogZ - D_801C55B0];
spE7Native.value = spE7;
}
if (var_a0_32 < 0) {
var_a0_32 += 3;
}
var_v1_24 = D_801ECDD4->z;
do {
{
u8 *fogTable = (u8 *)D_8009C0A0;
s32 fogZ = (var_a0_32 >> 2) + 0x1000;
do {
spEF = fogTable[fogZ - D_801C55B0];
} while (0);
spEFNative.value = spEF;
}
} while (0);
if (var_v1_24 < 0) {
var_v1_24 += 3;
}
do {
{
u8 *fogTable = (u8 *)D_8009C0A0;
s32 fogZ = (var_v1_24 >> 2) + 0x1000;
var_s7 = fogTable[fogZ - D_801C55B0];
}
} while (0);
}
}
temp_a0_89 = (s16)activePaletteBucket;
if (D_800996C0[temp_a0_89].remaining < 2) {
temp_a2_39 = D_80099148;
D_800996C0[temp_a0_89].remaining = 0x10;
D_80099148 = temp_a2_39 - 0x88;
if (D_800996C0[temp_a0_89].packet != 0) {
((DrawPacket *)temp_a2_39)[-1].w0 = (u32)(0x06010000);
var_t0_20 = temp_a2_39 - 0x10;
((DrawPacket *)temp_a2_39)[-1].w1 = (u32)((s32) (D_800996C0[temp_a0_89].packet + 8));
} else {
var_t0_20 = temp_a2_39 - 0x10;
((DrawPacket *)temp_a2_39)[-1].w0 = (u32)(0xB8000000);
((DrawPacket *)temp_a2_39)[-1].w1 = (u32)(0);
}
} else {
var_t0_20 = D_800996C0[temp_a0_89].packet;
}
if ((activePaletteBucket == D_80092E48) && (D_801BEB50 < 0x1E)) {
((DrawPacket *)D_801E1EF4)[0].w0 = (u32)(0xBF000000);
temp_a2_40 = D_801BEB50 + 3;
((DrawPacket *)D_801E1EF4)[0].w1 = (u32)((s32) (((((D_801BEB50 + 2) * 2) & 0xFF) << 0x10) | (((D_801BEB50 + 1) << 9) & 0xFE00) | ((D_801BEB50 * 2) & 0xFF)));
{
DrawPacket *packet = (DrawPacket *)var_t0_20;
D_801E1EF4 = packet;
var_t0_20 = packet - 1;
packet->w0 = (u32)((s32) ((((temp_a2_40 << 0xA) | ((temp_a2_40 * 0x10) - 1)) & 0xFFFF) | 0x04000000));
temp_v1_88 = activePaletteBucket;
packet->w1 = (u32)((void *) D_801DDE30);
D_801BEB50 = temp_a2_40;
D_800996C0[temp_v1_88].packet = var_t0_20;
var_t0_20 = packet;
}
D_800996C0[temp_v1_88].remaining = D_800996C0[temp_v1_88].remaining - 1;
} else {
{
DrawPacket *cursor = (DrawPacket *)var_t0_20;
{
DrawPacket *first = (DrawPacket *)var_t0_20;
var_t0_20 = (DrawPacket *)var_t0_20 - 1;
first->w0 = (u32)(0xBF000000);
first->w1 = (u32)((void *)0x40200);
}
temp_v1_89 = (s16)activePaletteBucket;
{
DrawPacket *second = (DrawPacket *)var_t0_20;
D_801E1EF4 = second;
var_t0_20 = second - 1;
second->w0 = (u32)(0x04000C2F);
second->w1 = (u32)((void *) D_8009B804);
}
D_80092E48 = activePaletteBucket;
D_801BEB50 = 3;
D_800996C0[temp_v1_89].packet = (DrawPacket *)var_t0_20;
var_t0_20 = cursor;
}
D_801DDE30 = D_8009B804;
D_800996C0[temp_v1_89].remaining = D_800996C0[temp_v1_89].remaining - 2;
}
D_801EA274 += 1;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDC8->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDC8->y;
D_8009B804->z = (s16) -(s16) (u16) D_801ECDC8->z;
D_8009B804->s = triangleFirstS;
D_8009B804->t = faceUV1;
D_8009B804->rg = (s16) (M2C_FIELD(D_801EA27C, u8 *, 9) + (M2C_FIELD(D_801EA27C, u8 *, 8) << 8));
{
s32 packedHighWord = M2C_FIELD(D_801EA27C, u8 *, 0xA) << 8;
D_8009B804->ba = (s16) (packedHighWord + spE7Native.value);
}
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDCC->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDCC->y;
D_8009B804->z = (s16) -(s16) (u16) D_801ECDCC->z;
D_8009B804->s = overlayTriCoord2;
D_8009B804->t = overlayTriCoord3;
D_8009B804->rg = (s16) (M2C_FIELD(D_801EA27C, u8 *, 0xD) + (M2C_FIELD(D_801EA27C, u8 *, 0xC) << 8));
D_8009B804->ba = (s16) (spEF + (M2C_FIELD(D_801EA27C, u8 *, 0xE) << 8));
D_8009B804++;
*(s16 *)D_8009B804 = (u16) (u16) D_801ECDD4->x;
D_8009B804->y = (s16) -(s16) (u16) D_801ECDD4->y;
D_8009B804->z = (s16) -(s16) (u16) D_801ECDD4->z;
D_8009B804->s = triangleVertexS;
D_8009B804->t = triangleVertexT;
D_8009B804->rg = (s16) (M2C_FIELD(D_801EA27C, u8 *, 0x11) + (M2C_FIELD(D_801EA27C, u8 *, 0x10) << 8));
D_8009B804->ba = (s16) ((var_s7 & 0xFF) + (M2C_FIELD(D_801EA27C, u8 *, 0x12) << 8));
D_8009B804++;
}
}
}
var_s4 += 0xC;
sp114 -= 1;
}
}
break;
}
faceTag = *(u16 *)var_s4;
} while ((s16)faceTag != -1);
}
}

