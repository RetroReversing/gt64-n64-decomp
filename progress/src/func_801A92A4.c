extern u8 *gEventTimer;
extern u8 D_801C0B20[];
void loadEventTimerLabel(void *);
void func_801A8F9C(void);

void func_801A92A4(void) {
    loadEventTimerLabel(D_801C0B20);
    *(f64 *)(gEventTimer + 0x48) = 44.0;
    *(s16 *)(gEventTimer + 0x120) = 5;
    func_801A8F9C();
}
