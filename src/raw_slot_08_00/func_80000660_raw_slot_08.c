#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec;
typedef struct { s32 x, y, z, w; } Trail;
typedef struct {
    s32 unk0;
    s32 x;
    s32 y;
    s32 z;
    s32 unk10;
    s32 angle;
    char pad18[0x10];
    Vec target;
    Vec prevTarget;
    char pad40[0x1C];
    u16 flags;
} Cam;
typedef struct {
    s32 unk0;
    Vec pos;
    s32 unk10;
    s32 angle;
    char pad18[0x10];
    Vec pos2;
    Vec pos3;
    s32 frame;
    s32 anim;
    u8 unk48;
    u8 unk49;
    char pad4A[0x12];
    u16 flags;
} Anim;
typedef struct {
    char pad0[0x1C];
    s32 unk1C;
    s16 unk20;
    s16 unk22;
    char pad24[4];
    s16 unk28;
} Part;

extern Cam D_801DF228;
extern Anim D_801DF2AC;
extern Vec D_801E1998;
extern s32 D_801E19B8, D_801E19C8, D_801E19D0;
extern s16 D_801E1A1A, D_801E1A1E;
extern u16 D_801E1A28;
extern s16 D_801E1A2A, D_801E1A2C;
extern u8 D_801E1A2F, D_801E1A39, D_801E1A3A;
extern s32 D_801E1E88, D_801E1E8C;
extern s32 D_801C4A90;
extern s16 D_801C5740;
extern s16 D_801E0420;
extern u8 *D_801BE0DC;
extern s32 D_801D8B68, D_801D8B6C, D_801D8B70;
extern u16 D_801D8B76;
extern s16 D_800881A0[];
extern char D_80001258[];
extern u8 D_80001268[];
extern s32 D_80001280, D_80001284, D_80001288, D_80001290;
extern Trail D_80001298[];
extern s32 D_800018D8, D_800018DC, D_800018E0, D_800018E4, D_800018E8;

s32 func_8000C2A4(s32, s32);
void func_8001983C();
void func_80028DA0();
Part *func_8002D2F0();
void func_80019B40();
s32 func_800345DC();

