typedef struct LabelEntry { void *text; s16 x; s16 y; } LabelEntry;
typedef struct EventTimerState { void (*next)(void); u8 pad4[0x124]; s16 selected; } EventTimerState;
extern EventTimerState *gEventTimer;
extern LabelEntry gEventLabelTable[];
extern u16 gTextLanguage;
extern u16 padButtonsPressed;
void drawEventMenu(void);
void queueTextDraw(void *, s32, s32, s32, s32);
void queueTextEntry(void *, s32, s32, s32, s32, s32);
void func_8000D104(s32, s32, s32, s32);
void func_801B0888(void);
void func_801B05CC(void);

/* Per-frame update for the event timer's two-option menu: the pressed buttons change the highlighted option, the A button confirms it and moves to the matching next state. */
void eventTimerUpdateMenu(void) {
    s32 firstAlpha;
    s32 secondAlpha;

    if (padButtonsPressed & 0x200) {
        gEventTimer->selected = 0;
    }
    if (padButtonsPressed & 0x100) {
        gEventTimer->selected = 1;
    }
    drawEventMenu();
    queueTextDraw(gEventLabelTable[gTextLanguage + 0x8A].text, gEventLabelTable[gTextLanguage + 0x8A].x, gEventLabelTable[gTextLanguage + 0x8A].y, 7, 8);
    if (gEventTimer->selected == 0) {
        firstAlpha = 0xFF;
        secondAlpha = 0x60;
    } else {
        firstAlpha = 0x60;
        secondAlpha = 0xFF;
    }
    queueTextEntry(gEventLabelTable[gTextLanguage + 0x8D].text, gEventLabelTable[gTextLanguage + 0x8D].x, gEventLabelTable[gTextLanguage + 0x8D].y, 4, 8, firstAlpha);
    queueTextEntry(gEventLabelTable[gTextLanguage + 0x90].text, gEventLabelTable[gTextLanguage + 0x90].x, gEventLabelTable[gTextLanguage + 0x90].y, 4, 8, secondAlpha);
    if (padButtonsPressed & 0x8000) {
        if (gEventTimer->selected != 0) {
            func_8000D104(0xFF, 0xFF, 0xFF, 0x10);
            gEventTimer->next = func_801B0888;
        } else {
            gEventTimer->next = func_801B05CC;
        }
    }
}
