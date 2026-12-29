extern s16 D_800F1398[];
extern s32 rumblePakResult[];
extern char gRumblePaks[];

s32 func_80044424(s16 arg0, void **arg1) {
    arg0 = D_800F1398[arg0];
    *arg1 = gRumblePaks + arg0 * 0x68;
    return rumblePakResult[arg0];
}
