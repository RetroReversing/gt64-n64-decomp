#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { u16 v; } S2;
typedef struct { u16 v[10]; } S20;
typedef struct {
    u8 pad0[0x22]; u16 unk22;
    u8 pad24[0x1C]; f64 unk40;
    u8 pad48[0xD8]; s16 unk120[16];
    s16 unk140; s16 unk142;
} S800DB5D0;
extern u16 D_801C11C8;
extern u16 D_801C11CC;
extern u16 D_801C11D0;
extern u16 D_801C11D4;
extern S20 D_801C11D8;
extern s32 D_801C11A0[];
extern S800DB5D0 *gEventTimer;
void drawEventMenuItems(s32 x, s32 n, s32 sel, s32 y, s32 z, u16 c);
void queueTextEntry(void *, s32, s32, s32, s32, u16);

/* Draws the event timer's standings panel: header labels, then one row per entry, highlighting the rows that match the current state. */ void func_801B1110(s32 fontSet, s32 highlightColor, s32 normalColor) {
    S2 a = *(S2 *) &D_801C11C8;
    S2 b = *(S2 *) &D_801C11CC;
    S2 c = *(S2 *) &D_801C11D0;
    S2 d = *(S2 *) &D_801C11D4;
    S20 e = D_801C11D8;
    s32 y;
    s32 x;
    s32 left;
    s32 font;
    s32 color;
    s32 i;

    y = gEventTimer->unk142 != 9 ? 0x3E : 0x36;
    x = (s32) (gEventTimer->unk40 + 21.0 + 16.0);
    left = gEventTimer->unk22 == 1 ? x : x + 8;
    color = normalColor;
    if (gEventTimer->unk140 == 0) {
        color = highlightColor;
    }
    queueTextEntry(&a, left, y, 0xD, font = (s16) (fontSet + 3), color);
    y += 0x10;
    color = normalColor;
    if (gEventTimer->unk140 == 1) {
        color = highlightColor;
    }
    queueTextEntry(&b, left, y, 0xD, font, color);
    y += 0x10;
    color = normalColor;
    if (gEventTimer->unk140 == 2) {
        color = highlightColor;
    }
    if (gEventTimer->unk120[1] == 0) {
        queueTextEntry(&c, x - 8, y, 0xD, font, color);
        queueTextEntry(&d, x + 0x18, y, 0xD, 2, color);
    } else {
        queueTextEntry(&c, x - 8, y, 0xD, 2, color);
        queueTextEntry(&d, x + 0x18, y, 0xD, font, color);
    }
    y += 0x10;
    for (i = 1; i < 9; i++) {
        if (i + 2 == gEventTimer->unk140) {
            drawEventMenuItems(fontSet, D_801C11A0[i], gEventTimer->unk120[i], x, y, highlightColor);
        } else {
            drawEventMenuItems(fontSet, D_801C11A0[i], gEventTimer->unk120[i], x, y, normalColor);
        }
        y += 0x10;
    }
    if (gEventTimer->unk142 == 9) {
        color = normalColor;
    if (gEventTimer->unk140 == 0xA) {
        color = highlightColor;
    }
        queueTextEntry(&e.v[gEventTimer->unk120[10]], (s32) (gEventTimer->unk40 + 24.0), y + 4, 0xD, 2, color);
    }
}

