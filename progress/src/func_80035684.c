extern void *gEventTimer;
extern char gEventRecords[];
void func_80035684(void *arg0, f64 x, f64 y, f64 z) {
    u16 v = *(u16 *)((char *)gEventTimer + 0x22) - 1;
    char *p;
    if (arg0 != 0) {
        *(f64 *)((char *)arg0 + 0x20) = x;
        *(f64 *)((char *)arg0 + 0x28) = y;
        *(f64 *)((char *)arg0 + 0x30) = z;
        return;
    }
    p = gEventRecords + v * 168;
    *(f64 *)(p + 0x20) = x;
    *(f64 *)(p + 0x28) = y;
    *(f64 *)(p + 0x30) = z;
}
