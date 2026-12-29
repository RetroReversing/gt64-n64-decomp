typedef struct {
    u32 w[32];
} Block80;

f32 cosRadians(f32);
f32 sinRadians(f32);
extern Block80 D_800925C0;
extern f64 D_800925E8;
extern f64 D_800925F0;
extern f64 D_80092608;

s32 func_80031454(s32 arg0, f32 arg1, s32 arg2) {
    D_800925E8 = (f64) cosRadians(arg1);
    D_800925F0 = (f64) sinRadians(arg1);
    D_80092608 = (f64) -sinRadians(arg1);
    *(f64 *)((s8 *)&D_800925C0 + 0x50) = (f64) cosRadians(arg1);
    *(Block80 *)arg2 = D_800925C0;
    *(Block80 *)arg0 = *(Block80 *)arg2;
    return arg0;
}
