/* its saved C fitted to the target by autopilot */
s32 func_8003E610(s32, s32, void *);
extern s32 D_80094C80;
extern s32 D_80094CBC;
extern s32 D_80094CE0;
extern u16 D_800E8868;
extern void *D_801653B0;

typedef struct {
    s16 m0;
    char pad2[0x2];
    void *m4;
    void *m8;
} Rec_func_8003F110_arg0;
typedef struct {
  u8 m0;
  char pad_1[0x1];
  u16 m2;
  f32 m8;
  f32 mC;
  f32 m10;
  char pad_10[0x4];
  f32 m14;
  char pad_18[0x8];
  f32 m20;
  f32 m24;
  f32 m28;
  f32 m2C;
  f32 m30;
  f32 m34;
  char pad_38[0x8];
  f32 m40;
  f32 m44;
} Rec_func_8003F110_var_s1;

void func_8003F110(void *arg0, s32 *arg1, s16 arg2, s16 arg3) {
    s32 *var_s1;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s4;
    s32 var_s5;
    u32 temp_v1;
    u8 temp_t8;

    (((Rec_func_8003F110_arg0 *) arg0)->m0) = arg2;

    (((Rec_func_8003F110_arg0 *) arg0)->m4) = (void *) *(s32 *)((u8 *) &D_80094CBC + (D_800E8868 * 4));
(((Rec_func_8003F110_arg0 *) arg0)->m8) = arg1;
    D_801653B0 = (u8 *) &D_80094C80 + (D_800E8868 * 65536) - 8;
    var_s4 = 0;
    if (arg2 > 0) {
        var_s5 = 0;
        var_s1 = arg1;
        do {
            temp_t8 = (((Rec_func_8003F110_var_s1 *) var_s1)->m0) & 0xFFBF;
            (((Rec_func_8003F110_var_s1 *) var_s1)->m0) = temp_t8;
*(signed char *) ((char *) var_s1 + 0x0) = (*(unsigned char *) ((char *) var_s1 + 0x0)) & 0xFFBF;
            (((Rec_func_8003F110_var_s1 *) var_s1)->m0) = (u8) (temp_t8 & 0xDF);
            (((Rec_func_8003F110_var_s1 *) var_s1)->m30) = (f32) (((Rec_func_8003F110_var_s1 *) var_s1)->m20);
            (((Rec_func_8003F110_var_s1 *) var_s1)->m34) = (f32) (((Rec_func_8003F110_var_s1 *) var_s1)->m24);
            (((Rec_func_8003F110_var_s1 *) var_s1)->m40) = (f32) (((Rec_func_8003F110_var_s1 *) var_s1)->m28);
            (((Rec_func_8003F110_var_s1 *) var_s1)->m44) = (f32) (((Rec_func_8003F110_var_s1 *) var_s1)->m2C);
            var_s0 = 0;
            if (((Rec_func_8003F110_arg0 *) arg0)->m4 && *(s16 *) ((Rec_func_8003F110_arg0 *) arg0)->m4 > 0) {
loop_3:
                if (func_8003E610(*(s32 *)((u8 *) ((Rec_func_8003F110_arg0 *) arg0)->m4 + 4), (*(int *) ((char *) (*(int *) ((char *) arg0 + 0x8)) + 0x8)) + (var_s0 * 32), var_s5 + arg1) == 0) {
                    temp_v0 = var_s0 << 5;
                    (((Rec_func_8003F110_var_s1 *) var_s1)->m0) = (u8) ((((Rec_func_8003F110_var_s1 *) var_s1)->m0) & 0xFF7F);
                    temp_v1 = (u32) (((Rec_func_8003F110_var_s1 *) var_s1)->m0);
                    (((Rec_func_8003F110_var_s1 *) var_s1)->m0) = ((((Rec_func_8003F110_var_s1 *) var_s1)->m0)) & 0xFF7F;
*(int *) ((char *) var_s1 + 0x0) = (((unsigned int) ((var_s0 ^ (((unsigned int) (*(int *) ((char *) var_s1 + 0x0))) >> 14)) * 0x200000)) >> 7) ^ (*(int *) ((char *) var_s1 + 0x0));
                    (((Rec_func_8003F110_var_s1 *) var_s1)->m2) = ((*(unsigned short *) ((char *) ((*(int *) ((char *) (*(int *) ((char *) arg0 + 0x4)) + 0x8)) + (var_s0 * 32)) + 0x0)) & 0x3FF) | (((((Rec_func_8003F110_var_s1 *) var_s1)->m2)) & 0xFC00);
                    (((Rec_func_8003F110_var_s1 *) var_s1)->m2) = (s8) (((*(u8 *)(*(s32 *)((u8 *) ((Rec_func_8003F110_arg0 *) arg0)->m4 + 8) + temp_v0 + 2) * 4) & 0x3C) | ((u8) (((Rec_func_8003F110_var_s1 *) var_s1)->m2) << 0xFFC3));
                    (((Rec_func_8003F110_var_s1 *) var_s1)->m0) = (((*(unsigned char *) ((char *) ((*(int *) ((char *) (*(int *) ((char *) arg0 + 0x4)) + 0x8)) + (var_s0 * 32)) + 0x0)) * 4) & 60) | (((((Rec_func_8003F110_var_s1 *) var_s1)->m0)) & 0xFFC3);
                    (((Rec_func_8003F110_var_s1 *) var_s1)->m8) = 0.0f;
*(signed char *) ((char *) var_s1 + 0x0) = ((((short) arg3) * 2) & 30) | ((*(signed char *) ((char *) var_s1 + 0x0)) & 0xFFE1);
                    (((Rec_func_8003F110_var_s1 *) var_s1)->mC) = 0.0f;
                    (((Rec_func_8003F110_var_s1 *) var_s1)->m10) = (f32) *(f32 *)(*(s32 *)((u8 *) ((Rec_func_8003F110_arg0 *) arg0)->m4 + 8) + temp_v0 + 0xC);
*(float *) ((char *) var_s1 + 0x10) = *(float *) ((char *) ((*(int *) ((char *) (*(int *) ((char *) arg0 + 0x4)) + 0x8)) + (var_s0 * 32)) + 0x10);
                    (((Rec_func_8003F110_var_s1 *) var_s1)->m14) = (f32) *(f32 *)(*(s32 *)((u8 *) ((Rec_func_8003F110_arg0 *) arg0)->m4 + 8) + temp_v0 + 0x14);
                    *(s16 *) ((u8 *) &D_80094CE0 + (((u32) (*arg1 * 8) >> 0x1C) * 2)) = ((unsigned int) (*(unsigned short *) ((char *) ((*(int *) ((char *) (*(int *) ((char *) arg0 + 0x4)) + 0x8)) + (var_s0 * 32)) + 0x2))) >> 12;
                }
 else {
                    var_s0 += 1;
                    if (var_s0 < *(s16 *) ((Rec_func_8003F110_arg0 *) arg0)->m4) {
                        goto loop_3;
                    }
                }
            }
            var_s4 += 1;
            var_s5 += 0x48;
            var_s1 += 0x12;
        } while (var_s4 != arg2);
    }
}
