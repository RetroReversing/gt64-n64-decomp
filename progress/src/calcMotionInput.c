/* its saved C fitted to the target by autopilot */
extern f32 *D_80093128;
extern f32 D_8009312C[];
extern f32 D_80093140[];
extern u8 D_80093780[];
extern void *gEventTimer;
f64 func_800375EC(f64 arg0, f64 arg1);
f64 func_80037594(f64, f64, f64);
extern f64 D_800AB978;
extern f64 D_800AB980;

f64 calcMotionInput(f64 arg0, s32 arg2, s32 arg3) {
    int pad[8];
    s32 idx;
    f64 denom;
    f64 second;
    f64 first;
    f64 ratio;

    idx = D_80093780[*(s16 *)((s8 *)gEventTimer + 0x74)];
    denom = D_80093140[idx];
    second = D_8009312C[arg3];
    first = D_80093128[arg2];
    ratio = func_80037594(arg0, first, second);
    return func_800375EC(ratio * denom, D_800AB978) * D_800AB980;
}
