extern u8 *gEventTimer;
extern u8 *gTimerTarget;
void func_8000DEA8(s32);
void func_8000BFFC(void);
void func_800015C0(void (*)(void), s32, s32);
extern u16 D_801CB100;
extern s16 D_80162CAE;
extern u16 D_800E8850;
void func_801AC7D8(void);
void func_801A4434(void);

void func_801A43AC(void) {
    *(s16 *)(gEventTimer + 0x160) = 0;
    func_800015C0(func_801AC7D8, 0x4080, 1);
    *(s16 *)(gEventTimer + 0x152) = 0x111;
    gEventTimer[0x151] = 0xFF;
    D_801CB100 = 0;
    D_80162CAE = D_800E8850 - 1;
    *(void (**)(void))gEventTimer = func_801A4434;
}
