typedef struct { s16 x; s16 y; s16 z; u16 w; u8 text[3][0x18]; } E;
extern u16 gTextLanguage;
void queueGlyphDraw(void *, s32, s32, u16, s32, u16);

/* Draws each text entry in the list, using the current language's string. The list ends at the first entry with y == 0. Nothing is drawn when the flag is 0. */
void drawEventTextEntries(u16 flag, E *entries) {
    if (flag != 0) {
        for (; entries->y != 0; entries++) {
            queueGlyphDraw(entries->text[gTextLanguage], entries->x + 0x10, 0xE0 - entries->y, entries->w, entries->z, flag);
        }
    }
}
