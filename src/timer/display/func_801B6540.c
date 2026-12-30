#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct { s32 v[9]; } A801C152C;
typedef struct { u16 v[4]; } B801C1550;
typedef struct { s32 str; s16 x; s16 y; } E80093850;
typedef struct { u8 pad0[0x14A]; s16 unk14A; } S800DB5D4;
typedef struct {
    u8 pad0[0xC]; S800DB5D4 *unkC;
    u8 pad10[0x12]; u16 unk22;
    u8 pad24[0x1C]; f64 unk40; f64 unk48;
    u8 pad50[0x35]; u8 unk85;
    u8 pad86[0x9A]; u16 unk120[8];
} S800DB5D0;
extern A801C152C D_801C152C;
extern B801C1550 D_801C1550;
extern S800DB5D0 *gEventTimer;
extern S800DB5D4 *eventTimerTarget;
extern u16 gTextLanguage;
extern E80093850 gEventTimerLabels[][3];
extern char D_801CAAEC[];
extern char D_801CAAF4[];
extern char D_801CAAFC[];
void queueTextEntry(void *, s32, s32, s32, s32, u16);
void queueGlyphDraw(s32, s32, s32, s32, s32, u16);
void eventTimerUpdateSprite(u8);
void insertEventTimerDrawEntry(void);
s32 sprintf(char *, const char *, ...);

/* Draws one player's row in the event timer HUD: the player number, then the row's label and value text in the current language, in a highlight color when this player is the active one. */ void func_801B6540(void) {
    char buf[8];
    A801C152C a = D_801C152C;
    B801C1550 b = D_801C1550;
    s32 textColor;
    s32 y;
    s32 x;
    u16 *rowEntry;

    y = b.v[gEventTimer->unk22];
    rowEntry = gEventTimer->unk120;
    gEventTimer->unk48 = 0xD7 - y;
    eventTimerTarget = gEventTimer->unkC;
    textColor = eventTimerTarget->unk14A == gEventTimer->unk22 ? 0xFF : 0x60;
    switch (gTextLanguage) {
    case 0:
        sprintf(buf, D_801CAAEC, gEventTimer->unk22 + 1);
        queueTextEntry(buf, 0x30, y, 7, 3, textColor);
        x = 0x60;
        break;
    case 1:
        sprintf(buf, D_801CAAF4, gEventTimer->unk22 + 1);
        queueTextEntry(buf, 0x30, y, 7, 3, textColor);
        x = 0x60;
        break;
    case 2:
        sprintf(buf, D_801CAAFC, gEventTimer->unk22 + 1);
        queueTextEntry(buf, 0x30, y, 7, 3, textColor);
        x = 0x68;
        break;
    }
    if (rowEntry[0] == 0xFFFF) {
        queueGlyphDraw(gEventTimerLabels[20][gTextLanguage].str, x, y, 7, 3, textColor);
        return;
    }
    queueGlyphDraw((s32) (rowEntry + 5), x, y, 7, 3, textColor);
    x += 0x20;
    gEventTimer->unk40 = x;
    x += 0x28;
    queueGlyphDraw(gEventTimerLabels[21][gTextLanguage].str, x, y, 7, 3, textColor);
    x += 0x38;
    queueGlyphDraw(a.v[rowEntry[1]], x, y, 7, 3, textColor);
    if ((rowEntry[2] & 0x7F) < 3) {
        queueGlyphDraw(gEventTimerLabels[22][gTextLanguage].str, (s32) (gEventTimer->unk40 + 24.0), y + 8, 0, 3, textColor);
    } else {
        queueGlyphDraw(gEventTimerLabels[23][gTextLanguage].str, (s32) (gEventTimer->unk40 + 24.0), y + 8, 0, 6, textColor);
    }
    gEventTimer->unk85 = textColor;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

