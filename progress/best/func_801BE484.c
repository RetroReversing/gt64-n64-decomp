typedef union {
    s32 word;
    char bytes[4];
} SelectionValue;

typedef struct {
    s16 row;
    s16 column;
    s16 length;
    u8 pad[2];
    SelectionValue value;
} Selection;

typedef struct {
    u8 pad[0x1C];
    SelectionValue value;
} Child;

typedef struct {
    void (*update)(void);
    char pad_4[0x8];
    Child *child;
    char pad_10[0x30];
    f64 x;
    f64 y;
    char pad_50[0x26];
    s16 sprite;
    char pad_78[0xA0];
    u8 flags;
    char pad_119[0x7];
    Selection selection;
} Owner;

extern Owner *gEventTimer;
extern Child *gTimerTarget;
extern u16 gTextLanguage;
extern s16 D_801CB460, D_801CB462, D_801CB464, D_801CB466;
extern char D_801CB0B8[], D_801C902C[];

void func_801AD07C(void), func_801BE2FC(void), func_801BE358(void), func_801BE3B4(void), func_801BE428(void), func_801BEA30(void), func_801BE6FC(void);
void *eventTimerAdd(void (*)(void), s32, s32);
void loadEventTimerLabel(void *);
void startEventFade(s32, s32, s32, s32);
s32 sprintf(char *, const char *, ...);

void func_801BE484(void) {
    Selection *selection;
    Child *child;
    s32 length;
    u8 *cursor;

    eventTimerAdd(func_801AD07C, 0x5001, 0);
    eventTimerAdd(func_801BE2FC, 0x5002, 0);
    eventTimerAdd(func_801BE358, 0x5010, 0);
    eventTimerAdd(func_801BE3B4, 0x5011, 0);
    eventTimerAdd(func_801BE428, 0x5012, 0);
    selection = &gEventTimer->selection;
    if (gTextLanguage == 0) {
        D_801CB460 = 9;
        D_801CB462 = 3;
        D_801CB464 = 45;
        D_801CB466 = 112;
    } else {
        D_801CB460 = 10;
        D_801CB462 = 3;
        D_801CB464 = 34;
        D_801CB466 = 112;
    }
    child = gEventTimer->child;
    gTimerTarget = child;
    if (child->value.word == -1) {
        selection->length = 0;
        sprintf(selection->value.bytes, D_801CB0B8);
        selection->row = 0;
        selection->column = 0;
    } else {
        cursor = (u8 *)child->value.bytes;
        length = 0;
        do {
            if (*cursor == 0) {
                break;
            }
            length++;
            cursor++;
        } while (length != 4);
        selection->value.word = gTimerTarget->value.word;
        selection->length = length;
        gTimerTarget->value.word = -1;
        selection->row = 9;
        selection->column = 3;
    }
    loadEventTimerLabel(D_801C902C);
    gEventTimer->x = D_801CB464 + selection->row * 22;
    gEventTimer->y = D_801CB466 - selection->column * 26;
    gEventTimer->sprite = 0xE5;
    gEventTimer->flags |= 0x80;
    eventTimerAdd(func_801BEA30, 0x5020, 1);
    startEventFade(0xFF, 0xFF, 0xFF, 0x10);
    gEventTimer->update = func_801BE6FC;
}
