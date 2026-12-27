/* its saved C fitted to the target by autopilot */
s32 func_80045AE4(s32, s32);
void func_80045D18(s32, s32);
s32 func_80045A1C(s32, s32);
extern u8 D_800953A8[];
extern u8 D_800953F8[];
extern u8 D_80199FF0[];

s32 func_800423F0(void) {
    s32 t;
    if (*(s16 *)(D_80199FF0 + 0xA) >= 0) {
        if (*(s32 *)(D_80199FF0 + 0xC) != 0) {
            func_80045AE4(*(s32 *)(D_80199FF0 + 0xC), 0);
            func_80045A1C(*(s32 *)(D_80199FF0 + 0xC), 1);
            *(s32 *)(D_80199FF0 + 0xC) = 0;
        }
        t = D_80199FF0[0xA] & 0xFF7F;
        D_80199FF0[0xB] = 0;
        do { D_80199FF0[0xA] = t; } while (0);
        func_80045D18((s32)D_800953A8, (s32)D_800953F8);
        return 0;
    }
    return 1;
}
