#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x1C];
    s32 blink;
    u8 pad20[0x2];
    u16 slot;
    u8 pad24[0x1C];
    f64 x;
    u8 pad48[0xD8];
    s16 idx;
    s16 max;
} MenuState;

extern MenuState *gEventTimer;
extern s16 gEventType;
extern u16 gMenuPadPressed[];
extern s16 gEventLapCount;
extern s16 gRaceLapCount;
extern u16 gTextLanguage;
extern struct { char *s; s32 pad; } D_80093E50[];
extern u8 gEventTimerTexts[];

extern char D_801CADC4[];
extern char D_801CADC8[];
extern char D_801CADD0[];
extern char D_801CADD8[];
extern char D_801CADE0[];

s32 queueTextDraw(const char *, s32, s32, u16, s16);
s32 queueDrawRecord(const char *, s32, s32, u16, s16);
s32 sfxStart(s32, s32, s32);
s32 sprintf(char *, const char *, ...);

/* Handles up/down row selection in the event timer menu and draws the visible rows of timer text. */ void func_801B7E74(void) {
    char *text;
    s32 lineIdx;
    s32 lineY;
    s32 rowIdx;
    s32 buttons;
    char numBuf[0x8];

    s32 slot;
    slot = gEventTimer->slot & 0x7F;
    if (gEventType == 5) {
        buttons = gMenuPadPressed[0];
    } else {
        buttons = gMenuPadPressed[gEventTimer->slot];
    }
    if (gEventLapCount >= 4) {
        if ((buttons & 0x400) && (gEventTimer->idx < gEventTimer->max)) {
            sfxStart(4, 2, 0x80);
            gEventTimer->idx++;
        } else if ((buttons & 0x800) && (gEventTimer->idx > 0)) {
            sfxStart(4, 2, 0x80);
            gEventTimer->idx--;
        }
    }
    rowIdx = gEventTimer->idx;
    if ((rowIdx > 0) && (gEventTimer->blink & 0x10)) {
        queueDrawRecord(D_801CADC4, (s32)((gEventTimer->x + 56.0) - 5.0), 0x56, 0, 0);
    }
    lineY = 0x5E;
    lineIdx = 0; text = (char *)((s32)(gEventTimerTexts + (slot << 9)) + rowIdx * 0x10 + 4); do {
        switch (gTextLanguage) {
        case 0:
            sprintf(numBuf, D_801CADC8, rowIdx + 1);
            break;
        case 1:
            sprintf(numBuf, D_801CADD0, rowIdx + 1);
            break;
        case 2:
            sprintf(numBuf, D_801CADD8, rowIdx + 1);
            break;
        }
        queueTextDraw(numBuf, (s32)gEventTimer->x, lineY + 6, 0, 0);
        queueTextDraw(text, (s32)(gEventTimer->x + 40.0), lineY, 7, 0);
        lineIdx++;
        rowIdx++;
        text += 0x10;
        lineY += 0x18;
    } while (lineIdx != 3);
    if ((rowIdx < gEventLapCount) && (gEventTimer->blink & 0x10)) {
        queueDrawRecord(D_801CADE0, (s32)((gEventTimer->x + 56.0) - 5.0), lineY - 6, 0, 0);
    }
    lineY += 8;
    queueTextDraw(D_80093E50[gTextLanguage].s, (s32)gEventTimer->x, lineY + 6, 0, 0);
    queueTextDraw((const char *)((s32)(gEventTimerTexts + (slot << 9)) + gRaceLapCount * 0x10 + 3), (s32)(gEventTimer->x + 40.0), lineY, 7, 0);
    gEventTimer->blink++;
}


