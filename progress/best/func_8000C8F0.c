/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

int strlen(char *);
extern char D_8008DFF0[];
extern void *D_8013F620;

void func_8000C8F0(s8 *arg0, s32 arg1, s16 arg2) {
    s16 var_t2;
    s16 var_t3;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_t0;
    char *var_a0;
    u8 temp_a1;
    void *temp_t1;
    void *temp_t1_2;
    void *temp_t9;
    char *var_a2;

    temp_v0 = strlen(arg0);
    var_t0 = temp_v0;
    var_t2 = 0;
    var_t3 = 0;
    var_a2 = M2C_FIELD(D_8013F620, s32 **, 0x34);
    if (temp_v0 > 0) {
        temp_t1 = (arg1 * 0x14) + D_8008DFF0;
        var_a0 = arg0;
loop_2:
        temp_a1 = (u8) *(s8 *)var_a0;
        if ((temp_a1 == 0) || (temp_a1 == 0xA)) {
            M2C_FIELD(var_a2, s32 *, 0) = (s32) *M2C_FIELD(temp_t1, s32 **, 0);
            M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(M2C_FIELD(temp_t1, s32 **, 4), s32 *, 4);
*(short *) ((char *) var_a2 + 0x0) = -1;
            M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(M2C_FIELD(temp_t1, s32 **, 0), s32 *, 8);

            M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(M2C_FIELD(temp_t1, s32 **, 0), s32 *, 0xC);
        }
 else {
            var_t0 -= 1;
            temp_v1 = ((temp_a1 - M2C_FIELD(temp_t1, u16 *, 0xC)) & 0xFFFF) * 0x10;
            temp_t9 = M2C_FIELD(temp_t1, s32 **, 0) + temp_v1;





            M2C_FIELD(var_a2, s32 *, -8) = (s32) M2C_FIELD(temp_t9, s32 *, 8);
            M2C_FIELD(var_a2, s32 *, -4) = (s32) M2C_FIELD(temp_t9, s32 *, 0x0);
            var_t2 += *(M2C_FIELD(temp_t1, s16 **, 0) + temp_v1);
            if (var_t0 != 0) {
                goto loop_2;
            }
        }
    }
    M2C_FIELD(D_8013F620, s16 *, 4) = var_t2;
    temp_t1_2 = (arg1 * 0x14) + D_8008DFF0;
    M2C_FIELD(D_8013F620, s16 *, 6) = (s16) M2C_FIELD(temp_t1_2, s32 *, 8);
    M2C_FIELD(D_8013F620, s16 *, 0x2C) = (s16) M2C_FIELD(temp_t1_2, s16 *, 0xE);
    M2C_FIELD(D_8013F620, s16 *, 0x2E) = (s16) M2C_FIELD(temp_t1_2, s16 *, 0x10);
    M2C_FIELD(D_8013F620, s32 *, 0x20) = (s32) (M2C_FIELD(temp_t1_2, s32 *, 4) + (arg2 << 5));
    M2C_FIELD(D_8013F620, s16 *, 0x28) = var_t3;
}
