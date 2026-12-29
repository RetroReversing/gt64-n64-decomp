extern s32 D_801CA828;
extern void queueDrawRecord(void *, s32, s32, s32, s32);

void func_801B60EC(void) {
    queueDrawRecord(&D_801CA828, 0x40, 0x8E, 7, 3);
}
