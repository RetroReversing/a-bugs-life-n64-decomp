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

void clearAudioTables(void);
void appendClearScreenDl(void);
void setDefaultRdpState(void);
void buildViewSetupDl(void);
void appendDefaultCombineDl(void);
void drawHudImage(void *, s32, s32, u32, s32);
void func_8005F2C8(void);
void drawSpriteParticles(void);
void drawScreenFade(void);
void osWritebackDCacheAll(void);
void osInvalICache(void *, s32);
s32 osSendMesg(void *, void *, s32);

extern u8 D_1EA280[];
extern u8 D_1EA598[];
extern u8 D_8006A880[];
extern u8 D_8006A950[];
extern u8 D_8006CBC0[];
extern s32 frameCounter;
extern s32 frameBufferIndex;
extern u8 D_80084200[];
extern u8 D_8008BEC0[];
extern u8 *D_80091DF0;
extern u8 *D_80091DF4;
extern u8 D_80092740[][0x20];
extern s32 D_80092E4C;
extern u8 *gViewMtxTable;
extern s32 D_80099308;
extern s32 D_80099328;
extern s32 D_800996B0;
extern u8 *D_8009B6E0;
extern u8 *gVtxCursor;
extern s32 D_8009B818;
extern s32 gSpriteParticleCount;
extern Gfx *gfxDlCursor;
extern s32 D_801BEB54;
extern u8 D_801C1BC0[];
extern Gfx *D_801C1BDC;
extern Gfx *D_801C22E0;
extern Gfx *D_801C2360;
extern ScTask *curGfxTask;
extern s32 waitTimer;
extern u16 *gHudImages[];
extern u16 *gMenuHudImage;
extern s16 D_801E1A44;
extern s32 D_801E1A48;
extern ScTask D_801EB4C8[];
extern s32 D_801EB9A0;
extern void (*D_801ECDB0)(void);
extern void *D_801ECDC0;
extern s32 D_801ECDD0;
extern s32 gameState;

#define GCMD(a, b) { Gfx *_g = gfxDlCursor++; _g->words.w0 = (a); _g->words.w1 = (u32)(b); }

/* Builds the display list for the current frame, then hands the graphics task to the RSP thread and flips the frame buffer. */ void buildAndSendFrameTask(void) {
    u8 *vtx;
    Gfx *dl;
    s32 size;
    s32 diff;
    ScTask *t;

    if (frameCounter >= 2) {
        gSpriteParticleCount = 0;
        return;
    }
    if (frameBufferIndex == 0) {
        dl = D_801C22E0;
    } else {
        dl = D_801C1BDC;
    }
    D_801C2360 = dl;
    gfxDlCursor = dl;
    gVtxCursor = (frameBufferIndex == 0) ? D_80091DF0 + 0x4000 : D_80091DF0;
    D_8009B6E0 = frameBufferIndex ? gViewMtxTable + 0x180 : gViewMtxTable + 0x9F00;
    clearAudioTables();
    GCMD(0xBC000006, 0);
    GCMD(0xBC000806, (u32)D_801C2360 - 0x80000000);
    GCMD(0x03800010, D_80084200);
    appendClearScreenDl();
    setDefaultRdpState();
    buildViewSetupDl();
    GCMD(0xBB000001, 0x80008000);
    appendDefaultCombineDl();
    GCMD(0x01030040, (u32)(gViewMtxTable + (frameBufferIndex << 6)) - 0x80000000);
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
    if (waitTimer != -1) {
        if (waitTimer == -2) {
            u8 *base = D_80091DF0;
            u16 *p = (u16 *)(base + 0x8000);
            s32 x = p[0];
            s32 y = *(u16 *)(base + 0x8002);
            gMenuHudImage = p;
            drawHudImage(p, x, y, 0xAAAAAAFF, -1);
        } else if (gameState == 0) {
            gMenuHudImage = gHudImages[waitTimer];
            drawHudImage(gHudImages[waitTimer], D_801E1A44, 0, 0x808080FF, -1);
            drawHudImage(gHudImages[waitTimer], D_801E1A44 - 0x140, 0, 0x808080FF, -1);
        } else {
            u16 *q = gHudImages[waitTimer];
            s32 x = q[0];
            s32 y = q[1];
            gMenuHudImage = q;
            drawHudImage(gHudImages[waitTimer], x, y, 0xAAAAAAFF, -1);
        }
    }
    D_801BEB54 = -1;
    GCMD(0xBA000C02, 0);
    D_801ECDB0();
    func_8005F2C8();
    drawSpriteParticles();
    drawScreenFade();
    GCMD(0xE9000000, 0);
    GCMD(0xB8000000, 0);
    size = (s32)gfxDlCursor - (s32)D_801C2360;
    D_80099328 = size;
    if (D_801EB9A0 < size) {
        D_801EB9A0 = size;
    }
    D_800996B0 = ((frameBufferIndex != 0) ? (s32)gVtxCursor - (s32)D_80091DF0 : (s32)gVtxCursor - (s32)D_80091DF4) / 16;
    if (D_801ECDD0 < D_800996B0) {
        D_801ECDD0 = D_800996B0;
    }
    osWritebackDCacheAll();
    osInvalICache((void *)0x80000000, 0x400000);
    D_8009B818 = D_801E1A48;
    frameCounter++;
    t = &D_801EB4C8[0];
    if (frameBufferIndex == 0) {
        t = &D_801EB4C8[1];
    }
    curGfxTask = t;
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
    t->data_size = (s32)gfxDlCursor - (s32)D_801C2360;
    t->yield_data_ptr = 0x803FF000;
    t->yield_data_size = 0xC00;
    t->next = 0;
    t->flags = 0x63;
    t->msgQ = D_801C1BC0;
    {
        u8 *m = D_80092740[0];
        if (frameBufferIndex == 0) {
            m = D_80092740[1];
        }
        t->msg = m;
    }
    t->framebuffer = frameBufferIndex ? 0x80281000 : 0x802A6800;
    t->startTime = 0;
    osSendMesg(D_801ECDC0, t, 1);
    frameBufferIndex ^= 1;
}

