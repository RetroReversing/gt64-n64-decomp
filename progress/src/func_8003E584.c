extern u16 gTextLanguage[];
extern u8 *gEventTimer;

void insertEventTimerDrawEntry(void);
void eventTimerUpdateSprite(s32);

void func_8003E584(void) {
    u16 *p = (u16 *)(gEventTimer + 0x120);
    if (*p == gTextLanguage[0]) {
        gEventTimer[0x85] = 0xFF;
    } else {
        gEventTimer[0x85] = gEventTimer[0x85] - 6;
        if ((s32) gEventTimer[0x85] < 0x29) {
            gEventTimer[0x85] = 0x28;
        }
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
