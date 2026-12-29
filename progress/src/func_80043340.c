typedef struct {
    u8 pad00[0x10];
    struct {
        u32 pad : 21;
        u32 id : 10;
        u32 flag : 1;
    } bits[8];
    u8 pad30[0x10];
    s32 ptr[8];
} D_80199FF0_t;

extern D_80199FF0_t D_80199FF0;
s32 func_80045BAC(s32, f32);

void func_80043340(s16 arg0, f32 arg1) {
    u16 i;
    for (i = 0; i < 8; i++) {
        if (D_80199FF0.bits[i].id == arg0 && D_80199FF0.ptr[i] != 0) {
            func_80045BAC(D_80199FF0.ptr[i], arg1);
            break;
        }
    }
}
