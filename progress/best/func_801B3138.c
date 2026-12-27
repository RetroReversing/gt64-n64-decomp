typedef struct SaveRecord {
    u16 header[8];
    u16 payload[52];
} SaveRecord;

s32 func_801B3138(SaveRecord *record) {
    u16 sum;
    u32 total;
    u16 h0, h1, h2, h3, h5, h6;
    u8 *cursor;
    u16 *payload;
    u32 i;

    h0 = record->header[0];
    h1 = record->header[1];
    h2 = record->header[2];
    h3 = record->header[3];
    total = h0 + h1;
    h5 = record->header[5];
    total += h2;
    h6 = record->header[6];
    total += h3;
    total += h5;
    sum = (u16)(total + h6);
    payload = record->payload;
    cursor = (u8 *)payload;
    for (i = 0; i < 0x67; i++) {
        sum = (u16)(sum + *cursor++);
    }
    if (record->header[4] != sum) {
        record->header[0] = 0xFFFF;
        record->header[1] = 0xFFFF;
        record->header[2] = 0xFFFF;
        record->header[3] = 0xFFFF;
        record->header[5] = 0xFFFF;
        record->header[6] = 0xFFFF;
        payload[0] = 0xFFFF;
        payload[2] = 0xFFFF;
        payload[1] = 0xFFFF;
        for (i = 3; i < 0x33; i++) {
            payload[i] = 0xFFFF;
        }
        record->header[4] = 0;
        return 1;
    }
    return 0;
}
