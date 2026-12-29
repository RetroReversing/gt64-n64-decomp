/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern void *gEventTimer;
extern void *gTimerTarget;
void func_8000DEA8(u8);
void func_8000BFFC(void);

void func_80020CF4(void) {
    void *b;

    gTimerTarget = *(void **)((u8 *)*(void **)((u8 *)gEventTimer + 0xC) + 0xC);

*(int *) ((char *) &gTimerTarget + 0x0) = *(void **)((u8 *)gTimerTarget + 0xC);
    *(u16 *)((u8 *)gEventTimer + 0x120) = (u16)(u32)*(f32 *)((u8 *)*(int *) ((char *) &gTimerTarget + 0x0) + 0x15C);
    *(u16 *)((u8 *)gEventTimer + 0x122) = *(u16 *)((u8 *)gEventTimer + 0x120) / 100;
    *(u16 *)((u8 *)gEventTimer + 0x120) = *(u16 *)((u8 *)gEventTimer + 0x120) - *(u16 *)((u8 *)gEventTimer + 0x122) * 100;
    *(u16 *)((u8 *)gEventTimer + 0x124) = *(u16 *)((u8 *)gEventTimer + 0x120) / 10;
    *(u16 *)((u8 *)gEventTimer + 0x120) = *(u16 *)((u8 *)gEventTimer + 0x120) - *(u16 *)((u8 *)gEventTimer + 0x124) * 10;
    *(u16 *)((u8 *)gEventTimer + 0x126) = *(u16 *)((u8 *)gEventTimer + 0x120);
    func_8000DEA8(1);
    func_8000BFFC();
}
