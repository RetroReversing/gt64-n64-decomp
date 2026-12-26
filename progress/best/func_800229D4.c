/* its saved C fitted to the target by autopilot */
#define FIELD(p, t, off) (*(t *)((u8 *)(p) + (off)))

s32 func_80021A58();
s32 sprintf();
extern u8 *D_800DB5D0;
extern void *volatile D_800DB5D4;
extern s16 D_800E884C;
extern char D_801601F8[];
extern s32 func_80022B64;
extern s32 func_80022C80;

void func_800229D4(void) {
    int pad[2];
    u8 sp27;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v1;
    void *temp_a2;
    void *temp_t6;

    temp_t6 = FIELD(D_800DB5D0, void *, 0xC);
    D_800DB5D4 = temp_t6;
    temp_a2 = (FIELD(temp_t6, s16, 0x156) * 4) + D_801601F8;
    temp_a1 = FIELD(temp_a2, s32, 0x120);
    if (temp_a1 == 0 || (temp_v1 = FIELD(temp_a2, s32, 0), temp_a0 = temp_v1 - temp_a1, temp_v1 == 0)) {
        sp27 = 0x20;
        FIELD(D_800DB5D0, s16, 0x160) = 6;
        func_80021A58(FIELD(temp_a2, s32, 0), D_800DB5D0 + 0x140, temp_a2);
    }
 else if (temp_a0 > 0) {
        sp27 = 0x2B;
        FIELD(D_800DB5D0, s16, 0x160) = 8;
        func_80021A58(temp_a0, D_800DB5D0 + 0x140, temp_a2);
    }
 else if (temp_a0 < 0) {
        sp27 = 0x2D;
        FIELD(D_800DB5D0, s16, 0x160) = 6;
        func_80021A58(-temp_a0, D_800DB5D0 + 0x140, temp_a2);
    }
 else {
        sp27 = 0x20;
        FIELD(D_800DB5D0, s16, 0x160) = 3;
        sprintf(D_800DB5D0 + 0x140, "\\0'00\"000", temp_a2);
    }
    if (D_800E884C != 4) {
        sprintf(D_800DB5D0 + 0x120, "%c%s", sp27, D_800DB5D0 + 0x140);
        FIELD(D_800DB5D0, void *, 0) = &func_80022B64;
    }
 else {
        sprintf((*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x120, "+%s", D_800DB5D0 + 0x140);
        sprintf(D_800DB5D0 + 0x130, "-%s", D_800DB5D0 + 0x140);
        FIELD(D_800DB5D0, void *, 0) = &func_80022C80;
    }
    FIELD(D_800DB5D0, s32, 0x1C) = 0;
}
