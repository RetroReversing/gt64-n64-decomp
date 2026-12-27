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

extern u8 D_800F5DD8[];
extern u8 D_8011A594;
extern M2C_UNK D_8012AF50;

void func_8000BFFC(void) {
    M2C_UNK *temp_v0;
    M2C_UNK *var_a3;
    M2C_UNK *var_t0;
    u16 temp_a1;
    void *temp_a0;
    u8 *temp_a0_2;

    temp_a0 = D_800F5DD8 + (D_8011A594 * 0x78);
    temp_a1 = M2C_FIELD((D_800F5DD8 + (D_8011A594 * 0x78)), u16 *, 0x74);
    temp_v0 = (D_8011A594 << 0xC) + (temp_a1 << 6) + &D_8012AF50;
    M2C_FIELD(temp_a0, u16 *, 0x74) = (u16) (temp_a1 + 1);
    M2C_FIELD(temp_v0, M2C_UNK **, 4) = (void *) (*(void * *) &D_8012AF50);
    M2C_FIELD(temp_v0, u16 *, 8) = (u16) M2C_FIELD((*(void * *) &D_8012AF50), u16 *, 0x80);
    M2C_FIELD(temp_v0, s32 *, 0x10) = (s32) M2C_FIELD((*(void * *) &D_8012AF50), s32 *, 0x90);
    M2C_FIELD(temp_v0, s32 *, 0x24) = (s32) M2C_FIELD((*(void * *) &D_8012AF50), s32 *, 0xA4);
    M2C_FIELD(temp_v0, s32 *, 0x28) = (s32) M2C_FIELD((*(void * *) &D_8012AF50), s32 *, 0xA8);
    M2C_FIELD(temp_v0, s32 *, 0x30) = (s32) M2C_FIELD((*(void * *) &D_8012AF50), s32 *, 0xB0);
    M2C_FIELD(temp_v0, s32 *, 0x34) = (s32) M2C_FIELD((*(void * *) &D_8012AF50), s32 *, 0xA0);
    M2C_FIELD(temp_v0, s32 *, 0x38) = (s32) M2C_FIELD((*(void * *) &D_8012AF50), s32 *, 0xA4);





    M2C_FIELD(temp_v0, s32 *, 0x3C) = (s32) M2C_FIELD((*(void * *) &D_8012AF50), s32 *, 0xBC);
    M2C_FIELD((*(void * *) &D_8012AF50), u8 *, 0x82) = (u8) (M2C_FIELD((*(void * *) &D_8012AF50), u8 *, 0x82) & 0xFFFD);
    temp_a0_2 = D_800F5DD8 + (D_8011A594 * 0x78);
    var_t0 = M2C_FIELD(temp_a0_2, void ***, 0x70);
    var_a3 = temp_a0_2 + 0x70;
    if (var_t0 != NULL) {
loop_2:
        if ((s32) M2C_FIELD(temp_v0, u16 *, 8) >= (s32) M2C_FIELD(var_t0, u16 *, 8)) {
            var_a3 = var_t0;
            var_t0 = M2C_FIELD(var_t0, M2C_UNK **, 0);
            if (var_t0 != NULL) {
                goto loop_2;
            }
        }
    }
    *var_a3 = temp_v0;

}
