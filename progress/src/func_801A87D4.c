extern u8 *gEventTimer;
extern u8 D_801C0A80[];
void loadEventTimerLabel(void *);
void func_801ACFCC(void);

void func_801A87D4(void) {
    loadEventTimerLabel(D_801C0A80);
    *(s16 *)(gEventTimer + 0x76) = 0x80;
    *(u8 *)(gEventTimer + 0x118) = (u8)(*(u8 *)(gEventTimer + 0x118) | 0x80);
    func_801ACFCC();
}
