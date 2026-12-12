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

s32 func_8005C0A4(u16 *);
extern Entry5C0E0 D_80092E50[];
extern s32 D_801DD024;
extern s32 D_801DD08C;
extern Bytes8_5C0E0 D_801ECDB8;

#define REC (data->rec[i])
#define TABLE ((s32 *)((u8 *)&D_801DD08C - 0x47C))

s32 func_8005C0E0(s32 arg0, u16 **arg1) {
    u16 *base;
    Data5C0E0 *data;
    u16 *p;
    s32 *head;
    s32 i;
    s32 count;
    s32 id;

    base = *arg1;
    {
        s32 n = *(s32 *)base;
        *arg1 = base + 2;
        head = &D_801DD08C;
        *head = 0;
        D_801DD024 = 0;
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

                D_80092E50[arg0].unk0 = a;
                D_80092E50[arg0].unk4 = b;
                D_80092E50[arg0].unk8 = c;
                D_80092E50[arg0].unkC = d;
            }
            D_80092E50[arg0].unk20 = *arg1;
            D_80092E50[arg0].unk24 = *(u16 *)&REC.bytes.b[6];
            D_80092E50[arg0].unk26 = REC.unk42;
            D_80092E50[arg0].unk28 = REC.unk3A;
            D_80092E50[arg0].unk32 = REC.id;
            count++;
            if (D_80092E50[arg0].unk32 == 9) {
                D_801ECDB8 = REC.bytes;
                D_80092E50[arg0].unk32 = 0xC;
            }
            if (REC.type != 0) {
                if (REC.type == 1) {
                    D_80092E50[arg0].unk32 += 4;
                } else {
                    D_80092E50[arg0].unk32 += 8;
                }
                D_80092E50[arg0].unkC = func_8005C0A4(D_80092E50[arg0].unk20);
            }
            if (REC.flags & 0x40) {
                D_80092E50[arg0].unk32 += 2;
            }
            arg0++;
        } else {
            p = *arg1;
            if (*(s32 *)p == 0x12345678) {
                *(s32 *)p = TABLE[id];
                TABLE[REC.id] = (s32)(*arg1 + 2);
            } else {
                TABLE[id] = (s32)p;
            }
        }
        *arg1 += REC.size;
    }
    return count;
}

