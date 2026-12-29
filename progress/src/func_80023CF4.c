#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;
M2C_UNK func_800015C0(M2C_UNK *, M2C_UNK, M2C_UNK, void **);
M2C_UNK sprintf(void *, M2C_UNK *);
extern M2C_UNK D_8008F6D4;
extern M2C_UNK D_8008F6F4;
extern u16 D_8008F716;
extern u16 D_8008F726;
extern u8 *gEventTimer;
extern void *gTimerTarget;
extern u16 D_800E8868;
extern u16 D_800E886E;
extern M2C_UNK trackEventCheckpoint;
extern M2C_UNK func_8002428C;

void func_80023CF4(void) {
    sprintf(gEventTimer + 0x26, "CAR NAVI");
    gTimerTarget = M2C_FIELD(gEventTimer, M2C_UNK **, 0xC);
    M2C_FIELD(gEventTimer, u16 *, 0x22) = (u16) M2C_FIELD(gTimerTarget, u16 *, 0x22);
    M2C_FIELD(gEventTimer, f64 *, 0x48) = (f64) (M2C_FIELD(gTimerTarget, f32 *, 0x12C) + ((f64) M2C_FIELD(gTimerTarget, f32 *, 0x124) * 96.0));
    if (D_800E886E != 0x1234) {
        M2C_FIELD(gEventTimer, s32 *, 0x120) = (s32) *((M2C_UNK *)((s8 *)&D_8008F6D4 + (D_800E8868 * 4)));
        M2C_FIELD(gEventTimer, u16 *, 0x128) = (u16) (*((u16 *)((s8 *)&D_8008F716 + (D_800E8868 * 2))) - 1);
    } else {
        M2C_FIELD(gEventTimer, s32 *, 0x120) = (s32) *((M2C_UNK *)((s8 *)&D_8008F6F4 + (D_800E8868 * 4)));
        M2C_FIELD(gEventTimer, u16 *, 0x128) = (u16) (*((u16 *)((s8 *)&D_8008F726 + (D_800E8868 * 2))) - 1);
    }
    M2C_FIELD(gEventTimer, s16 *, 0x124) = 0;
    M2C_FIELD(gEventTimer, u16 *, 0x126) = (u16) M2C_FIELD(gEventTimer, u16 *, 0x128);
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0;
    M2C_FIELD(gEventTimer, s16 *, 0x12A) = (s16) M2C_FIELD(gTimerTarget, s16 *, 0x15A);
    M2C_FIELD(gEventTimer, s16 *, 0x12C) = 0;
    func_800015C0(&func_8002428C, 0x1421, 1, &gTimerTarget);
    M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &trackEventCheckpoint;
}
