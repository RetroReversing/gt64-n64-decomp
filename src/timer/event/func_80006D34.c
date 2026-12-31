#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void queueTextDraw(const char *, s32, s32, u16, s16);
void queueDrawRecord(s32, s16, s32, s32, s32);
s32 sprintf(char *, const char *, ...);
extern u16 gTextLanguage;
extern u8 gEventTimerLabels[];
extern u8 *gEventTimer;
extern u8 gControllerPakFileInfo[16][32];
extern s32 gControllerPakFileResults[];
extern s32 hudOptionFlags;

/* Draws the event result header and the 16-row results table (highlighting highlightRow or a flagged row), then the remaining-pages line in the current language. */ void func_80006D34(s16 highlightRow) {
    s32 row;
    s32 col;
    s32 y;
    s32 rowStyle;
    char label[0x18];
    char *out;
    u8 *timerState;
    u8 ch;

    timerState = gEventTimer + 0x120;
    queueDrawRecord(*(s32 *)(gEventTimerLabels + gTextLanguage * 8 + 0x900), *(s16 *)(gEventTimerLabels + gTextLanguage * 8 + 0x904), 0x18, 8, 3);
    queueDrawRecord(*(s32 *)(gEventTimerLabels + gTextLanguage * 8 + 0x918), *(s16 *)(gEventTimerLabels + gTextLanguage * 8 + 0x91C), 0x18, 8, 3);

    y = 0x22;
    for (row = 0; row < 16; row++) {
        if (highlightRow >= 0) {
            if (highlightRow == row) {
                rowStyle = 6;
            } else {
                rowStyle = 0;
            }
        } else if (hudOptionFlags & 2) {
            if ((row + 1) == -highlightRow) {
                rowStyle = 1;
            } else {
                rowStyle = 0;
            }
        } else {
            rowStyle = 0;
        }
        sprintf(label, "%2d:", row + 1);
        queueTextDraw(label, 0x38, y, 0, (s16)rowStyle);

        if (gControllerPakFileResults[row] == 0) {
            out = label;
            for (col = 0; col < 0x10; col++) {
                ch = gControllerPakFileInfo[row][col + 0xE];
                *out = ch;
                if (ch == 0) {
                    break;
                }
                out++;
            }
            if (gControllerPakFileInfo[row][0xA] != 0) {
                *out++ = '<';
            }
            for (col = 0; col < 4; col++) {
                ch = gControllerPakFileInfo[row][col + 0xA];
                *out++ = ch;
                if (ch == 0) {
                    break;
                }
            }
            queueTextDraw(label, 0x58, y, 2, (s16)rowStyle);
            sprintf(label, "%d", (u32)*(u32 *)gControllerPakFileInfo[row] >> 8);
            queueTextDraw(label, 0xF8, y, 0, (s16)rowStyle);
        }
        y += 10;
    }

    switch (gTextLanguage) {
    case 0:
        sprintf(label, "REMAINING PAGES %3d", *(s32 *)(timerState + 4) >> 8);
        queueTextDraw(label, 0x60, y, 0, 0);
        break;
    case 1:
        sprintf(label, "PAGES RESTANTES %3d", *(s32 *)(timerState + 4) >> 8);
        queueTextDraw(label, 0x60, y, 0, 0);
        break;
    case 2:
        sprintf(label, "RESTLICHE SEITEN %3d", *(s32 *)(timerState + 4) >> 8);
        queueTextDraw(label, 0x58, y, 0, 0);
        break;
    }
}

