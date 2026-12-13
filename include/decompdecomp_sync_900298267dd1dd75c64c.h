#ifndef DECOMP_MIPS_FCSR_EXCHANGE
#define DECOMP_MIPS_FCSR_EXCHANGE
#define __builtin_mips_exchange_fcsr(value) ({ unsigned int __decomp_fcsr_old; unsigned int __decomp_fcsr_new = (value); __asm__ volatile("cfc1 %0,$31\n\tctc1 %1,$31" : "=&r"(__decomp_fcsr_old) : "r"(__decomp_fcsr_new) : "memory"); __decomp_fcsr_old; })
#endif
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

typedef struct ObjectEntry { s32 unk0; s32 y; s32 unk8; u8 type; u8 pad; u16 w; } ObjectEntry;
typedef struct ObjectList { volatile u16 count; u16 pad; ObjectEntry ent[1]; } ObjectList;
typedef struct ObjectSlot { u8 pad0[6]; s16 unk6; u8 pad8[0xA]; s16 unk12; u8 pad14[0x70]; } ObjectSlot;

/* Level placement record, pointed to by ActiveObject.spawn. */
typedef struct ObjectSpawn {
    s32 x;              /* 0x00 position, shifted left 5 into the object */
    s32 y;              /* 0x04 */
    s32 z;              /* 0x08 */
    u8 type;            /* 0x0C */
    u8 variant;         /* 0x0D index into the variant table */
    u8 unkE;            /* 0x0E */
    u8 flagsF;          /* 0x0F low nibble kept in unkE */
    u8 param10;         /* 0x10 */
    u8 param11;         /* 0x11 */
    u16 flags;          /* 0x12 */
    u8 pad14[4];
    u8 unk18;           /* 0x18 */
} ObjectSpawn;

/* Runtime active object, 0x84 bytes. */
typedef struct ActiveObject {
    s32 kind;           /* 0x00 */
    s32 posX;           /* 0x04 */
    s32 posY;           /* 0x08 */
    s32 posZ;           /* 0x0C */
    s32 unk10[6];       /* 0x10..0x27 runtime state, cleared on init */
    s32 prevX;          /* 0x28 */
    s32 prevY;          /* 0x2C */
    s32 prevZ;          /* 0x30 */
    s32 origX;          /* 0x34 */
    s32 origY;          /* 0x38 */
    s32 origZ;          /* 0x3C */
    s32 unk40;          /* 0x40 variant index copy */
    s32 unk44;          /* 0x44 */
    u8 pad48[4];
    s32 unk4C;          /* 0x4C */
    s32 unk50;          /* 0x50 */
    u8 pad54[8];
    u16 flags;          /* 0x5C */
    s16 unk5E;          /* 0x5E */
    s16 unk60;          /* 0x60 */
    s16 anim;           /* 0x62 */
    u8 pad64[8];
    s16 unk6C;          /* 0x6C */
    s16 unk6E;          /* 0x6E */
    s32 unk70;          /* 0x70 */
    u8 pad74[12];
    ObjectSpawn *spawn; /* 0x80 */
} ActiveObject;

/* Sprite particle pool record, 0x14 bytes. Filled by addSpriteParticle. */
typedef struct SpriteParticle {
    s16 posX;           /* 0x00 */
    s16 posY;           /* 0x02 */
    s16 posZ;           /* 0x04 */
    s16 unk6;           /* 0x06 */
    u8 pad8[2];
    u8 r;               /* 0x0A */
    u8 g;               /* 0x0B */
    u8 b;               /* 0x0C */
    u8 flags;           /* 0x0D */
    u8 pad0E[2];
    s16 scaleX;         /* 0x10 */
    s16 scaleY;         /* 0x12 */
} SpriteParticle;
