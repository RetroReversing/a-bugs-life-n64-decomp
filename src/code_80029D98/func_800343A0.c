#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
extern s16 lastGroundNormal;
extern s16 D_801C1BAA;
extern s16 D_801C1BAC;
extern s16 gGroundShadowCount;
extern s32 gGroundShadows[];
extern s32 D_801EB5A4[];
extern s32 D_801EB5A8[];
extern s32 D_801EB5AC[];
extern s16 D_80099350[];
extern s16 D_80099352[];
extern s16 D_80099354[];
extern s16 D_80099356[];

/* Adds one shadow quad to the shadow list (up to 0x30 entries) at the given position, sized from the height above the ground; does nothing when the object is too high. */ void func_800343A0(s32 posX, s32 posY, s32 posZ, s32 radius) {
    s16 *heightPtr = &D_801C1BAA;
    s32 off, i, j, a, b, c, v;

    if (*heightPtr < -0x1000) {
        i = gGroundShadowCount;
        if (i < 0x30) {
            *(s32 *)((u8 *)gGroundShadows + i * 16) = posX;
            *(s32 *)((u8 *)D_801EB5A8 + i * 16) = posZ;
            if (*heightPtr >= -0x2FFF) {
                radius = radius * (-*heightPtr - 0x800) / 10240;
            }
            *(s32 *)((u8 *)D_801EB5AC + i * 16) = -radius;
            off = radius * (lastGroundNormal + D_801C1BAC) / *heightPtr;
            a = radius * (-lastGroundNormal + D_801C1BAC) / *heightPtr;
            b = radius * (lastGroundNormal - D_801C1BAC) / *heightPtr;
            c = radius * (-lastGroundNormal - D_801C1BAC) / *heightPtr;
            j = i * 8;
            *(s32 *)((u8 *)D_801EB5A4 + i * 16) = posY + (off << 5);
            *(s16 *)((u8 *)D_80099350 + j) = a - off;
            *(s16 *)((u8 *)D_80099352 + j) = b - off;
            *(s16 *)((u8 *)D_80099354 + j) = c - off;
            if (*heightPtr < -0x2000) {
                v = 0x20;
            } else {
                v = (-0x1000 - *heightPtr) >> 7;
            }
            *(s16 *)((u8 *)D_80099356 + j) = v;
            gGroundShadowCount++;
        }
    }
}

