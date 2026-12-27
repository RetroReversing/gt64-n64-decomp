/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern void *D_800DB5D0;
void func_8000DEA8(s32, s32, u16 *, void *);
void func_8000BFFC(void);

typedef struct {
    s32 v[3];
} Triple;

extern char D_800DB5D4[];
void func_801AE16C(void) {
    Triple sp1C;
    void *temp_v0;
    void *temp_t0;
    s32 a1;
    s32 t7;
    f64 f6;

    sp1C = *(Triple *)0x801C0F08;
    temp_v0 = D_800DB5D0;
    temp_t0 = *(void **)((s8 *)temp_v0 + 0xC);
*(int *) ((char *) &D_800DB5D4 + 0x0) = temp_t0;
    a1 = *(s16 *)((s8 *)temp_t0 + 0x122) - *(s16 *)((s8 *)0x801D0000 + *(s16 *)((s8 *)temp_t0 + 0x120) * 2 - 0x4EF0);
    t7 = ((u16 *)&sp1C)[a1];
    f6 = (f64) t7;
    if (t7 < 0) {
        f6 = f6 + 4294967296.0;
    }

    *(f32 *)((s8 *)temp_v0 + 0x4C) = f6;
    func_8000DEA8(1, a1, (u16 *)&sp1C, &D_800DB5D4);
    func_8000BFFC();
}
