/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s8 D_8019A08C;
extern u8 D_8019A08D;
extern s8 D_8019A08E;
extern s16 D_8019A090;

void func_800435D4(s16 arg0) {
    s32 temp_v1;
    u8 var_v0;

    if (arg0 < 2) {
        var_v0 = D_8019A08D;
        temp_v1 = 1 << arg0;
        if (var_v0 & temp_v1) {
            D_8019A08D = 0;
            var_v0 = 0 & 0xFF;
        }
        D_8019A090 = 0;
        (*(s16 *) &D_8019A08C) = D_8019A090;
        D_8019A08D = var_v0 | temp_v1;

        D_8019A08E = (s8) (*(s16 *) &D_8019A08C);
D_8019A08C = D_8019A090;
    }
}
