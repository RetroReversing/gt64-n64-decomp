void func_80043260(s32);
extern void *gEventTimer;
void eventTimerFree(void);

void func_800161F4(void) {
    s32 temp_v0;

    temp_v0 = *(s32 *) ((u8 *) gEventTimer + 0x1C);
    if (temp_v0 > 0) {
        *(s32 *) ((u8 *) gEventTimer + 0x1C) = temp_v0 - 0xC;
        temp_v0 = *(s32 *) ((u8 *) gEventTimer + 0x1C);
        if (temp_v0 < 0) {
            *(s32 *) ((u8 *) gEventTimer + 0x1C) = 0;
            *(void (**)(void)) gEventTimer = eventTimerFree;
            temp_v0 = *(s32 *) ((u8 *) gEventTimer + 0x1C);
        }
        func_80043260(temp_v0 & 0xFF);
    }
}
