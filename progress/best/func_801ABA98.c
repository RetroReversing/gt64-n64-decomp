/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern u8 D_800DB5D0[];
extern u8 D_800DB5D4[];
extern u8 D_801ABC6C[];
extern u8 D_801AB900[];

void func_801AB720(s32, s32);
void func_801A2610(s32, u8);
s32 func_801A27B8(s32);
void func_8000CE80(s32, s32, s32, s32, s32, s32);
void func_8000DEA8(s32);
void func_8000BFFC(void);

extern char D_80162CA0[];
extern short D_800E886C;
void func_801ABA98(void) {
    void *temp_t7;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0_3;
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_v1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_4;

    temp_t7 = *(void **)((u8 *)*(void **)D_800DB5D0 + 0xC);
    *(void **)D_800DB5D4 = temp_t7;
    temp_s0 = *(s32 *)((u8 *)temp_t7 + 0x164) + 0x30;
    func_801AB720(temp_s0, 0x40);
    temp_s0_2 = temp_s0 + 0x60;
    func_801A2610((s32)((u8 *)*(void **)D_800DB5D0 + 0x120), 1U);
    if (*(s16 *)((u8 *)*(void **)D_800DB5D0 + 0x120) == 0) {
        var_v0 = 0xFF;
    }
 else {
        var_v0 = 0x40;
    }
    func_8000CE80(*(s32 *)(0x80090000 + (*(u16 *)0x80093790 * 8) + 0x4738), temp_s0_2, 3, 3, 5, var_v0);
    if (*(s16 *)((u8 *)*(void **)D_800DB5D0 + 0x120) != 0) {
        var_v0_2 = 0xFF;
    }
 else {
        var_v0_2 = 0x40;
    }
    func_8000CE80(*(s32 *)(0x80090000 + (*(u16 *)0x80093790 * 8) + 0x4750), (*(int *) ((char *) temp_t7 + 0x164)) + 240, 0x60, 3, 5, var_v0_2);
    temp_v0 = *(void **)D_800DB5D0;
    temp_v1 = *(u16 *)((u8 *)0x801C0000 + (((*(s16 *)((u8 *)temp_v0 + 0x120) + (*(s16 *)0x80162CA8 * 2)) * 2)) + 0x9F8);
    if (temp_v1 != *(u16 *)((u8 *)temp_v0 + 0x76)) {
        *(u16 *)((u8 *)temp_v0 + 0x76) = temp_v1;
        temp_v0_2 = *(void **)D_800DB5D0;
        *(u8 *)((u8 *)temp_v0_2 + 0x118) = *(u8 *)((u8 *)temp_v0_2 + 0x118) | 0x80;
    }
    temp_v0_3 = func_801A27B8(0);
    if (temp_v0_3 > 0) {
        *(s16 *)((u8 *)*(void **)D_800DB5D4 + 0x162) = 1;
        temp_v0_4 = *(void **)D_800DB5D0;
D_800E886C = (*(short *) ((char *) temp_v0_2 + 0x120)) + ((*(short *) ((char *) &D_80162CA0 + 0x8)) * 2);
        *(void **)temp_v0_4 = D_801ABC6C;
    }
 else if (temp_v0_3 < 0) {
        *(s16 *)((u8 *)*(void **)D_800DB5D4 + 0x162) = -1;
        *(void **)*(void **)D_800DB5D0 = D_801AB900;
    }
    func_8000DEA8(1);
    func_8000BFFC();
}