void func_80000660_raw_slot_08(void) {
    __typeof__(D_801C5740) mode;
    
    s32 diff;
    s32 i;

    Part *part;
    Anim *obj;
    s32 dz;

    if (D_801E1E88 != 0 && D_801C4A90 == 0 && D_801E1A39 >= 0x14 && D_801C5740 == 0) {
        D_801E1E8C = 1;
        D_801C5740 = 1;
        D_801E0420 = 0x78;
    }
    if (D_801E1E88 != 0 && D_801C4A90 == 1 && D_801E1A2F == 3 && D_801C5740 == 0) {
        D_801C5740 = 1;
        D_801E1E8C = 1;
        D_801E0420 = 0x78;
    }
    if (D_801E1E88 != 0 && D_801C4A90 == 2 && D_801E1A3A == 0xF && D_801C5740 == 0) {
        D_801E1E8C = 1;
        D_801C5740 = 1;
        D_801E0420 = 0x78;
    }
    if (D_801C5740 == 0) {
        func_80019B40(D_80001258, 0, 4);
    }
    if (D_800018DC > 0) {
        D_800018DC -= 0x40;
    }
    if (D_801E1A39 != D_80001290) {
        D_800018DC = 0xE00;
        D_80001290 = D_801E1A39;
    }
    {
        s32 y;
        obj = &D_801DF2AC;
        i = D_801E1998.x;
        dz = D_801E1998.z;
        y = D_801E1998.y;
        obj->pos.x = i;
        obj->pos.y = y;
        obj->pos.z = dz;
        obj->pos2.x = i;
        obj->pos2.y = y;
        obj->pos2.z = dz;
        obj->pos3.x = i;
        obj->pos3.y = y;
        obj->pos3.z = dz;
        obj->angle = D_801E19B8;
        D_801E1A28 |= 1;
        if (D_801E1A2A >= 0x15 && D_80001280 > 0) {
            D_80001280--;
        }
        if (D_801E1A2C < 0) {
            if (obj->anim != 3) {
                func_80028DA0(obj, 3, 9);
                obj->unk48 = 0xE0;
                obj->unk49 = 0xE0;
                D_801E0420 = 0x8C;
                D_801E19C8 = -0x700;
                D_801E1A1A = 0;
            }
        } else {
            if (D_801E1A2A == 0x58 && obj->anim != 1) {
                func_80028DA0(obj, 1, 6);
                D_801E19C8 = -0x400;
                D_801E1A1A = 0;
            }
            if (obj->anim == 1 && obj->frame == 0x1B0000) {
                func_80028DA0(obj, 0, 2);
            }
            if (D_801E1A1E == 0x12 && obj->anim != 1) {
                func_80028DA0(obj, 2, 4);
            }
            if (obj->anim == 2 && obj->frame == 0x110000) {
                func_80028DA0(obj, 0, 2);
            }
        }
    }
    {
        obj = (Anim *)&D_801DF228;
        if (obj->flags & 0x4000) {
            if (D_80001284 == 0) {
                func_8001983C(D_80001268[*D_801BE0DC++ & 7], obj);
                D_80001284 = (*D_801BE0DC++ + 0x5A) * 2;
            }
        }
        if (D_80001284 > 0) {
            D_80001284--;
        }
        diff = (func_8000C2A4(obj->pos.x - (&D_801E1998)->x, obj->pos.z - (&D_801E1998)->z) - obj->angle + 0x800) & 0xFFF;
        if (diff >= 0x800) {
            diff -= 0x1000;
        }
        obj->angle = (obj->angle + (diff >> 3) / 2) & 0xFFF;
        D_80001298[D_800018E0].x = (&D_801E1998)->x;
        D_80001298[D_800018E0].y = D_801E1998.y + 0x3000;
        D_80001298[D_800018E0].z = (&D_801E1998)->z;
        D_800018E0++;
        if (D_800018E0 >= 100) {
            D_800018E0 = 0;
        }
        if (D_800018D8 > 0) {
            D_800018D8--;
        } else if (D_801E19D0 < 0x44C) {
            if (--D_800018E4 == 0) {
                D_800018E4 = 0x19;
                if (D_80001280 < 99) {
                    D_80001280++;
                }
            }
        } else {
            if (--D_800018E8 == 0) {
                D_800018E8 = 0x1E;
                if (D_80001280 >= 13) {
                    D_80001280--;
                }
            }
        }
        diff = D_800018E0 + D_80001280;
        if (diff >= 100) {
            diff -= 100;
        }
        do { obj->pos2.x = D_80001298[diff].x; } while (0);
        if (D_801E1A2A > 0) {
            obj->pos2.y = D_80001298[diff].y - 0x8000;
        } else {
            obj->pos2.y = D_80001298[diff].y;
        }
        obj->pos2.z = D_80001298[diff].z;
        obj->pos3.x = obj->pos2.x;
        obj->pos3.y = obj->pos2.y;
        obj->pos3.z = obj->pos2.z;
    }
    if (--D_80001288 < 0) {
        { s32 __add_a = ((*D_801BE0DC++ - 0x80) << 9); s32 __add_b = D_800881A0[D_801D8B76 & 0xFFF] * 4; i = __add_a + __add_b; }
        dz = ((*D_801BE0DC++ - 0x80) << 9) + D_800881A0[((s16)D_801D8B76 + 0x400) & 0xFFF] * 4;
        part = func_8002D2F0(D_801D8B68 + i, D_801D8B6C - 0x18000, D_801D8B70 + dz, 0, 0x1800, 0, 0x80, 0x3E);
        part->unk1C = func_800345DC(part, part->unk28);
        if (part->unk1C == 0x80000000) {
            part->unk22 = 0;
            D_80001288 = 0;
        } else {
            D_80001288 = 6;
        }
    }
    {
        i = ((*D_801BE0DC++ - 0x80) << 9) + D_800881A0[D_801D8B76 & 0xFFF] * 4;
        dz = ((*D_801BE0DC++ - 0x80) << 9) + D_800881A0[((s16)D_801D8B76 + 0x400) & 0xFFF] * 4;
        func_8002D2F0(D_801D8B68 + i, D_801D8B6C - 0x18000, D_801D8B70 + dz, 0, 0x2000, 0, 0, 0x3F);
    }
}


