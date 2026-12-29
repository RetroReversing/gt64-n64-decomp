extern s32 gEventTimer;
extern s32 D_801C9B90;
extern s32 func_801C05B8;
extern s32 func_801A62EC;
void loadEventTimerLabel(void *arg0);
s32 sprintf();

void func_801A75F0(s32 arg0) {
    void *temp_v0;

    sprintf(arg0 + 0x26, (char *)&D_801C9B90);
    *(u16 *)((s8 *)*(void **)&gEventTimer + 0x120) = 0xFFFF;
    *(s16 *)((s8 *)*(void **)&gEventTimer + 0x122) = 3;
    loadEventTimerLabel((void *)&func_801C05B8);
    *(s16 *)((s8 *)*(void **)&gEventTimer + 0x76) = 0x128;
    temp_v0 = *(void **)&gEventTimer;
    *(u8 *)((s8 *)temp_v0 + 0x118) = *(u8 *)((s8 *)temp_v0 + 0x118) | 0x80;
    *(s32 *)*(void **)&gEventTimer = (s32)&func_801A62EC;
}
