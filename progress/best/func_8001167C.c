/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern s32 D_8008E744[];
extern u8 D_8008E74C[];
extern u16 D_80093790;
extern u8 D_80093850[];
extern u8 *D_800DB5D0;
extern u16 D_800E884E;
extern u16 D_800E8868;
extern u16 D_800E886A;
extern u16 D_8015FD84;
extern int sprintf(char *, const char *, ...);
extern void func_8000CD84(s32, s16, s16, s32, s32);

extern char D_800AA6D0[];
void func_8001167C(void) {
    s32 tmp[2];
    u8 buf[8];
    s32 idx;

    if (D_800E884E == 3) {


        if (D_80093790 != 0) {
sprintf((*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x120, &D_800AA6D0, D_800E886A);
            sprintf(D_800DB5D0 + 0x120, "EPREUVE%d", D_800E886A);
            func_8000CD84((s32)(D_800DB5D0 + 0x120), 0x40, 0x50, 0x13, 0);
        }
 else if (D_80093790 == 1) {
            sprintf(D_800DB5D0 + 0x120, "RUNDE%d", D_800E886A);
            func_8000CD84((s32)(D_800DB5D0 + 0x120), 0x40, 0x50, 0x13, 0);
        }
 else if (D_80093790 == 2) {

            func_8000CD84((s32)(D_800DB5D0 + 0x120), 0x40, 0x50, 0x13, 0);

        }
        func_8000CD84(*(s32 *)(D_80093850 + buf[7 + D_800E8868] * 0x18 + D_80093790 * 8),
                      *(s16 *)(D_80093850 + buf[7 + D_800E8868] * 0x18 + D_80093790 * 8 + 4),
                      *(s16 *)(D_80093850 + buf[7 + D_800E8868] * 0x18 + D_80093790 * 8 + 6), 0x13, 0);
        return;
    }
    *(u16 *)&buf[2] = *(u16 *)(D_8008E74C + 2);
    idx = D_8015FD84;
    func_8000CD84(*(s32 *)(D_80093850 + D_80093790 * 8 + 0x348), *(s16 *)(D_80093850 + D_80093790 * 8 + 0x34C),
                  *(s16 *)(D_80093850 + D_80093790 * 8 + 0x34E), 0x13, 0);
    func_8000CD84(*(s32 *)(D_80093850 + buf[idx] * 0x18 + D_80093790 * 8),
                  *(s16 *)(D_80093850 + buf[idx] * 0x18 + D_80093790 * 8 + 4),
                  *(s16 *)(D_80093850 + buf[idx] * 0x18 + D_80093790 * 8 + 6), 0x13, 0);
}
