extern u16 gEventSlotIds[8];
extern u16 D_8015FD80[4];
extern u8 rankHistory[8][8];
extern u16 gEventTimerControllerRows[][11];
extern u16 gEventSlotVariant[8];
extern u8 gEventPaletteSet[4];
extern u8 gEventCountdown;
extern u8 D_8015FC41[3];

u16 func_801B6CFC(u8 *arg0, s32 arg1) {
    u16 sum;
    s32 i;
    s32 j;
    u16 v;
    s32 n_4;
    s32 n_11;
    u8 *row;
    u8 *p;
    u16 *q;
    u8 *dst;

    sum = 0;
    for (i = 0; i < 8; i++, arg0++) {
        v = gEventSlotIds[i];
        sum += v;
        *arg0 = v;
    }
    n_4 = 4;
    q = D_8015FD80;
    for (i = 0; i < n_4; i++, arg0++) {
        v = q[i];
        sum += v;
        *arg0 = v;
    }
    for (i = 0; i < 8; i++) {
        j = 0;
        row = rankHistory[i];
        for (; ; ) {
            *arg0++ = *row;
            row++;
            sum += row[-1];
            if (++j < 8) continue;
            break;
        }
    }
    n_11 = 11;
    for (i = 0; i < n_11; i++) {
        v = gEventTimerControllerRows[arg1][i];
        *arg0++ = v;
        sum += v;
    }
    dst = arg0;
    for (q = gEventSlotVariant; q < &gEventSlotVariant[8]; q++, dst++) {
        v = *q;
        sum += v;
        *dst = v;
    }
    for (p = gEventPaletteSet; p < &gEventPaletteSet[4]; p++) {
        *dst++ = *p;
        sum += *p;
    }
    p = &gEventCountdown;
    for (i = 0; i < 4; i++) {
        *dst++ = *p;
        sum += *p++;
    }
    return sum;
}
