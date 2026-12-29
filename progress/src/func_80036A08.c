f32 func_800363FC(f32);
void recordEventTimerEntry();
void func_8000DEA8(u8);
f32 func_800363B0(f32, f32);
void func_80036404(void);
void func_8003654C(void);
extern u8 *gEventTimer;
extern void *gTimerTarget;

void func_80036A08(void) {
    void *temp_v1;

    gTimerTarget = *(void **)((u8 *)gEventTimer + 0xC);
    temp_v1 = gEventTimer + 0x120;
    if (!(*(u8 *)((u8 *)gTimerTarget + 0x119) & 0x30)) {
        *(f32 *)((u8 *)temp_v1 + 0x18) = func_800363FC(*(f32 *)((u8 *)gTimerTarget + 0x150));
        *(f32 *)((u8 *)temp_v1 + 0x14) = func_800363B0(*(f32 *)((u8 *)temp_v1 + 0x14), *(f32 *)((u8 *)gTimerTarget + 0x154));
        func_80036404();
        func_8003654C();
        if (*(s32 *)((u8 *)gTimerTarget + 0x170) & 0x40) {
            func_8000DEA8(0);
            recordEventTimerEntry(((u16)(~*(u16 *)((u8 *)gTimerTarget + 0x22))) & 3);
        } else {
            func_8000DEA8(0);
            recordEventTimerEntry(3);
        }
    }
}

