#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct MenuObject {
    void (*update)(void);
    u8 pad04[0x3C];
    f64 angle;
    u8 pad48[0x114];
    s16 visible;
    s16 step;
} MenuObject;

extern MenuObject *gEventTimer;
MenuObject *eventTimerAdd(void (*)(void), u32, s32);
s32 eventTimerLoadAssetSet(s16);
s32 eventTimerStartMusic(s16);
void beginEventTimerLabelSetup(void);
void setupEventTimerLabelPlain(void);
void beginEventFinishScreen(void);
void eventTimerBeginSelectMenu(void);

extern u16 D_800E8870, D_80162D78, D_80162CE8;
extern u16 gEventMenuSel[16];
extern s16 eventConfirmSelection[2], D_80162CE4[2];
extern s16 D_8015FD70[5], D_8015FD80[4], eventOptionPos[4], D_8015FD90[2];
extern s16 gEventTimerPan;
extern u8 *gEventTimerValueNext;
extern u8 gEventTimerValueTable[];

/* Starts an event timer session: loads its assets and music, registers its handlers, and resets the menu and option state. */ void func_801A2B88(void) {

    eventTimerLoadAssetSet(2);
    eventTimerStartMusic(1);
    eventTimerAdd(beginEventTimerLabelSetup, 0x4001, 1);
    eventTimerAdd(setupEventTimerLabelPlain, 0x4002, 1);
    eventTimerAdd(beginEventFinishScreen, 0x4003, 0);
    if ((D_800E8870 == 0x1234) || (D_80162D78 == 0x1234)) {
        D_80162CE8 = 6U;
    } else {
        D_80162CE8 = 3;
    }
    gEventMenuSel[0] = 0;
    gEventMenuSel[1] = 0;
    gEventMenuSel[2] = 0;
    gEventMenuSel[3] = 1;
    gEventMenuSel[5] = 0;
    gEventMenuSel[6] = 0;
    gEventMenuSel[7] = 0;
    gEventMenuSel[8] = 0;
    gEventMenuSel[9] = 0;
    gEventMenuSel[10] = 0;
    gEventMenuSel[11] = 0;
    gEventMenuSel[12] = 0;
    gEventMenuSel[14] = 0;
    gEventMenuSel[15] = 0;
    eventConfirmSelection[0] = 0;
    eventConfirmSelection[1] = 0;
    D_80162CE4[0] = 0;
    D_80162CE4[1] = 0;
    gEventMenuSel[4] = D_80162CE8;
    gEventTimer->angle = 0.0;
    D_8015FD80[0] = 1;
    D_8015FD80[1] = 0;
    D_8015FD80[2] = 0;
    D_8015FD80[3] = 1;
    eventOptionPos[0] = 0;
    eventOptionPos[2] = 9;
    eventOptionPos[3] = 0;
    D_8015FD90[0] = 1;
    D_8015FD90[1] = 0;
    D_8015FD70[0] = 0;
    D_8015FD70[1] = 0;
    D_8015FD70[2] = 0;
    D_8015FD70[3] = 0;
    D_8015FD70[4] = 0;
    gEventTimerPan = 0;
    gEventTimer->visible = 0xFF;
    gEventTimer->step = 0;
    gEventTimerValueNext = gEventTimerValueTable;
    gEventTimer->update = eventTimerBeginSelectMenu;
}

