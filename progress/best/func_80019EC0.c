/* its saved C fitted to the target by autopilot */
s32 func_8000CD84(s32, s32, s32, s32, s32);
extern void *D_800DB5D0;

void func_80019EC0(s16 arg0) {
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0;
    s16 saved;

    saved = arg0;
    var_s2 = *(s32 *)((s8 *)D_800DB5D0 + 0x14C);
    var_s0 = 0x28;
    var_s1 = 0;
    do {
        if ((saved * 0x10) == var_s1) {
            *(s32 *)((s8 *)D_800DB5D0 + 0x1C) = *(s32 *)((s8 *)D_800DB5D0 + 0x1C) + 1;
            var_v0 = 0;
            if ((*(s32 *)((s8 *)D_800DB5D0 + 0x1C) & 0x10) || 0 == 1) {
                var_v0 = 6;
            }
            func_8000CD84(var_s2, 0x18, var_s0, 0, var_v0);
        }
 else {
            func_8000CD84(var_s2, 0x18, var_s0, 0, 0);
        }
        var_s1 += 0x10;
        var_s2 += 0x10;
        var_s0 += 8;
    } while (var_s1 != 0x30);
}
