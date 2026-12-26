/* its saved C fitted to the target by autopilot */
void func_800431F4(void);
s32 func_8000D104(s32, s32, s32, s32);
void func_80042480(s32, s32, s32, void *);
void func_80042A88(void);
extern u16 D_80093790;
extern u8 D_800DB24D;
extern void *D_800DB5D0;
extern char D_800F1410[];
extern s32 func_8000172C;
extern s32 func_80025240;

void func_80024F38(void) {
    u16 sp2E;
    u16 *var_a3;
    s32 temp_v0;
    s16 t;

    sp2E = D_80093790 * 0xA00;
    temp_v0 = (D_800DB24D & 3) - 1;
    if (*(s16 *)((u8 *)D_800DB5D0 + 0x132) == 1) {
        var_a3 = (u16 *)(D_800F1410 + temp_v0 * 2);
        if (*var_a3 & 0x800) {
            if (*(s16 *)((u8 *)D_800DB5D0 + 0x130) != 0) {
                *(s16 *)((u8 *)D_800DB5D0 + 0x130) = 0;
                func_80042480(2, 2, 0x80, var_a3);
            }
        }
        if ((*var_a3 & 0x400) && (*(s16 *)((u8 *)D_800DB5D0 + 0x130) == 0)) {
            *(s16 *)((u8 *)D_800DB5D0 + 0x130) = 0;
            func_80042480(4, 1, 0x4, var_a3);
        }
    }
 else {
        var_a3 = (u16 *)(D_800F1410 + temp_v0 * 2);
        if (*var_a3 & 0x800) {
            *(s16 *)((u8 *)D_800DB5D0 + 0x130) -= 1;
            if (*(s16 *)((u8 *)D_800DB5D0 + 0x130) < 0) {
                *(s16 *)((u8 *)D_800DB5D0 + 0x130) = 2;
            }
            func_80042480(4, 2, 0x80, var_a3);
        }
        if (*var_a3 & 0x400) {
            *(s16 *)((u8 *)D_800DB5D0 + 0x130) += 1;
            if (*(s16 *)((u8 *)D_800DB5D0 + 0x130) >= 3) {
                *(s16 *)((u8 *)D_800DB5D0 + 0x130) = 0;
            }
            func_80042480(4, 2, 0x1, var_a3);
        }
    }
    t = *(s16 *)((u8 *)D_800DB5D0 + 0x130);
    if (t != 0) {
        *(s16 *)((u8 *)D_800DB5D0 + 0x122) = (s16) (sp2E + 0x400);
        *(s16 *)((u8 *)D_800DB5D0 + 0x124) = (s16) (sp2E + 0x500);

    }
 else if (t == 1) {
        *(s16 *)((u8 *)D_800DB5D0 + 0x122) = (s16) (sp2E + 0x300);
        *(s16 *)((u8 *)D_800DB5D0 + 0x124) = (s16) (sp2E + 0x600);

    }
 else if (t == 2048) {
        *(s16 *)((u8 *)D_800DB5D0 + 0x122) = (s16) (sp2E + 0x300);
        *(s16 *)((u8 *)D_800DB5D0 + 0x124) = (s16) (sp2E + 0x500);
        *(s16 *)((u8 *)D_800DB5D0 + 0x126) = (s16) (sp2E + 0x900);
    }
    if (*var_a3 & 0x9000) {
        func_800431F4();
        if (*(s16 *)((u8 *)D_800DB5D0 + 0x130) == 0) {
            D_800DB24D |= 0x10;
            *(s32 *)D_800DB5D0 = (s32)&func_8000172C;
        }
 else {
            func_80042A88();
            func_8000D104(0xFF, 0xFF, 0xFF, 0x10);
            *(s32 *)D_800DB5D0 = (s32)&func_80025240;
        }
    }
}
