/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern void *D_800DB5D0;
extern u8 D_801C1558[];
extern u8 D_801CB120[];
void func_8000E04C(void *);

extern char func_801B6AA0[];
void func_801B6924(void) {
    u16 *v1;
    u16 t0;
    u16 *a1;

    v1 = (u16 *)(D_801CB120 + ((*(u16 *)((u8 *)D_800DB5D0 + 0x22) << 4) + 0x200));
    t0 = *v1;
    a1 = (u16 *)((u8 *)D_800DB5D0 + 0x120);
    *(u32 *)((u8 *)a1 + 4) = (u32)((u8 *)v1 + 4);
    *a1 = t0;
    if (t0 != 0xFFFF) {

func_8000E04C(&D_801C1558);

*(short *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x76) = *(unsigned short *) ((char *) ((*(unsigned short *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x0)) * 2) + -0x7fe3f86a);
        *(u8 *)((u8 *)D_800DB5D0 + 0x118) |= 0x80;
        *(f32 *)((u8 *)D_800DB5D0 + 0x40) = 3.5625f;
        *(f32 *)((u8 *)D_800DB5D0 + 0x44) = 0.0f;
    }
    *(s32 *)D_800DB5D0 = &func_801B6AA0;
}
