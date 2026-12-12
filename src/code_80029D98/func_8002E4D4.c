#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3;

typedef struct {
    s16 type;
    s16 state;
    s32 frame;
    Vec3 pos;
    s32 unk14;
    u8 *frames;
    s32 *script;
    struct Actor *owner;
    u8 unk24[8];
    u16 unk2C;
    u16 flags;
} Obj;

typedef struct Actor {
    s32 unk0;
    Vec3 pos;
    u8 unk10[0xC];
    s32 vx;
    s32 vy;
    s32 vz;
    u8 unk28[0xD];
    u8 unk35;
    u8 unk36[0xA];
    s32 unk40;
    u8 unk44[0x18];
    u16 flags;
    u16 unk5E;
    u16 unk60;
    s16 unk62;
} Actor;

typedef struct {
    Vec3 pos;
    u8 unkC[0x24];
    s32 vy;
    u8 unk34[0x14];
    s32 unk48;
    u8 unk4C[0x10];
    s32 unk5C;
    u8 unk60[0x1A];
    u16 unk7A;
    u16 unk7C;
    u16 unk7E;
    s16 unk80;
    s16 unk82;
    s16 unk84;
    s16 unk86;
    s16 unk88;
    u8 unk8A[6];
    u16 flags;
    u8 unk92[0xC];
    s16 unk9E;
    u8 unkA0[3];
    u8 unkA3;
} Player;

s32 func_8001AA68(Vec3 *, Vec3 *, s32);
s32 func_8001AAB4(Vec3 *, Vec3 *, s32);
void func_8001E0E0(void);
void func_80028DA0();
void func_8002BC48();
s32 func_8003586C(void);
void func_800695C0(void);
void func_8001902C(s32, Vec3 *);
void func_8001E154();
void func_800264F8();
void func_80027428();
void func_8002B240();
Actor *func_8002D058();
void func_8002D2F0();

extern s32 D_80087DC0[];
extern s32 D_80087E60[];
extern s32 D_80087FA0[];
extern s16 D_800881A0[];
extern u8 D_80092728[];
extern s32 D_80099170;
extern Actor *D_8009B6F0[];
extern Obj D_8009BC10[];
extern u8 D_801BE0CE;
extern u8 *D_801BE0DC;
extern s16 D_801C5740;
extern u8 D_801D1A70[];
extern s32 D_801DDC38;
extern u8 D_801DDE90[];
extern u8 D_801DFF0C[];
extern s32 D_801DFF14;
extern s32 D_801DFF2C;
extern s32 D_801DFF44;
extern s16 D_801E0420;
extern Player D_801E1998;
extern s32 D_801E1E88;
extern s32 D_801ECDF4;

static inline void Obj_SetAnim(Obj *obj, s32 *anim) {
    obj->script = anim;
    obj->frames = (u8 *) *obj->script++;
    obj->state = *obj->script++;
    obj->frame = *obj->frames << 16;
}

static inline void Player_Bounce(u8 *state, s32 vy) {
    *(s32 *)(state - 0x52) = vy;
    *(s16 *)state = 0;
    *(s16 *)(state - 2) = 5;
    *(s16 *)(state + 2) = 0;
    *(s16 *)(state + 6) = 3;
}

