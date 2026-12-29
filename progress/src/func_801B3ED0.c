
extern void (**gEventTimer)(void);
extern s16 gEventType;
void func_801B3EF4(void);
s32 func_801B3ED0(void) {
    gEventType = 1;
    *gEventTimer = func_801B3EF4;
}
