#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s16 x, y, w, h; } Rect_C;
typedef struct { s16 a, b, idx; } Pane_C;
typedef struct { u8 pad0[0x24]; s16 w; s16 h; u8 pad28[0x2C]; } Anim_C;
typedef struct { s32 type; u8 pad4[0x60]; Rect_C rect; u8 pad6C[8]; char *ptr; u8 pad78[0xC]; } Item_C;

extern char D_80082C08[], D_80082C18[], D_80082C24[], D_80082C34[], D_80082C44[], D_80082C50[], D_80082C5C[];
extern char D_80082C68[], D_80082C74[], D_80082C80[], D_80082C8C[], D_80082C98[], D_80082CA4[], D_80082CB4[];
extern char D_80082CC0[], D_80082CCC[], D_80082CD8[], D_80082CE4[], D_80082CF0[], D_80082D00[], D_80082D10[];
extern char D_80082D20[], D_80082D30[], D_80082D40[], D_80082D50[], D_80082D60[], D_80082D70[], D_80082D7C[];
extern char D_80082D88[], D_80082D98[], D_80082DA8[], D_80082DB8[], D_80082DC4[], D_80082DD0[], D_80082DE0[];
extern char D_80082DF0[], D_80082E00[], D_80082E0C[], D_80082E1C[], D_80082E2C[], D_80082E38[], D_80082E48[];
extern char D_80082E54[], D_80082E64[], D_80082E74[], D_80082E84[], D_80082E94[], D_80082EA4[], D_80082EB4[];
extern char D_80082EC4[], D_80082ED4[], D_80082EE4[], D_80082EF4[], D_80082F04[], D_80082F14[], D_80082F24[];
extern char D_80082F34[], D_80082F44[], D_80082F54[], D_80086520[];

void func_80008FC8();
void func_800520DC();
void func_8001A88C();
void func_80024AB4();
void func_80024CF4();

extern Anim_C D_80092E50[];
extern s32 D_801DD418[][4];
extern Item_C D_801DDE90[];
extern Pane_C *D_801E1790[];
extern s32 D_801ECDF4;
extern Rect_C D_801BE128;

#define LOAD(str, n) func_80024AB4(str, arg0, arg1, n, &ptrs[n], &rects[n])
#define PAGE(str, n) \
    LOAD(str, n); \
    D_80092E50[D_801E1790[n]->idx].w = rects[n].h; \
    D_80092E50[D_801E1790[n]->idx].h = rects[n].y

