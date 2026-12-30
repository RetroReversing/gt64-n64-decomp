extern s16 gEventSlotPool[];
extern s16 gEventSlotIds[];
extern s32 gEventRandomSalt;
s32 func_80048F80(void);

/* Deals a random unused entry from the event slot pool into gEventSlotIds[dealIndex], then marks that pool entry as taken. */ void drawEventSlot(s32 dealIndex) {
    s32 poolIndex = (func_80048F80() + gEventRandomSalt) & 0xF;

    while (gEventSlotPool[poolIndex] == -1) {
        poolIndex = (poolIndex + 1) & 0xF;
    }
    gEventSlotIds[dealIndex] = gEventSlotPool[poolIndex];
    gEventSlotPool[poolIndex] = -1;
}
