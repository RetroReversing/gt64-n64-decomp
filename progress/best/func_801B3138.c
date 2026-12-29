typedef struct SaveRecord {
    u16 header[8];
    u16 payload[52];
} SaveRecord;

s32 func_801B3138(SaveRecord *record) {
    u16 sum;
    u8 *cursor;
    u16 *payload;
    u32 i;

    sum = record->header[0];
    sum += record->header[1];
    sum += record->header[2];
    sum += record->header[3];
    sum += record->header[5];
    sum += record->header[6];
    cursor = (u8 *)record->payload;
    payload = record->payload;
    for (i = 0; i < 0x67; i++, cursor++) {
        u8 b = *cursor;
        sum += b;
    }
    if (record->header[4] != sum) {
        record->header[0] = 0xFFFF;
        record->header[1] = 0xFFFF;
        record->header[2] = 0xFFFF;
        record->header[3] = 0xFFFF;
        record->header[5] = 0xFFFF;
        record->header[6] = 0xFFFF;
        payload[0] = payload[2] = payload[1] = 0xFFFF;
        for (i = 3; i < 0x33; i++) {
            payload[i] = 0xFFFF;
        }
        record->header[4] = 0;
        return 1;
    }
    return 0;
}
