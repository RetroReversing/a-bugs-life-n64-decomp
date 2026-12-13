/* context.h for A Bug's Life: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

/* One 0x38-byte effect slot in itemList (pool of 64, used by spawnEffect). */
typedef struct EffectSlot {
    s32 posX;       /* 0x00 */
    s32 posY;       /* 0x04 */
    s32 posZ;       /* 0x08 */
    s32 velX;       /* 0x0C */
    s32 velY;       /* 0x10 */
    s32 velZ;       /* 0x14 */
    s32 spin;       /* 0x18 */
    s32 owner;      /* 0x1C, -1 = none */
    u16 colorA;     /* 0x20 */
    s16 frames;     /* 0x22, nonzero while the slot is live */
    u16 rate;       /* 0x24 */
    u16 rateCopy;   /* 0x26 */
    u16 size0;      /* 0x28 */
    u16 size1;      /* 0x2A */
    u16 size2;      /* 0x2C */
    s8 dirMode;     /* 0x2E */
    u8 f2F;         /* 0x2F */
    u8 f30;         /* 0x30 */
    u8 f31;         /* 0x31 */
    s8 f32;         /* 0x32 */
    u8 flags;       /* 0x33, bit 0x80 = busy */
    u8 f34;         /* 0x34 */
    u8 f35;         /* 0x35 */
    u8 f36;         /* 0x36 */
    s8 drawType;    /* 0x37 */
} EffectSlot;

/* 0x14-byte effect template (effectTemplateTable[]), copied into an EffectSlot. */
typedef struct EffectTemplate {
    u16 colorA;     /* 0x00 */
    s16 frames;     /* 0x02 */
    s16 rate;       /* 0x04 */
    u8 f06;         /* 0x06 -> slot.f31 */
    u8 f07;         /* 0x07 -> slot.f30 */
    u16 size0;      /* 0x08 */
    u16 size1;      /* 0x0A */
    u16 size2;      /* 0x0C */
    s8 dirMode;     /* 0x0E */
    u8 f0F;         /* 0x0F */
    u8 flags;       /* 0x10 */
    u8 f11;         /* 0x11 */
    u8 f12;         /* 0x12 */
    u8 f13;         /* 0x13 */
} EffectTemplate;

/* 0x14-byte entry of effectDecodeParams[]: packed decode modes plus four values. */
typedef struct EffectDecodeParams {
    s32 modes;      /* nibbles select randomJitter() modes */
    s32 valueA;
    s32 valueB;
    s32 valueC;
    s32 valueD;
} EffectDecodeParams;
