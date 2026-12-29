void formatRaceTime(s32, void **);
extern void **gEventTimer;
extern s32 D_8015FD30;
extern void func_80021ADC(void);

void func_80021A98(void) {
    formatRaceTime(D_8015FD30, (void **)((u8 *)gEventTimer + 0x120));
    *gEventTimer = func_80021ADC;
}
