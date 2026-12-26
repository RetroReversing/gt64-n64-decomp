/* Partial candidate from function #708669606356 in project #165; rechecked locally. */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 guPerspectiveF(s32, s32, s32 *, s32, s32, f32, f32, f32); /* extern */
s32 guMtxF2L();

void guPerspective(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    s32 sp28;

    guPerspectiveF(arg2, arg3, &sp28, arg2, arg3, arg4, arg5, arg6);
    guMtxF2L(&sp28, arg0);
}
