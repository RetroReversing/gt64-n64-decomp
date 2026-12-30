extern s32 gEventTimer;
extern s16 gEventMenuSel;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

void func_801AD0D8(void) {
    *(s8 *)((s8 *)gEventTimer + 0x83) = (s8)gEventMenuSel;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
