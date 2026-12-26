/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 func_80001A24();
extern char D_337F40[];
extern s32 D_800A7F14;
extern s16 D_8015FC24;
extern u16 D_8015FC26;
extern s32 D_8015FC28;
extern s32 D_8015FC2C;

void func_8000D58C(s32 arg0, s32 arg1) {
    if (D_8015FC24 == 0) {
        if ((arg1 != D_8015FC26) && (arg1 >= 0)) {
            func_80001A24((arg1 * 0x7500) + D_337F40, D_800A7F14, 0x7500, arg1);
            D_8015FC26 = (u16) arg1;
        }
        D_8015FC2C = 0;
        D_8015FC28 = arg0;
        D_8015FC24 = 1;
    }
}
