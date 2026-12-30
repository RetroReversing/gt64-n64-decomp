extern s16 gEventSlotIds[8];
extern s16 D_8015FD80[4];
extern u8 rankHistory[8][8];
extern s16 gEventTimerControllerRows[][11];
extern s16 gEventSlotVariant[8];
extern u8 gEventPaletteSet[4];
extern u8 gEventCountdown[4];

void loadEventRecordData(u8 *src, s32 idx) {
    s32 i, j;

    i = 0;
loop1:
    {
        u8 v1 = *src++;
        gEventSlotIds[i] = v1;
    }
    i++;
    if (i < 8) goto loop1;
    {
        s32 n = 4;
        s16 *dst = D_8015FD80;
        for (i = 0; i < n; i++) {
            u8 v2 = *src++;
            dst[i] = v2;
        }
    }
    {
        u8 *p;
        i = 0; j = 0; p = (u8 *)rankHistory;
        do {
loop_inner:
            *p++ = *src++;
            j++;
            if (j < 8) goto loop_inner;
            i++;
            j = 0;
        } while (i < 8);
    }
    {
        s32 n = 11;
        for (i = 0; i < n; i++) {
            gEventTimerControllerRows[idx][i] = *src++;
        }
    }
    for (i = 0; i < 8; i++) {
        u8 v5 = *src++;
        gEventSlotVariant[i] = v5;
    }
    for (i = 0; i < 4; i++) {
        gEventPaletteSet[i] = *src++;
    }
    {
        u8 *p = gEventCountdown;
        i = 0;
        do {
            *p++ = *src++;
            i++;
        } while (i < 4);
    }
}
