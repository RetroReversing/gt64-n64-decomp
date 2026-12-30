typedef struct {
    u16 pad;
    u16 idx;
} SubIdx;

typedef struct {
    union {
        SubIdx s;
        struct {
            u8 pad[3];
            u8 flag;
        } b;
    } u;
} SubState;

typedef struct {
    void (*fn)(void);
    u8 pad04[0x11C];
    SubState sub;
    u8 pad124[0x22];
    s16 m146;
    s16 m148;
    s16 m14A;
} ObjState;

extern ObjState *gEventTimer;
void navigateMenuCursor(s16 *a0, u8 n, u8 c);
s32 pollEventMenuInput(s32 arg0);
void updateEventThreeItemMenu(void);
void beginEventTimerWhiteFade(void);

/* Steps the event timer menu: updates the cursor frame from the selected flag, polls input, and switches to the next menu state. */ void updateEventMenuState(void) {
    SubState *sub = &gEventTimer->sub;
    s32 inputResult;

    navigateMenuCursor(&gEventTimer->m146, 1, sub->u.b.flag);
    if (gEventTimer->m146 == 0) {
        gEventTimer->m148 = 8;
    } else if (gEventTimer->m146 == 1) {
        gEventTimer->m148 = 0xA;
    }
    inputResult = pollEventMenuInput(sub->u.s.idx);
    if (inputResult > 0) {
        if (gEventTimer->m148 == 8) {
            gEventTimer->m14A = 0;
            gEventTimer->fn = updateEventThreeItemMenu;
        }
        if (gEventTimer->m148 == 0xA) {
            gEventTimer->fn = beginEventTimerWhiteFade;
        }
    } else if (inputResult < 0) {
        if (gEventTimer->m148 == 0xA) {
            gEventTimer->fn = beginEventTimerWhiteFade;
        } else {
            gEventTimer->m146 = 1;
            gEventTimer->m148 = 0xA;
        }
    }
}