void func_8002E4D4(void) {
    s32 sp20[2];
    u8 sp28[8];
    Obj *obj;
    Actor *actor;
    u8 *playerLink;
    u8 *bounceState;
    s32 idx;
    s32 type;
    s32 i;
    s32 j;
    s32 x, y, z;
    s32 dy;

    idx = func_8003586C() - 1;
    if (idx >= 0)
    {
        x = D_8009BC10[idx].type;
    }
    else
    {
        x = 5;
    }
    if (((D_801E1998.unk82 != 0) & (idx == -1)) || x != 5 || D_801ECDF4 == 0x10 || (D_801D1A70[1] & 0x10))
    {
        D_80092728[0] = -1;
        D_80092728[1] = -1;
        D_80092728[2] = -1;
        D_80092728[3] = -1;
        D_80092728[4] = -1;
    }
    i = 0;
    playerLink = (u8 *)&D_801E1998 + 0x5C;
    bounceState = playerLink + 0x26;
    for (; i < 20; i++)
    {
        obj = &D_8009BC10[i];
        if (obj->type != 0 && (obj->flags & 4))
        {
            switch (obj->type)
            {
            case 2:
                if (idx == i && obj->state == 1 && (obj->flags & 2))
                {
                    if (*(s32 *)playerLink > 0)
                    {
                        actor = (Actor *) (D_801DDE90 + *(s32 *)playerLink);
                        actor->vy = 0;
                        actor->flags &= ~0x40;
                    }
                    if (*(u16 *)(playerLink + 0x34) & 0x80)
                    {
                        func_800264F8(D_801DFF0C);
                        *(u16 *)(playerLink + 0x34) &= ~0x81;
                        D_801DFF14 -= 0x1000;
                        D_801DFF2C = -0x400;
                        D_801DFF44 = *(s32 *)(playerLink - 0x14);
                        if (D_801DFF44 < D_801DFF14)
                        {
                            D_801DFF44 = D_801DFF14;
                        }
                        func_80028DA0(D_801DFF0C, 2, 0x10);
                    }
                    func_800695C0();
                    D_801E1998.unk7A = 0;
                    D_801E1998.unk5C = 0;
                    D_801E1998.unkA3 = 0;
                    Obj_SetAnim(obj, D_80087DC0);
                    D_801E1998.unk7C = 0x11;
                }
                break;
            case 3:
                if (D_801BE0CE == 0 && obj->state == 1)
                {
                    if (func_8001AA68(&obj->pos, &D_801E1998.pos, 0xC8))
                    {
                        func_8001902C(0x17, &obj->pos);
                    }
                    if ((obj->flags & 3) == 3)
                    {
                        s32 temp;
                        s32 temp2;
                        s32 spawnX = obj->pos.x;
                        s32 spawnY = obj->pos.y;
                        u8 randX = *D_801BE0DC++;
                        u8 randZ = *D_801BE0DC++;
                        temp2 = (randX << 5) - 0x1400;
                        temp = (randZ << 5) - 0x800;
                        actor = func_8002D058(spawnX + temp2, spawnY - 0x4000, obj->pos.z + temp, 0x52, 9);
                        actor->unk35 = (*D_801BE0DC++ & 0x3F) + 0x30;
                    }
                }
                if (func_8001AA68(&obj->pos, &D_801E1998.pos, 0x28) && !(D_801E1998.flags & 0x80))
                {
                    dy = obj->pos.y - D_801E1998.pos.y;
                    if (dy < 0xA000 && D_801E1998.unk82 == 0 && (dy > 0x3000 || ((D_801E1998.unk9E == 0xB) & (dy > 0x1000))))
                    {
                        func_8001E0E0();
                        if (D_801E1998.unk9E == 0xC)
                        {
                            D_801E1998.unk9E = 0;
                        }
                        D_801E1998.unk80 = 5;
                        D_801E1998.unk84 = 0;
                        D_801E1998.vy -= 0x80;
                        if (D_801E1998.unk88 != 0xD)
                        {
                            D_80099170 = 0x78;
                        }
                        D_801E1998.unk88 = 0xD;
                        if (D_801E1998.vy < -0x600)
                        {
                            D_801E1998.vy = -0x600;
                        }
                    }
                }
                for (j = 0; (actor = D_8009B6F0[j]) != NULL; j++)
                {
                    if ((actor->flags & 0x20) && actor->unk40 == 0 && func_8001AA68(&obj->pos, &actor->pos, 0x28)
                        && (u32)((dy = obj->pos.y - actor->pos.y) - 0x3001) < 0x6FFF)
                        {
                        actor->vy -= 0x80;
                        if (actor->vx == 0 && actor->vz == 0)
                        {
                            actor->vx = *D_801BE0DC++ >> 1;
                            actor->vz = *D_801BE0DC++ >> 1;
                        }
                        actor->unk5E = 0;
                    }
                }
                break;
            case 5:
                if (idx == i && (obj->flags & 2))
                {
                    Obj_SetAnim(obj, D_80087E60);
                    func_8001E0E0();
                    Player_Bounce(bounceState, -0x680);
                    for (j = 0; j < 5; j++)
                    {
                        if (D_80092728[j] == idx)
                        {
                            D_80092728[0] = idx;
                            D_80092728[1] = -1;
                            D_80092728[2] = -1;
                            D_80092728[3] = -1;
                            D_80092728[4] = -1;
                            break;
                        }
                        if ((s8) D_80092728[j] == -1)
                        {
                            D_80092728[j] = idx;
                            break;
                        }
                    }
                    D_801DDC38 = 0x71;
                    for (j = 0; j < 5; j++)
                    {
                        if ((s8) D_80092728[j] != -1)
                        {
                            D_801DDC38++;
                        }
                    }
                    if (D_801DDC38 == 0x76 && D_801E1E88 == 0)
                    {
                        D_801C5740 = 6;
                        D_801E0420 = 0x78;
                        D_801E1998.vy = -0x2000;
                        D_801D1A70[1] |= 1;
                    }
                    func_8001902C(0xF, &obj->pos);
                }
                break;
            case 6:
                if ((obj->flags & 2) && !(obj->flags & 8))
                {
                    func_8002D058(obj->pos.x, obj->pos.y - 0x1400, obj->pos.z, ((s16) obj->flags >> 12) + 0x1F, 3);
                    obj->flags |= 8;
                }
                break;
            case 7:
                if (obj->state == 2 && obj->frame == 0x80000)
                {
                    if ((!(obj->flags & 0x4000) || !(D_801E1998.flags & 0x20)) && (*D_801BE0DC++ & 3))
                    {
                        actor = func_8002D058(obj->pos.x, obj->pos.y - 0x4000, obj->pos.z, ((s16) obj->flags >> 12) + 0x23, 6);
                    
                    func_8002B240(actor);} else
                    {
                        actor = func_8002D058(obj->pos.x, obj->pos.y - 0x4000, obj->pos.z, 0x3B, 6);
                    
                    func_8002B240(actor);}
                    func_8001902C(0x24, &obj->pos);
                }
                break;
            case 8:
                if (idx == i && (obj->flags & 2))
                {
                    func_8001E0E0();
                    Player_Bounce(bounceState, -0x800);
                    func_8001902C(0xF, &obj->pos);
                }
                obj->pos.y -= 0x7400;
                if (func_8001AAB4(&obj->pos, &D_801E1998.pos, 0x28) && !(D_801E1998.flags & 0x80))
                {
                    D_801E1998.unk9E = 0xB;
                }
                obj->pos.y += 0x7400;
                break;
            case 11:
                if (obj->state == 1)
                {
                    for (j = 0; (actor = D_8009B6F0[j]) != NULL; j++)
                    {
                        if (!(actor->flags & 0xA0) && func_8001AAB4(&obj->pos, &actor->pos, 0x96))
                        {
                            Obj_SetAnim(obj, D_80087FA0);
                            break;
                        }
                    }
                }
                if (obj->state == 2 && obj->frame == 0x60000)
                {
                    func_8002BC48(func_8002D058(obj->pos.x, obj->pos.y, obj->pos.z, 0x38, 3));
                    if (obj->owner->unk62 != 0)
                    {
                        obj->owner->unk62 = 0x3C;
                    }
                    if (obj->flags & 0x40)
                    {
                        func_80027428(0, 0, sp28, 0);
                        obj->flags &= ~0x40;
                    }
                    obj->flags &= ~2;
                }
                break;
            case 13:
                if (obj->state == 2 && obj->frame == 0x10000)
                {
                    x = obj->pos.x;
                    z = obj->pos.z;
                    func_8002D2F0(x, obj->pos.y - 0x6400, z, 0, -0x800, 0, 0x80, 0x43);
                    func_8001902C(0x24, &obj->pos);
                }
                break;
            case 14:
                if (obj->state == 2)
                {
                    if (obj->frame == 0x50000)
                    {
                        x = obj->pos.x;
                        y = obj->pos.y - 0x5400;
                        z = obj->pos.z + 0x2800;
                        func_8001E154(x, y, z, 0, sp20, 0x200);
                        func_8002D2F0(x, y, z, (D_800881A0[sp20[0]] >> 4) * 3, sp20[1], (D_800881A0[(sp20[0] + 0x400) & 0xFFF] >> 4) * 3, 0x80, 0x42);
                        func_8001902C(0x24, &obj->pos);
                    }
                    if (obj->frame == 0x10000)
                    {
                        x = obj->pos.x - 0x22A4;
                        y = obj->pos.y - 0x5400;
                        z = obj->pos.z - 0x1400;
                        func_8001E154(x, y, z, 0xAAA, sp20, 0x200);
                        func_8002D2F0(x, y, z, (D_800881A0[sp20[0]] >> 4) * 3, sp20[1], (D_800881A0[(sp20[0] + 0x400) & 0xFFF] >> 4) * 3, 0x80, 0x42);
                        func_8001902C(0x24, &obj->pos);
                    }
                    if (obj->frame == 0x30000)
                    {
                        x = obj->pos.x + 0x22A4;
                        y = obj->pos.y - 0x5400;
                        z = obj->pos.z - 0x1400;
                        func_8001E154(x, y, z, 0x555, sp20, 0x200);
                        func_8002D2F0(x, y, z, (D_800881A0[sp20[0]] >> 4) * 3, sp20[1], (D_800881A0[(sp20[0] + 0x400) & 0xFFF] >> 4) * 3, 0x80, 0x42);
                        func_8001902C(0x24, &obj->pos);
                    }
                }
                break;
            }
        }
    }
}
