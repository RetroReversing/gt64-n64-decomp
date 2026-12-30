s32 debugPrintf();
extern s32 D_800AA4F4;
extern s32 D_800AA504;
extern s32 D_800AA51C;
extern s32 D_800AA534;
extern s32 D_800AA54C;
extern s32 D_800AA564;
extern s32 D_800AA57C;
extern s32 D_800AA594;
extern s32 D_800AA5B4;
extern s32 D_800AA5D0;
extern s32 D_800AA5DC;
extern s32 D_800F5E48;
extern u8 gEventTimerActiveBank;

/* Debug helper: clears the console and prints every task in the current task list (name, address, priority, position, and state). */ void debugDumpTaskList(void) {
    u8 *task;
    void *node;

    debugPrintf(&D_800AA4F4, (void *)0x1B, 0x5B, 0x48, 0x1B, 0x5B, 0x4A);
    node = *((s32 *)((s8 *)&D_800F5E48 + (gEventTimerActiveBank * 0x78)));
    if (node != NULL) {
        do {
            task = *(u8 **)((s8 *)node + 4);
            debugPrintf(&D_800AA504, task + 0x26);
            debugPrintf(&D_800AA51C, task);
            debugPrintf(&D_800AA534, *(u8 **)(task + 0x10));
            debugPrintf(&D_800AA54C, *(long long *)(task + 0x40));
            debugPrintf(&D_800AA564, *(long long *)(task + 0x48));
            debugPrintf(&D_800AA57C, *(long long *)(task + 0x50));
            debugPrintf(&D_800AA594, (void *) (s32) *(f32 *)(task + 0x5C), (s32) *(f32 *)(task + 0x64), (s32) *(f32 *)(task + 0x60));
            debugPrintf(&D_800AA5B4, (void *) *(u8 *)(task + 0x82));
            node = *(void **)((s8 *)node + 0);
        } while (node != NULL);
        debugPrintf(&D_800AA5D0);
        return;
    }
    debugPrintf(&D_800AA5DC);
}
