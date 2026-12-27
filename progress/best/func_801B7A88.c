/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
typedef struct {
    char p0[0x22];
    u16 m22;
    char p24[0x1C];
    f64 m40;
    f64 m48;
    char p50[0xD0];
    u16 m120;
} Ctx801B7A88;

extern u16 D_80093790;
extern u8 D_80093850[];

void func_8000CD84(s32, s32, s32, s32, s32);
void func_8000CF80(s32, s32, s32, s32, s32);

extern char D_80160450[];
void func_801B7A88(void) {
    s32 var_t0;
    Ctx801B7A88 *ctx;
    u8 *ent;
    u16 flags;

    var_t0 = 4;
    if (*(u32 *) 0x800F1318 & 4) {
        var_t0 = 3;
    }
    ctx = *(Ctx801B7A88 **) 0x800DB5D0;
    ent = D_80093850 + D_80093790 * 8;
    func_8000CF80(*(s32 *) (ent + 0x600), (s32) (ctx->m40 - 8.0), (s32) (ctx->m48 + 7.0), 0, 0);
    flags = *(u16 *) 0x8015FD1C;
    if (flags & 8) {
        ent = D_80093850 + D_80093790 * 8;
        ctx = *(Ctx801B7A88 **) 0x800DB5D0;
        func_8000CD84(*(s32 *) (ent + 0x618), (s32) ((f64) *(s16 *) (ent + 0x61C) + ctx->m40), (s32) (ctx->m48 - 10.0), 0, var_t0);
    }
 else if (flags & 0x200) {
        ent = D_80093850 + D_80093790 * 8;
        ctx = *(Ctx801B7A88 **) 0x800DB5D0;
        func_8000CD84(*(s32 *) (ent + 0x630), (s32) ((f64) *(s16 *) (ent + 0x634) + ctx->m40), (s32) (ctx->m48 - 10.0), 0, var_t0);
    }
 else if (flags & 0x800) {

        ent = D_80093850 + D_80093790 * 8;
        ctx = *(Ctx801B7A88 **) 0x800DB5D0;
        func_8000CD84(*(s32 *) (ent + 0x648), (s32) ((f64) *(s16 *) (ent + 0x64C) + ctx->m40), (int) ((*(float *) ((char *) ctx + 0x4c)) - 0.0f), 0, var_t0);

    }
    ctx = *(Ctx801B7A88 **) 0x800DB5D0;
    func_8000CD84((((ctx->m22 * 0x200) + (ctx->m120 * 16)) + (char *) (&D_80160450)) + 1104, (s32) (ctx->m40 + 32.0), (int) (*(float *) ((char *) ctx + 0x48)), 7, 3);
}
