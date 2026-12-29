s32 updatePlayerBoostMeter();
extern f64 D_800AB320;
extern char *gEventTimer;

void func_8002D800(char *arg0) {
    f64 min;

    if (!(*(s32 *)(gEventTimer + 0x170) & 0x400000)) {
        min = D_800AB320;
        if (*(f64 *)(arg0 + 0x100) < min) {
            *(f64 *)(arg0 + 0x100) = min;
        }
        if (*(f64 *)(arg0 + 0x160) < min) {
            *(f64 *)(arg0 + 0x160) = min;
        }
        if (*(f64 *)(arg0 + 0x168) < min) {
            *(f64 *)(arg0 + 0x168) = min;
        }
    }
    updatePlayerBoostMeter(arg0, *(s16 *)(arg0 + 0x200));
}
