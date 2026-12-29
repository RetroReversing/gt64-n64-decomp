/* its saved C fitted to the target by autopilot */
/* adapted from similar verified C in setRotationMatrix in GT64 (matched), with its names changed by decompdecomp */
typedef struct {
    u32 w[32];
} Block80;

f32 cosRadians(f32);
f32 sinRadians(f32);
extern f64 D_80092640;
extern f64 D_80092680;
extern f64 D_80092650;

/* Fills dest with a 4x4 rotation about the Y axis for the given angle in radians, staging it through scratch. */ s32 buildYawMatrix(s32 dest, f32 radians, s32 scratch) {
    do { D_80092640 = (f64) cosRadians(radians); } while (0);
    D_80092650 = (f64) -sinRadians(radians);
    D_80092680 = (f64) sinRadians(radians);
    *(f64 *)((s8 *)&(*(Block80 *) &D_80092640) + 0x50) = (f64) cosRadians(radians);
    *(Block80 *)scratch = (*(Block80 *) &D_80092640);
    *(Block80 *)dest = *(Block80 *)scratch;
    return dest;
}
