/* its saved C fitted to the target by autopilot */
typedef struct { u8 pad0[0x120]; s16 cursor; s16 count; void **names; } S800DB5D0;
extern S800DB5D0 *gEventTimer;
extern s16 eventMenuCursors[];
void queueGlyphDraw(void *, s32, s32, s32, s32, s32);

void drawEventMenu(void) {
    s32 i;
    s32 y = 0xA8;
    void **names = gEventTimer->names;

    for (i = 0; i <= gEventTimer->count; i++, y -= 20) {
        if (eventMenuCursors[gEventTimer->cursor] == (&gEventTimer)[0]->count - i) {
            queueGlyphDraw(names[i], 0x48, y, 4, 1, 0xFF);
        } else {
            queueGlyphDraw(names[i], 0x48, y, 4, 9, 0x60);
        }
    }
}
