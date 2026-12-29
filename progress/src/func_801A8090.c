extern u8 *gEventTimer;
extern u8 D_801C0930[];
void loadEventTimerLabel(void *);
void func_801A7F80(void);

void func_801A8090(void) {
    loadEventTimerLabel(D_801C0930);
    *(s16 *)(gEventTimer + 0x76) = 0x80;
    *(u8 *)(gEventTimer + 0x118) = (u8)(*(u8 *)(gEventTimer + 0x118) | 0x80);
    func_801A7F80();
}
