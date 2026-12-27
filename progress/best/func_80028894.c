/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern s16 D_8015FC30;
extern s16 D_8015FC78[];
extern void *D_80162758;
extern f32 D_801626F4;
extern u8 *D_800DB5D0;
extern void func_80026DEC(void *, s32, void *, s32);
extern void func_8003D84C(s32, s32, void *);
extern void func_80028A78(void);

void func_80028894(void) {
    u8 *a2;
    u8 *volatile sp1C;
    s32 a3;
    u16 idx;
    u8 t8;

    if (!(D_8015FC30 & 0x8000)) {
        idx = *(u16 *)(D_800DB5D0 + 0x22);
        a3 = (D_8015FC78[idx - 1] - D_8015FC78[0]) + ((D_8015FC78[0] & 1) + 4294967128);
        a2 = ((u8 *) D_80162758) + idx * 0xA8 - 0xA8;
        if (!(a3 & 1)) {
            *(s32 *)(a2 + 0x10) = *(s32 *)D_80162758;
        }
 else {
            *(s32 *)(a2 + 0x10) = *(s32 *)((u8 *)D_80162758 + 4);
        }
        *(s16 *)(a2 + 0xE) = 0x80;
        *(s16 *)(a2 + 0xA) = -1;
        t8 = *(u8 *)(*(u8 **)((u8 *)D_80162758 + 8) + a3);
        *(s16 *)(a2 + 0xC) = t8;
        *(f32 *)(a2 + 0x3C) = *(f32 *)(D_800DB5D0 + 0x40);
        *(f32 *)(a2 + 0x44) = *(f32 *)(D_800DB5D0 + 0x54);
        a2[0] |= 0x40;


        *(f32 *)(a2 + 0x54) = D_801626F4;
        sp1C = a2;
        func_80026DEC(a2, t8 & 0xFFFF, a2, a3);
        if (*(u16 *)(D_800DB5D0 + 0x22) == 1) {
            func_8003D84C(3, *(s32 *)(sp1C + 0x54), sp1C);
        }
        *(s32 *)(D_800DB5D0 + 0x170) &= ~0x10;
        *(void **)D_800DB5D0 = (void *)func_80028A78;
    }
}
