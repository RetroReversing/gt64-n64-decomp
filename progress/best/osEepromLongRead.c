/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 func_80054300(s32, u8, s32);                    /* extern */

s32 osEepromLongRead(s32 arg0, u8 arg1, s32 arg2, s32 arg3) {
int *__repair_home0 = &arg0;

    s32 sp1C;

    sp1C = 0;
    if (arg3 > 0) {
loop_1:
        sp1C = func_80054300((*__repair_home0), arg1, arg2);
        if (sp1C != 0) {
            return sp1C;
        }
        arg3 -= 8;
        arg1 += 1;
        arg2 += 8;
        if (arg3 <= 0) {
            goto block_4;
        }
        goto loop_1;
    }
block_4:
    return sp1C;
}
