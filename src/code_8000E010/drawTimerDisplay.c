#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern void drawHudGlyph(int, int, int, int);

/* Draws value at x,y. asClock 0: plain decimal digits. Otherwise M:SS.t, value in tenths of a second. */
void drawTimerDisplay(int value, int x, int y, int asClock) {
    int place, digit, units;
    if (asClock == 0) {
        place = 1000000;
        while (value < place && place >= 2) {
            place /= 10;
        }
        do {
            digit = value / place;
            drawHudGlyph(x, y, 30, digit);
            value -= digit * place;
            place /= 10;
            x += 12;
        } while (place > 0);
    } else {
        digit = value / 600;
        drawHudGlyph(x, y, 30, digit);
        x += 12;
        place = value / 60;
        place -= digit * 10;
        drawHudGlyph(x, y, 30, place);
        x += 10;
        drawHudGlyph(x, y, 30, 11);
        x += 10;
        units = value / 10 - digit * 60 - place * 6;
        drawHudGlyph(x, y, 30, units);
        digit = digit * 600 + place * 60 + units * 10;
        drawHudGlyph(x + 12, y, 30, value - digit);
    }
}
