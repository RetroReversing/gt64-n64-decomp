s32 updateEventTimerControl(void *, s32);
s32 getActorSlot(s16);
extern void *gEventTimer;
extern char gTimerPathEntries[];
extern s32 attachEventPathActor;

void func_8002A0CC(void) {
    void *temp_a2;

    temp_a2 = (*(u16 *)((s8 *)gEventTimer + 0x22) * 0xA8) - 0xA8 + gTimerPathEntries;
    *(s32 *)((s8 *)temp_a2 + 0x14) = *(s32 *)((s8 *)temp_a2 + 0x14) - 0x14D;
    if (*(s32 *)((s8 *)temp_a2 + 0x14) <= 0) {
        *(s32 **)gEventTimer = &attachEventPathActor;
    }
    updateEventTimerControl(temp_a2, getActorSlot(*(s16 *)((s8 *)gEventTimer + 0x22)));
}
