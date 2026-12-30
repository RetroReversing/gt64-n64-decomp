extern s32 gEventTimer;
extern s16 gEventMenuSel;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Copies the menu's selected entry into the event timer, redraws its sprite and queues the timer's draw entry. */ void syncEventMenuSelection(void) {
    *(s8 *)((s8 *)gEventTimer + 0x83) = (s8)gEventMenuSel;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
