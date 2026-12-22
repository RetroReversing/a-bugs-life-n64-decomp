#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { u8 pad0[2]; u8 w; u8 h; s16 tex; u8 pad6[2]; u8 uv[1][2]; } Sprite;
typedef struct { u16 w; u16 h; u8 data[1]; } Image;

void uploadTextureBlock(u32, s32, s32, s32, s32, s32, s32);
extern Image *spriteImages[];
extern Sprite *spriteInfoTable[];
extern u32 **gTexTable;
extern s32 gameState;

/* Selects frame `frame` of sprite `id`: copies the frame's UV pair for animated sprites, or uploads the frame's texture (and, for id 0x32 on level 0x11, shifts a row of the texture block) for the others. */ void setSpriteFrame(s16 id, s16 variant, s16 frame) {
    u8 *frameUv;
    Sprite *info;
    Image *image;
    Image *imageCopy;
    u32 *texEntry;
    u32 texAddr;
    u32 texFmt;
    u16 *texPixels;
    s32 i;

    i = (frame + 1) * 2;
    info = spriteInfoTable[id];
    if (info->tex > 100) {
        frameUv = (u8 *)info + i + 8;
        info->uv[0][0] = frameUv[0];
        info->uv[0][1] = frameUv[1];
    } else {
        if (id == 0x32 && gameState == 0x11) {
            texAddr = (u32) gTexTable[info->tex];
            texEntry = (u32 *) texAddr;
            texAddr = ((volatile u32 *) texEntry)[frame + 1];
            texFmt = ((volatile u32 *) texEntry)[frame + 1];
            uploadTextureBlock(texAddr & ~0x3F, info->tex, 0x40, 0, 0x40, 0x40, texFmt & 0x3F);
            texPixels = (u16 *)gTexTable[info->tex];
            texPixels += 32;
            for (i = 0; i < 16; i++) {
                texPixels[16 + i] = texPixels[16 + frame * 16 + i];
            }
        }
        image = spriteImages[id];
        if (image != 0) {
            imageCopy = image;
            image = NULL;
            uploadTextureBlock((u32)(imageCopy->data + imageCopy->w * imageCopy->h / 4 * frame * 2), info->tex, ((u8 *)(variant * 2 + (s32)info))[8],
                          ((u8 *)(variant * 2 + (s32)info))[9], (info->w + 3) & 0xFFFC, info->h, 7);
        }
    }
}

