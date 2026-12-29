extern void *gEventTimer;
extern u8 D_801C9B10[];
extern u8 D_801C05B8[];
void loadEventTimerLabel(void *);
void func_801A62EC(void);

void func_801A6E0C(void) {
    void *temp_v0;

    sprintf((u8 *)gEventTimer + 0x26, D_801C9B10);
    *(u16 *)((u8 *)gEventTimer + 0x120) = 0xFFFF;
    *(s16 *)((u8 *)gEventTimer + 0x122) = 1;
    loadEventTimerLabel(D_801C05B8);
    *(s16 *)((u8 *)gEventTimer + 0x76) = 0x126;
    temp_v0 = gEventTimer;
    *(u8 *)((u8 *)temp_v0 + 0x118) = (u8)(*(u8 *)((u8 *)temp_v0 + 0x118) | 0x80);
    *(void **)gEventTimer = func_801A62EC;
}
