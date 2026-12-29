extern s16 gEventType;
extern void eventTimerUpdateSprite(s32);
extern void func_8000BFFC(void);

void func_801B2DF0(void) {
    if (gEventType == 4) {
        eventTimerUpdateSprite(1);
        func_8000BFFC();
    }
}
