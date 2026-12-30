#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct MenuOwner {
    void (*update)(void);
    u8 pad04[8];
    void *child;
    u8 pad10[0x12];
    u16 controller;
    u8 pad24[0x52];
    u16 selected;
    u8 pad78[0xa0];
    u8 flags;
    u8 pad119[7];
    s16 values[16];
    s16 row;
    u16 maxrow;
    s16 saved;
    s16 busy;
} MenuOwner;
typedef struct { u16 values[10]; } RowMap;
typedef struct { const char *text[4]; } TextMap;
extern MenuOwner *gEventTimer;
extern u8 *eventTimerTarget;
extern const RowMap D_801C12C8;
extern const TextMap D_801C12DC;
extern s32 gPadCount;
extern s16 gEventType;
extern u32 hudOptionFlags;
extern u16 padButtonsPressed[];
void navigateMenuCursor(s16 *, u8, u8);
void stepMenuCursorHorizontal(s16 *, u8, u8);
s32 pollEventMenuInput(s32);
void drawEventTimerMenu(s32, s32);
void saveEventTimerControllerRow(s32);
void setEventTimerController(s32);
s16 sfxStart(s16, s16, s16);
void *eventTimerAdd(void (*)(void), u32, s32);
void queueTextDraw(const char *, s32, s32, u16, s16);
void eventTimerEnterMenuRow(void);
void applyEventTimerMenuTemplate(void);
void showEventTimerTargetLabel(void);
void updateOptionRow(void);

/* Per-frame update for the event timer menu: handles row navigation and selection, then shows the hint text and toggles the controller when Start-type input is pressed. */ void func_801B1E08(void) {
    s32 unused;
    s32 menuAction = 0;
    s32 controller = gEventTimer->controller;

    eventTimerTarget = gEventTimer->child;
    if (*(u16 *)(eventTimerTarget + 0x120) != 0xff) {
        navigateMenuCursor(&gEventTimer->row, (u8)gEventTimer->maxrow, (u8)controller);
        if (gEventTimer->row == 0) {
            stepMenuCursorHorizontal(&gEventTimer->values[0], 1, (u8)controller);
        }
        menuAction = pollEventMenuInput(controller);
    }
    drawEventTimerMenu(gEventTimer->row, controller);
    if (menuAction > 0) {
        if (gEventTimer->row == 0) {
            if (gEventTimer->values[0] != 0) gEventTimer->update = eventTimerEnterMenuRow;
            else gEventTimer->update = applyEventTimerMenuTemplate;
        } else {
            RowMap rows = D_801C12C8;
            gEventTimer->selected = rows.values[gEventTimer->row - 1];
            gEventTimer->flags |= 0x80;
            eventTimerAdd(showEventTimerTargetLabel, 0x483f, 1);
            gEventTimer->busy = 0xff;
            gEventTimer->saved = gEventTimer->values[gEventTimer->row];
            gEventTimer->update = updateOptionRow;
        }
    } else if (menuAction < 0) {
        if (gEventTimer->row == 0 && gEventTimer->values[0] != 0) {
            gEventTimer->update = eventTimerEnterMenuRow;
        } else {
            gEventTimer->row = 0;
            gEventTimer->values[0] = 1;
        }
    } else if (gPadCount >= 2 && gEventType == 4) {
        TextMap text = D_801C12DC;
        s32 textIdx = (hudOptionFlags >> 6) & 3;
        queueTextDraw(text.text[textIdx], 0x18, 0xd4, 0, 0);
        if ((padButtonsPressed[0] | padButtonsPressed[1]) & 0x1000) {
            if (gEventTimer->controller != 0) {
                saveEventTimerControllerRow(1);
                setEventTimerController(0);
            } else {
                saveEventTimerControllerRow(0);
                setEventTimerController(1);
            }
            sfxStart(4, 1, 0x80);
        }
    }
}

