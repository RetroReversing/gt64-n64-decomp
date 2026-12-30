typedef struct EventTimerObj {
    void (*callback)(void);
    u8 pad4[0x154];
    s16 menuParam158;
    s16 menuParam15A;
} EventTimerObj;

extern EventTimerObj *gEventTimer;
extern u16 gEventMenuSel;
extern void (*gEventMenuNext)(void);

void moveMenuCursor(void *, u8);
s32 pollEventMenuInput(s32);
void func_801A32A4(void);
void func_801A3354(void);
void func_801A359C(void);
void func_801A364C(void);
void func_801A3874(void);
void func_801A3924(void);
void setupEventTimerEntry(void);
void initEventTimerEntryWait(void);
void func_801A6254(void);

/* Runs the event select menu: moves the selection with the pad, then on confirm
   sets the timer's menu parameters and switches to the handler for the chosen
   entry (cancel jumps to func_801A6254). */
void updateEventSelectMenu(void) {
    s32 sel;

    moveMenuCursor(&gEventMenuSel, 4);
    sel = pollEventMenuInput(0);
    if (sel > 0) {
        gEventTimer->menuParam158 = 0x4100;
        gEventTimer->menuParam15A = 0x41FF;
        switch (gEventMenuSel) {
        case 0:
            gEventMenuNext = func_801A3354;
            gEventTimer->callback = func_801A32A4;
            break;
        case 1:
            gEventMenuNext = func_801A364C;
            gEventTimer->callback = func_801A359C;
            break;
        case 2:
            gEventMenuNext = func_801A3924;
            gEventTimer->callback = func_801A3874;
            break;
        case 3:
            gEventTimer->callback = setupEventTimerEntry;
            break;
        case 4:
            gEventTimer->callback = initEventTimerEntryWait;
            break;
        }
    } else if (sel < 0) {
        gEventTimer->callback = func_801A6254;
    }
}
