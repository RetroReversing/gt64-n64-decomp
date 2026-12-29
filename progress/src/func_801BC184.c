extern u8 *gEventTimer;
extern u8 D_801C18A8[];
extern u16 D_800E886E;
extern u16 D_800E8868;
extern u16 D_801C0EAA[];
extern u16 D_801C0E9A[];
void loadEventTimerLabel(void *);
void func_801BC15C(void);

void func_801BC184(void) {
    loadEventTimerLabel(D_801C18A8);
    *(u16 *)(gEventTimer + 0x80) -= 1;
    if (D_800E886E == 0x1234) {
        *(u16 *)(gEventTimer + 0x76) = D_801C0EAA[D_800E8868];
        gEventTimer[0x118] |= 0x80;
    } else {
        *(u16 *)(gEventTimer + 0x76) = D_801C0E9A[D_800E8868];
        gEventTimer[0x118] |= 0x80;
    }
    *(void (**)(void))gEventTimer = func_801BC15C;
}
