extern s16 gEventSlotIds[8];
extern s16 D_8015FD80[4];
extern u8 rankHistory[8][8];
extern s16 gEventTimerControllerRows[][11];
extern s16 D_8015FC78[8];
extern u8 D_8015FD68[4];
extern u8 gEventCountdown[4];

void loadEventRecordData(u8 *src, s32 idx) {
    s32 i, j;

    {
        s16 *p = gEventSlotIds;
        s16 *end = p + 8;
        do {
            *p++ = *src++;
        } while (p < end);
    }
    {
        s16 *p = D_8015FD80;
        s16 *end = (s16 *)((s32)p + 8);
        do {
            *p++ = *src++;
        } while (p < end);
    }
    {
        u8 *p = (u8 *)rankHistory;
        i = 0;
        j = 0;
        do {
loop_inner:
            *p++ = *src++;
            j++;
            if (j < 8) goto loop_inner;
            i++;
            j = 0;
        } while (i < 8);
    }
    { s32 n = 11;
    for (i = 0; i < n; i++) {
        gEventTimerControllerRows[idx][i] = *src++;
    } }
    for (i = 0; i < 8; i++) {
        D_8015FC78[i] = *src++;
    }
    for (i = 0; i < 4; i++) {
        D_8015FD68[i] = *src++;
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
