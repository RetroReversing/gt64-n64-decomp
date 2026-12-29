typedef union {
    s32 word;
    char bytes[4];
} SelectionValue;

typedef struct { s16 row, column, length; u8 pad[2]; SelectionValue value; } Selection;
typedef struct { u8 pad[0x1c]; SelectionValue value; } Child;
typedef struct { void (*update)(void); u8 pad04[8]; Child *child; u8 pad10[0x30]; f64 x, y; u8 pad50[0x26]; s16 sprite; u8 pad78[0xa0]; u8 flags; u8 pad119[7]; Selection selection; } Owner;
extern Owner *gEventTimer;
extern Child *gTimerTarget;
extern u16 gTextLanguage;
extern s16 D_801CB460, D_801CB462, D_801CB464, D_801CB466;
extern char D_801CB0B8[], D_801C902C[];
void func_801AD07C(void), func_801BE2FC(void), func_801BE358(void), func_801BE3B4(void), func_801BE428(void), func_801BEA30(void), func_801BE6FC(void);
void *func_800015C0(void (*)(void), s32, s32);
void func_8000E04C(void *);
void func_8000D0B8(s32, s32, s32, s32);
s32 sprintf(char *, const char *, ...);
void func_801BE484(void) {
    Owner *owner;
    Selection *selection;
    Child *child;
    s32 length;
    u8 *cursor;
    func_800015C0(func_801AD07C, 0x5001, 0);
    func_800015C0(func_801BE2FC, 0x5002, 0);
    func_800015C0(func_801BE358, 0x5010, 0);
    func_800015C0(func_801BE3B4, 0x5011, 0);
    func_800015C0(func_801BE428, 0x5012, 0);
    owner = gEventTimer;
    selection = &owner->selection;
    if (gTextLanguage == 0) {
        D_801CB460 = 9; D_801CB462 = 3; D_801CB464 = 45; D_801CB466 = 112;
    } else {
        D_801CB460 = 10; D_801CB462 = 3; D_801CB464 = 34; D_801CB466 = 112;
    }
    child = gTimerTarget = owner->child;
    if (child->value.word == -1) {
        selection->length = 0;
        sprintf(selection->value.bytes, D_801CB0B8);
        selection->row = 0;
        selection->column = 0;
    } else {
        length = 0;
        cursor = (u8 *)child->value.bytes;
        do {
            if (*cursor == 0) break;
            length++;
            cursor++;
        } while (length != 4);
        selection->length = length;
        selection->value.word = gTimerTarget->value.word;
        gTimerTarget->value.word = -1;
        selection->row = 9;
        selection->column = 3;
    }
    func_8000E04C(D_801C902C);
    {
        s16 row = selection->row;
        s16 origin = D_801CB464;
        f64 x = (f64)(origin + row * 22);
        gEventTimer->x = x;
    }
    {
        s16 column = selection->column;
        s16 origin = D_801CB466;
        f64 y = (f64)(origin - column * 26);
        gEventTimer->y = y;
    }
    gEventTimer->sprite = 0xe5;
    gEventTimer->flags |= 0x80;
    func_800015C0(func_801BEA30, 0x5020, 1);
    func_8000D0B8(0xff, 0xff, 0xff, 0x10);
    gEventTimer->update = func_801BE6FC;
}
