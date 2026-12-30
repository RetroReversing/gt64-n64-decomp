typedef struct {
    u8 pad00[0x02];
    union {
        u16 idx;
        struct {
            u8 hi;
            u8 flag;
        } b;
    } u;
} SubState;

typedef struct {
    void (*next)(void);     /* 0x000 */
    u8 pad04[0x11C];
    SubState sub;           /* 0x120 */
    u8 pad124[0x22];
    s16 m146;               /* 0x146 */
    s16 m148;               /* 0x148 */
    s16 m14A;               /* 0x14A */
} MenuState;

extern MenuState *gEventTimer;

void navigateMenuCursor(s16 *, u8, u8);
s32 pollEventMenuInput(s32);
void updateEventMenuSelect(void);
void beginEventTimerEndFade(void);

/* Polls the event menu for input, updates the highlighted entry, and moves the menu to its select or confirm handler. */ void updateEventMenuInput(void) {
    SubState *sub = &gEventTimer->sub;
    s32 res;

    navigateMenuCursor(&gEventTimer->m146, 1, sub->u.b.flag);
    if (gEventTimer->m146 == 0) {
        gEventTimer->m148 = 9;
    } else if (gEventTimer->m146 == 1) {
        gEventTimer->m148 = 0xA;
    }
    res = pollEventMenuInput(sub->u.idx);
    if (res > 0) {
        if (gEventTimer->m148 == 9) {
            gEventTimer->m14A = 0;
            gEventTimer->next = updateEventMenuSelect;
        }
        if (gEventTimer->m148 == 0xA) {
            gEventTimer->next = beginEventTimerEndFade;
        }
    } else if (res < 0) {
        if (gEventTimer->m148 == 0xA) {
            gEventTimer->next = beginEventTimerEndFade;
        } else {
            gEventTimer->m146 = 1;
            gEventTimer->m148 = 0xA;
        }
    }
}
