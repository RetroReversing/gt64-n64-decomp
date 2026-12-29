typedef struct {
    s16 v[11];
} Entry1B70A4;

extern Entry1B70A4 gEventTimerControllerRows[];

void copyEventControllerRow(u8 *arg0, s32 arg1) {
    s32 n = 11;
    s32 i = 0; s16 *dst = gEventTimerControllerRows[arg1].v;

    do {
        *dst++ = *arg0++;
        i++;
    } while (i < n);
}
