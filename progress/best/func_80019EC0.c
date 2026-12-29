typedef struct MenuStatusRow {
    char text[16];
} MenuStatusRow;

typedef struct MenuStatusOwner {
    u8 pad00[0x1C];
    u32 blink;
    u8 pad20[0x12C];
    MenuStatusRow *rows;
} MenuStatusOwner;

extern MenuStatusOwner *D_800DB5D0;
void func_8000CD84(const char *, s32, s32, u16, s16);

void func_80019EC0(s16 row) {
    s32 y = 0x28;
    s16 selected = row;
    s32 offset = 0;
    MenuStatusRow *text = D_800DB5D0->rows;
    do {
        if (selected * 16 == offset) {
            s32 color;
            D_800DB5D0->blink += 1;
            if (D_800DB5D0->blink & 0x10) {
                color = 6;
            } else {
                color = 0;
            }
            func_8000CD84(text->text, 0x18, y, 0, color);
            offset += 0x10;
        } else {
            func_8000CD84(text->text, 0x18, y, 0, 0);
            offset += 0x10;
        }
        ++text;
        y += 8;
    } while (offset != 0x30);
}
