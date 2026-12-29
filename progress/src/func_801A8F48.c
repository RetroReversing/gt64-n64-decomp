extern u8 *gEventTimer;
extern u8 D_801C0AF8[];
void loadEventTimerLabel(void *);
void func_801A8E30(void);

void func_801A8F48(void) {
    u8 *temp_v0;

    loadEventTimerLabel(D_801C0AF8);
    *(s16 *)(gEventTimer + 0x76) = 0x80;
    temp_v0 = gEventTimer;
    temp_v0[0x118] = (u8)(temp_v0[0x118] | 0x80);
    func_801A8E30();
}
