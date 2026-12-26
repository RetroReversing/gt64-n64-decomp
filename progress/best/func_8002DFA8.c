extern void *D_800DB5D0;
f64 func_8002FEE4(void *, f64, f32, f32);
f64 func_8002FB58(f64);
void func_8002FAB4(f64 *, f64 *, s32, s32, f64);

void func_8002DFA8(void *arg0, f64 arg2, f32 arg4, f32 arg5) {
    f64 sp40;
    f64 sp28;
    f64 sp20;
    f64 temp;
    s32 unksp44;

    temp = func_8002FEE4(arg0, arg2, arg5, arg4);
    sp40 = temp;
    func_8002FAB4(&sp28, &sp20, *(s32 *)&arg4, *(s32 *)&arg5, func_8002FB58(*(f64 *)((u8 *)arg0 + 0x3C0) + sp40 * 0.5));
    *(f64 *)((u8 *)D_800DB5D0 + 0x120) = *(f64 *)((u8 *)D_800DB5D0 + 0x120) + sp28;
    *(f64 *)((u8 *)D_800DB5D0 + 0x130) = *(f64 *)((u8 *)D_800DB5D0 + 0x130) + sp20;
    func_8002FB58(*(f64 *)((u8 *)arg0 + 0x3C0) + sp40);
}
