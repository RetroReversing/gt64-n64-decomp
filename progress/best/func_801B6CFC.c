
extern u16 gEventSlotIds[8];
extern u16 D_8015FD80[4];
extern u8 rankHistory[8][8];
extern u16 gEventTimerControllerRows[][11];
extern u16 D_8015FC78[8];
extern u8 D_8015FD68[4];
extern u8 gEventCountdown;
extern u8 D_8015FC41[3];

u16 func_801B6CFC(u8 *arg0, s32 arg1) {
    u16 sum;
    s32 i;
    s32 j;
    u16 v;
    u8 b;
    s32 n_11;

    u8 *__row_D_8015FCC8;
    static u8 gEventCountdown;
    sum = 0;
    for (i = 0; i < 8; i++, arg0++) {
        v = gEventSlotIds[i];
        sum += v;
        *arg0 = v;
    }
    for (i = 0; i < 4; i++, arg0++) {
        v = D_8015FD80[i];
        sum += v;
        *arg0 = v;
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; ; ) {
            __row_D_8015FCC8 = rankHistory[i];
            b = __row_D_8015FCC8[j];
            *arg0++ = b;
            j++;
            sum += b;
            if (j >= 8) break;
        }
    }
    n_11 = 11;
    for (i = 0; i < n_11; i++) {
        v = gEventTimerControllerRows[arg1][i];
        *arg0++ = v;
        sum += v;
    }
    for (i = 0; i < 8; i++, arg0++) {
        v = D_8015FC78[i];
        sum += v;
        *arg0 = v;
    }
    for (i = 0; ; i++) {
        if (i >= 4) {
            break;
        }
        b = D_8015FD68[i];
        *arg0++ = b;
        sum += b;
    }
    *arg0++ = gEventCountdown/* static */;
    sum += gEventCountdown;
    *arg0++ = D_8015FC41[0];
    sum += D_8015FC41[0];
    *arg0++ = D_8015FC41[1];
    sum += D_8015FC41[1];
    *arg0 = D_8015FC41[2];
    sum += D_8015FC41[2];
    return sum;
}
