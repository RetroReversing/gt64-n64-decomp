/* fitted from the matched look-alike func_80031454 (100% similar) by autopilot */
typedef struct {
    u32 w[32];
} Block80;

f32 cosRadians(f32);
f32 sinRadians(f32);
extern f64 D_800926C0;
extern f64 D_800926C8;
extern f64 D_800926E0;

/* Builds a rotation from the angle (radians) into a shared scratch block, copies it to scratch,
 * then to out, and returns out. */
s32 buildRotationMatrix(s32 out, f32 angle, s32 scratch) {
    do { D_800926C0 = (f64) cosRadians(angle); } while (0);
    D_800926C8 = (f64) sinRadians(angle);
    D_800926E0 = (f64) -sinRadians(angle);
    *(f64 *)((s8 *)&(*(Block80 *) &D_800926C0) + 0x28) = (f64) cosRadians(angle);
    *(Block80 *)scratch = (*(Block80 *) &D_800926C0);
    *(Block80 *)out = *(Block80 *)scratch;
    return out;
}
