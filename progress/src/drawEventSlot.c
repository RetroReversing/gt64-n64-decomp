extern s16 gEventSlotPool[];
extern s16 gEventSlotIds[];
extern s32 D_800E8830;
s32 func_80048F80(void);

void drawEventSlot(s32 a0) {
    s32 i = (func_80048F80() + D_800E8830) & 0xF;

    while (gEventSlotPool[i] == -1) {
        i = (i + 1) & 0xF;
    }
    gEventSlotIds[a0] = gEventSlotPool[i];
    gEventSlotPool[i] = -1;
}
