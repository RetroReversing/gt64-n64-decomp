/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))

void guRotate(s32, f32, f32, f32, f32);
void *func_8000B8F0(void *, s16, void *);
f32 func_8000C25C(f64, f64, u16, u16);
s16 func_80020140(void *, f32, f32);
f32 func_80050070(f32);
void guMtxXFML(void *, s32, s32, f32, f32 *, f32 *, f32 *);
extern u8 D_8008EE38[];
extern u16 D_8008EE4A;
extern f64 D_800AAD70;
extern u8 *gEventTimer;
extern void *gTimerTarget;
extern u16 D_8015FD54;
extern void *D_8015FD5C;
extern void *gEventTimers;
extern f64 D_80160930;
extern f64 D_80160938;
extern f64 D_80160940;

void func_8001F5C8(void) {
    void *spAC;
    void *spA4;
    f32 sp84[6];
    f32 sp80;
    f32 sp7C;
    s32 sp38[16];
    void *var_v0;
    void *var_t0;
    f32 temp_ft4;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_fv1;
    s16 temp_v0;
    s16 temp_v1;
    s32 temp_a0;
    u16 temp_a1;
    u16 temp_t3;
    void *temp_s1;

    temp_s1 = D_8015FD5C;
    gTimerTarget = M2C_FIELD(gEventTimer, void **, 0xC);
    M2C_FIELD(gEventTimer, void **, 0x120) = temp_s1;
    if ((D_8015FD54 & 0x7F) != 0x7F) {
        var_t0 = *(void **) ((u8 *) &gEventTimers + ((D_8015FD54 & 0xF) * 4));
        var_v0 = D_8008EE38;
        temp_a1 = M2C_FIELD(var_t0, u16 *, 0x16A);
        if (((s32) temp_a1 < (s32) M2C_FIELD(var_v0, u16 *, 0x10)) || ((s32) D_8008EE4A < (s32) temp_a1)) {
            do {
                temp_t3 = M2C_FIELD(var_v0, u16 *, 0x24);
                var_v0 = (u8 *) var_v0 + 0x14;
            } while (((s32) temp_a1 < (s32) temp_t3) || ((s32) M2C_FIELD(var_v0, u16 *, 0x12) < (s32) temp_a1));
        }
        temp_v1 = M2C_FIELD(var_v0, s16 *, 0xC);
        if (temp_v1 != 0) {
            sp84[5] = (f32) ((f64) (f32) temp_v1 / 100.0);
            spAC = var_t0;
            temp_fv1 = (f32) (M2C_BITWISE(f64, M2C_FIELD(var_t0, f32 *, 0x44)) - (f64) (M2C_FIELD(var_v0, f32 *, 0) * 2));
            spA4 = var_v0;

            temp_ft4 = (f32) (M2C_FIELD(var_t0, f64 *, 0x50) - (f64) (M2C_FIELD(var_v0, f32 *, 4) * 2));

            sp84[2] = func_8000C25C((f64) temp_fv1, (f64) temp_ft4, D_8015FD54, temp_a1);
            temp_fv0 = func_80050070((temp_fv1 * temp_fv1) + (temp_ft4 * temp_ft4));
            if (temp_fv0 != 0.0f) {
                var_fv1 = temp_fv0 * sp84[5];
            }
 else {
                var_fv1 = 1.0f;
            }
            spA4 = var_v0;
            spAC = var_t0;
            sp84[1] = var_fv1;
            var_v0 = spA4;
            guRotate((s32) sp38, sp84[2], 0.0f, 1.0f, 0.0f);
            guMtxXFML(sp38, 0, M2C_FIELD(spA4, s32 *, 8), sp84[1], sp84, &sp80, &sp7C);
            var_t0 = spAC;
            M2C_FIELD(gEventTimer, f64 *, 0x40) = (f64) ((M2C_FIELD(var_v0, f32 *, 0) * 2) + sp84[0]);
            M2C_FIELD(gEventTimer, f64 *, 0x50) = (f64) ((M2C_FIELD(var_v0, f32 *, 4) * 2) + sp7C);
            M2C_FIELD(gEventTimer, f32 *, 0x4C) = sp80;
            M2C_FIELD(gEventTimer, f32 *, 0x48) = 0.0f;
        }
 else {
            M2C_FIELD(gEventTimer, f64 *, 0x40) = (f64) (M2C_FIELD(var_v0, f32 *, 0) * 2);
            M2C_FIELD(gEventTimer, f64 *, 0x50) = (f64) (M2C_FIELD(var_v0, f32 *, 4) * 2);
            M2C_FIELD(gEventTimer, f32 *, 0x48) = M2C_FIELD(var_v0, f32 *, 8);
        }
        D_80160930 = M2C_FIELD(var_t0, f64 *, 0x40);
        D_80160938 = M2C_FIELD(var_t0, f64 *, 0x48) + 64.0;
        D_80160940 = M2C_FIELD(var_t0, f64 *, 0x50);
        M2C_FIELD(temp_s1, u16 *, 0x56) = (u16) M2C_FIELD(var_v0, u16 *, 0xE);
    }
    temp_v0 = func_80020140(gEventTimer + 0x134, 0.0f, M2C_FIELD(gEventTimer, f64 *, 0x50));
    M2C_FIELD(gEventTimer, s16 *, 0x15C) = temp_v0;
    M2C_FIELD(gEventTimer, s16 *, 0x136) = temp_v0;
    temp_a0 = M2C_FIELD(gTimerTarget, s32 *, 0x1C);
    if (temp_a0 & 0x2000) {
        M2C_FIELD(gTimerTarget, s32 *, 0x1C) = (s32) (temp_a0 & ~0x2000);
        M2C_FIELD(gEventTimer, f32 *, 0x128) = 0.0f;
        M2C_FIELD(gEventTimer, f32 *, 0x138) = 144.0f;
        M2C_FIELD(gEventTimer, f32 *, 0x124) = 0.5f;
        M2C_FIELD(gEventTimer, u8 *, 0x82) = (u8) (M2C_FIELD(gEventTimer, u8 *, 0x82) | 2);
    }
 else if (temp_a0 & 0x1000) {
        M2C_FIELD(gTimerTarget, s32 *, 0x1C) = (s32) (temp_a0 & ~0x1000);
        M2C_FIELD(gEventTimer, f32 *, 0x138) = 0.0f;

        M2C_FIELD(gEventTimer, f32 *, 0x124) = 1.0f;
        M2C_FIELD(gEventTimer, u8 *, 0x82) = (u8) (M2C_FIELD(gEventTimer, u8 *, 0x82) | 2);
    }
    M2C_FIELD(gEventTimer, u8 *, 0x82) = (u8) (M2C_FIELD(gEventTimer, u8 *, 0x82) & 0xFFFE);
    if (D_8015FD54 & 0x80) {
        M2C_FIELD(temp_s1, f64 *, 0x20) = D_80160930;
        M2C_FIELD(temp_s1, f64 *, 0x28) = D_80160938;
        M2C_FIELD(temp_s1, f64 *, 0x30) = D_80160940;
        M2C_FIELD(temp_s1, f64 *, 8) = M2C_FIELD(gEventTimer, f64 *, 0x40);
        M2C_FIELD(temp_s1, f64 *, 0x10) = M2C_FIELD(gEventTimer, f32 *, 0x48);

        M2C_FIELD(temp_s1, f32 *, 0x14) = *(float *) ((char *) (*(int *) ((char *) &gEventTimer + 0x0)) + 0x4c);
        M2C_FIELD(temp_s1, f32 *, 0x18) = M2C_FIELD(gEventTimer, f64 *, 0x50);
*(short *) ((char *) temp_s1 + 0x54) = temp_v0;
        M2C_FIELD(gEventTimer, f32 *, 0x64) = (f32) ((f64) M2C_FIELD(func_8000B8F0(temp_s1, temp_v0, gTimerTarget), f32 *, 0xF0) + D_800AAD70);
        M2C_FIELD(gEventTimer, u8 *, 0x82) = (u8) (M2C_FIELD(gEventTimer, u8 *, 0x82) | 1);
    }
}
