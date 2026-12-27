/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
typedef struct { u32 w[3]; } Tbl12;

extern Tbl12 D_801C8FC4;
extern Tbl12 D_801C8FD0;
extern u8 *D_800DB5D0;
extern f32 D_801CB0E4;
extern u8 D_801CB0B4[];
extern s32 D_80162D80;
void func_8000E04C(void *a);
void func_801BD950(s32 a, void *b, void *c, s32 d);
s32 sprintf(void *a, void *fmt, s32 v);
extern u8 D_801C8FB0[];

void func_801BDCC8(s32 arg0) {
    s32 *home0 = &arg0;
    s32 sp34[3];
    f32 sp40[3];
    u8 *sp30;
    s32 sp28;
    u8 *s0;
    u8 *v0;
    u8 *t1;

    *(Tbl12 *)sp40 = D_801C8FC4;
    *(Tbl12 *)sp34 = D_801C8FD0;
    v0 = *(u8 **)D_800DB5D0;
    s0 = v0 + 0x120;
    sp30 = *(u8 **)(*(u8 **)(v0 + 0xC) + 0xC) + 0x120;
    func_8000E04C(D_801C8FB0);
    *(f32 *)(*(u8 **)D_800DB5D0 + 0x58) = D_801CB0E4;

    sp28 = arg0 * 8;
    *(s32 *)(s0 + 0x18) = sp34[arg0];
    t1 = *(u8 **)D_800DB5D0;
    *(f32 *)(s0 + 0x20) = *(f32 *)(t1 + 0x40);
    *(f32 *)(s0 + 0x24) = *(f32 *)(t1 + 0x44);
    func_801BD950(*(s32 *)((u8 *)D_80162D80 + sp28 + 0x34), s0, &D_800DB5D0, arg0);
    *(s16 *)(s0 + 0x16) = (s16)((((u32)*(s32 *)((u8 *)D_80162D80 + sp28 + 0x34)) >> 24) & 0xFF);
    sprintf(s0 + 0x10, D_801CB0B4, *(s32 *)((u8 *)D_80162D80 + sp28 + 0x30) );
    *(s16 *)(s0 + 0x14) = (s16)(*(u16 *)(sp30 + 0xA) & 0xF);
}
