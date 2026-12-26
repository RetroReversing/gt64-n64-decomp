/* its saved C fitted to the target by autopilot */
/* adapted from similar verified C in func_80031454 in GT64 (matched), with its names changed by decompdecomp */
typedef struct {
    u32 w[32];
} Block80;

f32 func_8004FF00(f32);
f32 func_8004FD40(f32);
extern f64 D_800926C0;
extern f64 D_800926C8;
extern f64 D_800926E0;

s32 func_80031684(s32 arg0, f32 arg1, s32 arg2) {
    D_800926C0 = (f64) func_8004FF00(arg1);
    D_800926C8 = (f64) func_8004FD40(arg1);



    *(Block80 *)arg0 = *(Block80 *)arg2;
    func_8004FF00(arg1);
    return arg0;
}
