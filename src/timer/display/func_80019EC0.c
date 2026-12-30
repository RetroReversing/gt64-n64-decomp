#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct MenuStatusRow { char text[16]; } MenuStatusRow;
typedef struct MenuStatusOwner { u8 pad00[0x1C]; u32 blink; u8 pad20[0x12C]; MenuStatusRow *rows; } MenuStatusOwner;
extern MenuStatusOwner *gEventTimer;
void queueTextDraw(const char *, s32, s32, u16, s16);
/* Draws the three event menu rows from the top down, blinking the selected row's colour every 16 frames. */ void func_80019EC0(s16 selectedRow) {
    s32 rowY = 0x28;
    s32 rowIndex;
    MenuStatusRow *text;
    text = gEventTimer->rows;
    for (rowIndex = 0; rowIndex < 3; rowIndex++) {
        if (selectedRow == rowIndex) {
            s32 color;
            gEventTimer->blink += 1;
            if (gEventTimer->blink & 0x10) {
                color = 6;
            } else {
                color = 0;
            }
            queueTextDraw(text[rowIndex].text, 0x18, rowY, 0, color);
        } else {
            queueTextDraw(text[rowIndex].text, 0x18, rowY, 0, 0);
        }
        rowY += 8;
    }
}

