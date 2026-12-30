#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void (*unk0)(void); u8 pad4[0x1E]; u16 unk22; u8 pad24[0x50]; u16 unk74; u8 pad76[0xAA]; s16 unk120; s16 unk122; void *unk124; } S0;
typedef struct { s32 v[5]; } A;
typedef struct { s32 v[4]; } B;
extern S0 *gEventTimer;
extern u16 gEventPlayerRecordId;
extern u16 gEventSubtype;
extern s32 gEventCountdown;
extern u16 gTextLanguage;
extern A D_801C0F14[];
extern B D_801C0F50[];
extern A D_801C0F80[];
extern B D_801C0FBC[];
void eventTimerAdd(void (*)(void), s32, s32);
void setEventTimerCallback(void (*)(void), void (*)(void));
void startEventFade(s32, s32, s32, s32);
void startEventTimerPlainLabel(void);
void startEventTimerSpriteDraw(void);
void startEventTimerRankLabel(void);
void initEventTimerDisplay(void);
void setEventTimerFreeCallback(void);
void armEventTimerFreeOnUpdate(void);
void initEventTimerForType(void);
void setupEventTypeLabel(void);
void setupEventTimerTargetSprite(void);
void drawEventMenuUntilFadeIn(void);
void eventMenuCursorStep(void);
void eventMenuInputUpdate(void);
void updateEventActionMenu(void);
void updateEventPromptMenu(void);
void initEventTimerFromTarget(void);

/* Sets up the event timer: registers its callbacks, picks the text and the next state from the language and the flags, and shows the timer. */ void func_801AE69C(void) {
    gEventTimer->unk74 = gEventPlayerRecordId;
    gEventTimer->unk22 = 1;
    eventTimerAdd(startEventTimerPlainLabel, 0x4010, 0);
    eventTimerAdd(startEventTimerSpriteDraw, 0x4011, 1);
    eventTimerAdd(startEventTimerRankLabel, 0x4012, 1);
    eventTimerAdd(initEventTimerDisplay, 0x4013, 1);
    eventTimerAdd(setEventTimerFreeCallback, 0x4014, 1);
    eventTimerAdd(armEventTimerFreeOnUpdate, 0x4015, 1);
    eventTimerAdd(setupEventTypeLabel, 0x4016, 1);
    eventTimerAdd(initEventTimerForType, 0x4017, 1);
    eventTimerAdd(setupEventTimerTargetSprite, 0x4020, 1);
    eventTimerAdd(initEventTimerFromTarget, 0x4080, 1);
    if (gEventSubtype < 3 && gEventCountdown > 0) {
        gEventTimer->unk122 = 4;
        gEventTimer->unk124 = &D_801C0F14[gTextLanguage];
        setEventTimerCallback(drawEventMenuUntilFadeIn, eventMenuCursorStep);
    } else if (gEventSubtype < 3) {
        gEventTimer->unk122 = 3;
        gEventTimer->unk124 = &D_801C0F50[gTextLanguage];
        setEventTimerCallback(drawEventMenuUntilFadeIn, eventMenuInputUpdate);
    } else if (gEventCountdown > 0) {
        gEventTimer->unk122 = 4;
        gEventTimer->unk124 = &D_801C0F80[gTextLanguage];
        setEventTimerCallback(drawEventMenuUntilFadeIn, updateEventActionMenu);
    } else {
        gEventTimer->unk122 = 3;
        gEventTimer->unk124 = &D_801C0FBC[gTextLanguage];
        setEventTimerCallback(drawEventMenuUntilFadeIn, updateEventPromptMenu);
    }
    gEventTimer->unk120 = 1;
    startEventFade(0xFF, 0xFF, 0xFF, 0x10);
}

