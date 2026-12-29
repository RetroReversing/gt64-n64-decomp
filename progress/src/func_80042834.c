s32 audioAllocChannel(u8, u8, s16, s32, s32, f32, s32);
extern u8 D_800958D0[];
extern u8 D_80199FF0[];

typedef struct {
    u8 pad0[0x10];
    u32 active : 1;
    u32 mask : 7;
    u8 m11;
    u16 b12_hi : 1;
    u16 b12_mid : 4;
    u16 index : 10;
    u16 b12_lo : 1;
    u8 pad14[0x2C];
    s32 m40;
} Rec_v1;

typedef struct {
    u8 m0;
    u8 m1;
    u8 m2;
    u8 m3;
} Rec_v0;

typedef struct {
    u8 pad0[0x30];
    s16 m30;
} Rec_t2;

s32 func_80042834(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    Rec_v1 *temp_v1;
    s32 temp_v0_2;

    temp_v1 = (Rec_v1 *)(D_80199FF0 + arg0 * 4);
    temp_v1->active = 1;
    temp_v1->mask |= (1 << arg1);
    temp_v1->b12_mid = 0;

    temp_v1->m11 = ((Rec_v0 *) ((Rec_v0 *)(D_800958D0 + arg2 * 4)))->m1;
    temp_v1->index = arg2;

    ((Rec_t2 *) ((Rec_t2 *)(D_80199FF0 + arg0 * 2)))->m30 = (s16)((Rec_v0 *) ((Rec_v0 *)(D_800958D0 + arg2 * 4)))->m3;
    temp_v0_2 = audioAllocChannel(((Rec_v0 *) ((Rec_v0 *)(D_800958D0 + arg2 * 4)))->m0, ((Rec_v0 *) ((Rec_v0 *)(D_800958D0 + arg2 * 4)))->m2, arg3, 1, ((Rec_v0 *) ((Rec_v0 *)(D_800958D0 + arg2 * 4)))->m1, 0.0f, 0);
    temp_v1->m40 = temp_v0_2;
    if (temp_v0_2 == 0) {
        *(s32 *)((u8 *)temp_v1 + 0x10) = 0;
        ((Rec_t2 *) ((Rec_t2 *)(D_80199FF0 + arg0 * 2)))->m30 = 0;
        return -2;
    }
    return 0;
}
