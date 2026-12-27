/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
s32 func_800457A8(u8, u8, s16, s32, s32, f32, s32);
extern u8 D_800958D0[];
extern u8 D_80199FF0[];

typedef struct {
  char pad_0[0x10];
  u8 m12;
  u8 m11;
  u8 m10;
  char pad_13[0x2D];
  s32 m40;
} Rec_v1;
typedef struct {
  u8 m0;
  u8 m1;
  u8 m2;
  u8 m3;
  char pad_4[0xF];
} Rec_v0;
typedef struct {
    char pad0[0x30];
    s16 m30;
} Rec_t2;

s32 func_80042834(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    u8 temp_t0;
    u8 temp_t1;
    s32 temp_v0_2;
    Rec_v1 *temp_v1;
    Rec_v0 *temp_v0;
    Rec_t2 *temp_t2;

    temp_v1 = (Rec_v1 *)(D_80199FF0 + arg0 * 4);
    temp_t0 = temp_v1->m10 | 0x80;
    temp_v1->m12 = ((((temp_v1->m12) | 128) | (1 << arg1)) & 65408) | (((temp_v1->m12) | 128) & 0xFF80);
    temp_v0 = (Rec_v0 *)(D_800958D0 + arg2 * 4);

    temp_t1 = temp_v0->m1;


    temp_t2 = (Rec_t2 *)(D_80199FF0 + arg0 * 2);

*(short *) ((char *) temp_v1 + 0x12) = ((arg2 * 2) & 0xF801) | ((*(short *) ((char *) temp_v1 + 0x12)) & 0xF801);
    temp_t2->m30 = (s16)temp_v0->m3;
    temp_v0_2 = func_800457A8(temp_v0->m0, temp_v0->m2, arg3, 1, (s32)temp_t1, 0.0f, 0);
    temp_v1->m40 = temp_v0_2;
    if (temp_v0_2 == 0) {

*(int *) ((char *) temp_v1 + 0x10) = 0;
        temp_t2->m30 = 0;
        return -2;
    }
    return 0;
}
