typedef struct MenuStatusRow { char text[16]; } MenuStatusRow;
typedef struct MenuStatusOwner { u8 pad00[0x1C]; u32 blink; u8 pad20[0x12C]; MenuStatusRow *rows; } MenuStatusOwner;
extern MenuStatusOwner *gEventTimer;
void queueTextDraw(const char *, s32, s32, u16, s16);
void func_80019EC0(s16 row) {
    s32 y = 0x28;
    s32 i;
    MenuStatusRow *text;
    text = gEventTimer->rows;
    for (i = 0; i < 3; i++) {
        if (row == i) {
            s32 color;
            gEventTimer->blink += 1;
            if (gEventTimer->blink & 0x10) {
                color = 6;
            } else {
                color = 0;
            }
            queueTextDraw(text[i].text, 0x18, y, 0, color);
        } else {
            queueTextDraw(text[i].text, 0x18, y, 0, 0);
        }
        y += 8;
    }
}
