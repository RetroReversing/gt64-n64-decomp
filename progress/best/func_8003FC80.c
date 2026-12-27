#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((u8 *)(expr) + (offset)))

typedef struct {
    u8 pad[0x16A];
    u16 mode;
} Inner;
typedef struct {
    u8 pad0[0xC];
    Inner *inner;
    u8 pad1[0x12];
    u16 index;
    u8 pad2[0x12C];
    s16 channel;
} State;
extern u8 D_80093780[];
extern State *D_800DB5D0;
extern Inner *D_800DB5D4;
extern u8 D_80094E18[];
extern u8 D_80094E30[];
extern u8 D_80094E38[];
typedef void (*StateUpdate)(void);
extern void func_8003FD5C(void);

void func_8003FC80(void) {
    u16 temp_a0;
    u16 temp_t2;
    u8 *temp_t1_2;
    u8 *temp_v1;
    u8 temp_t1;

    D_800DB5D4 = D_800DB5D0->inner;
    D_800DB5D0->index = M2C_FIELD(D_800DB5D4, u16 *, 0x22);
    temp_t1 = D_80093780[M2C_FIELD(D_800DB5D4, s16 *, 0x74)];
    temp_a0 = (u16)(s32)temp_t1;
    temp_t2 = 0;
    temp_v1 = &D_800DB5D0->pad2[0xFC];
    M2C_FIELD(temp_v1, s8 *, 0x6B) = 0;
    M2C_FIELD(temp_v1, s8 *, 0x6A) = 0;
    M2C_FIELD(temp_v1, s8 *, 0x69) = 0;
    M2C_FIELD(temp_v1, s8 *, 0x6C) = 0;
    M2C_FIELD(temp_v1, s8 *, 0x6D) = 0;
    M2C_FIELD(temp_v1, s8 *, 0x64) = 0;
    M2C_FIELD(temp_v1, s8 *, 0x66) = 0;
    M2C_FIELD(temp_v1, s8 *, 0x67) = 0;
    M2C_FIELD(temp_v1, s8 *, 0x65) = 0;
    M2C_FIELD(temp_v1, s8 *, 0x68) = 0;
    M2C_FIELD(temp_v1, void **, 0x40) = (void *) ((temp_a0 * 4) + (s8 *)D_80094E18);
    M2C_FIELD(temp_v1, void **, 0x44) = (void *) (temp_a0 + (s8 *)D_80094E30);
    M2C_FIELD(temp_v1, void **, 0x48) = (void *) ((temp_a0 * 4) + (s8 *)D_80094E38);
    M2C_FIELD(temp_v1, s16 *, 0x4C) = (s16) temp_t1;
    do {
        temp_t1_2 = &temp_v1[temp_t2];
        temp_t2++;
        M2C_FIELD(temp_t1_2, s8 *, 0x60) = 0;
    } while (temp_t2 < 4);
    M2C_FIELD(D_800DB5D0, StateUpdate *, 0) = func_8003FD5C;
}
