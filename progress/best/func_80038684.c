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

void func_800151C0();
void func_80015234();
void func_80015260(void *matrix, void *translation);
void * func_800152A8();
void * func_8001554C();
typedef struct {
    u16 unk0;
    u16 frames;
    u16 count;
    u16 stride;
    u16 numBits;
    u16 offset;
    s16 indices[1];
} Anim25DF4;

void func_80025DF4(Anim25DF4 *anim, s32 time, s16 part);
void func_8005C3F0();
void func_8005CB8C();
s32 func_80048408();
s32 func_80053C9C();
s32 func_800576B8();
extern s32 D_800927C0;
extern char D_80092E50[];
extern s32 D_800994D0;
extern void *D_8009B808;
typedef struct {
    s16 type;
    s16 animation;
    union {
        s32 full;
        struct {
            s16 high;
            u16 low;
        } halves;
    } frame;
    s32 x;
    s32 y;
    s32 z;
    void *link;
    u8 *script;
    s32 *sequence;
    u8 reserved[6];
    s16 timer;
    s16 red;
    s16 green;
    s16 blue;
    u16 flags;
} PrimaryActorRecord_38684;

typedef char PrimaryActorRecord_38684_size[(sizeof(PrimaryActorRecord_38684) == 0x30) ? 1 : -1];
typedef char PrimaryActorRecord_38684_x[((u32)&((PrimaryActorRecord_38684 *)0)->x == 0x08U) ? 1 : -1];
typedef char PrimaryActorRecord_38684_y[((u32)&((PrimaryActorRecord_38684 *)0)->y == 0x0CU) ? 1 : -1];
typedef char PrimaryActorRecord_38684_z[((u32)&((PrimaryActorRecord_38684 *)0)->z == 0x10U) ? 1 : -1];
typedef char PrimaryActorRecord_38684_red[((u32)&((PrimaryActorRecord_38684 *)0)->red == 0x28U) ? 1 : -1];
typedef char PrimaryActorRecord_38684_green[((u32)&((PrimaryActorRecord_38684 *)0)->green == 0x2AU) ? 1 : -1];
typedef char PrimaryActorRecord_38684_blue[((u32)&((PrimaryActorRecord_38684 *)0)->blue == 0x2CU) ? 1 : -1];

extern PrimaryActorRecord_38684 D_8009BC10[20];
extern char D_8009BC12[];
extern char D_8009BC14[];
extern char D_8009BC3E[];
extern char D_8009BFD0[];
extern s32 D_801C55B0;
extern s32 D_801DDE84;
extern char D_801DFFD8[];
extern char D_801E192C[];
extern s16 D_801E1A1A;
extern s32 D_801E1F08;
extern s32 D_801E1F0C;
extern s32 D_801E1F10;
extern s16 *D_801E1F18;
extern s32 D_801E1F1C;
extern s32 D_801E1F24;
extern char D_801E1F2C[];
extern s16 D_801E1F34;

typedef struct {
    s32 width;
    s32 depth;
} __attribute__((packed)) ActorExtents_38684;

typedef char ActorExtents_38684_size[(sizeof(ActorExtents_38684) == 8) ? 1 : -1];

