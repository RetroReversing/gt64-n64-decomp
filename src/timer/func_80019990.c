#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void drawFinishBanner(void);
void queueTextDraw(void *a, s32 b, s32 c, s32 d, s32 e);
void drawLapTimeRows(s32 a);
extern u16 gTextLanguage;
extern u8 gEventTimerLabels[];
extern u8 *gEventTimer;
extern s16 gRaceLapCount;

/* Draws the finish-screen text and the lap-time rows for the current race. */ void func_80019990(void) {
    u8 *langEntry;

    drawFinishBanner();
    langEntry = gEventTimerLabels + gTextLanguage * 8;
    queueTextDraw(*(void **)(langEntry + 0xA38), *(s16 *)(langEntry + 0xA3C), (s32)(*(f32 *)(gEventTimer + 0x12C) + 32.0f), 0, 0);
    switch (gTextLanguage) {
    case 0:
        queueTextDraw(gEventTimer + 0x138, 0x40, (s32)(*(f32 *)(gEventTimer + 0x12C) + 24.0f), 7, 3);
        break;
    case 1:
        queueTextDraw(gEventTimer + 0x138, 0x45, (s32)(*(f32 *)(gEventTimer + 0x12C) + 24.0f), 7, 3);
        break;
    case 2:
        queueTextDraw(gEventTimer + 0x138, 0x4A, (s32)(*(f32 *)(gEventTimer + 0x12C) + 24.0f), 7, 3);
        break;
    }
    drawLapTimeRows(gRaceLapCount);
}

