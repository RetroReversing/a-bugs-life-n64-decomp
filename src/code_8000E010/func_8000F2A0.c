#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxW;
typedef union { GfxW words; long long force_structure_alignment; } Gfx;

typedef struct {
    s32 next;
    s32 state;
    s32 flags;
    u32 framebuffer;
    s32 type;
    s32 tflags;
    u8 *ucode_boot;
    s32 ucode_boot_size;
    u8 *ucode;
    s32 ucode_size;
    u8 *ucode_data;
    s32 ucode_data_size;
    s32 dram_stack;
    s32 dram_stack_size;
    u32 output_buff;
    u32 output_buff_size;
    Gfx *data_ptr;
    s32 data_size;
    u32 yield_data_ptr;
    s32 yield_data_size;
    void *msgQ;
    void *msg;
    s32 pad58[2];
    long long startTime;
} ScTask;

void func_80012488(void);
void func_8000AB90(void);
void func_8000B8E4(void);
void func_8000ACD4(void);
void func_8000B4FC(void);
void func_80060384(void *, s32, s32, u32, s32);
void func_8005F2C8(void);
void func_8003C1C0(void);
void func_80060DE4(void);
void osWritebackDCacheAll(void);
void osInvalICache(void *, s32);
s32 osSendMesg(void *, void *, s32);

extern u8 D_1EA280[];
extern u8 D_1EA598[];
extern u8 D_8006A880[];
extern u8 D_8006A950[];
extern u8 D_8006CBC0[];
extern s32 D_8008419C;
extern s32 D_800841A0;
extern u8 D_80084200[];
extern u8 D_8008BEC0[];
extern u8 *D_80091DF0;
extern u8 *D_80091DF4;
extern u8 D_80092740[][0x20];
extern s32 D_80092E4C;
extern u8 *D_80099160;
extern s32 D_80099308;
extern s32 D_80099328;
extern s32 D_800996B0;
extern u8 *D_8009B6E0;
extern u8 *D_8009B804;
extern s32 D_8009B818;
extern s32 D_8009BBD4;
extern Gfx *D_801BE558;
extern s32 D_801BEB54;
extern u8 D_801C1BC0[];
extern Gfx *D_801C1BDC;
extern Gfx *D_801C22E0;
extern Gfx *D_801C2360;
extern ScTask *D_801C5744;
extern s32 D_801DDC48;
extern u16 *D_801DDC88[];
extern u16 *D_801E0424;
extern s16 D_801E1A44;
extern s32 D_801E1A48;
extern ScTask D_801EB4C8[];
extern s32 D_801EB9A0;
extern void (*D_801ECDB0)(void);
extern void *D_801ECDC0;
extern s32 D_801ECDD0;
extern s32 D_801ECDF4;

#define GCMD(a, b) { Gfx *_g = D_801BE558++; _g->words.w0 = (a); _g->words.w1 = (u32)(b); }

