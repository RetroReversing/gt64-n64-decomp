extern u16 gEventTimerStep;
extern s32 *gEventTimer;
extern void func_801BEF3C(void);
void func_801BEEF4(void) {
    gEventTimer[7] = gEventTimer[7] - gEventTimerStep;
    if (gEventTimer[7] <= 0) {
        *gEventTimer = (s32)&func_801BEF3C;
    }
}