void func_80038684(void) {
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 translation[3];
    s32 var_a1_11;
    s32 var_a1_6;
    s16 temp_a1;
    s16 temp_a1_5;
    s16 temp_a1_6;
    s16 temp_a2;
    s16 temp_a2_2;
    s16 temp_v0_7;
    s16 temp_v0_9;
    s32 var_a2_4;
    s32 var_a3;
    s32 var_s4;
    s32 var_v0_14;
    char *var_s1;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a1_2;
    s32 temp_a1_4;
    s32 temp_t0;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_a0;
    s32 var_a0_10;
    s32 var_a0_11;
    s32 var_a0_12;
    s32 var_a0_13;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_a0_5;
    s32 var_a0_6;
    s32 var_a0_7;
    s32 var_a0_8;
    s32 var_a0_9;
    s32 var_a1;
    s32 var_a1_10;
    s32 var_a1_12;
    s32 var_a1_13;
    s32 var_a1_14;
    s32 var_a1_15;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_a1_4;
    s32 var_a1_5;
    s32 var_a1_7;
    s32 var_a1_8;
    s32 var_a1_9;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_s3;
    s32 var_s5;
    s32 var_v0;
    s32 var_v0_10;
    s32 var_v0_11;
    s32 var_v0_12;
    s32 var_v0_13;
    s32 var_v0_15;
    s32 var_v0_16;
    s32 var_v0_17;
    s32 var_v0_18;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    s32 var_v1;
    s32 var_v1_10;
    s32 var_v1_11;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    s32 var_v1_7;
    s32 var_v1_8;
    s32 var_v1_9;
    void *distanceCamera;
    void *temp_s1;
    void *temp_v1_5;
    void *var_s0;

    var_s5 = 0;
    var_s3 = 0;
    D_800927C0 = 0xF0;
    do {
        PrimaryActorRecord_38684 *record = &D_8009BC10[var_s5];

        temp_a1 = *(s16 *)((u32)D_8009BC10 + (u32)var_s3);
        if ((temp_a1 != 0) && (**(s16 **)((u32)D_801E192C + (u32)temp_a1 * 4U) != 0)) {
            if ((*(u16 *)((u32)D_8009BC3E + (u32)var_s3) & 2) &&
                (*(s16 *)((u32)D_801DFFD8 + (u32)temp_a1 * 2U) >= 0)) {
                temp_a0 = D_801DDE84 + var_s5;
                if (*(s16 *)((u32)&D_801E1F34 + (u32)temp_a0 * 0x30U) != (temp_a1 + 0x67)) {
                    if ((D_801E1A1A != 0) && (D_800994D0 == temp_a0)) {
                        D_801E1A1A = 0;
                    }
                    temp_a1_2 = (D_801DDE84 + var_s5) * 0x30;
                    *(s16 *)((u32)&D_801E1F34 + (u32)temp_a1_2) = (s16)(*(u16 *)((u32)D_8009BC10 + (u32)var_s3) + 0x67U);
                    {
                        s16 sourceId = *(s16 *)((u32)D_8009BC10 + (u32)var_s3);
                        s16 sourceSlot = *(s16 *)((u32)D_801DFFD8 + (u32)sourceId * 2U);
                        u32 sourceOffset = (u32)sourceSlot * 0x30U;

                        *(s16 **)((u32)&D_801E1F18 + (u32)temp_a1_2) = *(s16 **)((u32)&D_801E1F18 + sourceOffset);
                    }
                    {
                        s16 sourceId = *(s16 *)((u32)D_8009BC10 + (u32)var_s3);
                        s16 sourceSlot = *(s16 *)((u32)D_801DFFD8 + (u32)sourceId * 2U);
                        u32 sourceOffset = (u32)sourceSlot * 0x30U;
                        s32 anchorX = record->x;
                        s32 sourceMinX = *(s32 *)((u32)&D_801E1F1C + sourceOffset);
                        s32 sourceX = *(s32 *)((u32)&D_801E1F08 + sourceOffset);

                        *(s32 *)((u32)&D_801E1F1C + (u32)temp_a1_2) = (s32)((u32)sourceMinX + (u32)anchorX - (u32)sourceX);
                    }
                    {
                        s16 sourceId = *(s16 *)((u32)D_8009BC10 + (u32)var_s3);
                        s16 sourceSlot = *(s16 *)((u32)D_801DFFD8 + (u32)sourceId * 2U);
                        u32 sourceOffset = (u32)sourceSlot * 0x30U;
                        s32 anchorZ = record->z;
                        s32 sourceMinZ = *(s32 *)((u32)&D_801E1F24 + sourceOffset);
                        s32 sourceZ = *(s32 *)((u32)&D_801E1F10 + sourceOffset);

                        *(s32 *)((u32)&D_801E1F24 + (u32)temp_a1_2) = (s32)((u32)sourceMinZ + (u32)anchorZ - (u32)sourceZ);
                    }
                    {
                        s16 sourceId = *(s16 *)((u32)D_8009BC10 + (u32)var_s3);
                        s16 sourceSlot = *(s16 *)((u32)D_801DFFD8 + (u32)sourceId * 2U);
                        ActorExtents_38684 *destination = (ActorExtents_38684 *)((u32)D_801E1F2C + (u32)temp_a1_2);
                        const ActorExtents_38684 *source = (const ActorExtents_38684 *)((u32)D_801E1F2C + (u32)sourceSlot * 0x30U);

                        *destination = *source;
                    }
                    temp_v0_4 = (D_801DDE84 + var_s5) * 0x30;
                    *(s32 *)((u32)&D_801E1F08 + (u32)temp_v0_4) = record->x;
                    *(s32 *)((u32)&D_801E1F0C + (u32)temp_v0_4) = record->y;
                    *(s32 *)((u32)&D_801E1F10 + (u32)temp_v0_4) = record->z;
                }
            } else {
                temp_a0_2 = D_801DDE84 + var_s5;
                temp_v1 = temp_a0_2 * 0x30;
                if (*(s16 *)((u32)&D_801E1F34 + (u32)temp_v1) != 0) {
                    *(s16 *)((u32)&D_801E1F34 + (u32)temp_v1) = 0;
                    if ((D_801E1A1A != 0) && (D_800994D0 == temp_a0_2)) {
                        D_801E1A1A = 0;
                    }
                }
            }
            temp_a2 = *(D_8009BC3E + var_s3) & 0xFFFA;
            *(D_8009BC3E + var_s3) = temp_a2;
            distanceCamera = D_8009B808;
            temp_a0_3 = (s32)((u32)record->x -
                              (u32)M2C_FIELD(distanceCamera, s32 *, 0));
            var_a1 = temp_a0_3;
            {
                s16 poseId = *(s16 *)((u32)D_8009BC10 + (u32)var_s3);
                s16 *descriptor = *(s16 **)((u32)D_801E192C + (u32)poseId * 4U);
                s16 poseIndex = *(s16 *)((u32)descriptor + 4U);

                temp_s1 = (void *)((u32)D_80092E50 + (u32)poseIndex * 0x54U);
            }
            if (temp_a0_3 < 0) {
                var_a1 = temp_a0_3 + 0x1FF;
            }
            temp_a1_4 = var_a1 >> 9;
            temp_v1_2 = (s32)((u32)record->z -
                              (u32)M2C_FIELD(distanceCamera, s32 *, 8));
            var_v0 = temp_v1_2;
            if (temp_v1_2 < 0) {
                var_v0 = temp_v1_2 + 0x1FF;
            }
            temp_v0_5 = var_v0 >> 9;
            var_a0 = D_801C55B0;
            if (var_a0 < 0) {
                var_a0 += 3;
            }
            temp_v0_6 = var_a0 >> 2;
            if ((s32)((u32)temp_a1_4 * (u32)temp_a1_4 + (u32)temp_v0_5 * (u32)temp_v0_5) <
                (s32)((u32)temp_v0_6 * (u32)temp_v0_6)) {
                *(D_8009BC3E + var_s3) = temp_a2 + 4;
                var_a2 = (s32)((u32)record->x - (u32)M2C_FIELD(D_8009B808, s32 *, 0));
                if (var_a2 < 0) {
                    var_a2 += 0x1F;
                }
                var_v1 = (s32)((u32)record->y - (u32)M2C_FIELD(D_8009B808, s32 *, 4) + (u32)(s32)M2C_FIELD(temp_s1, s16 *, 0x26));
                if (var_v1 < 0) {
                    var_v1 += 0x1F;
                }
                var_v0_2 = (s32)((u32)record->z - (u32)M2C_FIELD(D_8009B808, s32 *, 8));
                if (var_v0_2 < 0) {
                    var_v0_2 += 0x1F;
                }
                var_v0_3 = (s32)((u32)(var_a2 >> 5) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x2C) +
                                  (u32)(var_v1 >> 5) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x2E) +
                                  (u32)(var_v0_2 >> 5) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x30));
                if (var_v0_3 < 0) {
                    var_v0_3 += 0xFFF;
                }
                temp_t0 = var_v0_3 >> 0xC;
                sp20 = temp_t0;
                if (-M2C_FIELD(temp_s1, s16 *, 0x24) < temp_t0) {
                    var_a2_2 = (s32)((u32)record->x - (u32)M2C_FIELD(D_8009B808, s32 *, 0));
                    if (var_a2_2 < 0) {
                        var_a2_2 += 0x1F;
                    }
                    var_v1_2 = (s32)((u32)record->y - (u32)M2C_FIELD(D_8009B808, s32 *, 4) + (u32)(s32)M2C_FIELD(temp_s1, s16 *, 0x26));
                    if (var_v1_2 < 0) {
                        var_v1_2 += 0x1F;
                    }
                    var_v0_4 = (s32)((u32)record->z - (u32)M2C_FIELD(D_8009B808, s32 *, 8));
                    if (var_v0_4 < 0) {
                        var_v0_4 += 0x1F;
                    }
                    var_v0_5 = (s32)((u32)(var_a2_2 >> 5) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x20) +
                                  (u32)(var_v1_2 >> 5) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x22) +
                                  (u32)(var_v0_4 >> 5) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x24)) / 4096;
                    sp18 = var_v0_5;
                    if (var_v0_5 < 0) {
                        var_v0_5 = -var_v0_5;
                    }
                    if ((var_v0_5 - M2C_FIELD(temp_s1, s16 *, 0x24)) < temp_t0) {
                        var_a2_3 = (s32)((u32)record->x - (u32)M2C_FIELD(D_8009B808, s32 *, 0));
                        if (var_a2_3 < 0) {
                            var_a2_3 += 0x1F;
                        }
                        var_v1_3 = (s32)((u32)record->y - (u32)M2C_FIELD(D_8009B808, s32 *, 4) + (u32)(s32)M2C_FIELD(temp_s1, s16 *, 0x26));
                        if (var_v1_3 < 0) {
                            var_v1_3 += 0x1F;
                        }
                        var_v0_6 = (s32)((u32)record->z - (u32)M2C_FIELD(D_8009B808, s32 *, 8));
                        if (var_v0_6 < 0) {
                            var_v0_6 += 0x1F;
                        }
                        var_v0_7 = (s32)((u32)(var_a2_3 >> 5) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x26) +
                                  (u32)(var_v1_3 >> 5) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x28) +
                                  (u32)(var_v0_6 >> 5) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x2A)) / 4096;
                        sp1C = var_v0_7;
                        if (var_v0_7 < 0) {
                            var_v0_7 = -var_v0_7;
                        }
                        if ((var_v0_7 - M2C_FIELD(temp_s1, s16 *, 0x24)) < temp_t0) {
                            void *viewCamera = D_8009B808;

                            {
                                s32 primaryX = record->x;
                                s32 cameraX = M2C_FIELD(viewCamera, s32 *, 0);
                                s16 basisX = M2C_FIELD(viewCamera, s16 *, 0x20);
                                u32 termX = ((u32)primaryX - (u32)cameraX) * (u32)(s32)basisX;
                                s32 primaryY = record->y;
                                s32 cameraY = M2C_FIELD(viewCamera, s32 *, 4);
                                s16 basisY = M2C_FIELD(viewCamera, s16 *, 0x22);
                                u32 termY = ((u32)primaryY - (u32)cameraY) * (u32)(s32)basisY;
                                s32 primaryZ = record->z;
                                s32 cameraZ = M2C_FIELD(viewCamera, s32 *, 8);
                                s16 basisZ = M2C_FIELD(viewCamera, s16 *, 0x24);
                                u32 termZ = ((u32)primaryZ - (u32)cameraZ) * (u32)(s32)basisZ;

                                temp_v1_3 = (s32)(termX + termY + termZ);
                            }
                            var_v0_8 = temp_v1_3 >> 0x11;
                            if (temp_v1_3 < 0) {
                                var_v0_8 = (s32) (temp_v1_3 + 0x1FFFF) >> 0x11;
                            }
                            sp18 = var_v0_8;
                            {
                                s32 primaryX = record->x;
                                s32 cameraX = M2C_FIELD(viewCamera, s32 *, 0);
                                s16 basisX = M2C_FIELD(viewCamera, s16 *, 0x26);
                                u32 termX = ((u32)primaryX - (u32)cameraX) * (u32)(s32)basisX;
                                s32 primaryY = record->y;
                                s32 cameraY = M2C_FIELD(viewCamera, s32 *, 4);
                                s16 basisY = M2C_FIELD(viewCamera, s16 *, 0x28);
                                u32 termY = ((u32)primaryY - (u32)cameraY) * (u32)(s32)basisY;
                                s32 primaryZ = record->z;
                                s32 cameraZ = M2C_FIELD(viewCamera, s32 *, 8);
                                s16 basisZ = M2C_FIELD(viewCamera, s16 *, 0x2A);
                                u32 termZ = ((u32)primaryZ - (u32)cameraZ) * (u32)(s32)basisZ;

                                var_v1_4 = (s32)(termX + termY + termZ);
                            }
                            if (var_v1_4 < 0) {
                                var_v1_4 += 0x1FFFF;
                            }
                            sp1C = var_v1_4 >> 0x11;
                            viewCamera = D_8009B808;
                            {
                                s32 primaryX = record->x;
                                s32 cameraX = M2C_FIELD(viewCamera, s32 *, 0);
                                s16 basisX = M2C_FIELD(viewCamera, s16 *, 0x2C);
                                u32 termX = ((u32)primaryX - (u32)cameraX) * (u32)(s32)basisX;
                                s32 primaryY = record->y;
                                s32 cameraY = M2C_FIELD(viewCamera, s32 *, 4);
                                s16 basisY = M2C_FIELD(viewCamera, s16 *, 0x2E);
                                u32 termY = ((u32)primaryY - (u32)cameraY) * (u32)(s32)basisY;
                                s32 primaryZ = record->z;
                                s32 cameraZ = M2C_FIELD(viewCamera, s32 *, 8);
                                s16 basisZ = M2C_FIELD(viewCamera, s16 *, 0x30);
                                u32 termZ = ((u32)primaryZ - (u32)cameraZ) * (u32)(s32)basisZ;

                                temp_v1_4 = (s32)(termX + termY + termZ);
                            }
                            var_v0_9 = temp_v1_4 >> 0x11;
                            if (temp_v1_4 < 0) {
                                var_v0_9 = (s32) (temp_v1_4 + 0x1FFFF) >> 0x11;
                            }
                            sp20 = var_v0_9;
                            temp_v0_7 = *(D_8009BC3E + var_s3) + 1;
                            *(D_8009BC3E + var_s3) = temp_v0_7;
                            if (!(temp_v0_7 & 0x20)) {
                                s16 poseId = *(s16 *)((u32)D_8009BC10 + (u32)var_s3);
                                s16 animationIndex = *(s16 *)((u32)D_8009BC12 + (u32)var_s3);
                                s16 *descriptor = *(s16 **)((u32)D_801E192C + (u32)poseId * 4U);
                                s32 time = *(s32 *)((u32)D_8009BC14 + (u32)var_s3);
                                Anim25DF4 *animation = *(Anim25DF4 **)((u32)descriptor + (u32)animationIndex * 4U + 8U);
                                s16 part = *(s16 *)((u32)descriptor + 4U);

                                func_80025DF4(animation, time, part);
                            }
                            temp_v1_5 = *(s16 **)((u32)D_801E192C + (u32)*(s16 *)((u32)D_8009BC10 + (u32)var_s3) * 4U);
                            var_s4 = M2C_FIELD(temp_v1_5, s16 *, 4);
                            var_s1 = (char *)((u32)D_80092E50 + (u32)var_s4 * 0x54U);
                            if (var_s4 < M2C_FIELD(temp_v1_5, s16 *, 6)) {
                                var_s0 = var_s1 + 0x34;
                                do {
                                    temp_v0_9 = M2C_FIELD(var_s0, u16 *, -2) - 1;
                                    switch (temp_v0_9) {
                                    case 0:
                                        var_v0_10 = (s32)((u32)*(s32 *)var_s1 * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x20) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x22) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x24));
                                        if (var_v0_10 < 0) {
                                            var_v0_10 += 0xFFF;
                                        }
                                        translation[0] = (var_v0_10 >> 0xC) + sp18;
                                        var_v0_11 = (s32)((u32)*(s32 *)var_s1 * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x26) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x28) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x2A));
                                        if (var_v0_11 < 0) {
                                            var_v0_11 += 0xFFF;
                                        }
                                        translation[1] = (var_v0_11 >> 0xC) + sp1C;
                                        var_v1_5 = (s32)((u32)*(s32 *)var_s1 * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x2C) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x2E) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x30));
                                        if (var_v1_5 < 0) {
                                            var_v1_5 += 0xFFF;
                                        }
                                        translation[2] = (var_v1_5 >> 0xC) + sp20;
                                        func_80015260(var_s0, translation);
                                        func_80015234(var_s0);
                                        func_8001554C(var_s1 + 0x10, var_s0);
                                        func_800152A8(D_8009BFD0, var_s0, var_s0);
                                        if (M2C_FIELD(var_s0, s16 *, -0x16) == 1) {
                                            var_a0_2 = M2C_FIELD(var_s0, s16 *, 0) * M2C_FIELD(var_s0, s16 *, -0x1C);
                                            if (var_a0_2 < 0) {
                                                var_a0_2 += 0xFFF;
                                            }
                                            var_a1_2 = M2C_FIELD(var_s0, s16 *, 6) * M2C_FIELD(var_s0, s16 *, -0x1C);
                                            M2C_FIELD(var_s0, s16 *, 0) = (s16) (var_a0_2 >> 0xC);
                                            if (var_a1_2 < 0) {
                                                var_a1_2 += 0xFFF;
                                            }
                                            var_a0_3 = M2C_FIELD(var_s0, s16 *, 0xC) * M2C_FIELD(var_s0, s16 *, -0x1C);
                                            M2C_FIELD(var_s0, s16 *, 6) = (s16) (var_a1_2 >> 0xC);
                                            if (var_a0_3 < 0) {
                                                var_a0_3 += 0xFFF;
                                            }
                                            var_a1_3 = M2C_FIELD(var_s0, s16 *, 2) * M2C_FIELD(var_s0, s16 *, -0x1A);
                                            M2C_FIELD(var_s0, s16 *, 0xC) = (s16) (var_a0_3 >> 0xC);
                                            if (var_a1_3 < 0) {
                                                var_a1_3 += 0xFFF;
                                            }
                                            var_a0_4 = M2C_FIELD(var_s0, s16 *, 8) * M2C_FIELD(var_s0, s16 *, -0x1A);
                                            M2C_FIELD(var_s0, s16 *, 2) = (s16) (var_a1_3 >> 0xC);
                                            if (var_a0_4 < 0) {
                                                var_a0_4 += 0xFFF;
                                            }
                                            var_a1_4 = M2C_FIELD(var_s0, s16 *, 0xE) * M2C_FIELD(var_s0, s16 *, -0x1A);
                                            M2C_FIELD(var_s0, s16 *, 8) = (s16) (var_a0_4 >> 0xC);
                                            if (var_a1_4 < 0) {
                                                var_a1_4 += 0xFFF;
                                            }
                                            var_a0_5 = M2C_FIELD(var_s0, s16 *, 4) * M2C_FIELD(var_s0, s16 *, -0x18);
                                            M2C_FIELD(var_s0, s16 *, 0xE) = (s16) (var_a1_4 >> 0xC);
                                            if (var_a0_5 < 0) {
                                                var_a0_5 += 0xFFF;
                                            }
                                            var_a1_5 = M2C_FIELD(var_s0, s16 *, 0xA) * M2C_FIELD(var_s0, s16 *, -0x18);
                                            M2C_FIELD(var_s0, s16 *, 4) = (s16) (var_a0_5 >> 0xC);
                                            if (var_a1_5 < 0) {
                                                var_a1_5 += 0xFFF;
                                            }
                                            var_v1_6 = M2C_FIELD(var_s0, s16 *, 0x10) * M2C_FIELD(var_s0, s16 *, -0x18);
                                            M2C_FIELD(var_s0, s16 *, 0xA) = (s16) (var_a1_5 >> 0xC);
                                            if (var_v1_6 < 0) {
                                                var_v1_6 += 0xFFF;
                                            }
                                            M2C_FIELD(var_s0, s16 *, 0x10) = (s16) (var_v1_6 >> 0xC);
                                        }
                                        func_800151C0(var_s0);
                                        temp_a2_2 = record->red;
                                        if (temp_a2_2 != 0) {
                                            s16 tintG = record->green;
                                            s16 tintB = record->blue;

                                            func_80048408(var_s1, 1, temp_a2_2, tintG, (s32)tintB);
                                        } else {
block_144:
                                            var_a1_6 = 0;
block_145:
                                            func_80048408(var_s1, var_a1_6, 0, 0);
                                        }
                                        break;
                                    case 4:
                                        var_v0_12 = (s32)((u32)*(s32 *)var_s1 * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x20) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x22) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x24));
                                        if (var_v0_12 < 0) {
                                            var_v0_12 += 0xFFF;
                                        }
                                        translation[0] = (var_v0_12 >> 0xC) + sp18;
                                        var_v0_13 = (s32)((u32)*(s32 *)var_s1 * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x26) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x28) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x2A));
                                        if (var_v0_13 < 0) {
                                            var_v0_13 += 0xFFF;
                                        }
                                        translation[1] = (var_v0_13 >> 0xC) + sp1C;
                                        var_v1_7 = (s32)((u32)*(s32 *)var_s1 * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x2C) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x2E) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x30));
                                        if (var_v1_7 < 0) {
                                            var_v1_7 += 0xFFF;
                                        }
                                        translation[2] = (var_v1_7 >> 0xC) + sp20;
                                        func_80015260(var_s0, translation);
                                        func_80015234(var_s0);
                                        func_8001554C((s16 *) (var_s1 + 0x10), var_s0);
                                        func_800152A8(D_8009BFD0, var_s0, var_s0);
                                        if (M2C_FIELD(var_s0, s16 *, -0x16) == 1) {
                                            var_a0_6 = M2C_FIELD(var_s0, s16 *, 0) * M2C_FIELD(var_s0, s16 *, -0x1C);
                                            if (var_a0_6 < 0) {
                                                var_a0_6 += 0xFFF;
                                            }
                                            var_a1_7 = M2C_FIELD(var_s0, s16 *, 6) * M2C_FIELD(var_s0, s16 *, -0x1C);
                                            M2C_FIELD(var_s0, s16 *, 0) = (s16) (var_a0_6 >> 0xC);
                                            if (var_a1_7 < 0) {
                                                var_a1_7 += 0xFFF;
                                            }
                                            var_a0_7 = M2C_FIELD(var_s0, s16 *, 0xC) * M2C_FIELD(var_s0, s16 *, -0x1C);
                                            M2C_FIELD(var_s0, s16 *, 6) = (s16) (var_a1_7 >> 0xC);
                                            if (var_a0_7 < 0) {
                                                var_a0_7 += 0xFFF;
                                            }
                                            var_a1_8 = M2C_FIELD(var_s0, s16 *, 2) * M2C_FIELD(var_s0, s16 *, -0x1A);
                                            M2C_FIELD(var_s0, s16 *, 0xC) = (s16) (var_a0_7 >> 0xC);
                                            if (var_a1_8 < 0) {
                                                var_a1_8 += 0xFFF;
                                            }
                                            var_a0_8 = M2C_FIELD(var_s0, s16 *, 8) * M2C_FIELD(var_s0, s16 *, -0x1A);
                                            M2C_FIELD(var_s0, s16 *, 2) = (s16) (var_a1_8 >> 0xC);
                                            if (var_a0_8 < 0) {
                                                var_a0_8 += 0xFFF;
                                            }
                                            var_a1_9 = M2C_FIELD(var_s0, s16 *, 0xE) * M2C_FIELD(var_s0, s16 *, -0x1A);
                                            M2C_FIELD(var_s0, s16 *, 8) = (s16) (var_a0_8 >> 0xC);
                                            if (var_a1_9 < 0) {
                                                var_a1_9 += 0xFFF;
                                            }
                                            var_a0_9 = M2C_FIELD(var_s0, s16 *, 4) * M2C_FIELD(var_s0, s16 *, -0x18);
                                            M2C_FIELD(var_s0, s16 *, 0xE) = (s16) (var_a1_9 >> 0xC);
                                            if (var_a0_9 < 0) {
                                                var_a0_9 += 0xFFF;
                                            }
                                            var_a1_10 = M2C_FIELD(var_s0, s16 *, 0xA) * M2C_FIELD(var_s0, s16 *, -0x18);
                                            M2C_FIELD(var_s0, s16 *, 4) = (s16) (var_a0_9 >> 0xC);
                                            if (var_a1_10 < 0) {
                                                var_a1_10 += 0xFFF;
                                            }
                                            var_v1_8 = M2C_FIELD(var_s0, s16 *, 0x10) * M2C_FIELD(var_s0, s16 *, -0x18);
                                            M2C_FIELD(var_s0, s16 *, 0xA) = (s16) (var_a1_10 >> 0xC);
                                            if (var_v1_8 < 0) {
                                                var_v1_8 += 0xFFF;
                                            }
                                            M2C_FIELD(var_s0, s16 *, 0x10) = (s16) (var_v1_8 >> 0xC);
                                        }
                                        func_800151C0(var_s0);
                                        var_a2_4 = record->red;
                                        if (var_a2_4 == 0) {
                                            var_a1_6 = 2;
                                            goto block_145;
                                        }
                                        var_a3 = record->green;
                                        var_v0_14 = record->blue;
                                        var_a1_11 = 3;
