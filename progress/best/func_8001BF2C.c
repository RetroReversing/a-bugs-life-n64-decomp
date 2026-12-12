void func_8000EEE4();
void func_80018FE0();
void func_8001902C();
void func_80019534();
void func_8001A0A8();
void func_8001BE70();
void func_8001CEA8();
void func_80024744();
void func_80024784();
void func_8002AE70();
void *func_8002D058();
s32 func_800305E4();

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u8 type;
    u8 state;
    s16 baseY;
} Pickup_1BF2C;

typedef struct {
    s32 x, y, z, w;
} Vec_1BF2C;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u8 padC[0xA2 - 0xC];
    u8 letters;
} Player_1BF2C;

typedef struct {
    u8 pad0[0x10];
    s32 m10;
} Effect_1BF2C;

extern Player_1BF2C D_801E1998;
extern s32 D_80085A10[];
extern u16 D_800881A0[];
extern s32 D_80092500;
extern s32 D_80092504;
extern s32 D_80092508;
extern s32 D_8009250C;
extern u8 D_80092D08[];
extern u8 D_801BE0CA;
extern u8 D_801BE0CC;
extern u8 D_801BE0D0;
extern u8 D_801BE0D4;
extern u8 *D_801BE0DC;
extern u8 D_801BE0E7[];
extern u8 *D_801C4A7C;
extern s32 D_801D1A88;
extern s32 D_801DDC60;
extern s32 D_801DDC64;
extern s32 D_801DDC68;
extern s32 D_801DDC6C;
extern s32 D_801E19C4;
extern s32 D_801E19C8;
extern s32 D_801E19CC;
extern s16 D_801E1A1A;
extern u16 D_801E1A28;
extern u8 D_801E1A2F;
extern u8 D_801E1A30;
extern u8 D_801EA25C[];
extern s32 D_801EA6B8;
extern s32 D_801EB8A0;
extern s32 D_801EB9A4;
extern u8 D_801ECE00[];

