extern void *gEventTimer;
extern char D_80164DA0[];
void func_80035724(void *arg0, f64 x, f64 y, f64 z) {
    u16 v = *(u16 *)((char *)gEventTimer + 0x22) - 1;
    char *p;
    if (arg0 != 0) {
        *(f64 *)((char *)arg0 + 0x40) = x;
        *(f64 *)((char *)arg0 + 0x48) = y;
        *(f64 *)((char *)arg0 + 0x50) = z;
        return;
    }
    p = D_80164DA0 + v * 168;
    *(f64 *)(p + 0x40) = x;
    *(f64 *)(p + 0x48) = y;
    *(f64 *)(p + 0x50) = z;
}
