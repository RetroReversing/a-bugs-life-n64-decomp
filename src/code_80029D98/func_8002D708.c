#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 vx;
    s32 vy;
    s32 vz;
    s32 angle;
    s32 floor;
    char pad20[2];
    s16 timer;
    s16 frameDelay;
    s16 frameTimer;
    s16 w;
    s16 h;
    char pad2C[2];
    s8 color;
    u8 type;
    u8 numFrames;
    u8 frame;
    u8 flags;
    u8 flags2;
    u8 r;
    u8 g;
    u8 b;
    u8 pad37;
} Fx2D708;

typedef struct {
    s16 x, y, z, pad;
    char pad8[8];
} Vtx2D708;

typedef struct {
    s32 pad0;
    s32 x, y, z;
    char pad10[0x34];
    s32 part;
    char pad48[0x14];
    u16 state;
    char pad5E[0x10];
    s16 alive;
    char pad70[4];
    Vtx2D708 *parts;
} Own2D708;

typedef struct { s32 x, y, z, size; } Shadow2D708;
typedef struct { u8 r, g, b; char pad3[0x11]; } Col2D708;
typedef struct { s32 x, y, z; } Vec2D708;

extern Fx2D708 D_801EA6C0[];
extern Vec2D708 D_801E1998;
extern s32 D_801D8B68;
extern s32 D_801D8B6C;
extern s32 D_801D8B70;
extern u16 D_800881A0[];
extern u8 D_801BE0CA;
extern u8 D_801BE0D4;
extern u8 *D_801BE0DC;
extern s16 D_801EA590;
extern Shadow2D708 D_801EB5A0[];
extern Col2D708 D_80087091[];

s32 func_8000C2A4();
void func_8002CCBC();
u8 *func_8002D058();
void func_8002D514();
s32 func_800345DC();

#define E (*e)

