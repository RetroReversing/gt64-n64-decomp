/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_8000CD84();
s32 func_8000CF80();
s32 func_80014660();
s32 func_80015728();
s32 func_800157A8();
s32 func_80021A58();
s32 sprintf();
extern u16 D_80093790;
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_8015FC34;
extern u16 D_8015FD8E;
extern s16 D_8016090E;

extern char D_800AA954[];
s32 func_8001A568(void) {
    int pad[4];
    s32 sp54;
    s32 sp50;
    s32 sp48;
    s32 sp38;
    s16 temp_a2;
    s16 var_t0_2;
    s32 var_t0;

    sp54 = 0;
    func_80015728();
    if (M2C_FIELD(D_800DB5D0, s16 *, 0x150) < D_8015FC34) {
func_800157A8((*(unsigned short *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x22)) - 1, *(unsigned short *) ((char *) (*(int *) ((char *) &D_800DB5D4 + 0x0)) + 0x16a));
        func_800157A8(M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1, M2C_FIELD(D_800DB5D4, u16 *, 0x16A));
        if (M2C_FIELD(D_800DB5D0, s16 *, 0x162) == 1) {
            D_8016090E = M2C_FIELD(D_800DB5D0, s16 *, 0x150);
        }
        sprintf(&sp48, &D_800AA954, M2C_FIELD(D_800DB5D0, s16 *, 0x162));
        temp_a2 = M2C_FIELD(D_800DB5D0, s16 *, 0x162);
        var_t0 = 9;
        if (temp_a2 == 1) {
            var_t0 = 8;
        }
        if ((D_8015FD8E != 0) && (temp_a2 == 1)) {
            M2C_FIELD(D_800DB5D4, s32 *, 0x170) &= ~0x200;
        }
 else if (D_8015FD8E != 0) {
            M2C_FIELD(D_800DB5D4, s32 *, 0x170) |= 0x200;
        }
        func_8000CD84(&sp48, 0x110, (s32) (M2C_FIELD(D_800DB5D0, f32 *, 0x12C) + 18.0f), 3, var_t0);
        func_8000CF80("/2", 0x118, (s32) (M2C_FIELD(D_800DB5D0, f32 *, 0x12C) + 18.0f), 3, 9);
        func_8000CF80("a", 0x102, (s32) (M2C_FIELD(D_800DB5D0, f32 *, 0x12C) + 24.0f), 0, 0);
        var_t0_2 = M2C_FIELD(D_800DB5D0, s16 *, 0x150);
        if (var_t0_2 < 0) {
            var_t0_2 = 0;
        }
        sp50 = (s32) var_t0_2;
        func_80014660(-1);
        if (D_80093790 != 0) {
            if (D_80093790 != 1) {
                if (D_80093790 == 2) {

                }
 else {
                    sprintf(&sp48, "^ %2d", var_t0_2 + 1);
                    func_8000CD84(&sp48, 0x18, (s32) (M2C_FIELD(D_800DB5D0, f32 *, 0x12C) + 96.0f), 0, 3);
                    sprintf(&sp48, "/%-2d", D_8015FC34);
                    func_8000CD84(&sp48, 64, (s32) (M2C_FIELD(D_800DB5D0, f32 *, 0x12C) + 96.0f), 0, 6);
                }
            }
 else {
                sprintf(&sp48, "k %2d", var_t0_2 + 1);
                func_8000CD84(&sp48, 0x18, (s32) (M2C_FIELD(D_800DB5D0, f32 *, 0x12C) + 96.0f), 0, 3);
                sprintf(&sp48, "/%-2d", D_8015FC34);
                func_8000CD84(&sp48, 0x46, (s32) (M2C_FIELD(D_800DB5D0, f32 *, 0x12C) + 96.0f), 0, 6);
            }
        }
 else {
            sprintf(&sp48, "l %2d", var_t0_2 + 1);
            func_8000CD84(&sp48, 0x18, (s32) (M2C_FIELD(D_800DB5D0, f32 *, 0x12C) + 96.0f), 0, 3);
            sprintf(&sp48, "/%-2d", D_8015FC34);
            func_8000CD84(&sp48, 76, (s32) (M2C_FIELD(D_800DB5D0, f32 *, 0x12C) + 96.0f), 0, 6);
        }
        func_80021A58((s32) M2C_FIELD(D_800DB5D0, s32 *, 0x130) / 10, &sp38);
        func_8000CD84(&sp38, 0x20, (s32) (M2C_FIELD(D_800DB5D0, f32 *, 0x12C) + 104.0f), 0, 0);
    }
 else {
        sp54 = 1;
    }
    return sp54;
}
