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
    
    u8 *countdown;

    countdown = &gEventCountdown;
    dst = arg0;
    sum = 0;
    for (i = 0; i < 8; i++, dst++) {
        v = gEventSlotIds[i];
        sum += v;
        *dst = v;
    }
    n_4 = 4;
    q = D_8015FD80;
    for (i = 0; i < n_4; i++, dst++) {
        v = q[i];
        sum += v;
        *dst = v;
    }
    for (i = 0; i < 8; i++) {
        row = rankHistory[i];
        for (j = 0; ; ) {
            u8 *r = row++;
            *dst++ = *r;
            sum += *r;
            if (++j < 8) continue;
            break;
        }
    }
    n_11 = 11;
    for (i = 0; i < n_11; i++) {
        v = gEventTimerControllerRows[arg1][i];
        *dst++ = v;
        sum += v;
    }
    for (q = gEventSlotVariant; q < &gEventSlotVariant[8]; q++, dst++) {
        v = *q;
        sum += v;
        *dst = v;
    }
    for (p = gEventPaletteSet; p < &gEventPaletteSet[4]; p++) {
        *dst++ = *p;
        sum += *p;
    }
    *dst++ = (*countdown);
    sum += (*countdown);
    p = D_8015FC41;
    *dst++ = *p;
    sum += *p++;
    *dst++ = *p;
    sum += *p++;
    *dst = *p;
    sum += *p;
    return sum;
}
