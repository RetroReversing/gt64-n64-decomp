/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern f64 D_800AB668;
extern f64 D_800AB670;
extern f64 D_800AB678;
extern f64 D_800AB680;
extern f64 D_800AB688;
extern f64 D_800AB688;
extern f64 D_800AB698;
extern f64 D_800AB6A0;
extern f64 D_800AB6A8;

f32 func_80031D48(f32 arg0, s32 arg1) {
    u32 temp_t6;

    temp_t6 = arg1 & 0xFFFF;
    switch (temp_t6) {
    case 0:
        return (f32) (f64) arg0;
    case 9:
        return (f32) ((f64) arg0 * D_800AB668);
    case 8:
        return (f32) ((f64) arg0 * D_800AB670);
    case 7:
        return (f32) ((f64) arg0 * D_800AB678);
    case 6:
        return (f32) ((f64) arg0 * D_800AB680);
    case 5:
        return (f32) ((f64) arg0 * 0.5);
    case 4:
        return (f32) ((f64) arg0 * D_800AB688);
    case 3:
        return (f32) ((f64) arg0 * D_800AB688);
    case 2:
        return (f32) ((f64) arg0 * D_800AB698);
    case 1:
        return (f32) ((f64) arg0 * D_800AB6A0);
    default:
        return (f32) ((f64) arg0 * D_800AB6A8);
    }
}