block_147:
                                        func_80048408(var_s1, var_a1_11, var_a2_4, var_a3, var_v0_14);
                                        break;
                                    case 8:
                                        var_v0_15 = (s32)((u32)*(s32 *)var_s1 * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x20) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x22) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x24));
                                        if (var_v0_15 < 0) {
                                            var_v0_15 += 0xFFF;
                                        }
                                        translation[0] = (var_v0_15 >> 0xC) + sp18;
                                        var_v0_16 = (s32)((u32)*(s32 *)var_s1 * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x26) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x28) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x2A));
                                        if (var_v0_16 < 0) {
                                            var_v0_16 += 0xFFF;
                                        }
                                        translation[1] = (var_v0_16 >> 0xC) + sp1C;
                                        var_v1_9 = (s32)((u32)*(s32 *)var_s1 * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x2C) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x2E) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x30));
                                        if (var_v1_9 < 0) {
                                            var_v1_9 += 0xFFF;
                                        }
                                        translation[2] = (var_v1_9 >> 0xC) + sp20;
                                        func_80015260(var_s0, translation);
                                        func_80015234(var_s0);
                                        func_8001554C((s16 *) (var_s1 + 0x10), var_s0);
                                        func_800152A8(D_8009BFD0, var_s0, var_s0);
                                        if (M2C_FIELD(var_s0, s16 *, -0x16) == 1) {
                                            var_a0_10 = M2C_FIELD(var_s0, s16 *, 0) * M2C_FIELD(var_s0, s16 *, -0x1C);
                                            if (var_a0_10 < 0) {
                                                var_a0_10 += 0xFFF;
                                            }
                                            var_a1_12 = M2C_FIELD(var_s0, s16 *, 6) * M2C_FIELD(var_s0, s16 *, -0x1C);
                                            M2C_FIELD(var_s0, s16 *, 0) = (s16) (var_a0_10 >> 0xC);
                                            if (var_a1_12 < 0) {
                                                var_a1_12 += 0xFFF;
                                            }
                                            var_a0_11 = M2C_FIELD(var_s0, s16 *, 0xC) * M2C_FIELD(var_s0, s16 *, -0x1C);
                                            M2C_FIELD(var_s0, s16 *, 6) = (s16) (var_a1_12 >> 0xC);
                                            if (var_a0_11 < 0) {
                                                var_a0_11 += 0xFFF;
                                            }
                                            var_a1_13 = M2C_FIELD(var_s0, s16 *, 2) * M2C_FIELD(var_s0, s16 *, -0x1A);
                                            M2C_FIELD(var_s0, s16 *, 0xC) = (s16) (var_a0_11 >> 0xC);
                                            if (var_a1_13 < 0) {
                                                var_a1_13 += 0xFFF;
                                            }
                                            var_a0_12 = M2C_FIELD(var_s0, s16 *, 8) * M2C_FIELD(var_s0, s16 *, -0x1A);
                                            M2C_FIELD(var_s0, s16 *, 2) = (s16) (var_a1_13 >> 0xC);
                                            if (var_a0_12 < 0) {
                                                var_a0_12 += 0xFFF;
                                            }
                                            var_a1_14 = M2C_FIELD(var_s0, s16 *, 0xE) * M2C_FIELD(var_s0, s16 *, -0x1A);
                                            M2C_FIELD(var_s0, s16 *, 8) = (s16) (var_a0_12 >> 0xC);
                                            if (var_a1_14 < 0) {
                                                var_a1_14 += 0xFFF;
                                            }
                                            var_a0_13 = M2C_FIELD(var_s0, s16 *, 4) * M2C_FIELD(var_s0, s16 *, -0x18);
                                            M2C_FIELD(var_s0, s16 *, 0xE) = (s16) (var_a1_14 >> 0xC);
                                            if (var_a0_13 < 0) {
                                                var_a0_13 += 0xFFF;
                                            }
                                            var_a1_15 = M2C_FIELD(var_s0, s16 *, 0xA) * M2C_FIELD(var_s0, s16 *, -0x18);
                                            M2C_FIELD(var_s0, s16 *, 4) = (s16) (var_a0_13 >> 0xC);
                                            if (var_a1_15 < 0) {
                                                var_a1_15 += 0xFFF;
                                            }
                                            var_v1_10 = M2C_FIELD(var_s0, s16 *, 0x10) * M2C_FIELD(var_s0, s16 *, -0x18);
                                            M2C_FIELD(var_s0, s16 *, 0xA) = (s16) (var_a1_15 >> 0xC);
                                            if (var_v1_10 < 0) {
                                                var_v1_10 += 0xFFF;
                                            }
                                            M2C_FIELD(var_s0, s16 *, 0x10) = (s16) (var_v1_10 >> 0xC);
                                        }
                                        func_800151C0(var_s0);
                                        var_a2_4 = record->red;
                                        if (var_a2_4 == 0) {
                                            goto block_144;
                                        }
                                        var_a3 = record->green;
                                        var_v0_14 = record->blue;
                                        var_a1_11 = 1;
                                        goto block_147;
                                    case 1:
                                        temp_a1_5 = record->red;
                                        if (temp_a1_5 == 0) {
                                            func_80053C9C(var_s1, temp_a1_5);
                                        } else {
                                            s16 tintG = record->green;
                                            s16 tintB = record->blue;

                                            func_800576B8(var_s1, temp_a1_5, tintG, tintB);
                                        }
                                        break;
                                    case 2:
                                        var_v0_17 = (s32)((u32)*(s32 *)var_s1 * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x20) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x22) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x24));
                                        if (var_v0_17 < 0) {
                                            var_v0_17 += 0xFFF;
                                        }
                                        translation[0] = (var_v0_17 >> 0xC) + sp18;
                                        var_v0_18 = (s32)((u32)*(s32 *)var_s1 * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x26) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x28) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x2A));
                                        if (var_v0_18 < 0) {
                                            var_v0_18 += 0xFFF;
                                        }
                                        translation[1] = (var_v0_18 >> 0xC) + sp1C;
                                        var_v1_11 = (s32)((u32)*(s32 *)var_s1 * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x2C) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x2E) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(D_8009B808, s16 *, 0x30));
                                        if (var_v1_11 < 0) {
                                            var_v1_11 += 0xFFF;
                                        }
                                        translation[2] = (var_v1_11 >> 0xC) + sp20;
                                        func_80015260(var_s0, translation);
                                        func_80015234(var_s0);
                                        M2C_FIELD(var_s0, s16 *, 2) = 0;
                                        M2C_FIELD(var_s0, s16 *, 4) = 0;
                                        M2C_FIELD(var_s0, s16 *, 6) = 0;
                                        M2C_FIELD(var_s0, s16 *, 0xA) = 0;
                                        M2C_FIELD(var_s0, s16 *, 0xC) = 0;
                                        M2C_FIELD(var_s0, s16 *, 0xE) = 0;
                                        if (M2C_FIELD(var_s0, s16 *, -0x16) == 1) {
                                            M2C_FIELD(var_s0, s16 *, 0) = (s16) (u16) M2C_FIELD(var_s0, s16 *, -0x1C);
                                            M2C_FIELD(var_s0, s16 *, 8) = (s16) (u16) M2C_FIELD(var_s0, s16 *, -0x1A);
                                            M2C_FIELD(var_s0, s16 *, 0x10) = (s16) (u16) M2C_FIELD(var_s0, s16 *, -0x18);
                                        } else {
                                            M2C_FIELD(var_s0, s16 *, 0) = 0x1000;
                                            M2C_FIELD(var_s0, s16 *, 8) = 0x1000;
                                            M2C_FIELD(var_s0, s16 *, 0x10) = 0x1000;
                                        }
                                        func_800151C0(var_s0);
                                        temp_a1_6 = record->red;
                                        if (temp_a1_6 == 0) {
                                            func_8005C3F0(var_s1);
                                        } else {
                                            s16 tintG = record->green;
                                            s16 tintB = record->blue;

                                            func_8005CB8C(var_s1, (s32)temp_a1_6, (s32)tintG, (s32)tintB);
                                        }
                                        break;
                                    }
                                    var_s0 += 0x54;
                                    var_s4 += 1;
                                    var_s1 += 0x54;
                                } while (var_s4 < M2C_FIELD(
                                    *(s16 **)((u32)D_801E192C + (u32)*(s16 *)((u32)D_8009BC10 + (u32)var_s3) * 4U),
                                    s16 *, 6));
                            }
                        }
                    }
                }
            }
        }
        var_s5 += 1;
        var_s3 += 0x30;
    } while (var_s5 < 0x14);
}
