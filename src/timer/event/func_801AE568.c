#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x120]; s16 cursor; s16 count; void **names; } S800DB5D0;
extern S800DB5D0 *gEventTimer;
extern s16 eventMenuCursors[];
void queueGlyphDraw(void *, s32, s32, s32, s32, s32);

/* Draws the event menu's label rows from the bottom up, highlighting the row under the cursor. */
void func_801AE568(void) {
    s32 index;
    s32 y = 0xA8;
    void **labels = gEventTimer->names;

    for (index = 0; index <= gEventTimer->count; index++, y -= 20) {
        if (eventMenuCursors[gEventTimer->cursor] == (&gEventTimer)[0]->count - index) {
            queueGlyphDraw(labels[index], 0x48, y, 4, 1, 0xFF);
        } else {
            queueGlyphDraw(labels[index], 0x48, y, 4, 9, 0x60);
        }
    }
}
