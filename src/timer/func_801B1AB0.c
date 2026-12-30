#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { s32 v[8]; } A801C1278;
typedef struct { s32 v[2]; } B801C1298;
typedef struct { s32 v[10]; } C801C12A0;
typedef struct { u8 pad0[0x120]; s16 unk120[20]; } S800DB5D0;
extern A801C1278 D_801C1278;
extern B801C1298 D_801C1298;
extern C801C12A0 D_801C12A0;
extern S800DB5D0 *gEventTimer;
extern char D_801CA46C[];
extern char D_801CA470[];
extern char D_801CA474[];
extern char D_801CA478[];
extern char D_801CA47C[];
extern char D_801CA4A8[];
void queueGlyphDraw(s32, s32, s32, s32, s16, u16);

/* Draws the event timer options menu: one label per row plus its current value, with the selected row drawn at full alpha and the others dimmed. */ void func_801B1AB0(s32 selectedRow, s32 wideValues) {
    A801C1278 labels = D_801C1278;
    B801C1298 row1Values = D_801C1298;
    s32 labelX = 0xA4;
    s32 valueStyle;
    s32 alpha;
    s32 rowY;
    s32 row;

    valueStyle = wideValues == 0 ? 3 : 4;
    alpha = selectedRow == 0 ? 0xFF : 0x60;
    if (gEventTimer->unk120[0] != 0) {
        queueGlyphDraw((s32) D_801CA46C, 0x104, 0xCA, 0xD, valueStyle, alpha);
        queueGlyphDraw((s32) D_801CA470, 0xDC, 0xCA, 0xD, 2, alpha);
    } else {
        queueGlyphDraw((s32) D_801CA474, 0x104, 0xCA, 0xD, 2, alpha);
        queueGlyphDraw((s32) D_801CA478, 0xDC, 0xCA, 0xD, valueStyle, alpha);
    }
    alpha = selectedRow == 1 ? 0xFF : 0x60;
    queueGlyphDraw((s32) D_801CA47C, labelX, 0x3C, 0x10, 9, alpha);
    queueGlyphDraw(row1Values.v[gEventTimer->unk120[1]], 0x108, 0x3C, 0xD, valueStyle, alpha);
    rowY = 0x4A;
    for (row = 2; row < 10; row++) {
        alpha = selectedRow == row ? 0xFF : 0x60;
        queueGlyphDraw(labels.v[row - 2], labelX, rowY, 0x10, 9, alpha);
        queueGlyphDraw(labels.v[gEventTimer->unk120[row]], 0x118, rowY, 0xD, valueStyle, alpha);
        rowY += 0xE;
    }
    rowY += 2;
    if (gEventTimer->unk120[17] == 0xA) {
        C801C12A0 row10Values = D_801C12A0;

        alpha = selectedRow == 0xA ? 0xFF : 0x60;
        queueGlyphDraw((s32) D_801CA4A8, labelX, rowY, 0x10, 9, alpha);
        queueGlyphDraw(row10Values.v[gEventTimer->unk120[10]], 0xE0, rowY, 0xD, 2, alpha);
    }
}

