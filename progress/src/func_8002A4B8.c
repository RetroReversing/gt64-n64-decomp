s32 func_80026DEC();
s32 func_80028604();
s32 getActorSlot();
extern void *gEventTimer;
extern void *gTrackPath;
extern char gTimerPathEntries[];
extern s32 func_80028520;

void func_8002A4B8(void) {
    char *temp_a0;

    temp_a0 = (char *)(*(u16 *)((char *)gEventTimer + 0x22) * 0xA8 - 0xA8 + gTimerPathEntries);
    *(u8 *)(temp_a0 + 0) &= 0xFFEF;
    *(s32 *)(temp_a0 + 0x10) = *(s32 *)((char *)gTrackPath + 0);
    *(u16 *)(temp_a0 + 0xE) = *(u16 *)((char *)gTrackPath + 0x14);
    *(s16 *)(temp_a0 + 0xC) = *(u8 *)((char *)gTrackPath + 0x1D);
    *(u16 *)(temp_a0 + 0xA) = 0xFFFF;
    *(s8 *)(temp_a0 + 1) = 0;
    *(s8 *)(temp_a0 + 2) = 1;
    func_80026DEC(temp_a0, *(u16 *)(temp_a0 + 0xC));
    func_80028604(temp_a0, getActorSlot(*(s16 *)((char *)gEventTimer + 0x22)));
    *(s32 **)gEventTimer = &func_80028520;
}