void func_8001BF2C(void) {
    Vec_1BF2C vec;
    s32 count;
    s32 px;
    s32 py;
    s32 pz;
    s32 oldWeapon;
    s32 best;
    s32 n31;
    Pickup_1BF2C *nearest;
    Pickup_1BF2C *obj;
    s32 i;
    s32 n30;
    s32 event;
    s32 dist;
    s32 dx;
    s32 dy;
    s32 dz;
    u8 type;
    Effect_1BF2C *effect;

    best = 0x7FFFFFFF;
    n30 = 0;
    n31 = 0;
    event = 0;
    obj = (Pickup_1BF2C *) (D_801C4A7C + 4);
    px = D_801E1998.x >> 5;
    py = (D_801E1998.y >> 5) - 0xE6;
    pz = D_801E1998.z >> 5;
    oldWeapon = D_801E1A2F;
    {
        extern u8 *D_801C4A78[];
        count = *(u16 *) D_801C4A78[1];
    }
    for (i = 0; i < count; i++) {
        n30 += (obj->type == 0x30);
        if (obj->type == 0x31) {
            n31++;
        }
        if (obj->y == (s32)0x80000000) {
            goto advance_pickup;
        }
        if (obj->state != 1) {
            goto advance_pickup;
        }
        {
            dx = ((s32)((u32)px - (u32)obj->x)) >> 3;
            dy = ((s32)((u32)py - (u32)obj->y)) >> 3;
            dz = ((s32)((u32)pz - (u32)obj->z)) >> 3;
            dist = (s32)((u32)dx * (u32)dx + (u32)dy * (u32)dy + (u32)dz * (u32)dz);
            if (dist < best && D_80085A10[obj->type] != 0) {
                best = dist;
                nearest = obj;
            }
            if (obj->type == 0x31) {
                if ((s32)((u32)(s32)obj->baseY - (u32)obj->y) >= 0x71) {
                    if (dist < 0x3D090) {
                        if (D_801BE0CC == 0) {
                            func_8002D058((s32)((u32)obj->x << 5), (s32)(((u32)obj->y - 0xA0U) << 5), (s32)((u32)obj->z << 5), n31 + 0x53, 0x15);
                        }
                    }
                }
            }
            if (obj->type == 0x30) {
                if (D_801BE0E7[n30] != 0) {
                    obj->y = 0x80000000;
                    goto advance_pickup;
                }
                {
                    s32 wave = ((s16) D_800881A0[D_801BE0D4 << 6] >> 8) - 0x320;
                    obj->y = obj->baseY + wave;
                }
                if (dist < 0x3D090 && D_801BE0D0 == 0) {
                    u8 *random = D_801BE0DC;
                    s32 x = obj->x;
                    s32 y;
                    s32 z;
                    u8 randomX;
                    u8 randomY;
                    u8 randomZ;
                    s32 xArg;
                    s32 yArg;
                    s32 zArg;

                    D_801BE0DC = random + 1;
                    randomX = random[0];
                    xArg = (s32)(((u32)x << 5) + (u32)(((s32)randomX - 0x80) * 0x10));
                    y = obj->y;
                    D_801BE0DC = random + 2;
                    randomY = random[1];
                    yArg = (s32)(((u32)y << 5) + (u32)(((s32)randomY - 0x80) * 8) - 0x800U);
                    z = obj->z;
                    D_801BE0DC = random + 3;
                    randomZ = random[2];
                    zArg = (s32)(((u32)z << 5) + (u32)(((s32)randomZ - 0x80) * 0x10));
                    func_8002D058(xArg, yArg, zArg, 0x71, 0x17);
                }
            }
            type = obj->type;
            if (type < 0x30 && type != 0x14) {
                if (D_801BE0CA == 0) {
                    if (dist < 0x3D090) {
                        if ((D_801BE0D0 >> 1) == (type & 3)) {
                            u8 *random = D_801BE0DC;
                            s32 x = obj->x;
                            s32 y = obj->y;
                            s32 z = obj->z;
                            u8 randomX;
                            u8 randomY;
                            u8 randomZ;
                            s32 xArg;
                            s32 yArg;
                            s32 zArg;

                            D_801BE0DC = random + 1;
                            randomX = random[0];
                            D_801BE0DC = random + 2;
                            randomY = random[1];
                            D_801BE0DC = random + 3;
                            randomZ = random[2];
                            xArg = (s32)(((u32)x << 5) + (u32)(((s32)randomX - 0x80) * 0x10));
                            yArg = (s32)(((u32)y << 5) + (u32)(((s32)randomY - 0x80) * 0x10));
                            zArg = (s32)(((u32)z << 5) + (u32)(((s32)randomZ - 0x80) * 0x10));
                            func_8002D058(xArg, yArg, zArg, 0x71, 0x18);
                        }
                    }
                }
            }
            if ((D_801E1A28 & 0x80) && obj->type == 0x14) {
                if (dist < 0x15F90) {
                    effect = func_8002D058((s32)((u32)obj->x << 5), (s32)((u32)obj->y << 5), (s32)((u32)obj->z << 5), 0x51, 3);
                    obj->y = 0x80000000;
                    effect->m10 = -1;
                }
                goto advance_pickup;
            }
            if (dist < 0xB64) {
                vec.x = (s32)((u32)obj->x << 5);
                vec.y = (s32)((u32)obj->y << 5);
                vec.z = (s32)((u32)obj->z << 5);
                if (obj->type != 0x30 && obj->type != 0x31) {
                    func_8002AE70((s32)((u32)obj->x << 5), (s32)((u32)obj->y << 5), (s32)((u32)obj->z << 5));
                    obj->y = 0x80000000;
                }
                switch (obj->type) {
                case 0x10:
                    D_801E1998.letters |= 1;
                    func_80018FE0(D_801EA25C);
                    event = -2;
                    if (D_801E1998.letters == 0xF) {
                        func_8001A0A8(D_801ECE00);
                    }
                    func_80019534(-3);
                    break;
                case 0x11:
                    D_801E1998.letters |= 2;
                    func_80018FE0(D_801EA25C);
                    event = -2;
                    if (D_801E1998.letters == 0xF) {
                        func_8001A0A8(D_801ECE00);
                    }
                    func_80019534(-3);
                    break;
                case 0x12:
                    D_801E1998.letters |= 4;
                    func_80018FE0(D_801EA25C);
                    event = -2;
                    if (D_801E1998.letters == 0xF) {
                        func_8001A0A8(D_801ECE00);
                    }
                    func_80019534(-3);
                    break;
                case 0x13:
                    D_801E1998.letters |= 8;
                    func_80018FE0(D_801EA25C);
                    event = -2;
                    if (D_801E1998.letters == 0xF) {
                        func_8001A0A8(D_801ECE00);
                    }
                    func_80019534(-3);
                    break;
                case 0x14:
                    event = -1;
                    func_8001CEA8();
                    break;
                case 0x20:
                    D_801E1A2F = 0;
                    func_80019534(-3);
                    event = -5;
                    break;
                case 0x21:
                    D_801E1A2F = 2;
                    func_80019534(0x36);
                    event = -5;
                    break;
                case 0x22:
                    D_801E1A2F = 3;
                    func_80019534(0x38);
                    event = -5;
                    break;
                case 0x23:
                    D_801E1A2F = 1;
                    func_80019534(0x35);
                    event = -5;
                    break;
                case 0x24:
                    D_801E1A2F = 4;
                    func_80019534(0x37);
                    event = -5;
                    break;
                case 0x29:
                    D_801E1A30 = ((D_801E1A30 + 1) & 7) * 0x11;
                    func_80019534(-3);
                    event = -3;
                    func_8000EEE4(0x16, (D_801E1A30 & 7) - 1);
                    break;
                case 0x2A:
                    func_8001BE70(1);
                    func_80019534(-3);
                    event = -3;
                    break;
                case 0x2B:
                    func_8001BE70(2);
                    func_80019534(-3);
                    event = -3;
                    break;
                case 0x2C:
                    func_8001BE70(3);
                    func_80019534(-3);
                    event = -3;
                    break;
                case 0x2D:
                    func_8001BE70(4);
                    func_80019534(-3);
                    event = -3;
                    break;
                case 0x30:
                    if (D_801EA6B8 == 0) {
                        D_801D1A88 = n30;
                        D_801EA6B8 = -1;
                        D_801E19C4 = 0;
                        D_801E19C8 = 0;
                        D_801E19CC = 0;
                        D_801E1A1A = 0;
                        event = -9;
                        break;
                    }
                case 0x31:
                    if ((u32)(s32)obj->baseY - (u32)obj->y == 0x70U) {
                        event = -10;
                        obj->y--;
                        func_80019534(-3);
                    }
                    break;
                default:
                    event = -2;
                    break;
                }
            }
        }
advance_pickup:
        obj++;
    }
    if (event != 0) {
        func_8001902C(event, &vec);
        if (func_800305E4(&D_801E1998) == 0) {
            func_80024784(8, 0x1E);
        }
        func_80024744(4, 0x1E);
    }
    {
        u8 *weapon = &D_801E1A2F;
        if (oldWeapon != *weapon && D_80092D08[*weapon] == 0xFF) {
            for (i = 0; i < 0x40; i++) {
                u8 *cur = &D_801E1A2F;
                D_80092D08[i * 5 + *cur] = D_80092D08[i * 5 + oldWeapon];
            }
        }
    }
    if (D_801EB8A0 == 0) {
        if (best < 0x3F02) {
            obj = nearest;
            ((Vec_1BF2C *) &D_801DDC60)->x = obj->x;
            ((Vec_1BF2C *) &D_801DDC60)->y = obj->y;
            ((Vec_1BF2C *) &D_801DDC60)->z = obj->z;
            ((Vec_1BF2C *) &D_801DDC60)->w = D_80085A10[obj->type];
            if (D_801EB9A4 > 0 && (((Vec_1BF2C *) &D_801DDC60)->x != D_80092500 || ((Vec_1BF2C *) &D_801DDC60)->y != D_80092504 || ((Vec_1BF2C *) &D_801DDC60)->z != D_80092508 || D_8009250C == 0)) {
                D_801EB9A4 = -D_801EB9A4;
            }
        } else {
            if (D_8009250C != 0 && D_801EB9A4 > 0) {
                D_801EB9A4 = -D_801EB9A4;
            }
            D_801DDC6C = 0;
        }
    } else {
        D_801EB8A0--;
        if (D_801EB8A0 == 0xC) {
            D_801EB9A4 = -0x100;
        }
    }
}
