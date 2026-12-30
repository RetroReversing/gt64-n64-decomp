typedef struct {
    u16 data[0x0B];
} ConfigEntry;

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
    u8 pad04[0x70];
    u16 m74;                /* 0x074 */
    u8 pad76[0xAA];
    SubState sub;           /* 0x120 */
    u8 pad124[0x22];
    s16 m146;               /* 0x146 */
    s16 m148;               /* 0x148 */
    s16 m14A;               /* 0x14A */
} MenuState;

extern MenuState *gEventTimer;
extern u16 gEventPlayerRecordId[];
extern ConfigEntry gEventTimerControllerRows[];
extern ConfigEntry gEventRowValues;

void navigateMenuCursor(s16 *, u8, u8);
s32 pollEventMenuInput(s32);
s32 drawEventOptionPrompt(void);
void startEventTimerRecordFade(void);
void updateEventResultMenu(void);
void updateEventRecordMenu(void);
void armEventTimerScreenFade(void);

/* Per-frame state step for the event round: loads the selected slot's data,
 * updates the round mode and moves the state machine to the next step. */
void updateEventRoundState(void) {
    SubState *sub = &gEventTimer->sub;
    s32 result;

    gEventTimer->m74 = gEventPlayerRecordId[sub->u.idx];
    gEventRowValues = gEventTimerControllerRows[sub->u.idx];
    navigateMenuCursor(&gEventTimer->m146, 2, sub->u.b.flag);
    if (gEventTimer->m146 == 0) {
        gEventTimer->m148 = 8;
    } else if (gEventTimer->m146 == 1) {
        gEventTimer->m148 = 9;
    } else if (gEventTimer->m146 == 2) {
        gEventTimer->m148 = 0xA;
    }
    result = pollEventMenuInput(sub->u.idx);
    if (result > 0) {
        if (gEventTimer->m148 == 8) {
            gEventTimer->m14A = 0;
            gEventTimer->next = updateEventResultMenu;
        }
        if (gEventTimer->m148 == 9) {
            gEventTimer->m14A = 0;
            gEventTimer->next = updateEventRecordMenu;
        }
        if (gEventTimer->m148 == 0xA) {
            gEventTimer->next = armEventTimerScreenFade;
        }
    } else if (result < 0) {
        if (gEventTimer->m148 == 0xA) {
            gEventTimer->next = armEventTimerScreenFade;
        } else {
            gEventTimer->m146 = 2;
            gEventTimer->m148 = 0xA;
        }
    } else if (drawEventOptionPrompt() != 0) {
        sub->u.idx ^= 1;
        gEventTimer->next = startEventTimerRecordFade;
    }
}
