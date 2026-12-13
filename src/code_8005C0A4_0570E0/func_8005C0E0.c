#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ char pad10[0x10];
    /* 0x20 */ u16 *unk20;
    /* 0x24 */ u16 unk24;
    /* 0x26 */ u16 unk26;
    /* 0x28 */ u16 unk28;
    /* 0x2A */ char pad2A[8];
    /* 0x32 */ s16 unk32;
    /* 0x34 */ char pad34[0x20];
} Entry5C0E0;

typedef struct {
    char b[8];
} Bytes8_5C0E0;

typedef struct {
    /* 0x00 */ s32 size;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 id;
    /* 0x14 */ char pad14[6];
    /* 0x1A */ s16 type;
    /* 0x1C */ char pad1C[0x10];
    /* 0x2C */ Bytes8_5C0E0 bytes;
    /* 0x34 */ char pad34[6];
    /* 0x3A */ u16 unk3A;
    /* 0x3C */ char pad3C[6];
    /* 0x42 */ u16 unk42;
    /* 0x44 */ char pad44[2];
    /* 0x46 */ u16 flags;
    /* 0x48 */ char pad48[4];
} Rec5C0E0;

typedef struct {
    s32 count;
    Rec5C0E0 rec[1];
} Data5C0E0;

s32 skipAnimPartRecords(u16 *);
extern Entry5C0E0 animPartPool[];
extern s32 fixupListHead;
extern s32 D_801DD08C;
extern Bytes8_5C0E0 D_801ECDB8;

#define REC (data->rec[i])
#define TABLE ((s32 *)((u8 *)&D_801DD08C - 0x47C))

/* Parses a block of animation records: fills animPartPool entries for ids below 0x100 and links the id-indexed offset table for the rest. Returns the number of parts loaded. */ s32 func_8005C0E0(s32 partIndex, u16 **cursor) {
    u16 *base;
    Data5C0E0 *data;
    u16 *ptr;
    s32 *head;
    s32 i;
    s32 count;
    s32 id;

    base = *cursor;
    {
        s32 n = *(s32 *)base;
        *cursor = base + 2;
        head = &D_801DD08C;
        *head = 0;
        fixupListHead = 0;
        data = (Data5C0E0 *)(base + n);
    }
    count = 0;
    for (i = 0; i < *(s32 *)data; i++) {
        id = REC.id;
        if (id < 0x100) {
            {
                s32 a = REC.unk4;
                s32 b = REC.unk8;
                s32 c = REC.unkC;
                s32 d = *(volatile s32 *)&REC.id;

                animPartPool[partIndex].unk0 = a;
                animPartPool[partIndex].unk4 = b;
                animPartPool[partIndex].unk8 = c;
                animPartPool[partIndex].unkC = d;
            }
            animPartPool[partIndex].unk20 = *cursor;
            animPartPool[partIndex].unk24 = *(u16 *)&REC.bytes.b[6];
            animPartPool[partIndex].unk26 = REC.unk42;
            animPartPool[partIndex].unk28 = REC.unk3A;
            animPartPool[partIndex].unk32 = REC.id;
            count++;
            if (animPartPool[partIndex].unk32 == 9) {
                D_801ECDB8 = REC.bytes;
                animPartPool[partIndex].unk32 = 0xC;
            }
            if (REC.type != 0) {
                if (REC.type == 1) {
                    animPartPool[partIndex].unk32 += 4;
                } else {
                    animPartPool[partIndex].unk32 += 8;
                }
                animPartPool[partIndex].unkC = skipAnimPartRecords(animPartPool[partIndex].unk20);
            }
            if (REC.flags & 0x40) {
                animPartPool[partIndex].unk32 += 2;
            }
            partIndex++;
        } else {
            ptr = *cursor;
            if (*(s32 *)ptr == 0x12345678) {
                *(s32 *)ptr = TABLE[id];
                TABLE[REC.id] = (s32)(*cursor + 2);
            } else {
                TABLE[id] = (s32)ptr;
            }
        }
        *cursor += REC.size;
    }
    return count;
}

