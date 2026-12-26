void func_80047414(s8 *arg0, u8 arg1, s32 arg2)
{
    s8 *var_v0;
    u8 c;

    c = arg1;
    var_v0 = arg0;
    {
        u32 __countdown_rem = arg2;
        arg2 -= 1;
        if (__countdown_rem != 0) {
            __repair_rows: {
                *var_v0 = c;
                var_v0 += 1;
            }
if (arg2-- != 0) goto __repair_rows;
        }
    }
}