void func_80024E68(s32 arg0, s32 arg1) {
    char *ptrs[128];
    Rect_C rects[128];
    s32 ids[32];
    s32 i;
    s32 j;
    char *name;

    func_800520DC();
    func_80008FC8(D_80092E50, 0, 0x6270);
    for (i = 0; i < 128; i++) {
        D_801E1790[i] = 0;
        for (j = 3; j >= 0; j--) {
            D_801DD418[i][j] = 0;
        }
        ptrs[i] = D_80086520;
        rects[i].x = rects[i].w = 0;
        rects[i].y = rects[i].h = 500;
    }

    if (D_801ECDF4 == 2 || D_801ECDF4 == 3) {
        LOAD(D_80082C08, 0);
    } else if (D_801ECDF4 == 4 || D_801ECDF4 == 5) {
        LOAD(D_80082C34, 0);
    } else if (D_801ECDF4 != 6 && D_801ECDF4 != 0xA && D_801ECDF4 != 0xB && D_801ECDF4 != 0xE) {
        LOAD(D_80082C18, 0);
    } else if (D_801ECDF4 != 4 && D_801ECDF4 != 5) {
        LOAD(D_80082C24, 0);
    } else {
        LOAD(D_80082C34, 0);
    }
    D_801E1790[0]->a = 0;

    name = (char *) D_801DDE90;
    i = 0;
    while (i < 64) {
        switch (((Item_C *) name)->type) {
            case 1: LOAD(D_80082C44, 1); break;
            case 2: LOAD(D_80082C50, 2); break;
            case 3: LOAD(D_80082C5C, 3); break;
            case 4: LOAD(D_80082C68, 4); break;
            case 5: LOAD(D_80082C74, 5); break;
            case 6: LOAD(D_80082C80, 6); break;
            case 7: LOAD(D_80082C8C, 7); break;
            case 8: LOAD(D_80082C98, 8); break;
            case 9: LOAD(D_80082CA4, 9); break;
            case 10: LOAD(D_80082CB4, 10); break;
            case 11: func_80024CF4(D_80082CC0, arg0, arg1, 11, &ptrs[11], &rects[11]); break;
            case 12: LOAD(D_80082CCC, 12); break;
            case 13: LOAD(D_80082CD8, 13); break;
            case 14: LOAD(D_80082CE4, 14); break;
            case 15: LOAD(D_80082CF0, 15); break;
            case 16: LOAD(D_80082D00, 16); break;
            case 17: LOAD(D_80082D10, 17); break;
            case 18: LOAD(D_80082D20, 18); break;
            case 19: LOAD(D_80082D30, 19); break;
            case 20: LOAD(D_80082D40, 20); break;
            case 21: LOAD(D_80082D50, 21); break;
            case 22: LOAD(D_80082D60, 22); break;
            case 23: LOAD(D_80082D70, 23); break;
            case 24: LOAD(D_80082D7C, 24); break;
            case 25: LOAD(D_80082D88, 25); break;
            case 26: LOAD(D_80082D98, 26); break;
            case 27: LOAD(D_80082DA8, 27); break;
            case 28: LOAD(D_80082DB8, 28); break;
            case 29: LOAD(D_80082DC4, 29); break;
            case 30: LOAD(D_80082DD0, 30); break;
            case 31: LOAD(D_80082DE0, 31); break;
            case 32: LOAD(D_80082DF0, 32); break;
            case 33: LOAD(D_80082E00, 33); break;
            case 34: LOAD(D_80082E0C, 34); break;
            case 35: LOAD(D_80082E1C, 35); break;
            case 36: LOAD(D_80082E2C, 36); break;
            case 37: LOAD(D_80082E38, 37); break;
            case 38: LOAD(D_80082E48, 38); break;
            case 39: LOAD(D_80082E54, 39); break;
            case 40: LOAD(D_80082E64, 40); break;
            case 41: LOAD(D_80082E74, 41); break;
        }
        i++;
        name += sizeof(Item_C);
    }

    func_8001A88C(ids);
    for (i = 0; ids[i] >= 0; i++) {
        switch (ids[i]) {
            case 1: PAGE(D_80082E84, 104); break;
            case 2: PAGE(D_80082E94, 105); break;
            case 3: PAGE(D_80082EA4, 106); break;
            case 4: PAGE(D_80082EB4, 107); break;
            case 5: PAGE(D_80082EC4, 108); break;
            case 6: PAGE(D_80082ED4, 109); break;
            case 7: PAGE(D_80082EE4, 110); break;
            case 8: PAGE(D_80082EF4, 111); break;
            case 9: PAGE(D_80082F04, 112); break;
            case 10: PAGE(D_80082F14, 113); break;
            case 11: PAGE(D_80082F24, 114); break;
            case 12: PAGE(D_80082F34, 115); break;
            case 13: PAGE(D_80082F44, 116); break;
            case 14: PAGE(D_80082F54, 117); break;
        }
    }

    D_801BE128 = rects[0];
    for (i = 0; i < 64; i++) {
        if (D_801DDE90[i].type > 0) {
            D_801DDE90[i].ptr = ptrs[D_801DDE90[i].type];
            D_801DDE90[i].rect.x = rects[D_801DDE90[i].type].x;
            D_801DDE90[i].rect.y = rects[D_801DDE90[i].type].y;
            D_801DDE90[i].rect.w = rects[D_801DDE90[i].type].w;
            D_801DDE90[i].rect.h = rects[D_801DDE90[i].type].h;
        }
    }
}

