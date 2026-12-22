#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
extern u32 **gTexTable;

/* Copies a rectangle of 16-bit pixels into the 64x64 block of the texture that contains (texX, texY), but only when that block uses format 7. */ void uploadTextureBlock(u8 *pixels, s32 textureIndex, s32 texX, s32 texY, s32 width, s32 height) {
    s32 blockIndex = (texY & 0xC0) / 16 + (texX & 0xC0) / 64;
    u32 *blockTable;
    u32 blockAddr;
    s32 blockFormat;
    s32 row, col;

    blockAddr = (u32) gTexTable[textureIndex];
    blockTable = (u32 *) blockAddr;
    blockAddr = ((volatile u32 *) blockTable)[blockIndex] & ~0x3F;
    blockFormat = ((volatile u32 *) blockTable)[blockIndex] & 0x3F;
    if (blockFormat == 7) {
        texX &= 0x3F;
        texY &= 0x3F;
        for (row = 0; row < height; row++) {
            for (col = 0; col < width / 4; col++) {
                u16 c = (pixels[row * width / 2 + col * 2] << 8) | pixels[row * width / 2 + col * 2 + 1];
                ((u16 *) blockAddr)[(row + texY) * 16 + col + texX / 4] = c;
            }
        }
    }
}

