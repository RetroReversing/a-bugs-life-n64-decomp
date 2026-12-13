#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct {
    u8 map[0x340];
    u8 glyphs[1][64];
} Font;
typedef struct {
    u8 *screen;
    Font *font;
} TextGfx;
extern TextGfx D_801DDC8C;
extern s32 D_801E001C;

/* Draws the 26 letter cells of the hi-score entry grid into the screen buffer, one 8x8 glyph per cell, with the cell on the current row drawn in a highlight colour. */ void func_80000C90_raw_slot_20(void) {
    s32 i, j, x, y;
    u8 *glyphs = (u8 *)D_801DDC8C.font;
    u8 *map = glyphs;
    glyphs += 0x340;

    for (i = 0; i < 0x1A; i++) {
        u8 letterColor = (i != D_801E001C + 2) ? 0xF : 4;
        s32 row = i / 4;
        s32 py = (i & 3) * 8;
        for (j = 0; j < 0x20; j++) {
            s32 col = j / 8;
            u8 *dst = D_801DDC8C.screen;
            s32 px;
            u8 *src;
            dst += 0x208;
            dst += (row << 13) + (col << 11);
            px = (j & 7) * 8;
            src = glyphs + (map[(py / 8) * 32 + (row * 128 + col * 8) + px / 8] << 6);

            for (y = 0; y < 8; y++) {
                for (x = 0; x < 8; x++) {
                    if (*src++ != 0) {
                        dst[((py + y) << 6) + px + x] = letterColor;
                    } else {
                        dst[((py + y) << 6) + px + x] = 0;
                    }
                }
            }
        }
    }
}

