extern s16 gEventSlotIds[8];
extern s16 D_8015FD80[4];
extern u8 rankHistory[8][8];
extern s16 gEventTimerControllerRows[][11];
extern s16 gEventSlotVariant[8];
extern u8 gEventPaletteSet[4];
extern u8 gEventCountdown[4];

/* Copies one packed event record from src into the event tables: slot ids, four small params, the 8x8 rank history, one controller row at idx, slot variants, palette set and countdown. Advances src past the record. */
void loadEventRecordData(u8 *src, s32 idx) {
    s32 i, j;

    i = 0;
loop1:
    {
        u8 slotId = *src++;
        gEventSlotIds[i] = slotId;
    }
    i++;
    if (i < 8) goto loop1;
    {
        s32 count = 4;
        s16 *dst = D_8015FD80;
        for (i = 0; i < count; i++) {
            u8 param = *src++;
            dst[i] = param;
        }
    }
    {
        u8 *cursor;
        i = 0; j = 0; cursor = (u8 *)rankHistory;
        do {
loop_inner:
            *cursor++ = *src++;
            j++;
            if (j < 8) goto loop_inner;
            i++;
            j = 0;
        } while (i < 8);
    }
    {
        s32 count = 11;
        for (i = 0; i < count; i++) {
            gEventTimerControllerRows[idx][i] = *src++;
        }
    }
    for (i = 0; i < 8; i++) {
        u8 variant = *src++;
        gEventSlotVariant[i] = variant;
    }
    for (i = 0; i < 4; i++) {
        gEventPaletteSet[i] = *src++;
    }
    {
        u8 *cursor = gEventCountdown;
        i = 0;
        do {
            *cursor++ = *src++;
            i++;
        } while (i < 4);
    }
}
