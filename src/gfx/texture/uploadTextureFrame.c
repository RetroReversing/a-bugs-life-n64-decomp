#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct TextureBlock {
    s32 a, b, c;
    s16 w, h;
    u8 data[1];
} TextureBlock;

void uploadTextureBlock(u8 *data, s32 a, s32 b, s32 c, s32 w, s32 h, s32 mode);
extern TextureBlock *textureBuckets[][4];

/* Uploads one frame of texture bucket [bucket][slot] to the RDP; each frame is w*h/2 bytes (4 bits per texel). */
void uploadTextureFrame(s32 bucket, s32 slot, s32 frame) {
    TextureBlock *tex = textureBuckets[bucket][slot];

    if (tex != 0) {
        s32 w = tex->w;
        s32 h = tex->h;
        s32 a = tex->a;
        s32 b = tex->b;
        s32 c = tex->c;

        uploadTextureBlock(&tex->data[frame * w * h / 2], a, b, c, w, h, 7);
    }
}