void func_8002D708(void) {
    s32 i;
    Fx2D708 *e = D_801EA6C0;
    s32 dx;
    s32 dz;

    for (i = 0; i < 0x40; e++, i++) {
        if (E.timer > 0) {
            E.timer--;
            if (E.flags2 & 8) {
                if (E.timer > 0) {
                    Own2D708 *o;
                    s32 diff;
                    s32 dy;

                    if (E.vy == -1) {
                        s32 top;

                        diff = (func_8000C2A4(D_801E1998.x - E.x, D_801E1998.z - E.z) - E.angle) & 0xFFF;
                        top = E.y + 0x2000;
                        dy = (top - D_801E1998.y) >> 3;
                    } else {
                        Vtx2D708 *v;

                        o = (Own2D708 *)E.vy;
                        v = &o->parts[o->part];

                        if (o->alive == 0 || (o->state & 0x880)) {
                            E.timer = 1;
                        }
                        diff = (func_8000C2A4(o->x + v->x - E.x, o->z + v->z - E.z) - E.angle) & 0xFFF;
                        dy = (E.y - (o->y + v->y)) >> 3;
                    }
                    if (diff >= 0x800) {
                        E.angle += ((0x800 - diff) >> 2) / 2;
                    } else {
                        E.angle += (u32)diff >> 3;
                    }
                    E.angle &= 0xFFF;
                    if (dy > 0x400) {
                        dy = 0x400;
                    }
                    if (dy < -0x400) {
                        dy = -0x400;
                    }
                    E.y -= dy / 2;
                }
                E.vx = (s16)((s16)D_800881A0[E.angle] >> 3) / 2;
                E.vz = (s16)((s16)D_800881A0[(E.angle + 0x400) & 0xFFF] >> 3) / 2;
            } else {
                E.y += E.vy;
                E.vy += E.angle;
            }
            E.x += E.vx;
            E.z += E.vz;
            if (--E.frameTimer <= 0) {
                E.frameTimer = E.frameDelay;
                E.frame++;
                if (E.frame >= E.numFrames) {
                    E.frame -= E.numFrames;
                }
            }
            if ((E.flags2 & 1) && E.timer > 0) {
                if (E.vx != 0 || E.vz != 0 || E.floor == -1) {
                    E.floor = func_800345DC(&E, 0);
                }
                if (E.floor < E.y + (E.h << 5)) {
                    E.timer = 0;
                    if (E.y - (E.vy - E.angle) < E.floor) {
                        E.y = E.floor - (E.h << 5);
                    }
                } else if (D_801EA590 < 0x2F) {
                    D_801EB5A0[D_801EA590].x = E.x;
                    D_801EB5A0[D_801EA590].y = E.floor;
                    D_801EB5A0[D_801EA590].z = E.z;
                    D_801EB5A0[D_801EA590].size = E.w;
                    D_801EA590++;
                }
            }
            {
                s32 ddy;

                dx = (D_801D8B68 - E.x) >> 8;
                ddy = (D_801D8B6C - E.y) >> 8;
                dz = (D_801D8B70 - E.z) >> 8;
                if (dx * dx + ddy * ddy + dz * dz > 0x90000) {
                    E.timer = 0;
                }
            }
            if (!(E.flags & 0xA0)) {
                E.timer = 0;
            }
            if (E.color > 0 && E.timer < 0x20) {
                E.r = D_80087091[E.color - 1].r * E.timer / 2 >> 4;
                E.g = D_80087091[E.color - 1].g * E.timer / 2 >> 4;
                E.b = D_80087091[E.color - 1].b * E.timer / 2 >> 4;
            }
            if (E.color < 0 && E.timer < 0x40) {
                E.r = D_80087091[~E.color].r * E.timer / 2 >> 5;
                E.g = D_80087091[~E.color].g * E.timer / 2 >> 5;
                E.b = D_80087091[~E.color].b * E.timer / 2 >> 5;
            }
            switch (E.type) {
            case 1:
                if ((E.timer & 0xF) == 0xF) {
                    u8 *p = func_8002D058(E.x, E.y, E.z, 0xE, 7);

                    p[0x35] = (*D_801BE0DC++ & 0x3F) + 0x60;
                }
                break;
            case 2:
                if (D_801EA590 < 0x2F) {
                    D_801EB5A0[D_801EA590].x = E.x;
                    D_801EB5A0[D_801EA590].y = E.y + (E.h << 5);
                    D_801EB5A0[D_801EA590].z = E.z;
                    D_801EB5A0[D_801EA590].size = E.w;
                    D_801EA590++;
                }
                break;
            case 7:
                dx = (s16)D_800881A0[D_801BE0D4 << 6] >> 9;
                dz = (s16)D_800881A0[((D_801BE0D4 << 6) + 0x400) & 0xFFF] >> 10;

                if (E.timer >= 0x190) {
                    E.w = (0xE6 - E.timer / 2) * 10 + dx;
                    E.h = (0xE6 - E.timer / 2) * 10 + dz;
                } else if (E.timer < 0x3D) {
                    E.w = E.timer / 2 * 10 + dx;
                    E.h = E.timer / 2 * 10 + dz;
                } else {
                    E.w = dx + 0x12C;
                    E.h = dz + 0x12C;
                }
                if (E.w < 0) {
                    E.w = 0;
                }
                if (E.h < 0) {
                    E.h = 0;
                }
                E.y -= 0x60;
                break;
            case 8:
                E.w = ((s16)D_800881A0[((E.timer / 2) << 8) & 0xF00] >> 9) + 0x96;
                E.h = ((s16)D_800881A0[((((E.timer / 2) << 8) & 0xF00) + 0x400) & 0xFFF] >> 9) + 0xE1;
                break;
            case 9:
                if (E.h > 8) {
                    E.h -= 8;
                }
                E.w += 8;
                break;
            case 10:
                if (E.timer < 0x18) {
                    if (E.h > 0x20) {
                        E.h -= 0x10;
                        E.y += 0x200;
                    }
                    E.frameDelay = 0xC8;
                }
            case 11:
                E.w += 3;
                E.h += 3;
                break;
            case 12:
                if (E.timer > 0 && D_801BE0CA == 0) {
                    func_8002D514(E.x, E.y, E.z, E.vx / 4, 0, E.vz / 4, 8, 0x6E);
                }
                break;
            case 13:
                if (E.timer > 0 && D_801BE0CA == 0) {
                    func_8002D514(E.x, E.y, E.z, E.vx / 4, 0, E.vz / 4, 8, 0x6F);
                }
                break;
            case 14:
                if (E.h < 0x12C) {
                    E.h += 5;
                }
                E.w = E.h;
                break;
            }
            if (E.timer == 0) {
                E.timer = -1;
            }
        }
    }
    e = D_801EA6C0;
    for (i = 0; i < 0x40; e++, i++) {
        if (E.timer == -1) {
            E.timer = 0;
            func_8002CCBC(&E);
        }
    }
}