void func_8000F2A0(void) {
    u8 *vtx;
    Gfx *dl;
    s32 size;
    s32 diff;
    ScTask *t;

    if (D_8008419C >= 2) {
        D_8009BBD4 = 0;
        return;
    }
    if (D_800841A0 == 0) {
        dl = D_801C22E0;
    } else {
        dl = D_801C1BDC;
    }
    D_801C2360 = dl;
    D_801BE558 = dl;
    D_8009B804 = (D_800841A0 == 0) ? D_80091DF0 + 0x4000 : D_80091DF0;
    D_8009B6E0 = D_800841A0 ? D_80099160 + 0x180 : D_80099160 + 0x9F00;
    func_80012488();
    GCMD(0xBC000006, 0);
    GCMD(0xBC000806, (u32)D_801C2360 - 0x80000000);
    GCMD(0x03800010, D_80084200);
    func_8000AB90();
    func_8000B8E4();
    func_8000ACD4();
    GCMD(0xBB000001, 0x80008000);
    func_8000B4FC();
    GCMD(0x01030040, (u32)(D_80099160 + (D_800841A0 << 6)) - 0x80000000);
    if (D_80092E4C & 2) {
        GCMD(0x01010040, D_1EA280);
    }
    GCMD(0x01020040, D_1EA598);
    GCMD(0xBA001402, 0x100000);
    GCMD(0xB900031D, 0x0F0A7038);
    GCMD(0xFC127E0F, 0xFFFFF238);
    GCMD(0xEC000000, 0x80);
    GCMD(0xBA000C02, 0x2000);
    GCMD(0xE7000000, 0);
    if (D_801DDC48 != -1) {
        if (D_801DDC48 == -2) {
            u8 *base = D_80091DF0;
            u16 *p = (u16 *)(base + 0x8000);
            s32 x = p[0];
            s32 y = *(u16 *)(base + 0x8002);
            D_801E0424 = p;
            func_80060384(p, x, y, 0xAAAAAAFF, -1);
        } else if (D_801ECDF4 == 0) {
            D_801E0424 = D_801DDC88[D_801DDC48];
            func_80060384(D_801DDC88[D_801DDC48], D_801E1A44, 0, 0x808080FF, -1);
            func_80060384(D_801DDC88[D_801DDC48], D_801E1A44 - 0x140, 0, 0x808080FF, -1);
        } else {
            u16 *q = D_801DDC88[D_801DDC48];
            s32 x = q[0];
            s32 y = q[1];
            D_801E0424 = q;
            func_80060384(D_801DDC88[D_801DDC48], x, y, 0xAAAAAAFF, -1);
        }
    }
    D_801BEB54 = -1;
    GCMD(0xBA000C02, 0);
    D_801ECDB0();
    func_8005F2C8();
    func_8003C1C0();
    func_80060DE4();
    GCMD(0xE9000000, 0);
    GCMD(0xB8000000, 0);
    size = (s32)D_801BE558 - (s32)D_801C2360;
    D_80099328 = size;
    if (D_801EB9A0 < size) {
        D_801EB9A0 = size;
    }
    D_800996B0 = ((D_800841A0 != 0) ? (s32)D_8009B804 - (s32)D_80091DF0 : (s32)D_8009B804 - (s32)D_80091DF4) / 16;
    if (D_801ECDD0 < D_800996B0) {
        D_801ECDD0 = D_800996B0;
    }
    osWritebackDCacheAll();
    osInvalICache((void *)0x80000000, 0x400000);
    D_8009B818 = D_801E1A48;
    D_8008419C++;
    t = &D_801EB4C8[0];
    if (D_800841A0 == 0) {
        t = &D_801EB4C8[1];
    }
    D_801C5744 = t;
    t->type = 1;
    t->tflags = 0;
    t->ucode_boot = D_8006A880;
    t->ucode_boot_size = (s32)D_8006A950 - (s32)D_8006A880;
    t->ucode = D_8006CBC0;
    t->ucode_data = D_8008BEC0;
    t->ucode_size = 0x1000;
    t->ucode_data_size = 0x800;
    t->dram_stack = D_80099308;
    t->dram_stack_size = 0x400;
    t->output_buff = 0x802F1800;
    t->output_buff_size = 0x802F2800;
    t->data_ptr = D_801C2360;
    t->data_size = (s32)D_801BE558 - (s32)D_801C2360;
    t->yield_data_ptr = 0x803FF000;
    t->yield_data_size = 0xC00;
    t->next = 0;
    t->flags = 0x63;
    t->msgQ = D_801C1BC0;
    {
        u8 *m = D_80092740[0];
        if (D_800841A0 == 0) {
            m = D_80092740[1];
        }
        t->msg = m;
    }
    t->framebuffer = D_800841A0 ? 0x80281000 : 0x802A6800;
    t->startTime = 0;
    osSendMesg(D_801ECDC0, t, 1);
    D_800841A0 ^= 1;
}

