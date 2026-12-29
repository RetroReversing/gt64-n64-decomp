extern void loadEventTimerLabel(void *);
extern void func_801BC15C(void);
extern u8 *gEventTimer;
extern u8 D_801C1880[];
extern u16 D_800E8868;
extern u16 D_801C0A32[];

void func_801BC010(void) {
    loadEventTimerLabel(D_801C1880);
    *(u16 *)(gEventTimer + 0x76) = D_801C0A32[D_800E8868];
    *(u8 *)(gEventTimer + 0x118) = *(u8 *)(gEventTimer + 0x118) | 0x80;
    *(void **)gEventTimer = (void *)func_801BC15C;
}
