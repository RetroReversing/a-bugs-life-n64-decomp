#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { u16 value; } Flags;
typedef struct { s32 x, y, z; } Vec;
typedef struct { s32 pad0[2]; s32 z; s32 padC[5]; s32 unk20; s32 pad24[5]; s32 unk38; } Obj;
extern void func_800161A8(Vec *, Vec *);
extern void func_80018FE0(s32 *);
extern void func_8001902C(s32, s32);
extern void func_80019534(s32);
extern void func_8001E0E0(void);
extern void func_800264F8(Obj *);
extern void func_80028DA0(Obj *, s32, s32);
extern void func_800695C0(void);
extern s32 D_80092358;
extern u8 D_801BE0CA;
extern s16 D_801C5740;
extern Obj D_801DFF0C;
extern s16 D_801E0420;
extern Vec D_801E19C4;
extern s32 D_801E19E0;
extern s16 D_801E1A12, D_801E1A16, D_801E1A18, D_801E1A1A, D_801E1A1C, D_801E1A1E;
extern u16 D_801E1A28;
extern s16 D_801E1A2A;
extern s16 D_801E1A2C;
extern s16 D_801E1A36;
extern s32 D_801EA258;
#define FLAGS (((Flags *) &D_801E1A28)->value)

void func_80027428(s32 arg0, s32 arg1, Vec *arg2, s32 arg3) {
    s32 go = 1;

    func_800695C0();
    D_801E1A12 = 0;
    if (arg3 == 0) {
        arg2->x = D_801BE0CA - arg0;
        arg2->z = -arg1;
        func_800161A8(arg2, arg2);
        D_801E19C4.x = (arg2->x >> 2) / 2;
        D_801E19C4.z = (arg2->z >> 2) / 2;
        if (D_801E1A2A > 0) {
            go = 0;
            func_8001902C(0xE, 0);
        } else {
            D_801E1A28 |= 2;
            if (D_801E1A16 != 0 || D_801C5740 == 1 || D_801C5740 == 5) {
                if (D_801E1A16 < 0) {
                    if (D_801E1A2A == 0) {
                        D_801E1A16++;
                        D_801E1A2A = -0x3C;
                    }
                } else {
                    D_801E1A2A = -0x3C;
                }
                go = 0;
                func_8001902C(0xE, 0);
            }
        }
    }
    if (go) {
        func_8001E0E0();
        if (arg3 == 0) {
            D_801E1A18 = 5;
            D_80092358 = 0;
            D_801E19C4.y = -0x200;
            D_801E1A1C = 0;
            D_801E1A1A = 0;
            D_801E1A1E = 0;
            D_801E1A36 = 0;
            if (--D_801E1A2C < 0) {
                func_80019534(0x49);
                func_8001902C(0xC, 0);
                D_801C5740 = 2;
                D_801E0420 = 0x78;
                D_801E1A2A = -0x5A;
                D_801E1A28 |= 4;
            } else {
                func_80019534(-1);
                func_80018FE0(&D_801EA258);
                D_801E1A2A = 0x5A;
            }
        } else {
            if (FLAGS & 0x80) {
                func_800264F8(&D_801DFF0C);
                D_801DFF0C.unk20 = -0x400;
                FLAGS &= 0xFF7E;
                D_801DFF0C.z -= 0x1000;
                D_801DFF0C.unk38 = D_801E19E0;
                if (D_801DFF0C.unk38 < D_801DFF0C.z) {
                    D_801DFF0C.unk38 = D_801DFF0C.z;
                }
                func_80028DA0(&D_801DFF0C, 2, 0x10);
            }
            if (arg3 != 3) {
                func_80019534(0x49);
                func_8001902C(0xC, 0);
            }
            if (arg3 != 2) {
                FLAGS |= 0x14;
            } else {
                FLAGS |= 4;
            }
            D_801C5740 = 2;
            D_801E0420 = 0x2E;
            D_801E1A2A = -0x5A;
        }
    }
}

