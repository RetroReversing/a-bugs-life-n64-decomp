#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxW;
typedef union { GfxW words; long long force_structure_alignment; } Gfx;

typedef struct {
    s32 next;
    s32 state;
    s32 flags;
    u32 framebuffer;
    u32 type;
    u32 tflags;
    void *ucode_boot;
    u32 ucode_boot_size;
    void *ucode;
    u32 ucode_size;
    void *ucode_data;
    u32 ucode_data_size;
    void *dram_stack;
    u32 dram_stack_size;
    u32 output_buff;
    u32 output_buff_size;
    u8 *data_ptr;
    u32 data_size;
    u32 yield_data_ptr;
    u32 yield_data_size;
    void *msgQ;
    void *msg;
    u32 pad58[2];
    u64 totalTime;
} ScTask;

typedef struct {
    s32 pad0;
    s32 *m4;
    s32 pad8;
    s32 *mC;
} Unk801DDC44;

typedef struct { u8 pad[0x20]; } Msg20;

void appendClearScreenDl(void);
void buildViewSetupDl(void);
void appendDefaultCombineDl(void);
void drawFrameLayers(void *);
void buildEulerMatrix(s32, s32, s32, s32);
void updateAnimatedSpriteFrames(void);
void drawScreenFade(void);
void appendBackdropStripDl(s32, s32);
void osWritebackDCacheAll(void);
void osInvalICache(u32, s32);
s32 osSendMesg(s32, void *, s32);

extern u8 D_8006A880[];
extern u8 D_8006A950[];
extern u8 D_8006CBC0[];
extern s32 frameCounter;
extern s32 D_800841A0;
extern u8 D_80084200[];
extern s32 D_800842D8;
extern u8 D_8008BEC0[];
extern s32 D_80091DF0;
extern s32 D_80091DF4;
extern s32 gFrameQuadCount;
extern Msg20 D_80092740[];
extern s16 gLastTexturePage;
extern u8 *gGfxReserveEnd;
extern s32 gViewMtxTable;
extern void *D_80099308;
extern s32 D_80099328;
extern s32 D_800996B0;
extern s32 D_8009B6E0;
extern s32 D_8009B7F8;
extern s32 gVtxCursor;
extern s32 D_8009B818;
extern s32 gSpriteParticleCount;
extern s32 D_8009BFF8;
extern Gfx *gfxDlCursor;
extern s32 D_801BEB54;
extern s32 D_801C1BB4;
extern u8 D_801C1BC0[];
extern u8 *D_801C1BDC;
extern u8 *D_801C22E0;
extern u8 *D_801C2360;
extern ScTask *curGfxTask;
extern u8 playerPos[];
extern Unk801DDC44 *gTexTable;
extern s32 D_801E1A48;
extern s16 D_801E1E58;
extern s16 D_801E1E5A;
extern s16 D_801E1E5C;
extern s32 D_801EA274;
extern void *gProjOut;
extern ScTask D_801EB4C8[];
extern u8 D_801EB8E0[];
extern s32 D_801EB9A0;
extern s32 D_801ECDC0;
extern s32 D_801ECDD0;
extern s32 gameState;
extern struct { u8 pad0[0x3B8]; s32 m3B8; } runMenuSequence;
extern struct { u8 pad0[0x110]; s32 m110; } drawLetterGrid;

#define GCMD(a, b) { Gfx *_g = gfxDlCursor++; _g->words.w0 = (a); _g->words.w1 = (b); }

/* Builds this frame's display list and RSP task, sends the task to the graphics
 * thread, then flips the double-buffer index. */
