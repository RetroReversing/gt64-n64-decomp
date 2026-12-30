extern void *gEventTimer;
extern char gEventRecords[];
/* Writes the position x, y, z to dest, or to the current event record when dest is NULL. */
void storeEventPosition(void *dest, f64 x, f64 y, f64 z) {
    u16 recordIndex = *(u16 *)((char *)gEventTimer + 0x22) - 1;
    char *record;
    if (dest != 0) {
        *(f64 *)((char *)dest + 0x00) = x;
        *(f64 *)((char *)dest + 0x08) = y;
        *(f64 *)((char *)dest + 0x10) = z;
        return;
    }
    record = gEventRecords + recordIndex * 168;
    *(f64 *)(record + 0x00) = x;
    *(f64 *)(record + 0x08) = y;
    *(f64 *)(record + 0x10) = z;
}
