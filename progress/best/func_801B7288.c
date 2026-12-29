/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

M2C_UNK queueTextDraw(s32, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK queueDrawRecord(void *, s32, s32, M2C_UNK, s32); /* extern */

extern char gEventTimerTexts[];
void func_801B7288(void) {
    s32 sp28;
    s32 var_t0;
    u16 *var_t1;
    u16 temp_v0;
    u16 var_v0;
    u8 *temp_s0;
    u8 *temp_s0_2;
    u8 *temp_s0_3;
    void *temp_s0_4;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;

    var_t0 = 4;
    if (*(s32 *)0x800F1318 & 4) {
        var_t0 = 14224;
    }
    var_t1 = (u16 *)0x80093790;
    temp_v0 = *(u16 *)0x80093790;
    switch (temp_v0) {                              /* irregular */
    case 0:
        temp_s0 = *(s32 *)0x800DB5D0;
        sp28 = var_t0;
        queueDrawRecord(temp_s0 + 0x130, (s32) M2C_FIELD(temp_s0, f64 *, 0x40), (int) ((*(float *) ((char *) temp_s0 + 0x4c)) + 0.0f), 0, 0);
block_9:
        var_t1 = (u16 *)0x80093790;
        break;
    case 1:
        temp_s0_2 = *(s32 *)0x800DB5D0;
        sp28 = var_t0;
        queueDrawRecord(temp_s0_2 + 0x130, (s32) (M2C_FIELD(temp_s0_2, f64 *, 0x40) - 8.0), (s32) (M2C_BITWISE(f64, M2C_FIELD(temp_s0_2, f32 *, 0x4C)) + 7.0), 0, 0);
        goto block_9;
    case 2:
        temp_s0_3 = *(void **)0x800DB5D0;
        sp28 = var_t0;
        queueDrawRecord(temp_s0_3 + 0x130, (s32) (M2C_FIELD(temp_s0_3, f64 *, 0x40) - 8.0), (s32) (M2C_BITWISE(f64, M2C_FIELD(temp_s0_3, f32 *, 0x4C)) + 7.0), 0, 0);
        goto block_9;
    }
    temp_s0_4 = *(s32 *)0x800DB5D0;
    var_v0 = M2C_FIELD(temp_s0_4, u16 *, 0x120);
    if (*(s16 *)0x8015FD48 == var_v0) {
        temp_v0_2 = (*var_t1 * 8) + 0x80093850;
        queueTextDraw(M2C_FIELD(temp_v0_2, s32 *, 0x5B8), (s32) ((f64) M2C_FIELD(temp_v0_2, s16 *, 0x5BC) + M2C_BITWISE(f64, M2C_FIELD(temp_s0_4, f32 *, 0x40))), (s32) (M2C_BITWISE(f64, M2C_FIELD(temp_s0_4, f32 *, 0x40)) - 10.0), 0, var_t0);
        var_v0 = M2C_FIELD(*(s32 *)0x800DB5D0, u16 *, 0x120);
    }
 else if (*(s16 *)0x8015FD4A == var_v0) {
        temp_v0_3 = (*var_t1 * 8) + 0x80093850;
        queueTextDraw(M2C_FIELD(temp_v0_3, s32 *, 0x5D0), (s32) ((f64) M2C_FIELD(temp_v0_3, s16 *, 0x5D4) + M2C_BITWISE(f64, M2C_FIELD(temp_s0_4, f32 *, 0x44))), (s32) (M2C_BITWISE(f64, M2C_FIELD(temp_s0_4, f32 *, 0x44)) - 10.0), 0, var_t0);
        var_v0 = M2C_FIELD(*(s32 *)0x800DB5D0, u16 *, 0x120);
    }
 else if (*(s16 *)0x8015FD4C == var_v0) {
        temp_v0_4 = (*var_t1 * 8) + 0x80093850;
        queueTextDraw(M2C_FIELD(temp_v0_4, s32 *, 0x5E8), (s32) ((f64) M2C_FIELD(temp_v0_4, s16 *, 0x5EC) + M2C_BITWISE(f64, M2C_FIELD(temp_s0_4, f32 *, 0x40))), (s32) (M2C_BITWISE(f64, M2C_FIELD(temp_s0_4, f32 *, 0x40)) - 10.0), 0, var_t0);
        var_v0 = M2C_FIELD(*(s32 *)0x800DB5D0, u16 *, 0x120);
    }
    queueTextDraw(((((*(unsigned short *) ((char *) temp_s0 + 0x22)) * 0x200) + (var_v0 * 16)) + (char *) (&gEventTimerTexts)) + 4, (s32) (M2C_FIELD(*(s32 *)0x800DB5D0, f64 *, 0x40) + 32.0), (s32) M2C_FIELD(*(u16 *)0x800DB5D0, s32 *, 0x4C), 7, 3);
}
