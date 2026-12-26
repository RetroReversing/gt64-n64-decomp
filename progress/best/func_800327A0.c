/* its saved C fitted to the target by autopilot */
typedef struct {
    char pad0[0x3E8];
    void *m3E8;
} Rec_func_800327A0_arg0;

typedef struct {
  char pad_0[0x18];
  s32 m18;
  char pad_1C[0x18];
  f32 m38;
  f32 m3C;
  char pad_3C[0x4];
  f32 m40;
  f32 m44;
} Rec_func_800327A0_temp_v0;

typedef struct {
  char pad_0[0x22];
  u16 m22;
  char pad_24[0x1C];
  f32 m40;
  f32 m44;
  char pad_48[0xC];
  f32 m50;
  f32 m54;
  char pad_5C[0x10E];
  u16 m16A;
  u16 m16C;
  char pad_16E[0x2];
} Rec_func_800327A0_D_800DB5D0;

void func_8003EE1C(void *, void **);
extern void *D_800DB5D0;

void func_800327A0(void *arg0, s32 arg1) {
    void *sp1C;
    s32 temp_t7;
    u8 *temp_v0;
    void *d;

    temp_v0 = (((Rec_func_800327A0_arg0 *) arg0)->m3E8);
    temp_t7 = (((Rec_func_800327A0_temp_v0 *) temp_v0)->m18) & 0x9FFFFFFF;
    (((Rec_func_800327A0_temp_v0 *) temp_v0)->m18) = temp_t7;
    (((Rec_func_800327A0_temp_v0 *) temp_v0)->m18) = (s32) (temp_t7 | arg1);
    if (arg1 == 0x60000000) {
        temp_v0[0x18] = (s8) ((((((Rec_func_800327A0_D_800DB5D0 *) D_800DB5D0)->m22) * 2) & 0x1E) | (temp_v0[0x18] & 0xFFE1));
    }
    d = D_800DB5D0;
    (((Rec_func_800327A0_temp_v0 *) temp_v0)->m38) = (f32) (((Rec_func_800327A0_D_800DB5D0 *) d)->m40);
    (((Rec_func_800327A0_temp_v0 *) temp_v0)->m3C) = (f32) (((Rec_func_800327A0_D_800DB5D0 *) d)->m44);
    (((Rec_func_800327A0_temp_v0 *) temp_v0)->m40) = (f32) (((Rec_func_800327A0_D_800DB5D0 *) d)->m50);
    (((Rec_func_800327A0_temp_v0 *) temp_v0)->m44) = (f32) (((Rec_func_800327A0_D_800DB5D0 *) d)->m54);
    sp1C = temp_v0;
    func_8003EE1C(temp_v0 + 0x60, &D_800DB5D0);
    (((Rec_func_800327A0_D_800DB5D0 *) D_800DB5D0)->m16C) = (u16) (((Rec_func_800327A0_D_800DB5D0 *) D_800DB5D0)->m16A);
    (((Rec_func_800327A0_D_800DB5D0 *) D_800DB5D0)->m16A) = (u16) ((((Rec_func_800327A0_temp_v0 *) temp_v0)->m18) & 0x3FF);
}
