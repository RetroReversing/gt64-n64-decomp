s32 func_80029C84();
s32 func_8002A59C();
s32 getActorSlot();
s32 func_80032178();
extern void *gEventTimer;
extern char D_8015FDC8[];
extern char gTimerPathEntries[];
extern s32 updateEventEntry;

void func_8002AA00(void) {
    void *temp_a0;
    void *sp1C;

    temp_a0 = (*(u16 *)((s8 *)gEventTimer + 0x22) * 0xA8) - 0xA8 + gTimerPathEntries;
    sp1C = temp_a0;
    if (func_80029C84(temp_a0) != 0) {
        func_80032178(getActorSlot((s16) *(u16 *)((s8 *)gEventTimer + 0x22)), (*(u16 *)((s8 *)gEventTimer + 0x22) * 0x16) - 0x16 + D_8015FDC8);
        *(s32 **)gEventTimer = &updateEventEntry;
    }
    func_8002A59C(sp1C);
}
