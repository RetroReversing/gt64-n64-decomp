void func_8000E04C(void *);
int sprintf(char *, const char *, void **);
extern u8 D_8008F738[];
extern u8 *gEventTimer;
extern u8 *gTimerTarget;
extern void func_800243B4(void);

void func_8002428C(void) {
    sprintf((char *)(gEventTimer + 0x26), "NAVI SIGN", (void **)&gEventTimer);
    func_8000E04C(D_8008F738);
    *(s16 *)(gEventTimer + 0x120) = 0;
    *(s16 *)(gEventTimer + 0x76) = 0;
    gTimerTarget = *(u8 **)(*(u8 **)(gEventTimer + 0xC) + 0xC);
    *(u16 *)(gEventTimer + 0x22) = *(u16 *)(gTimerTarget + 0x22);
    *(f64 *)(gEventTimer + 0x50) = (f64) *(f32 *)(gTimerTarget + 0x128);
    *(f64 *)(gEventTimer + 0x48) = (f64) *(f32 *)(gTimerTarget + 0x124) * *(f64 *)(gEventTimer + 0x48);
    *(u16 *)(gEventTimer + 0x80) = (u16) (*(u16 *)(gTimerTarget + 0x80) + *(u16 *)(gEventTimer + 0x80));
    if ((f64) *(f32 *)(gTimerTarget + 0x124) != 1.0) {
        *(f32 *)(gEventTimer + 0x58) = 0.75f;
    }
    *(void **)gEventTimer = (void *)func_800243B4;
}
