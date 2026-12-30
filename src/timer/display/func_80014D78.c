#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((u8 *)(expr) + (offset)))

void queueTextDraw(s8 *, s32, s32, s16, s16);
extern void *gEventTimer;

/* Draws up to five lap-time text rows, starting at the given row of the lap list and stacking them downward from the panel's top edge. */
void func_80014D78(s16 firstRow) {
    s32 rowsToDraw;
    s8 *rowText;
    s32 rowY;

    rowText = M2C_FIELD(gEventTimer, s8 **, 0x14C);
    rowY = 0x28;
    if (firstRow >= 5) {
        rowsToDraw = 4;
        firstRow -= 4;
    } else {
        rowsToDraw = firstRow;
        firstRow = 0;
    }
    if (rowsToDraw > 0) {
        do {
            queueTextDraw(((firstRow & 0x1F) * 0x10) + rowText, 0x18, (s32) (M2C_FIELD(gEventTimer, f32 *, 0x12C) + (f32) rowY), 0, 0);
            rowsToDraw -= 1;
            firstRow += 1;
            rowY += 8;
        } while (rowsToDraw > 0);
    }
}
