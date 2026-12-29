extern s16 D_8015FC0C;
extern void (**gEventTimer)(void);
void updateEventRoundState(void);
void func_801B4E20(void) {
    if (D_8015FC0C == 0) {
        *gEventTimer = updateEventRoundState;
    }
}
