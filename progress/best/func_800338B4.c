/* its saved C fitted to the target by autopilot */
s32 func_80033CE8();
s32 func_80034048();
f64 func_8003741C(f64, s16, u16);
f64 func_800374E4(f64, f64, s16, u16);
extern char D_80093158[];
extern f64 D_800AB7B0;
extern f64 D_800AB7B8;
extern f64 D_800AB7C0;
extern f64 D_800AB7C8;
extern f64 D_800AB7D0;
extern void *D_800DB5D0;

void func_800338B4(void *arg0, s32 arg1) {
    f32 var_fa1;
    f32 var_fv1;
    f64 temp_fa1;
    f64 temp_fv0;
    f64 var_fv0;
    s32 var_t0;
    s32 var_t2;
    s32 var_v1;
    s32 var_t5;
    void *temp_v0;

    temp_fv0 = *(f32 *)((char *)arg0 + 0x108);
    var_fa1 = *(f32 *)((char *)arg0 + 0x100);
    if (temp_fv0 < 0.0) {
        var_fv1 = (f32) -temp_fv0;
    }
 else {
        var_fv1 = (f32) temp_fv0;
    }
    if (*(s16 *)((char *)arg0 + 0x178) == 1) {
*(short *) ((char *) arg0 + 0x178) = 2;
        var_t0 = 0;
        *(s32 *)((char *)D_800DB5D0 + 0x170) |= 0x02000000;
        temp_fa1 = *(f64 *)((char *)arg0 + 0x160);
        if (D_800AB7B8 <= temp_fa1) {
            var_t0 = 1;
        }
        var_t2 = var_t0 & 0;
        if (temp_fa1 <= D_800AB7B0) {
            var_t2 = var_t0 & 1;
        }
        if (var_t2 != 0) {
            *(f64 *)((char *)arg0 + 0x160) = temp_fa1 - D_800AB7C0;
            temp_fv0 = func_800374E4(*(f64 *)((char *)arg0 + 0x160), temp_fa1, *(s16 *)((char *)arg0 + 0x178), *(u16 *)(*(s32 **)arg0 + 0x4));
*(float *) ((char *) arg0 + 0x110) = temp_fv0;
*(float *) ((char *) arg0 + 0x114) = temp_fv0;
*(float *) ((char *) arg0 + 0x100) = func_8003741C(temp_fv0, *(s16 *)((char *)arg0 + 0x178), *(u16 *)(*(s32 **)arg0 + 0x4));
*(float *) ((char *) arg0 + 0x108) = *(float *) ((char *) arg0 + 0x110);
*(float *) ((char *) arg0 + 0x10c) = *(f32 *)((char *)arg0 + 0x110);
        }
 else {
            if (D_800AB7B0 < temp_fa1) {
                *(f64 *)((char *)arg0 + 0x160) = temp_fa1 - D_800AB7C8;
                temp_fv0 = func_800374E4(*(f64 *)((char *)arg0 + 0x160), temp_fa1, *(s16 *)((char *)arg0 + 0x178), *(u16 *)(*(s32 **)arg0 + 0x4));
*(float *) ((char *) arg0 + 0x110) = temp_fv0;
                var_fv0 = func_8003741C(temp_fv0, *(s16 *)((char *)arg0 + 0x178), *(u16 *)(*(s32 **)arg0 + 0x10));
                *(f32 *)((char *)arg0 + 0x100) = 0.0;
            }
 else {
                *(f64 *)((char *)arg0 + 0x160) = temp_fa1 - D_800AB7D0;
                if (*(f64 *)((char *)arg0 + 0x160) < 0.0) {
                    *(f64 *)((char *)arg0 + 0x160) = 0.0;
                }
                temp_fv0 = func_800374E4(*(f64 *)((char *)arg0 + 0x160), *(f64 *)((char *)arg0 + 0x160), *(s16 *)((char *)arg0 + 0x178), *(u16 *)(*(s32 **)arg0 + 0x10));
*(float *) ((char *) arg0 + 0x114) = temp_fv0;
                var_fv0 = func_8003741C(temp_fv0, *(s16 *)((char *)arg0 + 0x178), *(u16 *)(*(s32 **)arg0 + 0x4));
*(float *) ((char *) arg0 + 0x100) = 0.0;
            }
*(float *) ((char *) arg0 + 0x104) = var_fv0;
        }
        var_fa1 = *(f32 *)((char *)arg0 + 0x100);
    }
 else {
        var_v1 = *(s32 *)((char *)D_800DB5D0 + 0x170);
        if (var_v1 & 0x02000000) {
            if (var_v1 & 0x01000000) {
                if (*(s16 *)((char *)arg0 + 0x202) < 0) {
                    *(s32 *)((char *)D_800DB5D0 + 0x170) = (*(s32 *)((char *)D_800DB5D0 + 0x170)) & 0xF9FFFFFF;
                    *(s32 *)((char *)D_800DB5D0 + 0x170) |= 0x04000000;
*(short *) ((char *) arg0 + 0x178) = 0;
                    var_v1 = *(s32 *)((char *)D_800DB5D0 + 0x170);
                }
                var_t5 = var_v1 & 0xFEFFFFFF;
                *(s32 *)((char *)D_800DB5D0 + 0x170) = var_t5;
            }
 else if (var_fv1 <= 1.0) {
                *(s32 *)((char *)D_800DB5D0 + 0x170) = var_v1 | 0x01000000;
            }
        }
 else if (var_v1 & 0x04000000) {
            if (var_v1 & 0x01000000) {
                if (*(s16 *)((char *)arg0 + 0x202) > 0) {
                    *(s32 *)((char *)D_800DB5D0 + 0x170) = var_v1 & 0xF9FFFFFF;
                    *(s32 *)((char *)D_800DB5D0 + 0x170) |= 0x02000000;
*(short *) ((char *) arg0 + 0x178) = 2;
                    var_v1 = *(s32 *)((char *)D_800DB5D0 + 0x170);
                }
                *(s32 *)((char *)D_800DB5D0 + 0x170) = (*(s32 *)((char *)D_800DB5D0 + 0x170)) & 0xFEFFFFFF;
            }
 else {
                var_t5 = var_v1 | 0x01000000;
                if (var_fv1 <= 1.0) {
                    *(s32 *)((char *)D_800DB5D0 + 0x170) = var_t5;
                }
            }
        }
    }
    temp_v0 = (char *)D_80093158 + *(s32 *)((char *)arg0 + 0x2D0) * 8;
    if (*(f32 *)temp_v0 <= var_fa1) {
        if (*(s32 *)((char *)D_800DB5D0 + 0x170) & 0x02000000) {
            func_80033CE8(arg0);
        }
    }
 else if (var_fa1 <= *(f32 *)((char *)temp_v0 + 4) && *(s16 *)((char *)arg0 + 0x178) >= 3 && (*(s16 *)((char *)arg0 + 0x204) != 0 || *(s16 *)((char *)arg0 + 0x200) != 0)) {
        func_80034048(arg0);
    }
}
