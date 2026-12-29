extern void *gEventTimer;
extern char D_801C0A6C[];
void loadEventTimerLabel(void *arg0);
void func_801ACFCC(void);

void func_801A8780(void) {
    void *temp_v0;

    loadEventTimerLabel(D_801C0A6C);
    *(s16 *)((s8 *)gEventTimer + 0x76) = 0x7F;
    temp_v0 = gEventTimer;
    *(u8 *)((s8 *)temp_v0 + 0x118) = (u8)(*(u8 *)((s8 *)temp_v0 + 0x118) | 0x80);
    func_801ACFCC();
}
