extern s32 D_801CA828;
extern void queueDrawRecord(void *, s32, s32, s32, s32);

/* Queues one fixed draw record for the object at D_801CA828 at screen position (64, 142), layer 7, colour 3. */ void queueStaticDrawRecord(void) {
    queueDrawRecord(&D_801CA828, 0x40, 0x8E, 7, 3);
}
