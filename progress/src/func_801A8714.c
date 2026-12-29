extern u8 *gEventTimer[];
extern u8 D_801C0A58[];
void loadEventTimerLabel(void *);
void func_801ACFCC(void);

void func_801A8714(void) {
    loadEventTimerLabel(D_801C0A58);
    *(u16 *)(gEventTimer[0] + 0x80) = (u16)(*(u16 *)(gEventTimer[0] + 0x80) - 1);
    *(s16 *)(gEventTimer[0] + 0x76) = 0x7C;
    *(u8 *)(gEventTimer[0] + 0x118) = (u8)(*(u8 *)(gEventTimer[0] + 0x118) | 0x80);
    func_801ACFCC();
}
