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

extern D_80199FF0_t gSfxVoices;
s32 func_80045BAC(s32, f32);

void func_80043340(s16 arg0, f32 arg1) {
    u16 i;
    for (i = 0; i < 8; i++) {
        if (gSfxVoices.bits[i].id == arg0 && gSfxVoices.ptr[i] != 0) {
            func_80045BAC(gSfxVoices.ptr[i], arg1);
            break;
        }
    }
}
