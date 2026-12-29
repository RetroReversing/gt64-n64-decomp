typedef struct MenuIconEntry {
    s32 id;
    s32 pad;
} MenuIconEntry;

typedef struct MenuNode {
    void (*update)(void);
    u8 pad04[8];
    struct MenuNode *child;
    u8 pad10[0xC];
    s32 state;
    u8 pad20[0x142];
    s16 result;
    s32 x;
} MenuNode;

typedef struct Config2CA0 {
    u8 pad00[0xA];
    s16 sel;
} Config2CA0;

typedef struct {
    u16 data[5];
} U16x5;

typedef struct {
    u16 data[3];
} U16x3;

typedef struct {
    u8 data[5];
} U8x5;

extern U16x5 D_801C0C90;
extern U16x3 D_801C0C9C;
extern U8x5 D_801C0CA4;
extern u16 D_801C0CAC;

extern MenuNode *gEventTimer;
extern MenuNode *gTimerTarget;
extern u16 D_800DB3D8;
extern Config2CA0 gEventMenuSel;
extern u16 gTextLanguage;
extern MenuIconEntry gEventLabelTable[][3];
extern u16 D_8015FD70[];
extern u16 D_801CB102;

void moveMenuCursor(s16 *, u8);
void func_801A2610(u16 *, u8);
s32 pollEventMenuInput(s32);
void *eventTimerAdd(void (*)(void), u32, s32);
void queueGlyphDraw(s32, s32, s32, u16, s16, u16);
void func_801ABD68(void);
void updateSettingsScreen(void);

void func_801ABDF0(void) {
    U16x5 sp94 = D_801C0C90;
    U16x3 sp8C = D_801C0C9C;
    U8x5 sp84 = D_801C0CA4;
    u16 sp80[1];
    s32 sel;
    s32 x;
    s32 y;
    s32 i;
    u16 *ptr;
    s32 alpha;
    s32 c0;
    s32 c1;
    s32 res;
    u16 val;
    u16 flags;

    sp80[0] = D_801C0CAC;
    gTimerTarget = gEventTimer->child;
    sel = gEventMenuSel.sel;
    if (!(D_800DB3D8 & 0x80)) {
        moveMenuCursor(&gEventMenuSel.sel, 4);
        if (sp94.data[sel] != 0) {
            func_801A2610(&D_8015FD70[sp8C.data[sel]], sp94.data[sel]);
        }
    }

    x = gTimerTarget->x + 0x20;
    y = 0x40;
    for (i = 0; i < 5; i++, y += 0x20) {
        queueGlyphDraw(
            gEventLabelTable[sp84.data[i]][gTextLanguage].id,
            x,
            y,
            4,
            9,
            (i == gEventMenuSel.sel) ? 0xFF : 0x60
        );
    }

    x += 0x80;
    y = 0x40;
    ptr = &D_8015FD70[1];
    i = 0;
    do {
        alpha = (sel != 0) ? 0x80 : 0xFF;
        sel--;
        if (*ptr == 0) {
            c0 = 5;
            c1 = 9;
        } else {
            c0 = 9;
            c1 = 5;
        }
        switch (gTextLanguage) {
        case 0:
            queueGlyphDraw(gEventLabelTable[0x9D][gTextLanguage].id, x + 0x20, y, 3, c0, alpha);
            queueGlyphDraw(gEventLabelTable[0x9C][gTextLanguage].id, x + 0x40, y, 3, c1, alpha);
            break;
        case 1:
            queueGlyphDraw(gEventLabelTable[0x9D][gTextLanguage].id, x + 0x38, y, 3, c0, alpha);
            queueGlyphDraw(gEventLabelTable[0x9C][gTextLanguage].id, x + 0x58, y, 3, c1, alpha);
            break;
        case 2:
            queueGlyphDraw(gEventLabelTable[0x9D][gTextLanguage].id, x + 0x20, y, 3, c0, alpha);
            queueGlyphDraw(gEventLabelTable[0x9C][gTextLanguage].id, x + 0x40, y, 3, c1, alpha);
            break;
        }
        i++;
        y += 0x20;
        ptr++;
    } while (i < 2);

    if (sel != 0) {
        alpha = 0x80;
    } else {
        alpha = 0xFF;
    }
    val = *ptr;
    if (val == 0) {
        c0 = 5;
        c1 = 9;
    } else {
        c0 = 9;
        c1 = 5;
    }
    switch (gTextLanguage) {
    case 0:
        queueGlyphDraw(gEventLabelTable[0xA8][gTextLanguage].id, x, y, 3, c0, alpha);
        queueGlyphDraw(gEventLabelTable[0xA9][gTextLanguage].id, x + 0x40, y, 3, c1, alpha);
        break;
    case 1:
        queueGlyphDraw(gEventLabelTable[0xA8][gTextLanguage].id, x + 0x10, y, 3, c0, alpha);
        queueGlyphDraw(gEventLabelTable[0xA9][gTextLanguage].id, x + 0x50, y, 3, c1, alpha);
        break;
    case 2:
        queueGlyphDraw(gEventLabelTable[0xA8][gTextLanguage].id, x, y, 3, c0, alpha);
        queueGlyphDraw(gEventLabelTable[0xA9][gTextLanguage].id, x + 0x40, y, 3, c1, alpha);
        break;
    }

    flags = D_800DB3D8;
    val = *ptr;
    if ((val != (flags & 0x7F)) && !(flags & 0x80)) {
        D_800DB3D8 = val | 0x80;
        eventTimerAdd(func_801ABD68, 0x4FFF, 1);
    }

    res = pollEventMenuInput(0);
    if ((res > 0) && (gEventMenuSel.sel == 3)) {
        gEventTimer->state = 0;
        gEventTimer->update = updateSettingsScreen;
        D_801CB102++;
        return;
    }
    if (res != 0) {
        if (gEventMenuSel.sel == 4) {
            gTimerTarget->result = -1;
            return;
        }
        gEventMenuSel.sel = 4;
    }
}
