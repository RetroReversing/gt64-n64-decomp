extern u16 padButtonsPressed[];
extern s32 D_800F1448;

/* Adds up (slot index + 1) for each of the first two slots whose flag word has bit 0x1000 set; returns 0 when the slot count is zero. */ s32 sumActiveSlotIds(void) {
    s32 count;
    s32 sum;
    s32 i;

    sum = 0;
    if (D_800F1448 != 0) {
        count = D_800F1448;
        if (count >= 3) {
            count = 2;
        }
        for (i = 0; i < count; i++) {
            if (padButtonsPressed[i] & 0x1000) {
                sum += i + 1;
            }
        }
    }
    return sum;
}
