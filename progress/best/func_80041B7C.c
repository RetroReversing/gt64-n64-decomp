/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
#define FLD(type, base, off) (*(type *)((u8 *)(base) + (off)))

typedef struct {
    s32 words[0x10];
} Block64;

extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;

void func_80041B7C(void *arg0, s16 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, Block64 *arg8) {
    FLD(f32, arg0, 0xC) = arg3;
    FLD(f32, arg0, 8) = arg2;
    FLD(f32, arg0, 0x14) = arg5;
    FLD(f32, arg0, 0x10) = arg4;
    FLD(f32, arg0, 0x1C) = 1.0f;
    FLD(f32, arg0, 0x18) = arg6;
*(short *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x22) = *(unsigned short *) ((char *) (*(int *) ((char *) &D_800DB5D4 + 0x0)) + 0x22);
    FLD(u16, D_800DB5D0, 0x74) = 15;

    FLD(s16, D_800DB5D0, 0x74) = 0xF;
    FLD(s32, D_800DB5D0, 0x1C) = 0;
    *(Block64 *)(D_800DB5D0 + 0x88) = *arg8;
    FLD(s32, D_800DB5D0, 0x108) = 0;
    FLD(s8, D_800DB5D0, 0x80) = 0x30;
    FLD(s16, D_800DB5D0, 0x76) = arg1;
    FLD(u8, D_800DB5D0, 0x118) = FLD(u8, D_800DB5D0, 0x118) | 0x80;
}
