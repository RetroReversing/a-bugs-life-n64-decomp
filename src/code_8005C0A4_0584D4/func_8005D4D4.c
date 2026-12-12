#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    s32 a, b, c;
    s16 w, h;
    u8 data[1];
} Tex8005D4D4;

void func_8005D3BC(u8 *data, s32 a, s32 b, s32 c, s32 w, s32 h, s32 mode);
extern Tex8005D4D4 *D_801DD418[][4];

void func_8005D4D4(s32 arg0, s32 arg1, s32 arg2) {
    Tex8005D4D4 *tex = D_801DD418[arg0][arg1];

    if (tex != 0) {
        s32 w = tex->w;
        s32 h = tex->h;
        s32 a = tex->a;
        s32 b = tex->b;
        s32 c = tex->c;

        func_8005D3BC(&tex->data[arg2 * w * h / 2], a, b, c, w, h, 7);
    }
}

