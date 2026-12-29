typedef struct MenuState {
    u8 pad00[0xC];
    struct MenuState *child;
    u8 pad10[0x64];
    s16 visible;
} MenuState;

typedef struct { s8 text[2]; } ShortLabel;

extern MenuState *D_800DB5D0;
extern MenuState *D_800DB5D4;
extern ShortLabel D_801C14A0;
extern ShortLabel D_801C14A4;
extern u16 D_801CB430[11];
extern s32 D_801C11A4[6];

void func_8000CD84(const char *, s32, s32, u16, s16);
void func_801B0CA4(s32, s32, s32, s32, s32, u16);
void func_8000DEA8(u8);
void func_8000BFFC(void);

void func_801B57EC(void) {
    ShortLabel left;
    ShortLabel right;
    MenuState *child;
    s32 *row;
    s32 *end;
    u16 *selection;
    s32 y;
    s32 primary;

    D_800DB5D4 = D_800DB5D0->child;
    child = D_800DB5D4;
    if (child->visible > 0) {
        left = D_801C14A0;
        right = D_801C14A4;
        selection = D_801CB430 + 1;

        primary = D_801CB430[0] == 0;
        if (primary) {
            func_8000CD84((const char *)left.text, 0xD0, 0x38, 0xD, 3);
            func_8000CD84((const char *)right.text, 0xF0, 0x38, 0xD, 2);
        } else {
            func_8000CD84((const char *)left.text, 0xD0, 0x38, 0xD, 2);
            func_8000CD84((const char *)right.text, 0xF0, 0x38, 0xD, 3);
        }

        y = 0x48;
        end = D_801C11A4 + 6;
        row = D_801C11A4;
        do {
            func_801B0CA4(0, *row, *selection++, 0xD0, y, 0xFF);
            row++;
            y += 0x10;
        } while (row != end);

        func_8000DEA8(1);
        func_8000BFFC();
    }
}
