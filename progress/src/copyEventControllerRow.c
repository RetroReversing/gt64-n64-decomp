typedef struct {
    s16 v[11];
} Entry1B70A4;

extern Entry1B70A4 gEventTimerControllerRows[];

/* Copies one 11-entry controller row (bytes widened to 16-bit) into gEventTimerControllerRows at the given row index. */ void copyEventControllerRow(u8 *src, s32 row) {
    s32 count = 11;
    s32 idx = 0; s16 *dstRow = gEventTimerControllerRows[row].v;

    do {
        *dstRow++ = *src++;
        idx++;
    } while (idx < count);
}