void submitFrameDisplayList(void) {
    char buf[0xC0];
    ScTask *task;
    s32 count;
    s32 used;
    s32 frame;

    if (frameCounter >= 2) {
        gSpriteParticleCount = 0;
        return;
    }
    {
    s32 *dst;
    if (gameState == 3) {
        dst = gTexTable->mC;
        dst[0] = dst[runMenuSequence.m3B8 / 8 + 1];
    }
    if (gameState == 0x10) {
        s32 *src;
        dst = gTexTable->m4;
        src = gTexTable->mC;
        *(dst + 12) = *(src + drawLetterGrid.m110 / 8 + 1);
    }
    }
    gLastTexturePage = -1;
    gFrameQuadCount = 0;
    D_801EA274 = 0;
    gProjOut = D_801EB8E0;
    D_801BEB54 = 0;
    D_8009BFF8 = 0;
    updateAnimatedSpriteFrames();
    buildEulerMatrix(D_801E1E58 + 0x800, D_801E1E5A, D_801E1E5C, (s32)&((long long (*)[8])gViewMtxTable)[D_800841A0 + 4]);
    {
        u8 *dl = D_800841A0 == 0 ? D_801C22E0 : D_801C1BDC;
        D_801C2360 = dl;
        gfxDlCursor = (Gfx *)dl;
        gGfxReserveEnd = dl + 0x20000;
    }
    gVtxCursor = D_800841A0 != 0 ? D_80091DF0 : D_80091DF4;
    D_8009B6E0 = D_800841A0 != 0 ? gViewMtxTable + 0x180 : gViewMtxTable + 0x9F00;
    GCMD(0xBC000006, 0);
    GCMD(0xBC000806, (u32)D_801C2360 - 0x80000000);
    GCMD(0x03800010, (u32)D_80084200);
    if (D_800842D8 != 0) {
        appendClearScreenDl();
        D_800842D8 = 0;
    }
    buildViewSetupDl();
    GCMD(0x01030040, (u32)(gViewMtxTable + (D_800841A0 << 6)) - 0x80000000);
    appendBackdropStripDl(0, 0);
    appendDefaultCombineDl();
    D_801BEB54 = 0;
    D_8009BFF8 = 0;
    GCMD(0x01030040, (u32)(gViewMtxTable + (D_800841A0 << 6)) - 0x80000000);
    GCMD(0x01010040, (u32)&((long long (*)[8])gViewMtxTable)[D_800841A0 + 4] - 0x80000000);
    drawFrameLayers(playerPos);
    drawScreenFade();
    GCMD(0xE9000000, 0);
    GCMD(0xB8000000, 0);
    if (D_801EB9A0 > 100000) {
        D_801EB9A0 = 0;
    }
    D_80099328 = (u8 *)gfxDlCursor - D_801C2360;
    {
        u8 *base = gGfxReserveEnd - 0x20000;
        D_80099328 += D_801C2360 - base;
    }
    if (D_801EB9A0 < D_80099328) {
        D_801EB9A0 = D_80099328;
    }
    if (D_800841A0 != 0) {
        count = (gVtxCursor - D_80091DF0) / 16;
    } else {
        count = (gVtxCursor - D_80091DF4) / 16;
    }
    D_800996B0 = count;
    if (D_801ECDD0 > 12000) {
        D_801ECDD0 = 0;
    }
    if (D_801ECDD0 < D_800996B0) {
        D_801ECDD0 = D_800996B0;
    }
    if (D_800841A0 != 0) {
        used = D_8009B6E0 - 0x180;
        used -= gViewMtxTable;
    } else {
        s32 end = D_8009B6E0 - 0x9F00;
        used = end - gViewMtxTable;
    }
    D_801C1BB4 = used;
    D_801C1BB4 /= 64;
    if (D_8009B7F8 < D_801C1BB4) {
        D_8009B7F8 = D_801C1BB4;
    }
    osWritebackDCacheAll();
    osInvalICache(0x80000000, 0x400000);
    D_8009B818 = D_801E1A48;
    frameCounter++;
    frame = D_800841A0;
    task = &D_801EB4C8[0];
    if (frame == 0) {
        task = &D_801EB4C8[1];
    }
    curGfxTask = task;
    task->type = 1;
    task->tflags = 0;
    task->ucode_boot = D_8006A880;
    task->ucode_boot_size = D_8006A950 - D_8006A880;
    task->ucode = D_8006CBC0;
    task->ucode_data = D_8008BEC0;
    task->ucode_size = 0x1000;
    task->ucode_data_size = 0x800;
    task->dram_stack = D_80099308;
    task->dram_stack_size = 0x400;
    task->output_buff = 0x802F1800;
    task->output_buff_size = 0x802F2800;
    task->data_ptr = D_801C2360;
    task->data_size = (u8 *)gfxDlCursor - D_801C2360;
    task->yield_data_ptr = 0x803FF000;
    task->yield_data_size = 0xC00;
    task->next = 0;
    task->flags = 0x63;
    task->msgQ = D_801C1BC0;
    {
        Msg20 *msg = &D_80092740[0];
        if (frame == 0) {
            msg = &D_80092740[1];
        }
        task->msg = msg;
    }
    {
        u32 fb = 0x802A6800;
        if (frame != 0) {
            fb = 0x80281000;
        }
        task->framebuffer = fb;
    }
    task->totalTime = 0;
    osSendMesg(D_801ECDC0, task, 1);
    D_800841A0 ^= 1;
}
